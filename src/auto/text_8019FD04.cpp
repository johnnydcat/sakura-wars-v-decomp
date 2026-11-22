/* Functions from 0x8019FD04 to 0x801A0478, a part of text_8019FB7C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cpp/Obj80406E20.hpp"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019FD04: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_8019FD04_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8019FD04 { S_Actor_SetPosFrom_8019FD04_MEMBERS } S_Actor_SetPosFrom_8019FD04;
/* T_Obj804061C0_78: what Obj804061C0.f78 points to (struct conversion, step 5) */
#define T_Obj804061C0_78_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    u32 f3C; \
    s32 f40;
typedef struct T_Obj804061C0_78 { T_Obj804061C0_78_MEMBERS } T_Obj804061C0_78;
/* T_Obj804061C0_68: what Obj804061C0.f68 points to (struct conversion, step 5) */
#define T_Obj804061C0_68_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
typedef struct T_Obj804061C0_68 { T_Obj804061C0_68_MEMBERS } T_Obj804061C0_68;
/* Obj804061C0: vtable lbl_804061C0 (auto/text_8019FD04.c); ctor/dtor fn_8019FD64; alloc size 0x7C; base Obj803DFE00 */
#define Obj804061C0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    u32 f4C; \
    f32 f50; \
    s32 f54; \
    void *f58; \
    void *f5C; \
    s32 f60; \
    void *f64; \
    struct T_Obj804061C0_68 *f68; \
    void *f6C; \
    void *f70; \
    s32 f74; \
    struct T_Obj804061C0_78 *f78;
typedef struct Obj804061C0 { Obj804061C0_MEMBERS } Obj804061C0;

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *lbl_8056FF88;

void *fn_8001787C(s32);

void *fn_80095D1C(s32);

extern s32 lbl_805709A0;


static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 


M2C_UNK fn_8000ECA8(const char *, ...);

void * fn_80187CF0(void *arg0,void *arg1,void *arg2);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void * fn_8019A444(void *arg0, void *arg1, void *arg2);

s32 fn_8019AB38(void);

void fn_8019AD44(void);

void * fn_8019B438(void *arg0,void *arg1,void *arg2);

s32 fn_8019D96C(void);

void fn_8019DB58(void);

s32 fn_8019DFF8(void);

void * fn_8019E8AC(void *arg0);

M2C_UNK fn_8019FD04(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_8019FD64(void *, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_8056FFC8;
    extern const char lbl_803C2A58[];
    void *obj;

    obj = fn_8001787C(0x7C);
    if (obj != NULL) {
        obj = fn_8019FD64(obj, arg0);
    }
    lbl_8056FFC8 = obj;
    fn_8000ECA8(lbl_803C2A58);
    return (M2C_UNK) lbl_8056FFC8;
}

void * fn_8019FD64(void *arg0, s32 arg1);

void fn_8019FE9C(void *arg0);

void fn_8019FEE4(Obj804061C0 *arg0);

void fn_801A0048(void *arg0);

void fn_801A00E8(void);

void fn_801A010C(Obj804061C0 *arg0);

void fn_801A030C(void);

void fn_801A0330(Obj804061C0 *arg0);

void fn_801A03D4(void);

void fn_801A0400(void);

void fn_801A0404(void);

M2C_UNK fn_801A0408(s32 arg0, s32 arg1);

void fn_801A0470(s32 arg0, s32 arg1);

void * fn_801A1A18(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8000FB90(M2C_UNK);

void fn_801B3A84(void *arg0, s32 arg1);

extern s32 lbl_8056FF6C;

/* ---- functions from auto/text_8019FD64.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */

/* first declared in a C region of the file this was cut from: keeps C linkage */

static void fn_80197728_B(Obj804061C0 *arg0) {

    arg0->f60 = 1;
    ((M2C_UNK (*)(s32, M2C_UNK))fn_801B3A84)((s32)arg0->f4C, 0x2A94);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

extern void fn_800F0240();

extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804061C0[20] = {
    0, 0, &fn_801A0408, &fn_801A0048,
    &fn_801A00E8, &fn_801A010C, &fn_801A030C, &fn_801A0330,
    &fn_801A03D4, &fn_801A0400, &fn_801A0404, &fn_803ABC80,
    &fn_803ABC88, &fn_8019FE9C, 0, 0,
    &fn_801A0470, &fn_8019A3D0, &fn_800F0240, 0
};  /* 0x804061C0 size 0x50 */

void *fn_8019FD64(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8038C2A4(void);
    void *fn_8019A444(void *, void *, void *);
    void *fn_80187CF0(void *, void *, void *);
    void *fn_800E15CC(void *, s32, s32);
    M2C_UNK fn_8019AB38(void);
    M2C_UNK fn_8019D96C(void);
    
    extern void *lbl_8044AE00[];
    extern s32 lbl_8056FF6C;
    
    void *p;
    u8 *base;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32)arg0 + 0x34, 0);
    ((Obj804061C0 *)arg0)->f10 = lbl_804061C0;
    ((Obj804061C0 *)arg0)->f34 = lbl_804061C0 + 14;
    ((Obj804061C0 *)arg0)->f0 = 0x544F5253;
    fn_8038C2A4();
    ((Obj804061C0 *)arg0)->f48 = 0;
    ((Obj804061C0 *)arg0)->f4C = 0;
    ((Obj804061C0 *)arg0)->f50 = 1.0f;
    ((Obj804061C0 *)arg0)->f54 = 0;
    ((Obj804061C0 *)arg0)->f58 = (void *)0;
    ((Obj804061C0 *)arg0)->f5C = (void *)0;
    ((Obj804061C0 *)arg0)->f60 = 0;
    ((Obj804061C0 *)arg0)->f64 = (void *)0;
    ((Obj804061C0 *)arg0)->f68 = (struct T_Obj804061C0_68 *)0;
    ((Obj804061C0 *)arg0)->f6C = (void *)0;
    ((Obj804061C0 *)arg0)->f70 = (void *)0;
    ((Obj804061C0 *)arg0)->f74 = 0;
    ((Obj804061C0 *)arg0)->f78 = (struct T_Obj804061C0_78 *)0;
    p = fn_8001787C(0x80);
    if (p) {
        base = (unsigned char *)arg0;
        if (arg0) base = (u8 *)arg0 + 0x34;
        p = fn_8019A444(p, arg0, base);
    }
    ((Obj804061C0 *)arg0)->f6C = p;
    p = fn_8001787C(0x98);
    if (p) {
        base = (unsigned char *)arg0;
        if (arg0) base = (u8 *)arg0 + 0x34;
        p = fn_80187CF0(p, arg0, base);
    }
    ((Obj804061C0 *)arg0)->f70 = p;
    p = fn_8001787C(0x54);
    if (p) {
        p = fn_800E15CC(p, arg1, 1);
    }
    ((Obj804061C0 *)arg0)->f78 = (T_Obj804061C0_78 *)p;
    lbl_8044AE00[0] = p;
    lbl_8056FF6C = 0;
    fn_8019AB38();
    fn_8019D96C();
    return arg0;
}
#pragma global_optimizer reset

void fn_8019FE9C(void *arg0) {
    void fn_8019FEE4(Obj804061C0 *);
    M2C_UNK fn_80372EEC(const char *);
    extern const char lbl_803C4968[];

    fn_8019FEE4((Obj804061C0 *)arg0);
    fn_8019AD44();
    fn_80372EEC(lbl_803C4968);
    ((Obj804061C0 *)arg0)->f18 |= 0x80000000;
}

void fn_8019FEE4(Obj804061C0 *arg0) {
extern void *lbl_8044AE00[];
Obj80406E20V *p;
Obj803DFE00V *owned;
p=(Obj80406E20V*)arg0->f74;
if(p) { p->m800074F8(); arg0->f74 = (s32)0; }
p=(Obj80406E20V*)arg0->f70;
if(p) { p->m800074F8(); arg0->f70=0; }
p=(Obj80406E20V*)arg0->f6C;
if(p) { p->m800074F8(); arg0->f6C=0; }
p=(Obj80406E20V*)arg0->f5C;
if(p) { p->m800074F8(); arg0->f5C=0; }
p=(Obj80406E20V*)arg0->f58;
if(p) { p->m800074F8(); arg0->f58=0; }
p=(Obj80406E20V*)arg0->f64;
if(p) { p->m800074F8(); arg0->f64=0; }
p=(Obj80406E20V*)arg0->f68;
if(p) { p->m800074F8(); arg0->f68=0; }
owned=(Obj803DFE00V*)arg0->f78;
if(owned) { delete owned; arg0->f78=0; }
lbl_8044AE00[0]=0;
fn_8019DB58();
}

void fn_801A0048(void *arg0) {
    M2C_UNK fn_8000FB90(M2C_UNK);
    M2C_UNK fn_8000FC28();
    void *fn_80095D1C(M2C_UNK);
    s32 fn_802065C0();
    M2C_UNK fn_80360E18(M2C_UNK);
    M2C_UNK fn_80360E3C();
    void *temp_r31;
    void *temp_r3;

    fn_8000FC28();
    fn_8000FB90(1);
    fn_80360E3C();
    fn_80360E18(0xC);
    temp_r31 = fn_80095D1C(0x1003);
    temp_r3 = fn_80095D1C(0x1000);
    if (((temp_r31 != NULL) && (M2C_FIELD(temp_r31, s32 *, 4) & 0x1000)) || ((temp_r3 != NULL) && (fn_802065C0() != 0))) {
        ((Obj804061C0 *)arg0)->f18 = (s32) (((s32)((Obj804061C0 *)arg0)->f18) | 0xF00000);
        return;
    }
    ((Obj804061C0 *)arg0)->f18 = (s32) (((s32)((Obj804061C0 *)arg0)->f18) & 0xFF0FFFFF);
}

void fn_801A00E8(void) {
    M2C_UNK fn_80360EA0(void);
    M2C_UNK fn_8000FC40(void);

    fn_80360EA0();
    fn_8000FC40();
}

void fn_801A010C(Obj804061C0 *arg0) {
M2C_UNK fn_8000FB90(s32);
M2C_UNK fn_8000FC28(void);
M2C_UNK fn_80360E3C(void);
M2C_UNK fn_80360E18(s32);
s32 fn_8008F638(void);
void *fn_8001787C(s32);
M2C_UNK fn_800177E8(void *,s32);
void *fn_801A1A18(void *,s32,s32);
void *fn_8019B438(void *,void *,void *);
void *fn_8019E8AC(void *arg0);
s32 state;
void *obj,*sub,*child,*owner;
u32 value;
fn_8000FC28();fn_8000FB90(1);fn_80360E3C();fn_80360E18(12);
state=arg0->f54;
switch (state) {
case -1:arg0->f54=-1;return;
case 0:fn_8019DFF8();arg0->f54++;
case 1:if(fn_8008F638()!=0)return;
arg0->f54++;
case 2:arg0->f54++;
case 3:
obj=fn_8001787C(0x50);
if(obj){sub=arg0;if(arg0)sub=(u8*)arg0+0x34;obj=fn_801A1A18(obj,(s32)arg0,(s32)sub);}
arg0->f68=(T_Obj804061C0_68 *)obj;
obj=fn_8001787C(0x34);
if(obj)obj=(void*)fn_800177E8(obj,(s32)arg0);
arg0->f58=obj;
obj=fn_8001787C(0xBC);
if(obj){sub=arg0;if(arg0)sub=(u8*)arg0+0x34;obj=fn_8019B438(obj,arg0->f58,sub);}
arg0->f5C=obj;
obj=fn_8001787C(0x5C);
if(obj)obj=((void * (*)(void *, void *))fn_8019E8AC)(obj,arg0);
arg0->f64=obj;
arg0->f54++;
case 4:
if(!(M2C_FIELD(arg0->f5C,u32*,4)&0x20000000))return;
child=arg0->f78;
((T_Obj804061C0_78 *)child)->f4|=0x10000000;
arg0->f54++;
case 5:
child=arg0->f78;
value=((T_Obj804061C0_78 *)child)->f3C;
if(value==1 && ((T_Obj804061C0_78 *)child)->f40==0){
owner=arg0->f68;
((T_Obj804061C0_68 *)owner)->f18|=0x0EF08000;
arg0->f78->f40=1;
}else if(value==0 && (u32)((T_Obj804061C0_78 *)child)->f40==1){
owner=arg0->f68;
((T_Obj804061C0_68 *)owner)->f18&=0xF10F7FFF;
arg0->f78->f40=0;
}
}
}

void fn_801A030C(void) {
    M2C_UNK fn_80360EA0(void);
    M2C_UNK fn_8000FC40(void);

    fn_80360EA0();
    fn_8000FC40();
}

void fn_801A0330(Obj804061C0 *arg0) {
    s32 fn_8000F1B8();
    M2C_UNK fn_8000FB90(M2C_UNK);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_80360E18(M2C_UNK);
    M2C_UNK fn_80360E3C();
    M2C_UNK fn_80363004(s32);
    void fn_8039F0F0(f32, f32, const char *, ...);
    extern const char lbl_803C2A58[];
    extern s32 lbl_805709A0;

    u32 temp_r0;

    fn_8000FC28();
    fn_8000FB90(1);
    fn_80363004(lbl_805709A0);
    fn_80360E3C();
    fn_80360E18(0xC);
    if ((fn_8000F1B8() != 0) && (arg0->f48 != 0)) {
        temp_r0 = arg0->f4C + 1;
        arg0->f4C = temp_r0;
        if (temp_r0 < 0x1E) {
            fn_8039F0F0(24.0f, 420.0f, lbl_803C2A58 + 0x2E);
        } else if (temp_r0 > 0x3C) {
            arg0->f4C = 0;
        }
    }
}

void fn_801A03D4(void) {
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80360EA0();
    M2C_UNK fn_80363074(s32);
    extern s32 lbl_805709A0;

    fn_80360EA0();
    fn_80363074(lbl_805709A0);
    fn_8000FC40();
}

void fn_801A0400(void) {

}

void fn_801A0404(void) {

}

M2C_UNK fn_801A0408(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_801A0470(s32 arg0, s32 arg1) {
    M2C_UNK fn_801A0408(s32, s32);
    fn_801A0408(arg0 - 0x34, arg1);
}

extern const char lbl_803C2A58[56] = 
    "[SLG][Root] Initialized.\0"
    "[SLG][Root] Release.\0"
    "PAUSE\0"
    "\0"
    "\0"
    "\0";

void *lbl_8056FFC8 = 0;

} /* extern "C" */
