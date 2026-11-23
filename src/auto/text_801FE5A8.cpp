/* Functions from 0x801FE5A8 to 0x801FF218, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj80409E90.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803E71D0.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
typedef struct T_lbl_8043B948_f4 T_lbl_8043B948_f4;
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    u8 p2C[0x8]; \
    u32 f34; \
    u32 f38; \
    u8 p3C[0xC]; \
    s32 f48; \
    s32 f4C;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };
#define T_lbl_8043B948_f4_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C; \
    u8 p50[0x4]; \
    u32 f54;
struct T_lbl_8043B948_f4 { T_lbl_8043B948_f4_MEMBERS };

typedef struct Str803C8DD8 {
    /* 0x000 */ char s0[0x14]; /* "Adv Debug Main Menu" */
    /* 0x014 */ char s14[0xE]; /* "Debug Package" */
    /* 0x022 */ char s22[0x18]; /* "Background Color Editor" */
    /* 0x03A */ char s3A[0xE]; /* "Screen Editor" */
    /* 0x048 */ char s48[0x10]; /* "Infomation View" */
    /* 0x058 */ char s58[0xC]; /* "Flag Editor" */
    /* 0x064 */ char s64[0x9]; /* "Flag Log" */
    /* 0x06D */ char s6D[0xA]; /* "Trust Log" */
    /* 0x077 */ char s77[0xA]; /* "Debug Log" */
    /* 0x081 */ char s81[0x10]; /* "Click Collision" */
    /* 0x091 */ char s91[0xC]; /* "Analog Lips" */
    /* 0x09D */ char s9D[0xA]; /* "Fast Skip" */
    /* 0x0A7 */ char sA7[0xC]; /* "Unit Status" */
    /* 0x0B3 */ char sB3[0xC]; /* "Disk layer " */
    /* 0x0BF */ char sBF[0x3]; /* "%d" */
    /* 0x0C2 */ char sC2[0xB]; /* "EBG Viewer" */
    /* 0x0CD */ char sCD[0x9]; /* "NUM Font" */
    /* 0x0D6 */ char sD6[0xE]; /* "Scene Control" */
    /* 0x0E4 */ char sE4[0xD]; /* "Scene   Edit" */
    /* 0x0F1 */ char sF1[0x5]; /* "Heap" */
    /* 0x0F6 */ char sF6[0xA]; /* "Main Heap" */
    /* 0x100 */ char s100[0xA]; /* "Task Heap" */
    /* 0x10A */ char s10A[0xE]; /* "Acrobata Heap" */
    /* 0x118 */ char s118[0xC]; /* "Read Buffer" */
    /* 0x124 */ char s124[0x12]; /* "Hyuga Object Heap" */
    /* 0x136 */ char s136[0x13]; /* "Hyuga Texture Heap" */
    /* 0x149 */ char s149[0x7]; /* "Smoose" */
    /* 0x150 */ char s150[0x7]; /* "enable" */
    /* 0x157 */ char s157[0x6]; /* "range" */
    /* 0x15D */ char s15D[0x5]; /* "%.1f" */
    /* 0x162 */ char s162[0x1A]; /* "[ADV][Debug] Initialized." */
    /* 0x17C */ char s17C[0xC]; /* "Num Font:%d" */
    /* 0x188 */ char s188[0x15]; /* "Hyuga Object Manager" */
    /* 0x19D */ char s19D[0x16]; /* "Hyuga Texture Manager" */
    /* 0x1B3 */ char s1B3[0x8]; /* "OTHER  " */
    /* 0x1BB */ char s1BB[0x8]; /* "GEMINI " */
    /* 0x1C3 */ char s1C3[0x8]; /* "SAGITTA" */
    /* 0x1CB */ char s1CB[0x8]; /* "RIKA   " */
    /* 0x1D3 */ char s1D3[0x8]; /* "DIANA  " */
    /* 0x1DB */ char s1DB[0x8]; /* "SUBARU " */
    /* 0x1E3 */ char s1E3[0x8]; /* "RATCHET" */
    /* 0x1EB */ u8 pad1EB[0x5];
} Str803C8DD8;
extern "C" {
/* the file's name table (.bss 0x8044BB58), defined with its static initialiser below */
typedef struct {
    char *name;
    s32 id;
    s32 flag;
} NameEntry;

typedef struct {
    NameEntry e[7];
    s32 unk54;
} NameEntryTable;
extern NameEntryTable lbl_8044BB58;
extern void *lbl_80409E90[];
extern void fn_800074F8();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
typedef struct CriSub801FED8C { u8 pad10[0x10]; s32 unk10; s32 unk14; u8 pad18[0x10]; s32 unk28; u8 pad2C[8]; s32 unk34; s32 unk38; u8 pad3C[0xC]; s32 unk48; s32 unk4C; } CriSub801FED8C;
typedef struct CriWork801FED8C { u8 pad18[0x18]; u32 unk18; u8 pad1C[0x1C]; struct V_fn_801FED8C_w_unk38 * unk38; } CriWork801FED8C;
extern T_lbl_8043B948_f4 *lbl_8043B948[4]; /* the controllers (text_80016F70.c) */
extern Str803C8DD8 lbl_803C8DD8;
struct VChild { u8 pad[0x10]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual u64 get(); };

M2C_UNK fn_80017824(void*,M2C_UNK);
M2C_UNK fn_80017884(void*);
s32 fn_800B4718(u64*);
void fn_80360E3C(void);
void fn_80360E18(s32);
void fn_80360EA0(void);
void fn_8039F0F0(f32, f32, const char *, ...);
void fn_80095D08(void);
void fn_8009560C(void);
s32 fn_80095D1C(s32);
void fn_801FE164(s32);
void fn_801FE188(s32);
void fn_800106B8(void);
void fn_800E5C68(void);
s32 fn_80010EB0(void);
s32 fn_800117C8(void);
s32 fn_8001142C(void);
s32 fn_800116AC(void);
s32 fn_8036C3A0(void);
s32 fn_803738B4(void);
f32 fn_8037F78C(void *, s32);
s32 fn_80363EEC(void);
s32 fn_80367514(void *);
void fn_80065DF8(s32, s32, s32);
void fn_801FF160(Obj80409E90 *);
u32 fn_8000EF38(void);
s32 fn_8000F1B8(void);

M2C_UNK fn_800177E8(void *);
void *fn_8001787C(u32);
void *fn_800636FC(void *, void *, s32, const char *);
void *fn_80065FB4(void *, void *, s32, const char *);
void *fn_80068988(void *, void *, s32, const char *);
void *fn_8006CD08(void *, void *, s32, const char *);
void *fn_800659C0(void *, void *, s32, const char *, s32, s32);
void *fn_80064BD8(void *, void *, s32, const char *);
void *fn_80064CAC(void *, void *, s32, const char *, const char *, s32, s32, s32, s32, s32);
void *fn_80065364(void *, void *, s32, const char *, void *, s32, s32);
void *fn_80064E18(void *, void *, s32, const char *, const char *, s32, f32, f32, f32, f32);
s32 fn_80010730(void);
M2C_UNK fn_8000ECA8(const char *, ...);
void *fn_801FE5A8(Obj80409E90 *arg0) {

    extern s32 lbl_80570020;
    extern s32 lbl_80570024;
    extern s32 lbl_80570028;
    extern s32 lbl_8057002C;
    extern s32 lbl_80570030;
    extern s32 lbl_80570038;
    extern s32 lbl_80570034;

    Obj803E71D0 *p;
    void *grp;
    void *obj;
    void *grp3;
    void *grp4;
    void *grp5;
    fn_800177E8(arg0);
    arg0->f10 = ((u8 *)lbl_80409E90);
    arg0->f0 = 0x47424441;
    p = (Obj803E71D0 *)fn_8001787C(0xF4);
    if (p != NULL) p = (Obj803E71D0 *)fn_800636FC(p, arg0, 0, lbl_803C8DD8.s0);
    arg0->f88 = p;
    grp = fn_8001787C(0xF4);
    if (grp != NULL) grp = fn_800636FC(grp, arg0->f88, -1, lbl_803C8DD8.s14);
    p = (Obj803E71D0 *)fn_8001787C(0x104);
    if (p != NULL) fn_80065FB4(p, grp, -1, lbl_803C8DD8.s22);
    p = (Obj803E71D0 *)fn_8001787C(0x144);
    if (p != NULL) fn_80068988(p, grp, -1, lbl_803C8DD8.s3A);
    grp = fn_8001787C(0xF4);
    if (grp != NULL) grp = fn_800636FC(grp, arg0->f88, -1, lbl_803C8DD8.s48);
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_800659C0(p, grp, 4, lbl_803C8DD8.s58, lbl_80570020, 1);
    arg0->f44 = p;
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_800659C0(p, grp, 2, lbl_803C8DD8.s64, lbl_80570024, 1);
    arg0->f3C = p;
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_800659C0(p, grp, 3, lbl_803C8DD8.s6D, lbl_80570028, 1);
    arg0->f40 = p;
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_800659C0(p, grp, 1, lbl_803C8DD8.s77, lbl_8057002C, 1);
    arg0->f38 = p;
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_800659C0(p, grp, 0xA, lbl_803C8DD8.s81, lbl_80570030, 1);
    arg0->f5C = p;
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_800659C0(p, grp, 0xB, lbl_803C8DD8.s91, lbl_80570038, 1);
    arg0->f60 = p;
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_800659C0(p, grp, 0xC, lbl_803C8DD8.s9D, lbl_80570034, 1);
    arg0->f64 = p;
    p = (Obj803E71D0 *)fn_8001787C(0xF0);
    if (p != NULL) p = (Obj803E71D0 *)fn_80064BD8(p, grp, 6, lbl_803C8DD8.sA7);
    arg0->f4C = p;
    obj = fn_8001787C(0xF0);
    if (obj != NULL) obj = fn_80064CAC(obj, grp, 7, lbl_803C8DD8.sB3, lbl_803C8DD8.sBF, 0, 1, fn_80010730(), 1, 0);
    arg0->f50 = obj;
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_80065364(p, grp, 8, lbl_803C8DD8.sC2, (u8 *)&lbl_8044BB58, 7, 1);
    arg0->f54 = p;
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_800659C0(p, grp, 9, lbl_803C8DD8.sCD, 0, 1);
    arg0->f58 = p;
    grp3 = fn_8001787C(0xF4);
    if (grp3 != NULL) grp3 = fn_800636FC(grp3, arg0->f88, -1, lbl_803C8DD8.sD6);
    p = (Obj803E71D0 *)fn_8001787C(0x164);
    if (p != NULL) fn_8006CD08(p, grp3, -1, lbl_803C8DD8.sE4);
    grp4 = fn_8001787C(0xF4);
    if (grp4 != NULL) grp4 = fn_800636FC(grp4, arg0->f88, -1, lbl_803C8DD8.sF1);
    p = (Obj803E71D0 *)fn_8001787C(0xF0);
    if (p != NULL) p = (Obj803E71D0 *)fn_80064BD8(p, grp4, 0xD, lbl_803C8DD8.sF6);
    arg0->f68 = p;
    p = (Obj803E71D0 *)fn_8001787C(0xF0);
    if (p != NULL) p = (Obj803E71D0 *)fn_80064BD8(p, grp4, 0xE, lbl_803C8DD8.s100);
    arg0->f6C = p;
    p = (Obj803E71D0 *)fn_8001787C(0xF0);
    if (p != NULL) p = (Obj803E71D0 *)fn_80064BD8(p, grp4, 0xF, lbl_803C8DD8.s10A);
    arg0->f70 = p;
    p = (Obj803E71D0 *)fn_8001787C(0xF0);
    if (p != NULL) p = (Obj803E71D0 *)fn_80064BD8(p, grp4, 0x10, lbl_803C8DD8.s118);
    arg0->f74 = p;
    p = (Obj803E71D0 *)fn_8001787C(0xF0);
    if (p != NULL) p = (Obj803E71D0 *)fn_80064BD8(p, grp4, 0x11, lbl_803C8DD8.s124);
    arg0->f78 = p;
    p = (Obj803E71D0 *)fn_8001787C(0xF0);
    if (p != NULL) p = (Obj803E71D0 *)fn_80064BD8(p, grp4, 0x12, lbl_803C8DD8.s136);
    arg0->f7C = p;
    grp5 = fn_8001787C(0xF4);
    if (grp5 != NULL) grp5 = fn_800636FC(grp5, arg0->f88, -1, lbl_803C8DD8.s149);
    p = (Obj803E71D0 *)fn_8001787C(0x140);
    if (p != NULL) p = (Obj803E71D0 *)fn_800659C0(p, grp5, 0x13, lbl_803C8DD8.s150, 0, 1);
    arg0->f80 = p;
    p = (Obj803E71D0 *)fn_8001787C(0xF0);
    if (p != NULL) p = (Obj803E71D0 *)fn_80064E18(p, grp5, 0x14, lbl_803C8DD8.s157, lbl_803C8DD8.s15D, 0, 0.0f, 4.0f, 0.0f, 0.1f);
    arg0->f84 = p;
    arg0->f88->f38->f48 = 0;
    arg0->f88->f38->f4C = 0;
    arg0->f88->f38->f28 = 0;
    fn_801FF160(arg0);
    fn_8000ECA8(lbl_803C8DD8.s162);
    return arg0;
}

void *fn_801FEBB8(Obj80409E90 *arg0,s32 arg1) {

extern s32 lbl_80570020;
extern s32 lbl_80570024;
extern s32 lbl_80570028;
extern s32 lbl_8057002C;
extern s32 lbl_80570030;
extern s32 lbl_80570038;
extern s32 lbl_80570034;
u64 a,b,c,d,e,f,g; VChild *obj;
if(arg0) { arg0->f10=((u8 *)lbl_80409E90);
obj=((VChild *)arg0->f44); a=obj->get(); lbl_80570020=fn_800B4718(&a)!=0;
obj=((VChild *)arg0->f3C); b=obj->get(); lbl_80570024=fn_800B4718(&b)!=0;
obj=((VChild *)arg0->f40); c=obj->get(); lbl_80570028=fn_800B4718(&c)!=0;
obj=((VChild *)arg0->f38); d=obj->get(); lbl_8057002C=fn_800B4718(&d)!=0;
obj=(VChild *)arg0->f5C; e=obj->get(); lbl_80570030=fn_800B4718(&e)!=0;
obj=((VChild *)arg0->f60); f=obj->get(); lbl_80570038=fn_800B4718(&f)!=0;
obj=((VChild *)arg0->f64); g=obj->get(); lbl_80570034=fn_800B4718(&g)!=0;
fn_80017824(arg0,0);if(arg1>0)fn_80017884(arg0);
} return arg0; }

typedef struct V_fn_801FED8C_w_unk38 {
    u8 p0[0x10];
    s32 f10;
    s32 f14;
} V_fn_801FED8C_w_unk38;
void fn_801FED8C(Obj80409E90 *arg0) {
    Obj80409E90 *self = arg0;
    CriWork801FED8C *w;
    s32 a, b, h;

    if (self->f88 == NULL) {
        return;
    }
    if (fn_8000F1B8() == 0) {
        return;
    }
    if (fn_8000EF38() != 2) {
        (self->f88)->f38->f48 = 0;
        (self->f88)->f38->f4C = 0;
        (self->f88)->f38->f28 = 0;
        (self->f88)->f18 |= 0xEF08000;
        return;
    }
    (self->f88)->f18 &= 0xF10F7FFF;
    if ((lbl_8043B948[1]->f4C & 0x200)
        && (lbl_8043B948[1]->f54 & 0x400)) {
        (self->f88)->f38->f48 =
            (s32) ((u32) __cntlzw((*(Obj803E71D0_f38 * volatile *)&self->f88->f38) /* hack: volatile load keeps the target's load/store order */->f48) >> 5);
        (self->f88)->f38->f4C =
            (*(Obj803E71D0_f38 * volatile *)&self->f88->f38)->f48;
    }
    if (((self->f88)->f18 & 0xEF08000) == 0xEF08000) {
        return;
    }
    if (((u32)(*(Obj803E71D0_f38 * volatile *)&self->f88->f38)->f48) == 0) {
        return;
    }
    (self->f88)->f38->f28 = (s32) lbl_8043B948[1];
    if (lbl_8043B948[1]->f4C & 0x200) {
        a = (s32) (-20.0f * fn_8037F78C(lbl_8043B948[1], 0));
        b = (s32) (20.0f * fn_8037F78C(lbl_8043B948[1], 1));
        w = ((CriWork801FED8C *)self->f88);
        w->unk38->f10 += b;
        w->unk38->f14 += a;
    }
    fn_801FF160(self);
    fn_80360E3C();
    fn_80360E18(0xC);
    {
        u64 v;
        v = ((VChild *)self->f58)->get();
        if (fn_800B4718(&v) != 0) {
            fn_8039F0F0(320.0f, 320.0f, lbl_803C8DD8.s17C, fn_80367514((void *) fn_80363EEC()));
        }
    }
    fn_80360EA0();
    if ((self->f88)->f38->f38 == 0) {
        return;
    }
    switch ((self->f88)->f38->f34) {
    case 6:
        if ((self->f88)->f38->f38 == 1) {
            fn_80095D08();
            fn_8009560C();
        }
        break;
    case 10:
        h = fn_80095D1C(0x100a);
        if (h != 0) {
            u64 v;
            v = ((VChild *)self->f5C)->get();
            if (fn_800B4718(&v) != 0) {
                fn_801FE164(h);
            } else {
                fn_801FE188(h);
            }
        }
        break;
    case 7:
        if ((self->f88)->f38->f38 == 1) {
            u64 v;
            v = ((VChild *)self->f50)->get();
            fn_800B4718(&v);
            fn_800106B8();
        }
        break;
    case 8:
        if ((self->f88)->f38->f38 == 1) {
            u64 v;
            v = ((VChild *)self->f54)->get();
            fn_800B4718(&v);
            fn_800E5C68();
        }
        break;
    case 13:
        fn_80065DF8(fn_80010EB0(), (s32) (lbl_803C8DD8.sF6), 1);
        break;
    case 14:
        fn_80065DF8(fn_800117C8(), (s32) (lbl_803C8DD8.s100), 1);
        break;
    case 15:
        fn_80065DF8(fn_8001142C(), (s32) (lbl_803C8DD8.s10A), 1);
        break;
    case 16:
        fn_80065DF8(fn_800116AC(), (s32) (lbl_803C8DD8.s118), 1);
        break;
    case 17:
        fn_80065DF8(fn_8036C3A0(), (s32) (lbl_803C8DD8.s188), 1);
        break;
    case 18:
        fn_80065DF8(fn_803738B4(), (s32) (lbl_803C8DD8.s19D), 1);
        break;
    }
}

void fn_801FF164(void);
void *lbl_80409E90[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FEBB8, (void *)fn_801FED8C, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_801FF164, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

void fn_801FF160(Obj80409E90 *arg0) {

}

void fn_801FF164(void) {

}

/* ---- functions from auto/text_801FF168.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */
NameEntryTable lbl_8044BB58;
#define lbl_8044BB58 lbl_8044BB58.e

void fn_801FF168(void)
{
  extern Str803C8DD8 lbl_803C8DD8;
  char *s = lbl_803C8DD8.s0;
  char *n0 = s + 0x1b3;
  char *n1 = s + 0x1bb;
  char *n2 = s + 0x1c3;
  char *n3 = s + 0x1cb;
  char *n4 = s + 0x1d3;
  char *n5 = s + 0x1db;
  char *n6 = s + 0x1e3;

  lbl_8044BB58[0].name = n0;
  lbl_8044BB58[1].name = n1;
  lbl_8044BB58[0].id = 1;
  lbl_8044BB58[0].flag = 1;
  lbl_8044BB58[1].name = n1;
  lbl_8044BB58[1].id = 2;
  lbl_8044BB58[1].flag = 1;
  lbl_8044BB58[2].name = n2;
  lbl_8044BB58[2].id = 3;
  lbl_8044BB58[2].flag = 1;
  lbl_8044BB58[3].name = n3;
  lbl_8044BB58[3].id = 4;
  lbl_8044BB58[3].flag = 1;
  lbl_8044BB58[4].name = n4;
  lbl_8044BB58[4].id = 5;
  lbl_8044BB58[4].flag = 1;
  lbl_8044BB58[5].name = n5;
  lbl_8044BB58[5].id = 6;
  lbl_8044BB58[5].flag = 1;
  lbl_8044BB58[6].name = n6;
  lbl_8044BB58[6].id = 7;
  lbl_8044BB58[6].flag = 1;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3178)(void) = (void (*)(void))fn_801FF168;
#pragma force_active reset

__declspec(section ".rodata") Str803C8DD8 lbl_803C8DD8 = {
    "Adv Debug Main Menu",
    "Debug Package",
    "Background Color Editor",
    "Screen Editor",
    "Infomation View",
    "Flag Editor",
    "Flag Log",
    "Trust Log",
    "Debug Log",
    "Click Collision",
    "Analog Lips",
    "Fast Skip",
    "Unit Status",
    "Disk layer ",
    "%d",
    "EBG Viewer",
    "NUM Font",
    "Scene Control",
    "Scene   Edit",
    "Heap",
    "Main Heap",
    "Task Heap",
    "Acrobata Heap",
    "Read Buffer",
    "Hyuga Object Heap",
    "Hyuga Texture Heap",
    "Smoose",
    "enable",
    "range",
    "%.1f",
    "[ADV][Debug] Initialized.",
    "Num Font:%d",
    "Hyuga Object Manager",
    "Hyuga Texture Manager",
    "OTHER  ",
    "GEMINI ",
    "SAGITTA",
    "RIKA   ",
    "DIANA  ",
    "SUBARU ",
    "RATCHET"
};

s32 lbl_80570020 = 0;
s32 lbl_80570024 = 0;
s32 lbl_80570028 = 0;
s32 lbl_8057002C = 0;
s32 lbl_80570030 = 0;
s32 lbl_80570034 = 0;
s32 lbl_80570038 = 0;

} /* extern "C" */
