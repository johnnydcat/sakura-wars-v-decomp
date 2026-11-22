/* Functions from 0x801D4150 to 0x801D6D70, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801D4290_arg0: object behind fn_801D4290:arg0 (inferred from its accesses, s51) */
#define T801D4290_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8C]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    f32 fA0; \
    f32 fA4; \
    u8 pA8[0x8]; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    u8 pBC[0x8]; \
    f32 fC4; \
    u8 pC8[0x118]; \
    s32 f1E0; \
    s32 f1E4;
typedef struct T801D4290_arg0 { T801D4290_arg0_MEMBERS } T801D4290_arg0;
/* T801D42DC_arg0: object behind fn_801D42DC:arg0, fn_801D57D8:arg0 (inferred from its accesses, s51) */
#define T801D42DC_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8C]; \
    void *f94; \
    void *f98; \
    void *f9C; \
    u8 pA0[0x140]; \
    void *f1E0; \
    void *f1E4;
typedef struct T801D42DC_arg0 { T801D42DC_arg0_MEMBERS } T801D42DC_arg0;
/* T801D4A54_o: object behind fn_801D4A54:flags, fn_801D4A54:o, fn_801D5278:flags, fn_801D67D0:flags (+2 more) (inferred from its accesses, s51) */
#define T801D4A54_o_MEMBERS \
    u8 p0[0x38]; \
    struct T801D4A54_o_f38 *f38; \
    u8 p3C[0x60]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x18]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    u32 fF0;
typedef struct T801D4A54_o { T801D4A54_o_MEMBERS } T801D4A54_o;
/* T801D4B58_t: object behind fn_801D4B58:o0, fn_801D4B58:o1, fn_801D4B58:o2, fn_801D4B58:o3 (+2 more) (inferred from its accesses, s51) */
#define T801D4B58_t_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801D4B58_t { T801D4B58_t_MEMBERS } T801D4B58_t;
/* T801D5278_p: object behind fn_801D5278:p (inferred from its accesses, s51) */
#define T801D5278_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C;
typedef struct T801D5278_p { T801D5278_p_MEMBERS } T801D5278_p;
/* T801D5818_o: object behind fn_801D5818:o (inferred from its accesses, s51) */
#define T801D5818_o_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    f32 f44; \
    s32 f48;
typedef struct T801D5818_o { T801D5818_o_MEMBERS } T801D5818_o;
/* T801D6A14_obj: object behind fn_801D67D0:temp_r3, fn_801D6A14:obj (inferred from its accesses, s51) */
#define T801D6A14_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x30]; \
    s32 fD4; \
    u8 pD8[0x18]; \
    s32 fF0;
typedef struct T801D6A14_obj { T801D6A14_obj_MEMBERS } T801D6A14_obj;
/* S801D4B58: first parameter of fn_801D4B58 */
#define S801D4B58_MEMBERS \
    u8 p0[0xD0]; \
    T801D4B58_t *fD0; \
    T801D4B58_t *fD4; \
    T801D4B58_t *fD8; \
    T801D4B58_t *fDC; \
    T801D4B58_t *fE0;
typedef struct S801D4B58 { S801D4B58_MEMBERS } S801D4B58;
/* S801D5200: first parameter of fn_801D5200, fn_801D6B94 */
#define S801D5200_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC0]; \
    f32 fC8;
typedef struct S801D5200 { S801D5200_MEMBERS } S801D5200;
/* S801D6934: first parameter of fn_801D6934 */
#define S801D6934_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0xBC]; \
    f32 fC4; \
    u8 pC8[0x4]; \
    f32 fCC;
typedef struct S801D6934 { S801D6934_MEMBERS } S801D6934;
/* Obj804079E8: vtable lbl_804079E8 (auto/text_801D4150.c) */
#define Obj804079E8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T801D5278_p *f94; \
    T801D5278_p *f98; \
    T801D5278_p *f9C; \
    u8 pA0[0x140]; \
    T801D5278_p *f1E0; \
    T801D5278_p *f1E4;
typedef struct Obj804079E8 { Obj804079E8_MEMBERS } Obj804079E8;
/* Obj80407A00: vtable lbl_80407A00 (auto/text_801D4150.c) */
#define Obj80407A00_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0xC]; \
    s32 f58; \
    u8 p5C[0x38]; \
    void *f94; \
    u8 p98[0x4]; \
    void *f9C; \
    u8 pA0[0x4]; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x8]; \
    f32 fCC; \
    u8 pD0[0x14]; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    f32 fF0; \
    u8 pF4[0xE0]; \
    s32 f1D4; \
    u8 p1D8[0x4]; \
    s32 f1DC; \
    u8 *f1E0; \
    u8 p1E4[0x10]; \
    s32 f1F4;
typedef struct Obj80407A00 { Obj80407A00_MEMBERS } Obj80407A00;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T801D4A54_o_f38 T801D4A54_o_f38;
typedef struct Obj803DFE00_f40 Obj803DFE00_f40;
typedef struct Obj803DFE00_f38 Obj803DFE00_f38;
typedef struct T_StrRef_release_obj T_StrRef_release_obj;
typedef struct T_fn_801D4A54_obj T_fn_801D4A54_obj;
typedef struct T_fn_801D67D0_temp_r3_2 T_fn_801D67D0_temp_r3_2;
typedef struct T_801D4150_7 T_801D4150_7;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T801D4A54_o_f38_MEMBERS \
    s32 f0; \
    u8 p4[0x10]; \
    s32 f14; \
    u8 p18[0x4]; \
    void *f1C;
struct T801D4A54_o_f38 { T801D4A54_o_f38_MEMBERS };
#define Obj803DFE00_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803DFE00_f40 { Obj803DFE00_f40_MEMBERS };
#define Obj803DFE00_f38_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct Obj803DFE00_f38 { Obj803DFE00_f38_MEMBERS };
#define T_StrRef_release_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_StrRef_release_obj { T_StrRef_release_obj_MEMBERS };
#define T_fn_801D4A54_obj_MEMBERS \
    u8 p0[0xB8]; \
    struct T801D4A54_o *fB8;
struct T_fn_801D4A54_obj { T_fn_801D4A54_obj_MEMBERS };
#define T_fn_801D67D0_temp_r3_2_MEMBERS \
    u8 p0[0xF8]; \
    f32 fF8; \
    f32 fFC;
struct T_fn_801D67D0_temp_r3_2 { T_fn_801D67D0_temp_r3_2_MEMBERS };
#define T_801D4150_7_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    f32 f38;
struct T_801D4150_7 { T_801D4150_7_MEMBERS };
extern void *lbl_80407778[];
extern void *lbl_804078C8[];
extern void *lbl_804079A8[];
extern void *lbl_804079E8[];
extern void *lbl_804079F4[];
extern void *lbl_80407A00[];

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80407778[0x54] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000020, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000050, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000003, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000006, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000007, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x00000001, (void *)0x00000070, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000002, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000003, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000 };
#pragma readonly_strings on
void *lbl_804078C8[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10051000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
static inline f32 FrameStep801D5818(void) {
    extern M2C_UNK lbl_8043B210[24];
    return (f32)(u32)lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
}
typedef struct Vtx801D6B94 { f32 x, y, z; u32 color; } Vtx801D6B94;
s32 strlen(const char *);
s32 fn_803ACD98(void **, const char *, s32, s32);
void fn_8037D0E8(void *, s32);
static inline void StrRef_init(void **self, const char *s) {
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *) ret;
}
static inline void StrRef_release(void **self) {
    s32 count;
    T_StrRef_release_obj *obj;

    obj = (T_StrRef_release_obj *)*self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

M2C_UNK fn_80011F78(s32);
M2C_UNK fn_800121FC(s32);

typedef struct Obj801D4150 {
    u8 pad0[0xBC];
    f32 unkBC;
    f32 unkC0;
    u8 padC4[0x20];
    f32 unkE4[4];
} Obj801D4150;
f32 fn_801D6A84(Obj801D4150*);
void fn_801D47D4(s32);

void *fn_801D4150(Obj804079A8 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void fn_801D4290(void *);
    void fn_801D48D8(Obj804079A8 *);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_800711B0();
    void fn_80007584();

    fn_80093C3C(arg0, arg1, 0x1005);
    arg0->f10 = ((M2C_UNK *)lbl_804079A8);
    fn_80215630((u8 *) arg0 + 0xD0, fn_800711B0, fn_80007584, 4, 5);
    arg0->f1F0 = 0;
    arg0->f1F4 = 0;
    fn_801D4290(arg0);
    fn_801D48D8(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_804078C8));
    arg0->f1F8 = 0;
    arg0->f0 = 0x504C4141;
    return arg0;
}

void *fn_801D41F4(Obj804079A8 *arg0, s32 arg1) {
    M2C_UNK fn_801D42DC(void *);
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80007584();

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_804079A8);
        fn_801D42DC(arg0);
        if ((u8 *) arg0 + 0x1F4 != NULL) {
            fn_802A6B00((u8 *) arg0 + 0x1F4);
        }
        if ((u8 *) arg0 + 0x1F0 != NULL) {
            fn_802A6B00((u8 *) arg0 + 0x1F0);
        }
        fn_80215728((u8 *) arg0 + 0xD0, fn_80007584, 4, 5);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D4290(void *arg0) {

    ((T801D4290_arg0 *)arg0)->f94 = 0;
    ((T801D4290_arg0 *)arg0)->f98 = 0;
    ((T801D4290_arg0 *)arg0)->f9C = 0;
    ((T801D4290_arg0 *)arg0)->fA4 = 0.0f;
    ((T801D4290_arg0 *)arg0)->fA0 = 0.0f;
    ((T801D4290_arg0 *)arg0)->fC4 = 0.0f;
    ((T801D4290_arg0 *)arg0)->fB0 = 0.0399999991f;
    ((T801D4290_arg0 *)arg0)->fB4 = 0.200000003f;
    ((T801D4290_arg0 *)arg0)->fB8 = 0.0f;
    ((T801D4290_arg0 *)arg0)->f1E0 = 0;
    ((T801D4290_arg0 *)arg0)->f1E4 = 0;
    ((T801D4290_arg0 *)arg0)->f4 = ((T801D4290_arg0 *)arg0)->f4 & 0xFFFF0000;
}

M2C_UNK fn_801D42DC(void *arg0) {
Obj803DFE00V *a,*b,*c,*d,*e;
a=((Obj803DFE00V *)((T801D42DC_arg0 *)arg0)->f94);
if(a) { a->m800074F8(); ((T801D42DC_arg0 *)arg0)->f94=0; }
b=((Obj803DFE00V *)((T801D42DC_arg0 *)arg0)->f98);
if(b) { b->m800074F8(); ((T801D42DC_arg0 *)arg0)->f98=0; }
c=((Obj803DFE00V *)((T801D42DC_arg0 *)arg0)->f9C);
if(c) { c->m800074F8(); ((T801D42DC_arg0 *)arg0)->f9C=0; }
d=((Obj803DFE00V *)((T801D42DC_arg0 *)arg0)->f1E0);
if(d) { d->m800074F8(); ((T801D42DC_arg0 *)arg0)->f1E0=0; }
e=((Obj803DFE00V *)((T801D42DC_arg0 *)arg0)->f1E4);
if(e) { e->m800074F8(); ((T801D42DC_arg0 *)arg0)->f1E4=0; }
fn_80011F78((s32)((u8 *)arg0+0x1F0));
fn_800121FC((s32)arg0+0x1F0);
fn_80011F78((s32)((u8 *)arg0+0x1F4));
fn_800121FC((s32)arg0+0x1F4);
((T801D42DC_arg0 *)arg0)->f4&=0xFFFF0000;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
f32 fn_801D43E8(Obj80407A00 *arg0) {
 s32 fn_80092B34(u64);
 u8 fn_80092D70(s32);
 f32 fn_80092C14(s32);
 f32 fn_8039DF18(f32);
 void fn_80096D40(void*,s32,s32*);
 void fn_8000CD34(s32,void*,s32);
 
 s32 spC,sp8;
 f32 current,target,low,high,rate,result;
 f32 upper,lower;
 s32 mode;
 s32 a,b;
 u32 flags;
 current=fn_801D6A84((Obj801D4150*)arg0);
 a=fn_80092B34(1); b=fn_80092B34(2);
 mode=fn_80092D70(0);
 if(mode==1)goto input1; /* goto ladder: a switch compiles to a different compare sequence */
 if(mode==2)goto input2;
 goto inputDefault;
input1: target=fn_80092C14(0);goto inputDone;
input2: target=fn_80092C14(2);goto inputDone;
inputDefault: target=0.0f;
inputDone:
 if((a && b)||(!a&&!b)) {
 arg0->fB8=0.0f;
 if(fn_8039DF18(target)<0.1875f) {
 fn_801D47D4((s32)arg0);
 if(arg0->f4&0x2000) {
 upper=current+arg0->fB4;
 lower=current-arg0->fB4;
 if(target>upper)target=upper;
 if(target<lower)target=lower;
 }
 } else {
 spC=4;
 fn_80096D40(((T801D4A54_o *)arg0->f94)->f38->f1C,3,&spC);
 flags=arg0->f4&~0x2000;
 arg0->f4=flags;
 if(target>0.0f) {
 arg0->f4=flags&~0x800;
 if(!(flags&0x1000)) {
 fn_801D47D4((s32)arg0);fn_8000CD34(25,(u8*)arg0+0x1F4,0);
 if(arg0->f1F4)arg0->f4|=0x1000;
 }
 } else {
 arg0->f4=flags&~0x1000;
 if(!(flags&0x800)) {
 fn_801D47D4((s32)arg0);fn_8000CD34(26,(u8*)arg0+0x1F4,0);
 if(arg0->f1F4)arg0->f4|=0x800;
 }
 }
 }
 } else {
 sp8=4;
 fn_80096D40(((T801D4A54_o *)arg0->f94)->f38->f1C,3,&sp8);
 flags=arg0->f4|0x2000;
 arg0->f4=flags;
 if(a) {
 arg0->f4=flags&~0x800;
 if(!(flags&0x1000)) {
 fn_801D47D4((s32)arg0);fn_8000CD34(25,(u8*)arg0+0x1F4,0);
 if(arg0->f1F4)arg0->f4|=0x1000;
 }
 if(arg0->fB8<0.0f)arg0->fB8=0.0f;
 arg0->fB8+=arg0->fB0;
 } else {
 arg0->f4=flags&~0x1000;
 if(!(flags&0x800)) {
 fn_801D47D4((s32)arg0);fn_8000CD34(26,(u8*)arg0+0x1F4,0);
 if(arg0->f1F4)arg0->f4|=0x800;
 }
 if(arg0->fB8>0.0f)arg0->fB8=0.0f;
 arg0->fB8-=arg0->fB0;
 }
 target=current+arg0->fB8;
 }
 if(arg0->f4&0x2000)rate=arg0->fAC;
 else rate=arg0->fA8;
 high=arg0->fC0;low=arg0->fBC;
 result=rate*(target-current)+current;
 if(result>high)result=high;
 if(result<low)result=low;
 return result;
}
#pragma global_optimizer reset

static inline f32 clamp801D(f32 val) {
    if (val > 1.0f) {
        val = 1.0f;
    }
    if (val < -1.0f) {
        val = -1.0f;
    }
    return val;
}

void fn_801D472C(Obj801D4150 *arg0, s32 *arg1, s32 *arg2, f32 arg3) {

    s32 i;
    f32 lo;

    *arg1 = 1;
    for (i = 0; i < 4; i++) {
        if (arg3 >= arg0->unkE4[i]) {
            break;
        }
        *arg1 = *arg1 + 1;
    }
    lo = arg0->unkBC;
    *arg2 = -33.0f * ((arg3 - lo) / (arg0->unkC0 - lo)) + 32.0f;
}

void fn_801D47D4(s32 arg0) {
    M2C_UNK fn_80011F78(s32);
    fn_80011F78(arg0 + 0x1F4);
    ((Obj80407A00 *)arg0)->f4 = (s32) (((Obj80407A00 *)arg0)->f4 & 0xFFFFE7FF);
}

void fn_801D4810(Obj804079A8 *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4) {

    f32 lo;

    arg0->fC0 = clamp801D(1.0f - arg3);
    arg0->fBC = clamp801D(-1.0f - arg3);
    arg0->fA8 = 0.300000012f * arg4;
    arg0->fAC = 0.0399999991f * arg4;
    if (arg1 != 0) {
        lo = arg0->fBC;
        arg0->f1E8 = ((f32) arg2 - 32.0f) / -33.0f * (arg0->fC0 - lo) + lo;
        arg0->f1EC = 1;
    }
}

void fn_801D48D8(Obj804079A8 *arg0) {

    arg0->fC0 = (f32) 1.0f;
    arg0->fBC = (f32) -1.0f;
    arg0->fA8 = (f32) 0.300000012f;
    arg0->fAC = (f32) 0.0399999991f;
    arg0->f1D4 = 0;
    arg0->f1E8 = (f32) 0.0f;
    arg0->f1EC = 0;
}

s32 fn_801D4910(Obj80407A00 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    void fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C4FFC[];

    if (arg0->f1D4 >= 8) {
        fn_800179FC(arg0, lbl_803C4FFC);
        return 0;
    }
    M2C_FIELD((u8 *) arg0 + arg0->f1D4 * 0x1C, s32 *, 0xF4) = arg1;
    M2C_FIELD((u8 *) arg0 + arg0->f1D4 * 0x1C, f32 *, 0xF8) = arg2;
    M2C_FIELD((u8 *) arg0 + arg0->f1D4 * 0x1C, f32 *, 0xFC) = arg5;
    M2C_FIELD((u8 *) arg0 + arg0->f1D4 * 0x1C, f32 *, 0x100) = arg3;
    M2C_FIELD((u8 *) arg0 + arg0->f1D4 * 0x1C, f32 *, 0x104) = arg6;
    M2C_FIELD((u8 *) arg0 + arg0->f1D4 * 0x1C, f32 *, 0x108) = arg4;
    M2C_FIELD((u8 *) arg0 + arg0->f1D4 * 0x1C, f32 *, 0x10C) = arg7;
    arg0->f1D4 += 1;
    return 1;
}

void fn_801D49CC(Obj801D4150 *arg0) {
    f32 fn_801D6A84(Obj801D4150 *);
    M2C_UNK fn_80360E18(s32);
    M2C_UNK fn_80360E3C(void);
    M2C_UNK fn_80360EA0(void);
    M2C_UNK fn_8039F0F0(f32, f32, const char *, ...);
    extern const char lbl_803C4FFC[];

    s32 spC;
    s32 sp8;

    if ((((Obj804079A8 *)arg0)->f1F8 != 0) && ((s32)((Obj804079A8 *)arg0)->f4 & 0x20)) {
        fn_801D472C(arg0, &spC, &sp8, fn_801D6A84(arg0));
        fn_80360E3C();
        fn_80360E18(0xE);
        fn_8039F0F0(480.0f, 360.0f, lbl_803C4FFC + 0x18, spC, sp8);
        fn_80360EA0();
    }
}

void fn_801D4A54(void *arg0, f32 t) {
    typedef struct {
        s32 id;
        f32 x0, x1;
        f32 y0, y1;
        f32 s0, s1;
    } Entry;
    M2C_UNK fn_80095D1C(s32);
    void *fn_8007F8AC(M2C_UNK, s32);
    u8 *p;
    M2C_UNK mgr;
    s32 i;
    T_fn_801D4A54_obj *obj;
    T801D4A54_o *o;
    f32 x0, y0, s0;
 f32 x1,y1,s1;
    f32 x,y,s;
 u32 flags;

    if (((Obj80407A00 *)arg0)->f1D4 != 0) {
        mgr = fn_80095D1C(0x105);
        t = (t - ((Obj80407A00 *)arg0)->fBC) / (((Obj80407A00 *)arg0)->fC0 - ((Obj80407A00 *)arg0)->fBC);
        p = (u8 *)arg0;
        for (i = 0; i < ((Obj80407A00 *)arg0)->f1D4; p += 0x1C, i++) {
            Entry *e = (Entry *)(p + 0xF4);
            obj = (T_fn_801D4A54_obj *)fn_8007F8AC(mgr, e->id);
            if (obj != NULL) {
                x1=e->x1; x0=e->x0;
                x = t * (x1 - x0) + x0;
                y1=e->y1; y0=e->y0;
                y = t * (y1 - y0) + y0;
                s1=e->s1; s0=e->s0;
                s = t * (s1 - s0) + s0;
                o = obj->fB8;
                o->f9C = x;
                flags = o->fF0;
                o->fA0 = y;
                o->fBC = s;
                o->fC0 = s;
                o->fF0=flags|0x80000000;
            }
        }
    }
}

void fn_801D4B58(S801D4B58 *arg0, s32 arg1, const char *arg2, const char *arg3, const char *arg4, const char *arg5, const char *arg6) {
    void fn_8008F8D0(void **, void **, s32);
    void fn_801D98C0(void **, void *);
    extern void *lbl_8056FC10;
    void *s0, *c0, *o0;
    void *s1, *c1, *o1;
    void *s2, *c2, *o2;
    void *s3, *c3, *o3;
    void *s4, *c4, *o4;
    T801D4B58_t *t;

    StrRef_init(&s0, arg2);
    fn_8008F8D0(&c0, &s0, arg1);
    fn_801D98C0(&o0, c0 != NULL ? (u8 *)c0 + 0xC : lbl_8056FC10);
    StrRef_release((void **)((u8 *)arg0 + 0xD0));
    t = (T801D4B58_t *)o0;
    if (t != NULL) t->f8++;
    arg0->fD0 = (T801D4B58_t *)t;
    StrRef_release(&o0);
    StrRef_release(&c0);
    StrRef_release(&s0);

    StrRef_init(&s1, arg3);
    fn_8008F8D0(&c1, &s1, arg1);
    fn_801D98C0(&o1, c1 != NULL ? (u8 *)c1 + 0xC : lbl_8056FC10);
    StrRef_release((void **)((u8 *)arg0 + 0xD4));
    t = (T801D4B58_t *)o1;
    if (t != NULL) t->f8++;
    arg0->fD4 = (T801D4B58_t *)t;
    StrRef_release(&o1);
    StrRef_release(&c1);
    StrRef_release(&s1);

    StrRef_init(&s2, arg4);
    fn_8008F8D0(&c2, &s2, arg1);
    fn_801D98C0(&o2, c2 != NULL ? (u8 *)c2 + 0xC : lbl_8056FC10);
    StrRef_release((void **)((u8 *)arg0 + 0xD8));
    t = (T801D4B58_t *)o2;
    if (t != NULL) t->f8++;
    arg0->fD8 = (T801D4B58_t *)t;
    StrRef_release(&o2);
    StrRef_release(&c2);
    StrRef_release(&s2);

    StrRef_init(&s3, arg5);
    fn_8008F8D0(&c3, &s3, arg1);
    fn_801D98C0(&o3, c3 != NULL ? (u8 *)c3 + 0xC : lbl_8056FC10);
    StrRef_release((void **)((u8 *)arg0 + 0xDC));
    t = (T801D4B58_t *)o3;
    if (t != NULL) t->f8++;
    arg0->fDC = (T801D4B58_t *)t;
    StrRef_release(&o3);
    StrRef_release(&c3);
    StrRef_release(&s3);

    StrRef_init(&s4, arg6);
    fn_8008F8D0(&c4, &s4, arg1);
    fn_801D98C0(&o4, c4 != NULL ? (u8 *)c4 + 0xC : lbl_8056FC10);
    StrRef_release((void **)((u8 *)arg0 + 0xE0));
    t = (T801D4B58_t *)o4;
    if (t != NULL) t->f8++;
    arg0->fE0 = (T801D4B58_t *)t;
    StrRef_release(&o4);
    StrRef_release(&c4);
    StrRef_release(&s4);
}
s32 fn_801D5200(Obj801D4150 *arg0, f32 *arg1) {
    f32 fn_801D6A84(Obj801D4150 *);

    f32 val;
    s32 ret;
    f32 lo;

    val = 0.0f;
    ret = 0;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20) {
        val = fn_801D6A84(arg0);
        ret = 1;
    }
    lo = arg0->unkBC;
    *arg1 = 2.0f * ((val - lo) / (arg0->unkC0 - lo)) - 1.0f;
    return ret;
}

#pragma push
void fn_801D5278(Obj804079E8 *arg0) {
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);
void *fn_800985C4(void*,void*,s32,s32,const char*);
void *fn_80097D50(void*,void*,s32,s32,const char*);
void *fn_80098C14(void*,void*,s32,s32);
void *fn_800B82D0(void*,void*,s32,s32);
s32 fn_800A8C9C(s32,u32,s32);
s32 fn_800A8D38(s32,u32,s32,s32);
void fn_8009625C(void*,s32,void*,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
s32 fn_80095D1C(s32);
void fn_800179FC(void*,const char*,...);
M2C_UNK fn_8009429C(void*,s32*);
extern const char lbl_803C4FFC[];

void *fn_801D6E34(void *,void *); void fn_801D6F6C(void *,s32,s32);
void *fn_801D73BC(void *,void *); void fn_801D74F8(void *,s32);
void fn_801D6B84(s32,s32);
void fn_80096DC8(s32,s32,void *,void *);
s32 fail; void (*callback)(s32,s32); void *context; s32 done;
void *p;
s32 spr,tex,data,res,gtpa;
s32 spr2,tex2; s32 spr3,tex3;
u32 flags;
switch(arg0->f58) {
case -1:
reset:
arg0->f58=-1;
fn_801D42DC(arg0);fn_801D4290(arg0);
fail=-1;fn_8009429C(arg0,&fail);
break;
case 0:
fn_801D42DC(arg0);fn_801D4290(arg0);
p=fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,lbl_803C4FFC+0x1E,lbl_803C4FFC+0x2B,1,0,0);
arg0->f98=(T801D5278_p *)p;
arg0->f58++;
case 1:
flags=arg0->f98->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)) {
fn_800179FC(arg0,lbl_803C4FFC+0x39);goto reset;
}
arg0->f58++;
case 2:
p=fn_8001787C(0x164);
if(p)p=fn_80097004(p,arg0,12);
arg0->f94=(T801D5278_p *)p;
p=arg0->f98;
spr=fn_800A8C9C(((T801D5278_p *)p)->f48,0x48535052,((T801D5278_p *)p)->f4C);
p=arg0->f98;
tex=fn_800A8C9C(((T801D5278_p *)p)->f48,0x48544558,((T801D5278_p *)p)->f4C);
if(!spr || !tex) {fn_800179FC(arg0,lbl_803C4FFC+0x48);goto reset;}
p=fn_8001787C(0x3C);
if(p)p=fn_800985C4(p,arg0,spr,tex,lbl_803C4FFC+0x54);
fn_8009625C(arg0->f94->f40,0,p,1);
p=arg0->f98;
data=fn_800A8C9C(((T801D5278_p *)p)->f48,0x41424441,((T801D5278_p *)p)->f4C);
p=arg0->f98;
res=fn_800A8C9C(((T801D5278_p *)p)->f48,0x41425253,((T801D5278_p *)p)->f4C);
if(!data || !res) {fn_800179FC(arg0,lbl_803C4FFC+0x48);goto reset;}
p=fn_8001787C(0x3C);
if(p)p=fn_80097D50(p,arg0,data,res,lbl_803C4FFC+0x54);
fn_8009625C(arg0->f94->f40,1,p,1);
p=arg0->f98;
gtpa=fn_800A8C9C(((T801D5278_p *)p)->f48,0x47545041,((T801D5278_p *)p)->f4C);
if(!gtpa) {fn_800179FC(arg0,lbl_803C4FFC+0x48);goto reset;}
p=fn_8001787C(0x40);
if(p)p=fn_80098C14(p,arg0,gtpa,0);
fn_8009625C(arg0->f94->f40,2,p,1);
p=arg0->f98;
spr2=fn_800A8D38(((T801D5278_p *)p)->f48,0x48535052,1,((T801D5278_p *)p)->f4C);
p=arg0->f98;
tex2=fn_800A8D38(((T801D5278_p *)p)->f48,0x48544558,1,((T801D5278_p *)p)->f4C);
if(!spr2 || !tex2) {fn_800179FC(arg0,lbl_803C4FFC+0x48);goto reset;}
p=fn_8001787C(0x3C);
if(p)p=fn_800985C4(p,arg0,spr2,tex2,lbl_803C4FFC+0x54);
fn_8009625C(arg0->f94->f40,3,p,1);
p=arg0->f98;
spr3=fn_800A8D38(((T801D5278_p *)p)->f48,0x48535052,1,((T801D5278_p *)p)->f4C);
p=arg0->f98;
tex3=fn_800A8D38(((T801D5278_p *)p)->f48,0x48544558,1,((T801D5278_p *)p)->f4C);
if(!spr3 || !tex3) {fn_800179FC(arg0,lbl_803C4FFC+0x48);goto reset;}
p=fn_8001787C(0x5C);
if(p)p=fn_800B82D0(p,arg0,spr3,tex3);
arg0->f1E4=(T801D5278_p *)p;
arg0->f58++;
case 3:
p=arg0->f94;
if(((Obj803DFE00_f40 *)((T801D5278_p *)p)->f40)->f4&0x80000000)break;
if(arg0->f1E4->f4&0x80000000)break;
p=fn_8001787C(0x4C);
if(p)p=fn_801D6E34(p,arg0);
arg0->f1E0=(T801D5278_p *)p;
fn_801D6F6C(arg0->f1E0,((s32)arg0->f1E4),fn_80095D1C(0x1000));
p=arg0->f98;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->f98=0;
}
fn_800972B8(arg0->f94,12,((u8 *)lbl_80407778),0x50,3);
p=fn_8001787C(0x60);
if(p)p=fn_801D73BC(p,arg0);
arg0->f9C=(T801D5278_p *)p;
fn_801D74F8(p,((Obj803DFE00_f38 *)arg0->f94->f38)->f8);
context=arg0; callback=fn_801D6B84;
fn_80096DC8(((Obj803DFE00_f38 *)arg0->f94->f38)->fC,0x100,&callback,&context);
done=0;fn_8009429C(arg0,&done);
break;
}
}
#pragma pop
void fn_801D57D8(void *arg0) {
    M2C_UNK fn_801D42DC(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D42DC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D6A14(Obj801D4150 *arg0, f32 arg1);
#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801D5818(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009429C(void *, s32 *);
    void fn_80096D40(void *, s32, s32 *);
    void fn_8000CD34(s32, void *, s32);
    extern void *lbl_8056FC10;
    void fn_801D67D0(Obj80407A00 *, f32, f32);
    f32 fn_801D6AFC(Obj801D4150 *);
    M2C_UNK fn_80096C94(s32);
    void fn_80096DC8(s32, s32, void *, void *);
    void fn_80011FAC(void *, f32);
    s32 fn_80092B6C(u64);
    void fn_800BDB64(s32);
    f32 fn_8039E128(f32);
    f32 fn_8039DF18(f32);
    f32 fn_8039DFA8(s32);
    extern M2C_UNK lbl_8043B210[24];

    f32 old, x, y;
    struct {f32 value;} normalized;
    struct {f32 value;} shake;
    s32 sp;
    s32 idx1, extra1, idx2, extra2, idx3, extra3;
#define F(off) M2C_FIELD(arg0, f32 *, off)
#define I(off) M2C_FIELD(arg0, s32 *, off)
#define U(off) M2C_FIELD(arg0, u32 *, off)
#define DT FrameStep801D5818()
s32 v1;
s32 w1;
s32 v2;
s32 v3;
s32 v4;
s32 v5;
s32 v6;
s32 v7;
s32 v8;
s32 v9;
s32 v10;
s32 v11;
s32 v12;
s32 v13;
s32 v14;
s32 v15;
s32 v16;
s32 v17;
f32 fv1;
s32 v18;
s32 v19;
s32 w2;
s32 v20;
s32 w3;
s32 v21;
s32 w4;
f32 fv2;
s32 v22;
s32 v23;
s32 v24;
s32 v25;
f32 fv3;
s32 v26;
s32 v27;
s32 v28;
s32 v29;
s32 v30;
s32 v31;
s32 v32;
s32 v33;
s32 v34;
s32 v35;
f32 fv4;
s32 v36;
f32 fv5;
s32 v37;
s32 v38;
s32 v39;
s32 v40;
s32 v41;
s32 v42;
s32 v43;
s32 v44;
s32 v45;
s32 v46;
    f32 lo;
    f32 c0;
    f32 d;
    f32 e0, t3, t2, lo2, hi, e2, e1, t1, t0;
    s32 a;
    s32 b;
    s32 i;
    s32 w;
    struct {s32 value;} choice;
    struct {s32 *p;} output;
    void *p;
    u8 *o;

    a = fn_80095D1C(0x1000);
    b = fn_80095D1C(0x1002);
    switch (((Obj80407A00 *)arg0)->f58) {
    case -1:
        ((Obj80407A00 *)arg0)->f58 = -1;
        i = fn_80095D1C(0x1000);
        v1 = 1;
        fn_800943B0(i, 0x10001002, &v1);
        w1 = 0;
        fn_8009429C(arg0, &w1);
        break;
    case 0:
        ((Obj80407A00 *)arg0)->f4 &= 0xFFFF0000;
        for (i = 0; i < 12; i++) {
            v2 = 3;
            fn_80096D40(((void **)((T801D4A54_o *)((Obj80407A00 *)arg0)->f94)->f38)[i], 3, &v2);
        }
        t0=((f32)((Obj80407A00 *)arg0)->f3C-32.0f)/-33.0f;
        /* register allocation: e0 (with the hi-lo temp) is computed before the other three quotients; e1/e2 are named, the last product is not */
        hi=((Obj80407A00 *)arg0)->fC0; lo2=((Obj80407A00 *)arg0)->fBC;
        e0=t0*(hi-lo2)+lo2;
        t1=((f32)((Obj80407A00 *)arg0)->f40-32.0f)/-33.0f;
        t2=((f32)((Obj80407A00 *)arg0)->f44-32.0f)/-33.0f;
        t3=((f32)((Obj80407A00 *)arg0)->f48-32.0f)/-33.0f;
        e1=t1*(hi-lo2)+lo2; e2=t2*(hi-lo2)+lo2; ((Obj80407A00 *)arg0)->fE4=e0; ((Obj80407A00 *)arg0)->fE8=e1; ((Obj80407A00 *)arg0)->fEC=e2; ((Obj80407A00 *)arg0)->fF0=t3*(hi-lo2)+lo2; 
        fn_801D6A14((Obj801D4150 *)arg0, 0.0f);
        ((T_801D4150_7 *)((Obj80407A00 *)arg0)->f9C)->f38 = ((Obj80407A00 *)arg0)->f38;
        ((T_801D4150_7 *)((Obj80407A00 *)arg0)->f9C)->f4 |= 0x4000;
        ((Obj80407A00 *)arg0)->f58++;
#define T(n) (((void **)((T801D4A54_o *)((Obj80407A00 *)arg0)->f94)->f38)[n])
    case 1:
        v3 = 0; fn_80096D40(T(1), 2, &v3);
        v4 = 0; fn_80096D40(T(1), 3, &v4);
        v5 = 3; fn_80096D40(T(4), 2, &v5);
        v6 = 0; fn_80096D40(T(4), 3, &v6);
        v7 = 6; fn_80096D40(T(5), 2, &v7);
        v8 = 0; fn_80096D40(T(5), 3, &v8);
        v9 = 6; fn_80096D40(T(5), 2, &v9);
        v10 = 0; fn_80096D40(T(11), 3, &v10);
        v11 = 0; fn_80096D40(T(8), 3, &v11);
        x=fn_801D6A84((Obj801D4150 *)arg0);
        output.p=(s32 *)((u8 *)arg0 + 0x1DC);
        fn_801D472C((Obj801D4150 *)arg0, output.p, &sp, x);
        v12 = 1; fn_80096D40(T(6), 0x105, &v12);
        choice.value=I(0x1DC)-1;
        p=M2C_FIELD((u8 *)arg0+choice.value*4,void **,0xD0);
        v13 = (s32)(p != NULL ? (u8 *)p + 0xC : lbl_8056FC10);
        fn_80096D40(T(6), 0x101, &v13);
        v14 = 0; fn_80096D40(T(6), 3, &v14);
        fn_801D4A54(arg0, 0.0f);
        v15 = 0;
        fn_800943B0(a, 0x10001002, &v15);
        ((Obj80407A00 *)arg0)->f4 |= 0x80;
        o = ((Obj80407A00 *)arg0)->f1E0;
        ((T801D5818_o *)o)->f48 = ((Obj80407A00 *)arg0)->f1DC;
        ((T801D5818_o *)o)->f44 = 0.0f;
        ((T801D5818_o *)o)->f4 |= 0x6000;
        fn_8000CD34(0x15, NULL, 0);
        ((Obj80407A00 *)arg0)->fA4 = 60.0f;
        ((Obj80407A00 *)arg0)->f58++;
        break;

    case 2:
        old = F(0xA4);
        F(0xA4) = old - DT;
        if (F(0xA4) > 20.0f) F(0xC8) = 1.0f - (F(0xA4)-20.0f)/40.0f;
        else F(0xC8) = 1.0f;
        if (old > 30.0f && F(0xA4) <= 30.0f) fn_800BDB64(1);
        if (F(0xA4) <= 20.0f) {
            y=fn_8039E128(4.0f)-2.0f;
            x=fn_8039E128(4.0f)-2.0f;
            fn_801D67D0((Obj80407A00 *)arg0, x, y);
        }
        if (F(0xA4) <= 20.0f) {
            U(4)|=0x100;
            F(0xCC)=1.0f-F(0xA4)/20.0f;
        }
        if (F(0xA4)>0.0f) break;
        fn_801D67D0((Obj80407A00 *)arg0, 0.0f, 0.0f);
        U(4)|=0x20;
        I(0x58)++;
    case 10:
        I(0x58)=10;
        F(0xA4)=0.0f;
        F(0xA0)=0.0f;
        v16=4; fn_80096D40(T(4),2,&v16);
        v17=1; fn_80096D40(T(4),3,&v17);
        fv1=80.0f; fn_80096D40(T(4),0x104,(s32 *)&fv1);
        v18=1; fn_80096D40(T(1),2,&v18);
        if(fn_801D6A84((Obj801D4150 *)arg0)<=0.01f+F(0xBC)) {
            w2=1; v19=8; fn_80096DC8((s32)T(7),2,&v19,&w2);
        } else if(fn_801D6A84((Obj801D4150 *)arg0)>=F(0xC0)-0.01f) {
            w3=1; v20=9; fn_80096DC8((s32)T(7),2,&v20,&w3);
        } else {
            w4=1; v21=7; fn_80096DC8((s32)T(7),2,&v21,&w4);
        }
        x=fn_801D6AFC((Obj801D4150 *)arg0);
        p=(void *)fn_80096C94((s32)T(7));
        M2C_FIELD(p,f32 *,0xA0)=x;
        M2C_FIELD(p,u32 *,0xF0)|=0x80000000;
        x=360.0f/F(0x38);
        fv2=x; fn_80096D40(T(4),0x101,(s32 *)&fv2);
        p=((Obj80407A00 *)arg0)->f9C;
        M2C_FIELD(p,u32 *,4)|=0xC000;
        M2C_FIELD(p,f32 *,0x3C)=0.0f;
        M2C_FIELD(p,f32 *,0x44)=0.0f;
        M2C_FIELD(p,s32 *,0x40)=0;
        F(0x1D8)=0.0f;
        fn_80011FAC((u8 *)arg0+0x1F0,x);
        I(0x58)++;
    case 11:
        if(fn_80092B6C(0x1000000ULL) && F(0xA0)>=10.0f) goto stop;
        x=fn_801D6A84((Obj801D4150 *)arg0);
        y=fn_801D43E8((Obj80407A00 *)arg0);
        fn_801D6A14((Obj801D4150 *)arg0, y);
        if(I(0x1EC) && (x-F(0x1E8))*(y-F(0x1E8))<=0.0f) goto stop;
        fn_801D4A54(arg0,fn_801D6A84((Obj801D4150 *)arg0));
        F(0xA0)+=DT;
        F(0x1D8)-=360.0f*DT/F(0x38);
        if(F(0x1D8)<0.0f) {
            F(0x1D8)+=40.0f;
            v22=0; fn_80096D40(T(9),3,&v22);
        }
        fn_801D472C((Obj801D4150 *)arg0, &idx1, &extra1, fn_801D6A84((Obj801D4150 *)arg0));
        if(idx1!=I(0x1DC)) {
            I(0x1DC)=idx1;
            v23=1; fn_80096D40(T(6),0x105,&v23);
            choice.value=I(0x1DC)-1;
            p=M2C_FIELD((u8 *)arg0+choice.value*4,void **,0xD0);
            v24=(s32)(p?(u8 *)p+12:lbl_8056FC10);
            fn_80096D40(T(6),0x101,&v24);
            v25=I(0x1DC); fn_800943B0(b,0x10021004,&v25);
        }
        p=((Obj80407A00 *)arg0)->f9C;
        if(((M2C_FIELD(p,f32 *,0x3C)>=M2C_FIELD(p,f32 *,0x38)) & 1) != 0) goto finish;
        if(!(U(4)&0x8000)) break;
        M2C_FIELD(p,f32 *,0x44)=0.0f;
        M2C_FIELD(p,f32 *,0x3C)=M2C_FIELD(p,f32 *,0x38);
        goto finish;
    case 20:
    stop:
        I(0x58)=20;
        p=((Obj80407A00 *)arg0)->f9C;
        M2C_FIELD(p,u32 *,4)&=~0x8000;
        fv3=1.0f; fn_80096D40(T(4),0x101,(s32 *)&fv3);
        fn_801D47D4((s32)arg0);
        fn_80011F78((s32)arg0+0x1F0);
        fn_8000CD34(15,NULL,0);
        U(4)|=0x400;
        v26=5; fn_80096D40(T(4),3,&v26);
        v27=5; fn_80096D40(T(9),3,&v27);
        v28=0; fn_80096D40(T(9),0x104,&v28);
        v29=4; fn_80096D40(T(7),3,&v29);
        F(0xA4)=0.0f;
        I(0x58)++;
        break;
    case 21:
        F(0xA4)+=DT;
        x=F(0xA4);
        if(x<20.0f) F(0xCC)=1.0f-fn_8039DF18((x-10.0f)/10.0f);
        else if(x<40.0f) F(0xCC)=1.0f-fn_8039DF18((x-30.0f)/10.0f);
        else if(x<60.0f) F(0xCC)=1.0f-fn_8039DF18((x-50.0f)/10.0f);
        else if(x<80.0f) F(0xCC)=fn_8039DF18((x-60.0f)/20.0f);
        else F(0xCC)=1.0f;
        if(F(0xA4)<80.0f) break;
        I(0x58)++;
    case 22:
        v30=5; fn_80096D40(T(4),2,&v30);
        v31=0; fn_80096D40(T(4),3,&v31);
        v32=2; fn_80096D40(T(1),2,&v32);
        v33=0; fn_80096D40(T(1),3,&v33);
        i=fn_80095D1C(0x1000);
        v34=1; fn_800943B0(i,0x10001002,&v34);
        F(0xA4)=40.0f;
        fn_8000CD34(22,NULL,0);
        I(0x58)++;
        break;
    case 23:
        F(0xA4)-=DT;
        if(F(0xA4)>0.0f) break;
        U(4)&=0xFFFF0000;
        fn_801D472C((Obj801D4150 *)arg0, &idx2, &extra2, fn_801D6A84((Obj801D4150 *)arg0));
        v35=idx2; fn_8009429C(arg0,&v35);
        break;
    case 30:
    finish:
        I(0x58)=30;
        p=((Obj80407A00 *)arg0)->f9C;
        M2C_FIELD(p,u32 *,4)&=~0x8000;
        fv4=1.0f; fn_80096D40(T(4),0x101,(s32 *)&fv4);
        U(4)&=~0x20;
        fn_801D47D4((s32)arg0);
        fn_80011F78((s32)arg0+0x1F0);
        fn_8000CD34(24,NULL,0);
        fn_800BDB64(2);
        U(4)|=0x200;
        v36=2; fn_80096D40(T(4),3,&v36);
        fv5=0.0f; fn_80096D40(T(4),0x100,(s32 *)&fv5);
        v37=5; fn_80096D40(T(9),3,&v37);
        v38=0; fn_80096D40(T(9),0x104,&v38);
        v39=0; fn_80096D40(T(10),3,&v39);
        v40=4; fn_80096D40(T(7),3,&v40);
        F(0xA4)=80.0f;
        I(0x58)++;
        break;
    case 31:
        F(0xA4)-=DT;
        if(F(0xA4)>0.0f) {
            shake.value=fn_8039E128(8.0f)-4.0f;
            x=fn_8039E128(8.0f)-4.0f;
            fn_801D67D0((Obj80407A00 *)arg0, x, shake.value);
            fn_801D6A14((Obj801D4150 *)arg0, 0.7f*fn_8039DFA8((s32)(6.0f*(65536.0f*F(0xA4)/80.0f))));
            break;
        }
        fn_801D6A14((Obj801D4150 *)arg0, 0.0f);
        fn_801D67D0((Obj80407A00 *)arg0, 0.0f, 0.0f);
        I(0x58)++;
    case 32:
        v41=5; fn_80096D40(T(4),2,&v41);
        v42=0; fn_80096D40(T(4),3,&v42);
        v43=2; fn_80096D40(T(1),2,&v43);
        v44=0; fn_80096D40(T(1),3,&v44);
        i=fn_80095D1C(0x1000);
        v45=1; fn_800943B0(i,0x10001002,&v45);
        F(0xA4)=40.0f;
        fn_8000CD34(22,NULL,0);
        I(0x58)++;
        break;
    case 33:
        F(0xA4)-=DT;
        if(F(0xA4)>0.0f) break;
        U(4)&=0xFFFF0000;
        fn_801D472C((Obj801D4150 *)arg0, &idx3, &extra3, fn_801D6A84((Obj801D4150 *)arg0));
        v46=-idx3; fn_8009429C(arg0,&v46);
        break;

#undef F
#undef I
#undef U
#undef DT

#undef T
    }
}
void *lbl_804079A8[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D41F4, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_801D49CC, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_804079E8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D5278 };
void *lbl_804079F4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D57D8 };
void *lbl_80407A00[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D5818, (void *)0x00000000 };

#pragma pop

void fn_801D67D0(Obj80407A00 *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    T801D6A14_obj *temp_r3;
    T_fn_801D67D0_temp_r3_2 *temp_r3_2;
    u32 flags;

    temp_r3 = (T801D6A14_obj *) fn_80096C94(((T801D4A54_o *)arg0->f94)->f38->f0);
    temp_r3->f9C = farg0;
    flags = (u32) temp_r3->fF0;
    temp_r3->fA0 = farg1;
    flags = flags | 0x80000000;
    temp_r3->fF0 = (s32) flags;
    temp_r3_2 = (T_fn_801D67D0_temp_r3_2 *)(void *) fn_80095D1C(0x1000);
    temp_r3_2->fF8 = farg0;
    temp_r3_2->fFC = farg1;
}

u32 fn_801D6838(void *arg0, f32 farg0) {
    u32 fn_803A0C8C(u32, u32, f32);
    extern const u32 lbl_803C4FE0[7];
    f32 t;
    s32 i;
    s32 next;
    u32 color;

    if (((Obj80407A00 *)arg0)->f4 & 0x200) {
        return 0xC8746AFF;
    }
    t = 4.0f * ((farg0 - ((Obj80407A00 *)arg0)->fBC) / (((Obj80407A00 *)arg0)->fC0 - ((Obj80407A00 *)arg0)->fBC));
    if (t <= 0.0f) {
        return 0xC8EFC38F;
    }
    if (t >= 4.0f) {
        return 0xC89F91E9;
    }
    i = (s32)t;
    next = i + 1;
    color = fn_803A0C8C(lbl_803C4FE0[i], lbl_803C4FE0[next], t - (f32)i);
    if (((Obj80407A00 *)arg0)->f4 & 0x400) {
        f32 a = ((Obj80407A00 *)arg0)->fCC;
        color = fn_803A0C8C(0xC8DAF8FF, color, a);
    }
    return color;
}

u32 fn_801D6934(S801D6934 *arg0) {
    u32 fn_803A0C8C(u32, u32, f32);
    extern M2C_UNK lbl_8043B210[24];
    f32 t;
    f32 dt;
    if (arg0->f4 & 0x200) {
        return 0;
    }
    if (arg0->f4 & 0x400) {
        t = arg0->fCC;
        return fn_803A0C8C(0xFFC62A7E, 0xFF5B5BCC, t);
    }
    dt = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
    arg0->fC4 += dt;
    while (arg0->fC4 >= 60.0f) {
        arg0->fC4 -= 60.0f;
    }
    t = arg0->fC4;
    return fn_803A0C8C(0xFF5B5BCC, 0xFFC62A7E, t < 30.0f ? t / 30.0f : (60.0f - t) / 30.0f);
}
/* Named one-element arrays: with plain literals mwcc puts the constant first in the fmadds below. */
extern const f32 lbl_80573B88[1] = { 6371.55566f };
extern const f32 lbl_80573B8C[1] = { -12743.1113f };
void fn_801D6A14(Obj801D4150 *arg0, f32 arg1) {
    M2C_UNK fn_80096C94(s32);

    s32 val;
    f32 lo;
    f32 t;
    T801D6A14_obj *obj;

    lo = arg0->unkBC;
    t = (arg1 - lo) / (arg0->unkC0 - lo);
    val = t * lbl_80573B8C[0] + lbl_80573B88[0];
    obj = (T801D6A14_obj *) fn_80096C94(((T801D4A54_o *)((Obj80407A00 *)arg0)->f94)->f38->f14);
    obj->fD4 = val;
    obj->fF0 |= 0x80000000;
}

f32 fn_801D6A84(Obj801D4150 *arg0) {
    M2C_UNK fn_80096C94(s32);

    T801D4A54_o *p;
    s32 val;

    p = (T801D4A54_o *)M2C_FIELD(arg0, void **, 0x94);
    val = M2C_FIELD((void *) fn_80096C94(p->f38->f14), s32 *, 0xD4);
    return ((f32) val - lbl_80573B88[0]) / lbl_80573B8C[0] * (arg0->unkC0 - arg0->unkBC) + arg0->unkBC;
}

f32 fn_801D6AFC(Obj801D4150 *arg0) {
    f32 fn_801D6A84(Obj801D4150 *);

    f32 val;
    f32 lo;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        val = 1.0f;
    } else {
        val = fn_801D6A84(arg0);
        lo = arg0->unkBC;
        val = (val - lo) / (arg0->unkC0 - lo);
    }
    return (s32) (442.0f - 100.0f * val);
}

void fn_801D6B84(s32 arg0, s32 arg1) {
    void fn_801D6B94(S801D5200 *, s32);
    fn_801D6B94((S801D5200 *)arg1, arg0);
}

void fn_801D6B94(S801D5200 *arg0, s32 arg1) {
f32 fn_801D6A84(Obj801D4150 *);
f32 fn_801D6AFC(Obj801D4150 *);
u32 fn_801D6838(void *, f32);
u32 fn_801D6934(S801D6934 *);
M2C_UNK fn_80362408(void *, s32, s32, s32);

Vtx801D6B94 v[8];
u32 color;
if ((arg0->f4&0x100)||(arg0->f4&0x80)) {
v[0].x=v[1].x=v[4].x=v[5].x=167.0f;
v[2].x=v[3].x=566.0f;
v[6].x=v[7].x=399.0f*arg0->fC8+167.0f;
v[0].y=v[2].y=(f32)(s32)fn_801D6AFC((Obj801D4150*)arg0);
v[1].y=v[3].y=442.0f;
v[4].y=v[6].y=(f32)(s32)(v[2].y-1.0f);
v[5].y=v[7].y=(f32)(s32)(1.0f+v[2].y);
v[0].z=v[1].z=v[2].z=v[3].z=v[4].z=v[5].z=v[6].z=v[7].z=0.0f;
color=fn_801D6838(arg0,fn_801D6A84((Obj801D4150*)arg0));
v[0].color=v[1].color=v[2].color=v[3].color=color;
color=((u32(*)(void*,f32))fn_801D6934)(arg0,fn_801D6A84((Obj801D4150*)arg0));
v[4].color=v[5].color=v[6].color=v[7].color=color;
if((arg0->f4&0x100)&&(arg0->f4&0x80))fn_80362408(v,8,4,1);
else if(arg0->f4&0x100)fn_80362408(v,4,4,1);
else if(arg0->f4&0x80)fn_80362408(&v[4],4,4,1);
}
}

/* ---- the file's static initialiser (was auto/text_801D6D70.c) ---- */

struct PmfClass_S3;
typedef void (PmfClass_S3::*S3)(); /* {0, -1, fn}: a pointer to member function */

typedef struct Unk801D6D70Entry {
    u8 pad0[0x8];
    S3 v;
} Unk801D6D70Entry;

typedef struct Unk801D6D70Table {
    Unk801D6D70Entry entries[14];
    u8 pad118[0x8];
} Unk801D6D70Table;

extern const S3 lbl_803C9750;

static inline u32 swap32(u32 v) {
    return __lwbrx(&v, 0);
}

void fn_801D6D70(void) {
    *(u32 *)(((u8 *)lbl_80407778) + 0x9C) = swap32(0x41484E52);
    *(u32 *)(((u8 *)lbl_80407778) + 0xB8) = swap32(0x41464141);
    (*(Unk801D6D70Table *)((M2C_UNK *)lbl_804078C8)).entries[0].v = (*(S3 *)((u8 *)lbl_804079E8));
    (*(Unk801D6D70Table *)((M2C_UNK *)lbl_804078C8)).entries[1].v = (*(S3 *)((u8 *)lbl_804079F4));
    (*(Unk801D6D70Table *)((M2C_UNK *)lbl_804078C8)).entries[2].v = (*(S3 *)((u8 *)lbl_80407A00));
    (*(Unk801D6D70Table *)((M2C_UNK *)lbl_804078C8)).entries[3].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3150)(void) = (void (*)(void))fn_801D6D70;
#pragma force_active reset

extern const u32 lbl_803C4FE0[7] = { 0xC8EFC38F, 0xC8DD928A, 0xC8C198B6, 0xC8C79ADA, 0xC89F91E9, 0xC8DAF8FF, 0xC8746AFF };
extern const char lbl_803C4FFC[92] = 
    "Too Many Scroll Planes!\0"
    "%d:%d\0"
    "def+ADV/LIPS\0"
    "ADV_ALIPS.BFX\0"
    "Fail Load File\0"
    "Chunk Error\0\0\0\0\0\0\0\0";

} /* extern "C" */
