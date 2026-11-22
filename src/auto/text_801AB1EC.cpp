/* Functions from 0x801AB1EC to 0x801AC8C0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804069E0.h"
#include "cls/Obj80406768.h"
#include "cls/S8019F284.h"

extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80406768_fBC Obj80406768_fBC;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_801AB1EC_arg1 T_fn_801AB1EC_arg1;
typedef struct T_fn_801AB1EC_arg1_f8 T_fn_801AB1EC_arg1_f8;
typedef struct T_fn_801AB3E8_arg0 T_fn_801AB3E8_arg0;
typedef struct T_fn_801AB468_arg0 T_fn_801AB468_arg0;
typedef struct T_fn_801AB478_row T_fn_801AB478_row;
typedef struct T_fn_801AB8CC_data T_fn_801AB8CC_data;
typedef struct T_fn_801AB8CC_owner T_fn_801AB8CC_owner;
typedef struct T_fn_801ABB94_p T_fn_801ABB94_p;
typedef struct T_fn_801ABB94_q T_fn_801ABB94_q;
typedef struct T_fn_801ABB94_other T_fn_801ABB94_other;
typedef struct T_fn_801ABB94_a T_fn_801ABB94_a;
typedef struct T_fn_801AC0AC_p T_fn_801AC0AC_p;
typedef struct T_fn_801AC0AC_q T_fn_801AC0AC_q;
typedef struct T_fn_801AC0AC_base T_fn_801AC0AC_base;
typedef struct T_fn_801AC0AC_arg1 T_fn_801AC0AC_arg1;
typedef struct T_fn_801AC3BC_arg2 T_fn_801AC3BC_arg2;
typedef struct T_fn_801AC3BC_cam T_fn_801AC3BC_cam;
typedef struct T_fn_801AC474_arg2 T_fn_801AC474_arg2;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x24]; \
    s32 f90;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80406768_fBC_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C;
struct Obj80406768_fBC { Obj80406768_fBC_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    s32 f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x770]; \
    f32 f794; \
    f32 f798; \
    f32 f79C; \
    f32 f7A0; \
    f32 f7A4; \
    f32 f7A8; \
    f32 f7AC; \
    f32 f7B0; \
    f32 f7B4;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x22]; \
    s16 f7A; \
    u8 p7C[0x2]; \
    s16 f7E; \
    u8 p80[0x14]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u32 fA8; \
    u32 fAC; \
    u8 pB0[0x1C8]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8; \
    u8 p2AC[0x108]; \
    s32 f3B4; \
    u8 p3B8[0x40]; \
    s32 f3F8;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_801AB1EC_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    struct T_fn_801AB1EC_arg1_f8 *f8; \
    s32 fC; \
    s32 f10;
struct T_fn_801AB1EC_arg1 { T_fn_801AB1EC_arg1_MEMBERS };
#define T_fn_801AB1EC_arg1_f8_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_801AB1EC_arg1_f8 { T_fn_801AB1EC_arg1_f8_MEMBERS };
#define T_fn_801AB3E8_arg0_MEMBERS \
    u8 p0[0x4]; \
    volatile u32 f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u8 p1C[0xB4]; \
    void *fD0;
struct T_fn_801AB3E8_arg0 { T_fn_801AB3E8_arg0_MEMBERS };
#define T_fn_801AB468_arg0_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4;
struct T_fn_801AB468_arg0 { T_fn_801AB468_arg0_MEMBERS };
#define T_fn_801AB478_row_MEMBERS \
    s32 f0;
struct T_fn_801AB478_row { T_fn_801AB478_row_MEMBERS };
#define T_fn_801AB8CC_data_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
struct T_fn_801AB8CC_data { T_fn_801AB8CC_data_MEMBERS };
#define T_fn_801AB8CC_owner_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_801AB8CC_owner { T_fn_801AB8CC_owner_MEMBERS };
#define T_fn_801ABB94_p_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_fn_801ABB94_p { T_fn_801ABB94_p_MEMBERS };
#define T_fn_801ABB94_q_MEMBERS \
    s32 f0;
struct T_fn_801ABB94_q { T_fn_801ABB94_q_MEMBERS };
#define T_fn_801ABB94_other_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_801ABB94_other { T_fn_801ABB94_other_MEMBERS };
#define T_fn_801ABB94_a_MEMBERS \
    u8 p0[0x278]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    f32 f284; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    f32 f294; \
    f32 f298;
struct T_fn_801ABB94_a { T_fn_801ABB94_a_MEMBERS };
#define T_fn_801AC0AC_p_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_fn_801AC0AC_p { T_fn_801AC0AC_p_MEMBERS };
#define T_fn_801AC0AC_q_MEMBERS \
    s32 f0;
struct T_fn_801AC0AC_q { T_fn_801AC0AC_q_MEMBERS };
#define T_fn_801AC0AC_base_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C;
struct T_fn_801AC0AC_base { T_fn_801AC0AC_base_MEMBERS };
#define T_fn_801AC0AC_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801AC0AC_arg1 { T_fn_801AC0AC_arg1_MEMBERS };
#define T_fn_801AC3BC_arg2_MEMBERS \
    u8 p0[0x298]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_801AC3BC_arg2 { T_fn_801AC3BC_arg2_MEMBERS };
#define T_fn_801AC3BC_cam_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_801AC3BC_cam { T_fn_801AC3BC_cam_MEMBERS };
#define T_fn_801AC474_arg2_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_801AC474_arg2 { T_fn_801AC474_arg2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801AB3E8_arg0_2 T_fn_801AB3E8_arg0_2;
#define T_fn_801AB3E8_arg0_2_MEMBERS \
    u8 p0[0xD0]; \
    void *fD0;
struct T_fn_801AB3E8_arg0_2 { T_fn_801AB3E8_arg0_2_MEMBERS };

typedef void Ret801C8D28;

s32 fn_8001BB14(s32);

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

f32 fn_80381560(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

static inline BOOL Game_IsBusy(void) {
    extern void *lbl_8056FFBC;
    BOOL busy = FALSE;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

typedef struct ReqA {
    s32 a, b, c, d, e, f, g, h;
} ReqA;

typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;

typedef struct Req {
    ReqA a;
    u8 pad[0x20];
    s32 type;
    ReqB b;
    u8 pad2[0x1C];
    s32 one;
} Req;

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[sizeof(struct V4) / 4]; } V4Words; /* V4 as words: C++ would copy it member by member */

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

Ret801C8D28 fn_801C8D28(void *);

void fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039E3D0(s32,s32,void *);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

M2C_UNK fn_8039E270(void *, s32);

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

struct TrackObj {
    u8 pad[4];
    virtual ~TrackObj();
    virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg);
};

M2C_UNK fn_8000ECA8(const char *, ...);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

M2C_UNK fn_8000ED4C(char *, ...);

s32 fn_8001A024(void*,f32);
void fn_8001AC78(void*,s32,s32,s32,s32,s32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801AB3E8(s32 arg0);
void fn_801AB468(T_fn_801AB468_arg0 *arg0);
void fn_801AB478(Obj80406768 *arg0);
M2C_UNK fn_801AB808(Obj80406768 *arg0);
M2C_UNK fn_801AB88C(Obj80406768 *arg0, s32 arg1);
void *fn_801AC848(void *arg0, s32 arg1);
void fn_801AC8B0(s32 arg0, s32 arg1);
void fn_801AC8B8(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406768[20] = {
    0, 0, &fn_801AC848, &fn_801AB468,
    &fn_803ABC64, &fn_801AB478, &fn_803ABC6C, &fn_801AB808,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801AB3E8, 0, 0,
    &fn_801AC8B0, &fn_8019A3D0, &fn_801AC8B8, &fn_801AB88C
};  /* 0x80406768 size 0x50 */

s32 fn_801AB1EC(Obj80406768 *arg0, void *arg1) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
M2C_UNK fn_803A1010(struct V4 *);
M2C_UNK fn_8039E28C(s32);
void fn_801AC52C(Obj80406768 *);
M2C_UNK fn_8000ECA8(const char *,...);

extern const u8 lbl_803C3208[];
extern const char lbl_803C3328[];

extern void *lbl_8056FFBC;
const u8 *entry;
s32 i, kind;
void *config;
fn_800177E8(arg0,((T_fn_801AB1EC_arg1 *)arg1)->f0);
fn_8019A248((s32)arg0+0x34,((T_fn_801AB1EC_arg1 *)arg1)->f4);
arg0->f10=lbl_80406768;
arg0->f34=lbl_80406768 + 14;
arg0->fD8=((T_fn_801AB1EC_arg1 *)arg1)->f8->f90;
arg0->f48=((T_fn_801AB1EC_arg1 *)arg1)->f10;
arg0->fCC=((T_fn_801AB1EC_arg1 *)arg1)->fC;
((M2C_UNK (*)(void *, void *))fn_803A1010)((u8 *)arg0+0x4C,(u8 *)arg1+0x14);
((M2C_UNK (*)(void *, void *))fn_803A1010)((u8 *)arg0+0x5C,(u8 *)arg1+0x14);
arg0->fD4=0;
arg0->f74=0;
arg0->f70=0;
arg0->f6C=0;
arg0->f84=0.0f;
arg0->f80=0.0f;
arg0->f7C=0.0f;
arg0->f88=1.0f;
fn_8039E28C((s32)arg0+0x8C);
arg0->fD0=0;
arg0->fBC=0;
arg0->fC0=0;
arg0->fC4=-1;
arg0->fC8=-1;
for(i=0,entry=lbl_803C3208;i<9;entry+=0x20,i++) {
if(arg0->f48==*(s32 *)entry) {
M2C_FIELD(arg0,const void **,0xBC)=lbl_803C3208+i*0x20;
break;
}
}
arg0->fDC=13.0f;
arg0->fE0=0.5f;
arg0->fE4=0.5f;
kind=arg0->f48;
config=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
if((u32)(kind-4)<=1) goto kind45;
if(kind==0) goto kind0; /* goto ladder: a switch compiles to a different compare sequence */
if(kind==1) goto kind1;
if(kind==8) goto kind8;
if(kind==6) goto kind6;
goto configured;
{
kind0:
arg0->fDC=((T_lbl_8056FFBC_f50 *)config)->f794;
arg0->fE0=((T_lbl_8056FFBC_f50 *)config)->f79C;
arg0->fE4=((T_lbl_8056FFBC_f50 *)config)->f7A8;goto configured;
kind1:
arg0->fE4=((T_lbl_8056FFBC_f50 *)config)->f7B4;goto configured;
kind45:
arg0->fE0=((T_lbl_8056FFBC_f50 *)config)->f7A4;
arg0->fE4=((T_lbl_8056FFBC_f50 *)config)->f7B0;goto configured;
kind8:
arg0->fDC=((T_lbl_8056FFBC_f50 *)config)->f798;
arg0->fE0=((T_lbl_8056FFBC_f50 *)config)->f7A0;
arg0->fE4=((T_lbl_8056FFBC_f50 *)config)->f7AC;goto configured;
kind6:
arg0->fE4=1.0f;goto configured;
}
configured:
fn_801AC52C(arg0);
fn_8000ECA8(lbl_803C3328);
arg0->f4|=0x20000000;
return (s32)arg0;
}
#pragma global_optimizer reset

void fn_801AB3E8(s32 arg0) {
    extern const char lbl_803C3328[];
    DelObj4 *owned;
    u32 a, b;

    fn_8000ECA8(lbl_803C3328 + 0x26);
    owned = ((DelObj4 *)((T_fn_801AB3E8_arg0 *)arg0)->fD0);
    if (owned != NULL) {
        delete owned;
        ((T_fn_801AB3E8_arg0 *)arg0)->fD0 = NULL;
    }
    a = ((T_fn_801AB3E8_arg0 *)arg0)->f4 | 0x08000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    b = ((T_fn_801AB3E8_arg0 *)arg0)->f18 | 0x80000000;
    ((T_fn_801AB3E8_arg0 *)arg0)->f4 = a;
    ((T_fn_801AB3E8_arg0 *)arg0)->f18 = b;
}

void fn_801AB468(T_fn_801AB468_arg0 *arg0) {
    arg0->fD4 = (s32) (arg0->fD4 & 0xFFFFFFFB);
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801AB478(Obj80406768 *arg0){
 void fn_801AC5E4(Obj80406768 *);void fn_801ABF18(Obj80406768 *,void*);s32 fn_801AC0AC(Obj80406768 *,void*);
 void *fn_8000FBB0(s32); Ret801C8D28 fn_801C8D28(void*);
 M2C_UNK fn_800AED0C(void*,s32,s32,s32,s32);M2C_UNK fn_800AEDE4(void*,s32);
 M2C_UNK fn_8001A7F8(void*,f32);
 M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
 f32 fn_80377728(void*,void*);
 M2C_UNK fn_8039E28C(s32);void fn_8039E338(void*,void*,void*);M2C_UNK fn_8039E3D0(s32,s32,void*);
 M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);M2C_UNK fn_8039E270(void*,s32);
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FFC8;
 extern void *lbl_8056FFE8;
 
 u8 state[0x18];
 struct V4 direction,step,copy,delta,result;
 void *cam,*actor,*table,*row,*scene;
 s32 mode,active;u32 flags;
 f32 speed,rate,distance,factor,finalSpeed,x,y,z;
 arg0->fD4&=~1;
 fn_801AC5E4(arg0);
 flags=arg0->fD4;
 if((flags&1)&&arg0->fD0){
 if(flags&4)rate=1.0f;
 else {
 table=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
 if(table)row=(u8*)((void*)((T_lbl_8056FFBC_f50 *)table)->f20)+((T_lbl_8056FF68 *)lbl_8056FF68)->f8*0x17C;else row=0;
 if(row)mode=((T_fn_801AB478_row *)row)->f0;else mode=0;
 if(mode==0)rate=arg0->fE0;else rate=arg0->fE4;
 }
 if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000)speed=0.0f;else speed=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 distance=rate*speed;if(distance>1.0f)distance=1.0f;
 fn_803A1240((struct Quat*)&delta,(s32)arg0+0x5C,(s32)arg0+0x4C);*(V4Words *)&copy = *(V4Words *)&delta;
 fn_803A12B0((struct Quat*)&result,(struct Quat*)&copy,distance);
 *(V4Words *)&step = *(V4Words *)&result;
 {
x=arg0->f4C+step.x;
y=arg0->f50+step.y;
z=arg0->f54+step.z;
arg0->f4C=x;arg0->f50=y;arg0->f54=z;
}
 fn_800AED0C(state,1,0x1B59,0,0);
 table=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
 if(table)row=(u8*)((void*)((T_lbl_8056FFBC_f50 *)table)->f20)+((T_lbl_8056FF68 *)lbl_8056FF68)->f8*0x17C;else row=0;
 if(row)mode=((T_fn_801AB478_row *)row)->f0;else mode=0;
 if(mode && (((Obj80406768_fBC *)arg0->fBC)->f1C&2)){
 cam=M2C_FIELD(fn_8000FBB0(1),void**,0x24);
 actor=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
 if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f90){
 scene=lbl_8056FFE8;
 if(scene)active=((T_lbl_8056FFE8 *)scene)->f140;else active=0;
 if(active){if(scene)actor=((void*)((T_lbl_8056FFE8 *)lbl_8056FFE8)->f140);else actor=0;}
 }
 fn_801C8D28(actor);
 distance=fn_80377728((u8*)cam+0xC0,(u8*)actor+0x4AC);
 if(distance<fn_80377728((u8*)cam+0xC0,(u8*)arg0+0x4C)){
 fn_803A1240((struct Quat*)&direction,(s32)arg0+0x4C,(s32)cam+0xC0);fn_803A1100((struct Quat*)&direction,(struct Quat*)&direction);
 factor=1.1f*distance;
 direction.x*=factor;direction.y*=factor;direction.z*=factor;
 ((void (*)(void*,void*,void*))fn_803A11D0)((u8*)arg0+0x4C,&direction,(u8*)cam+0xC0);
 }
 }
 fn_8039E28C((s32)arg0+0x8C);
 fn_8039E338((u8*)arg0+0x8C,(u8*)arg0+0x8C,(u8*)arg0+0x4C);
 fn_801ABF18(arg0,(u8*)arg0+0x8C);
 fn_8039EA48((s32)arg0+0x8C,(s32)arg0+0x8C,arg0->f6C,arg0->f70,arg0->f74);
 fn_801AC0AC(arg0,(u8*)arg0+0x7C);
 fn_8039E3D0((s32)arg0+0x8C,(s32)arg0+0x8C,(u8*)arg0+0x7C);
 fn_8039E270((u8*)arg0->fD0+0x10,(s32)arg0+0x8C);
 if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000)finalSpeed=0.0f;else finalSpeed=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 fn_8001A7F8(arg0->fD0,finalSpeed);
 fn_800AEDE4(state,-1);
 }
}
#pragma pop

M2C_UNK fn_801AB808(Obj80406768 *arg0) {
    void fn_801AC5E4(Obj80406768 *);
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    u8 sp8[0x20];

    arg0->fD4 = (s32) (arg0->fD4 & ~2);
    fn_801AC5E4(arg0);
    if ((((s32)arg0->fD4) & 2) && ((s32)arg0->fD0) != 0) {
        fn_800AED0C(sp8, 1, 0x1B59, 0, 0);
        fn_8001A974((s32)arg0->fD0);
        fn_8001AAF0((s32)arg0->fD0);
        fn_800AEDE4(sp8, -1);
    }
}

M2C_UNK fn_801AB88C(Obj80406768 *arg0, s32 arg1) {
    void fn_801AC52C(Obj80406768 *);

    if (arg1 == 0xB) {
        fn_801AC52C(arg0);
        arg0->fD4 = (s32) (arg0->fD4 | 4);
    }
}

void fn_801AB8CC(Obj80406768 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8001BB14(s32);
    s32 fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8019F284(void *, s32);
    s32 fn_801CC084(s32);
    extern const char lbl_803C3328[];
    extern s32 lbl_8056FF68;

    void *obj;
    T_lbl_8056FFBC_f50 *table;
    s32 *entry;
    s32 valid;
    T_fn_801AB8CC_owner *owner;
    T_fn_801AB8CC_data *data;
    f32 ratio;
    f32 divisor;
    s16 num;
    s16 den;
    s32 mode;
    BOOL zero;

    if (arg1 < 0) {
        return;
    }
    if (arg3 != 0 && arg1 == arg0->fC4 && arg2 == arg0->fC8) {
        return;
    }
    obj = arg0->fD0;
    if (obj) {
        delete (DelObj4 *) obj;
        arg0->fD0 = NULL;
    }
    obj = (void *) fn_8001BB14(0xD0);
    if (obj) {
        obj = (void *) fn_8001A024(obj, 1.0f);
    }
    arg0->fD0 = obj;
    if (!obj) {
        fn_8000ED4C((char *) lbl_803C3328 + 0x49);
        arg0->f4 |= 0x40000000;
        return;
    }
    table = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    entry = table ? (s32 *) ((u8 *) ((void *)table->f20) + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C) : 0;
    valid = entry ? *entry : 0;
    arg0->fC0 = valid != 0;
    fn_8001AC78(arg0->fD0, arg0->fCC, arg0->fC0, 0, 0, 0);
    arg0->fC4 = arg1;
    ((TrackObj *) arg0->fD0)->v03(arg1, 1);
    if (arg0->fC4 == 2) {
        owner = (T_fn_801AB8CC_owner *)M2C_FIELD((u8 *) lbl_8056FFBC + 0x64, void **, 4);
        data = (T_fn_801AB8CC_data *)(void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->fD8);
        if (!data) {
            obj = arg0->fD0;
            if (obj) {
                delete (DelObj4 *) obj;
                arg0->fD0 = NULL;
            }
            return;
        }
        num = data->f6C;
        if (num <= 0) {
            ratio = 0.0f;
        } else {
            den = data->f6E;
            divisor = fn_80381560(num);
            ratio = fn_80381560(den) / divisor;
            if (ratio > 1.0f) {
                ratio = 1.0f;
            }
            if (ratio < 0.0f) {
                ratio = 0.0f;
            }
        }
        zero = fn_801CC084(owner->f94) == 0;
        if (zero) {
            if (ratio < 0.3f) {
                mode = 4;
            } else if (ratio <= 0.65f) {
                mode = 2;
            } else {
                mode = 0;
            }
        } else {
            if (ratio < 0.3f) {
                mode = 4;
            } else if (ratio <= 0.65f) {
                mode = 3;
            } else {
                mode = 1;
            }
        }
        arg0->fC8 = mode;
        fn_8001B480(arg0->fD0, arg0->fC4, 1, mode);
    } else if (arg2 >= 0) {
        arg0->fC8 = arg2;
        fn_8001B480(arg0->fD0, arg0->fC4, 1, arg2);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801ABB94(Obj804069E0 *arg0) {
    s32 fn_8019F284(void *, s32);
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_80061720(void *);
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    s32 fn_801AC2D0(void *, void *, void *, void *);
    void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    
    u8 ctx[0x84];
    f32 box[9];
    struct V4 v;
    struct V4 q2;
    struct V4 q1;
    struct V4 tx;
    struct V4 w;
    struct Quat copy;
    struct Quat res;
    struct V4 tw;
    struct V4 tz;
    struct V4 ty;
    s32 p;
    s32 q;
    u8 *base;
    u8 *mgr;
    void *obj;
    s32 other;
    s32 *pp;
    void *a;
    f32 z;
    f32 m;
    f32 h;

    if (fn_8019F284((u8 *)lbl_8056FFBC + 0x64, arg0->fD8) != 0) {
        base = (u8 *)lbl_8056FFBC;
        p = ((s32)((T_lbl_8056FFBC *)base)->f50);
        q = p != 0 ? ((T_fn_801ABB94_p *)p)->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C : 0;
        if ((q != 0 ? ((T_fn_801ABB94_q *)q)->f0 : 0) == 0) {
            obj = (void *)fn_8019F284(base + 0x64, arg0->fD8);
            fn_801C8D28(obj);
            z = 0.5f * (((T_lbl_8056FFBC_f68 *)obj)->f280 + ((T_lbl_8056FFBC_f68 *)obj)->f290);
            m = ((T_lbl_8056FFBC_f68 *)obj)->f27C > ((T_lbl_8056FFBC_f68 *)obj)->f28C ? ((T_lbl_8056FFBC_f68 *)obj)->f27C : ((T_lbl_8056FFBC_f68 *)obj)->f28C;
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x5C), 0.5f * (((T_lbl_8056FFBC_f68 *)obj)->f278 + ((T_lbl_8056FFBC_f68 *)obj)->f288), ((T_lbl_8056FFBC_f68 *)obj)->f298 + m, z, 1.0f);
            return;
        }
        obj = ((T_lbl_8056FFBC *)base)->f68;
        mgr = base + 0x64;
        if ((((T_lbl_8056FFBC_f68 *)obj)->fA4 & 0x40000000) || !(((T_lbl_8056FFBC_f68 *)obj)->fA4 & 0x20000000)) {
            fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284(mgr, arg0->fD8));
            return;
        }
        if (((T_lbl_8056FFBC_f68 *)obj)->f3B4 != 0) {
            fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284(mgr, arg0->fD8));
            return;
        }
        pp = ((S8019F284 *)mgr)->fCDC;
        other = pp != 0 ? *pp : 0;
        if (other != 0) {
            fn_80061720(ctx);
            a = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, arg0->fD8);
            fn_801C8D28(a);
            fn_801C8D28((void *)other);
            q1.x = ((T_fn_801ABB94_other *)other)->f29C;
            q1.y = ((T_fn_801ABB94_other *)other)->f2A0;
            q1.z = ((T_fn_801ABB94_other *)other)->f2A4;
            q1.w = ((T_fn_801ABB94_other *)other)->f2A8;
            other = fn_8019F284((u8 *)lbl_8056FFBC + 0x64, arg0->fD8);
            fn_801C8D28((void *)other);
            tx.x = ((T_fn_801ABB94_other *)other)->f29C;
            ty.y = ((T_fn_801ABB94_other *)other)->f2A0;
            tz.z = ((T_fn_801ABB94_other *)other)->f2A4;
            tw.w = ((T_fn_801ABB94_other *)other)->f2A8;
            box[0] = ((T_fn_801ABB94_a *)a)->f278;
            box[1] = ((T_fn_801ABB94_a *)a)->f27C;
            box[2] = ((T_fn_801ABB94_a *)a)->f280;
            box[3] = ((T_fn_801ABB94_a *)a)->f284;
            box[4] = ((T_fn_801ABB94_a *)a)->f288;
            box[5] = ((T_fn_801ABB94_a *)a)->f28C;
            box[6] = ((T_fn_801ABB94_a *)a)->f290;
            box[7] = ((T_fn_801ABB94_a *)a)->f294;
            h = ((T_lbl_8056FFBC_f68 *)obj)->f298;
            box[8] = ((T_fn_801ABB94_a *)a)->f298 + h;
            fn_801C8D28(obj);
            q2.x = ((T_lbl_8056FFBC_f68 *)obj)->f29C;
            q2.y = ((T_lbl_8056FFBC_f68 *)obj)->f2A0;
            q2.z = ((T_lbl_8056FFBC_f68 *)obj)->f2A4;
            q2.w = ((T_lbl_8056FFBC_f68 *)obj)->f2A8;
            fn_803A1240(&res, (s32)&q1, (s32)&q2);
            copy = res;
            v.x = ((struct V4 *)&copy)->x;
            v.y = ((struct V4 *)&copy)->y;
            v.z = ((struct V4 *)&copy)->z;
            v.w = ((struct V4 *)&copy)->w;
            fn_803A1100((struct Quat *)&v, (struct Quat *)&v);
            fn_803A12B0((struct Quat *)&v, (struct Quat *)&v, 10000.0f);
            if (((s32 (*)(void *, void *, void *, void *))fn_801AC2D0)(arg0, &q2, box, ctx) != 0) {
                Vec4Copy_Set((Vec4Copy *)&w, 0.0f, 0.0f, -((T_fn_801ABB94_a *)a)->f298, 1.0f);
                fn_8039E750(&w, (u8 *)obj + 0x368, &w);
                ((void (*)(void *, struct V4 *, void *))fn_803A11D0)((u8 *)arg0 + 0x5C, &w, ctx);
            } else {
                fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, arg0->fD8));
            }
            fn_800617C8(ctx, -1);
        }
    }
}
#pragma global_optimizer reset

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801ABF18(Obj80406768 *arg0, void *arg1);

void fn_801ABF18(Obj80406768 *arg0, void *arg1) {
void *fn_8000FBB0(s32);
void fn_8039E528(f32 *, void *);
void fn_8035EAF4(s32, void *);
void fn_8039E508(void *, void *);
void fn_8039EBA8(void *, void *, s32);
M2C_UNK fn_8039EBD0(s32, s32, s32);
M2C_UNK fn_8039E544(s32, void *);
M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);
M2C_UNK fn_803A1018(f32 *,void *,void *);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
f32 mat[12];
struct V4 pos;
struct V4 z;
struct Quat y;
struct Quat x;
struct Quat copy;
struct Quat result;
s32 *entry;
s32 type;
T_lbl_8056FFBC_f50 *table;
s32 cam;
if(fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->fD8)==0)return;
table=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
if(table)entry=(s32*)(table->f20+((T_lbl_8056FF68 *)lbl_8056FF68)->f8*0x17C);else entry=0;
if(entry)type=*entry;else type=0;
if(type==0){
arg0=0;
}else{
fn_8039E528((f32*)&pos,arg1);
cam=M2C_FIELD(fn_8000FBB0(1),s32*,0x24);
fn_8035EAF4(cam,mat);
fn_8039E508(mat,mat);
fn_8039EBA8(&y,mat,1);
fn_803A1100(&y,&y);
fn_803A1240(&result,cam+0xC0,(s32)&pos);
copy=result;
z.x=((struct V4*)&copy)->x;
z.y=((struct V4*)&copy)->y;
z.z=((struct V4*)&copy)->z;
z.w=((struct V4*)&copy)->w;
fn_803A1100((struct Quat*)&z,(struct Quat*)&z);
fn_803A1018((f32*)&x,&y,&z);
fn_803A1100(&x,&x);
fn_8039EBD0((s32)arg1,0,(s32)&x);
fn_8039EBD0((s32)arg1,1,(s32)&y);
fn_8039EBD0((s32)arg1,2,(s32)&z);
fn_8039E544((s32)arg1,&pos);
}
}
#pragma global_optimizer reset

s32 fn_801AC0AC(Obj80406768 *arg0, void *arg1);

s32 fn_801AC0AC(Obj80406768 *arg0, void *arg1) {
    s32 fn_8019F284(void *, s32);
    void *fn_8000FBB0(s32);
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_80061720(void *);
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_803A1010(struct V4 *);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_8039DF18(f32);
    s32 fn_801AC2D0(void *, void *, void *, void *);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    
    u8 ctx[0x84];
    struct Quat m28;
    struct Quat m18;
    struct Quat v8;
    s32 p;
    s32 q;
    s32 base;
    s32 cam;
    s32 obj;
    s32 obj2;
    s32 part;
    s32 result;
    f32 d;
    f32 t;

    if (!fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->fD8) ||
        ((p = ((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)), (q = p != 0 ? ((T_fn_801AC0AC_p *)p)->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C : 0),
         (q != 0 ? ((T_fn_801AC0AC_q *)q)->f0 : 0) == 0)) {
        return 0;
    }
    if (!(((Obj80406768_fBC *)arg0->fBC)->f1C & 1)) {
        return 0;
    }
    base = p != 0 ? ((T_fn_801AC0AC_p *)p)->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C : 0;
    fn_80061720(ctx);
    cam = M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24);
    ((void (*)(void *, void *)) fn_803A1010)(&m18, (void *) (cam + 0xC0));
    fn_803A1240(&m28, cam + 0xD0, (s32) &m18);
    fn_803A1100(&m28, &m28);
    fn_803A12B0(&m28, &m28, 10000.0f);
    result = fn_801AC2D0(arg0, &m18, (void *) (base + 0x4C), ctx);
    if (result != 0) {
        if (fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->fD8) != 0) {
            obj = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->fD8);
            fn_801C8D28((void *) obj);
            part = obj + 0x278;
        } else {
            obj2 = ((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
            fn_801C8D28((void *) obj2);
            part = obj2 + 0x278;
        }
        ((void (*)(void *, void *, void *)) fn_803A11D0)(&v8, (void *) part, (void *) (part + 0x10));
        fn_803A12B0(&v8, &v8, 0.5f);
        M2C_FIELD(&v8, f32 *, 4) = 0.0f;
        M2C_FIELD(ctx, f32 *, 4) = 0.0f;
        fn_80377728(ctx, &v8);
        d = ((f32 (*)()) fn_8039DF18)() / (2.0f * ((T_fn_801AC0AC_base *)base)->f6C);
        if (d > 1.0f) {
            d = 1.0f;
        }
        if (d < 0.0f) {
            d = 0.0f;
        }
        t = 0.5f * d + 0.5f;
        ((T_fn_801AC0AC_arg1 *)arg1)->fC = 1.0f;
        ((T_fn_801AC0AC_arg1 *)arg1)->f0 = t;
        ((T_fn_801AC0AC_arg1 *)arg1)->f4 = t;
        ((T_fn_801AC0AC_arg1 *)arg1)->f8 = t;
    }
    fn_800617C8(ctx, -1);
    return result;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_801AC2D0(void *arg0, void *arg1, void *arg2, void *arg3);

s32 fn_801AC2D0(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 fn_800629C8(void *, void *, s32);
    Req req;
    ReqA *a = (ReqA *)arg1;
    ReqB *b = (ReqB *)arg2;
    s32 b_h;
    s32 b_g;
    s32 b_f;
    s32 b_e;
    s32 b_d;
    s32 b_c;
    s32 b_b;
    s32 b_a;
    s32 type;
    s32 a_h;
    s32 a_g;
    s32 a_f;
    s32 a_e;
    s32 a_d;
    s32 a_c;
    s32 a_b;
    s32 a_a;
    f32 b_i;
    if ((s32)arg1 == 0 || (s32)arg2 == 0) return 0;
    a_a = a->a;
    a_b = a->b;
    a_c = a->c;
    a_d = a->d;
    a_e = a->e;
    a_f = a->f;
    a_g = a->g;
    a_h = a->h;
    type = 4;
    b_a = b->a;
    b_b = b->b;
    b_c = b->c;
    b_d = b->d;
    b_e = b->e;
    b_f = b->f;
    b_g = b->g;
    b_h = b->h;
    b_i = b->i;
    ((volatile Req *)&req)->a.a = a_a; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    ((volatile Req *)&req)->a.b = a_b;
    ((volatile Req *)&req)->a.c = a_c;
    ((volatile Req *)&req)->a.d = a_d;
    ((volatile Req *)&req)->a.e = a_e;
    ((volatile Req *)&req)->a.f = a_f;
    ((volatile Req *)&req)->a.g = a_g;
    ((volatile Req *)&req)->a.h = a_h;
    ((volatile Req *)&req)->type = type;
    ((volatile Req *)&req)->b.a = b_a;
    ((volatile Req *)&req)->b.b = b_b;
    ((volatile Req *)&req)->b.c = b_c;
    ((volatile Req *)&req)->b.d = b_d;
    ((volatile Req *)&req)->b.e = b_e;
    ((volatile Req *)&req)->b.f = b_f;
    ((volatile Req *)&req)->b.g = b_g;
    ((volatile Req *)&req)->b.h = b_h;
    ((volatile Req *)&req)->b.i = b_i;
    ((Req *)&req)->one = 1;
    return ((s32 (*)(void *, void *, s32, void *))fn_800629C8)(&req.b, &req.a, 0, arg3);
}
#pragma global_optimizer reset
void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);

void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2) {
    void *fn_8000FBB0(s32);
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    
    struct V4 q;
    struct Quat v;
    void *cam;

    fn_801C8D28(arg2);
    q.x = ((T_fn_801AC3BC_arg2 *)arg2)->f29C;
    q.y = ((T_fn_801AC3BC_arg2 *)arg2)->f2A0;
    q.z = ((T_fn_801AC3BC_arg2 *)arg2)->f2A4;
    q.w = ((T_fn_801AC3BC_arg2 *)arg2)->f2A8;
    cam = fn_8000FBB0(1);
    fn_803A1240(&v, ((T_fn_801AC3BC_cam *)cam)->f24 + 0xC0, (s32) &q);
    fn_803A1100(&v, &v);
    fn_801C8D28(arg2);
    fn_803A12B0(&v, &v, 2.0f * ((T_fn_801AC3BC_arg2 *)arg2)->f298);
    ((void (*)(struct V4 *, struct Quat *, struct V4 *)) fn_803A11D0)(arg1, &v, &q);
}

void fn_801AC474(void *arg0, struct V4 *arg1, T_fn_801AC474_arg2 *arg2) {
    void *fn_8000FBB0(s32);
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_803A1010(struct V4 *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    
    struct V4 q;
    struct Quat v;
    s32 temp_r31;

    if (arg2 != NULL) {
        fn_801C8D28(arg2);
        q.x = arg2->f29C;
        q.y = arg2->f2A0;
        q.z = arg2->f2A4;
        q.w = arg2->f2A8;
    } else {
        fn_803A1010(&q);
    }
    temp_r31 = M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24);
    fn_803A1240(&v, (s32) &q, temp_r31 + 0xC0);
    fn_803A1100(&v, &v);
    fn_803A12B0(&v, &v, 100.0f);
    ((void (*)(struct V4 *, s32, struct Quat *)) fn_803A11D0)(arg1, temp_r31 + 0xC0, &v);
}

void fn_801AC52C(Obj80406768 *arg0);

void fn_801AC52C(Obj80406768 *arg0) {
    struct Tbl {
        s32 pad0;
        s32 a[2];
        s32 b[2];
        f32 c[2];
    };
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    
    f32 temp_f1;
    s32 *entry;
    s32 i;
    void *temp;

    temp = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    entry = temp != NULL ? (s32 *) (((T_lbl_8056FFBC_f50 *)temp)->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C) : 0;
    i = (entry != NULL ? *entry : 0) != 0;
    fn_801AB8CC(arg0, M2C_FIELD(arg0, struct Tbl **, 0xBC)->a[i], M2C_FIELD(arg0, struct Tbl **, 0xBC)->b[i], 1);
    temp_f1 = ((struct Tbl *)arg0->fBC)->c[i];
    arg0->f7C = temp_f1;
    arg0->f80 = temp_f1;
    arg0->f84 = temp_f1;
    arg0->f88 = 1.0f;
}

void fn_801AC5E4(Obj80406768 *arg0);

void fn_801AC5E4(Obj80406768 *arg0) {
void *actor,*list;
s32 state,flags,kind;
u32 active;
BOOL busy;
void *world;
s16 size,val;
if((arg0->f4&0x08000000) || !(arg0->f4&0x20000000)) return;
if(Game_IsBusy()) return;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f10!=0) return;
if(!fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->fD8)) return;
actor=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
list=(u8*)lbl_8056FFBC+0x64;
if(!actor) return;
flags=((Obj80406768_fBC *)arg0->fBC)->f1C&4;
if(!flags && !(((T_lbl_8056FFBC_f68 *)actor)->fA8&1)) return;
state=((T_lbl_8056FFBC_f68 *)actor)->f3F8;
if((u32)(state-6)>3) return;
if(!flags) {
s32 padding;
s16 remainder, divisor, value;
divisor=((T_lbl_8056FFBC_f68 *)actor)->f7E;
value=((T_lbl_8056FFBC_f68 *)actor)->f7A;
remainder=value%divisor;
padding=remainder!=0 ? remainder : divisor;
if((s16)((s16)(value+(divisor-padding))/divisor)<=0) return;
}
if(!(((T_lbl_8056FFBC_f68 *)actor)->f54&0x100000)) return;
kind=arg0->f48;
switch(kind) {
case 0:
if(M2C_FIELD(fn_8019F284(list,arg0->fD8),s32*,0x3B4)==0) {
if(!(M2C_FIELD(fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->fD8),u32*,0x60)&1)) return;
} else if(M2C_FIELD(fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->fD8),s32*,0x3B4)==3) {
if(!(M2C_FIELD(fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->fD8),u32*,0x60)&2)) return;
}
break;
case 2: case 3:
if(!(M2C_FIELD(fn_8019F284(list,arg0->fD8),u32*,0x60)&8)) return;
break;
case 8:
if(!(M2C_FIELD(fn_8019F284(list,arg0->fD8),u32*,0x60)&4)) return;
break;
}
arg0->fD4|=3;
if((((Obj80406768_fBC *)arg0->fBC)->f1C&8) &&
(((T_lbl_8056FFBC_f68 *)actor)->f94==6 || ((T_lbl_8056FFBC_f68 *)actor)->f94==0xC356)) {
if(((T_lbl_8056FFBC_f68 *)actor)->fAC&0x400) arg0->fD4&=~2;
if(state==7) arg0->fD4&=~2;
}
if(((T_lbl_8056FFBC_f68 *)actor)->fAC&0x100) arg0->fD4&=~2;
}

void *fn_801AC848(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801AC8B0(s32 arg0, s32 arg1) {
    void *fn_801AC848(void *, s32);
    fn_801AC848((void *) (arg0 - 0x34), arg1);
}

void fn_801AC8B8(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AB88C(Obj80406768 *, s32);
    fn_801AB88C((Obj80406768 *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8001B480(void *, s32, s32, s32);

extern const u8 lbl_803C3208[288] = { 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 11, 0, 0, 0, 1, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 3, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 2, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 10, 0, 0, 0, 3, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 10, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 2, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 11, 0, 0, 0, 5, 0, 0, 0, 2, 0, 0, 0, 2, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 11, 0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 3, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 76, 204, 205, 0, 0, 0, 6, 0, 0, 0, 7, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 2, 63, 128, 0, 0, 63, 0, 0, 0, 0, 0, 0, 10 };
extern const char lbl_803C3328[144] = 
    "[SLG][SlgUnitCursorBase] Initialized.\0"
    "[SLG][SlgUnitCursorBase] Released.\0"
    "[SLG][SlgUnitCursorBase][Err] StartTrunk() A memory is insufficient.\0\0";

} /* extern "C" */
