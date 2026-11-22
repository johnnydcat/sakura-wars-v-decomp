/* Functions from 0x801D0128 to 0x801D1B10, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804074E0.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj803EBFB0.h"
#include "cls/Obj803ECDB8.h"
#include "cls/Obj80407208.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
s32 fn_80094A88(s32, s32, s32, void *, void *, void *);
void fn_800A60B4(void *);
/* structs of this unit (struct conversion, hgen) */
/* Obj804074C8: vtable lbl_804074C8 (auto/text_801D0128.c) */
#define Obj804074C8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x68]; \
    void *fC4; \
    void *fC8; \
    void *fCC; \
    u8 pD0[0x8]; \
    s32 fD8;
typedef struct Obj804074C8 { Obj804074C8_MEMBERS } Obj804074C8;
/* Obj804074EC: vtable lbl_804074EC (auto/text_801D0128.c) */
#define Obj804074EC_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    s32 f4C; \
    u8 p50[0x78]; \
    void *fC8;
typedef struct Obj804074EC { Obj804074EC_MEMBERS } Obj804074EC;
/* Obj804074F8: vtable lbl_804074F8 (auto/text_801D0128.c) */
#define Obj804074F8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    u8 p48[0x10]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0x4]; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x4]; \
    f32 fBC; \
    u8 pC0[0xC]; \
    struct Obj80407488 *fCC;
typedef struct Obj804074F8 { Obj804074F8_MEMBERS } Obj804074F8;
/* Obj80407504: vtable lbl_80407504 (auto/text_801D0128.c) */
#define Obj80407504_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x90]; \
    void *fCC;
typedef struct Obj80407504 { Obj80407504_MEMBERS } Obj80407504;
/* Obj80407510: vtable lbl_80407510 (auto/text_801D0128.c) */
#define Obj80407510_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x1C]; \
    s32 f58; \
    u8 p5C[0x70]; \
    void *fCC;
typedef struct Obj80407510 { Obj80407510_MEMBERS } Obj80407510;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80407488_fC8 Obj80407488_fC8;
typedef struct Obj80407510_fCC Obj80407510_fCC;
typedef struct Obj804074E0_fCC Obj804074E0_fCC;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct Obj80407488_f34 Obj80407488_f34;
typedef struct Obj80407504_fCC Obj80407504_fCC;
typedef struct Obj80407488_f34_f38 Obj80407488_f34_f38;
typedef struct T_fn_801D0330_obj T_fn_801D0330_obj;
typedef struct T_fn_801D0330_arg2 T_fn_801D0330_arg2;
typedef struct T_fn_801D0330_obj_fB8 T_fn_801D0330_obj_fB8;
typedef struct T_fn_801D0330_obj_fC8 T_fn_801D0330_obj_fC8;
typedef struct T_fn_801D082C_pad T_fn_801D082C_pad;
typedef struct T_fn_801D0B54_node T_fn_801D0B54_node;
typedef struct T_fn_801D0F50_temp_r3 T_fn_801D0F50_temp_r3;
typedef struct T_fn_801D1618_p T_fn_801D1618_p;
#define Obj80407488_fC8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj80407488_fC8 { Obj80407488_fC8_MEMBERS };
#define Obj80407510_fCC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x58]; \
    s32 f60;
struct Obj80407510_fCC { Obj80407510_fCC_MEMBERS };
#define Obj804074E0_fCC_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C; \
    s32 f70;
struct Obj804074E0_fCC { Obj804074E0_fCC_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define Obj80407488_f34_MEMBERS \
    u8 p0[0x38]; \
    struct Obj80407488_f34_f38 *f38;
struct Obj80407488_f34 { Obj80407488_f34_MEMBERS };
#define Obj80407504_fCC_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C;
struct Obj80407504_fCC { Obj80407504_fCC_MEMBERS };
#define Obj80407488_f34_f38_MEMBERS \
    void *f0;
struct Obj80407488_f34_f38 { Obj80407488_f34_f38_MEMBERS };
#define T_fn_801D0330_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x94]; \
    s32 f9C; \
    u8 pA0[0x18]; \
    struct T_fn_801D0330_obj_fB8 *fB8; \
    u8 pBC[0xC]; \
    struct T_fn_801D0330_obj_fC8 *fC8;
struct T_fn_801D0330_obj { T_fn_801D0330_obj_MEMBERS };
#define T_fn_801D0330_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_801D0330_arg2 { T_fn_801D0330_arg2_MEMBERS };
#define T_fn_801D0330_obj_fB8_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    u32 fF0;
struct T_fn_801D0330_obj_fB8 { T_fn_801D0330_obj_fB8_MEMBERS };
#define T_fn_801D0330_obj_fC8_MEMBERS \
    u8 p0[0xAC]; \
    s16 fAC; \
    s16 fAE;
struct T_fn_801D0330_obj_fC8 { T_fn_801D0330_obj_fC8_MEMBERS };
#define T_fn_801D082C_pad_MEMBERS \
    u8 p0[0x48]; \
    u64 f48;
struct T_fn_801D082C_pad { T_fn_801D082C_pad_MEMBERS };
#define T_fn_801D0B54_node_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x140]; \
    u32 f154; \
    struct T_fn_801D0B54_node *f158;
struct T_fn_801D0B54_node { T_fn_801D0B54_node_MEMBERS };
#define T_fn_801D0F50_temp_r3_MEMBERS \
    u8 p0[0x9C]; \
    u32 f9C;
struct T_fn_801D0F50_temp_r3 { T_fn_801D0F50_temp_r3_MEMBERS };
#define T_fn_801D1618_p_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u8 p84[0x28]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    u32 fF0;
struct T_fn_801D1618_p { T_fn_801D1618_p_MEMBERS };
extern void *lbl_80407390[];
extern void *lbl_80407488[];
extern void *lbl_804074C8[];
extern void *lbl_804074D4[];
extern void *lbl_804074E0[];
extern void *lbl_804074EC[];
extern void *lbl_804074F8[];
extern void *lbl_80407504[];
extern void *lbl_80407510[];

#pragma readonly_strings on

void fn_801D1618(Obj804074F8 *arg0);
void fn_801D1A60(Obj80407504 *arg0);
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80407390[0x28] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091000, (void *)"exec", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091001, (void *)"addinfo", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091002, (void *)"begin", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091003, (void *)"lens", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091004, (void *)"bgid", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *lbl_8056FF88;

void *fn_800A6B60(void);

void *fn_8001787C(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

typedef struct PosVelObj {
    u8 pad[0x94];
    f32 pos[2];
    u8 pad2[8];
    f32 vel[2];
    u8 pad3[0x1C];
    void *owner;
} PosVelObj;

void *fn_80095D1C(s32);

void *fn_8007F8AC(void *,s32);

M2C_UNK fn_8039E28C(s32);

void fn_8039E6D0(void *,void *,void *,s32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

M2C_UNK fn_8000CD34(s32, s32, s32);

M2C_UNK fn_800121FC(void *);

f32 fn_8039E128(f32);

void * fn_801CE104(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801CE564(void *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2);

void * fn_801CF340(void *arg0, s32 arg1, s32 arg2);

void fn_801CFE44(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801CFFB0(void *arg0, s32 arg1, f32 farg0);

void *fn_801D0128(Obj80407488 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801D020C(void *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x1009);
    arg0->f10 = ((M2C_UNK *)lbl_80407488);
    arg0->fD4 = 0;
    fn_801D020C(arg0);
    arg0->fD8 = 0;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80407390));
    return arg0;
}

void *fn_801D0194(Obj80407488 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_801D0244(void *);
    
    void *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_80407488);
        fn_801D0244(arg0);
        temp_r3 = (u8 *) arg0 + 0xD4;
        if (temp_r3 != NULL) {
            fn_802A6B00(temp_r3);
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D020C(void *arg0);

void fn_801D020C(void *arg0) {

    ((Obj80407488 *)arg0)->fC4 = 0;
    ((Obj80407488 *)arg0)->fC8 = 0;
    ((Obj80407488 *)arg0)->fCC = 0;
    ((Obj80407488 *)arg0)->fD0 = 0;
    ((Obj80407488 *)arg0)->fDC = -400.0f;
    ((Obj80407488 *)arg0)->fE0 = 400.0f;
    ((Obj80407488 *)arg0)->fE4 = 8.0f;
    ((Obj80407488 *)arg0)->fE8 = 4.0f;
}

M2C_UNK fn_80011F78(s32);
M2C_UNK fn_801D3028();

M2C_UNK fn_801D0244(void *arg0) {
    Obj80406E20V *a;
    Obj80406E20V *b;
    Obj80406E20V *c;
    Obj80406E20V *d;

    a = ((Obj80406E20V *)((Obj804074C8 *)arg0)->fC4);
    if (a != NULL) {
        a->m800074F8();
        ((Obj804074C8 *)arg0)->fC4 = NULL;
    }
    b = ((Obj80406E20V *)((Obj804074C8 *)arg0)->fC8);
    if (b != NULL) {
        b->m800074F8();
        ((Obj804074C8 *)arg0)->fC8 = NULL;
    }
    c = ((Obj80406E20V *)((Obj804074C8 *)arg0)->fCC);
    if (c != NULL) {
        c->m800074F8();
        ((Obj804074C8 *)arg0)->fCC = NULL;
    }
    d = M2C_FIELD(arg0, Obj80406E20V **, 0xD0);
    if (d != NULL) {
        d->m800074F8();
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
    }
    fn_80011F78((s32) arg0 + 0xD4);
    fn_800121FC((u8 *) arg0 + 0xD4);
    if (fn_80095D1C(0x100D) != NULL) {
        fn_801D3028();
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0007;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801D0330(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 *arg4) {
extern f32 lbl_8056F54C;
extern f32 lbl_8056F550;

s32 fn_801D0C5C(Obj80407488 *);
void fn_801CFFB0(void *,s32,f32);
Vec4Copy points[2];
f32 scale, factor;
void *obj;
void *node;
void *size;
u32 flags;
s32 result=1;
obj=fn_8007F8AC(fn_80095D1C(0x105),((T_fn_801D0B54_node *)arg1)->f0);
if(!obj || !(((T_fn_801D0330_obj *)obj)->f4&0x8000)) return 1;
if(((T_fn_801D0330_obj *)obj)->f9C==0) scale=lbl_8056F54C/(((T_fn_801D0B54_node *)arg1)->fC-((T_fn_801D0330_arg2 *)arg2)->f8);
else scale=lbl_8056F550/(((T_fn_801D0B54_node *)arg1)->fC-((T_fn_801D0330_arg2 *)arg2)->f8);
factor=100.0f/(((T_fn_801D0B54_node *)arg1)->fC-((T_fn_801D0330_arg2 *)arg2)->f8);
node=((T_fn_801D0330_obj *)obj)->fB8;
((T_fn_801D0330_obj_fB8 *)node)->fAC=319.0f-((T_fn_801D0B54_node *)arg1)->f4;
flags=((T_fn_801D0330_obj_fB8 *)node)->fF0|0x80000000;
((T_fn_801D0330_obj_fB8 *)node)->fF0=flags;
((T_fn_801D0330_obj_fB8 *)node)->fB0=225.0f-((T_fn_801D0B54_node *)arg1)->f8;
((T_fn_801D0330_obj_fB8 *)node)->fF0=flags;
((T_fn_801D0330_obj_fB8 *)node)->f9C=((T_fn_801D0330_arg2 *)arg2)->f0*factor+((T_fn_801D0B54_node *)arg1)->f4;
((T_fn_801D0330_obj_fB8 *)node)->fF0=flags;
((T_fn_801D0330_obj_fB8 *)node)->fA0=((T_fn_801D0330_arg2 *)arg2)->f4*factor+((T_fn_801D0B54_node *)arg1)->f8;
((T_fn_801D0330_obj_fB8 *)node)->fF0=flags;
((T_fn_801D0330_obj_fB8 *)node)->fBC=((T_fn_801D0B54_node *)arg1)->f10*scale;
((T_fn_801D0330_obj_fB8 *)node)->fF0=flags;
((T_fn_801D0330_obj_fB8 *)node)->fC0=((T_fn_801D0B54_node *)arg1)->f10*scale;
((T_fn_801D0330_obj_fB8 *)node)->fF0=flags;
fn_801CFFB0(((Obj80407488 *)arg0)->fCC,fn_801D0C5C((Obj80407488 *)arg0),((Obj80407488 *)arg0)->fB4);
*arg4=*arg3=0.0f;
if(((s32)((T_fn_801D0B54_node *)arg1)->f154)) {
((Obj80406E20V*)node)->m803ABC6C();
points[0].x=0.0f; points[0].y=0.0f; points[0].z=0.0f; points[0].w=1.0f;
size=((T_fn_801D0330_obj *)obj)->fC8;
Vec4Copy_Set(&points[1],((T_fn_801D0330_obj_fC8 *)size)->fAC,((T_fn_801D0330_obj_fC8 *)size)->fAE,0.0f,1.0f);
fn_8039E6D0(points,(u8*)node+0x44,points,2);
if((((T_fn_801D0B54_node *)arg1)->f154&32) && points[0].x>1.0f) { result=0; *arg3=(1.0f-points[0].x)/(factor*(((T_fn_801D0B54_node *)arg1)->f10*scale)); }
if((((T_fn_801D0B54_node *)arg1)->f154&128) && points[0].y>1.0f) { result=0; *arg4=(1.0f-points[0].y)/(factor*(((T_fn_801D0B54_node *)arg1)->f10*scale)); }
if((((T_fn_801D0B54_node *)arg1)->f154&16) && points[1].x<639.0f) { result=0; *arg3=(639.0f-points[1].x)/(factor*(((T_fn_801D0B54_node *)arg1)->f10*scale)); }
 if((((T_fn_801D0B54_node *)arg1)->f154&64) && points[1].y<479.0f) { result=0; *arg4=(479.0f-points[1].y)/(factor*(((T_fn_801D0B54_node *)arg1)->f10*scale)); }
 }
 return result;
 }
 #pragma global_optimizer reset

void fn_801D062C(Obj80407488 *arg0) {
    s32 fn_801D082C(Obj80407488 *);
    void fn_801D0B54(PosVelObj *self);
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_80011F78(s32);
    s32 flags;
    Obj80407488_fC8 *child;

    flags = ((s32)arg0->f4);
    arg0->f4 = flags & ~0x100;
    if (flags & 0x8000) {
        if (fn_801D082C(arg0) == 0) {
            arg0->f4 |= 8;
        }
        fn_801D0B54((PosVelObj *)arg0);
    }
    if (((s32)arg0->f4) & 0x100) {
        if (arg0->fD4 == 0) {
            fn_8000CD34(0x4E73, (s32) arg0 + 0xD4, 0);
        }
    } else {
        fn_80011F78((s32) arg0 + 0xD4);
    }
    child = (Obj80407488_fC8 *)arg0->fC8;
    if (child != NULL) {
        if (((s32)arg0->f4) & 2) {
            child->f4 |= 0x8000;
        } else {
            child->f4 &= ~0x8000;
        }
    }
}

void fn_801D06F0(Obj80407488 *arg0) {
void *fn_80095D1C(s32);
M2C_UNK fn_800AED0C(void *,s32,s32,s32,s32);
M2C_UNK fn_800AEDE4(void *,s32);
void fn_801D2AD8(void *,f32 *,f32);
void fn_801D2BC0(void *,f32 *,s32);
M2C_UNK fn_80360E18(s32); M2C_UNK fn_80360E3C(void); M2C_UNK fn_80360EA0(void);
s32 fn_80362980(s32); M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8039F0F0(const char *,...);
extern const char lbl_803C4E48[];
extern s32 lbl_805709A0;

u8 state[0x18]; f32 rect[4]; void *p;
if(arg0->f4&2) {
fn_80360E3C(); fn_80360E18(12);
((M2C_UNK (*)(const char *,s32,s32,s32,f32,f32,...))fn_8039F0F0)(lbl_803C4E48,(s32)arg0->f94,(s32)arg0->f98,(s32)arg0->f9C,400.0f,60.0f);
((M2C_UNK (*)(const char *,f32,f32,f32,...))fn_8039F0F0)(lbl_803C4E48+0x11,400.0f,72.0f,arg0->fB4);
fn_80360EA0();
}
if(arg0->f4&0x8000) {
fn_800AED0C(state,3,1,1,1);
fn_8039E28C(fn_80362980(lbl_805709A0));
p=fn_80095D1C(0x100D);
rect[0]=191.0f; rect[1]=129.0f; rect[2]=447.0f; rect[3]=321.0f;
if(arg0->f4&0x2000) fn_801D2BC0(p,rect,arg0->fC0);
else fn_801D2AD8(p,rect,arg0->fB4);
fn_800AEDE4(state,-1);
}
}

s32 fn_801D082C(Obj80407488 *arg0);

s32 fn_801D082C(Obj80407488 *arg0) {
    extern void *lbl_8043B948[4];
        
    extern f32 lbl_8056F538;
    extern f32 lbl_8056F53C;
    extern f32 lbl_8056F540;
    extern f32 lbl_8056F544;
    f32 fn_8037F7C4(void *, s32);
    typedef struct {
        u8 pad0[0x94];
        f32 px, py, pz;
        f32 padA0;
        f32 vx, vy;
        f32 dz;
        f32 padB0;
        f32 rot;
        u8 padB8[0x24];
        f32 minZ, maxZ;
    } Mover;
    Mover *m = (Mover *)arg0;
    struct { f32 x, y, z; } v;
    T_fn_801D082C_pad *pad;
    f32 oldY;
    f32 oldRot;

    pad = (T_fn_801D082C_pad *)lbl_8043B948[0];
    oldY = m->pz;
    oldRot = m->rot;
    if (arg0->f4 & 0x400) {
        v.x = v.y = v.z = 0.0f;
    } else {
        v.x = arg0->fE4 * -fn_8037F7C4(pad, 1);
        v.y = arg0->fE4 * fn_8037F7C4(pad, 0);
        if (arg0->f4 & 0x10) {
            if (0.0f != v.x) {
                return 0;
            }
            if (0.0f != v.y) {
                return 0;
            }
        }
        v.z = 0.0f;
        if (pad->f48 & 1) {
            if (arg0->f4 & 0x40) {
                return 0;
            }
            arg0->fCC->f64 = (u8 *)(1);
            if (!(pad->f48 & 2)) {
                v.z = arg0->fE8;
            }
        }
        if (pad->f48 & 2) {
            if (arg0->f4 & 0x40) {
                return 0;
            }
            arg0->fCC->f68 = (void *)(1);
            if (!(pad->f48 & 1)) {
                v.z = -arg0->fE8;
            }
        }
        if (pad->f48 & 0x40800) {
            if (arg0->f4 & 0x80) {
                return 0;
            }
            arg0->fCC->f78 = 1;
            if (!(pad->f48 & 0x80400)) {
                m->rot += lbl_8056F540;
            }
        }
        if (pad->f48 & 0x80400) {
            if (arg0->f4 & 0x80) {
                return 0;
            }
            arg0->fCC->f74 = 1;
            if (!(pad->f48 & 0x40800)) {
                m->rot -= lbl_8056F540;
            }
        }
    }
    m->vx = m->vx * lbl_8056F538 + v.x * (1.0f - lbl_8056F538);
    m->px += m->vx;
    m->vy = m->vy * lbl_8056F538 + v.y * (1.0f - lbl_8056F538);
    m->py += m->vy;
    m->pz += v.z;
    if (m->pz <= m->minZ) {
        m->pz = m->minZ;
    }
    if (m->pz >= m->maxZ) {
        m->pz = m->maxZ;
    }
    m->dz = m->pz - oldY;
    m->rot = m->dz * lbl_8056F53C + m->rot;
    if (m->rot < -lbl_8056F544) {
        m->rot = -lbl_8056F544;
    }
    if (m->rot > lbl_8056F544) {
        m->rot = lbl_8056F544;
    }
    if (0.0f != m->dz || oldRot != m->rot) {
        arg0->f4 |= 0x100;
    } else {
        arg0->f4 &= ~0x100;
    }
    return 1;
}

void fn_801D0B54(PosVelObj *self);

void fn_801D0B54(PosVelObj *self) {
    s32 fn_801D0330(void *, void *, void *, f32 *, f32 *);
    f32 spC;
    f32 sp8;
    f32 zero;
    s32 i;
    s32 hit;
    T_fn_801D0B54_node *node;

    zero = 0.0f;
    for (i = 0; i < 3; i++) {
        hit = 0;
        for (node = (T_fn_801D0B54_node *)M2C_FIELD(self->owner, void **, 0x34); node != NULL; node = node->f158) {
            if (fn_801D0330(self, node, self->pos, &spC, &sp8) == 0) {
                f32 dx = spC;
                f32 dy;
                if (zero != dx) {
                    self->vel[0] = zero;
                    self->pos[0] += dx;
                }
                dy = sp8;
                if (zero != dy) {
                    self->vel[1] = zero;
                    self->pos[1] += dy;
                }
                hit = 1;
            }
        }
        if (hit == 0) {
            break;
        }
    }
}

f32 fn_801D0C38(void *arg0)
{
  
  f32 new_var;
  f32 temp_f3;
  new_var = *((f32 *) (((char *) arg0) + 0x9C));
  temp_f3 = *((f32 *) (((char *) arg0) + 0xDC));
  return 100.0f * ((new_var - temp_f3) / ((*((f32 *) (((char *) arg0) + 0xE0))) - temp_f3));
  if (arg0)
  {
  }
  if (((!arg0) && (!arg0)) && (!arg0))
  {
  }
}

s32 fn_801D0C5C(Obj80407488 *arg0);

s32 fn_801D0C5C(Obj80407488 *arg0) {
    f32 fn_8039DF18(f32);
    extern f32 lbl_8056F548;

    return fn_8039DF18(arg0->fB4) < lbl_8056F548;
}

void fn_801D0C90(Obj804074C8 *arg0){
M2C_UNK fn_801D0244(void*);
void fn_801D020C(void*);
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
M2C_UNK fn_800179FC(void*,const char*,...);
M2C_UNK fn_8009429C(void*,s32*);
extern const char lbl_803C4E48[];

f32 rect[4];
s32 fail,done;
Obj80407208 *p;
u32 flags;
switch(arg0->f58){
case -1:
reset:
arg0->f58=-1;
fn_801D0244(arg0);fn_801D020C(arg0);
fail=-1;fn_8009429C(arg0,&fail);break;
case 0:
fn_801D0244(arg0);fn_801D020C(arg0);
p=(Obj80407208 *)fn_8001787C(0x168);
if(p)p=(Obj80407208 *)fn_800AEEC0(p,arg0,lbl_803C4E48+0x1C,lbl_803C4E48+0x2B,1,0,0);
arg0->fC4=p;
arg0->f58++;
case 1:
flags=((Obj803DFE00 *)arg0->fC4)->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){
fn_800179FC(arg0,lbl_803C4E48+0x3A);
goto reset;
}
arg0->f58++;
case 2:
rect[0]=191.0f;rect[1]=129.0f;rect[2]=447.0f;rect[3]=321.0f;
p=(Obj80407208 *)fn_8001787C(0x94);
if(p)p=(Obj80407208 *)fn_801CF340(p,(s32)arg0,M2C_FIELD(arg0->fC4,s32*,0x48));
arg0->fCC=p;
M2C_FIELD(p,f32*,0x4C)=0.0f;
p=(Obj80407208 *)fn_8001787C(0x60);
if(p)p=(Obj80407208 *)fn_801CE104(p,(s32)arg0,M2C_FIELD(arg0->fC4,s32*,0x48),(s32)rect);
arg0->fC8=p;
p->f5C=arg0->fD8;
arg0->f58++;
case 3:
if(((Obj803DFE00 *)arg0->fCC)->f4&0x80000000)break;
if(((Obj803DFE00 *)arg0->fC8)->f4&0x80000000)break;
p=(Obj80407208 *)arg0->fC4;
if(p){
((Obj80406E20V*)p)->m800074F8();
arg0->fC4=0;
}
done=0;fn_8009429C(arg0,&done);
break;
}
}

void fn_801D0E9C(void *arg0) {
    M2C_UNK fn_801D0244(void *);
    void fn_801D020C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D0244(arg0);
    fn_801D020C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D0EE4(Obj80407510 *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r0;

    temp_r0 = arg0->f58;
    switch (temp_r0) {
    case 0:
        ((Obj80407510_fCC *)arg0->fCC)->f60 = arg0->f38;
        arg0->f58 = arg0->f58 + 1;
        /* fallthrough */
    case 1:
        if (((Obj80407510_fCC *)arg0->fCC)->f4 & 0x20000000) {
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        return;
    }
}

void fn_801D0F50(Obj804074EC *arg0) {
    void *fn_8007F8AC(void *, s32);
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    T_fn_801D0F50_temp_r3 *temp_r3;

    if (arg0->f34 < 6) {
        temp_r3 = (T_fn_801D0F50_temp_r3 *)fn_8007F8AC(fn_80095D1C(0x105), arg0->f38);
        if (temp_r3 != NULL && temp_r3->f9C == 1U) {
            arg0->f4C = 0x40;
        } else {
            arg0->f4C = 0xF0;
        }
    }
    fn_801CE564(arg0->fC8, ((u32)arg0->f38), arg0->f3C,
                arg0->f40, arg0->f44, arg0->f48,
                arg0->f4C);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_800CC838(void *, s32, s32);

void fn_801D0FF0(Obj804074E0 *arg0) {
            
    extern const char lbl_803C4E48[];
    extern u8 lbl_8043B210[];
    void *fn_80095D1C(s32);
    void *fn_800A6B60(void);
    s32 fn_800A3B68(void *, s32, const char *, s32, s32);
    void *fn_800A3CB4(void *, s32);
    void fn_800A3CDC(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094E5C(void *, s32, s32 *);
    s32 fn_80092B6C(u64);
    s32 p44, p48;
    int list;
    void *ctx;
    s32 ok;
    Obj803EBFB0 *ent;
    s8 *p4c;
    s32 i;
    s32 v;
    Obj803ECDB8 *node;

    ctx = fn_80095D1C(0x100D);
    ok = arg0->f34 >= 6;
    p44 = ok ? arg0->f44 : 0;
    p48 = ok ? arg0->f48 : 0;
    p4c = ok ? arg0->f4C : 0;
    if (p4c == NULL || *p4c == 0) {
        ok = 0;
    }
    switch (((u32)arg0->f58)) {
    case 0: {
        s32 t;
        arg0->f4 &= ~0x2000;
        arg0->f4 &= ~0x1008;
        t = 1;
        fn_80094E5C(arg0, 0x10091003, &t);
        arg0->f58++;
        break;
    }
    case 1:
        arg0->fBC = 0.0f;
        if (arg0->f34 < 2) {
            arg0->f3C = -1.0f;
        }
        arg0->f4 &= ~0x400;
        arg0->f58++;
    case 2:
    state2:
        arg0->f58 = 2;
        fn_801CFE44(arg0->fCC, 1, 1, 1);
        ctx = fn_800A6B60();
        if (ok && ctx) {
            list = fn_800A3B68(ctx, p44, (const char *)p4c, 0, p48);
            ent = (Obj803EBFB0 *)fn_800A3CB4(ctx, list);
            if (ent == NULL) {
                fn_800179FC(arg0, lbl_803C4E48 + 0x49);
            } else {
                ent->f4 |= 0x1000;
                for (i = 0; i < 10; i++) {
                    fn_800A60B4(ent);
                    if (ent->f4 & 0x8000000) {
                        break;
                    }
                }
                if (!(ent->f4 & 0x8000000)) {
                    fn_800179FC(arg0, lbl_803C4E48 + 0x70);
                    v = -1;
                } else if (ent->f30 == 0) {
                    v = ent->f20;
                } else if (ent->f30 == 1) {
                    v = M2C_FIELD(ent, f32 *, 0x20);
                } else {
                    v = 0;
                }
                fn_800A3CDC(ctx, list);
                if (0 <= v) {
                    s32 t = v;
                    fn_8009429C(arg0, &t);
                    if (arg0->f34 >= 3 && arg0->f40 != 0) {
                        break;
                    }
                    arg0->f4 |= 0x400;
                    break;
                }
            }
        }
        if (arg0->f4 & 8) {
            s32 t = 3;
            fn_8009429C(arg0, &t);
            if (arg0->f34 >= 3 && arg0->f40 != 0) {
                break;
            }
            arg0->f4 |= 0x400;
            break;
        }
        if (!(arg0->f4 & 4) && !(arg0->f4 & 0x400) && fn_80092B6C(0x300)) {
            if (arg0->f4 & 0x20) {
                s32 t = 3;
                fn_8009429C(arg0, &t);
                if (arg0->f34 >= 3 && arg0->f40 != 0) {
                    break;
                }
                arg0->f4 |= 0x400;
                break;
            }
            ((Obj804074E0_fCC *)arg0->fCC)->f6C = 1;
            arg0->fAC = 0.0f;
            arg0->f4 |= 0x400;
            arg0->fA8 = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
            goto stateA;
        }
        if (fn_80092B6C(0xC0)) {
            ((Obj804074E0_fCC *)arg0->fCC)->f70 = 1;
            goto state14;
        }
        if ((arg0->f4 & 0x800) && fn_80092B6C(0x200020)) {
            s32 t;
            fn_8000CD34(2, 0, 0);
            t = 2;
            fn_8009429C(arg0, &t);
            arg0->f4 |= 0x400;
            break;
        }
        {
            f32 d = (f32)((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
            arg0->fBC += d;
        }
        if ((arg0->f3C >= 0.0f && arg0->fBC >= arg0->f3C) ||
            (arg0->f4 & 0x1000)) {
            s32 t = 0;
            fn_8009429C(arg0, &t);
            if (arg0->f34 >= 3 && arg0->f40 != 0) {
                break;
            }
            arg0->f4 |= 0x400;
        }
        break;
    case 0xA:
    stateA:
        arg0->f58 = 0xB;
        break;
    case 0xB: {
        s32 n;
        f32 f;
        s32 c;
        ((Obj804074E0_fCC *)arg0->fCC)->f5C = 1.0f;
        fn_801CFE44(arg0->fCC, 1, 0, 0);
        fn_8000CD34(0x4E64, 0, 0);
        c = 1;
        f = arg0->fB4;
        n = arg0->f38;
        fn_80094A88((s32)arg0, (s32)ctx, 0x100D1000, (void *)(&n), (void *)(&f), (void *)(&c));
        arg0->f58++;
        break;
    }
    case 0xC: {
        s32 t;
        M2C_FIELD(arg0, s32 *, 0xC0) = arg0->f38;
        arg0->f4 |= 0x2000;
        t = 1;
        fn_80094E5C(arg0, 0x10091003, &t);
        arg0->f58++;
        break;
    }
    case 0xD: {
        s32 t = 1;
        fn_8009429C(arg0, &t);
        break;
    }
    case 0x14:
    state14:
        arg0->f58 = 0x14;
        arg0->f4 |= 0x400;
        fn_801CFE44(arg0->fCC, 1, 1, 0);
        node = (Obj803ECDB8 *)fn_8001787C(0x8C);
        if (node) {
            enum { NormalNode = 4, ExtendedNode = 5 };
            node = (Obj803ECDB8 *)fn_800CC838(node, (s32)arg0, (arg0->f4&0x800) ? ExtendedNode : NormalNode);
        }
        arg0->fD0 = node;
        arg0->f58++;
    case 0x15:
        node = (Obj803ECDB8 *)arg0->fD0;
        if (node->f4 & 0x80000000) {
            break;
        }
        if (node) {
            ((Obj80406E20V *) node)->m800074F8();
            arg0->fD0 = NULL;
        }
        arg0->f4 &= ~0x400;
        fn_801CFE44(arg0->fCC, 1, 1, 1);
        goto state2;
    }
}
void *lbl_80407488[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D0194, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_801D062C, (void *)fn_803ABC6C, (void *)fn_801D06F0, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_804074C8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0C90 };
void *lbl_804074D4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0E9C };
void *lbl_804074E0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0FF0 };
void *lbl_804074EC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0F50 };
void *lbl_804074F8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D1618 };
void *lbl_80407504[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D1A60 };
void *lbl_80407510[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0EE4, (void *)0x00000000 };

extern const f32 lbl_80573A58;
extern const f32 lbl_80573A5C;
extern const f32 lbl_80573A60;
extern const f32 lbl_80573A64;
void fn_801D1618(Obj804074F8 *arg0){
 void *fn_80096C94(void*); s32 __cvt_fp2unsigned(f32);
 M2C_UNK fn_8009429C(void*,s32*); M2C_UNK fn_80094E5C(void*,s32,s32*);
 M2C_UNK fn_8000CD34(s32,s32,s32); void fn_801D2F90(void*);
 f32 fn_8039E128(f32);
 extern u8 lbl_8043B210[];

 s32 fail,one,done; void *manager,*p; f32 x,t,zero,unit,step;
 f32 angle;
 fn_80095D1C(0x105);manager=fn_80095D1C(0x100D);
 switch(arg0->f58){
 case 0:
 if(((volatile Obj804074F8 *)arg0)->f4&0x200){fail=-1;fn_8009429C(arg0,&fail);return;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 arg0->f4|=0x600;
 fn_801CFE44(arg0->fCC,1,0,0);
 p=fn_80096C94(((Obj80407488_f34 *)((void *)arg0->fCC->f34))->f38->f0);((T_fn_801D1618_p *)p)->fAC=320.0f;((T_fn_801D1618_p *)p)->fF0|=0x80000000;
 p=fn_80096C94(((Obj80407488_f34 *)((void *)arg0->fCC->f34))->f38->f0);((T_fn_801D1618_p *)p)->fB0=240.0f;((T_fn_801D1618_p *)p)->fF0|=0x80000000;
 p=fn_80096C94(((Obj80407488_f34 *)((void *)arg0->fCC->f34))->f38->f0);
 unit=1.0f;
 ((T_fn_801D1618_p *)p)->f74&=0xFFFFFF;((T_fn_801D1618_p *)p)->f78&=0xFFFFFF;((T_fn_801D1618_p *)p)->f7C&=0xFFFFFF;((T_fn_801D1618_p *)p)->f80&=0xFFFFFF;
 M2C_FIELD(arg0->fCC,f32*,0x5C)=unit;
 fn_801D2F90(manager);
if(arg0->f34>=1)x=arg0->f38;else x=fn_8039E128(2000.0f)-1000.0f;arg0->f94=x;
if(arg0->f34>=2)x=arg0->f3C;else x=fn_8039E128(2000.0f)-1000.0f;arg0->f98=x;
if(arg0->f34>=3)x=arg0->f40;else x=fn_8039E128(100.0f)-250.0f;arg0->f9C=x;
if(arg0->f34>=4)angle=arg0->f44;else angle=(f32)(fn_8039E128(1.0f)-2.5f);arg0->fB4=angle;
fn_801CFFB0(arg0->fCC,0,(f32)(f64)angle);
 zero=0.0f;unit=1.0f;
 arg0->fA4=zero;arg0->fA8=zero;arg0->fAC=zero;arg0->fB0=unit;arg0->fBC=zero;
 fn_8000CD34(0x4E72,0,0);arg0->f58++;
 case 1:
 step=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
 arg0->fBC+=(f32)step;
 if(arg0->fBC<12.0f)return;
 {s32 state=arg0->f58+1;arg0->fBC=0.0f;arg0->f58=state;}
 case 2:
 step=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
 arg0->fBC+=(f32)step;
 if(arg0->fBC>16.0f)arg0->fBC=16.0f;
 t=arg0->fBC*lbl_80573A58;
 M2C_FIELD(arg0->fCC,f32*,0x4C)=t;
 p=fn_80096C94(((Obj80407488_f34 *)((void *)arg0->fCC->f34))->f38->f0);
((T_fn_801D1618_p *)p)->f74=(((T_fn_801D1618_p *)p)->f74&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
((T_fn_801D1618_p *)p)->f78=(((T_fn_801D1618_p *)p)->f78&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
((T_fn_801D1618_p *)p)->f7C=(((T_fn_801D1618_p *)p)->f7C&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
((T_fn_801D1618_p *)p)->f80=(((T_fn_801D1618_p *)p)->f80&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
p=fn_80096C94(((Obj80407488_f34 *)((void *)arg0->fCC->f34))->f38->f0);((T_fn_801D1618_p *)p)->fBC=lbl_80573A60-lbl_80573A64*t;((T_fn_801D1618_p *)p)->fF0|=0x80000000;
 p=fn_80096C94(((Obj80407488_f34 *)((void *)arg0->fCC->f34))->f38->f0);((T_fn_801D1618_p *)p)->fC0=lbl_80573A60-lbl_80573A64*t;((T_fn_801D1618_p *)p)->fF0|=0x80000000;
 if(arg0->fBC<16.0f)return;
 arg0->f4|=0x8000;one=1;fn_80094E5C(arg0,0x10091003,&one);arg0->f58++;
 break;
 case 3:done=0;fn_8009429C(arg0,&done);break;
 }
}

void fn_801D1A60(Obj80407504 *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);

    s32 spC;
    s32 sp8;
    f32 v;
    f32 t;

    v = ((Obj80407504_fCC *)arg0->fCC)->f5C;
    if (arg0->f38 != 0) {
        t = v - lbl_80573A58;
        if (t <= 0.0f) {
            t = 0.0f;
            spC = 0;
            fn_8009429C(arg0, &spC);
        }
    } else {
        t = v + lbl_80573A58;
        if (t >= 1.0f) {
            t = 1.0f;
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
    }
    ((Obj80407504_fCC *)arg0->fCC)->f5C = t;
}

extern const f32 lbl_80573A58 = 0.0625f;
extern const f32 lbl_80573A5C = 255.0f;
extern const f32 lbl_80573A60 = 1.4f;
extern const f32 lbl_80573A64 = 0.4f;

/* ---- the file's static initialiser (was auto/text_801D1B10.c) ---- */

struct PmfClass_Vec3u32;
typedef void (PmfClass_Vec3u32::*Vec3u32)(); /* {0, -1, fn}: a pointer to member function */

typedef struct Unk801D1B10Entry {
    u8 pad0[0x8];
    Vec3u32 v;
} Unk801D1B10Entry;

typedef struct Unk801D1B10Table {
    Unk801D1B10Entry entries[15];
    u8 pad12C[0xC];
} Unk801D1B10Table;

extern Vec3u32 lbl_803C9750;

void fn_801D1B10(void) {
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[0].v = (*(Vec3u32 *)((u8 *)lbl_804074C8));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[1].v = (*(Vec3u32 *)((u8 *)lbl_804074D4));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[2].v = (*(Vec3u32 *)((u8 *)lbl_804074E0));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[3].v = (*(Vec3u32 *)((u8 *)lbl_804074EC));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[4].v = (*(Vec3u32 *)((u8 *)lbl_804074F8));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[5].v = (*(Vec3u32 *)((u8 *)lbl_80407504));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[6].v = (*(Vec3u32 *)((u8 *)lbl_80407510));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[7].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3144)(void) = (void (*)(void))fn_801D1B10;
#pragma force_active reset

extern const char lbl_803C4E48[152] = 
    "CAMERA(%d,%d,%d)\0"
    "FOCES (%f)\0"
    "def+ADV/CAMERA\0"
    "ADV_CAMERA.BFX\0"
    "Fail Load File\0"
    "Camera Suspend Script:module not found\0"
    "Camera Suspend Script:module not finish";

f32 lbl_8056F538 = 0.949999988f;
f32 lbl_8056F53C = 0.00800000038f;
f32 lbl_8056F540 = 0.0599999987f;
f32 lbl_8056F544 = 4.0f;
f32 lbl_8056F548 = 0.400000006f;
f32 lbl_8056F54C = 4000.0f;
f32 lbl_8056F550 = 600.0f;

} /* extern "C" */
