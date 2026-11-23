/* Functions from 0x800E15CC to 0x800E1BD0, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803EDC48: vtable lbl_803EDC48 (auto/text_800E15CC.c); ctor/dtor fn_800E15CC, fn_800E164C; alloc size 0x54; base Obj803DFE00 */
#define Obj803EDC48_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    void *f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50;
typedef struct Obj803EDC48 { Obj803EDC48_MEMBERS } Obj803EDC48;
#include "cls/Obj803ED438.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_fn_800E1720_fp T_fn_800E1720_fp;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x5C]; \
    struct Obj803ECB10 *f5C; \
    u8 p60[0x4]; \
    struct Obj803ECB10 *f64;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_fn_800E1720_fp_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_800E1720_fp { T_fn_800E1720_fp_MEMBERS };
extern const u8 lbl_803BA740[];

extern u8 lbl_803B9758[];

extern void *lbl_803EDC48[];

void *fn_800E164C(Obj803EDC48 *arg0, s32 arg1);
void fn_800E1720(Obj803EDC48 *arg0);
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803EDC48[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E164C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800E1720, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

extern const u8 lbl_805721B0[4] = { 0x10, 0x10, 0x00, 0x00 };

M2C_UNK fn_8037D388(s32, s32, s32);

void fn_80011CE8(s32, f32);
void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
void SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(void *, s32, f32);

void *fn_8001787C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

s32 fn_800A6B60(void);

void fn_800BDB70(void);

void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

extern u8 lbl_803EC7C0[];

s32 fn_800BDBBC(void);

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void * fn_800C83A8(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

s32 fn_800D6754(void);

s32 WPADProbe(s32, u32 *);

s32 fn_80010EB0(void);

void *fn_800E15CC(Obj803EDC48 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);

    fn_800177E8(arg0, arg1);
    arg0->f10 = ((u8 *)lbl_803EDC48);
    arg0->f34 = 0;
    arg0->f38 = arg2;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0.0f;
    arg0->f4C = 0.0f;
    arg0->f50 = 0.0f;
    arg0->f4 = (((s32)arg0->f4) | 0x80000000) & 0xEFFFFFFF;
    return arg0;
}

void *fn_800E164C(Obj803EDC48 *arg0, s32 arg1) {
f32 value;
Obj803DFE00V *obj;
if(arg0 != NULL) {
arg0->f10=((u8 *)lbl_803EDC48);
if(arg0->f44!=NULL) {
fn_80011CE8(0,arg0->f48);
fn_80011CE8(1,arg0->f4C);
value=arg0->f50;
SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(GetInstance__Q44nw4r3snd6detail9AxManagerFv(),0,value);
obj=((Obj803DFE00V *)arg0->f44);
if(obj!=NULL) {
obj->m800074F8();
arg0->f44=NULL;
}
}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

typedef struct T_fn_800E1720_p {
    u8 pad0[0x1C];
    f32 f1C;
} T_fn_800E1720_p;
void fn_800E1720(Obj803EDC48 *arg0) {
    s32 fn_80010EB0(void);
    void fn_80011CAC(s32, s32);
    void fn_80011CE8(s32, f32);
    s32 fn_80011CF4(s32);
    void fn_80011D78(void);
    s32 fn_80011D88(s32);
    void fn_80011D94(void);
    void fn_80011F84(s32);
    void *fn_8001787C(s32);
    u32 fn_800193C0(void);
    void fn_80095BD4(s32, void *, s32);
    void fn_80095C58(s32, void *, s32);
    s32 fn_80095D08(void);
    s32 fn_800A6B60(void);
    void fn_800BDB70(void);
    s32 fn_800BDBBC(void);
    void *fn_800C83A8(void *, s32, s32, s32, s32);
    void fn_800C9F20(void *, s32, s32);
    M2C_UNK fn_800C9F70(s32);
    s32 fn_800C9FA4(void *);
    s32 fn_800D6754(void);
    void fn_80202258(void);
    void fn_8020226C(void);
    void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
    void SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(void *, s32, f32);
    s32 WPADProbe(s32, u32 *);

    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    extern const f64 lbl_805721B8;
    u32 sp8;
    s32 r;
    f32 f, f31;
    Obj803ECB10 *p;
    void *q;
    u32 flags;
    T_fn_800E1720_fp *fp;

    switch ((u32) arg0->f34) {
    case 0:
        if (!(arg0->f4 & 0x10000000)) return;
        arg0->f34 = 1;
    case 1:
        if (fn_800193C0() != 1) return;
        r = WPADProbe(0, &sp8);
        if (r == 0) {
            if (sp8 != 0xFD) return;
        } else if (r != -1) {
            return;
        }
    case 2:
        p = (Obj803ECB10 *)arg0->f44;
        arg0->f34 = 2;
        arg0->f3C = 1;
        if (p != NULL) {
            ((Obj803DFE00V *) p)->m800074F8();
            arg0->f44 = NULL;
        }
        q = fn_8001787C(0xC8);
        p = (Obj803ECB10 *)q;
        if (q != NULL) {
            p = (Obj803ECB10 *)fn_800C83A8(q, (s32) arg0, (s32) lbl_803BA740, (s32) (lbl_803BA740 + 0xF), fn_80010EB0());
        }
        arg0->f44 = p;
        arg0->f34 = 3;
        if (fn_800BDBBC() != 0) {
            fn_800BDB70();
        }
    case 3:
        if (fn_800D6754() != 0) {
            fp = (T_fn_800E1720_fp *)((u32 *) fn_800D6754());
            fp->f18 = fp->f18 | 0x0EF08000;
        }
        fn_80011D88(1);
        fn_80011D94();
        switch ((u32) arg0->f38) {
        case 0:
            fn_80202258();
            if (fn_80095D08() != 0) {
                fn_80095BD4(fn_80095D08(), (void *)lbl_805721B0, 1);
            }
            break;
        case 1:
            fn_80202258();
            p = (Obj803ECB10 *)lbl_8056FFC8->f5C;
            if (p != NULL) p->f18 = p->f18 | 0x0EF08000;
            p = (Obj803ECB10 *)lbl_8056FFC8->f64;
            if (p != NULL) p->f18 = p->f18 | 0x0EF08000;
            p = (Obj803ECB10 *)((void *) fn_800A6B60());
            p->f18 = p->f18 | 0x0EF08000;
            break;
        }
        arg0->f48 = (f32) fn_80011CF4(0);
        arg0->f4C = (f32) fn_80011CF4(1);
        p = (Obj803ECB10 *)GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        r = ((s32)p->f24);
        if (p->f28 >= r) {
            f = p->f20;
        } else {
            f = ((T_fn_800E1720_p *)p)->f1C + ((f32) p->f28 * (p->f20 - ((T_fn_800E1720_p *)p)->f1C)) / (f32) r;
        }
        arg0->f50 = f;
        fn_80011CE8(0, 0.0f);
        fn_80011CE8(1, 0.0f);
        p = (Obj803ECB10 *)GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(p, 0x1E, 0.0f);
        fn_80011CAC(0, 1);
        fn_80011CAC(1, 1);
        fn_80011F84(1);
        fn_800C9F20(arg0->f44, 0, 0x5F);
        arg0->f34 = 4;
        break;
    case 4:
        p = (Obj803ECB10 *)arg0->f44;
        if ((p->f4 & 0x80000000) || fn_800C9FA4(p) != 1) break;
        if (fn_800D6754() != 0) {
            fp = (T_fn_800E1720_fp *)((u32 *) fn_800D6754());
            fp->f18 = fp->f18 & 0xF10F7FFF;
        }
        fn_80011D88(0);
        fn_80011D78();
        switch ((u32) arg0->f38) {
        case 0:
            fn_8020226C();
            if (fn_80095D08() != 0) {
                fn_80095C58(fn_80095D08(), (void *)lbl_805721B0, 1);
            }
            break;
        case 1:
            fn_8020226C();
            p = (Obj803ECB10 *)lbl_8056FFC8->f5C;
            if (p != NULL) p->f18 = p->f18 & 0xF10F7FFF;
            p = (Obj803ECB10 *)lbl_8056FFC8->f64;
            if (p != NULL) p->f18 = p->f18 & 0xF10F7FFF;
            p = (Obj803ECB10 *)((void *) fn_800A6B60());
            p->f18 = p->f18 & 0xF10F7FFF;
            break;
        }
        fn_80011CE8(0, arg0->f48);
        fn_80011CE8(1, arg0->f4C);
        f31 = arg0->f50;
        p = (Obj803ECB10 *)GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(p, 0, f31);
        fn_80011CAC(0, 0);
        fn_80011CAC(1, 0);
        fn_80011F84(0);
        fn_800C9F70((s32) arg0->f44);
        arg0->f3C = 0;
        arg0->f34 = 5;
        break;
    case 5:
        p = (Obj803ECB10 *)arg0->f44;
        if (p->f4 & 0x80000000) break;
        if (p != NULL) {
            ((Obj803DFE00V *) p)->m800074F8();
            arg0->f44 = NULL;
        }
        flags = arg0->f4;
        arg0->f34 = 0;
        arg0->f4 = flags & 0x7FFFFFFF;
        break;
    }
}

/* .rodata 803BA740-803BA760 */
extern const u8 lbl_803BA740[32] = {
    0x64, 0x65, 0x66, 0x2B, 0x49, 0x46, 0x2F, 0x43, 0x41, 0x55, 0x54, 0x49, 0x4F, 0x4E, 0, 0x6D,
    0x63, 0x63, 0x68, 0x65, 0x63, 0x6B, 0x2E, 0x67, 0x74, 0x70, 0, 0, 0, 0, 0, 0
};

} /* extern "C" */
