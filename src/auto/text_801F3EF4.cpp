/* Functions from 0x801F3EF4 to 0x801F72B8, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S80362BB0.h"
#include "cls/S80362C34.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801F50E4: first parameter of fn_801F50E4; merged: S801F531C */
#define S801F50E4_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
typedef struct S801F50E4 { S801F50E4_MEMBERS } S801F50E4;
/* S801F50F0: first parameter of fn_801F50F0 */
#define S801F50F0_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
typedef struct S801F50F0 { S801F50F0_MEMBERS } S801F50F0;
/* S801F530C: first parameter of fn_801F530C */
#define S801F530C_MEMBERS \
    u8 p0[0x110]; \
    s32 f110;
typedef struct S801F530C { S801F530C_MEMBERS } S801F530C;
/* S801F5314: first parameter of fn_801F5314 */
#define S801F5314_MEMBERS \
    u8 p0[0x60]; \
    s32 f60;
typedef struct S801F5314 { S801F5314_MEMBERS } S801F5314;
/* S801F53F0: first parameter of fn_801F53F0 */
#define S801F53F0_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
typedef struct S801F53F0 { S801F53F0_MEMBERS } S801F53F0;
/* S801F53F8: first parameter of fn_801F53F8 */
#define S801F53F8_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C;
typedef struct S801F53F8 { S801F53F8_MEMBERS } S801F53F8;
/* S801F5400: first parameter of fn_801F5400 */
#define S801F5400_MEMBERS \
    u8 p0[0xD8]; \
    f32 fD8;
typedef struct S801F5400 { S801F5400_MEMBERS } S801F5400;
/* Obj80409700: vtable lbl_80409700 (auto/text_801F3EF4.c); ctor/dtor fn_801F3EF4, fn_801F40D8; alloc size 0x118; base Obj803DFE00; merged: S801F5304 */
#define Obj80409700_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    struct Obj80438A40 *f38; \
    Obj80438A40 *f3C; \
    Obj80438A40 *f40; \
    Obj80438A40 *f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    f32 fF0; \
    f32 fF4; \
    f32 fF8; \
    f32 fFC; \
    f32 f100; \
    f32 f104; \
    f32 f108; \
    f32 f10C; \
    s32 f110; \
    s32 f114;
typedef struct Obj80409700 { Obj80409700_MEMBERS } Obj80409700;
#include "cls/Obj80438A40.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801F3EF4_arg3 T_fn_801F3EF4_arg3;
typedef struct T_fn_801F3EF4_p T_fn_801F3EF4_p;
typedef struct T_fn_801F5564_temp_r31 T_fn_801F5564_temp_r31;
typedef struct T_fn_801F6468_temp_r31 T_fn_801F6468_temp_r31;
typedef struct T_fn_801F4A54_d T_fn_801F4A54_d;
typedef struct T_fn_801F5194_pos T_fn_801F5194_pos;
typedef struct T_fn_801F5948_pos T_fn_801F5948_pos;
typedef struct T_801F3EF4_7 T_801F3EF4_7;
#define T_fn_801F3EF4_arg3_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct T_fn_801F3EF4_arg3 { T_fn_801F3EF4_arg3_MEMBERS };
#define T_fn_801F3EF4_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    s32 f8C;
struct T_fn_801F3EF4_p { T_fn_801F3EF4_p_MEMBERS };
#define T_fn_801F5564_temp_r31_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
struct T_fn_801F5564_temp_r31 { T_fn_801F5564_temp_r31_MEMBERS };
#define T_fn_801F6468_temp_r31_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u64 f50;
struct T_fn_801F6468_temp_r31 { T_fn_801F6468_temp_r31_MEMBERS };
#define T_fn_801F4A54_d_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    u8 p40[0x2]; \
    s16 f42;
struct T_fn_801F4A54_d { T_fn_801F4A54_d_MEMBERS };
#define T_fn_801F5194_pos_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_801F5194_pos { T_fn_801F5194_pos_MEMBERS };
#define T_fn_801F5948_pos_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8;
struct T_fn_801F5948_pos { T_fn_801F5948_pos_MEMBERS };
#define T_801F3EF4_7_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_801F3EF4_7 { T_801F3EF4_7_MEMBERS };
#include "cls/Obj803EAB08.h"
typedef void *Arg801F7588;
extern const f32 lbl_80574488;

typedef struct { f32 v[4]; } TexV4_801F4A54;
extern const f32 lbl_80574488;
extern const f32 lbl_8057448C;
extern const f32 lbl_80574498;
extern const f32 lbl_805744F0;
extern const f32 lbl_805744F4;

typedef struct AnimEntry7708 { f32 scale; f32 a[4]; f32 b[4]; f32 pos[3]; } AnimEntry7708;
/* copy shapes only: word members, because C++ copies a float struct member by member (lfs/stfs) and the game copies words */
typedef struct AnimVec4_7708 { u32 x, y, z, w; } AnimVec4_7708;
typedef struct AnimVec3_7708 { u32 x, y, z; } AnimVec3_7708;

/* this file's .rodata (0x803C76F8-0x803C7AF8) */
static const TexV4_801F4A54 src803C76F8 = { { 1.0f, 0.0f, 1.0f, 0.0f } };
extern const AnimEntry7708 lbl_803C7708[18] = {
    { 0.9f, { 0.85f, 1.0f, 0.85f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.85f, -2.45f, -1.65f } },
    { 0.75f, { 0.8f, 0.8f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.0f, -1.8f, 2.75f } },
    { 0.8f, { 0.5f, 0.6f, 0.55f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.0f, -1.75f, 1.2f } },
    { 1.0f, { 0.2f, 0.2f, 0.25f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -1.2f, -1.5f, -1.0f } },
    { 1.0f, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 2.5f, 0.0f, -1.5f } },
    { 1.0f, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 3.7f, -4.3f, -3.2f } },
    { 0.75f, { 0.1f, 0.0f, 0.75f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.85f, -0.75f, -0.9f } },
    { 0.8f, { 0.0f, 0.0f, 0.7f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.8f, -1.75f, -0.8f } },
    { 1.0f, { 0.25f, 0.3f, 0.6f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.85f, -1.2f, -0.8f } },
    { 0.6f, { 0.0f, 0.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -2.76f, -4.0f, 3.0f } },
    { 1.0f, { 0.7f, 0.5f, 0.55f, 1.0f }, { 0.85f, 0.8f, 0.5f, 1.0f }, { 1.5f, -1.0f, 1.0f } },
    { 0.7f, { 0.3f, 0.3f, 0.85f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -0.5f, -1.0f, 0.25f } },
    { 0.65f, { 0.15f, 0.0f, 0.35f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -2.75f, -3.2f, 2.0f } },
    { 0.65f, { 0.2f, 0.0f, 0.5f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -2.25f, -3.1f, 2.0f } },
    { 0.65f, { 0.1f, 0.0f, 0.3f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -0.8f, -3.9f, 1.0f } },
    { 0.5f, { 0.15f, 1.0f, 0.3f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f }, { -0.25f, -1.85f, 0.45f } },
    { 1.0f, { 0.7f, 0.5f, 0.55f, 1.0f }, { 0.85f, 0.8f, 0.5f, 1.0f }, { 1.5f, -1.0f, 1.0f } },
    { 0.65f, { 0.15f, 0.0f, 0.3f, 1.0f }, { 0.7f, 0.5f, 0.75f, 1.0f }, { 0.75f, -1.2f, -1.0f } }
};
static const TexV4_801F4A54 src803C7A68 = { { 1.0f, 1.0f, 1.0f, 1.0f } };
static const TexV4_801F4A54 src803C7A78 = { { 1.0f, 1.0f, 1.0f, 0.0f } };
extern const TexV4_801F4A54 lbl_803C7A88 = { { 0.0f, 1.0f, 0.0f, 0.0f } };
extern const char lbl_803C7A98[0x60] = "[AMV] Create Puppet Error (1)\0[AMV] Create Puppet Error (2)\0[AMV] Create Puppet Error (3)";

struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

s32 fn_801F083C(s32 arg0);

void * fn_801F0ED0(s32 arg0, s32 arg1);

s32 fn_801F0F1C(s32 arg0);

s32 fn_801F0F54(s32 arg0);

s32 fn_801F0FB4(f32 *arg0);

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

extern void fn_800074F8();
void *fn_801F40D8(Obj80409700 *arg0,s32 arg1);
void fn_801F42B4(Obj80409700 *arg0);
void fn_801F4A54(Obj80409700 *arg0);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80409700[14] = {
    0, 0, &fn_801F40D8, &fn_803ABC60,
    &fn_803ABC64, &fn_801F42B4, &fn_803ABC6C, &fn_801F4A54,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80409700 size 0x38 */

void *fn_801F3EF4(Obj80409700 *arg0, s32 arg1, s32 arg2, T_fn_801F3EF4_arg3 *arg3, s32 arg4) {
M2C_UNK fn_800177E8(void *);
s32 fn_8001787C(s32);
s32 fn_801F0F54(s32);
void fn_801F4F70(Obj80409700 *,s32,s32);
void fn_801F65D0(Obj80409700 *);
void *fn_801F72B8(void *,s32);

extern const f32 lbl_80574488;
extern const f32 lbl_8057448C;
void *p;
s32 temp;
fn_800177E8(arg0);
arg0->f10=lbl_80409700;
arg0->f84=0;
arg0->f0=0x50504D41;
arg0->f34=arg1;
arg0->f64=arg2;
arg0->f68=0;
arg0->f6C=0;
arg0->f38=0;
arg0->f40=0;
arg0->f58=0;
arg0->f44=0;
arg0->f48=0;
arg0->f4C=0;
arg0->f50=0;
arg0->f54=0;
arg0->f5C=0;
arg0->f3C=0;
arg0->f60=0;
arg0->f70=0;
arg0->f7C=arg3->f0;
temp=arg3->f4;
arg0->f74=temp;
arg0->f78=-1;
arg0->f8C=arg3->fC;
arg0->f90=arg4;
arg0->f80=-1;
arg0->fD0=lbl_80574488;
arg0->fD4=lbl_8057448C;
arg0->f94=-1;
arg0->fB4=lbl_80574488;
arg0->fB8=lbl_8057448C;
arg0->fBC=lbl_8057448C;
arg0->fC0=lbl_8057448C;
arg0->fC4=lbl_80574488;
arg0->fC8=lbl_80574488;
arg0->fCC=lbl_80574488;
arg0->fD8=lbl_80574488;
arg0->fDC=lbl_8057448C;
arg0->f9C=0;
arg0->fA0=0;
arg0->fA4=0;
arg0->f88=0;
if(temp==6) arg0->f110=fn_801F0F54(arg3->f8); else arg0->f110=0;
arg0->fF0=lbl_80574488;
arg0->fF4=lbl_80574488;
arg0->fF8=lbl_80574488;
arg0->fFC=lbl_8057448C;
arg0->f100=lbl_80574488;
arg0->f104=lbl_80574488;
arg0->f108=lbl_80574488;
arg0->f10C=lbl_8057448C;
arg0->f110=0;
arg0->f114=0;
arg0->fAC=lbl_80574488;
arg0->fB0=lbl_80574488;
arg0->fE0=lbl_80574488;
arg0->fE4=lbl_80574488;
arg0->fE8=lbl_80574488;
arg0->fEC=lbl_8057448C;
arg0->fA8=0;
fn_801F4F70(arg0,1,arg3->f10&2);
fn_801F4F70(arg0,7,arg3->f10&0x80);
fn_801F4F70(arg0,10,arg3->f10&0x400);
fn_801F65D0(arg0);
p=(void *)fn_8001787C(0x94);
if(p) p=fn_801F72B8(p,(s32)arg0);
arg0->f60= (s32)(p);
return arg0;
}

void fn_800121FC(void*);
void fn_802A6B00(void*);
#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T_fn_801F40D8_offset {
    u8 pad0[0x44];
    union { VChild* f44; void* f44_pvoid; };
} T_fn_801F40D8_offset;
void *fn_801F40D8(Obj80409700 *arg0,s32 arg1) {
 
 VChild *p;
 s32 offset,i;
 VChild *child;
 if(arg0){
 p=((VChild*)arg0->f60);
 arg0->f10=lbl_80409700;
 if(p){p->destroy();arg0->f60=0;}
 for(i=0,offset=0;i<5;i++,offset+=4){
 child=((T_fn_801F40D8_offset *)((u8*)arg0+offset))->f44;
 if(child){child->v3();((T_fn_801F40D8_offset *)((u8*)arg0+offset))->f44_pvoid=0;}
 }
 child=((VChild*)arg0->f68);if(child){child->v3();arg0->f68=0;}
child=((VChild*)arg0->f6C);if(child){child->v3();arg0->f6C=0;}
child=((VChild*)arg0->f58);if(child){child->v3();arg0->f58=0;}
child=((VChild*)arg0->f40);if(child){child->v3();arg0->f40=0;}
child=((VChild*)arg0->f38);if(child){child->v3();arg0->f38=0;}
child=((VChild*)arg0->f5C);if(child){child->v3();arg0->f5C=0;}
child=((VChild*)arg0->f3C);if(child){child->v3();arg0->f3C=0;}
 fn_800121FC((u8*)arg0+0x84);
 if((u8*)arg0+0x84)fn_802A6B00((u8*)arg0+0x84);
 fn_80017824(arg0,0);if(arg1>0)fn_80017884(arg0);
 }
 return arg0;
}

typedef struct T_fn_801F42B4_f38 {
    u8 pad0[0x90];
    s32 f90;
} T_fn_801F42B4_f38;

typedef struct T_fn_801F42B4_f3C {
    u8 pad0[0x90];
    s32 f90;
} T_fn_801F42B4_f3C;

typedef struct T_fn_801F42B4_f90 {
    u8 pad0[0x8];
    s32 f8;
    u8 padC[0x4];
    u32 f10;
} T_fn_801F42B4_f90;
void fn_801F42B4(Obj80409700 *arg0) {
void *fn_8000D760(s32);M2C_UNK fn_800179FC(void*,void*,...);s32 fn_800BE474(s32,s32);
s32 fn_801E6190(s32);s32 fn_801E7ABC(s32);void *fn_801E8A24(s32,s32);
void fn_801E96B8(s32,s32,s32);M2C_UNK fn_801E98FC(s32,s32,s32,s32);
s32 fn_801F0FB4(f32*);void fn_801F4F70(Obj80409700 *,s32,s32);s32 fn_801F4FE8(void*,s32);void fn_801F4FFC(Obj80409700 *,s32,s32,s32);
void fn_801F552C(s32);
void fn_801F50B4(Obj80409700 *);void fn_801F5328(Obj80409700 *,s32);void fn_801F5564(Obj80409700 *);void fn_801F56C8(Obj80409700 *);void fn_801F5948(Obj80409700 *,f32*);void fn_801F6468(void*);
s32 fn_801F7A94(void*);s32 fn_801F7AC4(void*);s32 fn_80354900(s32,s32);
void *fn_8035F4FC(void*,s32);void *fn_8035F900(void*,s32);void *fn_803696A4(void*);void *fn_8036A7EC(void*,void*);void *fn_8036A918(void*,void*,void*);void *fn_80370FFC(void*,s32,s32);s32 fn_803718D8(void*);
M2C_UNK fn_803A1100(f32*,f32*);extern const f32 lbl_80574488,lbl_80574490;
    f32 sp8[4];
    f32 temp_f1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r31;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r5; s32 previous;
    s32 temp_r6;
    s32 temp_r6_2;
    void *var_r28;
    s32 var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *var_r27;
    s32 var_r26;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_3;
    void *var_r3_4;

    fn_801F5564(arg0);
    temp_r0 = arg0->f70;
    if(temp_r0==0)goto state0;if(temp_r0==1)goto state1;if(temp_r0==2)goto state2;if(temp_r0==3)goto state3;if(temp_r0==4)goto state4; /* goto ladder: a switch compiles to a different compare sequence */
{
        arg0->f4 = (s32) (((s32)arg0->f4) | 0x40000000);
        return;
    state0:
        temp_r31 = ((T_801F3EF4_7 *)((void*)arg0->f64))->f48;
        if (temp_r31 != 0) {
            var_r3 = fn_8000D760(0x98);
            if ((s32)var_r3 != 0) {
                var_r3 = fn_803696A4(var_r3);
            }
            arg0->f68 = (s32)(var_r3);
            var_r3_2 = fn_8000D760(0x98);
            if ((s32)var_r3_2 != 0) {
                var_r3_2 = fn_803696A4(var_r3_2);
            }
            arg0->f6C = (s32)(var_r3_2);
            temp_r3 = fn_8000D760(0x98);
            var_r28 = temp_r3;
            if ((s32)temp_r3 != 0) {
                var_r28 = fn_8035F4FC(var_r28, fn_800BE474(temp_r31, 0));
            }
            arg0->f38 = (Obj80438A40 *)var_r28;
            temp_r3_2 = fn_8000D760(0x48);
            var_r28 = temp_r3_2;
            if ((s32)temp_r3_2 != 0) {
                var_r28 = fn_80370FFC(var_r28, fn_800BE474(temp_r31, 1), 0);
            }
            arg0->f40 = (Obj80438A40 *)var_r28;
            temp_r3_3 = fn_8000D760(0x98);
            var_r28 = temp_r3_3;
            if ((s32)temp_r3_3 != 0) {
                var_r28 = fn_8035F4FC(var_r28, fn_800BE474(temp_r31, 2));
            }
            arg0->f3C = (Obj80438A40 *)var_r28;
            if (((s32) ((void*)arg0->f68) == 0) || ((s32) ((void*)arg0->f6C) == 0) || ((s32) arg0->f38 == 0) || ((s32) arg0->f40 == 0) || ((s32)var_r28 == 0)) {
                fn_800179FC(arg0, (void *)lbl_803C7A98);
                goto block_49;
            }
while ((s32) ((T_fn_801F42B4_f38 *)arg0->f38)->f90 != 0) {
fn_80354900(0, (*(u32*)0x800000F8>>2)/1000000);
}
while ((s32) ((T_fn_801F42B4_f3C *)arg0->f3C)->f90 != 0) {
fn_80354900(0, (*(u32*)0x800000F8>>2)/1000000);
}
while (fn_803718D8(arg0->f40) == 0) {
fn_80354900(0, (*(u32*)0x800000F8>>2)/1000000);
}
            var_r29 = 3;
            if ((s32) arg0->f7C <= 2) {
                var_r29 = 5;
            }
            var_r27 = arg0;
            var_r26 = 0;
while(var_r26<var_r29) {
            temp_r3_4 = fn_8000D760(0x48);
            var_r28 = temp_r3_4;
            if ((s32)temp_r3_4 != 0) {
                var_r28 = fn_8035F900(var_r28, fn_800BE474(temp_r31, var_r26 + 3));
            }
            ((Obj80409700 *)var_r27)->f44 = (Obj80438A40 *)var_r28;
            if ((s32)var_r28 == 0) {
                fn_800179FC(arg0, (void *)(lbl_803C7A98 + 0x1E));
                goto block_49;
            }
            var_r27 = (u8*)var_r27+4;
            var_r26 += 1;
}
                var_r3_3 = fn_8000D760(0x150);
                if ((s32)var_r3_3 != 0) {
                    var_r3_3 = fn_8036A918(var_r3_3, arg0->f38, arg0->f40);
                }
                arg0->f58 = (s32)(var_r3_3);
                var_r3_4 = fn_8000D760(0x150);
                if ((s32)var_r3_4 != 0) {
                    var_r3_4 = fn_8036A7EC(var_r3_4, arg0->f3C);
                }
                arg0->f5C = (s32)(var_r3_4);
                if (((s32) ((void*)arg0->f58) == 0) || ((s32)var_r3_4 == 0)) {
                    fn_800179FC(arg0, (void *)(lbl_803C7A98 + 0x3C));
                    goto block_49;
                }
                arg0->f70 = 1;
                return;

        }
block_49:
        arg0->f70 = -1;
        return;
    state1:
        if (!(((T_fn_801F3EF4_p *)((void*)arg0->f60))->f4 & 0x20000000))return;
            if (fn_801E7ABC(arg0->f34) != 6) {
                ((void(*)(void*,s32))fn_801F552C)(arg0, ((T_fn_801F42B4_f90 *)fn_801E8A24(arg0->f34,arg0->f90))->f8);
            }
        state2:
            fn_801F5328(arg0, 0);
            if ((s32) arg0->f74 == 4) {
                fn_801F4FFC(arg0, 4, arg0->f8C, ((T_fn_801F42B4_f90 *)fn_801E8A24(arg0->f34,arg0->f90))->f10 & 0x400);
            }
            fn_801F4F70(arg0, 0, 1);
            arg0->f70 = 3;
            return;
    state3:
        if ((fn_801E7ABC(arg0->f34) != 6) && (fn_801E6190(arg0->f34) != 0)) {
            fn_801F50B4(arg0);
            arg0->fC4 = (f32) lbl_80574488;
            arg0->fC8 = (f32) lbl_80574488;
            arg0->f70 = 4;
            return;
        }
        goto done;
    state4:
        if (fn_801F4FE8(arg0, 1) != 0) {
            temp_r0_2 = arg0->fA0 - 1;
            arg0->fA0 = temp_r0_2;
            if (temp_r0_2 < 0) {
                arg0->fA0 = 0;
            }
            if ((fn_801F4FE8(arg0, 7) != 0) && (fn_801F4FE8(arg0, 6) != 0) && ((s32) arg0->fA0 < 1)) {
                fn_801F6468(arg0);
            }
            if ((s32) arg0->f80 < 4) {
                fn_801F5948(arg0, sp8);
                if ((u32) (arg0->f80 - 1) <= 1U) {
                    arg0->f114 = (s32) arg0->f110;
                    fn_803A1100(sp8, sp8);
                    temp_r3_5 = fn_801F0FB4(sp8);
                    arg0->f110 = temp_r3_5;
                    if (((temp_r3_5 >= 0) && ((previous=arg0->f114) >= 0)) || ((temp_r3_5 < 0) && ((previous=arg0->f114) < 0))) {
                        temp_r3_6 = temp_r3_5 - previous;
                        if ((s32) arg0->f74 == 6) {
                            if (temp_r3_6 > 0x5DC) {
                                arg0->f110 = (s32) (previous + 0x5DC);
                            } else if (temp_r3_6 < -0x5DC) {
                                arg0->f110 = (s32) (previous - 0x5DC);
                            }
                        } else if ((s32) arg0->f7C == 2) {
                            if (temp_r3_6 > 0x7D0) {
                                arg0->f110 = (s32) (previous + 0x7D0);
                            } else if (temp_r3_6 < -0x7D0) {
                                arg0->f110 = (s32) (previous - 0x7D0);
                            }
                        } else if (temp_r3_6 > 0xFA0) {
                            arg0->f110 = (s32) (previous + 0xFA0);
                        } else if (temp_r3_6 < -0xFA0) {
                            arg0->f110 = (s32) (previous - 0xFA0);
                        }
                    } else {
                        temp_r5 = arg0->f114;
                        if (temp_r5 < 0) {
                            temp_r6 = temp_r3_5 - temp_r5;
                            temp_r0_3 = (temp_r5 + 0xFFFE) - temp_r3_5;
                            if ((temp_r0_3 < temp_r6) && (temp_r0_3 > 0xFA0)) {
                                arg0->f110 = (s32) (temp_r5 - 0xFA0);
                            } else if ((temp_r6 < temp_r0_3) && (temp_r6 > 0xFA0)) {
                                arg0->f110 = (s32) (temp_r5 + 0xFA0);
                            }
                        } else {
                            temp_r6_2 = temp_r5 - temp_r3_5;
                            temp_r0_4 = (0xFFFE - temp_r5) + temp_r3_5;
                            if ((temp_r6_2 < temp_r0_4) && (temp_r6_2 > 0xFA0)) {
                                arg0->f110 = (s32) (temp_r5 - 0xFA0);
                            } else if ((temp_r0_4 < temp_r6_2) && (temp_r0_4 > 0xFA0)) {
                                arg0->f110 = (s32) (temp_r5 + 0xFA0);
                            }
                        }
                    }
                    temp_r3_7 = arg0->f110;
                    if (temp_r3_7 > 0x7FFF) {
                        arg0->f110 = (s32) (temp_r3_7 + 0xFFFF0001);
                    } else if (temp_r3_7 < -0x7FFF) {
                        arg0->f110 = (s32) (temp_r3_7 + 0xFFFF);
                    }
                }
            }
            if (((s32) arg0->f74 == 4) && (fn_801F7AC4(((void*)arg0->f60)) != 0)) {
                if (fn_801F4FE8(arg0, 7) != 0) {
                    fn_801F7A94(((void*)arg0->f60));
                    if ((s32) ((T_fn_801F3EF4_p *)((void*)arg0->f60))->f8C == 0) {
                        fn_801F4FFC(arg0, 1, 0, 0);
                        fn_801F4F70(arg0, 0xA, 0);
                        fn_801E98FC(arg0->f34, arg0->f7C, arg0->f74, -1);
                        fn_801E96B8(arg0->f34, fn_801F7A94(((void*)arg0->f60)), 0);
                    } else {
                        fn_801E96B8(arg0->f34, fn_801F7A94(((void*)arg0->f60)), 1);
                    }
                } else {
                    fn_801F4FFC(arg0, 0, 0, 0);
                    fn_801F4F70(arg0, 0xB, 1);
                    fn_801E98FC(arg0->f34, arg0->f7C, arg0->f74, -1);
                }
            }
            fn_801F56C8(arg0);
            if (fn_801F4FE8(arg0, 0xB) != 0) {
                temp_f1 = arg0->fDC - lbl_80574490;
                arg0->fDC = temp_f1;
                if (temp_f1 < lbl_80574488) {
                    arg0->fDC = (f32) lbl_80574488;
                    arg0->f7C = -1;
                    fn_801F4F70(arg0, 1, 0);
                }
            }
        }
        goto done;
    }
done:;
}

typedef struct T_fn_801F4A54_arg0 {
    u8 pad0[0x44];
    s32 f44[1];
} T_fn_801F4A54_arg0;

typedef struct T_fn_801F4A54_f34 {
    u8 pad0[0x1B4];
    s32 f1B4;
} T_fn_801F4A54_f34;
void fn_801F4A54(Obj80409700 *arg0) {
    s32 fn_801F4FE8(void *, s32);
    M2C_UNK fn_8036AEF4(s32, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    void *fn_8000FBB0(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_80362950(s32);
    f32 *fn_80362980(s32);
    void fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E9C0(f32 *, f32 *, s32);
    M2C_UNK fn_8036B320(s32, s32, f32, f32);
    M2C_UNK fn_8036B3BC(s32);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_803630F4(void *);
    void fn_801F7020(Obj80409700 *, void *);
    void fn_80362BB0(void *);
    s32 fn_8035E06C(s32, s32, s32);
    s32 fn_801E7A80(s32);
    s32 fn_801E7B80(s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_80363164(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8000FC40();
    void *fn_801E6A28(void *, s32);
    M2C_UNK fn_8039E3D0(void *, void *, void *);
    extern s32 lbl_805709A0;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574494;
    extern const f32 lbl_80574498;
    extern const f32 lbl_8057449C;
    extern const f32 lbl_805744A0;
    s32 v;
    void *obj;
    f32 *m;
    f32 *d;
struct { f32 *p; } d2;
    TexV4_801F4A54 col;
    TexV4_801F4A54 col2;
    TexV4_801F4A54 t1;
    TexV4_801F4A54 t2;
    TexV4_801F4A54 t3;

    if (arg0->f70 != 4 || !fn_801F4FE8(arg0, 1)) return;
    fn_8036AEF4(arg0->f58, (((T_fn_801F4A54_arg0 *)arg0)->f44[arg0->f80]));
    fn_8036AF3C(arg0->f58, arg0->fD0);
    fn_8036AEF4(arg0->f5C, (((T_fn_801F4A54_arg0 *)arg0)->f44[arg0->f80]));
    fn_8036AF3C(arg0->f5C, arg0->fD0);
    obj = fn_8000FBB0(1);
    fn_8000FC28();
    fn_8000FB90(1);
    fn_80362950(lbl_805709A0);
    col = src803C7A68;
    m = fn_80362980(lbl_805709A0);
    fn_8039E338(m, m, (u8 *) arg0 + 0xE0);
    v = arg0->f110;
    m = fn_80362980(lbl_805709A0);
    fn_8039E9C0(m, m, v);
    if (arg0->f7C == 2) {
        m = fn_80362980(lbl_805709A0);
        ((s32 *)&t1)[0] = 0;
        ((s32 *)&t1)[1] = 0;
        ((s32 *)&t1)[2] = 0;
        ((s32 *)&t1)[3] = 0;
        t1.v[2] = lbl_80574494;
        fn_8039E338(m, m, &t1);
    }
    if (arg0->fBC < lbl_8057448C && arg0->f94 != -1) {
        fn_8036B320(arg0->f58, (((T_fn_801F4A54_arg0 *)arg0)->f44[arg0->f94]), arg0->fB4, arg0->fBC);
        arg0->fBC = arg0->fBC + lbl_80574498;
    } else {
        fn_8036B3BC(arg0->f58);
    }
    fn_80363004(obj);
    fn_803630F4(obj);
    fn_801F7020(arg0, obj);
    fn_80362BB0(obj);
    fn_8035E06C(((s32)((S80362BB0 *)obj)->f120), -1, 0x400000);
    fn_80362BB0(obj);
    ((T_fn_801F4A54_d *)((S80362BB0 *)obj)->f120)->f42 = 0x83;
    fn_80362BB0(obj);
    d = (float *)(((S80362BB0 *)obj)->f120);
    d[0] = col.v[0];
    d[1] = col.v[1];
    d[2] = col.v[2];
    d[3] = col.v[3];
    if (fn_801F4FE8(arg0, 0xB)) {
        fn_80362BB0(obj);
        fn_8035E06C(((s32)((S80362BB0 *)obj)->f120), -1, 2);
        fn_80362BB0(obj);
        fn_8035E06C(((s32)((S80362BB0 *)obj)->f120), -1, 8);
        col2 = src803C7A78;
        col2.v[3] = arg0->fDC;
        fn_80362BB0(obj);
        d2.p = (float *)(((S80362BB0 *)obj)->f120);
        d2.p[0] = col2.v[0];
        d2.p[1] = col2.v[1];
        d2.p[2] = col2.v[2];
        d2.p[3] = col2.v[3];
    } else if (fn_801E7A80(arg0->f34) != 1) {
        if ((((s32 (*)(s32, void *)) fn_801E7B80)(arg0->f34, (u8 *) arg0 + 0xE0) % 10) & 4) {
            fn_80362BB0(obj);
            fn_8035E06C(((s32)((S80362BB0 *)obj)->f120), -1, 0x10);
            if (fn_801E7A80(arg0->f34) == 0) {
                fn_80362BB0(obj);
                ((T_fn_801F4A54_d *)((S80362BB0 *)obj)->f120)->f3C = lbl_8057449C;
            } else if (fn_801E7A80(arg0->f34) == 2) {
                fn_80362BB0(obj);
                ((T_fn_801F4A54_d *)((S80362BB0 *)obj)->f120)->f3C = lbl_8057449C;
            }
        }
    }
    fn_8036B730(arg0->f58);
    if (fn_801F4FE8(arg0, 0xB)) {
        fn_80362BB0(obj);
        fn_8035E06C(((s32)((S80362BB0 *)obj)->f120), -9, 0);
        fn_80362BB0(obj);
        fn_8035E06C(((s32)((S80362BB0 *)obj)->f120), -2, 0);
    }
    fn_80363164(obj);
    fn_80363074(obj);
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
    if (((T_fn_801F4A54_f34 *)fn_801E6A28(((void *)arg0->f34), 1))->f1B4 != 4) return;
    fn_8000FC28();
    fn_8000FB90(0);
    obj = fn_8000FBB0(0);
    fn_80362950(lbl_805709A0);
    m = fn_80362980(lbl_805709A0);
    fn_8039E338(m, m, (u8 *) arg0 + 0xE0);
    v = arg0->f110;
    m = fn_80362980(lbl_805709A0);
    fn_8039E9C0(m, m, v);
    if (arg0->fBC < lbl_8057448C && arg0->f94 != -1) {
        fn_8036B320(arg0->f58, (((T_fn_801F4A54_arg0 *)arg0)->f44[arg0->f94]), arg0->fB4, arg0->fBC);
    } else {
        fn_8036B3BC(arg0->f58);
    }
    fn_80363004(obj);
    fn_80362BB0(obj);
    ((T_fn_801F4A54_d *)((S80362BB0 *)obj)->f120)->f42 = 0x80;
    m = fn_80362980(lbl_805709A0);
    ((s32 *)&t2)[0] = 0;
    ((s32 *)&t2)[1] = 0;
    ((s32 *)&t2)[2] = 0;
    ((s32 *)&t2)[3] = 0;
    t2.v[1] = lbl_805744A0;
    fn_8039E338(m, m, &t2);
    m = fn_80362980(lbl_805709A0);
    t3 = src803C76F8;
    t3.v[1] = lbl_80574494;
    fn_8039E3D0(m, m, &t3);
    fn_8036B730(arg0->f58);
    fn_80363074(obj);
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
}

#pragma pop

void fn_801F4F70(Obj80409700 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        arg0->fA8 |= 1 << arg1;
    } else {
        arg0->fA8 &= ~(1 << arg1);
    }
    if (arg1 == 9 && arg2 != 0) {
        arg0->fA4 = 3;
        fn_801F4F70(arg0, 10, 0);
    } else if (arg1 == 10 && arg2 != 0) {
        fn_801F4F70(arg0, 9, 0);
    }
}
s32 fn_801F4FE8(Obj80409700 *arg0, s32 arg1) {
    return arg0->fA8 & (1 << arg1);
}

void fn_801F4FFC(Obj80409700 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80095D1C(s32);
    void fn_801E0EC4(s32, s32);
    s32 fn_801E61AC(s32);
    s32 fn_801E7ABC(s32);
    void fn_801E9400(s32, s32, s32);
    void fn_801F7588(Arg801F7588, s32, s32);
    s32 temp;

    arg0->f78 = arg0->f74;
    arg0->f74 = arg1;
    arg0->f8C = arg2;
    if (arg1 == 4 && arg2 >= 0) {
        if (arg3 != 0) {
            fn_801F4F70(arg0, 10, 1);
        }
        fn_801F7588((Arg801F7588)arg0->f60, arg2, fn_801E7ABC(arg0->f34));
        if (fn_801E61AC(arg0->f34) == 2) {
            fn_801E9400(arg0->f34, 0x17, 1);
            temp = fn_80095D1C(0x1013);
            if (temp != 0) {
                fn_801E0EC4(temp, 0);
            }
        }
    }
}

void fn_801F50B4(Obj80409700 *arg0) {
    s32 temp_r4;

    if ((s32) arg0->f74 == 5) {
        temp_r4 = arg0->f78;
        if (temp_r4 != -1) {
            arg0->f74 = temp_r4;
            arg0->f78 = -1;
        }
    }
}

s32 fn_801F50DC(Obj80409700 *arg0) {
    return arg0->f74;
}

void fn_801F50E4(S801F50E4 *arg0) {
    arg0->f70 = 1;
}

s32 fn_801F50F0(S801F50F0 *arg0) {
    return arg0->f7C;
}

void fn_801F50F8(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    void fn_801F5130(Obj80409700 *, void *);
    f32 pos[4];

    pos[0] = farg0;
    pos[1] = farg1;
    pos[2] = farg2;
    pos[3] = lbl_8057448C;
    fn_801F5130((Obj80409700 *)arg0, (void *)pos);
}

void fn_801F5130(Obj80409700 *arg0, T_fn_801F5194_pos *arg1) {
    s32 fn_801E7B80(s32);
    void fn_801F7570(s32, s32, s32);
    M2C_UNK fn_803A1010(s32, s32);

    if (fn_801E7B80(arg0->f34) < 0) {
        arg1->f4 = lbl_80574488;
    }
    fn_803A1010((long)((u8 *)arg0 + 0xE0), (long)arg1);
    ((void (*)(s32, void *))fn_801F7570)(arg0->f60, arg1);
}

M2C_UNK fn_801F5194(Obj80409700 *arg0, s32 arg1) {
    s32 fn_801F083C(s32);
    s32 fn_801F4FE8(void *, s32);
    void *fn_801F0ED0(s32, s32);
    s32 fn_801F0F1C(s32);
    void fn_801F5130(Obj80409700 *, void *);
    void fn_801F5304(Obj80409700 *, s32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    f32 fn_8039E128(f32);
    s32 fn_80381544(f32);
    s32 fn_801E7EE8(s32, s32, void *);
    extern const f32 lbl_805744A4;
    extern const f32 lbl_805744A8;
    u8 pos[0x10];
    s32 id;

    if (arg1 >= 0x64) {
        id = fn_801F083C(arg1);
        if (id < 0) {
            return;
        }
    } else {
        id = arg1;
    }
    if (fn_801F4FE8(arg0, 7) != 0) {
        fn_801F5130((Obj80409700 *)arg0, fn_801F0ED0(id, 0));
        fn_801F5304((Obj80409700 *)arg0, fn_801F0F1C(id));
        return;
    }
    if (arg0->f74 == 6) {
        fn_801F5130((Obj80409700 *)arg0, fn_801F0ED0(id, 1));
        return;
    }
    fn_8039EBFC(pos, fn_801F0ED0(id, 2), 0x10);
    fn_801F5304((Obj80409700 *)arg0, fn_80381544(lbl_805744A8 * fn_8039E128(lbl_805744A4)));
    if (fn_801E7EE8(arg0->f34, arg0->f90, pos) != 0
        || (arg0->f90 == 2 && (u32) (arg0->f74 - 2) <= 1)) {
        fn_801F5130((Obj80409700 *)arg0, fn_801F0ED0(id, 1));
        return;
    }
    fn_801F5130((Obj80409700 *)arg0, (void *)pos);
}

void fn_801F52EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0xE0, arg0);
}

s32 fn_801F52FC(s32 arg0) {
    return arg0 + 0xE0;
}

void fn_801F5304(Obj80409700 *arg0, s32 arg1) {
    arg0->f110 = arg1;
}

s32 fn_801F530C(S801F530C *arg0) {
    return arg0->f110;
}

s32 fn_801F5314(S801F5314 *arg0) {
    return arg0->f60;
}

void fn_801F531C(S801F50E4 *arg0) {
    arg0->f70 = 3;
}

void fn_801F5328(Obj80409700 *arg0, s32 arg1) {
    f32 fn_8035FA74(s32);
    s32 prev;

    if (arg1 >= 3 && arg0->f7C > 2) {
        arg1 = 0;
    }
    prev = arg0->f80;
    if (arg1 != prev) {
        arg0->f94 = prev;
        arg0->fB4 = arg0->fD0;
        arg0->fB8 = arg0->fD4;
        arg0->f80 = arg1;
        arg0->fD0 = lbl_80574488;
        arg0->fD4 = fn_8035FA74(((s32 *) ((char *) arg0 + 0x44))[arg1]);
        arg0->fBC = lbl_80574498;
    }
}

#pragma scheduling 601 /* hack: needed for the target's code (pmin-verified); no natural form found */

M2C_UNK fn_801F53B0(s32 arg0, M2C_UNK arg1) {
    fn_801F5328((Obj80409700 *)arg0, arg1);
    ((Obj80409700 *)arg0)->f94 = -1;
    ((Obj80409700 *)arg0)->fCC = lbl_80574488;
    ((Obj80409700 *)arg0)->fD0 = lbl_80574488;
}
#pragma scheduling reset

s32 fn_801F53F0(S801F53F0 *arg0) {
    return arg0->f80;
}

void fn_801F53F8(S801F53F8 *arg0, s32 arg1) {
    arg0->f9C = arg1;
}

f32 fn_801F5400(S801F5400 *arg0) {
    return arg0->fD8;
}

void fn_801F5408(Obj80409700 *arg0, s32 arg1) {
    M2C_UNK fn_801E68A0(s32, f32 *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    s32 fn_801F0FB4(f32 *);
    s32 fn_8039E1C8(s32);
    f32 v[3];
    s32 angle;

    if (fn_801F4FE8(arg0, 7) == 0) {
        fn_801E68A0(arg0->f34, v);
        fn_803A1240(v, v, (s32) arg0 + 0xE0);
        fn_803A1100(v, v);
        angle = fn_801F0FB4(v);
        if (arg1 != 0) {
            angle = (fn_8039E1C8(0xE38) - 0x71C) + angle;
        }
        fn_801F5304(arg0, angle);
    }
}

void fn_801F54A4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    s32 fn_801F0FB4(f32 *);
    s32 fn_8039E1C8(s32);
    f32 v[3];
    s32 angle;

    fn_803A1010((s32) v, arg1, arg2);
    fn_803A1240(v, v, arg0 + 0xE0);
    fn_803A1100(v, v);
    angle = fn_801F0FB4(v);
    if (arg2 != 0) {
        angle = (fn_8039E1C8(0xE38) - 0x71C) + angle;
    }
    fn_801F5304((Obj80409700 *)arg0, angle);
}

void fn_801F552C(s32 arg0) {
    M2C_UNK fn_801F5194(void *arg0, s32 arg1);
    ((M2C_UNK (*)(void))fn_801F5194)();
    fn_801F53B0(arg0, 1);
}

void fn_801F5564(Obj80409700 *arg0) {
s32 fn_80095D1C(s32);
s32 fn_800DB500(void);
s32 fn_801E13CC(s32);
s32 fn_801E79A8(s32);
s32 fn_801E79CC(s32);
s32 fn_801E79E0(s32);
s32 fn_801E944C(s32);
s32 temp_r0;
s32 temp_r30;
T_fn_801F5564_temp_r31 *temp_r31;
temp_r30=fn_80095D1C(0x1013);
temp_r31=(T_fn_801F5564_temp_r31 *)((void *)fn_80095D1C(0x1003));
if (fn_801E13CC(temp_r30)!=0 || (temp_r31!=NULL && temp_r31->f5C==2) || fn_800DB500()!=0 || fn_801E944C(arg0->f34)==0) {
fn_801F4F70(arg0,6,0);
} else if(fn_801F4FE8(arg0,7)!=0) { fn_801F4F70(arg0,6,1); }
else { fn_801F4F70(arg0,6,0); }
if(fn_801F4FE8(arg0,4)!=0) arg0->f9C=0;
if(fn_801E79A8(arg0->f34)!=0 || fn_801E79CC(arg0->f34)!=0 || fn_801E79E0(arg0->f34)!=0) arg0->fA0=5;
if(fn_801F4FE8(arg0,9)!=0) {
temp_r0=arg0->fA4-1;
arg0->fA4=temp_r0;
if(temp_r0<0) fn_801F4F70(arg0,9,0);
}
}

void fn_801F56C8(Obj80409700 *arg0) {
 M2C_UNK fn_8000CD34(M2C_UNK,M2C_UNK,M2C_UNK);
 s32 fn_801E61AC(s32);
 void fn_801F7280(Obj80409700 *);
 s32 fn_8036B1F4(s32,s32,s32,s32);
 f32 fn_8039DF18(f32);
 void fn_8039E97C(s32,s32,s32);
 extern const f32 lbl_805744AC;
 extern const f32 lbl_805744B0;
 extern const f32 lbl_805744B4;
 extern const f32 lbl_805744B8;
 s32 obj,limit;
 if(!fn_801F4FE8(arg0,4)) arg0->fD0+=arg0->fC0;
 if(arg0->f80==1 && (fn_8039DF18(arg0->fD0-lbl_805744AC)<lbl_805744B0 || fn_8039DF18(arg0->fD0-lbl_805744B4)<lbl_805744B0)) {
 fn_8000CD34(0x4E46,0,0);
 } else if(arg0->f80==2 && (fn_8039DF18(arg0->fD0-lbl_805744B8)<lbl_805744B0 || fn_8039DF18(arg0->fD0-lbl_805744B4)<lbl_805744B0)) {
 fn_8000CD34(0x4E47,0,0);
 }
 if(arg0->f7C==2) {
 if(arg0->f80==1) {
 obj=fn_8036B1F4(arg0->f58,6,0,0);fn_8039E97C(obj,obj,0x18444);
 obj=fn_8036B1F4(arg0->f58,7,0,0);fn_8039E97C(obj,obj,0x18444);
 } else if(arg0->f80==2) {
 obj=fn_8036B1F4(arg0->f58,6,0,0);fn_8039E97C(obj,obj,0x2871C);
 obj=fn_8036B1F4(arg0->f58,7,0,0);fn_8039E97C(obj,obj,0x2871C);
 }
 if((u32)(arg0->f80-1)<=1 && !fn_801E61AC(arg0->f34)) {
 limit=30;if(arg0->f80==1)limit=50;
 arg0->f88++;
 if(!arg0->f84 || arg0->f88>limit) {
 fn_801F7280(arg0);fn_8000CD34(0x238A,(s32)((u8*)arg0+0x84),0);arg0->f88=0;
 }
 } else fn_801F7280(arg0);
 }
 if(arg0->f80<3) {
 while(arg0->fD0>arg0->fD4)arg0->fD0-=arg0->fD4;
 } else if(arg0->fD0>=arg0->fD4) {
 arg0->fD0=arg0->fD4;fn_801F5328(arg0,0);
 }
}

void fn_801F5948(Obj80409700 *arg0, f32 *arg1) {
    void *fn_801E6954(s32, s32);
    s32 fn_801E7ABC(s32);
    s32 fn_801E9438(s32, s32);
    void fn_801E96B8(s32, s32, s32);
    s32 fn_801F4FE8(void *, s32);
    void fn_801F50B4(Obj80409700 *);
    void fn_801F52EC(s32, s32);
    void fn_801F5FDC(Obj80409700 *);
    void fn_801F60A8(void *, f32 *, f32 *);
    s32 fn_801F6620(Obj80409700 *, void *, s32);
    void fn_801F6B6C(Obj80409700 *, f32 *);
    void fn_801F6DBC(Obj80409700 *, f32 *);
    void fn_801F6F5C(Obj80409700 *, s32);
    void fn_801F73D8(void *, s32);
    void fn_801F7578(s32, s32);
    s32 fn_801F7A94(void *);
    s32 fn_801F7ABC(void *);
    s32 fn_801F7AC4(void *);
    void fn_801F7ACC(void *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_803A1010(s32, s32);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    f32 fn_803A1194(void *);
    M2C_UNK fn_803A11D0(void *, void *, void *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A12B0(s32, f32);
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574490;
    extern const f32 lbl_80574498;
    extern const f32 lbl_805744B4;
    extern const f32 lbl_805744BC;
    extern const f32 lbl_805744C0;
    extern const f32 lbl_805744C4;
    extern const f32 lbl_805744C8;
    extern const f32 lbl_805744CC;
    extern const f32 lbl_805744D0;
    extern const f32 lbl_805744D4;
    extern const f32 lbl_805744D8;
    extern const f32 lbl_805744DC;
    extern const f32 lbl_805744E0;
    extern const f32 lbl_805744E4;
    extern const f32 lbl_805744E8;
    f32 pos[4];
    f32 vecA[4];
    f32 vecB[4];
    f32 vecC[4];
    f32 dist;
    s32 state;
    s32 mode;
    s32 v28;
    s32 v29;

    state = arg0->f74;
    if ((u32) (state - 2) <= 1) goto state23;
    switch (state) {

case 0: state0:
    fn_801F6F5C(arg0, (s32) arg1);
    return;

case 1: state1:
    if (fn_801F4FE8(arg0, 6) == 0 || fn_801F4FE8(arg0, 4) != 0) {
        arg0->fAC = lbl_80574488;
        arg0->fB0 = lbl_80574488;
    }
    if (fn_8039DF18(arg0->fAC - arg0->fC4) > lbl_80574490
        || fn_8039DF18(arg0->fB0 - arg0->fC8) > lbl_80574490) {
        fn_801F60A8(arg0, (f32 *) ((u8 *) arg0 + 0xF0), (f32 *) ((u8 *) arg0 + 0x100));
        arg0->fC4 = arg0->fAC;
        arg0->fC8 = arg0->fB0;
    }
    ((M2C_UNK (*)(f32 *, f32 *, f32)) fn_803A12B0)(vecA, (f32 *) ((u8 *) arg0 + 0xF0), arg0->fAC);
    ((M2C_UNK (*)(f32 *, f32 *, f32)) fn_803A12B0)(vecB, (f32 *) ((u8 *) arg0 + 0x100), arg0->fB0);
    fn_803A11D0(arg1, vecA, vecB);
    dist = fn_803A1194(arg1);
    fn_803A1100(arg1, arg1);
    if (dist >= lbl_805744BC) {
        fn_801F6B6C(arg0, arg1);
    } else if (dist >= lbl_80574498) {
        fn_801F6DBC(arg0, arg1);
    } else {
        fn_801F6F5C(arg0, (s32) arg1);
    }
    arg0->fD8 = fn_803A1194(arg1);
    return;

state23:
    fn_801F52EC((s32) fn_801E6954(arg0->f34, arg0->f8C), (s32) pos);
    dist = fn_80377728((u8 *) arg0 + 0xE0, pos);
    v28 = fn_801F6620(arg0, pos, (s32) arg1);
    if (v28 == 0) {
        fn_803A1240(arg1, pos, (s32) arg0 + 0xE0);
    }
    fn_803A1100(arg1, arg1);
    mode = arg0->f80;
    if (mode == 2) goto mode2; /* goto ladder: a switch compiles to a different compare sequence */
    if (mode == 1) goto mode1;
    if (mode == 0) goto mode03;
    if (mode == 3) goto mode03;
    return;

mode2:
    if (dist <= lbl_805744C0 && v28 == 0) {
        fn_801F6F5C(arg0, (s32) arg1);
    } else {
        fn_801F6B6C(arg0, arg1);
    }
    return;

mode1:
    if (dist >= lbl_805744C4) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    if (dist <= lbl_805744C0 && v28 == 0) {
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    fn_801F6DBC(arg0, arg1);
    return;

mode03:
    if (dist >= lbl_805744C4) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    if (dist >= lbl_805744B4 || v28 != 0) {
        fn_801F6DBC(arg0, arg1);
        return;
    }
    fn_801F6F5C(arg0, (s32) arg1);
    return;

case 4: state4:
    v28 = fn_801F7A94((void *) arg0->f60);
    v29 = fn_801E7ABC(arg0->f34);
    if (fn_801E9438(arg0->f34, 9) != 0 && v29 != 4) {
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    if (fn_801F7AC4((void *) arg0->f60) != 0) {
        if (v28 / 100 - 1 == 5 && v29 == 4) {
            pos[0] = lbl_805744C8;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744CC;
            pos[3] = lbl_8057448C;
            fn_803A1240(arg1, pos, (s32) arg0 + 0xE0);
            fn_803A1100(arg1, arg1);
            if (fn_801F4FE8(arg0, 8) != 0) {
                fn_801F6B6C(arg0, arg1);
                return;
            }
            fn_801F6DBC(arg0, arg1);
            return;
        }
        fn_801F6F5C(arg0, (s32) arg1);
        return;
    }
    fn_801F73D8((void *) arg0->f60, fn_801E7ABC(arg0->f34));
    fn_801F7578(arg0->f60, (s32) pos);
    fn_803A1010((long)vecC, (long)((u8 *) arg0 + 0xE0));
    vecC[1] = lbl_80574488;
    fn_803A1240(arg1, pos, (s32) vecC);
    dist = fn_803A1194(arg1);
    fn_803A1100(arg1, arg1);
    fn_801F5FDC(arg0);
    v29 = fn_801F4FE8(arg0, 8) != 0 || fn_801F4FE8(arg0, 0xA) != 0;
    fn_801F7ACC((void *) arg0->f60, v29);
    if (dist < lbl_805744D0 && fn_801F7ABC((void *) arg0->f60) == 0) {
        fn_801F6DBC(arg0, arg1);
        return;
    }
    if (fn_801F4FE8(arg0, 8) != 0 || fn_801F4FE8(arg0, 0xA) != 0) {
        fn_801F6B6C(arg0, arg1);
        return;
    }
    fn_801F6DBC(arg0, arg1);
    return;

case 5:
    v29 = fn_801E7ABC(arg0->f34);
    fn_801F5FDC(arg0);
    if (v29 == 5) {
        v28 = 0x25D;
        pos[0] = lbl_805744D4;
        pos[1] = lbl_80574488;
        pos[2] = lbl_805744D8;
        pos[3] = lbl_8057448C;
    } else if (v29 == 4) {
        v28 = 0x1F9;
        if (arg0->fE8 > lbl_805744DC) {
            pos[0] = lbl_805744E0;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744E4;
            pos[3] = lbl_8057448C;
        } else {
            pos[0] = lbl_805744C8;
            pos[1] = lbl_80574488;
            pos[2] = lbl_805744CC;
            pos[3] = lbl_8057448C;
        }
    } else {
        arg0->f4 |= 0x40000000;
        return;
    }
    if (fn_80377728((u8 *) arg0 + 0xE0, pos) > lbl_805744E8) {
        fn_803A1240(arg1, pos, (s32) arg0 + 0xE0);
        fn_803A1100(arg1, arg1);
        if (fn_801F4FE8(arg0, 8) != 0 || fn_801F4FE8(arg0, 0xA) != 0) {
            fn_801F6B6C(arg0, arg1);
            return;
        }
        fn_801F6DBC(arg0, arg1);
        return;
    }
    fn_801E96B8(arg0->f34, v28, 2);
    fn_801F50B4(arg0);
    fn_801F6F5C(arg0, (s32) arg1);
    return;
    }
}
typedef struct T_fn_801F5FDC_lbl_8043B948 {
    u8 pad0[0x48];
    u64 f48;
} T_fn_801F5FDC_lbl_8043B948;
void fn_801F5FDC(Obj80409700 *arg0) {
    extern void *lbl_8043B948[4];
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_805744B8;
    extern const f32 lbl_805744EC;

    if (arg0->fCC > lbl_80574488) {
        if (fn_801F4FE8(arg0, 4) == 0) {
            arg0->fCC -= lbl_8057448C;
        }
    } else if (((T_fn_801F5FDC_lbl_8043B948 *)lbl_8043B948[0])->f48 & 0x200020) {
        if (fn_801F4FE8(arg0, 8) == 0) {
            arg0->fCC = lbl_805744EC;
        }
        fn_801F4F70(arg0, 8, 1);
    } else {
        if (fn_801F4FE8(arg0, 8) != 0) {
            arg0->fCC = lbl_805744B8;
        }
        fn_801F4F70(arg0, 8, 0);
    }
}

typedef struct T_fn_801F60A8_fn_8000FBB0 {
    u8 pad0[0x24];
    s32 f24;
} T_fn_801F60A8_fn_8000FBB0;
void fn_801F60A8(void *arg0, f32 *arg1, f32 *arg2) {
    typedef TexV4_801F4A54 Vec4;
    void *fn_8000FBB0(s32);
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_8035E898(s32, f32 *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern const f32 lbl_80574488;
    Vec4 c;
    Vec4 b;
    Vec4 a;

    a = lbl_803C7A88;
    fn_8035E844(((T_fn_801F60A8_fn_8000FBB0 *)fn_8000FBB0(1))->f24, c.v);
    fn_8035E898(((T_fn_801F60A8_fn_8000FBB0 *)fn_8000FBB0(1))->f24, b.v);
    fn_803A1240(arg2, b.v, (s32) c.v);
    fn_803A1018(arg1, arg2, a.v);
    arg1[1] = lbl_80574488;
    arg2[1] = lbl_80574488;
    fn_803A1100(arg1, arg1);
    fn_803A1100(arg2, arg2);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801F616C(Obj80409700 *arg0, f32 *arg1) {
    M2C_UNK fn_803A1010(s32, s32);
    M2C_UNK fn_803A11D0(void *, void *, void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_8039E9C0(f32 *, f32 *, s32);
    M2C_UNK fn_801E7B98(s32, void *, M2C_UNK);
    f32 mtx[12];
    f32 dir[4];
    f32 pos[4];
    s32 angle;

    fn_803A1010((long)dir, (long)arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(arg0->f34, (void *)arg0, (long)pos) >= 0) {
        fn_803A11D0((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xE0, dir);
        arg0->fE4 = pos[1];
        return 1;
    }
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, 0x1388);
    fn_8039E750(dir, mtx, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(arg0->f34, (void *)arg0, (long)pos) >= 0) {
        angle = 0x1F4;
    } else {
        fn_8039E28C(mtx);
        fn_8039E9C0(mtx, mtx, -0x1388);
        fn_8039E750(dir, mtx, arg1);
        fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
        if (fn_801E7B98(arg0->f34, (void *)arg0, (long)pos) >= 0) {
            angle = 0x1F4;
        } else {
            fn_8039E28C(mtx);
            fn_8039E9C0(mtx, mtx, 0x2710);
            fn_8039E750(dir, mtx, arg1);
            fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
            if (fn_801E7B98(arg0->f34, (void *)arg0, (long)pos) >= 0) {
                angle = 0x157C;
            } else {
                fn_8039E28C(mtx);
                fn_8039E9C0(mtx, mtx, -0x2710);
                fn_8039E750(dir, mtx, arg1);
                fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
                if (fn_801E7B98(arg0->f34, (void *)arg0, (long)pos) >= 0) {
                    angle = 0x157C;
                } else {
                    angle = 0x2904;
                }
            }
        }
    }
    goto check;
loop:
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, angle);
    fn_8039E750(dir, mtx, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(arg0->f34, (void *)arg0, (long)pos) >= 0) {
        fn_803A11D0((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xE0, dir);
        arg0->fE4 = pos[1];
        fn_803A1010((long)arg1, (long)dir);
        return 1;
    }
    fn_8039E28C(mtx);
    fn_8039E9C0(mtx, mtx, -angle);
    fn_8039E750(dir, mtx, arg1);
    fn_803A11D0(pos, (u8 *) arg0 + 0xE0, dir);
    if (fn_801E7B98(arg0->f34, (void *)arg0, (long)pos) >= 0) {
        fn_803A11D0((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xE0, dir);
        arg0->fE4 = pos[1];
        fn_803A1010((long)arg1, (long)dir);
        return 1;
    }
    angle += 0x1F4;
check:
    if (angle < 0x3A98) goto loop;
    return 0;
}
#pragma global_optimizer reset
void fn_801F6468(void *self) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_801E8128(s32, M2C_UNK);
    M2C_UNK fn_801E9030(s32);
    M2C_UNK fn_801E916C(s32);
    M2C_UNK fn_801E92A8(s32);
    
    void fn_801F7280(Obj80409700 *);
    f32 fn_8037F78C(void *, M2C_UNK);
    extern void *lbl_8043B948[4];
    extern const f32 lbl_80574488;
    extern const f32 lbl_8057448C;
    extern const f32 lbl_80574494;
    T_fn_801F6468_temp_r31 *temp_r31;
Obj80409700 *arg0=(Obj80409700 *)self;

    temp_r31 = (T_fn_801F6468_temp_r31 *)lbl_8043B948[0];
    arg0->fAC = (f32) lbl_80574488;
    arg0->fB0 = (f32) lbl_80574488;
    fn_801F5FDC(arg0);
    if (temp_r31->f4C & 8) {
        arg0->fAC = (f32) lbl_8057448C;
    }
    if (temp_r31->f4C & 4) {
        arg0->fAC = (f32) lbl_80574494;
    }
    if (temp_r31->f4C & 1) {
        arg0->fB0 = (f32) lbl_8057448C;
    }
    if (temp_r31->f4C & 2) {
        arg0->fB0 = (f32) lbl_80574494;
    }
    arg0->fAC = (f32) (arg0->fAC + fn_8037F78C(temp_r31, 1));
    arg0->fB0 = (f32) (arg0->fB0 + fn_8037F78C(temp_r31, 0));
    if ((s32) arg0->f74 == 1) {
        if ((temp_r31->f50 & 0x100010) && (fn_801E8128(arg0->f34, -1) != 0)) {
            fn_8000CD34(0xF, 0, 0);
            fn_801F7280(arg0);
        }
        if (temp_r31->f50 & 0x82000) {
            fn_801E9030(arg0->f34);
        }
        if (temp_r31->f50 & 0x20100) {
            fn_801E916C(arg0->f34);
        }
        if (temp_r31->f50 & 0x41000) {
            fn_801E92A8(arg0->f34);
        }
    }
}

void fn_801F65D0(Obj80409700 *arg0) {
    f32 fn_8039E128(f32);

    arg0->f9C = 0;
    arg0->f98 = (s32) (lbl_805744F0 + fn_8039E128(lbl_805744F4));
}

s32 fn_801F6620(Obj80409700 *arg0, T_fn_801F5948_pos *arg1, s32 arg2) {
s32 fn_801E7ABC(s32);
f32 fn_8039DF18(f32);
M2C_UNK fn_803A1240(f32 *,f32 *,s32);
extern const f32 lbl_80574488;
extern const f32 lbl_8057448C;
extern const f32 lbl_805744B0;
extern const f32 lbl_805744E8;
extern const f32 lbl_805744EC;
extern const f32 lbl_805744F8;
extern const f32 lbl_805744FC;
extern const f32 lbl_80574500;
extern const f32 lbl_80574504;
extern const f32 lbl_80574508;
extern const f32 lbl_8057450C;
extern const f32 lbl_80574510;
extern const f32 lbl_80574514;
extern const f32 lbl_80574518;
extern const f32 lbl_8057451C;
extern const f32 lbl_80574520;
extern const f32 lbl_80574524;
extern const f32 lbl_80574528;
extern const f32 lbl_8057452C;
extern const f32 lbl_80574530;
extern const f32 lbl_80574534;
extern const f32 lbl_80574538;
extern const f32 lbl_8057453C;
extern const f32 lbl_80574540;
extern const f32 lbl_80574544;
extern const f32 lbl_80574548;
extern const f32 lbl_8057454C;
extern const f32 lbl_80574550;
extern const f32 lbl_80574554;
extern const f32 lbl_80574558;
    f32 pos[4];
    f32 temp_f1;
    f32 threshold;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    s32 temp_r3;

    temp_f3 = arg1->f0;
    temp_f2 = arg0->fE0;
    temp_f1 = arg1->f8;
    temp_f31 = temp_f3 - temp_f2;
    temp_f30 = temp_f1 - arg0->fE8;
    temp_r3 = fn_801E7ABC(arg0->f34);
    switch (temp_r3) {                              /* irregular */
    case 3:
        if (fn_8039DF18(temp_f31) < lbl_805744B0) {
            return 0;
        }
        if (((arg1->f8 > lbl_805744F8) && (arg0->fE8 < lbl_805744F8)) || ((arg0->fE8 > lbl_805744F8) && (arg1->f8 < lbl_805744F8))) {
            temp_f4 = temp_f31 / temp_f30;
            temp_f1 = arg0->fE8;
            threshold = lbl_805744FC;
            temp_f4_2 = (lbl_805744F8 * temp_f4) + -((temp_f4 * temp_f1) - arg0->fE0);
            if ((threshold < temp_f4_2) && (temp_f4_2 < lbl_80574500)) {
                temp_f1_2 = arg1->f0;
                if (temp_f1_2 > threshold) {
                    if (temp_f1_2 < lbl_80574504) {
                        pos[0] = lbl_80574508;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    } else {
                        pos[0] = lbl_8057450C;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    }
                    fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                    return 1;
                }
            }
            if ((lbl_80574510 < temp_f4_2) && (temp_f4_2 < lbl_80574514)) {
                temp_f1_3 = arg1->f0;
                if (temp_f1_3 < lbl_80574514) {
                    if (temp_f1_3 > lbl_80574518) {
                        pos[0] = lbl_8057451C;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    } else {
                        pos[0] = lbl_80574520;
                        pos[1] = lbl_80574488;
                        pos[2] = lbl_805744F8;
                        pos[3] = lbl_8057448C;
                    }
                    fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                    return 1;
                }
            }
            goto block_63;
        }
        break;
    case 4:
        if (fn_8039DF18(temp_f31) < lbl_805744B0) {
            return 0;
        }
        if (((arg1->f0 > lbl_80574524) && (arg0->fE0 < lbl_80574524)) || ((arg0->fE0 > lbl_80574524) && (arg1->f0 < lbl_80574524))) {
            temp_f4_3 = temp_f30 / temp_f31;
            temp_f1_4 = (lbl_80574524 * temp_f4_3) + -((temp_f4_3 * arg0->fE0) - arg0->fE8);
            if ((lbl_80574528 < temp_f1_4) && (temp_f1_4 < lbl_8057452C)) {
                if (arg1->f8 < lbl_80574530) {
                    pos[0] = lbl_80574524;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_805744EC;
                    pos[3] = lbl_8057448C;
                } else {
                    pos[0] = lbl_80574524;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_80574534;
                    pos[3] = lbl_8057448C;
                }
                fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                return 1;
            }
            goto block_63;
        }
        if (((arg1->f0 > lbl_80574538) && (arg0->fE0 < lbl_80574538)) || ((arg0->fE0 > lbl_80574538) && (arg1->f0 < lbl_80574538))) {
            temp_f4_4 = temp_f30 / temp_f31;
            temp_f1_5 = (lbl_80574538 * temp_f4_4) + -((temp_f4_4 * arg0->fE0) - arg0->fE8);
            if ((lbl_80574528 < temp_f1_5) && (temp_f1_5 < lbl_8057452C)) {
                if (arg1->f8 < lbl_80574530) {
                    pos[0] = lbl_80574538;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_805744EC;
                    pos[3] = lbl_8057448C;
                } else {
                    pos[0] = lbl_80574538;
                    pos[1] = lbl_80574488;
                    pos[2] = lbl_80574534;
                    pos[3] = lbl_8057448C;
                }
                fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
                return 1;
            }
        }
        goto block_63;
    case 5:
        if ((lbl_8057453C < arg1->f0) && (arg1->f0 < lbl_80574540) && (arg1->f8 < lbl_805744E8) && (arg0->fE0 > lbl_80574544)) {
            pos[0] = lbl_80574548;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574538;
            pos[3] = lbl_8057448C;
            fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
            return 1;
        }
        if ((lbl_8057453C < arg0->fE0) && (arg0->fE0 < lbl_80574540) && (arg0->fE8 < lbl_8057454C) && (arg1->f0 > lbl_80574544)) {
            pos[0] = lbl_80574550;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574554;
            pos[3] = lbl_8057448C;
            fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
            return 1;
        }
        if ((arg1->f0 < lbl_80574558) && (arg0->fE0 < lbl_80574558) && (((arg1->f8 > lbl_80574554) && (arg0->fE8 < lbl_8057454C)) || ((arg0->fE8 > lbl_80574554) && (arg1->f8 < lbl_8057454C)))) {
            pos[0] = lbl_80574524;
            pos[1] = lbl_80574488;
            pos[2] = lbl_80574538;
            pos[3] = lbl_8057448C;
            fn_803A1240((f32 *)arg2, pos, (s32)arg0 + 0xE0);
            return 1;
        }
        goto block_63;
    }
block_63:
 return 0;
}

void fn_801F6B6C(Obj80409700 *arg0,f32 *arg1) {
void fn_801F6DBC(Obj80409700 *,f32*);s32 fn_801F616C(Obj80409700 *,f32*);
void *fn_801E6820(s32);s32 fn_801E68F8(s32);
M2C_UNK fn_803A12B0(s32,f32);M2C_UNK fn_803A1010();M2C_UNK fn_803A1100(f32*,f32*);
extern const f32 lbl_8057455C;
extern const f32 lbl_80574560;
extern const f32 lbl_80574564;
extern const f32 lbl_80574568;
extern const f32 lbl_8057449C;
extern const f32 lbl_80574488;
f32 z[4];f32 x[4];f32 speed;
if(fn_801F4FE8(arg0,9)){fn_801F6DBC(arg0,arg1);return;}
arg0->f9C=0;
if(arg0->f7C==2 || (arg0->f74==2 && fn_801E68F8(arg0->f34)==2))
arg0->fD8=lbl_8057455C;
else if(arg0->f7C==9) arg0->fD8=lbl_80574560;
else if((u32)(arg0->f7C-6)<=1) arg0->fD8=lbl_80574564;
else arg0->fD8=lbl_80574568;
if(fn_801F50DC(arg0)==2){
speed=fn_801F5400((S801F5400 *)(fn_801E6820(arg0->f34)));
if(speed>lbl_8057449C && speed<arg0->fD8)
arg0->fD8=fn_801F5400((S801F5400 *)(fn_801E6820(arg0->f34)));
}
((M2C_UNK (*)(f32*,f32*,f32))fn_803A12B0)(arg1,arg1,arg0->fD8);
if(arg0->f74==2){
if(fn_801F616C(arg0,arg1)){fn_801F5328(arg0,2);return;}
*(s32*)&z[0]=0;*(s32*)&z[1]=0;*(s32*)&z[2]=0;*(s32*)&z[3]=0;
z[2]=arg1[2];fn_803A1100(z,z);
if(fn_801F616C(arg0,z)){((M2C_UNK (*)(f32 *, f32 *))fn_803A1010)(arg1,z);fn_801F5328(arg0,2);return;}
*(s32*)&x[0]=0;*(s32*)&x[1]=0;*(s32*)&x[2]=0;*(s32*)&x[3]=0;
x[0]=arg1[0];fn_803A1100(x,x);
if(fn_801F616C(arg0,x)){((M2C_UNK (*)(f32 *, f32 *))fn_803A1010)(arg1,x);fn_801F5328(arg0,2);return;}
arg0->fD8=lbl_80574488;fn_801F5328(arg0,0);return;
}
if(fn_801F616C(arg0,arg1)){fn_801F5328(arg0,2);return;}
arg0->fD8=lbl_80574488;fn_801F5328(arg0,0);
}
void fn_801F6DBC(Obj80409700 *arg0,f32 *arg1) {
void fn_801F6B6C(Obj80409700 *,f32*);s32 fn_801F616C(Obj80409700 *,f32*);
M2C_UNK fn_803A12B0(s32,f32);M2C_UNK fn_803A1010();M2C_UNK fn_803A1100(f32*,f32*);f32 fn_803A1194(void*);
extern const f32 lbl_8057449C;
extern const f32 lbl_80574488;
f32 z[4]; f32 x[4];
if(fn_801F4FE8(arg0,10)){fn_801F6B6C(arg0,arg1);return;}
arg0->f9C=0;
((M2C_UNK (*)(f32*,f32*,f32))fn_803A12B0)(arg1,arg1,lbl_8057449C);
if(arg0->f74==2){
if(fn_801F616C(arg0,arg1))fn_801F5328(arg0,1);
else {
*(s32*)&z[0]=0;*(s32*)&z[1]=0;*(s32*)&z[2]=0;*(s32*)&z[3]=0;
z[2]=arg1[2];fn_803A1100(z,z);
if(fn_801F616C(arg0,z)){((M2C_UNK (*)(f32 *, f32 *))fn_803A1010)(arg1,z);fn_801F5328(arg0,1);}
else {
*(s32*)&x[0]=0;*(s32*)&x[1]=0;*(s32*)&x[2]=0;*(s32*)&x[3]=0;
x[0]=arg1[0];fn_803A1100(x,x);
if(fn_801F616C(arg0,x)){((M2C_UNK (*)(f32 *, f32 *))fn_803A1010)(arg1,x);fn_801F5328(arg0,1);}
else {arg0->fD8=lbl_80574488;fn_801F5328(arg0,0);}
}
}
}else if(fn_801F616C(arg0,arg1))fn_801F5328(arg0,1);
else fn_801F5328(arg0,0);
arg0->fD8=fn_803A1194(arg1);
}

void fn_801F6F5C(Obj80409700 *arg0, s32 arg1) {
    M2C_UNK fn_801E7B98(s32, void *, M2C_UNK);
    M2C_UNK fn_803A12B0(s32, f32);
    extern const f32 lbl_80574488;
    s32 temp_r0;

    arg0->fD8 = lbl_80574488;
    fn_803A12B0(arg1, lbl_80574488);
    if (arg0->f80 != 3) {
        if (arg0->f9C < arg0->f98) {
            if (fn_801F4FE8(arg0, 4) == 0 && fn_801F4FE8(arg0, 6) != 0) {
                temp_r0 = arg0->f9C + 1;
                arg0->f9C = temp_r0;
                if (temp_r0 > 0x3C) {
                    fn_801E7B98(arg0->f34, arg0, 0);
                }
            }
            fn_801F5328(arg0, 0);
        } else {
            fn_801F65D0(arg0);
            fn_801F5328(arg0, 3);
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma fp_contract off
typedef struct T_fn_801F7020_arg1 {
    u8 pad0[0x120];
    struct T_fn_801F4A54_d *f120;
} T_fn_801F7020_arg1;
void fn_801F7020(Obj80409700 *arg0, T_fn_801F7020_arg1 *arg1) {
    s32 fn_801E7A80(s32);
    s32 fn_801E7ABC(s32);
    s32 fn_801E6AF0(s32, void *, void *, f32 *);
    M2C_UNK fn_803A1240(f32 *, f32 *, s32);
    f32 fn_80377728(void *, void *);
    void fn_80362BB0(void *);
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_803699FC(s32, void *);
    M2C_UNK fn_80369938(s32, void *, void *);
    M2C_UNK fn_80369E98(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    extern const AnimEntry7708 lbl_803C7708[];
    extern const f32 lbl_8057448C;
    extern const f32 lbl_8057456C;
    extern const f32 lbl_80574570;
    extern const f32 lbl_80574574;
    f32 new_var3;
    AnimEntry7708 d;
    f32 params[8];
    f32 pos[4];
    f32 sp10[4];
    f32 sp8;
    s32 r31;
    f32 f31;
    s32 handle;
    s32 i;
 f32 pz,py,px;
 f32 az,ay,ax,aw,bz,by,bx,bw;

    i = fn_801E7A80(arg0->f34) * 6 + fn_801E7ABC(arg0->f34);
    *(u32 *)&d.scale=*(const u32 *)&lbl_803C7708[i].scale;
    *(AnimVec4_7708 *)d.a=*(const AnimVec4_7708 *)lbl_803C7708[i].a;
    *(AnimVec4_7708 *)d.b=*(const AnimVec4_7708 *)lbl_803C7708[i].b;
    *(AnimVec3_7708 *)d.pos=*(const AnimVec3_7708 *)lbl_803C7708[i].pos;
    r31 = 1;
    bx=d.b[0]; by=d.b[1]; bz=d.b[2]; bw=d.b[3];
    ax=d.a[0]; ay=d.a[1]; az=d.a[2]; aw=d.a[3];
    params[7] = aw;
    new_var3 = d.scale;
    f31 = new_var3;
    params[4] = ax;
    params[5] = ay;
    params[6] = az;
    params[3] = bw;
    params[0] = bx;
    params[1] = by;
    params[2] = bz;
    if (fn_801E7A80(arg0->f34) == 1) {
        r31 = fn_801E6AF0(arg0->f34, (u8 *)arg0 + 0xE0, sp10, &sp8);
        if (r31 != 0) {
            fn_803A1240(pos, (f32 *)((u8 *)arg0 + 0xE0), (s32)sp10);
            sp10[1] = arg0->fE4;
            if (fn_801E7ABC(arg0->f34) == 4) {
                f31 = lbl_8057456C;
            } else {
                f31 = lbl_8057448C - lbl_80574570 * (fn_80377728((u8 *)arg0 + 0xE0, sp10) - sp8);
            }
        } else {
            f31 = lbl_80574574;
        }
        if (f31 < lbl_80574574) {
            f31 = lbl_80574574;
        } else if (f31 > lbl_8057448C) {
            f31 = lbl_8057448C;
        }
    } else {
        pz=d.pos[2]; py=d.pos[1]; px=d.pos[0];
        pos[0]=px; pos[1]=py; pos[2]=pz;
        pos[3] = lbl_8057448C;
    }
    fn_80362BB0(arg1);
    arg1->f120->f3C = f31;
    fn_803699FC(arg0->f68, &params[4]);
    handle = arg0->f68;
    fn_80362C34(arg1);
    fn_80369E98(((S80362C34 *)arg1)->f180, handle);
    if (r31 != 0) {
        fn_80369938(arg0->f6C, pos, params);
        handle = arg0->f6C;
        fn_80362C34(arg1);
        fn_80369EA0(((S80362C34 *)arg1)->f180, 0, handle);
    }
}
void fn_801F7280(Obj80409700 *arg0) {
    M2C_UNK fn_80011F78(s32);

    fn_80011F78((s32) arg0 + 0x84);
    arg0->f88 = 0;
}

void * fn_801F72B8(void *arg0, s32 arg1);

void fn_801F73D8(void *arg0,s32 arg1);

void fn_801F7570(s32 arg0, s32 arg1, s32 arg2);

void fn_801F7578(s32 arg0, s32 arg1);

void fn_801F7588(Arg801F7588 arg0, s32 arg1, s32 arg2);

s32 fn_801F7A94(void *arg0);

s32 fn_801F7ABC(void *arg0);

s32 fn_801F7AC4(void *arg0);

void fn_801F7ACC(void *arg0, s32 arg1);

/* this file's .sdata2 pool (0x80574488-0x80574578) */
extern const f32 lbl_80574488 = 0.0f;
extern const f32 lbl_8057448C = 1.0f;
extern const f32 lbl_80574490 = 0.05f;
extern const f32 lbl_80574494 = -1.0f;
extern const f32 lbl_80574498 = 0.2f;
extern const f32 lbl_8057449C = 0.5f;
extern const f32 lbl_805744A0 = -0.05f;
extern const f32 lbl_805744A4 = 3.6e+02f;
extern const f32 lbl_805744A8 = 182.04445f;
extern const f32 lbl_805744AC = 7.0f;
extern const f32 lbl_805744B0 = 0.001f;
extern const f32 lbl_805744B4 = 18.0f;
extern const f32 lbl_805744B8 = 8.0f;
extern const f32 lbl_805744BC = 0.93f;
extern const f32 lbl_805744C0 = 13.0f;
extern const f32 lbl_805744C4 = 22.0f;
extern const f32 lbl_805744C8 = 132.0f;
extern const f32 lbl_805744CC = -2.5e+02f;
extern const f32 lbl_805744D0 = 3.0f;
extern const f32 lbl_805744D4 = 134.0f;
extern const f32 lbl_805744D8 = -11.0f;
extern const f32 lbl_805744DC = -1.6e+02f;
extern const f32 lbl_805744E0 = 1.2e+02f;
extern const f32 lbl_805744E4 = -1.7e+02f;
extern const f32 lbl_805744E8 = 5.0f;
extern const f32 lbl_805744EC = 1e+01f;
extern const f32 lbl_805744F0 = 4e+02f;
extern const f32 lbl_805744F4 = 2e+02f;
extern const f32 lbl_805744F8 = 4e+01f;
extern const f32 lbl_805744FC = 37.0f;
extern const f32 lbl_80574500 = 2.1e+02f;
extern const f32 lbl_80574504 = 123.0f;
extern const f32 lbl_80574508 = 35.0f;
extern const f32 lbl_8057450C = 212.0f;
extern const f32 lbl_80574510 = -1.3e+02f;
extern const f32 lbl_80574514 = -4.0f;
extern const f32 lbl_80574518 = -67.0f;
extern const f32 lbl_8057451C = -2.0f;
extern const f32 lbl_80574520 = -132.0f;
extern const f32 lbl_80574524 = -25.0f;
extern const f32 lbl_80574528 = 11.0f;
extern const f32 lbl_8057452C = 64.0f;
extern const f32 lbl_80574530 = 38.0f;
extern const f32 lbl_80574534 = 65.0f;
extern const f32 lbl_80574538 = 25.0f;
extern const f32 lbl_8057453C = 75.0f;
extern const f32 lbl_80574540 = 93.0f;
extern const f32 lbl_80574544 = 92.0f;
extern const f32 lbl_80574548 = 7e+01f;
extern const f32 lbl_8057454C = 2e+01f;
extern const f32 lbl_80574550 = 91.0f;
extern const f32 lbl_80574554 = 3e+01f;
extern const f32 lbl_80574558 = -3e+01f;
extern const f32 lbl_8057455C = 1.5f;
extern const f32 lbl_80574560 = 1.9f;
extern const f32 lbl_80574564 = 1.85f;
extern const f32 lbl_80574568 = 2.0f;
extern const f32 lbl_8057456C = 0.85f;
extern const f32 lbl_80574570 = 0.03f;
extern const f32 lbl_80574574 = 0.4f;

} /* extern "C" */
