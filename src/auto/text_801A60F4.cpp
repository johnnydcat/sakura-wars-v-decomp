/* Functions from 0x801A60F4 to 0x801A6BC8, a part of text_801A3E10.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A64EC.h"
#include "cls/S801A67E0.h"
#include "cls/Obj80406490.h"
#include "cls/S8016A040.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/Obj80407188.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801A60F4: first parameter of fn_801A60F4 */
#define S801A60F4_MEMBERS \
    u8 p0[0x268]; \
    f32 f268; \
    f32 f26C; \
    f32 f270; \
    f32 f274; \
    u8 p278[0x1DC]; \
    u32 f454; \
    u32 f458;
typedef struct S801A60F4 { S801A60F4_MEMBERS } S801A60F4;
/* S801A62EC: first parameter of fn_801A62EC */
#define S801A62EC_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1A8]; \
    void *f240; \
    u8 p244[0x230]; \
    f32 f474; \
    f32 f478; \
    f32 f47C; \
    f32 f480; \
    s32 f484; \
    s32 f488; \
    s32 f48C; \
    s32 f490;
typedef struct S801A62EC { S801A62EC_MEMBERS } S801A62EC;
/* S801A672C: first parameter of fn_801A672C */
#define S801A672C_MEMBERS \
    u8 p0[0xB4]; \
    u32 fB4; \
    u8 pB8[0x164]; \
    s32 f21C; \
    u8 p220[0x29C]; \
    Obj80407188 *f4BC;
typedef struct S801A672C { S801A672C_MEMBERS } S801A672C;
/* S801A6844: first parameter of fn_801A6844, fn_801A6850 */
#define S801A6844_MEMBERS \
    u8 p0[0xB4]; \
    s32 fB4; \
    u8 pB8[0x404]; \
    struct S801A6850_f4BC *f4BC;
typedef struct S801A6844 { S801A6844_MEMBERS } S801A6844;
#include "cls/Obj804050C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S801A6850_f4BC S801A6850_f4BC;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_801A60F4_entry T_fn_801A60F4_entry;
typedef struct T_fn_801A60F4_result T_fn_801A60F4_result;
typedef struct T_fn_80197728_arg0 T_fn_80197728_arg0;
typedef struct T_fn_801A62EC_arg1 T_fn_801A62EC_arg1;
typedef struct T_fn_801A64EC_p T_fn_801A64EC_p;
typedef struct T_fn_801A64EC_child T_fn_801A64EC_child;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x348]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct Obj804050C8 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S801A6850_f4BC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct S801A6850_f4BC { S801A6850_f4BC_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    void *f20; \
    u8 p24[0x20]; \
    u32 f44; \
    void *f48;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x38]; \
    void *f38; \
    u32 f3C;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x3B4]; \
    s32 f3B4;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_801A60F4_entry_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u32 f84;
struct T_fn_801A60F4_entry { T_fn_801A60F4_entry_MEMBERS };
#define T_fn_801A60F4_result_MEMBERS \
    u8 p0[0x2C]; \
    u32 f2C;
struct T_fn_801A60F4_result { T_fn_801A60F4_result_MEMBERS };
#define T_fn_80197728_arg0_MEMBERS \
    u8 p0[0x60]; \
    s32 f60;
struct T_fn_80197728_arg0 { T_fn_80197728_arg0_MEMBERS };
#define T_fn_801A62EC_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x24]; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x44]; \
    s32 f84;
struct T_fn_801A62EC_arg1 { T_fn_801A62EC_arg1_MEMBERS };
#define T_fn_801A64EC_p_MEMBERS \
    u8 p0[0x454]; \
    u32 f454;
struct T_fn_801A64EC_p { T_fn_801A64EC_p_MEMBERS };
#define T_fn_801A64EC_child_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454;
struct T_fn_801A64EC_child { T_fn_801A64EC_child_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

extern s8 lbl_8056FFD8;
extern s32 lbl_8056FFE0[2];

void *fn_8001787C(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

M2C_UNK fn_80362BB0(void *);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

typedef struct Pair8 {
    u32 unk0;
    u32 unk4;
} Pair8;

M2C_UNK fn_803ABC60();

s32 *fn_801C116C(void *);

static inline BOOL Game_IsBusy(void) {
    extern void *lbl_8056FFBC;
    BOOL busy = FALSE;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

void fn_8037EEDC(void *, s32, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

s32 fn_8019F8C0(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

void fn_8035F18C(s32);

extern s32 lbl_805709A0;

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

static inline s32 Actor_v39(Obj80406E20V *p) { return p->m801A8D50(); } 

s32 fn_801866F0(void *, s32);

void *fn_8019F2E8(void *, s32, s32);

s32 fn_801CC084(s32);

s32 fn_80186608(void *arg0, s32 arg1);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

M2C_UNK fn_8000ED4C(char *, ...);
s32 fn_80142D94(void *, void *, void *, void *, s32, s32, f32);
M2C_UNK fn_8016A040(void *, void *, void *);
s32 fn_801CC868(s32, s32);
f32 fn_8039E128(f32);
s32 fn_801A60F4(S801A60F4 *arg0) {
s32 fn_801B8264(void *,s32,void *);
Ret801C8D28 fn_801C8D28(void *);
void fn_8035F194(s32);void fn_8035F18C(s32);
s32 fn_8035F1AC(s32,void *,void *,void *);
extern void *lbl_8056FF88;

Vec4Copy points[2];
s32 hit[5];
u32 count,i,id;
void *entry;
s32 world,result;
BOOL zero;

count=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f44;
if(fn_8019F8C0((u8 *)arg0+0x34)==0x12){
for(i=0;i<count;i++){
entry=(u8 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f48+i*0x9C;
if(arg0->f454==3 && ((T_fn_801A60F4_entry *)entry)->f80==3 && ((T_fn_801A60F4_entry *)entry)->f84==arg0->f458)return (s32)entry;
}
}
world=((s32 (*)(void *,u32))fn_80186608)(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f80:0,((s32)arg0->f454));
if(!world)return 0;
zero=Actor_IsZero(arg0);
if(zero){
fn_801C8D28(arg0);
points[0].x=arg0->f268;points[0].y=arg0->f26C;points[0].z=arg0->f270;points[0].w=arg0->f274;
points[1].x=points[0].x;points[1].z=points[0].z;points[1].w=points[0].w;points[1].y=points[0].y-1000.0f;
hit[4]=0;hit[0]=0;hit[1]=0;hit[2]=0;hit[3]=0;
fn_8035F194(0);fn_8035F18C(1);
result=fn_8035F1AC(world,(u8 *)fn_801C116C(arg0)+0xD0,points,hit);
}else result=fn_801B8264(arg0,world,(u8 *)fn_801C116C(arg0)+0xD0);
if(!result)return 0;
id=((T_fn_801A60F4_result *)result)->f2C;
for(i=0;i<count;i++){
entry=(u8 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f48+i*0x9C;
if(((u32)((T_fn_801A60F4_entry *)entry)->f80)==arg0->f454 && ((T_fn_801A60F4_entry *)entry)->f84==id)return (s32)entry;
}
return 0;
}

void fn_801A6914(void *arg0);

void fn_801A694C(Obj80406490 *arg0);

void fn_801A6A88(Obj80406490 *arg0);

void fn_801A6B88(Obj80406490 *arg0);

void fn_801A6D88(void*);
void fn_801A6BC8(void *arg0,s32 arg1);

void fn_801A6E38(void *arg0, s32 arg1);

void fn_801A6EDC(void *arg0, s32 arg1);

s32 fn_801A6F24(void *);

void fn_801A6F84(void *arg0);

void fn_801A7298(void *arg0);

M2C_UNK fn_801A738C(void *arg0);

void fn_801A73D8(void *);

#pragma push
void fn_801A73DC(void *arg0);

#pragma pop

M2C_UNK fn_801A77C0(void *arg0);

void * fn_801A7824(void *arg0, s32 arg1);

void fn_801A788C(s32 arg0, s32 arg1);

void fn_801A7894(s32 arg0, s32 arg1);

s32 fn_80169A2C(s32, s32, s32);

void fn_801B3A84(void *arg0, s32 arg1);

extern s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

/* ---- functions from auto/text_801A62EC.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */

/* first declared in a C region of the file this was cut from: keeps C linkage */

static void fn_80197728(void *arg0) {

    ((T_fn_80197728_arg0 *)arg0)->f60 = 1;
    ((M2C_UNK (*)(s32, M2C_UNK))fn_801B3A84)(((Obj80406490 *)arg0)->f4C, 0x2A94);
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T801A62EC_a {
    u8 p0[0x8];
    u32 f8[1];
} T801A62EC_a;
s32 fn_801A62EC(void *__restrict arg0, void *__restrict arg1) {
    extern void *lbl_8056FF88;
    
    extern const char lbl_803C2EF8[];
    f32 pos[4];
    void *model;
    void *entry;
    s32 id;
    T_lbl_8056FFBC_f64 *mgr;
    void *list;
    u32 idx;
    void *tbl;
    f32 y, z, w;
    s32 flag;
    u32 d, c, b, a;

    id = ((T_fn_801A62EC_arg1 *)arg1)->f84;
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f50 != NULL) {
        entry = (u8 *) ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f20 + id * 0x17C;
    } else {
        entry = NULL;
    }
    if (lbl_8056FF88 != NULL) {
        list = ((T_lbl_8056FF88 *)lbl_8056FF88)->f80;
    } else {
        list = NULL;
    }
    {void *obj = (void *) fn_801866F0(list, id);
    if (obj == NULL) {
        return 0;
    }
    z = ((T_fn_801A62EC_arg1 *)arg1)->f8 + fn_8039E128(40.0f) - 20.0f;
    y = ((T_fn_801A62EC_arg1 *)arg1)->f4 + fn_8039E128(40.0f) - 20.0f;
    pos[0] = ((T_fn_801A62EC_arg1 *)arg1)->f0 + fn_8039E128(40.0f) - 20.0f;
    pos[1] = y;
    pos[2] = z;
    pos[3] = 1.0f;
    mgr = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f64;
    tbl = mgr->f38;
    flag = ((S8016A040 *)entry)->f0;
    idx = ((T801A62EC_a *)((S801A62EC *)arg0)->f240)->f8[(flag != 0)];
    if (tbl == NULL || idx >= mgr->f3C) {
        model = NULL;
    } else {
        model = ((void **) tbl)[idx];
    }
    if (fn_80142D94(obj, pos, (u8 *) model + 0x294, pos, 0,
                    fn_801CC868(flag != 0, ((S801A62EC *)arg0)->f94),
                    1.10000002f) == 0) {
        fn_8000ED4C((char *) lbl_803C2EF8);
        return 0;
    }
    ((S801A62EC *)arg0)->f474 = pos[0];
    a = ((T_fn_801A62EC_arg1 *)arg1)->f30;
    ((S801A62EC *)arg0)->f478 = pos[1];
    b = ((T_fn_801A62EC_arg1 *)arg1)->f34;
    ((S801A62EC *)arg0)->f47C = pos[2];
    c = ((T_fn_801A62EC_arg1 *)arg1)->f38;
    w = pos[3];
    d = ((T_fn_801A62EC_arg1 *)arg1)->f3C;
    ((S801A62EC *)arg0)->f480 = w;
    ((S801A62EC *)arg0)->f484 = a;
    ((S801A62EC *)arg0)->f488 = b;
    ((S801A62EC *)arg0)->f48C = c;
    ((S801A62EC *)arg0)->f490 = d;
    fn_8016A040(entry, (u8 *) arg0 + 0x484, pos);
    return 1;
}
}
#pragma pop

s32 fn_801A64EC(Arg801A64EC arg0, s32 arg1) {
s32 fn_80169A2C(s32,s32,s32);
u32 id;
u32 count;
void **cursor;
u32 others;
u32 i;
void *child;
s32 row;
u32 value;
s32 j, col;
void *p;
s32 category;
if (isUnset(((S801A64EC *)arg0)->f94) && ((S801A64EC *)arg0)->f94!=7) {
category=0;
switch(arg1) {
case 0: case 1: category=2;break;
case 2: category=3;break;
case 3: category=4;break;
case 4: category=5;break;
case 5: category=6;break;
}
p=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,category,0);
if(p) {
id=((S801A64EC *)arg0)->f454;
if(id==((T_fn_801A64EC_p *)p)->f454) {
others=0;
count=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
cursor=(void**)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<count;cursor++,i++) {
child=*cursor;
if(isUnset(((T_fn_801A64EC_child *)child)->f94) && ((T_fn_801A64EC_child *)child)->f94!=7 && id!=((T_fn_801A64EC_child *)child)->f454 && !(((T_fn_801A64EC_child *)child)->fAC&5)) others++;
}
if(others) {
if(others<=2) row=0;
else if(others<=4) row=1;
else row=2;
if(category==((S801A64EC *)arg0)->f94) {
value=0;
for(j=1;j<7;j++) if(j!=((S801A64EC *)arg0)->f94) value+=fn_80169A2C(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50),((S801A64EC *)arg0)->f94,j);
value/=5;
} else value=fn_80169A2C(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50),((S801A64EC *)arg0)->f94,category);
if(value<=1) col=0; else if(value<=3) col=1; else col=2;
return (s32)&((Pair8 (*)[9])((u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50+0x7B8))[arg1][row*3+col];
}
}
}
}
if(!lbl_8056FFD8) { lbl_8056FFE0[0]=0;lbl_8056FFE0[1]=1;lbl_8056FFD8=1; }
return (s32)lbl_8056FFE0;
}

s32 fn_801A672C(S801A672C *arg0) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_801CD344(Arg801CD344, s32);
    extern const char lbl_803C2EF8[];
    s32 temp_r31;
    void *var_r3;
    if (arg0->fB4 & 8) return 1;
    arg0->fB4 = ((volatile S801A672C *)arg0)->fB4 | 8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    temp_r31 = fn_801CD344((Arg801CD344)arg0->f21C, 8);
    var_r3 = fn_8001787C(0x58);
    if (var_r3 != NULL) var_r3 = fn_801CC8E8(var_r3, arg0, lbl_803C2EF8 + 0x27, temp_r31);
    arg0->f4BC = (Obj80407188 *)var_r3;
    if (var_r3 == NULL) return 0;
    fn_801CCE20(arg0->f4BC, fn_800116AC(), 0);
    return 1;
}
void fn_801A67E0(S801A67E0 *arg0) {
    Obj80406E20V *obj;

    if (((s32)arg0->fB4) & 8) {
        obj = ((Obj80406E20V*)arg0->f4BC);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f4BC = NULL;
        }
        arg0->fB4 &= ~8;
    }
}

s32 fn_801A6844(S801A6844 *arg0) {
    return arg0->fB4 & 8;
}

s32 fn_801A6850(S801A6844 *arg0) {
    void *temp_r3;

    if (!(arg0->fB4 & 8)) {
        return 0;
    }
    temp_r3 = arg0->f4BC;
    if (temp_r3 != NULL) {
        return ((u32) ((S801A6850_f4BC *)temp_r3)->f4 >> 0x1FU) ^ 1;
    }
    return 0;
}

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406490[20] = {
    0, 0, &fn_801A7824, &fn_803ABC60,
    &fn_803ABC64, &fn_801A694C, &fn_803ABC6C, &fn_803ABC70,
    &fn_801A6A88, &fn_801A6B88, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A6914, 0, 0,
    &fn_801A788C, &fn_8019A3D0, &fn_801A7894, &fn_801A6EDC
};  /* 0x80406490 size 0x50 */

void *fn_801A6888(Obj80406490 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void fn_8037EEDC(void *, s32, s32);

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_80406490;
    arg0->f34 = lbl_80406490 + 14;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    fn_8037EEDC((u8 *) arg0 + 0x5C, 0, 0xC);
    fn_8037EEDC((u8 *) arg0 + 0x68, 0, 0xC);
    return arg0;
}

void fn_801A6914(void *arg0) {
    void fn_801A6D88(void *);
    fn_801A6D88(arg0);
    ((Obj80406490 *)arg0)->f18 = (u32)(s32) (((s32)((Obj80406490 *)arg0)->f18) | 0x80000000);
}

void fn_801A694C(Obj80406490 *arg0) {
    void fn_801A6BC8(void *, s32);
    void fn_801A6D88(void *);
    void fn_801A6E38(void *, s32);
    s32 fn_801A6F24(void *);
    void fn_801A6F84(void *);
    void fn_801A73D8(void *);
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *obj;
    u32 r;

    obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (obj == NULL) {
        fn_801A6D88(arg0);
        return;
    }
    if (((T_lbl_8056FFBC_f68 *)obj)->f3B4 != 1) {
        return;
    }
    if (Actor_v39((Obj80406E20V *)obj) == 0) {
        if (arg0->f4C != 0) {
            fn_801A6D88(arg0);
        }
        return;
    }
    r = fn_801A6F24(arg0);
    if (arg0->f4C == 0) {
        fn_801A6BC8(arg0, r);
    } else if (r != (arg0->f50 == 0)) {
        fn_801A6E38(arg0, r);
    }
    if (arg0->f4C == 0) {
        return;
    }
    if (arg0->f54 == 0) {
        void *p;
        s32 c;
        s32 v;
        if (lbl_8056FF88 != NULL) {
            p = ((T_lbl_8056FF88 *)lbl_8056FF88)->f80;
        } else {
            p = NULL;
        }
        if (p != NULL) {
            ((Obj804050C8 *)p)->f4C |= 4;
            c = fn_801A6F24(arg0);
            v = 5;
            if (c) {
                v = 4;
            }
            ((Obj804050C8 *)p)->f64 = v;
        }
        fn_801A6F84(arg0);
    } else {
        fn_801A73D8(arg0);
    }
}

void fn_801A6A88(Obj80406490 *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0(void *);
    void fn_801A7298(void *);
    void fn_801A73DC(void *);
    S80362BB0 *temp_r31;
    void *mgr;
    u64 saved;

    mgr = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (mgr == NULL) {
        return;
    }
    if (Game_IsBusy() || ((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->f4 != NULL) {
        return;
    }
    temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
    saved = ((S80362BB0_f120 *)temp_r31->f120)->f42;
    fn_80362BB0(temp_r31);
    ((S80362BB0_f120 *)temp_r31->f120)->f42 = 0x1B58;
    if (((T_lbl_8056FFBC_f68 *)mgr)->f3B4 == 1 && arg0->f4C != 0) {
        if (arg0->f54 == 0) {
            fn_801A7298(arg0);
        } else {
            fn_801A73DC(arg0);
        }
    }
    {
        S80362BB0 *gfx= (S80362BB0 *)(void *) lbl_805709A0;
        fn_80362BB0(gfx);
        ((S80362BB0_f120 *)gfx->f120)->f42 = saved & 0xFFFF;
    }
}

void fn_801A6B88(Obj80406490 *arg0) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_801A738C(void *);
    M2C_UNK fn_801A77C0(void *);
    T_lbl_8056FFBC_f68 *temp;

    temp = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (temp != NULL && temp->f3B4 == 1 && arg0->f4C != 0) {
        if (arg0->f54 == 0) {
            fn_801A738C(arg0);
        } else {
            fn_801A77C0(arg0);
        }
    }
}

extern const char lbl_803C2EF8[56] = 
    "[Error][SLG][Unit] Fail in AreaMove().\0"
    "def+SLG/UNIT\0\0\0\0";

s8 lbl_8056FFD8 = 0;
s32 lbl_8056FFE0[2] = {0};

} /* extern "C" */
