/* Functions from 0x8032B2C0 to 0x8032B814, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj80423F68.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80424174_f28 Obj80424174_f28;
typedef struct T_fn_8032B2C0_arg1 T_fn_8032B2C0_arg1;
typedef struct T_fn_8032B2C0_arg2 T_fn_8032B2C0_arg2;
#define Obj80424174_f28_MEMBERS \
    u8 p0[0x54]; \
    u8 f54;
struct Obj80424174_f28 { Obj80424174_f28_MEMBERS };
#define T_fn_8032B2C0_arg1_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C; \
    u32 f50; \
    u32 f54; \
    u32 f58; \
    u16 f5C; \
    u8 f5E;
struct T_fn_8032B2C0_arg1 { T_fn_8032B2C0_arg1_MEMBERS };
#define T_fn_8032B2C0_arg2_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct T_fn_8032B2C0_arg2 { T_fn_8032B2C0_arg2_MEMBERS };

void fn_80328D20(void *, u8);
void fn_80328FA0(void *, u32, s32);
void fn_80328DB0(void *, u32);
u8 *fn_80328CA0(void *);
void fn_803252F0(void *, u32);
void fn_8032A1C0(f32 *, void *, s32);

typedef struct Color8032B2C0 {
    u8 c[4];
} Color8032B2C0;

#pragma cplusplus on
struct Base8032B2C0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void fn68(s32 *);
};
struct Pooled8032B2C0 {
    virtual ~Pooled8032B2C0();
};
struct Sub8032B710 {
    virtual void v00();
    virtual s32 v04(s32, u8);
};
extern "C" s32 fn_80325490(void *, u8);
extern "C" void fn_80325540(s32, u8);
extern "C" u64 fn_8032B1C0(void *);
extern "C" void fn_80325B90(u64 *, void *, u8, s32, void *, u8);

typedef struct Obj8032B2C0 {
    u8 pad0[0xD4];
    Color8032B2C0 colors[4];
    u8 sub[12];
} Obj8032B2C0;

extern "C" void fn_80325E70(s32 *, s32, s32);
extern "C" void fn_8000D810(void *);
extern "C" void fn_80215728(void *, void *, s32, s32);
extern "C" void fn_80325210(void *);
extern "C" void fn_8032A3F0(void *, s32);
extern "C" void MEMFreeToAllocator(void *, void *);
extern "C" char fn_803250B0[];
extern "C" void * lbl_80423FD0[];
extern "C" void *lbl_804E73B8[];
extern "C" void fn_8032A2D0(void *, void *, void *);
extern "C" void fn_80215630(void *, void *, void *, int, int);
extern "C" void fn_803251F0(void *);
extern "C" void fn_80325260(void *, u8);
extern "C" void fn_803253F0(void *, void *, u8);
extern "C" void *MEMAllocFromAllocator(void *, int);
extern "C" void *fn_803273A0(void *, void *, void *);
extern "C" char fn_80327390[];
extern "C" void *fn_8032B2C0(Obj8032B2C0 *arg0, T_fn_8032B2C0_arg1 *arg1, T_fn_8032B2C0_arg2 *arg2) {
u8 n;
void *p;
void *base;
void *data;
fn_8032A2D0(arg0,arg1,arg2);
((Obj80423FD0 *)arg0)->f0=lbl_80423FD0;
fn_80215630(&arg0->colors,fn_80327390,fn_803250B0,4,4);
fn_803251F0(&arg0->sub);
n=8;
if(arg1->f5E<=8) n=arg1->f5E;
if(n) fn_80325260(&arg0->sub,n);
((Obj80423FD0 *)arg0)->fD4=arg1->f4C;
((Obj80423FD0 *)arg0)->fD8=arg1->f50;
((Obj80423FD0 *)arg0)->fDC=arg1->f54;
((Obj80423FD0 *)arg0)->fE0=arg1->f58;
if(n && ((Obj80423FD0 *)arg0)->fE4) fn_803253F0(&arg0->sub,(char*)arg1+0x60,n);
p=MEMAllocFromAllocator(lbl_804E73B8[0],0x5C);
if(p) {
base=arg2->f8;
data=(char*)base+M2C_FIELD((char*)base+arg1->f5C*4,u32*,12);
if(p) p=fn_803273A0(p,data,arg2);
((Obj80423FD0 *)arg0)->f28=p;
}
return arg0;
}

extern "C" void *fn_8032B3F0(Obj80423FD0 *arg0, s32 arg1) {
    Pooled8032B2C0 *child;

    if (arg0 != NULL) {
        child = ((Pooled8032B2C0*)arg0->f28);
        arg0->f0 = lbl_80423FD0;
        if (child != NULL && ((Obj80424174_f28 *)child)->f54 == 0) {
            child->~Pooled8032B2C0();
            MEMFreeToAllocator(lbl_804E73B8[0], arg0->f28);
            arg0->f28 = NULL;
        }
        fn_80325210((char *) arg0 + 0xE4);
        fn_80215728((char *) arg0 + 0xD4, fn_803250B0, 4, 4);
        fn_8032A3F0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_8032B4C0(Base8032B2C0 *arg0, s32 arg1) {
    s32 sp8[8];

    fn_80325E70(sp8, arg1, 0);
    arg0->fn68(sp8);
}

typedef struct Size8032B510 { f32 w, h; } Size8032B510;
typedef struct Picture8032B510 { u8 pad[0x28]; void *mat; u8 pad2[0x4C-0x2C]; Size8032B510 size; u8 pad3[0xE4-0x54]; u8 texCoordAry[12]; } Picture8032B510;
#define TEXNUM8032B510(m) (M2C_FIELD(m,u32*,0x50)>>28)
static inline int SizeEq8032B510(const Size8032B510 *a, const Size8032B510 *b) {
    return a->w == b->w && a->h == b->h;
}
extern "C" void fn_8032B510(Picture8032B510 *pic, const void *texMap) {
    u8 texIdx;
    u32 n = TEXNUM8032B510(pic->mat);
    u32 flags = M2C_FIELD(pic->mat,u32*,0x4C);
    if (n >= (flags>>28) || n >= ((flags>>20)&15)) return;
    texIdx = n;
    fn_80328D20(pic->mat, texIdx + 1);
    fn_80328FA0(pic->mat, texIdx, (s32)texMap);
    fn_80328DB0(pic->mat, TEXNUM8032B510(pic->mat));
    {
        Color8032B2C0 v, tg;
        tg.c[3] = 0; tg.c[0] = 1; tg.c[1] = 4; tg.c[2] = 60;
        {
            v = tg;
            u8 *dst = fn_80328CA0(pic->mat) + texIdx * 4;
            dst[0] = v.c[0]; dst[1] = v.c[1]; dst[2] = v.c[2]; dst[3] = v.c[3];
        }
    }
    fn_803252F0(pic->texCoordAry, TEXNUM8032B510(pic->mat));
    {
        Size8032B510 zero;
        zero.w = 0.0f; zero.h = 0.0f;
        if (SizeEq8032B510(&pic->size, &zero) && TEXNUM8032B510(pic->mat) == 1) {
            Size8032B510 sz;
            fn_8032A1C0(&sz.w, pic->mat, 0);
            pic->size = sz;
        }
    }
}
#pragma cplusplus off
void fn_8032B680(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0xD4);
}

void fn_8032B6A0(Obj8032B2C0 *arg0, s32 arg1, const Color8032B2C0 *arg2) {
    arg0->colors[arg1].c[0] = arg2->c[0];
    arg0->colors[arg1].c[1] = arg2->c[1];
    arg0->colors[arg1].c[2] = arg2->c[2];
    arg0->colors[arg1].c[3] = arg2->c[3];
}

u8 fn_8032B6D0(Obj8032B2C0 *arg0, u32 arg1) {
    return arg0->colors[arg1 >> 2].c[arg1 & 3];
}

void fn_8032B6F0(void *arg0, u32 arg1, u8 arg2) {
    ((u8 *)((s32 *)((u8 *)arg0 + 0xD4) + (arg1 >> 2)))[arg1 & 3] = arg2;
}

#pragma cplusplus on
extern "C" void fn_8032B710(Base8032B2C0 *arg0) {
    u64 sp8;
    u8 e5;
    void *p;
    s32 val;
    s32 ret;
    u8 idx;

    if (((Sub8032B710*)((Obj80423FD0 *)arg0)->f28) != NULL) {
        arg0->v58();
        idx = ((Obj80423FD0 *)arg0)->fCE;
        ret = ((Sub8032B710*)((Obj80423FD0 *)arg0)->f28)->v04(fn_80325490((void *)((s32)arg0 + 0xD4), idx), idx);
        fn_80325540(ret, ((Obj80423FD0 *)arg0)->fE5);
        if (ret != 0) {
            p = (u8 *)arg0 + 0xD4;
        } else {
            p = NULL;
        }
        val = ((Obj80423FD0 *)arg0)->fE8;
        e5 = ((Obj80423FD0 *)arg0)->fE5;
        sp8 = fn_8032B1C0(arg0);
        fn_80325B90(&sp8, (u8 *)arg0 + 0x4C, e5, val, p, ((Obj80423FD0 *)arg0)->fCE);
    }
}
#pragma cplusplus off

void *lbl_804E73C8[1]; /* Picture::typeInfo (.bss), set by the static initialiser at the end of the file */

void *fn_8032B7F0(void) {
    return &lbl_804E73C8;
}

extern unsigned char __RTTI__Q36nw4hbm3lyt4Pane[];
extern unsigned char __RTTI__Q46nw4hbm3lyt6detail8PaneBase[];
extern void fn_8032A670();
extern void fn_8032A6A0();
extern void fn_8032A6F0();
extern void fn_8032A7A0();
extern void fn_8032A860();
extern void fn_8032AB60();
extern void fn_8032AC70();
extern void fn_8032AD00();
extern void fn_8032ADC0();
extern void fn_8032ADE0();
extern void fn_8032AE70();
extern void fn_8032AE90();
extern void fn_8032AF70();
extern void fn_8032AFF0();
extern void fn_8032B0B0();
extern void fn_8032B2A0();
extern char lbl_8042403C[21];
extern void *lbl_80424054[5];
extern void *lbl_80424068[2];
void *lbl_80423FD0[27] = {
    &lbl_80424068, 0, &fn_8032B3F0, &fn_8032B7F0,
    &fn_8032A860, &fn_8032AB60, &fn_8032B710, &fn_8032AC70,
    &fn_8032AD00, &fn_8032B680, &fn_8032B6A0, &fn_8032A670,
    &fn_8032A6A0, &fn_8032B6D0, &fn_8032B6F0, &fn_8032A6F0,
    &fn_8032A7A0, &fn_8032ADC0, &fn_8032ADE0, &fn_8032AE70,
    &fn_8032AE90, &fn_8032AF70, &fn_8032AFF0, &fn_8032B2A0,
    &fn_8032B0B0, &fn_8032B4C0, &fn_8032B510
};
char lbl_8042403C[21] = "nw4hbm::lyt::Picture";
void *lbl_80424054[5] = {
    &__RTTI__Q46nw4hbm3lyt6detail8PaneBase, 0, &__RTTI__Q36nw4hbm3lyt4Pane, 0,
    0
};
void *lbl_80424068[2] = {
    &lbl_8042403C, &lbl_80424054
};

/* ---- the former auto/text_8032B800.c: this file's static initialiser (.ctors), the last function of the file:
   Picture::typeInfo = RuntimeTypeInfo(&Pane::typeInfo). */
void fn_8032B800(void) {
    extern void *lbl_804E73C0[1]; /* Pane::typeInfo */
    lbl_804E73C8[0] = lbl_804E73C0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31D8)(void) = (void (*)(void))fn_8032B800;
