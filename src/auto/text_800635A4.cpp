/* Functions from 0x800635A4 to 0x80063CA8, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E71D0.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803E71D0.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E70F0_f38 Obj803E70F0_f38;
typedef struct Obj803E70F0_f38_f0 Obj803E70F0_f38_f0;
typedef struct Obj803E70F0_f38_f28 Obj803E70F0_f38_f28;
typedef struct T_fn_80063C2C_arg1 T_fn_80063C2C_arg1;
typedef struct T_fn_80063C40_arg0 T_fn_80063C40_arg0;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E70F0_f38_MEMBERS \
    struct Obj803E70F0_f38_f0 *f0; \
    struct Obj803E71D0 *f4; \
    struct Obj803E71D0 *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    struct Obj803E70F0_f38_f28 *f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0xC]; \
    s32 f48;
struct Obj803E70F0_f38 { Obj803E70F0_f38_MEMBERS };
#define Obj803E70F0_f38_f0_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct Obj803E70F0_f38_f0 { Obj803E70F0_f38_f0_MEMBERS };
#define Obj803E70F0_f38_f28_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0xC]; \
    s32 f64;
struct Obj803E70F0_f38_f28 { Obj803E70F0_f38_f28_MEMBERS };
#define T_fn_80063C2C_arg1_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_80063C2C_arg1 { T_fn_80063C2C_arg1_MEMBERS };
#define T_fn_80063C40_arg0_MEMBERS \
    u8 p0[0xBC]; \
    u64 fBC;
struct T_fn_80063C40_arg0 { T_fn_80063C40_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E70F0_f38_2 Obj803E70F0_f38_2;
typedef struct T_fn_80063C40_arg0_2 T_fn_80063C40_arg0_2;
#define Obj803E70F0_f38_2_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E71D0 *f4; \
    struct Obj803E71D0 *f8;
struct Obj803E70F0_f38_2 { Obj803E70F0_f38_2_MEMBERS };
#define T_fn_80063C40_arg0_2_MEMBERS \
    u8 p0[0xBC]; \
    u64 fBC;
struct T_fn_80063C40_arg0_2 { T_fn_80063C40_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E70F0_f38_3 Obj803E70F0_f38_3;
typedef struct T_fn_80063C40_arg0_3 T_fn_80063C40_arg0_3;
#define Obj803E70F0_f38_3_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E71D0 *f4; \
    struct Obj803E71D0 *f8;
struct Obj803E70F0_f38_3 { Obj803E70F0_f38_3_MEMBERS };
#define T_fn_80063C40_arg0_3_MEMBERS \
    u8 p0[0xBC]; \
    u64 fBC;
struct T_fn_80063C40_arg0_3 { T_fn_80063C40_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E70F0_f38_4 Obj803E70F0_f38_4;
typedef struct T_fn_80063C40_arg0_4 T_fn_80063C40_arg0_4;
#define Obj803E70F0_f38_4_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E71D0 *f4; \
    struct Obj803E71D0 *f8;
struct Obj803E70F0_f38_4 { Obj803E70F0_f38_4_MEMBERS };
#define T_fn_80063C40_arg0_4_MEMBERS \
    u8 p0[0xBC]; \
    u64 fBC;
struct T_fn_80063C40_arg0_4 { T_fn_80063C40_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E70F0_f38_5 Obj803E70F0_f38_5;
typedef struct T_fn_80063C40_arg0_5 T_fn_80063C40_arg0_5;
#define Obj803E70F0_f38_5_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E71D0 *f4; \
    struct Obj803E71D0 *f8;
struct Obj803E70F0_f38_5 { Obj803E70F0_f38_5_MEMBERS };
#define T_fn_80063C40_arg0_5_MEMBERS \
    u8 p0[0xBC]; \
    u64 fBC;
struct T_fn_80063C40_arg0_5 { T_fn_80063C40_arg0_5_MEMBERS };

extern "C" {
extern char lbl_803B7D60[];
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E70F0[20];

void fn_8039F0F0(f32, f32, const char *, ...);

s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);

M2C_UNK fn_8036ED10(s32,f32*,f32*);

M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

extern T_lbl_805709A0 *lbl_805709A0;

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

M2C_UNK fn_80063E80(void *, s32);

void fn_80063770(Obj803E70F0 *);

M2C_UNK fn_80017884(void *);

typedef void;

void fn_800643CC(void *);
void fn_80063A94(void *, s32);

s32 fn_8000FC28(void);

s32 fn_8000FC40(void);

void fn_8000FCF8(void);

M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18(s32);
M2C_UNK fn_80360EA0();

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800635A4(u32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
M2C_UNK fn_8036ED10(s32,f32 *,f32 *);
M2C_UNK fn_80360E28(f32 *,f32 *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(s32,s32,s32);
s32 fn_80362980(void *);
M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_80362410(void *,s32,s32);
extern T_lbl_805709A0 *lbl_805709A0;

ColorVertex v[4];
f32 w,h,sw,sh;
f32 sx,sy;
S80362BB0 *ctx;
fn_8036ED10(lbl_805709A0->f28,&w,&h);
fn_80360E28(&sw,&sh);
sx=sw/w; sy=sh/h;
v[0].z=-1.0f; v[1].z=-1.0f; v[2].z=-1.0f; v[3].z=-1.0f;
v[0].color=arg0; v[1].color=arg0; v[2].color=arg0; v[3].color=arg0;
v[0].x=farg0*sx; v[0].y=farg1*sy;
v[1].x=farg0*sx; v[1].y=farg3*sy;
v[2].x=farg2*sx; v[2].y=farg1*sy;
v[3].x=farg2*sx; v[3].y=farg3*sy;
fn_8000FC28();
fn_8000FCF8();
fn_80363004((void *)lbl_805709A0);
ctx=(S80362BB0 *)(void *)lbl_805709A0;
fn_80362BB0(ctx);
fn_8035E06C(((s32)ctx->f120),-1,0x800);
fn_8039E28C((void *)fn_80362980((void *)lbl_805709A0));
fn_80362410(v,4,1);
fn_80363074((void *)lbl_805709A0);
fn_8000FC40();
}

void *fn_800636FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80063CA8(void *, s32, s32, s32, char *);
    void fn_80063A78(struct Obj803E71D0V *);

    fn_80063CA8(arg0, arg1, arg2, arg3, lbl_803B7D60);
    ((Obj803E70F0 *)arg0)->f10 = lbl_803E70F0;
    ((Obj803E70F0 *)arg0)->f0 = 0x4E4D4447;
    ((Obj803E70F0 *)arg0)->fF0 = 0;
    if (arg2 == 0) {
        fn_80063A78((Obj803E71D0V *)arg0);
    }
    return arg0;
}

typedef struct T_fn_80063770_arg0 {
    u8 pad0[0x38];
    volatile u32 f38;
} T_fn_80063770_arg0;
void fn_80063770(Obj803E70F0 *arg0) {
    void *temp_r31;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4;
    void *temp_r5;

    if (arg0->f34 != 0) {
        return;
    }
    fn_800643CC(arg0);
    if (!(arg0->f4 & 0x20000000)) {
        ((volatile Obj803E70F0 *)arg0)->f4 |= 0x20000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return;
    }
    temp_r31 = ((Obj803E70F0_f38 *)arg0->f38)->f8;
    if (temp_r31 != NULL) {
        fn_80063A94(temp_r31, ((Obj803E71D0 *)temp_r31)->fF0);
        if (((Obj803E70F0_f38 *)((volatile Obj803E70F0 *)arg0)->f38)->f48 != 0) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            temp_r3 = arg0->f38;
            if (((s32)((Obj803E70F0_f38 *)temp_r3)->f28) != 0
                && !(((Obj803E70F0_f38 *)temp_r3)->f0->f18 & 0x8000)) {
                ((Obj803E71D0V *) temp_r31)->slot12();
            }
        }
    }
    temp_r4 = arg0->f38;
    temp_r3_2 = ((Obj803E70F0_f38 *)temp_r4)->f4;
    if (temp_r3_2 != NULL) {
        temp_r5 = (void *) ((T_fn_80063770_arg0 *)arg0)->f38; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        if (((Obj803E70F0_f38 *)temp_r5)->f38 == 0
            && ((Obj803E70F0_f38 *)temp_r4)->f48 != 0
            && ((s32)((Obj803E70F0_f38 *)temp_r5)->f28) != 0
            && !(((Obj803E70F0_f38 *)temp_r5)->f0->f18 & 0x8000)) {
            ((Obj803E71D0V *) temp_r3_2)->slot12();
        }
    }
}

void fn_80063884(Obj803E71D0 *arg0) {
 M2C_UNK fn_80360E3C();
 M2C_UNK fn_80360E18(s32);
 M2C_UNK fn_80063F04(void *);
 s32 fn_80064378(void *arg0);
 void fn_800642FC(void *);
 void fn_80063FF4(void *, const char *);
 void fn_8039F0F0(f32,f32,const char *,...);
 
 void *o;
 if (arg0->f34 == 0) {
  o = arg0->f38;
  ((Obj803E70F0_f38 *)o)->f18 = ((Obj803E70F0_f38 *)o)->f10;
  ((Obj803E70F0_f38 *)o)->f1C = ((Obj803E70F0_f38 *)o)->f14;
  o = arg0->f38;
  ((Obj803E70F0_f38 *)o)->f20 = ((Obj803E70F0_f38 *)o)->f18;
  ((Obj803E70F0_f38 *)o)->f24 = ((Obj803E70F0_f38 *)o)->f1C;
  fn_80360E3C();
  fn_80360E18(((Obj803E70F0_f38 *)arg0->f38)->fC);
 }
 if (fn_80064378(arg0) != 0) {
  fn_80063F04(arg0);
  o = arg0->f38;
  ((Obj803E70F0_f38 *)o)->f1C += ((Obj803E70F0_f38 *)o)->fC;
  if (((s32)arg0->fE4) != 0 && ((Obj803E70F0_f38 *)arg0->f38)->f8 == arg0) {
   fn_800642FC(arg0);
   fn_80063FF4(arg0, lbl_803B7D60 + 1);
   o = arg0->f38;
   ((Obj803E70F0_f38 *)o)->f1C += ((Obj803E70F0_f38 *)o)->fC;
   o = arg0->f38;
   fn_8039F0F0((f32)((Obj803E70F0_f38 *)o)->f18, (f32)(((Obj803E70F0_f38 *)o)->f1C + ((Obj803E70F0_f38 *)o)->fC * arg0->fF0), lbl_803B7D60 + 0xC);
   o = arg0->f38;
   ((Obj803E70F0_f38 *)o)->f18 += ((Obj803E70F0_f38 *)o)->fC * 2;
  }
 }
}

void fn_800639E0(Obj803E71D0 *arg0) {
    void fn_800635A4(u32, f32, f32, f32, f32);
    M2C_UNK fn_80360EA0();
    void *temp_r5;

    if (arg0->f34 == 0) {
        temp_r5 = arg0->f38;
        fn_800635A4(0xA0000000, (f32) ((Obj803E70F0_f38 *)temp_r5)->f10, (f32) ((Obj803E70F0_f38 *)temp_r5)->f14, (f32) ((Obj803E70F0_f38 *)temp_r5)->f20, (f32) ((Obj803E70F0_f38 *)temp_r5)->f24);
        fn_80360EA0();
    }
}

typedef struct T_fn_80063A78_f38 {
    u8 pad0[0x8];
    Obj803E71D0V * f8;
} T_fn_80063A78_f38;
void fn_80063A78(Obj803E71D0V *arg0) {
    ((T_fn_80063A78_f38 *)((Obj803E71D0 *)arg0)->f38)->f8 = arg0;
    arg0->m80063A90();
}

void fn_80063A90(void) {

}

typedef struct T_fn_80063A94_f38 {
    u8 pad0[0x4];
    void * f4;
} T_fn_80063A94_f38;
void fn_80063A94(void *arg0, s32 arg1) {
    Obj803E71D0 *var_r5;
    s32 var_r6;
    Obj803E71D0 *temp_r4;

    var_r5 = ((Obj803E71D0 *)arg0)->fE4;
    if (var_r5 == NULL) {
        ((Obj803E71D0 *)arg0)->fF0 = 0;
        ((T_fn_80063A94_f38 *)((Obj803E71D0 *)arg0)->f38)->f4 = NULL;
        return;
    }
    if (arg1 < 0) {
        ((Obj803E71D0 *)arg0)->fF0 = 0;
        while (((Obj803E71D0 *)var_r5)->fEC != NULL) {
            ((Obj803E71D0 *)arg0)->fF0 += 1;
            var_r5 = ((Obj803E71D0 *)var_r5)->fEC;
        }
        ((Obj803E70F0_f38 *)var_r5->f38)->f4 = var_r5;
        return;
    }
    for (var_r6 = 0; var_r5 != NULL; var_r6++) {
        if (arg1 == 0) {
            ((Obj803E71D0 *)arg0)->fF0 = var_r6;
            ((Obj803E70F0_f38 *)var_r5->f38)->f4 = var_r5;
            break;
        }
        var_r5 = ((Obj803E71D0 *)var_r5)->fEC;
        arg1--;
    }
    if (var_r5 == NULL) {
        ((Obj803E71D0 *)arg0)->fF0 = 0;
        temp_r4 = ((Obj803E71D0 *)arg0)->fE4;
        ((Obj803E70F0_f38 *)temp_r4->f38)->f4 = temp_r4;
    }
}

void fn_80063B44(Obj803E71D0 *arg0) {
 void fn_80063A78(struct Obj803E71D0V *);
 void fn_80063A94(void *,s32);
 void *p=arg0->f38;
 if(((Obj803E70F0_f38 *)p)->f8==arg0) {
 s32 flags;
 Obj803E70F0_f38_f28 *q =((Obj803E70F0_f38 *)p)->f28;
 flags=q->f64;
 if(flags&1) { fn_80063A94(arg0,arg0->fF0-1); return; }
 if(flags&2) { fn_80063A94(arg0,arg0->fF0+1); return; }
 if(((u64)q->f54&0x200020) && arg0->f34) {
 Obj803E71D0 *parent=arg0->fE0;
 fn_80063A94(parent,parent->fF0);
 fn_80063A78((struct Obj803E71D0V *)parent);
 }
 } else if(((u64)((Obj803E70F0_f38 *)p)->f28->f54&0x100010) && arg0->f34) {
 fn_80063A94(arg0,0);
 fn_80063A78((struct Obj803E71D0V *)arg0);
 }
}

s32 fn_80063C24(void) {
    return 0;
}

void fn_80063C2C(Obj803E71D0 *arg0, T_fn_80063C2C_arg1 *arg1) {
    arg0->fBC = (s32) arg1->f0;
    arg0->fC0 = (s32) arg1->f4;
}

#pragma pack(push, 4)
typedef struct T_fn_80063C40_arg0_6 {
    u8 pad0[0xBC];
    u64 fBC;
} T_fn_80063C40_arg0_6;
#pragma pack(pop)
u64 fn_80063C40(T_fn_80063C40_arg0_6 *arg0) {
    return arg0->fBC;
}

void *fn_80063C50(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void * fn_80063CA8(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4);

M2C_UNK fn_80063F04(void *arg0);

void fn_80063FF4(void *arg0, const char *arg1);

void fn_800641FC(void *arg0);

void fn_800642FC(void *arg0);

s32 fn_80064378(void *arg0);

void fn_800643CC(void *arg0);

/* .data 0x803E70F0-0x803E7140 */
void *lbl_803E70F0[20] = {
    0, 0, &fn_80063C50, &fn_803ABC60,
    &fn_803ABC64, &fn_80063770, &fn_803ABC6C, &fn_80063884,
    &fn_800639E0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80063B44, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24, &fn_80063A90, 0
};

/* .rodata 0x803B7D60-0x803B7D70 */
__declspec(section ".rodata") char lbl_803B7D60[0x10] =
    "\0----------\0>";

} /* extern "C" */
