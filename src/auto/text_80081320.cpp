/* Functions from 0x80081320 to 0x80081C60, a part of text_80080D2C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T8008154C_node: object behind fn_8008154C:node (inferred from its accesses, s51) */
#define T8008154C_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    void *fC; \
    void *f10; \
    T8008154C_node *f14;
typedef struct T8008154C_node { T8008154C_node_MEMBERS } T8008154C_node;
/* T800818E4_node: object behind fn_800813F0:next, fn_800813F0:p, fn_80081468:arg1, fn_8008154C:x (+3 more) (inferred from its accesses, s51) */
#define T800818E4_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    void *fC; \
    void *f10; \
    void *f14; \
    u8 p18[0x5C]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80;
typedef struct T800818E4_node { T800818E4_node_MEMBERS } T800818E4_node;
/* T800818E4_obj: object behind fn_8008154C:obj, fn_800818E4:obj (inferred from its accesses, s51) */
#define T800818E4_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x14]; \
    s32 f1C; \
    u8 p20[0x98]; \
    void *fB8; \
    void *fBC; \
    void *fC0;
typedef struct T800818E4_obj { T800818E4_obj_MEMBERS } T800818E4_obj;
/* S8008154C: first parameter of fn_8008154C */
#define S8008154C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    s32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    u8 p58[0x3C]; \
    T8008154C_node *f94;
typedef struct S8008154C { S8008154C_MEMBERS } S8008154C;
/* S800818E4: first parameter of fn_800818E4 */
#define S800818E4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    f32 f38; \
    s32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T800818E4_node *f94;
typedef struct S800818E4 { S800818E4_MEMBERS } S800818E4;
/* pointee structs (pointer analysis, s58) */
typedef struct T800818E4_obj_fBC T800818E4_obj_fBC;
typedef struct T800818E4_node_f8 T800818E4_node_f8;
typedef struct T800818E4_node_f10 T800818E4_node_f10;
#define T800818E4_obj_fBC_MEMBERS \
    u8 p0[0xF0]; \
    u32 fF0;
struct T800818E4_obj_fBC { T800818E4_obj_fBC_MEMBERS };
#define T800818E4_node_f8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    f32 f48;
struct T800818E4_node_f8 { T800818E4_node_f8_MEMBERS };
#define T800818E4_node_f10_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    f32 f48;
struct T800818E4_node_f10 { T800818E4_node_f10_MEMBERS };
void fn_800814D8(void *arg0);
void fn_80081504(void *arg0);
void fn_8008154C(S8008154C *arg0);
void fn_800818E4(S800818E4 *arg0);
void *fn_80081378(Obj803E8FD8 *arg0, s32 arg1);
extern void *lbl_803E8F60[];
extern void *lbl_803E8FD8[];
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F1C0[];
extern u8 lbl_8056F1C8[];
extern u8 lbl_8056F1D0[];
extern u8 lbl_8056F1D8[];
extern u8 lbl_8056F1E0[];
/* fn_80081BB4 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)lbl_803E8F60)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E8F60, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
void *lbl_803E8F60[0x19] = { (void *)0x00000001, (void *)&lbl_8056F1C0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F1C8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01191000, (void *)&lbl_8056F1D0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01191001, (void *)&lbl_8056F1D8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F1E0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
char lbl_803E8FC4[] = "invalid planeId %d";
void *lbl_803E8FD8[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80081378, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803E8F60_ptmfB8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800814D8 };
static PtmfConst lbl_803E8F60_ptmfC4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80081504 };
static PtmfConst lbl_803E8F60_ptmfD0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008154C };
static PtmfConst lbl_803E8F60_ptmfDC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800818E4 };

void fn_80081468(void *arg0, void *arg1);

void *fn_80081320(Obj803E8FD8 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_800813E4(Obj803E8FD8 *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x119);
    arg0->f10 = ((M2C_UNK *)lbl_803E8FD8);
    fn_800813E4(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803E8F60));
    return arg0;
}

void *fn_80081378(Obj803E8FD8 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800813F0(void *arg0);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_803E8FD8);
        ((void (*)(void *, void *))fn_800813F0)(arg0, ((M2C_UNK *)lbl_803E8FD8));
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800813E4(Obj803E8FD8 *arg0) {
    arg0->f94 = 0;
}

void fn_800813F0(void *arg0) {
    M2C_UNK fn_8000D810(s32);
    T800818E4_node *p;
    void *next;

    p = (T800818E4_node *)((Obj803E8FD8 *)arg0)->f94;
    ((Obj803E8FD8 *)arg0)->f94 = NULL;
    while (p != NULL) {
        next = p->f14;
        fn_80081468(arg0, p);
        fn_8000D810((s32) p);
        p = (T800818E4_node *)next;
    }
    ((Obj803E8FD8 *)arg0)->f4 &= 0xFFFF0000;
}

void fn_80081468(void *arg0, void *arg1) {
    Obj803DFE00V *obj;

    obj = ((Obj803DFE00V *)((T800818E4_node *)arg1)->f8);
    if (obj != NULL) {
        obj->m800074F8();
        ((T800818E4_node *)arg1)->f8 = NULL;
    }
    obj = ((Obj803DFE00V *)((T800818E4_node *)arg1)->fC);
    if (obj != NULL) {
        obj->m800074F8();
        ((T800818E4_node *)arg1)->fC = NULL;
    }
}

void fn_800814D8(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80081504(void *arg0) {
    void fn_800813F0(void *arg0);
    void fn_800813E4(Obj803E8FD8 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800813F0(arg0);
    fn_800813E4((Obj803E8FD8 *)arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8008154C(S8008154C *arg0){
void *fn_8000D760(s32);
void *fn_8001787C(s32);
void fn_800179FC(void*,void*,...);
void *fn_8007F8AC(s32,s32);
void fn_8009429C(void*,s32*);
s32 fn_80095D1C(s32);
void *fn_800B4E80(void*,void*);
void fn_800B5000(void*,void*);
s32 fn_800B519C(void*,s32,s32);
void *fn_800B5224(void*,s32);
void fn_800B4A54(void*,s32,s32,f32);
void fn_800B4AC8(void*,f32,f32,f32,f32,f32);
s32 zero1,zero2;
void *obj,*node,*x,*y,*z,*p,*track,*track2,*track3,*track4;
f32 scale;
obj=fn_8007F8AC(fn_80095D1C(0x105),arg0->f38);
if(!obj){
fn_800179FC(arg0,lbl_803E8FC4,arg0->f38);
zero1=0;fn_8009429C(arg0,&zero1);return;
}
x=((T800818E4_obj *)obj)->fB8;
y=((T800818E4_obj *)obj)->fBC;
z=((T800818E4_obj *)obj)->fC0;
node=fn_8000D760(0x18);
((T8008154C_node *)node)->f0=arg0->f38;
((T8008154C_node *)node)->f4=arg0->f3C;
p=fn_8001787C(0x54);if(p)p=fn_800B4E80(p,arg0);((T8008154C_node *)node)->f8=p;
p=fn_8001787C(0x54);if(p)p=fn_800B4E80(p,arg0);((T8008154C_node *)node)->fC=p;
p=fn_8001787C(0x54);if(p)p=fn_800B4E80(p,arg0);((T8008154C_node *)node)->f10=p;
((T8008154C_node *)node)->f14=arg0->f94;
arg0->f94=(T8008154C_node *)node;
fn_800B5000(((T8008154C_node *)node)->f8,x);
fn_800B5000(((T8008154C_node *)node)->fC,y);
fn_800B5000(((T8008154C_node *)node)->f10,z);
scale=0.5f;
switch(((T8008154C_node *)node)->f4){
case 0:scale=0.0f;arg0->f4|=0x8000;break;
case 1:scale=1.0f;arg0->f4|=0x4000;break;
}
track=fn_800B5224(((T8008154C_node *)node)->f8,fn_800B519C(((T8008154C_node *)node)->f8,0,0));
fn_800B4A54(track,0,8,100.0f);
fn_800B4AC8(track,0.0f,100.0f,arg0->f40,arg0->f4C,scale);
track2=fn_800B5224(((T8008154C_node *)node)->f10,fn_800B519C(((T8008154C_node *)node)->f10,0,1));
fn_800B4A54(track2,0,8,100.0f);
fn_800B4AC8(track2,0.0f,100.0f,arg0->f44,arg0->f50,scale);
track3=fn_800B5224(((T8008154C_node *)node)->f10,fn_800B519C(((T8008154C_node *)node)->f10,2,3));
fn_800B4A54(track3,0,8,100.0f);
fn_800B4AC8(track3,0.0f,100.0f,arg0->f48,arg0->f54,scale);
track4=fn_800B5224(((T8008154C_node *)node)->fC,fn_800B519C(((T8008154C_node *)node)->fC,8,0));
fn_800B4A54(track4,0,8,100.0f);
switch(((T8008154C_node *)node)->f4){
case 0:
fn_800B4AC8(track4,0.0f,33.3333321f,255.0f,0.0f,0.0f);
fn_800B4AC8(track4,66.6666641f,100.0f,0.0f,0.0f,1.0f);
((T800818E4_node *)y)->f74=(((T800818E4_node *)y)->f74&0xffffff)|0xff000000;
((T800818E4_node *)y)->f78=(((T800818E4_node *)y)->f78&0xffffff)|0xff000000;
((T800818E4_node *)y)->f7C=(((T800818E4_node *)y)->f7C&0xffffff)|0xff000000;
((T800818E4_node *)y)->f80=(((T800818E4_node *)y)->f80&0xffffff)|0xff000000;
break;
case 1:
fn_800B4AC8(track4,0.0f,33.3333321f,0.0f,0.0f,0.0f);
fn_800B4AC8(track4,66.6666641f,100.0f,0.0f,255.0f,1.0f);
((T800818E4_node *)y)->f74&=0xffffff;
((T800818E4_node *)y)->f78&=0xffffff;
((T800818E4_node *)y)->f7C&=0xffffff;
((T800818E4_node *)y)->f80&=0xffffff;
break;
}
zero2=0;fn_8009429C(arg0,&zero2);
}

void fn_800818E4(S800818E4 *arg0) {
    
    s32 fn_80095D1C(s32);
    void *fn_8007F8AC(s32, s32);
    void fn_8007F7F8(s32, s32);
    f32 fn_80091DE0(void);
    void fn_8009429C(void *, s32 *);
    s32 fn_800A6B60(void);
    void *fn_800A3CB4(s32, s32);
    void fn_800B5054(void *, s32, f32, f32, f32);
    s32 sp8;
    s32 mgr;
    T800818E4_node *node;
    T800818E4_obj *obj;
    f32 scale, a, b;
    s32 done;

    mgr = fn_80095D1C(0x105);
    switch (arg0->f58) {
    case 0:
        for (node = arg0->f94; node != NULL; node = (T800818E4_node *)node->f14) {
            obj = (T800818E4_obj *)fn_8007F8AC(mgr, node->f0);
            if (obj != NULL) {
                obj->f4 &= ~0x40;
                ((T800818E4_obj_fBC *)obj->fBC)->fF0 |= 0x8000;
            }
        }
        if (arg0->f38 < 1.0f) {
            arg0->f38 = 1.0f;
        }
        if (arg0->f4 & 0x8000) a = 0.0f;
        else a = 66.6666641f;
        if (arg0->f4 & 0x4000) b = 100.0f;
        else b = 33.3333321f;
        node = arg0->f94;
        scale = 100.0f;
        for (; node != NULL; node = (T800818E4_node *)node->f14) {
            fn_800B5054(node->f8, 0, a, b, scale * fn_80091DE0() / arg0->f38);
            fn_800B5054(node->fC, 0, a, b, scale * fn_80091DE0() / arg0->f38);
            fn_800B5054(node->f10, 0, a, b, scale * fn_80091DE0() / arg0->f38);
        }
        arg0->f58++;
        break;
    case 1:
        node = arg0->f94;
        done = 1;
        scale = 100.0f;
        for (; node != NULL; node = (T800818E4_node *)node->f14) {
            if ((((T800818E4_node_f8 *)node->f8)->f4 & 0x8000) ||
                (((T800818E4_node_f8 *)node->fC)->f4 & 0x8000) ||
                (((T800818E4_node_f10 *)node->f10)->f4 & 0x8000)) {
                ((T800818E4_node_f8 *)node->f8)->f48 = scale * fn_80091DE0() / arg0->f38;
                ((T800818E4_node_f8 *)node->fC)->f48 = scale * fn_80091DE0() / arg0->f38;
                ((T800818E4_node_f10 *)node->f10)->f48 = scale * fn_80091DE0() / arg0->f38;
                done = 0;
            }
        }
        if (done) arg0->f58++;
        break;
    case 2:
        for (node = arg0->f94; node != NULL; node = (T800818E4_node *)node->f14) {
            if (node->f4 == 0) {
                fn_8007F7F8(mgr, node->f0);
            }
        }
        fn_800813F0(arg0);
        if (arg0->f34 >= 2) {
            obj = (T800818E4_obj *)fn_800A3CB4(fn_800A6B60(), arg0->f3C);
            if (obj != NULL) obj->f1C--;
        }
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

/* ---- the file's static initialiser (was auto/text_80081BB4.c) ---- */

void fn_80081BB4(void) {
    extern const Pmf lbl_803C9750;

    *(PtmfConst *)((u8 *)lbl_803E8F60 + 0x8) = lbl_803E8F60_ptmfB8;
    *(PtmfConst *)((u8 *)lbl_803E8F60 + 0x1C) = lbl_803E8F60_ptmfC4;
    *(PtmfConst *)((u8 *)lbl_803E8F60 + 0x30) = lbl_803E8F60_ptmfD0;
    *(PtmfConst *)((u8 *)lbl_803E8F60 + 0x44) = lbl_803E8F60_ptmfDC;
    *(Pmf *)((u8 *)lbl_803E8F60 + 0x58) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C0)(void) = (void (*)(void))fn_80081BB4;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F1C0[6] = "start";
u8 lbl_8056F1C8[5] = "stop";
u8 lbl_8056F1D0[6] = "param";
u8 lbl_8056F1D8[5] = "exec";
u8 lbl_8056F1E0[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
