/* Functions from 0x801B3688 to 0x801B447C, a part of text_801B3688.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
#include "cls/S801A67E0.h"
#include "cls/S801B444C.h"
#include "cls/Obj804063A8.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406178.h"
#include "cls/S801B3040.h"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801B3C70_0 { u8 p0[0x3E0]; void*f3E0; } Vfn_801B3C70_0;
typedef struct Vfn_801B3780_0 { u8 p0[0x13C]; u32 f13C; } Vfn_801B3780_0;
/* S801A5624: first parameter of fn_801B424C; merged: S801A5778, S801B1148, S801B3BDC, S801B3FF8, S801B42C4 */
#define S801A5624_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801A5624 { S801A5624_MEMBERS } S801A5624;
/* S801A57C4: first parameter of fn_801B3F3C; merged: S801B3C70 */
#define S801A57C4_MEMBERS \
    u8 p0[0x3E0]; \
    Obj80406AA8 *f3E0;
typedef struct S801A57C4 { S801A57C4_MEMBERS } S801A57C4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S801B444C_f46C S801B444C_f46C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_8056FFBC_f54 T_lbl_8056FFBC_f54;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801B3688_var_r31 T_fn_801B3688_var_r31;
typedef struct T_fn_801B3700_arg1 T_fn_801B3700_arg1;
typedef struct T_fn_801B38B0_arg1 T_fn_801B38B0_arg1;
typedef struct T_fn_801B3A84_prev T_fn_801B3A84_prev;
typedef struct T_fn_801B3B30_prev T_fn_801B3B30_prev;
typedef struct T_fn_801B3C70_prev T_fn_801B3C70_prev;
typedef struct T_fn_801B3F7C_p T_fn_801B3F7C_p;
typedef struct T_fn_801B4074_arg0 T_fn_801B4074_arg0;
typedef struct T_fn_801B4074_arg0_f3E0 T_fn_801B4074_arg0_f3E0;
typedef struct T_fn_801B4100_arg0 T_fn_801B4100_arg0;
typedef struct T_fn_801B4100_arg0_f3E0 T_fn_801B4100_arg0_f3E0;
typedef struct T_fn_801B41DC_p T_fn_801B41DC_p;
typedef struct T_fn_801B4214_p T_fn_801B4214_p;
typedef struct T_fn_801B4334_p T_fn_801B4334_p;
typedef struct T_fn_801B437C_cur T_fn_801B437C_cur;
typedef struct T_fn_801B444C_p T_fn_801B444C_p;
typedef struct T_801B3688_22 T_801B3688_22;
typedef struct T_801B3688_23 T_801B3688_23;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x54]; \
    struct T_lbl_8056FFBC_f54 *f54;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define S801B444C_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct S801B444C_f46C { S801B444C_f46C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    u8 p40[0x2]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_8056FFBC_f54_MEMBERS \
    u8 p0[0x44]; \
    u32 f44; \
    s32 *f48;
struct T_lbl_8056FFBC_f54 { T_lbl_8056FFBC_f54_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801B3688_var_r31_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B3688_var_r31 *fF4;
struct T_fn_801B3688_var_r31 { T_fn_801B3688_var_r31_MEMBERS };
#define T_fn_801B3700_arg1_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801B3700_arg1 { T_fn_801B3700_arg1_MEMBERS };
#define T_fn_801B38B0_arg1_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801B38B0_arg1 { T_fn_801B38B0_arg1_MEMBERS };
#define T_fn_801B3A84_prev_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B3A84_prev *fF4;
struct T_fn_801B3A84_prev { T_fn_801B3A84_prev_MEMBERS };
#define T_fn_801B3B30_prev_MEMBERS \
    u8 p0[0xE4]; \
    void *fE4; \
    u8 pE8[0x4]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B3B30_prev *fF4;
struct T_fn_801B3B30_prev { T_fn_801B3B30_prev_MEMBERS };
#define T_fn_801B3C70_prev_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3C70_prev *fF4;
struct T_fn_801B3C70_prev { T_fn_801B3C70_prev_MEMBERS };
#define T_fn_801B3F7C_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B3F7C_p *fF4;
struct T_fn_801B3F7C_p { T_fn_801B3F7C_p_MEMBERS };
#define T_fn_801B4074_arg0_MEMBERS \
    u8 p0[0x3E0]; \
    struct T_fn_801B4074_arg0_f3E0 *f3E0;
struct T_fn_801B4074_arg0 { T_fn_801B4074_arg0_MEMBERS };
#define T_fn_801B4074_arg0_f3E0_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B4074_arg0_f3E0 *fF4;
struct T_fn_801B4074_arg0_f3E0 { T_fn_801B4074_arg0_f3E0_MEMBERS };
#define T_fn_801B4100_arg0_MEMBERS \
    u8 p0[0x3E0]; \
    struct T_fn_801B4100_arg0_f3E0 *f3E0;
struct T_fn_801B4100_arg0 { T_fn_801B4100_arg0_MEMBERS };
#define T_fn_801B4100_arg0_f3E0_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B4100_arg0_f3E0 *fF4;
struct T_fn_801B4100_arg0_f3E0 { T_fn_801B4100_arg0_f3E0_MEMBERS };
#define T_fn_801B41DC_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B41DC_p *fF4;
struct T_fn_801B41DC_p { T_fn_801B41DC_p_MEMBERS };
#define T_fn_801B4214_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B4214_p *fF4;
struct T_fn_801B4214_p { T_fn_801B4214_p_MEMBERS };
#define T_fn_801B4334_p_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B4334_p *fF4;
struct T_fn_801B4334_p { T_fn_801B4334_p_MEMBERS };
#define T_fn_801B437C_cur_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B437C_cur *fF4;
struct T_fn_801B437C_cur { T_fn_801B437C_cur_MEMBERS };
#define T_fn_801B444C_p_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B444C_p *fF4; \
    u8 pF8[0x8]; \
    f32 f100;
struct T_fn_801B444C_p { T_fn_801B444C_p_MEMBERS };
#define T_801B3688_22_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_801B3688_22 { T_801B3688_22_MEMBERS };
#define T_801B3688_23_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct T_801B3688_23 { T_801B3688_23_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801B3A84_prev_2 T_fn_801B3A84_prev_2;
typedef struct T_fn_801B3B30_prev_2 T_fn_801B3B30_prev_2;
typedef struct T_fn_801B3C70_prev_2 T_fn_801B3C70_prev_2;
#define T_fn_801B3A84_prev_2_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3A84_prev_2 *fF4;
struct T_fn_801B3A84_prev_2 { T_fn_801B3A84_prev_2_MEMBERS };
#define T_fn_801B3B30_prev_2_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3B30_prev_2 *fF4;
struct T_fn_801B3B30_prev_2 { T_fn_801B3B30_prev_2_MEMBERS };
#define T_fn_801B3C70_prev_2_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3C70_prev_2 *fF4;
struct T_fn_801B3C70_prev_2 { T_fn_801B3C70_prev_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801B3A84_prev_3 T_fn_801B3A84_prev_3;
typedef struct T_fn_801B3B30_prev_3 T_fn_801B3B30_prev_3;
typedef struct T_fn_801B3C70_prev_3 T_fn_801B3C70_prev_3;
#define T_fn_801B3A84_prev_3_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3A84_prev_3 *fF4;
struct T_fn_801B3A84_prev_3 { T_fn_801B3A84_prev_3_MEMBERS };
#define T_fn_801B3B30_prev_3_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3B30_prev_3 *fF4;
struct T_fn_801B3B30_prev_3 { T_fn_801B3B30_prev_3_MEMBERS };
#define T_fn_801B3C70_prev_3_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3C70_prev_3 *fF4;
struct T_fn_801B3C70_prev_3 { T_fn_801B3C70_prev_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801B3A84_prev_4 T_fn_801B3A84_prev_4;
typedef struct T_fn_801B3B30_prev_4 T_fn_801B3B30_prev_4;
typedef struct T_fn_801B3C70_prev_4 T_fn_801B3C70_prev_4;
#define T_fn_801B3A84_prev_4_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3A84_prev_4 *fF4;
struct T_fn_801B3A84_prev_4 { T_fn_801B3A84_prev_4_MEMBERS };
#define T_fn_801B3B30_prev_4_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3B30_prev_4 *fF4;
struct T_fn_801B3B30_prev_4 { T_fn_801B3B30_prev_4_MEMBERS };
#define T_fn_801B3C70_prev_4_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3C70_prev_4 *fF4;
struct T_fn_801B3C70_prev_4 { T_fn_801B3C70_prev_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801B3A84_prev_5 T_fn_801B3A84_prev_5;
typedef struct T_fn_801B3B30_prev_5 T_fn_801B3B30_prev_5;
typedef struct T_fn_801B3C70_prev_5 T_fn_801B3C70_prev_5;
#define T_fn_801B3A84_prev_5_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3A84_prev_5 *fF4;
struct T_fn_801B3A84_prev_5 { T_fn_801B3A84_prev_5_MEMBERS };
#define T_fn_801B3B30_prev_5_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3B30_prev_5 *fF4;
struct T_fn_801B3B30_prev_5 { T_fn_801B3B30_prev_5_MEMBERS };
#define T_fn_801B3C70_prev_5_MEMBERS \
    u8 p0[0xF4]; \
    struct T_fn_801B3C70_prev_5 *fF4;
struct T_fn_801B3C70_prev_5 { T_fn_801B3C70_prev_5_MEMBERS };

s32 fn_8001BB14(s32);

void fn_801B3040(void *, s32, s32);

void *fn_801B3780(Obj804063A8 *, s32, s32, s32, s32);

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

M2C_UNK fn_80362BB0(s32);

s32 *fn_801C116C(void *);

typedef struct EmbeddedAt14 {
    u8 pad[0x14];
    struct {
        u8 pad[0xD0];
    } sub;
} EmbeddedAt14;

static inline void Vi_ClearFlag40(void) {
    M2C_UNK fn_80362BB0(s32);
    extern s32 lbl_805709A0;
    s32 p = lbl_805709A0;

    fn_80362BB0(p);
    ((T_801B3688_22 *)((S80362BB0 *)p)->f120)->f10 &= ~0x40;
}

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? ((void **)lbl_8056FF88)[offset / 4]:0; } 

struct ChildVt {
    u8 pad[4];
    virtual void s0();
    virtual void s1(s32 arg);
    virtual void s2();
    virtual void s3(s32 arg0, s32 arg1);
    virtual void s4();
    virtual void s5();
    virtual void s6(s32 arg);
};

M2C_UNK fn_8039E270(void *, s32);

struct ListObj {
    virtual ~ListObj();
};

struct SubObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32 arg); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg);
};

struct SubNode {
    u8 pad[0x14];
    SubObj sub;
    u8 pad2[0xF4 - 0x1C];
    SubNode *next;
};

extern const char lbl_803C2BB0[];

EmbeddedAt14 * fn_801B2EB4(EmbeddedAt14 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_801B3080(void *arg0, f32 delta);

void fn_801B33BC(void *arg0, f32 farg0);

void fn_801B354C(void *arg0);

void fn_801B3608(void *arg0, s32 arg1);

s32 fn_801B3688(const void *arg0, s32 arg1) {
    s32 fn_8001B544(void *);
    void *var_r31;

    var_r31 = *(void *const *) ((const u8 *) arg0 + 0x3E0);
    while (var_r31 != NULL) {
        if (arg1 == ((T_fn_801B3688_var_r31 *)var_r31)->fEC && !(((T_fn_801B3688_var_r31 *)var_r31)->fE8 & 0x80) && fn_8001B544((u8 *) var_r31 + 0x14) == 0) {
            return 0;
        }
        var_r31 = ((T_fn_801B3688_var_r31 *)var_r31)->fF4;
    }
    return 1;
}

void *fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *fn_801B3780(Obj804063A8 *, s32, s32, s32, s32);
    f32 fn_80381588(u32);
    s32 temp_r8;
    u32 temp_r31;
    void *temp_r3;

    temp_r8 = ((T_fn_801B3700_arg1 *)arg1)->f0;
    temp_r31 = ((T_fn_801B3700_arg1 *)arg1)->f4;
    if (temp_r8 == 0) {
        return NULL;
    }
    temp_r3 = fn_801B3780((Obj804063A8 *)arg0, temp_r8, (long)((s8) ((T_fn_801B3700_arg1 *)arg1)->f9), arg2, arg3);
    if (temp_r3 == NULL) {
        return NULL;
    }
    ((S801B3040 *)temp_r3)->fFC = fn_80381588(temp_r31 >> 16);
    return temp_r3;
}

/* unit-local structs (m2 fork A) */
#define N_fn_801B3780_cur_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
typedef struct N_fn_801B3780_cur { N_fn_801B3780_cur_MEMBERS } N_fn_801B3780_cur;
#define N_fn_801B3780_prev_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
typedef struct N_fn_801B3780_prev { N_fn_801B3780_prev_MEMBERS } N_fn_801B3780_prev;
void *fn_801B3780(Obj804063A8 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 fn_8001BB14(s32);
extern void *lbl_8056FFBC;
void *p=(void*)fn_8001BB14(0x150);
void *prev,*cur;
u32 index;
T_lbl_8056FFBC_f54 *table;
s32 *data;
s32 value;
if(p) p=fn_801B2EB4((EmbeddedAt14*)p,arg0,arg1,arg2,arg3);
if(p) {
((Obj80406AA8 *)p)->f104=arg4;
prev=0;
cur=arg0->f3E0;
while(cur && arg4<=((S801B3040 *)cur)->f104) {
prev=cur; cur=((N_fn_801B3780_cur *)cur)->fF4;
}
if(!prev) arg0->f3E0=p;
else ((N_fn_801B3780_prev *)prev)->fF4=p;
((Obj80406AA8 *)p)->fF4=cur;
index=((Vfn_801B3780_0 *)(fn_801C116C(arg0)))->f13C;
table=((T_lbl_8056FFBC *)lbl_8056FFBC)->f54;
if(table) {
data=table->f48;
if(!data || index>=table->f44) value=0;
else value=data[index];
} else value=0;
fn_801B3608(p,value);
return p;
}
if(p) delete (ListObj*)p;
return 0;
}

void *fn_801B38B0(void *arg0, void *arg1, s32 arg2, S801B444C *arg3) {
void *fn_801B3780(Obj804063A8 *,s32,s32,s32,s32);
f32 fn_80381588(u32);
s32 id; u32 flags; S801B3040 *obj; void *parent;
id=((T_fn_801B38B0_arg1 *)arg1)->f0; flags=((T_fn_801B38B0_arg1 *)arg1)->f4;
if(!id) return NULL;
obj=(S801B3040 *)fn_801B3780((Obj804063A8 *)arg0, id, (long)((s8)((T_fn_801B38B0_arg1 *)arg1)->f9), arg2, (long)0);
if(!obj) return NULL;
obj->fFC=fn_80381588(flags>>16);
obj->f104=(u8)(flags>>8);
if(arg3 && !(flags&4)) {
parent=arg3->f46C;
if(parent) fn_801B3040(obj,((S801B444C_f46C *)parent)->f90,-1);
else fn_801B3040(obj,arg3->f90,-1);
}
if(flags&2) obj->fE8|=1;
if(flags&8) obj->fE8|=0x80;
if(flags&16) obj->fE8|=0x20;
return obj;
}

u32 fn_8000FCE0(void);
M2C_UNK fn_8000FB90(M2C_UNK);
/* unit-local structs (m2 fork A) */
#define N_fn_801B39C0_e_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    s32 fEC; \
    u8 pF0[0x4]; \
    void *fF4;
typedef struct N_fn_801B39C0_e { N_fn_801B39C0_e_MEMBERS } N_fn_801B39C0_e;
#define N_fn_801B39C0_prev_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
typedef struct N_fn_801B39C0_prev { N_fn_801B39C0_prev_MEMBERS } N_fn_801B39C0_prev;
void fn_801B39C0(S801A5624 *arg0, s32 arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = arg0->f3E0;
    prev = NULL;
    while (e != NULL) {
        if ((((N_fn_801B39C0_e *)e)->fE8 & 1) || (arg1 >= 0 && arg1 != ((N_fn_801B39C0_e *)e)->fEC)) {
            prev = e;
            e = ((N_fn_801B39C0_e *)e)->fF4;
        } else {
            next = ((N_fn_801B39C0_e *)e)->fF4;
            if (prev != NULL) {
                ((N_fn_801B39C0_prev *)prev)->fF4 = next;
            } else {
                arg0->f3E0 = next;
            }
            delete (ListObj *) e;
            e = next;
        }
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_801B3A84_prev_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
typedef struct N_fn_801B3A84_prev { N_fn_801B3A84_prev_MEMBERS } N_fn_801B3A84_prev;
void fn_801B3A84(void *arg0, s32 arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = ((S801A67E0 *)arg0)->f3E0;
    prev = NULL;
    while (e != NULL) {
        next = ((T_fn_801B3A84_prev *)e)->fF4;
        if (arg1 == ((T_fn_801B3A84_prev *)e)->fEC) {
            if (prev != NULL) {
                ((N_fn_801B3A84_prev *)prev)->fF4 = next;
            } else {
                ((S801A67E0 *)arg0)->f3E0 = next;
            }
            delete (ListObj *) e;
        } else {
            prev = e;
        }
        e = next;
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_801B3B30_prev_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
typedef struct N_fn_801B3B30_prev { N_fn_801B3B30_prev_MEMBERS } N_fn_801B3B30_prev;
void fn_801B3B30(S801A67E0 *arg0, void *arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = arg0->f3E0;
    prev = NULL;
    while (e != NULL) {
        next = ((T_fn_801B3B30_prev *)e)->fF4;
        if (((T_fn_801B3B30_prev *)e)->fE4 == arg1) {
            if (prev != NULL) {
                ((N_fn_801B3B30_prev *)prev)->fF4 = next;
            } else {
                arg0->f3E0 = next;
            }
            delete (ListObj *) e;
        } else {
            prev = e;
        }
        e = next;
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_801B3BDC_e_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
typedef struct N_fn_801B3BDC_e { N_fn_801B3BDC_e_MEMBERS } N_fn_801B3BDC_e;
void fn_801B3BDC(S801A5624 *arg0) {
    void *next;
    u32 level;
    void *e;

    level = fn_8000FCE0();
    e = arg0->f3E0;
    while (e != NULL) {
        next = ((N_fn_801B3BDC_e *)e)->fF4;
        delete (ListObj *) e;
        e = next;
    }
    arg0->f3E0 = NULL;
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

s32 fn_8001B544(void *);
/* unit-local structs (m2 fork A) */
#define N_fn_801B3C70_prev_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
typedef struct N_fn_801B3C70_prev { N_fn_801B3C70_prev_MEMBERS } N_fn_801B3C70_prev;
void fn_801B3C70(void *arg0,s32 arg1) {
extern s32 lbl_805709A0;
extern void *lbl_8056FFC8;

struct { u32 value; } level; void *next; void *e; void *prev; s32 mgr; f32 zero;
e=((S801A57C4 *)arg0)->f3E0; prev=NULL;
level.value=(u32)arg0;
arg0=(void*)arg1;
arg1=fn_8000FCE0();
{
u32 state;
zero=0.0f;
state=((S80362BB0_f120 *)((S80362BB0 *)lbl_805709A0)->f120)->f42;
while(e) {
if((s32)arg0==((Obj80406AA8 *)e)->f104) {
if(!(((Obj80406AA8 *)e)->fE8&0x20) && fn_8001B544((u8*)e+0x14)) goto remove;
{
s32 expired=0;
f32 limit=((Obj80406AA8 *)e)->f100;
if(limit>zero && ((Obj80406AA8 *)e)->fF8>=limit) expired=1;
if(expired) goto remove;
}
{ f32 delta = (((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50; fn_801B3080(e,delta); }
}
prev=e; e=((Obj80406AA8 *)e)->fF4; continue;
remove:
next=((Obj80406AA8 *)e)->fF4;
if(prev) ((N_fn_801B3C70_prev *)prev)->fF4=next; else ((Vfn_801B3C70_0 *)(level.value))->f3E0=next;
delete (ListObj*)e;
e=next;
}
if((u32)arg1!=fn_8000FCE0()) fn_8000FB90(arg1);
mgr=lbl_805709A0;
if(state!=((T_801B3688_23 *)((S80362BB0 *)mgr)->f120)->f42) {
fn_80362BB0(mgr);
((T_801B3688_23 *)((S80362BB0 *)mgr)->f120)->f42=(u64)state&0xFFFF;
}
}
}
/* unit-local structs (m2 fork A) */
#define N_fn_801B3DF0_p_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4; \
    u8 pF8[0x14]; \
    s32 f10C;
typedef struct N_fn_801B3DF0_p { N_fn_801B3DF0_p_MEMBERS } N_fn_801B3DF0_p;
M2C_UNK fn_801B3DF0(S801A5624 *arg0) {
u32 fn_8000FCE0(void);
void fn_8000FB90(u32);
void fn_801B33BC(void *,f32);
void fn_80362BB0(void *);
extern s32 lbl_805709A0;
u32 saved[4];
f32 values[4];
u32 old;
void *p=arg0->f3E0;
void *state;
f32 value;
old=fn_8000FCE0();
for(s32 i=0;i<4;i++) {
fn_8000FB90(i);
state=((S80362BB0 *)lbl_805709A0)->f120;
saved[i]=((S80362BB0_f120 *)state)->f42;
values[i]=((S80362BB0_f120 *)state)->f3C;
}
while(p) {
fn_801B33BC(p,values[((N_fn_801B3DF0_p *)p)->f10C]);
p=((N_fn_801B3DF0_p *)p)->fF4;
}
for(s32 i=0;i<4;i++) {
u32 sv;
fn_8000FB90(i);
sv=saved[i];
p=(void*)lbl_805709A0;
if(sv!=((S80362BB0_f120 *)((S80362BB0 *)p)->f120)->f42) {
fn_80362BB0(p);
((S80362BB0_f120 *)((S80362BB0 *)p)->f120)->f42=(u64)saved[i]&0xFFFF;
}
p=(void*)lbl_805709A0;
value=values[i];
if(value!=((S80362BB0_f120 *)((S80362BB0 *)p)->f120)->f3C) {
fn_80362BB0(p);
((S80362BB0_f120 *)((S80362BB0 *)p)->f120)->f3C=value;
}
}
if(old!=fn_8000FCE0()) fn_8000FB90(old);
}
void fn_801B3F3C(S801A57C4 *arg0) {
    void *p;

    for (p = arg0->f3E0; p != NULL; p = ((Obj80406AA8 *)p)->fF4) {
        fn_801B354C(p);
    }
}
void fn_801B3F7C(Obj803FF764 *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = ((void*)arg0->f3E0); p != NULL; p = ((T_fn_801B3F7C_p *)p)->fF4) {
        if (arg1 < 0 || arg1 == ((T_fn_801B3F7C_p *)p)->fEC) {
            fn_8039E270((u8 *) p + 0x114, arg2);
            ((T_fn_801B3F7C_p *)p)->fE8 |= 2;
        }
    }
}
/* unit-local structs (m2 fork A) */
#define N_fn_801B3FF8_p_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    void *fF4;
typedef struct N_fn_801B3FF8_p { N_fn_801B3FF8_p_MEMBERS } N_fn_801B3FF8_p;
M2C_UNK fn_801B3FF8(S801A5624 *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = arg0->f3E0; p != NULL; p = ((N_fn_801B3FF8_p *)p)->fF4) {
        if (arg1 < 0 || arg1 == ((N_fn_801B3FF8_p *)p)->fEC) {
            ((ChildVt *) ((u8 *) p + 0x14))->s1(arg2);
        }
    }
}

void fn_801B4074(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    T_fn_801B4074_arg0_f3E0 *p;

    for (p = ((T_fn_801B4074_arg0 *)arg0)->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            ((ChildVt *) ((u8 *) p + 0x14))->s3(arg2, arg3);
        }
    }
}

void fn_801B4100(void *arg0, s32 arg1, s32 arg2) {
    T_fn_801B4100_arg0_f3E0 *p;

    for (p = ((T_fn_801B4100_arg0 *)arg0)->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            ((ChildVt *) ((u8 *) p + 0x14))->s6(arg2);
        }
    }
}

void fn_801B417C(S801A67E0 *arg0, s32 arg1) {
    M2C_UNK fn_8001AE30(void *);
    void *p;

    for (p = arg0->f3E0; p != NULL; p = ((T_fn_801B3B30_prev *)p)->fF4) {
        if (arg1 < 0 || arg1 == ((T_fn_801B3B30_prev *)p)->fEC) {
            fn_8001AE30((u8 *) p + 0x14);
        }
    }
}

void fn_801B41DC(void *arg0, s32 arg1) {
    void *p;

    for (p = ((void *)((Obj80406E20 *)arg0)->f3E0); p != NULL; p = ((T_fn_801B41DC_p *)p)->fF4) {
        if (arg1 < 0 || arg1 == ((T_fn_801B41DC_p *)p)->fEC) {
            ((T_fn_801B41DC_p *)p)->fE8 |= 8;
        }
    }
}

void fn_801B4214(void *arg0, s32 arg1) {
    void *p;

    for (p = ((S801A67E0 *)arg0)->f3E0; p != NULL; p = ((T_fn_801B4214_p *)p)->fF4) {
        if (arg1 < 0 || arg1 == ((T_fn_801B4214_p *)p)->fEC) {
            ((T_fn_801B4214_p *)p)->fE8 &= ~8;
        }
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_801B424C_p_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    void *fF4;
typedef struct N_fn_801B424C_p { N_fn_801B424C_p_MEMBERS } N_fn_801B424C_p;
void fn_801B424C(S801A5624 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8001B6A0(void *, s32, s32, s32, s32);
    void *p;

    for (p = arg0->f3E0; p != NULL; p = ((N_fn_801B424C_p *)p)->fF4) {
        if (arg1 < 0 || arg1 == ((N_fn_801B424C_p *)p)->fEC) {
            fn_8001B6A0((u8 *) p + 0x14, arg2, arg3, arg4, arg5);
        }
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_801B42C4_p_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    void *fF4;
typedef struct N_fn_801B42C4_p { N_fn_801B42C4_p_MEMBERS } N_fn_801B42C4_p;
void fn_801B42C4(S801A5624 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void *p;

    for (p = arg0->f3E0; p != NULL; p = ((N_fn_801B42C4_p *)p)->fF4) {
        if (arg1 < 0 || arg1 == ((N_fn_801B42C4_p *)p)->fEC) {
            fn_8001B480((u8 *) p + 0x14, arg2, arg3, arg4);
        }
    }
}

void *fn_801B4334(void *arg0, s32 arg1) {
    void *p;

    ((Obj80406E20 *)arg0)->f3E4 = arg1;
    for (p = ((void *)((Obj80406E20 *)arg0)->f3E0); p != NULL; p = ((T_fn_801B4334_p *)p)->fF4) {
        if (arg1 < 0 || arg1 == ((T_fn_801B4334_p *)p)->fEC) {
            ((Obj80406E20 *)arg0)->f3E8 = p;
            return p;
        }
    }
    ((Obj80406E20 *)arg0)->f3E8 = NULL;
    return NULL;
}

void *fn_801B437C(Obj803FE6D0 *arg0) {
 s32 id;
 void *p;
 void *cur=arg0->f3E8;
 if(cur==NULL) return NULL;
 for(p=((T_fn_801B437C_cur *)cur)->fF4;p!=NULL;p=((T_fn_801B437C_cur *)p)->fF4) {
 id=arg0->f3E4;
 if(id<0 || id==((T_fn_801B437C_cur *)p)->fEC) {arg0->f3E8=p;return p;}
 }
 arg0->f3E8=NULL;
 return NULL;
}

M2C_UNK fn_801B43D8(S801A67E0 *arg0, s32 arg1) {
    SubNode *p;

    for (p = ((SubNode*)arg0->f3E0); p != NULL; p = p->next) {
        p->sub.v06(arg1);
        p->sub.v01(arg1 + 0x3E8);
    }
}

void fn_801B444C(S801B444C *arg0, s32 arg1, f32 farg0) {
    void *p;

    for (p = arg0->f3E0; p != NULL; p = ((T_fn_801B444C_p *)p)->fF4) {
        if (arg1 < 0 || arg1 == ((T_fn_801B444C_p *)p)->fEC) {
            ((T_fn_801B444C_p *)p)->f100 = farg0;
        }
    }
}

#include "Actor801CD6E4.h"

M2C_UNK fn_8001B480(void *, s32, s32, s32);

} /* extern "C" */
