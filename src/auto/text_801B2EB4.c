/* Functions from 0x801B2EB4 to 0x801B3688, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/S801B3040.h"
#include "cls/S801B3054.h"
#include "cls/S801B3068.h"
/* S801B3630: first parameter of fn_801B3630 (as in cls/S801B3630.h; member types as this unit uses them) */
typedef struct S801B3630 {
    u8 p0[0x14];
    u8 f14[0x98];
    u32 fAC;
    u32 fB0;
    u8 pB4[0x34];
    s32 fE8;
    u8 pEC[0x1C];
    s32 f108;
} S801B3630;
/* Obj80406AA8: vtable lbl_80406AA8 (auto/text_801B2EB4.c); ctor/dtor fn_801B2EB4, fn_801B2FA4; alloc size 0x150; base Obj80405DD8 (as in cls/Obj80406178.h; member types as this unit uses them) */
typedef struct Obj80406AA8 {
    void *f0;
    void *f4;
    s32 f8;
    void *fC;
    void *f10;
    u32 f14;
    void *f18;
    u8 p1C[0x8];
    u8 f24[0x80];
    u32 fA4;
    u8 pA8[0x8];
    u32 fB0;
    u8 pB4[0x30];
    s32 fE4;
    u32 fE8;
    s32 fEC;
    s32 fF0;
    void *fF4;
    f32 fF8;
    f32 fFC;
    f32 f100;
    s32 f104;
    s32 f108;
    u32 f10C;
    u32 f110;
    u8 f114[0x30];
    s32 f144;
    u32 f148;
    s32 f14C;
} Obj80406AA8;
#include "cls/Obj804063A8.h"
/* S80362BB0: first parameter of fn_80362BB0 (as in cls/S80362BB0.h; member types as this unit uses them) */
typedef struct S80362BB0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x8];
    s32 f20;
    s32 f24;
    s32 f28;
    u8 p2C[0xF4];
    struct S80362BB0_f120 *f120;
    s32 f124;
    u8 p128[0x58];
    void *f180;
} S80362BB0;
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801B2EB4: first parameter of fn_80197728 */
#define S_fn_80197728_801B2EB4_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801B2EB4 { S_fn_80197728_801B2EB4_MEMBERS } S_fn_80197728_801B2EB4;
/* S801B3608: first parameter of fn_801B3608 */
#define S801B3608_MEMBERS \
    u8 p0[0xE4]; \
    s32 fE4;
typedef struct S801B3608 { S801B3608_MEMBERS } S801B3608;
/* Obj80406AA8: first parameter of fn_801B3670 */
#include "cls/S800AA4B4.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801B3080_p T_fn_801B3080_p;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    u8 p40[0x2]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
typedef struct T_fn_801B3080_p {
    u8 p0[0x150];
    u8 f150[0x58];
    void *f1A8;
    u8 p1AC[0xF0];
    u8 f29C[0x150];
    struct S800AA4B4 *f3EC;
} T_fn_801B3080_p;

typedef void Ret801C8D28;

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

M2C_UNK fn_8001AEA4(void *,s32);

M2C_UNK fn_80362BB0();

typedef struct EmbeddedAt14 {
    u8 pad[0x14];
    struct {
        u8 pad[0xD0];
    } sub;
} EmbeddedAt14;

M2C_UNK fn_8039E28C(s32);
void fn_8039E338(void *,void *,void *);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? ((void **)lbl_8056FF88)[offset / 4]:0; }

M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);

static void fn_80197728(S_fn_80197728_801B2EB4 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

s32 fn_8019F1A4(void *arg0, u32 arg1);

const char lbl_803C2BB0[];

s32 fn_8001A024(void*,f32);
void fn_8001AC78(void*,s32,s32,s32,s32,s32);

extern void fn_8001AEB4();
extern void fn_8001AF68();
extern void fn_8001B01C();
extern void fn_8001B110();
extern void fn_8001B1D0();
extern void fn_8001B290();
extern void fn_800F0240();
void *fn_801B2FA4(Obj80406AA8 *arg0, s32 arg1);
void fn_801B3680(void *arg0, s32 arg1);
void *lbl_80406AA8[14] = {
    0, 0, &fn_801B2FA4, &fn_8019A3D0,
    &fn_800F0240, 0, 0, &fn_801B3680,
    &fn_8001AEB4, &fn_8001AF68, &fn_8001B01C, &fn_8001B110,
    &fn_8001B1D0, &fn_8001B290
};  /* 0x80406AA8 size 0x38 */

EmbeddedAt14 *fn_801B2EB4(EmbeddedAt14 *arg0, Obj804063A8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8019A248(s32, s32);
          M2C_UNK fn_8001A024(void *, f32);
    M2C_UNK fn_8039E28C(s32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);

    s32 base;

    base = (s32) arg1;
    if (arg1 != NULL) {
        base = (s32) arg1 + 0x34;
    }
    fn_8019A248((s32) arg0, base);
    fn_8001A024(&arg0->sub, 1.0f);
    ((Obj80406AA8 *)arg0)->f0 = lbl_80406AA8;
    ((Obj80406AA8 *)arg0)->f18 = lbl_80406AA8 + 5;
    ((Obj80406AA8 *)arg0)->fE8 = 0;
    ((Obj80406AA8 *)arg0)->fE4 = arg2;
    ((Obj80406AA8 *)arg0)->fEC = arg4;
    ((Obj80406AA8 *)arg0)->fF0 = arg1->f90;
    ((Obj80406AA8 *)arg0)->fF4 = 0;
    ((Obj80406AA8 *)arg0)->fF8 = 0.0f;
    ((Obj80406AA8 *)arg0)->fFC = 0.0f;
    ((Obj80406AA8 *)arg0)->f100 = -1.0f;
    ((Obj80406AA8 *)arg0)->f104 = 0;
    ((Obj80406AA8 *)arg0)->f108 = 0;
    ((Obj80406AA8 *)arg0)->f10C = 1;
    ((Obj80406AA8 *)arg0)->f110 = 0x1B58;
    ((Obj80406AA8 *)arg0)->f144 = 0;
    fn_8039E28C((s32) arg0 + 0x114);
    fn_8001AC78(&arg0->sub, arg2, arg3, 0, 0, 0);
    return arg0;
}

void *fn_801B2FA4(Obj80406AA8 *arg0, s32 arg1) {
    M2C_UNK fn_8000FB90(M2C_UNK);
    u32 fn_8000FCE0(void);
    M2C_UNK fn_8001A104(void *, s32);
    M2C_UNK fn_8001BB1C(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    
    u32 level;

    if (arg0 != NULL) {
        level = arg0->f10C;
        arg0->f0 = lbl_80406AA8;
        arg0->f18 = lbl_80406AA8 + 5;
        if (level != fn_8000FCE0()) {
            fn_8000FB90(level);
        }
        fn_8001A104((u8 *)&arg0->f14, 0);
        fn_8019A2F0(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_801B3040(S801B3040 *arg0, s32 arg1, s32 arg2) {
    arg0->f144 = 1;
    arg0->f148 = arg1;
    arg0->f14C = arg2;
}

void fn_801B3054(S801B3054 *arg0, s32 arg1, s32 arg2) {
    arg0->f144 = 3;
    arg0->f148 = arg1;
    arg0->f14C = arg2;
}

void fn_801B3068(S801B3068 *arg0, s32 arg1) {
    arg0->f144 = 4;
    arg0->f148 = arg1;
    arg0->f14C = -1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801B3080(Obj80406AA8 *arg0, f32 delta) {
M2C_UNK fn_8000FB90(s32);u32 fn_8000FCE0(void);
void *fn_800AA4B4(void*,s32,s32);
void fn_8036B194(void*,void*,void*,s32);
void fn_801B3670(Obj80406AA8 *);
M2C_UNK fn_8001A7F8(void*,f32);
Ret801C8D28 fn_801C8D28(void*);

extern S80362BB0 *lbl_805709A0;
f32 mat[12];
u32 id;
T_fn_801B3080_p *p; void *dest; void *source;
u32 current;
S80362BB0 *mgr;
u32 flags;
s32 mode,done;
f32 limit;
flags=arg0->f14;
if(flags&0x40000000)return;
if(arg0->fE8&8)return;
limit=arg0->f100;done=0;
if(limit>0.0f && arg0->fF8>=limit)done=1;
if(done)return;
if(!(flags&0x20000000)){
if(arg0->fF8<arg0->fFC)return;
arg0->f14|=0x20000000;
}
id=arg0->f10C;
if(id!=fn_8000FCE0())fn_8000FB90(id);
mgr=(void*)lbl_805709A0;current=arg0->f110;
if(current!=mgr->f120->f42){
fn_80362BB0((s32)mgr);
mgr->f120->f42=(u64)current&0xFFFFULL;
}
mode=arg0->f144;
if(mode==0)goto mode0; /* goto ladder: a switch compiles to a different compare sequence */
if(mode==1)goto mode1;
if(mode==2)goto mode2;
if(mode==3)goto mode3;
if(mode==4)goto mode4;
goto update;
mode0:
if(arg0->fE8&2)fn_8039E270(arg0->f24,(s32)arg0+0x114);
goto update;
mode1:
p=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,arg0->f148);
if(!p)goto failed;
if(arg0->f14C<0 || !p->f1A8){
fn_801C8D28(p);dest=(u8*)&arg0->f24;fn_8039E270(dest,(s32)p+0x150);
}else{fn_801C8D28(p);dest=(u8*)&arg0->f24;fn_8036B194(p->f1A8,dest,p->f150,arg0->f14C);}
if(arg0->fE8&2)fn_8039E2A8((s32)dest,(s32)dest,arg0->f114);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)&arg0->f14,p->f1A8);
goto update;
mode2:
p=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,arg0->f148);
if(!p)goto failed;
source=p->f3EC;if(!source)goto failed;
source=fn_800AA4B4(source,arg0->f14C,0);if(!source)goto failed;
if(arg0->fE8&2)fn_8039E2A8((s32)arg0+0x24,(s32)source,(u8*)&arg0->f114);
else fn_8039E270((u8*)&arg0->f24,(s32)source);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)&arg0->f14,p->f1A8);
goto update;
mode3:
source=((void *)arg0->f148);if(!source)goto failed;
if(arg0->f14C<0)fn_8039E270((u8*)&arg0->f24,(s32)arg0+0x114);
else fn_8036B194(source,(u8*)&arg0->f24,(u8*)&arg0->f114,arg0->f14C);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)&arg0->f14,((void *)arg0->f148));
goto update;
mode4:
p=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,arg0->f148);if(!p)goto failed;
fn_8039E28C((s32)mat);fn_801C8D28(p);fn_8039E338(mat,mat,p->f29C);
dest=(u8*)&arg0->f24;fn_8039E270(dest,(s32)mat);
if(arg0->fE8&2)fn_8039E2A8((s32)dest,(s32)dest,(u8*)&arg0->f114);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)&arg0->f14,p->f1A8);
update:fn_801B3670(arg0);fn_8001A7F8((u8*)&arg0->f14,delta);return;
failed:arg0->f14|=0x40000000;
}

void fn_801B33BC(Obj80406AA8 *arg0, f32 farg0) {
M2C_UNK fn_8000FB90(s32);
u32 fn_8000FCE0(void);
M2C_UNK fn_8001A974(s32);
void fn_801B3670(Obj80406AA8 *);
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
M2C_UNK fn_80362980(s32);
M2C_UNK fn_8039E28C(s32);
extern S80362BB0 *lbl_805709A0;

u32 id;
S80362BB0 *mgr; S80362BB0 *mgr2;
u32 flags, current;
S80362BB0 *mgr3;
f32 limit, old;
s32 done;
flags=arg0->f14;
if (!(flags&0x40000000)) {
if(flags&0x20000000) goto active;
}
return;
active:
limit=arg0->f100;
done=0;
if (limit>0.0f && arg0->fF8>=limit) done=1;
if (!done && !((flags=arg0->fE8)&8)) {
switch(flags&0x10) { case 0: break; default: return; }
id=arg0->f10C;
if(id!=fn_8000FCE0()) fn_8000FB90(id);
mgr=(void *)lbl_805709A0;
current=arg0->f110;
if(current!=(mgr->f120)->f42) {
fn_80362BB0((s32)mgr);
(mgr->f120)->f42=(u64)current&0xFFFFULL;
}
mgr2=(void *)lbl_805709A0;
old=(mgr2->f120)->f3C;
if((arg0->fE8&0x40) && 1.0f!=old) {
fn_80362BB0((s32)mgr2);
(mgr2->f120)->f3C=1.0f;
} else if(farg0!=old) {
mgr3=(void *)lbl_805709A0;
fn_80362BB0((s32)mgr3);
mgr3->f120->f3C=farg0;
}
old=lbl_805709A0->f120->f3C;
if(0.0f!=old) {
fn_80362950((s32)lbl_805709A0);
fn_8039E28C(fn_80362980((s32)lbl_805709A0));
fn_801B3670(arg0);
fn_8001A974((s32)arg0+0x14);
fn_80362968((s32)lbl_805709A0);
}
}
}

void fn_801B354C(Obj80406AA8 *arg0) {
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    M2C_UNK fn_8001AAF0(s32);
    void fn_801B3670(Obj80406AA8 *);
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f1;
    s32 temp_r4;
    s32 var_r0;

    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = 0.0f;
    } else {
        var_f1 = lbl_8056FFC8->f50;
    }
    temp_r4 = ((s32)arg0->f14);
    temp_f2 = arg0->fF8 + var_f1;
    arg0->fF8 = temp_f2;
    if ((temp_r4 & 0x40000000) || !(temp_r4 & 0x20000000)) {
        return;
    }
    temp_f1 = arg0->f100;
    var_r0 = 0;
    if (temp_f1 > 0.0f && temp_f2 >= temp_f1) {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    if (((s32)arg0->fE8) & 8) {
        return;
    }
    fn_801B3670(arg0);
    fn_8001AAF0((s32) arg0 + 0x14);
}

void fn_801B3608(S801B3608 *arg0, s32 arg1) {
    void fn_8001FFA0(s32, s32, s32, s32, s32, s32);

    if (arg1 != 0) {
        fn_8001FFA0(arg0->fE4, arg1, 0x48544558, 0, 0, 0);
    }
}

void fn_801B3630(S801B3630 *arg0, s32 arg1) {
    void fn_8001B53C(void *, void *);
    void fn_801B3644(s32, s32, s32);

    arg0->f108 = arg1;
    fn_8001B53C(arg0->f14, fn_801B3644);
}

void fn_801B3644(s32 arg0, s32 arg1, s32 arg2);

void fn_801B3644(s32 arg0, s32 arg1, s32 arg2) {
    extern void *lbl_8056FFF8;
    extern s32 lbl_8056FFFC;

    if (lbl_8056FFFC != 0) {
        ((void (*)(void *, s32, s32, s32)) lbl_8056FFFC)(lbl_8056FFF8, arg0, arg1, arg2);
    }
}

void fn_801B3670(Obj80406AA8 *arg0);

void fn_801B3670(Obj80406AA8 *arg0) {
    extern void *lbl_8056FFF8;
    extern s32 lbl_8056FFFC;
    lbl_8056FFF8 = arg0;
    lbl_8056FFFC = arg0->f108;
}

void fn_801B3680(void *arg0, s32 arg1) {
    void *fn_801B2FA4(Obj80406AA8 *, s32);
    fn_801B2FA4((Obj80406AA8 *)((u8 *) arg0 - 0x14), arg1);
}

void *lbl_8056FFF8 = 0;
s32 lbl_8056FFFC = 0;
