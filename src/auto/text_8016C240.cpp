/* Functions from 0x8016C240 to 0x8016F164: the second original file of text_80168DAC.c (its own .sdata2 pool from 0x805731E0 repeats 182.04445f/0.0f, .rodata from 0x803C0D70 and .data from 0x80403590 are section starts used by its first functions). */
#include "common.h"
#include "cls/Obj804071F8.h"
#include "cls/Obj803EC830.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8016CFC0: first parameter of fn_8016CFC0, fn_8016F07C */
#define S8016CFC0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x1C]; \
    s32 f3C; \
    u8 p40[0x8]; \
    s32 f48; \
    s32 f4C; \
    u8 *f50; \
    u8 *f54; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x18]; \
    struct DelObj10 * f78;
typedef struct S8016CFC0 { S8016CFC0_MEMBERS } S8016CFC0;
#include "cls/Obj803E50C8.h"
#include "cls/Obj803EC328.h"
typedef struct Key8016D1F8 { f32 f0[4]; f32 f10[4]; f32 f20[4]; } Key8016D1F8; /* a 0x30-byte key: three vectors */
struct Pool_lbl_803C0D70 {
    char s0[0x45];
    char s45[0x41];
    char s86[0xD];
    char s93[0x5];
    char s98[0x9];
    char sA1[0x2F];
    char sD0[0x2F];
    char sFF[0x2A];
    char s129[0x30];
    char s159[0x32];
    char s18B[0x2C];
    char s1B7[0x2C];
    char s1E3[0x30];
    char s213[0x30];
    char s243[0x32];
    char s275[0x32];
    char s2A7[0x36];
    char s2DD[0x36];
    char s313[0x2E];
    char s341[0x2E];
    char s36F[0x32];
    char s3A1[0x28];
    char s3C9[0x52];
    char s41B[0x2D];
};
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct Obj803EC830 Obj803EC830;
typedef struct Obj80403590 Obj80403590;
typedef struct T_fn_8016C368_row T_fn_8016C368_row;
typedef struct Obj803EC830 Obj803EC830;
typedef struct T_fn_8016E9B4_arg0 T_fn_8016E9B4_arg0;
typedef struct T_fn_8016EB3C_arg0 T_fn_8016EB3C_arg0;
typedef struct T_fn_8016ECBC_arg0 T_fn_8016ECBC_arg0;
typedef struct T_fn_8016ED70_p1 T_fn_8016ED70_p1;
typedef struct T_fn_8016DF24_input T_fn_8016DF24_input;
typedef struct T_8016C240_23 T_8016C240_23;
#define T_lbl_8056FF94_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define T_fn_8016C368_row_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
struct T_fn_8016C368_row { T_fn_8016C368_row_MEMBERS };
#define T_fn_8016E9B4_arg0_MEMBERS \
    u8 p0[0x6C]; \
    struct DelObj10 * f6C;
struct T_fn_8016E9B4_arg0 { T_fn_8016E9B4_arg0_MEMBERS };
#define T_fn_8016EB3C_arg0_MEMBERS \
    u8 p0[0x70]; \
    struct DelObj4 * f70;
struct T_fn_8016EB3C_arg0 { T_fn_8016EB3C_arg0_MEMBERS };
#define T_fn_8016ECBC_arg0_MEMBERS \
    u8 p0[0x74]; \
    struct DelObj4 * f74;
struct T_fn_8016ECBC_arg0 { T_fn_8016ECBC_arg0_MEMBERS };
#define T_fn_8016ED70_p1_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8016ED70_p1 { T_fn_8016ED70_p1_MEMBERS };
#define T_fn_8016DF24_input_MEMBERS \
    u32 f0; \
    u8 p4[0xC]; \
    u32 f10;
struct T_fn_8016DF24_input { T_fn_8016DF24_input_MEMBERS };
#define T_8016C240_23_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_8016C240_23 { T_8016C240_23_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

typedef union ScriptWord16D1F8 { u64 v; struct { s32 hi, lo; } i; } ScriptWord16D1F8;
typedef struct ScriptPair16D1F8 { s32 hi, lo; } ScriptPair16D1F8;

M2C_UNK fn_8000D82C(s32);
struct DelBase4 { u8 pad[4]; };
struct DelObj4 : DelBase4 { virtual ~DelObj4(); };
struct DelBase10 { u8 pad[0x10]; };
struct DelObj10 : DelBase10 { virtual ~DelObj10(); };
struct VObj10 : DelBase10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void destroy();
};
M2C_UNK fn_8000ED4C(const char *, ...);
void *fn_8001BB14(s32);
DelObj4 *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(void *, void *, s32);
s32 fn_800AF6DC(void *, void *, s32);
void *fn_8000D760(s32);
void *fn_800AF588(void *, s32, s32);
M2C_UNK fn_8000ECA8(const char *, ...);

struct VChild : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void destroy();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24();
    virtual s32 slot25();
};

M2C_UNK fn_8037D0E8(void *,M2C_UNK);

/* fn_80168DAC (ldscript.tpl alias) */

void *fn_8016C240(Obj80403590 *arg0) {
    extern void *lbl_80403590[];
    void fn_801CD6E4(void *);

    fn_801CD6E4(arg0);
    arg0->f10 = ((M2C_UNK *)lbl_80403590);
    arg0->f0 = 0x4E454447;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f78 = 0;
    return arg0;
}

void *fn_8016C2FC(Obj80403590 *arg0, s32 arg1) {
    M2C_UNK fn_801CD74C(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_8016C368(Obj80403590 *arg0, void *unused1);
    extern void *lbl_80403590[];

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_80403590);
        fn_8016C368(arg0, ((M2C_UNK *)lbl_80403590));
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8016C368(Obj80403590 *arg0, void *unused1);
void fn_8016C368(Obj80403590 *arg0, void *unused1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    u32 k, i, n, j;
    T_fn_8016C368_row *row;

    if (arg0->f40) {
        delete (DelObj10 *) arg0->f40;
        arg0->f40 = 0;
    }
    if (arg0->f44) {
        for (k = 0; k < arg0->f48; k++) {
            if (arg0->f44[k]) {
                delete (DelObj10 *) arg0->f44[k];
                arg0->f44[k] = 0;
            }
        }
        if (arg0->f44) {
            fn_8000D82C((s32) arg0->f44);
            arg0->f44 = 0;
        }
    }
    arg0->f48 = 0;
    if (arg0->f38) {
        for (k = 0; k < arg0->f3C; k++) {
            if (((void **)arg0->f38)[k]) {
                delete (DelObj10 *) ((void **)arg0->f38)[k];
                ((void **)arg0->f38)[k] = 0;
            }
        }
        if (arg0->f38) {
            fn_8000D82C((s32) arg0->f38);
            arg0->f38 = 0;
        }
    }
    arg0->f3C = 0;
    if (arg0->f4C) {
        for (i = 0; i < arg0->f5C; i++) {
            n = ((u32 *)arg0->f50)[i];
            for (j = 0; j < n; j++) {
                row = (T_fn_8016C368_row *)((u8 *) arg0->f4C[i] + j * 0x54);
                if (row->f50) {
                    fn_8000D82C((s32) row->f50);
                    row->f50 = 0;
                }
            }
            if (arg0->f4C[i]) {
                fn_8000D810(arg0->f4C[i]);
                arg0->f4C[i] = 0;
            }
        }
        if (arg0->f4C) {
            fn_8000D82C((s32) arg0->f4C);
            arg0->f4C = 0;
        }
    }
    if (arg0->f50) {
        fn_8000D82C((s32) arg0->f50);
        arg0->f50 = 0;
    }
    arg0->f5C = 0;
    if (arg0->f54) {
        fn_8000D82C((s32) arg0->f54);
        arg0->f54 = 0;
    }
    arg0->f58 = 0;
    if (arg0->f30) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (arg0->f30[m]) {
                fn_8000D810(arg0->f30[m]);
                arg0->f30[m] = 0;
            }
        }
        if (arg0->f30) {
            fn_8000D82C((s32) arg0->f30);
            arg0->f30 = 0;
        }
    }
    if (arg0->f24) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (((void **)arg0->f24)[m]) {
                delete (DelObj10 *) ((void **)arg0->f24)[m];
                ((void **)arg0->f24)[m] = 0;
            }
        }
        if (arg0->f24) {
            fn_8000D82C((s32) arg0->f24);
            arg0->f24 = 0;
        }
    }
    if (arg0->f20) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (arg0->f20[m]) {
                fn_8000D810(arg0->f20[m]);
                arg0->f20[m] = 0;
            }
        }
        if (arg0->f20) {
            fn_8000D82C((s32) arg0->f20);
            arg0->f20 = 0;
        }
    }
    if (arg0->f2C) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (((void **)arg0->f2C)[m]) {
                delete (DelObj4 *) ((void **)arg0->f2C)[m];
                ((void **)arg0->f2C)[m] = 0;
            }
        }
        if (arg0->f2C) {
            fn_8000D82C((s32) arg0->f2C);
            arg0->f2C = 0;
        }
    }
    if (arg0->f28) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (arg0->f28[m]) {
                fn_8000D810(arg0->f28[m]);
                arg0->f28[m] = 0;
            }
        }
        if (arg0->f28) {
            fn_8000D82C((s32) arg0->f28);
            arg0->f28 = 0;
        }
    }
    arg0->f34 = 0;
    if (arg0->f7C) {
        ((struct VObj10 *)arg0->f7C)->destroy();
        arg0->f7C = 0;
    }
    if (arg0->f80) {
        ((struct VObj10 *)arg0->f80)->destroy();
        arg0->f80 = 0;
    }
    if (arg0->f84) {
        ((struct VObj10 *)arg0->f84)->destroy();
        arg0->f84 = 0;
    }
    if (arg0->f88) {
        ((struct VObj10 *)arg0->f88)->destroy();
        arg0->f88 = 0;
    }
    if (arg0->f74) {
        delete (DelObj4 *) arg0->f74;
        arg0->f74 = 0;
    }
    if (arg0->f70) {
        delete (DelObj4 *) arg0->f70;
        arg0->f70 = 0;
    }
    if (arg0->f6C) {
        delete (DelObj10 *) arg0->f6C;
        arg0->f6C = 0;
    }
    if (arg0->f68) {
        fn_8000D810(arg0->f68);
        arg0->f68 = 0;
    }
    if (arg0->f78) {
        delete (DelObj10 *) arg0->f78;
        arg0->f78 = 0;
    }
    if (arg0->f64) {
        fn_8000D810(arg0->f64);
        arg0->f64 = 0;
    }
    arg0->f1C = 0;
    arg0->f4 &= ~0x20000000;
}

s32 fn_8016C93C(Obj80403590 *arg0, s32 arg1, Obj803EC830 *arg2, Obj803EC830 *arg3, Obj803EC830 *arg4, s32 *arg5, s32 *arg6) {
M2C_UNK fn_8000D810(void *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern s32 lbl_8056FF98;
DelObj10 *x;
if ((arg0->f24) != 0 && ((s32 *)arg0->f24)[arg1] != 0) {
if (((DelObj10 **)arg0->f24)[arg1] != 0) {
delete ((DelObj10 **)arg0->f24)[arg1];
((DelObj10 **)arg0->f24)[arg1]=0;
}
}
if ((arg0->f20) != 0 && arg0->f20[arg1] != 0) {
if (arg0->f20[arg1] != 0) {
fn_8000D810(arg0->f20[arg1]);
arg0->f20[arg1]=0;
}
}
if ((arg0->f2C) != 0 && ((s32 *)arg0->f2C)[arg1] != 0) {
if (((DelObj4 **)arg0->f2C)[arg1] != 0) {
delete ((DelObj4 **)arg0->f2C)[arg1];
((DelObj4 **)arg0->f2C)[arg1]=0;
}
}
if ((arg0->f28) != 0 && arg0->f28[arg1] != 0) {
if (arg0->f28[arg1] != 0) {
fn_8000D810(arg0->f28[arg1]);
arg0->f28[arg1]=0;
}
}
if (arg2 != 0 && (arg0->f30) != 0) {
u32 a2,b2,s2;
if (arg0->f30[arg1] != 0) {
fn_8000D810(arg0->f30[arg1]);
arg0->f30[arg1]=0;
}
b2=arg2->f8; a2=arg2->f4;
s2=(((((a2>>24)|((a2>>8)&0xFF00))|((a2<<24)|((a2<<8)&0xFF0000)))+(((b2>>24)|((b2>>8)&0xFF00))|((b2<<24)|((b2<<8)&0xFF0000))))+15)&~15;
arg0->f30[arg1]=fn_8037D2CC(lbl_8056FF98,s2,0);
if(!arg0->f30[arg1]) return 0;
fn_8037EDD0((s32)arg0->f30[arg1],(s32)arg2,s2);
}
if (arg3 != 0 && (arg0->f20) != 0) {
u32 a3,b3,s3;
s32 off3;
off3=arg1<<2;
b3=arg3->f8; a3=arg3->f4;
s3=(((((a3>>24)|((a3>>8)&0xFF00))|((a3<<24)|((a3<<8)&0xFF0000)))+(((b3>>24)|((b3>>8)&0xFF00))|((b3<<24)|((b3<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)arg0->f20+off3)=fn_8037D2CC(lbl_8056FF98,s3,0);
if(!*(void**)((u8*)arg0->f20+off3)) return 0;
fn_8037EDD0(*(s32*)((u8*)arg0->f20+off3),(s32)arg3,s3);
}
if ((arg0->f24) != 0 && (arg0->f20) != 0 && arg0->f20[arg1] != 0) {
x=(DelObj10 *)fn_8000D760(0x7C);
if(x) x=(DelObj10 *)fn_800AF588(x,(s32)arg0->f20[arg1],0);
((DelObj10 **)arg0->f24)[arg1]=x;
if(!((DelObj10 **)arg0->f24)[arg1]) return 0;
if(arg5) *arg5=(s32)((DelObj10 **)arg0->f24)[arg1];
}
if (arg4 != 0 && (arg0->f28) != 0) {
u32 a4,b4,s4;
b4=arg4->f8; a4=arg4->f4;
s4=(((((a4>>24)|((a4>>8)&0xFF00))|((a4<<24)|((a4<<8)&0xFF0000)))+(((b4>>24)|((b4>>8)&0xFF00))|((b4<<24)|((b4<<8)&0xFF0000))))+15)&~15;
arg0->f28[arg1]=fn_8037D2CC(lbl_8056FF98,s4,0);
if(!arg0->f28[arg1]) return 0;
fn_8037EDD0((s32)arg0->f28[arg1],(s32)arg4,s4);
}
if ((arg0->f2C) != 0 && (arg0->f28) != 0 && arg0->f28[arg1] != 0) {
x=(DelObj10 *)fn_8001BB14(0x3C);
if(x) x=(DelObj10 *)fn_8001E1F0(x,arg0->f28[arg1]);
((DelObj4 **)arg0->f2C)[arg1]=(DelObj4*)x;
if(!((DelObj4 **)arg0->f2C)[arg1]) return 0;
if(arg6) *arg6=(s32)((DelObj4 **)arg0->f2C)[arg1];
}
return 1;
}

typedef struct Obj80403590_8016C240 {
    u8 p0[0x38];
    void **f38;
} Obj80403590_8016C240;
void *fn_8016CD18(Obj80403590 *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < arg0->f3C; i++) {
        if (arg1 == ((T_8016C240_23 *)((void **)arg0->f38)[i])->f1C) {
            return ((Obj80403590_8016C240 *)arg0)->f38[i];
        }
    }
    return NULL;
}

#pragma scheduling 7450 /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 fn_8016CD64(Obj80403590 *arg0, void *arg1) {
    s32 fn_801CCFB4(void *, s32);
    void *fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    s32 fn_800BE474(s32, s32);
    s32 *fn_800BE5A4(s32 *);
    s32 fn_8016E8D0(Obj80403590 *, Obj803EC830 *);
    s32 fn_8016EA70(Obj80403590 *, Obj803EC830 *);
    s32 fn_8016EBF0(Obj80403590 *, Obj803EC830 *);
    s32 fn_8016EF98(Obj80403590 *, Obj803EC830 *);
    s32 fn_8016D9B0(Obj80403590 *, Obj803EC830 *);
    s32 fn_8016E150(Obj80403590 *, Obj803EC830 *);
    s32 fn_8016E520(Obj80403590 *, Obj803EC830 *);
    s32 fn_8016D0F0(s32, s32 *);
    s32 fn_800B071C(void *, s32);
    extern T_lbl_8056FF94 *lbl_8056FF94;
    extern s32 lbl_8056FF98;
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    s32 *buf;
    Obj803EC830 *handle;
    void *temp;
    s32 size;
    s32 fieldSize;

    size = fn_801CCFB4(arg1, 4);
    fieldSize = lbl_8056FF94->fC;
    if ((u32) fieldSize < (u32) size) {
        fn_8000ED4C(lbl_803C0D70.s0, fieldSize, size);
        goto fail;
    }
    arg0->f68 = fn_8037D2CC(lbl_8056FF98, size, 0);
    fn_8037EDD0((s32) arg0->f68, (s32) arg1, size);
    fn_8000ECA8(lbl_803C0D70.s45, fieldSize, size);
    handle = (Obj803EC830 *)fn_800BE474((s32) arg0->f68, 0);
    arg1 = (s32 *) fn_800BE474((s32) arg1, 0);
    if (fn_8016E8D0(arg0, handle) != 0) {
        handle = (Obj803EC830 *)fn_800BE5A4((s32 *)handle);
        buf = fn_800BE5A4((long *)arg1);
        if (fn_8016EA70(arg0, handle) != 0) {
            handle = (Obj803EC830 *)fn_800BE5A4((s32 *)handle);
            buf = fn_800BE5A4(buf);
            if (fn_8016EBF0(arg0, handle) != 0) {
                handle = (Obj803EC830 *)fn_800BE5A4((s32 *)handle);
                buf = fn_800BE5A4(buf);
                if (handle->f0 == 0x47545041) {
                    arg0->f60 = handle;
                    if (handle != NULL) {
                        temp = fn_8000D760(8);
                        if (temp != NULL) {
                            temp = (void *) fn_800B071C(temp, (s32) arg0->f60);
                        }
                        arg0->f64 = temp;
                        if (temp != NULL) {
                            handle = (Obj803EC830 *)fn_800BE5A4((s32 *)handle);
                            buf = fn_800BE5A4(buf);
                            if (fn_8016EF98(arg0, handle) != 0) {
                                handle = (Obj803EC830 *)fn_800BE5A4((s32 *)handle);
                                buf = fn_800BE5A4(buf);
                                if (fn_8016D9B0(arg0, (Obj803EC830 *)buf) != 0) {
                                    buf = fn_800BE5A4(buf);
                                    if (fn_8016E150(arg0, (Obj803EC830 *)buf) != 0) {
                                        buf = fn_800BE5A4(buf);
                                        if (fn_8016E520(arg0, (Obj803EC830 *)buf) != 0 &&
                                            fn_8016D0F0((s32) arg0, fn_800BE5A4(buf)) != 0) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
fail:
    return 0;
}
#pragma scheduling reset

s32 fn_8016CFC0(S8016CFC0 *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_800BE474(s32, M2C_UNK);
    s32 *fn_800BE5A4(s32 *);
    M2C_UNK fn_8016D854(S8016CFC0 *, Obj803EC830 *);
    M2C_UNK fn_8016DBA4(Obj80403590 *, Obj803EC830 *, Obj803EC830 *);
    M2C_UNK fn_8016DF24(Obj80403590 *, T_fn_8016DF24_input *);
    M2C_UNK fn_8016F07C(S8016CFC0 *, Obj803EC830 *);
    s32 fn_8016D0F0(s32, s32 *);
    s32 flag;
    s32 list;
    Obj803EC830 *node;
    s32 *saved;

    flag = arg2;
    list = (s32) arg1;
    node = (Obj803EC830 *)fn_800BE474(list, 0);
    if (flag != 0) {
        goto verify;
    }
    if (fn_8016D854(arg0, node) == 0) {
        goto fail;
    }
    saved = fn_800BE5A4((s32 *) node);
    node = (Obj803EC830 *)fn_800BE474(list, 2);
    if (fn_8016DBA4((Obj80403590 *)arg0, (Obj803EC830 *)(fn_800BE474(list, 1)), (Obj803EC830 *)node) == 0) {
        goto fail;
    }
    node = (Obj803EC830 *)fn_800BE5A4(fn_800BE5A4(saved));
    if (fn_8016DF24((Obj80403590 *)arg0, (T_fn_8016DF24_input *)node) == 0) {
        goto fail;
    }
    node = (Obj803EC830 *)fn_800BE5A4((s32 *) node);
    if (fn_8016F07C(arg0, node) == 0) {
        goto fail;
    }
    node = (Obj803EC830 *)fn_800BE5A4((s32 *) node);
verify:
    if (fn_8016D0F0((s32) arg0, (s32 *) node) != 0) {
        arg0->f4 |= 0x20000000;
        return 1;
    }
fail:
    return 0;
}

s32 fn_8016D0F0(s32 arg0, s32 *arg1);
s32 fn_8016D0F0(s32 arg0, s32 *arg1) {
    s32 *fn_800BE5A4(s32 *);
    s32 fn_8016E3B4(s32, Obj803EC830 *);
    s32 fn_8016E764(s32, Obj803EC830 *);
    s32 fn_8016E9B4(T_fn_8016E9B4_arg0 *, Obj803EC830 *);
    s32 fn_8016EB3C(T_fn_8016EB3C_arg0 *, Obj803EC830 *);
    s32 fn_8016ECBC(T_fn_8016ECBC_arg0 *, Obj803EC830 *);
    s32 fn_8016ED70(Obj80403590 *, Obj803EC830 *);
    s32 result;

    while (arg1 != NULL) {
        result = 0;
        switch (*arg1) {
        case 0x55434F47:
            result = fn_8016E9B4((T_fn_8016E9B4_arg0 *)arg0, (Obj803EC830 *)arg1);
            break;
        case 0x55434F41:
            result = fn_8016EB3C((T_fn_8016EB3C_arg0 *)arg0, (Obj803EC830 *)arg1);
            break;
        case 0x55435552:
            result = fn_8016ECBC((T_fn_8016ECBC_arg0 *)arg0, (Obj803EC830 *)arg1);
            break;
        case 0x55534741:
            result = fn_8016ED70((Obj80403590 *)arg0, (Obj803EC830 *)arg1);
            break;
        case 0x55475233:
            result = fn_8016E3B4(arg0, (Obj803EC830 *)arg1);
            break;
        case 0x55414352:
            result = fn_8016E764(arg0, (Obj803EC830 *)arg1);
            break;
        }
        if (result == 0) {
            return 0;
        }
        arg1 = fn_800BE5A4(arg1);
    }
    return 1;
}

#pragma push
s32 fn_801CD7AC(void *);
s32 fn_801CD8C4(void *, void *, s32);
static inline void ReadEntryIndices16D1F8(S8016CFC0 *arg0, s32 *e, ScriptWord16D1F8 *a, ScriptWord16D1F8 *b, ScriptWord16D1F8 *c) {
    s32 k;
    s32 *p;
    e[1] = fn_801CD8C4(arg0, a, fn_801CD7AC(arg0));
    p = e;
    for (k = 0; k < 2; k++) {
        p[2] = fn_801CD8C4(arg0, b, fn_801CD7AC(arg0));
        p++;
    }
    e[4] = fn_801CD8C4(arg0, c, fn_801CD7AC(arg0));
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T8016D1F8_e {
    s32 f0;
    u8 p4[0x10];
    s32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    u8 p34[0x4];
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    s32 f48;
    s32 f4C;                    /* key count */
    union { s32 f50; u8 *f50_1; };  /* keys (f4C * 0x30 bytes) */
} T8016D1F8_e;
s32 fn_8016D1F8(S8016CFC0 *obj, ScriptPair16D1F8 *arg1) {
    M2C_UNK fn_803AD26C(void *);
    u64 fn_803AD5E0(ScriptPair16D1F8 *, s32);
    u64 fn_803AD7F8(ScriptPair16D1F8 *);
    u64 fn_803ADAB8(ScriptPair16D1F8 *, const void *, const void *);
    s32 fn_803AD4A0(ScriptPair16D1F8 *);
    void *fn_803AD450(ScriptPair16D1F8 *);
    s32 fn_80381448(void *, s32);
    s32 fn_80381544(f32);
    s32 fn_801CD7AC(void *);
    u64 fn_801CD824(void *, ScriptPair16D1F8 *);
    s32 fn_801CD8C4(void *, void *, s32);
    s32 fn_801CD99C(void *);
    f32 fn_801CD9C0(void *);
    void fn_801CDA38(void *, void *);
    void fn_801CDAA4(void *, void *);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    extern const f32 lbl_805731E0;
    extern const f32 lbl_805731E4;
    extern const f32 lbl_805731E8;
    ScriptWord16D1F8 cC8, cC0, cB8;
    ScriptWord16D1F8 tB0, tA8, tA0, t98, t90, t88, t80, t78, t70, t68, t60, t58, t50;
    ScriptWord16D1F8 t48, t40, t38, t30, t28, t20, t18, t10, t8;
    u32 off;
    u32 count;
    u32 i;
    S8016CFC0 *arg0 = obj;
    s32 one;
    const struct Pool_lbl_803C0D70 *str; /* the message pool, later reused as a word cursor over q */
    s32 zero;
    u32 n[1];
    u32 row;
    struct { T8016D1F8_e *value; } entry;
    u32 m;
    struct { u32 v; } o;
    Key8016D1F8 *d;
    u32 j;
    Obj80403590 *q;
    s32 kk;
    f32 f31, f30, f29;

    o.v = 0;
    fn_803AD26C(&cC8);
    fn_803AD26C(&cC0);
    fn_803AD26C(&cB8);

    tB0.v = fn_803AD5E0(arg1, 0);
    arg0->f14 = tB0.i.hi;
    arg0->f18 = tB0.i.lo;
    tA8.v = fn_803ADAB8((ScriptPair16D1F8 *)&arg0->f14, lbl_803C0D70.s86, lbl_803C0D70.s0);
    arg0->f1C = tA8.i.lo;
    tA0.v = fn_803AD5E0((ScriptPair16D1F8 *)&arg0->f14, 0);
    arg0->f14 = tA0.i.hi;
    arg0->f18 = tA0.i.lo;
    t98.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t98.i.hi;
    arg0->f18 = t98.i.lo;
    t90.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t90.i.hi;
    arg0->f18 = t90.i.lo;
    t88.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t88.i.hi;
    arg0->f18 = t88.i.lo;
    t80.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t80.i.hi;
    arg0->f18 = t80.i.lo;
    t78.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t78.i.hi;
    arg0->f18 = t78.i.lo;
    t70.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t70.i.hi;
    arg0->f18 = t70.i.lo;
    t68.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t68.i.hi;
    arg0->f18 = t68.i.lo;
    cC8 = t68;
    t60.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t60.i.hi;
    arg0->f18 = t60.i.lo;
    cC0 = t60;
    arg0->f3C = fn_803AD4A0((ScriptPair16D1F8 *)&arg0->f14);
    t58.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t58.i.hi;
    arg0->f18 = t58.i.lo;
    cB8 = t58;
    arg0->f48 = fn_803AD4A0((ScriptPair16D1F8 *)&arg0->f14);
    t50.v = fn_803AD7F8((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t50.i.hi;
    arg0->f18 = t50.i.lo;
    arg0->f5C = fn_803AD4A0((ScriptPair16D1F8 *)&arg0->f14);
    if (arg0->f5C != 0) {
        arg0->f4C = fn_8000D7B8(arg0->f5C * 4);
        arg0->f50 = (u8 *)(fn_8000D7B8(arg0->f5C * 4));
    } else {
        arg0->f4C = 0;
        arg0->f50 = 0;
    }

    t48.v = fn_803AD5E0((ScriptPair16D1F8 *)&arg0->f14, 0);
    str = &lbl_803C0D70;
    arg0->f14 = t48.i.hi;
    arg0->f18 = t48.i.lo;
    f29 = lbl_805731E0;
    count = 0;
    f30 = lbl_805731E4;
    off = 0;
    zero = 0;
    f31 = lbl_805731E8;
    one = 1;

    for (; count < (u32)arg0->f5C; off += 4, count++) {
        *(s32 *)(arg0->f50 + off) = fn_803AD4A0((ScriptPair16D1F8 *)&arg0->f14);
        if (*(s32 *)(arg0->f50 + off) != 0) {
            *(s32 *)(((u8 *)arg0->f4C) + off) = fn_8000D7B8(*(s32 *)(arg0->f50 + off) * 0x54);
        } else {
            *(s32 *)(((u8 *)arg0->f4C) + off) = zero;
            t40.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)&arg0->f14);
            arg0->f14 = t40.i.hi;
            arg0->f18 = t40.i.lo;
            continue;
        }
        t38.v = fn_803AD5E0((ScriptPair16D1F8 *)&arg0->f14, 0);
        arg0->f14 = t38.i.hi;
        arg0->f18 = t38.i.lo;
        n[0] = *(u32 *)(arg0->f50 + off);
        for (i = 0, row=0; i < n[0]; row+=0x54, i++) {
            entry.value = (T8016D1F8_e *)(*(u8 **)(off + ((u32)arg0->f4C)) + row);
            entry.value->f4C = zero;
            entry.value->f50 = zero;
            if (fn_80381448(fn_803AD450((ScriptPair16D1F8 *)&arg0->f14), (s32)str->s93) == 0) {
                entry.value->f0 = zero;
            } else if (fn_80381448(fn_803AD450((ScriptPair16D1F8 *)&arg0->f14), (s32)str->s98) == 0) {
                entry.value->f0 = one;
            }
            t30.v = fn_803AD5E0((ScriptPair16D1F8 *)&arg0->f14, 0);
            arg0->f14 = t30.i.hi;
            arg0->f18 = t30.i.lo;
            ReadEntryIndices16D1F8(arg0, (s32 *)entry.value, &cC8, &cC0, &cB8);
            entry.value->f14 = fn_801CD99C(arg0);
            if (entry.value->f0 == 0) {
                fn_801CDA38(arg0, &entry.value->f18);
                fn_801CDAA4(arg0, &entry.value->f28);
                fn_801CDA38(arg0, &entry.value->f38);
                entry.value->f48 = fn_80381544(f29 * fn_801CD9C0(arg0));
            } else if (entry.value->f0 == 1) {
                entry.value->f18 = entry.value->f1C = entry.value->f20 = f30;
                entry.value->f24 = f31;
                entry.value->f28 = entry.value->f2C = entry.value->f30 = zero;
                entry.value->f38 = entry.value->f3C = entry.value->f40 = f30;
                entry.value->f44 = f31;
                entry.value->f48 = zero;
                entry.value->f4C = fn_803AD4A0((ScriptPair16D1F8 *)&arg0->f14);
                if (entry.value->f4C != 0) {
                    t28.v = fn_803AD5E0((ScriptPair16D1F8 *)&arg0->f14, 0);
                    arg0->f14 = t28.i.hi;
                    arg0->f18 = t28.i.lo;
                    entry.value->f50_1 = (u8 *)fn_8000D7B8(entry.value->f4C * 0x30);
                    for (m = 0, o.v = 0; m < entry.value->f4C; o.v += 0x30, m++) {
                        t20.v = fn_803AD5E0((ScriptPair16D1F8 *)&arg0->f14, 0);
                        arg0->f14 = t20.i.hi;
                        arg0->f18 = t20.i.lo;
                        d = (Key8016D1F8 *)(entry.value->f50_1 + o.v);
                        fn_801CDA38(arg0, d->f0);
                        fn_801CDAA4(arg0, d->f10);
                        fn_801CDA38(arg0, d->f20);
                    }
                }
            }
        }
    }

    arg0->f58 = fn_803AD4A0((ScriptPair16D1F8 *)&arg0->f14);
    if (arg0->f58 != 0) {
        arg0->f54 = (u8 *)fn_8000D7B8(arg0->f58 * 0x10);
        t18.v = fn_803AD5E0((ScriptPair16D1F8 *)&arg0->f14, 0);
        arg0->f14 = t18.i.hi;
        arg0->f18 = t18.i.lo;
    } else {
        arg0->f54 = 0;
        t10.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)&arg0->f14);
        arg0->f14 = t10.i.hi;
        arg0->f18 = t10.i.lo;
    }

    for (j = 0, zero = 0; j < ((u32)arg0->f58); zero += 0x10, j++) {
        q = (Obj80403590 *)(arg0->f54 + zero);
        t8.v = fn_803AD5E0((ScriptPair16D1F8 *)&arg0->f14, 0);
        arg0->f14 = t8.i.hi;
        arg0->f18 = t8.i.lo;
        q->f0 = fn_801CD8C4(arg0, &cC8, fn_801CD7AC(arg0));
        str = (const struct Pool_lbl_803C0D70 *)&q->f0;
        for (kk = 0; kk < 2; kk++) {
            *(s32 *)(str = (const struct Pool_lbl_803C0D70 *)((const s32 *)str + 1)) = fn_801CD8C4(arg0, &cC0, fn_801CD7AC(arg0));
        }
        q->fC = fn_801CD8C4(arg0, &cB8, fn_801CD7AC(arg0));
    }

    fn_8000ECA8(lbl_803C0D70.sA1);
    return 1;
}
#pragma pop

s32 fn_8016D854(S8016CFC0 *arg0, Obj803EC830 *arg1);
s32 fn_8016D854(S8016CFC0 *arg0, Obj803EC830 *arg1) {
    M2C_UNK fn_8000E67C(s32, s32);
    s32 fn_8016D1F8(S8016CFC0 *, ScriptPair16D1F8 *);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    u8 sp8[8];
    void *buf;
    Obj803EC830 *p;
    s32 size;
    u32 raw;
    u32 b;
    u32 a;

    buf = NULL;
    if (arg1->f0 == 0x47534350) {
        raw = arg1->f8;
        p = (Obj803EC830 *)((u8 *) arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
        a = p->f4;
        b = p->f8;
        size = (((b << 24) | ((b << 8) & 0xFF0000) | ((b >> 8) & 0xFF00) | (b >> 24)))
             + (((a << 24) | ((a << 8) & 0xFF0000) | ((a >> 8) & 0xFF00) | (a >> 24)));
        if (size != 0) {
            buf = fn_8037CF7C(size, 0);
            if (buf != NULL) {
                fn_8037EDD0((s32) buf, (s32) p, size);
                fn_8000E67C(0x6F, (s32) buf);
                fn_803AD26C(sp8);
                fn_803AD27C(sp8, (s32) buf);
                if (fn_803AD31C(sp8, (s32) buf) != 0 && fn_8016D1F8(arg0, (ScriptPair16D1F8 *)sp8) != 0) {
                    if (buf != NULL) {
                        fn_8037D0E8(buf, 0);
                    }
                    return 1;
                }
            }
        }
    }
    fn_8000ED4C(lbl_803C0D70.sD0);
    if (buf != NULL) {
        fn_8037D0E8(buf, 0);
    }
    return 0;
}

s32 fn_8016D9B0(Obj80403590 *arg0, Obj803EC830 *arg1);
s32 fn_8016D9B0(Obj80403590 *arg0, Obj803EC830 *arg1) {
s32 fn_800BE65C(void *);
s32 fn_8000D7B8(s32);
s32 *fn_800BE5A4(s32 *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_8000D82C(s32);
extern s32 lbl_8056FF98;
extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
u32 a,b,size,i;
s32 offset;
u8 *end;
if(arg1->f0==0x554D444C) {
arg0->f34=fn_800BE65C(arg1);
if(!arg0->f34) return 1;
a=arg1->f4; b=arg1->f8;
a=(((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)));
b=((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000));
end=(u8*)(b+((u32)arg1+a));
arg0->f30=(void **)(fn_8000D7B8(arg0->f34*4));
if(arg0->f30) {
fn_8037EEDC((s32)arg0->f30,0,arg0->f34*4);
b=arg1->f8;
arg1=(Obj803EC830 *)((u8*)arg1+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))));
offset=0;
while((void *)arg1 && (void *)arg1<end) {
b=arg1->f8; a=arg1->f4;
size=(((((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)arg0->f30+offset)=fn_8037D2CC(lbl_8056FF98,size,0);
if(!*(void**)((u8*)arg0->f30+offset)) goto fail;
fn_8037EDD0(*(s32*)((u8*)arg0->f30+offset),(s32)arg1,size);
offset+=4; arg1=(Obj803EC830 *)fn_800BE5A4((s32*)arg1);
}
return 1;
}
}
fail:
fn_8000ED4C(lbl_803C0D70.sFF);
if(arg0->f30) {
for(i=0;i<((u32)arg0->f34);i++){
if(arg0->f30[i]) { fn_8000D810(arg0->f30[i]); arg0->f30[i]=0; }
}
if(arg0->f30) {fn_8000D82C((s32)arg0->f30);arg0->f30=0;}
}
arg0->f34=0; return 0;
}

s32 fn_8016DBA4(Obj80403590 *arg0, Obj803EC830 *arg1, Obj803EC830 *arg2);
s32 fn_8016DBA4(Obj80403590 *arg0, Obj803EC830 *arg1, Obj803EC830 *arg2) {
s32 fn_8000D7B8(s32);
M2C_UNK fn_800BE474(s32,M2C_UNK);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_8000E67C(s32,s32);
void *fn_80141EB0(void*);
void *fn_80141A98(void*);
s32 fn_80141FBC(void*,void*,void*,void*,void*);
s32 fn_80141B3C(void*,void*,void*,void*,void*,void*);
M2C_UNK fn_803AD26C(void*);
extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
u32 sp18[2],sp10[2],sp8[2];
void *buf=0,*anim=0;
u32 b,a,c;
u32 e,d;
Obj803EC830 *p;
u32 size;
u32 i;
s32 offset;
DelObj10 *obj;
Obj803EC830 *chunk;
u32 chunkSize;
u32 j;
if(arg1->f0!=0x41434946 || ((u32)arg2->f0)!=0x41494E46) goto fail;
fn_803AD26C(sp18);fn_803AD26C(sp10);fn_803AD26C(sp8);
c=arg1->f8;
p=(Obj803EC830 *)((u8*)arg1+(((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000))));
a=p->f4;b=p->f8;
size=(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)))+(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)));
if(!size) goto fail;
buf=fn_8037CF7C(size,0);
if(!buf) goto fail;
fn_8037EDD0((s32)buf,(s32)p,size);
fn_8000E67C(0x82,(s32)buf);
obj=(DelObj10 *)fn_8000D760(0x34);if(obj)obj=(DelObj10 *)fn_80141EB0(obj);
arg0->f40=obj;
if(!obj)goto fail;
if(!fn_80141FBC(obj,buf,sp18,sp10,sp8))goto fail;
c=((u32)arg2->f10);
arg0->f48=(((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)));
if(!arg0->f48)return 1;
arg0->f44=(void **)(fn_8000D7B8(arg0->f48*4));
if(!arg0->f44)goto fail;
fn_8037EEDC((s32)arg0->f44,0,arg0->f48*4);
for(i=0,offset=0;i<arg0->f48;offset+=4,i++){
chunk=(Obj803EC830 *)fn_800BE474((s32)arg2,i);
e=chunk->f8;d=chunk->f4;
chunkSize=(((e>>24)|((e>>8)&0xFF00))|((e<<24)|((e<<8)&0xFF0000)))+(((d>>24)|((d>>8)&0xFF00))|((d<<24)|((d<<8)&0xFF0000)));
if(!chunkSize)goto fail;
anim=fn_8037CF7C(chunkSize,0);
if(!anim)goto fail;
fn_8037EDD0((s32)anim,(s32)chunk,chunkSize);fn_8000E67C(0x82,(s32)anim);
obj=(DelObj10 *)fn_8000D760(0x68);if(obj)obj=(DelObj10 *)fn_80141A98(obj);
*(void**)((u8*)arg0->f44+offset)=obj;
obj=(DelObj10 *)(*(void**)((u8*)arg0->f44+offset));
if(!obj)goto fail;
if(!fn_80141B3C(obj,anim,arg0->f40,sp18,sp10,sp8))goto fail;
if(anim){fn_8037D0E8(anim,0);anim=0;}
}
if(buf)fn_8037D0E8(buf,0);
return 1;
fail:
fn_8000ED4C(lbl_803C0D70.s129);
if(arg0->f44){
for(j=0;j<arg0->f48;j++){
obj=(DelObj10 *)arg0->f44[j];
if(obj){
delete obj;
arg0->f44[j]=0;
}
}
if(arg0->f44){fn_8000D82C((s32)arg0->f44);arg0->f44=0;}
}
obj=(DelObj10 *)arg0->f40;
arg0->f48=0;
if(obj){
delete obj;
arg0->f40=0;
}
if(buf)fn_8037D0E8(buf,0);
if(anim)fn_8037D0E8(anim,0);
return 0;
}

s32 fn_8016DF24(Obj80403590 *arg0, T_fn_8016DF24_input *arg1);
s32 fn_8016DF24(Obj80403590 *arg0, T_fn_8016DF24_input *arg1) {
s32 fn_8000D7B8(s32);
void *fn_801B49EC(void *);
M2C_UNK fn_800BE474(s32,M2C_UNK);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
M2C_UNK fn_8000E67C(s32,s32);
M2C_UNK fn_801B4B80(void *,void *);
extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
u32 a,b;
s32 offset;
void *buf=0;
void *input;
u32 i;
Obj803EC830 *p;
DelObj10 *obj;
u32 size,j;
if(arg1->f0==0x55494E46) {
input=(void*)arg1;
a=arg1->f10;
a=((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000));
arg0->f3C=a;
if(!a) return 1;
arg0->f38=fn_8000D7B8(a*4);
if(arg0->f38) {
fn_8037EEDC(arg0->f38,0,arg0->f3C*4);
for(i=0,offset=0;i<arg0->f3C;offset+=4,i++) {
obj=(DelObj10 *)fn_8000D760(0x804);
if(obj) obj=(DelObj10 *)fn_801B49EC(obj);
*(void**)(arg0->f38+offset)=obj;
if(!*(void**)(arg0->f38+offset)) goto fail;
p=(Obj803EC830 *)fn_800BE474((s32)input,i);
a=p->f8; b=p->f4;
size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
if(!size) goto fail;
buf=fn_8037CF7C(size,0);
if(!buf) goto fail;
fn_8037EDD0((s32)buf,(s32)p,size);
fn_8000E67C(0x95,(s32)buf);
fn_801B4B80(*(void**)(arg0->f38+offset),buf);
if(buf) {fn_8037D0E8(buf,0);buf=0;}
}
return 1;
}
}
fail:
fn_8000ED4C(lbl_803C0D70.s159);
if(arg0->f38) {
for(j=0;j<arg0->f3C;j++) {
obj=(DelObj10 *)(((void **)arg0->f38)[j]);
if(obj) {
delete obj;
((void **)arg0->f38)[j]=0;
}
}
if(arg0->f38) {fn_8000D82C(arg0->f38);arg0->f38=0;}
}
arg0->f3C=0;
if(buf) fn_8037D0E8(buf,0);
return 0;
}

s32 fn_8016E150(Obj80403590 *arg0, Obj803EC830 *arg1) {
s32 fn_8000D7B8(s32);
s32 *fn_800BE5A4(s32 *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern s32 lbl_8056FF98;
extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
u32 a,b,size,i;
s32 offset;
u8 *end;
void *mem;
if(arg1->f0==0x55475233) {
if(!arg0->f34) return 1;
a=arg1->f4; b=arg1->f8;
a=(((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)));
b=((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000));
end=(u8*)(b+((u32)arg1+a));
arg0->f20=(void **)(fn_8000D7B8(arg0->f34*4));
if(arg0->f20) {
fn_8037EEDC((s32)arg0->f20,0,arg0->f34*4);
arg0->f24=fn_8000D7B8(arg0->f34*4);
if(arg0->f24) {
fn_8037EEDC(arg0->f24,0,arg0->f34*4);
b=arg1->f8;
arg1=(Obj803EC830 *)((u8*)arg1+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))));
offset=0;
while((void *)arg1 && (void *)arg1<end) {
b=arg1->f8; a=arg1->f4;
size=(((((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)arg0->f20+offset)=fn_8037D2CC(lbl_8056FF98,size,0);
if(!*(void**)((u8*)arg0->f20+offset)) goto fail;
fn_8037EDD0(*(s32*)((u8*)arg0->f20+offset),(s32)arg1,size);
mem=fn_8000D760(0x7C);
if(mem) mem=fn_800AF588(mem,0,0);
*(void**)(arg0->f24+offset)=mem;
if(!*(void**)(arg0->f24+offset)) goto fail;
fn_800AF6DC(*(void**)(arg0->f24+offset),*(void**)((u8*)arg0->f20+offset),0);
offset+=4; arg1=(Obj803EC830 *)fn_800BE5A4((s32*)arg1);
}
return 1;
}
}
}
fail:
fn_8000ED4C(lbl_803C0D70.s18B);
if(arg0->f38) {
for(i=0;i<((u32)arg0->f34);i++){
if(((DelObj10 **)arg0->f24)[i]) { delete ((DelObj10 **)arg0->f24)[i]; ((DelObj10 **)arg0->f24)[i]=0; }
}
if(arg0->f24) {fn_8000D82C(arg0->f24);arg0->f24=0;}
}
return 0;
}
s32 fn_8016E3B4(Obj80403590 *arg0, Obj803EC830 *arg1) {
s32 *fn_800BE5A4(s32 *);
extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
s32 offset;
u32 end;
u8 *p;
u32 i;
struct {u32 value;} off,size;
if(arg1->f0==0x55475233){
size.value=arg1->f4;
off.value=arg1->f8;
off.value=((((((off.value<<8)&0xFF0000U)|(off.value<<24))&0xFFFF00FFU)|((off.value>>8)&0xFF00U))&0xFFFFFF00U | (off.value>>24));
size.value=(((size.value>>24)|((size.value>>8)&0xFF00U))|((size.value<<24)|((size.value<<8)&0xFF0000U))); 
p=(u8*)arg1+off.value;
end=size.value+(u32)p;
if(arg0->f24){
offset=0;
while(p && (u32)p<end){
void *obj=*(void**)(arg0->f24+offset);
if(!obj) goto fail;
fn_800AF6DC(obj,p,0);
offset+=4;
p=(u8*)fn_800BE5A4((s32*)p);
}
return 1;
}
}
fail:
fn_8000ED4C(lbl_803C0D70.s1B7);
if(arg0->f38){
for(i=0;i<((u32)arg0->f34);i++){
DelObj10 *obj=((DelObj10 **)arg0->f24)[i];
if(obj){delete obj;((DelObj10 **)arg0->f24)[i]=0;}
}
if(arg0->f24){fn_8000D82C(arg0->f24); arg0->f24=0;}
}
return 0;
}
s32 fn_8016E520(Obj80403590 *arg0, Obj803EC830 *arg1) {
s32 fn_8000D7B8(s32);
s32 *fn_800BE5A4(s32 *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern s32 lbl_8056FF98;
extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
u32 a,b,size,i;
s32 offset;
u8 *end;
void *mem;
if(arg1->f0==0x55414352) {
a=arg1->f4; b=arg1->f8;
a=(((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)));
b=((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000));
end=(u8*)(b+((u32)arg1+a));
arg0->f28=(void **)(fn_8000D7B8(arg0->f34*4));
if(arg0->f28) {
fn_8037EEDC((s32)arg0->f28,0,arg0->f34*4);
arg0->f2C=fn_8000D7B8(arg0->f34*4);
if(arg0->f2C) {
fn_8037EEDC(arg0->f2C,0,arg0->f34*4);
b=arg1->f8;
arg1=(Obj803EC830 *)((u8*)arg1+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))));
offset=0;
while((void *)arg1 && (void *)arg1<end) {
b=arg1->f8; a=arg1->f4;
size=(((((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)arg0->f28+offset)=fn_8037D2CC(lbl_8056FF98,size,0);
if(!*(void**)((u8*)arg0->f28+offset)) goto fail;
fn_8037EDD0(*(s32*)((u8*)arg0->f28+offset),(s32)arg1,size);
mem=fn_8001BB14(0x3C);
if(mem) mem=fn_8001E1F0(mem,*(void**)((u8*)arg0->f28+offset));
*(void**)(arg0->f2C+offset)=mem;
if(!*(void**)(arg0->f2C+offset)) goto fail;
offset+=4; arg1=(Obj803EC830 *)fn_800BE5A4((s32*)arg1);
}
return 1;
}
}
}
fail:
fn_8000ED4C(lbl_803C0D70.s1E3);
if(arg0->f38) {
for(i=0;i<((u32)arg0->f34);i++){
if(((DelObj4 **)arg0->f2C)[i]) { delete ((DelObj4 **)arg0->f2C)[i]; ((DelObj4 **)arg0->f2C)[i]=0; }
}
if(arg0->f2C) {fn_8000D82C(arg0->f2C);arg0->f2C=0;}
}
return 0;
}

s32 fn_8016E764(Obj80403590 *arg0, Obj803EC830 *arg1) {
s32 *fn_800BE5A4(s32 *);
extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
s32 offset;
u32 end;
u8 *p;
u32 i;
struct {u32 value;} off,size;
if(arg1->f0==0x55414352){
size.value=arg1->f4;
off.value=arg1->f8;
off.value=((((((off.value<<8)&0xFF0000U)|(off.value<<24))&0xFFFF00FFU)|((off.value>>8)&0xFF00U))&0xFFFFFF00U | (off.value>>24));
size.value=(((size.value>>24)|((size.value>>8)&0xFF00U))|((size.value<<24)|((size.value<<8)&0xFF0000U))); 
p=(u8*)arg1+off.value;
end=size.value+(u32)p;
if(arg0->f2C){
offset=0;
while(p && (u32)p<end){
void *obj=*(void**)(arg0->f2C+offset);
if(!obj) goto fail;
fn_8001FB40(obj,p,0);
offset+=4;
p=(u8*)fn_800BE5A4((s32*)p);
}
return 1;
}
}
fail:
fn_8000ED4C(lbl_803C0D70.s213);
if(arg0->f38){
for(i=0;i<((u32)arg0->f34);i++){
DelObj4 *obj=((DelObj4 **)arg0->f2C)[i];
if(obj){delete obj;((DelObj4 **)arg0->f2C)[i]=0;}
}
if(arg0->f2C){fn_8000D82C(arg0->f2C); arg0->f2C=0;}
}
return 0;
}
s32 fn_8016E8D0(Obj80403590 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    u32 raw;
    DelObj10 *mem;

    if (arg1->f0 == 0x55434F47) {
        mem = (DelObj10 *)fn_8000D760(0x7C);
        if (mem != NULL) {
            mem = (DelObj10 *)fn_800AF588(mem, 0, 0);
        }
        arg0->f6C = mem;
        if (mem != NULL) {
            raw = arg1->f8;
            if (fn_800AF6DC(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
                return 1;
            }
        }
    }
    fn_8000ED4C(lbl_803C0D70.s243);
    if ((arg0->f6C) != 0) {
        delete ((DelObj10 *)arg0->f6C);
        arg0->f6C = 0;
    }
    return 0;
}
s32 fn_8016E9B4(T_fn_8016E9B4_arg0 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    u32 raw;

    if (arg1->f0 == 0x55434F47 && arg0->f6C != 0) {
        raw = arg1->f8;
        if (fn_800AF6DC(arg0->f6C, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
            return 1;
        }
    }
    fn_8000ED4C(lbl_803C0D70.s275);
    if (arg0->f6C != 0) {
        delete arg0->f6C;
        arg0->f6C = 0;
    }
    return 0;
}

s32 fn_8016EA70(Obj80403590 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    u32 raw;
    DelObj4 *mem;

    if (arg1->f0 == 0x55434F41) {
        mem = (DelObj4 *)fn_8001BB14(0x3C);
        if (mem != NULL) {
            raw = arg1->f8;
            mem = (DelObj4 *)(fn_8001E1F0(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))));
        }
        arg0->f70 = mem;
        if (mem != NULL) {
            return 1;
        }
    }
    fn_8000ED4C(lbl_803C0D70.s2A7);
    if ((arg0->f70) != 0) {
        delete ((DelObj4 *)arg0->f70);
        arg0->f70 = 0;
    }
    return 0;
}

s32 fn_8016EB3C(T_fn_8016EB3C_arg0 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    u32 raw;

    if (arg1->f0 == 0x55434F41 && arg0->f70 != 0) {
        raw = arg1->f8;
        fn_8001FB40(arg0->f70, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0);
        return 1;
    }
    fn_8000ED4C(lbl_803C0D70.s2DD);
    if (arg0->f70 != 0) {
        delete arg0->f70;
        arg0->f70 = 0;
    }
    return 0;
}

s32 fn_8016EBF0(Obj80403590 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    u32 raw;
    DelObj4 *mem;

    if (arg1->f0 == 0x55435552) {
        mem = (DelObj4 *)fn_8001BB14(0x3C);
        if (mem != NULL) {
            raw = arg1->f8;
            mem = (DelObj4 *)(fn_8001E1F0(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))));
        }
        arg0->f74 = mem;
        if (mem != NULL) {
            return 1;
        }
    }
    fn_8000ED4C(lbl_803C0D70.s313);
    if ((arg0->f74) != 0) {
        delete ((DelObj4 *)arg0->f74);
        arg0->f74 = 0;
    }
    return 0;
}

s32 fn_8016ECBC(T_fn_8016ECBC_arg0 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    u32 raw;

    if (arg1->f0 == 0x55435552 && arg0->f74 != 0) {
        raw = arg1->f8;
        fn_8001FB40(arg0->f74, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0);
        return 1;
    }
    fn_8000ED4C(lbl_803C0D70.s341);
    if (arg0->f74 != 0) {
        delete arg0->f74;
        arg0->f74 = 0;
    }
    return 0;
}

s32 fn_8016ED70(Obj80403590 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    void *fn_80370FFC(void *, void *, s32);
    void *fn_8036FC04(void *, void *, void *);
    u32 raw;
    u32 f1, e1, f2, e2, f3, e3;
    T_fn_8016ED70_p1 *p1;
    Obj803EC830 *p2;
    Obj803EC830 *p3;
    Obj803EC830 *p4;
    u8 *p5;
    VChild *mem;

    if (arg1->f0 == 0x55534741) {
        raw = arg1->f8;
        p1 = (T_fn_8016ED70_p1 *)((u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
        raw = p1->f8;
        p2 = (Obj803EC830 *)(((u8 *)p1) + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
        e1 = p2->f8;
        f1 = p2->f4;
        p3 = (Obj803EC830 *)((((e1 << 24) | ((e1 << 8) & 0xFF0000) | ((e1 >> 8) & 0xFF00) | (e1 >> 24))) + (u32)p2
                  + (((f1 << 24) | ((f1 << 8) & 0xFF0000) | ((f1 >> 8) & 0xFF00) | (f1 >> 24))));
        e2 = p3->f8;
        f2 = p3->f4;
        p4 = (Obj803EC830 *)((((e2 << 24) | ((e2 << 8) & 0xFF0000) | ((e2 >> 8) & 0xFF00) | (e2 >> 24))) + (u32)p3
                  + (((f2 << 24) | ((f2 << 8) & 0xFF0000) | ((f2 >> 8) & 0xFF00) | (f2 >> 24))));
        e3 = p4->f8;
        f3 = p4->f4;
        p5 = (u8 *)((((e3 << 24) | ((e3 << 8) & 0xFF0000) | ((e3 >> 8) & 0xFF00) | (e3 >> 24))) + (u32)p4
                  + (((f3 << 24) | ((f3 << 8) & 0xFF0000) | ((f3 >> 8) & 0xFF00) | (f3 >> 24))));
        mem = (VChild *)fn_8000D760(0x48);
        if (mem != NULL) {
            mem = (VChild *)fn_80370FFC(mem, p3, 0);
        }
        arg0->f80 = (s32)mem;
        if (mem != NULL) {
            mem = (VChild *)fn_8000D760(0x80);
            if (mem != NULL) {
                mem = (VChild *)fn_8036FC04(mem, p2, ((VChild *)arg0->f80));
            }
            arg0->f7C = (s32)mem;
            if (mem != NULL) {
                mem = (VChild *)fn_8000D760(0x48);
                if (mem != NULL) {
                    mem = (VChild *)fn_80370FFC(mem, p5, 0);
                }
                arg0->f88 = (s32)mem;
                if (((VChild *)arg0->f80) != NULL) {
                    mem = (VChild *)fn_8000D760(0x80);
                    if (mem != NULL) {
                        mem = (VChild *)fn_8036FC04(mem, p4, ((VChild *)arg0->f88));
                    }
                    arg0->f84 = (s32)mem;
                    if (((VChild *)arg0->f7C) != NULL) {
                        return 1;
                    }
                }
            }
        }
    }
    fn_8000ED4C(lbl_803C0D70.s36F);
    if (((VChild *)arg0->f7C) != NULL) {
        ((VChild *)arg0->f7C)->slot3();
        arg0->f7C = 0;
    }
    if (((VChild *)arg0->f80) != NULL) {
        ((VChild *)arg0->f80)->slot3();
        arg0->f80 = 0;
    }
    return 0;
}

s32 fn_8016EF98(Obj80403590 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    u32 raw;
    DelObj10 *mem;

    if (arg1->f0 == 0x41524D53) {
        mem = (DelObj10 *)fn_8000D760(0x7C);
        if (mem != NULL) {
            mem = (DelObj10 *)fn_800AF588(mem, 0, 0);
        }
        arg0->f78 = mem;
        if (mem != NULL) {
            raw = arg1->f8;
            if (fn_800AF6DC(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
                return 1;
            }
        }
    }
    fn_8000ED4C(lbl_803C0D70.s3A1);
    if ((arg0->f78) != 0) {
        delete ((DelObj10 *)arg0->f78);
        arg0->f78 = 0;
    }
    return 0;
}

typedef struct T8016F07C_e {
    u8 p0[0x68];
    u32 f68;
} T8016F07C_e;
s32 fn_8016F07C(S8016CFC0 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 lbl_803C0D70;
    u32 raw;

    if (arg1->f0 == 0x41524D53 && arg0->f78 != 0) {
        raw = arg1->f8;
        if (fn_800AF6DC(arg0->f78, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
            if (((T8016F07C_e *)arg0->f78)->f68 != 0xB) {
                fn_8000ED4C(lbl_803C0D70.s3C9, ((T8016F07C_e *)arg0->f78)->f68, 0xB);
            } else {
                return 1;
            }
        }
    }
    fn_8000ED4C(lbl_803C0D70.s41B);
    if (arg0->f78 != 0) {
        delete arg0->f78;
        arg0->f78 = 0;
    }
    return 0;
}

/* data (moved from auto_data/data_804034CC.c) */
void *lbl_80403590[4] = {
    0, 0, &fn_8016C2FC, 0
};

/* data (moved from auto_data/sdata2_805731C8.c) */
extern const f32 lbl_805731E0 = 182.04445f;
extern const f32 lbl_805731E4 = 0.0f;
extern const f32 lbl_805731E8 = 1.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const struct Pool_lbl_803C0D70 lbl_803C0D70 = {
    "[Error][SLG][Garden] Fail resident memcpy.(max_size=%d, now_size=%d)",
    "[SLG][Garden] Success resident memcpy.(max_size=%d, now_size=%d)",
    "NonResident2",
    "Unit",
    "MassUnit",
    "[SLG][GDEN] Load garden information completed.",
    "[Error][SLG][Garden] Fail _solveGardenScript()",
    "[Error][SLG][Garden] Fail _solveUnitMdl()",
    "[Error][SLG][Garden] Fail _solveAiInformation()",
    "[Error][SLG][Garden] Fail _solveUnitInformation()",
    "[Error][SLG][Garden] Fail _solveUnitGro3R()",
    "[Error][SLG][Garden] Fail _solveUnitGro3N()",
    "[Error][SLG][Garden] Fail _solveUnitAcrobataR()",
    "[Error][SLG][Garden] Fail _solveUnitAcrobataN()",
    "[Error][SLG][Garden] Fail _solveUnitCommonGro3R()",
    "[Error][SLG][Garden] Fail _solveUnitCommonGro3N()",
    "[Error][SLG][Garden] Fail _solveUnitCommonAcrobataR()",
    "[Error][SLG][Garden] Fail _solveUnitCommonAcrobataN()",
    "[Error][SLG][Garden] Fail _solveUnitCursorR()",
    "[Error][SLG][Garden] Fail _solveUnitCursorN()",
    "[Error][SLG][Garden] Fail _solveUnitSimpleGauge()",
    "[Error][SLG][Garden] Fail _solveArmsR()",
    "[Error][SLG][Garden] Fail _solveArmsN() resource is insufficient.(Res=%d, Num=%d)",
    "[Error][SLG][Garden] Fail _solveArmsN()\000\000\000\000\000"
};

} /* extern "C" */
