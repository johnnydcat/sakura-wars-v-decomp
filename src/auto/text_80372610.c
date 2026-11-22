/* Functions from 0x80372610 to 0x80373770, a part of text_80372610.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439390.h"
#include "cls/Obj80438A40.h"
#include "cls/Obj80439648.h"
/* structs of this unit (struct conversion, hgen) */
/* S803730C8: first parameter of fn_803730C8 */
#define S803730C8_MEMBERS \
    u8 p0[0x3C]; \
    struct S80373240_p *f3C;
typedef struct S803730C8 { S803730C8_MEMBERS } S803730C8;
/* S803726DC_state: pointer type inferred from use (tinf): fn_803726DC:state */
#define S803726DC_state_MEMBERS \
    u8 p0[0x78]; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    struct Obj80439648 *f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    struct Obj80439648 *f94; \
    u8 p98[0x10]; \
    s32 fA8; \
    s32 fAC; \
    u8 pB0[0x8]; \
    s32 fB8; \
    s32 fBC; \
    u8 pC0[0x8]; \
    f32 fC8;
typedef struct S803726DC_state { S803726DC_state_MEMBERS } S803726DC_state;
/* S80372F34_state: pointer type inferred from use (tinf): fn_80372F34:state */
#define S80372F34_state_MEMBERS \
    u8 p0[0xB8]; \
    s32 fB8; \
    u32 fBC; \
    u8 pC0[0x4]; \
    u32 fC4;
typedef struct S80372F34_state { S80372F34_state_MEMBERS } S80372F34_state;
/* S803730C8_state: first parameter of pointer type inferred from use (tinf): fn_803730C8:state, pointer type inferred from use (tinf): fn_80373240:state */
#define S803730C8_state_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    u8 p78[0x50]; \
    f32 fC8;
typedef struct S803730C8_state { S803730C8_state_MEMBERS } S803730C8_state;
/* S80373240_p: pointer type inferred from use (tinf): fn_80373240:p */
#define S80373240_p_MEMBERS \
    u8 p0[0x6C]; \
    u16 f6C; \
    u16 f6E; \
    u8 p70[0xC]; \
    s32 f7C; \
    u8 p80[0x14]; \
    s32 f94;
typedef struct S80373240_p { S80373240_p_MEMBERS } S80373240_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8050D8B0 T_lbl_8050D8B0;
typedef struct T_lbl_8050D530 T_lbl_8050D530;
typedef struct T_lbl_8050D8D8 T_lbl_8050D8D8;
typedef struct T_lbl_8050D8F8 T_lbl_8050D8F8;
typedef struct T_lbl_80570A48 T_lbl_80570A48;
#define T_lbl_8050D8B0_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u64 f18; \
    s32 f20;
struct T_lbl_8050D8B0 { T_lbl_8050D8B0_MEMBERS };
#define T_lbl_8050D530_MEMBERS \
    u64 f0; \
    u8 p8[0x10]; \
    u64 f18;
struct T_lbl_8050D530 { T_lbl_8050D530_MEMBERS };
#define T_lbl_8050D8D8_MEMBERS \
    u64 f0; \
    u64 f8; \
    u64 f10; \
    u64 f18;
struct T_lbl_8050D8D8 { T_lbl_8050D8D8_MEMBERS };
#define T_lbl_8050D8F8_MEMBERS \
    f32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x8]; \
    s32 f1C; \
    s32 f20;
struct T_lbl_8050D8F8 { T_lbl_8050D8F8_MEMBERS };
#define T_lbl_80570A48_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct T_lbl_80570A48 { T_lbl_80570A48_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8050D8B0_2 T_lbl_8050D8B0_2;
#define T_lbl_8050D8B0_2_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 f1C;
struct T_lbl_8050D8B0_2 { T_lbl_8050D8B0_2_MEMBERS };
#pragma readonly_strings on
#pragma pool_strings on

#pragma cplusplus on
#include "cpp/Obj803DF4E0.hpp"
struct InitHeap726DC { u8 pad[16]; virtual void destroy(s32); };

#pragma cplusplus reset

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

/* This file's .bss from 0x8050D480. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */
#pragma cplusplus on
static u8 lbl_8050D480[0xB0];
static u8 lbl_8050D530[0x2B0];
static u8 lbl_8050D7E0[208];
static u8 lbl_8050D8B0[40];
static u8 lbl_8050D8D8[32];
u8 lbl_8050D8F8[0x28];
#pragma cplusplus reset

typedef struct {
    s32 active;
    s32 c;
    s32 d;
    s32 a;
    s32 b;
} PendingEntry;

f32 lbl_8050D920[6];
PendingEntry lbl_8050D938[0x200];
u8 lbl_80510138[792];

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;

M2C_UNK fn_8036A57C(s32, s32);

s32 fn_80369678(void);

s32 fn_8036969C(void);

void fn_8036A41C(void);

void fn_8036A4F0(void);

#pragma use_lmw_stmw on

s32 fn_8036C1D8(void);

s32 fn_8036C1E8(void);

s32 fn_8036C228(s32 arg0);

s32 fn_8036C2AC(void);

s32 fn_8036C318(void);

void fn_8036E288(void);

void fn_8036E29C(void);

void fn_80370188(void);

void fn_8037027C(void);

void fn_80370504(void);

M2C_UNK fn_80370550(void);

void fn_8037059C(void);

void fn_803705A8(void);

void fn_803705B4(void);

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037D2CC(s32,s32,s32);

s32 fn_80370F18(void);

void fn_80370F30(void);

void fn_80372610(void) {
    u64 fn_80382C50(void);
    void fn_80370504(void);

    ((T_lbl_8050D8B0 *)lbl_8050D8B0)->f18 = fn_80382C50();
    ((T_lbl_8050D8B0 *)lbl_8050D8B0)->f20 = 0;
    fn_80370504();
}

void fn_8037264C(void) {
    M2C_UNK fn_80370550();
    fn_80370550();
}

s32 fn_80372650(const s32 *arg0) {
    s32 fn_8039AA1C(s32 *);
    s32 sp8[6];
    s32 size;
    s32 a;

    sp8[0] = arg0[0x24 / 4];
    sp8[1] = arg0[0x34 / 4];
    sp8[2] = arg0[0x2C / 4];
    sp8[3] = arg0[0x18 / 4];
    sp8[4] = arg0[0x1C / 4];
    sp8[5] = arg0[0x20 / 4];
    size = fn_8039AA1C(sp8);
    a = (size + 0x3F) & ~0x3F;
    M2C_FIELD(lbl_8050D7E0, s32 *, 0xC0) = a;
    size = a + arg0[0x30 / 4];
    size += (arg0[0x3C / 4] + 0x3F) & ~0x3F;
    return size;
}

typedef struct Cfg726DC { s32 x0; s32 w, h; f32 xC; s32 x10, x14, x18, x1C, x20, x24, x28, x2C, x30, x34, x38, x3C; } Cfg726DC;

s32 fn_803726DC(const Cfg726DC *arg0,s32 arg1) {
M2C_UNK fn_8037EDD0(void*,void*,s32); M2C_UNK fn_8037EEDC(void*,s32,s32);
void fn_803A0488(void*,s32,s32); void fn_8038EB6C(void); s32 fn_8039ADCC(void);
void fn_803A0504(s32); void fn_803A0514(s32); void fn_8039D200(s32,s32);
M2C_UNK fn_8039CC5C(s32,void*); M2C_UNK fn_8039CC68(void*,f32,f32);
void fn_8039CC7C(f32,f32); M2C_UNK fn_8039CC90(f32,f32,f32,f32); M2C_UNK fn_8039CCAC(f32); M2C_UNK fn_8039CCBC(f32);
M2C_UNK fn_8039CD40(f32,f32,f32,f32,f32); M2C_UNK fn_8039CD70(f32,f32,f32,f32); M2C_UNK fn_8039C9B0(void);
void *fn_8000D760(s32); void *fn_8037D1B4(void*,s32,s32,s32); s32 fn_80373770(s32,s32,s32,s32);
s32 fn_80362470(void); s32 fn_80360FBC(void); u64 fn_80382C50(void);
void fn_80373558(void);
s32 params[6]; S803726DC_state *state =(S803726DC_state *)lbl_8050D7E0; s32 a,b,result,ok; void *heap; s32 size2,size,base;u64 time;
fn_8037EDD0(state,(void*)arg0,0x40);fn_80370188();
a=(((arg0->w*((arg0->h+31)&~31)*4+8191)&~8191)>>13)*96;
b=0x4000-a;
params[0]=arg0->x24;
params[1]=arg0->x34;
params[2]=arg0->x2C;
params[3]=arg0->x18;
params[4]=arg0->x1C;
params[5]=arg0->x20;
fn_803A0488(params,arg1,arg0->x28);fn_8038EB6C();base=fn_8039ADCC();
size=(arg0->x34+63)&~63;state->f7C=base;base+=size;state->f8C=base;state->f80=size;size2=(arg0->x30+63)&~63;state->f90=size2;base+=size2;state->fB8=base+64;state->fBC=(arg0->x3C+63)&~63;

state->fC8=64.0f;
fn_803A0504((s32)fn_80372610);fn_803A0514((s32)fn_8037264C);
fn_8039D200(0,0);fn_8039D200(1,0);fn_8039D200(2,1);
if(arg0->x14==1)((void(*)(s32))fn_8039CC5C)(1);else ((void(*)(s32))fn_8039CC5C)(0);
((void(*)(f32,f32))fn_8039CC68)((f32)(u32)arg0->w,(f32)(u32)arg0->h);
fn_8039CC7C(0.0f,0.0f);
fn_8039CC90(0.0f,0.0f,(f32)((u32)arg0->w-1),(f32)((u32)arg0->h-1));
fn_8039CCAC(-1.0f);fn_8039CCBC(-65535.0f);
fn_8039CD40(0.5f*(f32)(u32)arg0->w,0.5f*(f32)(u32)arg0->h,1.0f,1.0f,500.0f);
fn_8039CD70(0.0f,0.0f,1.0f,1.0f);fn_8039C9B0();
if(!fn_80370F18()) { fail1:fn_8036A57C(4,3);result=0;} else {
heap=fn_8000D760(36);if(heap)heap=fn_8037D1B4(heap,state->f7C,state->f80,64);
state->f84=heap;
if(!heap){fn_80370F30();goto fail1;}
result=fn_80373770((s32)heap,arg0->x38,a,b);
if(!result){heap=state->f84;if(heap){
#pragma cplusplus on
((InitHeap726DC*)heap)->destroy(1);
#pragma cplusplus reset
}state->f84=0;fn_80370F30();goto fail1;}
state->f78=1;}
ok=0;if(result)ok=1;
if(!fn_8036C1D8()){fail2:fn_8036A57C(4,2);result=0;}else{
if(state->f90>0){
heap=fn_8000D760(36);if(heap)heap=fn_8037D1B4(heap,state->f8C,state->f90,64);
state->f94=heap;if(!heap){fn_8036C1E8();goto fail2;}
result=fn_8036C228((s32)heap);
if(!result){heap=state->f94;if(heap){
#pragma cplusplus on
((InitHeap726DC*)heap)->destroy(1);
#pragma cplusplus reset
}state->f94=0;fn_8036C1E8();goto fail2;}
}else{state->f94=0;result=fn_8036C228(0);if(!result){fn_8036C1E8();goto fail2;}}
state->f88=1;}
result=ok&&result;
fn_8037EEDC(lbl_8050D8F8,0,36);
((T_lbl_8050D8F8 *)lbl_8050D8F8)->f0=arg0->xC;((T_lbl_8050D8F8 *)lbl_8050D8F8)->f4=arg0->x10;((T_lbl_8050D8F8 *)lbl_8050D8F8)->fC=(f32)(u32)arg0->w;((T_lbl_8050D8F8 *)lbl_8050D8F8)->f10=(f32)(u32)arg0->h;((T_lbl_8050D8F8 *)lbl_8050D8F8)->f1C=arg0->x14;((T_lbl_8050D8F8 *)lbl_8050D8F8)->f20=0;
fn_8037EEDC(lbl_8050D480,0,0x68);fn_8037EEDC(lbl_8050D530,0,0x68);
time=fn_80382C50();{((T_lbl_8050D8B0 *)lbl_8050D8B0)->f0=time>>32;((T_lbl_8050D8B0_2 *)lbl_8050D8B0)->f1C=time;((T_lbl_8050D8B0_2 *)lbl_8050D8B0)->f18=time>>32;((T_lbl_8050D8B0 *)lbl_8050D8B0)->f14=time;((T_lbl_8050D8B0 *)lbl_8050D8B0)->f10=time>>32;((T_lbl_8050D8B0 *)lbl_8050D8B0)->fC=time;((T_lbl_8050D8B0 *)lbl_8050D8B0)->f8=time>>32;((T_lbl_8050D8B0 *)lbl_8050D8B0)->f4=time;}
if(fn_80362470()){state->fA8=1;}else{fn_8036A57C(4,5);return 0;}
if(fn_80369678()){state->fAC=1;}else{fn_8036A57C(4,6);return 0;}
fn_8036E288();if(!fn_80360FBC()){fn_8036A57C(4,7);return 0;}fn_8037059C();fn_80373558();fn_8036A41C();return result;
}

#pragma cplusplus on
extern "C" void fn_803735D4(void);
extern "C" void fn_80372F94(void);
extern "C" void fn_80360FF8(void);
extern "C" void fn_80362484(void);
extern "C" s32 fn_80373838(void);
extern "C" void fn_8039AA18(s32);
extern "C" void fn_803A0504(s32);
extern "C" void fn_803A0514(s32);
extern "C" void fn_803A04C8(void);
extern "C" void fn_803A04C4(void);
extern "C" s32 fn_80372BF0(void) {
u8 *state=lbl_8050D7E0;
fn_803735D4();fn_803705A8();fn_80372F94();
if(M2C_FIELD(state,s32*,176)) {fn_80360FF8();M2C_FIELD(state,s32*,176)=0;}
fn_8036E29C();
if(M2C_FIELD(state,s32*,172)) {fn_8036969C();M2C_FIELD(state,s32*,172)=0;}
if(M2C_FIELD(state,s32*,168)) {fn_80362484();M2C_FIELD(state,s32*,168)=0;}
if(M2C_FIELD(state,s32*,136)) {fn_8036C2AC(); Obj803DF4E0V *p=M2C_FIELD(state,Obj803DF4E0V**,148);if(p){delete p;M2C_FIELD(state,void**,148)=0;}fn_8036C1E8();M2C_FIELD(state,s32*,136)=0;}
if(M2C_FIELD(state,s32*,120)) {fn_80373838(); Obj803DF4E0V *p=M2C_FIELD(state,Obj803DF4E0V**,132);if(p){delete p;M2C_FIELD(state,void**,132)=0;}fn_80370F30();M2C_FIELD(state,s32*,120)=0;}
if(M2C_FIELD(state,s32*,0xB4)) M2C_FIELD(state,s32*,0xB4)=0;
if(M2C_FIELD(state,s32*,0x68)){fn_8039AA18(M2C_FIELD(state,s32*,0x74));M2C_FIELD(state,s32*,0x68)=0;}
if(M2C_FIELD(state,s32*,0x98)){Obj803DF4E0V *p=M2C_FIELD(state,Obj803DF4E0V**,0xA4);if(p){delete p;M2C_FIELD(state,void**,0xA4)=0;}M2C_FIELD(state,s32*,0x98)=0;}
fn_803A0504(0);fn_803A0514(0);fn_803A04C8();fn_803A04C4();fn_8037027C();fn_8036A4F0();return 1;
}
#pragma cplusplus reset

void fn_80372D98(s32 arg0) {
    M2C_FIELD(lbl_8050D7E0, s32 *, 0x40) = arg0;
}

s32 fn_80372DA8(void) {
    u64 fn_80382C50(void);
    u64 fn_80382C54(u64);
    M2C_UNK fn_8039AB64(void);
    M2C_UNK fn_8036C318(void);
    s32 fn_803738AC(void);
    M2C_UNK fn_80360F2C(void);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    u64 now;
    s32 result;

    now = fn_80382C50();
    fn_8039AB64();
    ((T_lbl_8050D530 *)lbl_8050D530)->f18 = fn_80382C54(((T_lbl_8050D8D8 *)lbl_8050D8D8)->f18 - ((T_lbl_8050D8D8 *)lbl_8050D8D8)->f10);
    ((T_lbl_8050D8D8 *)lbl_8050D8D8)->f10 = fn_80382C50();
    fn_8036C318();
    result = fn_803738AC();
    fn_80360F2C();
    ((T_lbl_8050D530 *)lbl_8050D530)->f0 = fn_80382C54(((T_lbl_8050D8D8 *)lbl_8050D8D8)->f8 - ((T_lbl_8050D8D8 *)lbl_8050D8D8)->f0);
    ((T_lbl_8050D8D8 *)lbl_8050D8D8)->f0 = now;
    fn_8037EDD0(lbl_8050D480, lbl_8050D530, 0x68);
    return result;
}

s32 fn_80372E6C(void) {
    M2C_UNK fn_80360F38();
    M2C_UNK fn_80362498();
    void fn_80372F94(void);
    u64 fn_80382C50(void);
    M2C_UNK fn_8039ACBC(s32);
    M2C_UNK fn_8039AD90();
    extern u8 lbl_8050D8F8[0x28];

    fn_80360F38();
    fn_8039ACBC(((T_lbl_8050D8F8 *)lbl_8050D8F8)->f4 - 1);
    fn_803705B4();
    fn_8039AD90();
    ((T_lbl_8050D8D8 *)lbl_8050D8D8)->f8 = fn_80382C50();
    fn_80362498();
    fn_80372F94();
    return 1;
}

s32 fn_80372EC8(void) {
    M2C_UNK fn_8039ABF8();
    fn_8039ABF8();
    return 1;
}

void fn_80372EEC(const Color4f *arg0) {
    void fn_803864E0(const Color4f *);
    fn_803864E0(arg0);
}

s32 fn_80372EF0(void) {
    return M2C_FIELD(lbl_8050D7E0, s32 *, 0xA4);
}

s32 fn_80372F00(s32 arg0) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 temp;

    temp = M2C_FIELD(lbl_8050D7E0, s32 *, 0xA4);
    if (temp != 0) {
        return fn_8037D2CC(temp, arg0, 0);
    } else {
        return (s32)fn_8037CF7C(arg0, 0);
    }
}

void fn_80372F2C(s32 arg0) {
    void fn_8037D0E8(s32, s32);

    fn_8037D0E8(arg0, 0);
}

s32 fn_80372F34(s32 arg0) {
    M2C_UNK fn_8036A57C(s32, s32);
    u32 used;
    u32 end;
    S80372F34_state *state;

    state = (S80372F34_state *)lbl_8050D7E0;
    used = state->fC4;
    end = used + ((arg0 + 0x3F) & ~0x3F);
    if (end > state->fBC) {
        fn_8036A57C(3, 0xB);
        return 0;
    }
    state->fC4 = end;
    return state->fB8 + used;
}

void fn_80372F94(void) {
    M2C_FIELD(lbl_8050D7E0, s32 *, 0xC4) = 0;
}

void *fn_80372FA8(void) {

    return &lbl_8050D480;
}

void *fn_80372FB4(void) {
    extern u8 lbl_8050D8F8[0x28];

    return &lbl_8050D8F8;
}

f32 fn_80372FC0(void) {
    extern u8 lbl_8050D8F8[0x28];
    return ((T_lbl_8050D8F8 *)lbl_8050D8F8)->f0;
}

s32 fn_80372FCC(void) {
    extern u8 lbl_8050D8F8[0x28];

    return ((T_lbl_8050D8F8 *)lbl_8050D8F8)->f4;
}

f32 fn_80372FDC(void) {
    extern u8 lbl_8050D8F8[0x28];
    return ((T_lbl_8050D8F8 *)lbl_8050D8F8)->fC;
}

f32 fn_80372FEC(void) {
    extern u8 lbl_8050D8F8[0x28];
    u8 *p = lbl_8050D8F8;

    return ((T_lbl_8050D8F8 *)p)->f10;
}

s32 fn_80372FFC(void) {
    extern u8 lbl_8050D8F8[0x28];
    return ((T_lbl_8050D8F8 *)lbl_8050D8F8)->f1C;
}

void fn_8037300C(f32 arg0) {
    extern u8 lbl_8050D8F8[0x28];
    M2C_UNK fn_8039CC68(void *, f32, f32);
    M2C_UNK fn_8039C9B0(void);
    f64 d;

    ((T_lbl_8050D8F8 *)lbl_8050D8F8)->fC = arg0;
    d = arg0;
    fn_8039CC68(lbl_8050D8F8, d, ((T_lbl_8050D8F8 *)lbl_8050D8F8)->f10);
    fn_8039C9B0();
}

void fn_80373044(f32 arg0) {
    extern u8 lbl_8050D8F8[0x28];
    M2C_UNK fn_8039CC68(void *, f32, f32);
    M2C_UNK fn_8039C9B0(void);
    f64 d;

    ((T_lbl_8050D8F8 *)lbl_8050D8F8)->f10 = arg0;
    d = arg0;
    fn_8039CC68(lbl_8050D8F8, ((T_lbl_8050D8F8 *)lbl_8050D8F8)->fC, d);
    fn_8039C9B0();
}

void fn_8037307C(s32 arg0) {
    M2C_UNK fn_8039CC5C(s32, void *);
    M2C_UNK fn_8039C9B0();
    extern u8 lbl_8050D8F8[0x28];

    ((T_lbl_8050D8F8 *)lbl_8050D8F8)->f1C = arg0;
    fn_8039CC5C(arg0 != 0, lbl_8050D8F8);
    fn_8039C9B0();
}

void fn_803730B8(s32 arg0) {
    extern u8 lbl_8050D8F8[0x28];

    ((T_lbl_8050D8F8 *)lbl_8050D8F8)->f4 = arg0;
}

#pragma push
#pragma dont_inline on

s32 fn_803730C8(S803730C8 *arg0,T_lbl_80570A48 *arg1,s32 arg2,s32 arg3){
extern void *lbl_80570A44;
extern void *lbl_80570A48;
extern f32 lbl_80570A38;
extern f32 lbl_80570A3C;
extern f32 lbl_8050D920[6];
extern s32 lbl_80570A40;

s32 fn_8039FE3C(s32,void*,void*,s32);
s32 fn_803983B8(void*);
s32 fn_803983C0(void*);
f32 fn_80381588(u32);
M2C_UNK GXGetViewportv(f32*);
M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetScissor(s32,s32,s32,s32);
M2C_UNK __cvt_fp2unsigned();
f32 saved[6];
u32 width,height;
S803730C8_state *state =(S803730C8_state *)lbl_8050D7E0;
if(!fn_8039FE3C(state->f74,(u8*)arg0->f3C+0x68,(u8*)arg1->f3C+0x68,arg3))return 0;
lbl_80570A44=arg0;lbl_80570A48=arg1;
lbl_80570A38=fn_80372FDC();lbl_80570A3C=fn_80372FEC();lbl_80570A40=fn_80372FFC();
width=fn_803983B8((u8*)arg0->f3C+0x68);
height=fn_803983C0((u8*)arg0->f3C+0x68);
if(!arg2)height*=2;
fn_8037300C(fn_80381588(width));fn_80373044(fn_80381588(height));fn_8037307C(arg2);
GXGetViewportv(saved);
lbl_8050D920[0]=saved[0];lbl_8050D920[1]=saved[1];lbl_8050D920[2]=saved[2];
lbl_8050D920[3]=saved[3];lbl_8050D920[4]=saved[4];lbl_8050D920[5]=saved[5];
GXSetViewport(0.0f,state->fC8,width,height,saved[4],saved[5]);
GXSetScissor(0,__cvt_fp2unsigned(state->fC8),width,height);
return 1;
}
#pragma pop

#pragma push
#pragma dont_inline on

void fn_80373240(void){
extern void *lbl_80570A44;
extern s32 lbl_80570A40;
extern f32 lbl_80570A38;
extern f32 lbl_80570A3C;
extern f32 lbl_8050D920[6];
M2C_UNK __cvt_fp2unsigned();
M2C_UNK GXSetTexCopySrc(s32,u16,u16,u16);
M2C_UNK GXSetTexCopyDst(u16,u16,s32,s32);
M2C_UNK GXCopyTex(s32,s32);
M2C_UNK fn_803133F0(void);
M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetScissor(s32,s32,s32,s32);
M2C_UNK fn_8039FE44(s32);
S80373240_p *p;
S803730C8_state *state =(S803730C8_state *)lbl_8050D7E0;
if(lbl_80570A44){p=(S80373240_p *)(((S803730C8 *)lbl_80570A44)->f3C);
if(p->f94){
GXSetTexCopySrc(0,(u16)state->fC8,p->f6C,p->f6E);
GXSetTexCopyDst(p->f6C,p->f6E,p->f7C,0);
GXCopyTex(p->f94,0);fn_803133F0();
}}
fn_8037307C(lbl_80570A40);fn_8037300C(lbl_80570A38);fn_80373044(lbl_80570A3C);
GXSetViewport(lbl_8050D920[0],lbl_8050D920[1],lbl_8050D920[2],lbl_8050D920[3],lbl_8050D920[4],lbl_8050D920[5]);
GXSetScissor(__cvt_fp2unsigned(lbl_8050D920[0]),__cvt_fp2unsigned(lbl_8050D920[1]),__cvt_fp2unsigned(lbl_8050D920[2]),__cvt_fp2unsigned(lbl_8050D920[3]));
fn_8039FE44(state->f74);
}
#pragma pop

void fn_80373368(s32 arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern PendingEntry lbl_8050D938[0x200];
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (lbl_8050D938[i].active == 0) {
            lbl_8050D938[i].a = arg0;
            lbl_8050D938[i].b = arg1;
            lbl_8050D938[i].active = 1;
            return;
        }
    }
    OSReport("Buffer Over Model [%d]!!\n", i);
}

void fn_803733D0(s32 arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern PendingEntry lbl_8050D938[0x200];
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (lbl_8050D938[i].active == 0) {
            lbl_8050D938[i].c = arg0;
            lbl_8050D938[i].d = arg1;
            lbl_8050D938[i].active = 2;
            return;
        }
    }
    OSReport("Buffer Over Texture [%d]!!\n", i);
}

/* The SDK's OSInitFastCast() (OSFastCast.h, as in the SS decomp, CC0): GQR2-5 for u8/u16/s8/s16 fast casts.
   mtspr of a GQR has no C form; the SDK itself writes it as inline asm. */
static inline void OSInitFastCast(void) {
    asm {
        li r3, 4
        oris r3, r3, 4
        mtspr 0x392, r3
        li r3, 5
        oris r3, r3, 5
        mtspr 0x393, r3
        li r3, 6
        oris r3, r3, 6
        mtspr 0x394, r3
        li r3, 7
        oris r3, r3, 7
        mtspr 0x395, r3
    }
}
void fn_80354900(u64);
s32 fn_8035F774(s32 *);
void *fn_80375028(s32 *);
extern PendingEntry lbl_8050D938[0x200];
extern s32 lbl_80570A50;

/* the entry addresses go through a cast view of the table: the compiler then keeps a second induction pointer for them */
void *fn_8037343C(void *arg) {
    s32 i;

    OSInitFastCast();
    while (lbl_80570A50 != 0) {
        for (i = 0; i < 0x200; i++) {
            switch (lbl_8050D938[i].active) {
            case 1:
                if (fn_8035F774(&((PendingEntry *)lbl_8050D938)[i].a) != 0) {
                    M2C_FIELD(lbl_8050D938[i].a, s32 *, 0x90) = 1;
                    lbl_8050D938[i].active = 0;
                }
                break;
            case 2:
                if (fn_80375028(&((PendingEntry *)lbl_8050D938)[i].c) != 0) {
                    M2C_FIELD(lbl_8050D938[i].c, s32 *, 0xE4) = 1;
                    lbl_8050D938[i].active = 0;
                }
                break;
            }
        }
        fn_80354900((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
    }
    return 0;
}

void fn_80373558(void);
void fn_80373558(void) {
    M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);
    M2C_UNK OSResumeThread(s32);
    void *fn_8037CF7C(s32, s32);
    void *fn_8037343C(void *);
    extern u8 lbl_80510138[792];
    extern void *lbl_80570A4C;
    extern s32 lbl_80570A50;

    lbl_80570A50 = 1;
    lbl_80570A4C = fn_8037CF7C(0xC3D70, 0);
    OSCreateThread((s32)lbl_80510138, fn_8037343C, 0, (u8 *)lbl_80570A4C + 0xC3D70, 0xC3D70, 0x1F, 1);
    OSResumeThread((s32)lbl_80510138);
}

void fn_803735D4(void) {
void fn_80354900(u64);
s32 OSIsThreadTerminated(s32);
M2C_UNK OSResumeThread(s32);
void fn_8037D0E8(s32,s32);
extern u8 lbl_80510138[792];
extern PendingEntry lbl_8050D938[0x200];
extern void *lbl_80570A4C;
extern s32 lbl_80570A50;
s32 busy;
s32 i;
OSResumeThread((s32)lbl_80510138);
busy=1;
while(busy) {
busy=0;
for(i=0;i<512;i++) { if(lbl_8050D938[i].active) {busy=1;break;} }
fn_80354900((s64)100*((*(u32*)0x800000F8/4)/1000));
}
lbl_80570A50=0;
while(!OSIsThreadTerminated((s32)lbl_80510138))
fn_80354900((s64)100*((*(u32*)0x800000F8/4)/1000));
fn_8037D0E8((s32)lbl_80570A4C,0);
}

s32 fn_80373770(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_803738AC(void);

void * fn_8037D1B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);

M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);

u64 fn_80382C50(void);

u64 fn_80382C54(u64 arg0);

void fn_803864E0(const Color4f *arg0);

#pragma force_active on
f32 lbl_80570A38 = 0;  /* 0x80570A38 */
f32 lbl_80570A3C = 0;  /* 0x80570A3C */
s32 lbl_80570A40 = 0;  /* 0x80570A40 */
void *lbl_80570A44 = 0;  /* 0x80570A44 */
void *lbl_80570A48 = 0;  /* 0x80570A48 */
void *lbl_80570A4C = 0;  /* 0x80570A4C */
s32 lbl_80570A50 = 0;  /* 0x80570A50 */
