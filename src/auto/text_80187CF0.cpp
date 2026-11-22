/* Functions from 0x80187CF0 to 0x80188938, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj80439668.h"
#include "cpp/Obj80406E20.hpp"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80187CF0: first parameter of Actor_SetPosFrom, Actor_SetRotFrom (merged: same object) */
#define S_Actor_SetPosFrom_80187CF0_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_80187CF0 { S_Actor_SetPosFrom_80187CF0_MEMBERS } S_Actor_SetPosFrom_80187CF0;
/* Obj80405310: vtable lbl_80405310 (auto/text_80187CF0.c); ctor/dtor fn_80187CF0; alloc size 0x98; base Obj803DFE00 */
#define Obj80405310_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    void *f48; \
    struct Obj803DFCB0 *f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    u8 p68[0x10]; \
    u64 f78; \
    u64 f80; \
    u64 f88; \
    u64 f90;
typedef struct Obj80405310 { Obj80405310_MEMBERS } Obj80405310;

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_80405310[];
extern const f32 lbl_80573310;
extern const f32 lbl_80573314;
extern const f32 lbl_80573318;
extern void *lbl_8056FF40;
extern const char lbl_803C21B0[];
s32 fn_801C128C(void *);

s32 fn_80188764(void);
void fn_801882C0(Obj80405310 *);
void fn_80188148(void *);
void fn_8037EEDC(void *, s32, s32);

struct Quat {
    s32 v[4];
};

M2C_UNK fn_8039E28C(s32);


static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

static inline s32 Unk0Ready(void) {
    extern void *lbl_8056FFBC;
    s32 var_r3;

    s32 inner;

    var_r3 = 0;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0) != 0) {
        inner = 0;
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
            inner = 1;
        }
        if (inner == 0) {
            var_r3 = 1;
        }
    }
    return var_r3;
}


M2C_UNK fn_8000ECA8(const char *, ...);

void *fn_80187CF0(Obj80405310 *arg0,void *arg1,void *arg2) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
void *fn_8000D760(s32);
void *fn_80014850(void *,s32,s32,s32,f32);
M2C_UNK fn_8000ED4C(char *,...);
Obj803DFCB0 *p;
fn_800177E8(arg0,(s32)arg1);
fn_8019A248((s32)arg0+0x34,(s32)arg2);
arg0->f10=((u8 *)lbl_80405310);
arg0->f34=((u8 *)lbl_80405310)+0x38;
arg0->f0=0x44415053;
lbl_8056FF40=arg0;
arg0->f48=(u8*)lbl_8056FFBC+0x3084;
arg0->f4C=0;
arg0->f50=0;
arg0->f64=lbl_80573310;
arg0->f5C=lbl_80573310;
arg0->f58=lbl_80573310;
arg0->f54=lbl_80573310;
arg0->f60=lbl_80573314;
arg0->f78=0;
arg0->f80=0;
arg0->f88=0;
arg0->f90=0;
fn_8037EEDC(arg0->f48,0,0x38);
p=(Obj803DFCB0 *)fn_8000D760(0x218);
if(p) p=(Obj803DFCB0 *)fn_80014850(p,0,1,1,lbl_80573310);
arg0->f4C=p;
if(p) {
p->f98=0;
p->f9A=0;
p->f9C=0;
p->f9E=64;
M2C_FIELD(p,u64*,0xa0)=(u64)8<<32;
M2C_FIELD(p,u64*,0xa8)=(u64)4<<32;
p=arg0->f4C;
p->f70=0;
p->f72=0;
p->f74=0;
p->f76=64;
M2C_FIELD(p,u64*,0x78)=(u64)1<<32;
M2C_FIELD(p,u64*,0x80)=(u64)2<<32;
p=arg0->f4C;
p->fE8=0;
p->fEA=0;
p->fEC=0;
p->fEE=64;
M2C_FIELD(p,u64*,0xf0)=(u64)8<<32;
M2C_FIELD(p,u64*,0xf8)=(u64)4<<32;
p=arg0->f4C;
p->fC0=0;
p->fC2=0;
p->fC4=0;
p->fC6=64;
M2C_FIELD(p,u64*,0xc8)=(u64)1<<32;
M2C_FIELD(p,u64*,0xd0)=(u64)2<<32;
p=arg0->f4C;
p->f138=0;
p->f13A=0;
p->f13C=0;
p->f13E=64;
M2C_FIELD(p,u64*,0x140)=(u64)128<<32;
M2C_FIELD(p,u64*,0x148)=(u64)64<<32;
p=arg0->f4C;
p->f110=0;
p->f112=0;
p->f114=0;
p->f116=64;
M2C_FIELD(p,u64*,0x118)=(u64)16<<32;
M2C_FIELD(p,u64*,0x120)=(u64)32<<32;
arg0->f4C->f2C=lbl_80573318;
fn_8000ECA8(lbl_803C21B0);
return arg0;
}
fn_8000ED4C((char*)lbl_803C21B0+0x1B);
return arg0;
}

void fn_80187F24(Obj80405310 *arg0) {
    extern void *lbl_8056FF40;
    extern const char lbl_803C21B0[];
    Obj803DFE00V *owned;

    owned = ((Obj803DFE00V *)arg0->f4C);
    if (owned != NULL) {
        delete owned;
        arg0->f4C = 0;
    }
    arg0->f48 = 0;
    lbl_8056FF40 = NULL;
    fn_8000ECA8(lbl_803C21B0 + 0x48);
    arg0->f18 |= 0x80000000;
}

void fn_80187FA8(Obj80405310 *arg0) {
    Obj803DFCB0 *temp_r4;

    temp_r4 = arg0->f4C;
    arg0->f78 = temp_r4->f48;
    arg0->f80 = temp_r4->f50;
    arg0->f88 = temp_r4->f58;
    arg0->f90 = temp_r4->f60;
    if (arg0->f50 != 0) {
        arg0->f78 &= ~0x300130ULL;
        arg0->f80 &= ~0x300130ULL;
        arg0->f88 &= ~0x300130ULL;
        arg0->f90 &= ~0x300130ULL;
    }
    if (fn_80188764() != 0) {
        fn_801882C0(arg0);
        fn_80188148(arg0);
    }
}

void fn_80188088(Obj80405310 *arg0) {
    s32 temp_r4;

    temp_r4 = arg0->f50;
    if (temp_r4 != 0) {
        arg0->f50 = (s32) (temp_r4 - 1);
    }
}

void fn_801880A0(Obj80405310 *arg0, u32 arg1) {
    s32 fn_801C128C(void *);
    extern void *lbl_8056FFBC;
    void *obj;

    switch (arg1) {
    case 0:
    case 3:
    case 13:
    case 15:
    case 30:
    case 32:
    case 34:
    case 36:
    case 40:
    case 51:
    case 57:
    case 58:
    case 62:
    case 63:
    case 64:
    case 70:
    case 72:
    case 73:
    case 74:
    case 82:
    case 91:
    case 97:
    case 116:
        arg0->f50 = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0xB8C);
        break;
    case 44:
    case 50:
        obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        if (obj != NULL && fn_801C128C(obj) != 0) {
            arg0->f50 = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0xB8C);
        }
        break;
    case 22:
        arg0->f4C->f40 = 0;
        break;
    case 25:
        arg0->f4C->f40 = 1;
        break;
    }
}

void fn_80188148(void *arg0) {
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FF30;
 extern void *lbl_8056FFE8;
 extern s32 lbl_8056FF68;
 extern const f32 lbl_80573310;
 extern const f32 lbl_80573314;
 M2C_UNK fn_8039E28C(s32);
 M2C_UNK fn_8039E9C0(s32,s32,s32);
 M2C_UNK fn_8039E750(void *,void *,void *);
 f32 mat[12];
 void *table=M2C_FIELD(lbl_8056FFBC,void **,0x50);
 f32 *src,*dst;
 s32 *entry;
 s32 mode,angle;
 void *actor;
 if(table) {
 src=(float *)((Obj80405310 *)arg0)->f48;
 dst=src+10;
 entry=table?(s32 *)(M2C_FIELD(table,s32 *,0x20)+M2C_FIELD((void *)lbl_8056FF68,s32 *,8)*0x17C):0;
 mode=entry?*entry:0;
 if(1 > mode || 2 < mode) {
 if(mode==0) {
 {f32 w; f32 y=src[1];dst[0]=src[0];dst[1]=lbl_80573310;w=lbl_80573314;dst[2]=y;dst[3]=w;}
 fn_8039E28C((s32)mat);
 angle=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,s32 *,0x70):0;
 fn_8039E9C0((s32)mat,(s32)mat,-angle);
 fn_8039E750(dst,mat,dst);
 dst[2]=-dst[2];
 }
 } else {
 {f32 w,z,x,y; y=src[1];x=-src[0];z=lbl_80573310;w=lbl_80573314;dst[0]=x;dst[1]=y;dst[2]=z;dst[3]=w;
 dst[1]=y*M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),f32 *,0x1C0);}
 if(M2C_FIELD(lbl_8056FFBC,s32 *,0x90)) actor=lbl_8056FFE8?M2C_FIELD(lbl_8056FFE8,void **,0x140):NULL;
 else actor=M2C_FIELD(lbl_8056FFBC,void **,0x68);
 if(actor) fn_8039E750(dst,(u8 *)actor+0x404,dst);
 }
 }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801882C0(Obj80405310 *arg0) {
f64 fn_80224578(f64);
void *fn_8035EB38(void *);
f32 fn_8037F7C4(void *,s32);
u8 fn_8037F970(void *,void *);
void fn_8039E508(void *,void *);
M2C_UNK fn_8039E750(void *,void *,void *);
f32 fn_803A10FC(f32 *,void *);
M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
f32 fn_803A1194(struct Quat *);
extern s32 lbl_8056FF68;
extern s32 lbl_805709A0;
extern void *lbl_8056FFBC;
extern const f32 lbl_80573310;
extern const f32 lbl_80573314;
extern const f32 lbl_8057331C;

    f32 sp8[12];
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f3;
    s32 *var_r3;
    s32 var_r0;
    s32 var_r28;
    u8 temp_r3_2;
    void *temp_r31;
    void *temp_r30;
    void *temp_r3;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r5;

    temp_r5 = arg0->f4C;
    temp_r31 = M2C_FIELD(lbl_8056FFBC,void * *,0x50);
    temp_r30 = arg0->f48;
    if (!(M2C_FIELD(temp_r5,s32 *,0x4C) & 0x20)) {
        temp_f31 = fn_8037F7C4(temp_r5, 0);
        M2C_FIELD(temp_r30,f32 *,0x0) = fn_8037F7C4(arg0->f4C, 1);
        M2C_FIELD(temp_r30,f32 *,0x4) = temp_f31;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
    } else {
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
    }
    M2C_FIELD(arg0->f48,f32 *,0x20) = fn_803A1194((struct Quat *)temp_r30);
    temp_r3 = arg0->f48;
    temp_f1 = M2C_FIELD(temp_r3,f32 *,0x20);
    if (temp_f1 < M2C_FIELD(temp_r31,f32 *,0xB90)) {
        M2C_FIELD(temp_r3,f32 *,0x20) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
    } else if (temp_f1 > lbl_80573314) {
        M2C_FIELD(temp_r3,f32 *,0x20) = (f32) lbl_80573314;
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
    } else {
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        temp_f1_2 = M2C_FIELD(arg0->f48,f32 *,0x20);
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) (M2C_FIELD(temp_r30,f32 *,0x0) * temp_f1_2);
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) (M2C_FIELD(temp_r30,f32 *,0x4) * temp_f1_2);
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) (M2C_FIELD(temp_r30,f32 *,0x8) * temp_f1_2);
    }
    var_r28 = 0;
    if ((lbl_80573310 == arg0->f64 && lbl_80573310 != M2C_FIELD(arg0->f48,f32 *,0x20)) || (lbl_80573310 != arg0->f64 && lbl_80573310 == M2C_FIELD(arg0->f48,f32 *,0x20))) {
        var_r28 = 1;
    } else {
        if ((s32) (lbl_8057331C * (f32) fn_80224578(fn_803A10FC((f32 *)((u8 *)(u8 *)arg0 + 0x54), temp_r30))) > (s32) M2C_FIELD(temp_r31,s32 *,0xB98)) {
            var_r28 = 1;
        }
    }
    if (var_r28 != 0) {
        if ((s32) M2C_FIELD(lbl_805709A0,s32 *,0x24) != 0) {
            fn_8039E508(sp8, fn_8035EB38(M2C_FIELD(lbl_805709A0,void **,0x24)));
            fn_8039E750((u8 *)arg0 + 0x68, sp8, temp_r30);
        }
        arg0->f54 = (f32) M2C_FIELD(temp_r30,f32 *,0x0);
        arg0->f58 = (f32) M2C_FIELD(temp_r30,f32 *,0x4);
        arg0->f5C = (f32) M2C_FIELD(temp_r30,f32 *,0x8);
        arg0->f60 = (f32) M2C_FIELD(temp_r30,f32 *,0xC);
        arg0->f64 = M2C_FIELD(arg0->f48,f32 *,0x20);
    }
    temp_r4 = arg0->f48;
    temp_r30 = (u8 *)temp_r4 + 0x10;
    temp_r3_2 = fn_8037F970(arg0->f4C, temp_r4);
    if (temp_r3_2 == 0) goto mode0; /* goto ladder: a switch compiles to a different compare sequence */
 if ((s32)temp_r3_2 == 1) goto mode1;
 if ((s32)temp_r3_2 == 2) goto mode2;
 goto mode_done;
 mode0:
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;

 goto mode_done;
 mode1:
            if (M2C_FIELD(arg0->f4C,u32 *,0x4C) & 0x20) {
                temp_f31_2 = fn_8037F7C4(arg0->f4C,0);
                M2C_FIELD(temp_r30,f32 *,0x0) = fn_8037F7C4(arg0->f4C, 1);
                M2C_FIELD(temp_r30,f32 *,0x4) = temp_f31_2;
                M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
            } else {
                M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
            }
 goto mode_done;
 mode2:
            temp_f31_3 = fn_8037F7C4(arg0->f4C, 4);
            M2C_FIELD(temp_r30,f32 *,0x0) = fn_8037F7C4(arg0->f4C, 5);
            M2C_FIELD(temp_r30,f32 *,0x4) = temp_f31_3;
            M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
 mode_done:
    M2C_FIELD(arg0->f48,f32 *,0x24) = fn_803A1194((struct Quat *)temp_r30);
    temp_r4_2 = M2C_FIELD(lbl_8056FFBC,void * *,0x50);
    if ((s32)temp_r4_2 != 0) {
        var_r3 = (s32 *)((u8 *)M2C_FIELD(temp_r4_2,void * *,0x20) + (M2C_FIELD(lbl_8056FF68,s32 *,0x8) * 0x17C));
    } else {
        var_r3 = 0;
    }
    if ((s32)var_r3 != 0) {
        var_r0 = *var_r3;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        temp_r3_3 = arg0->f48;
        temp_f1_3 = M2C_FIELD(temp_r3_3,f32 *,0x24);
        if (temp_f1_3 < M2C_FIELD(temp_r31,f32 *,0xB90)) {
            M2C_FIELD(temp_r3_3,f32 *,0x24) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
            return;
        }
        if (temp_f1_3 > lbl_80573314) {
            M2C_FIELD(temp_r3_3,f32 *,0x24) = (f32) lbl_80573314;
            fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
            return;
        }
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        temp_f1_4 = M2C_FIELD(arg0->f48,f32 *,0x24);
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) (M2C_FIELD(temp_r30,f32 *,0x0) * temp_f1_4);
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) (M2C_FIELD(temp_r30,f32 *,0x4) * temp_f1_4);
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) (M2C_FIELD(temp_r30,f32 *,0x8) * temp_f1_4);
        return;
    }
    temp_r3_4 = arg0->f48;
    temp_f1_5 = M2C_FIELD(temp_r3_4,f32 *,0x24);
    if (temp_f1_5 < M2C_FIELD(temp_r31,f32 *,0xB94)) {
        M2C_FIELD(temp_r3_4,f32 *,0x24) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
        return;
    }
    if (temp_f1_5 > lbl_80573314) {
        M2C_FIELD(temp_r3_4,f32 *,0x24) = (f32) lbl_80573314;
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        return;
    }
    fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
    temp_f3 = M2C_FIELD(temp_r31,f32 *,0xB94);
    temp_f1_6 = (M2C_FIELD(arg0->f48,f32 *,0x24) - temp_f3) / (lbl_80573314 - temp_f3);
    M2C_FIELD(temp_r30,f32 *,0x0) = (f32) (M2C_FIELD(temp_r30,f32 *,0x0) * temp_f1_6);
    M2C_FIELD(temp_r30,f32 *,0x4) = (f32) (M2C_FIELD(temp_r30,f32 *,0x4) * temp_f1_6);
    M2C_FIELD(temp_r30,f32 *,0x8) = (f32) (M2C_FIELD(temp_r30,f32 *,0x8) * temp_f1_6);
}
#pragma global_optimizer reset

s32 fn_80188764(void) {
    extern void *lbl_8056FFBC;
    s32 var_r3;

    var_r3 = 0;
    if (Unk0Ready() != 0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801887C4(void) {
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573310;
    s32 fn_80188764(void);

    if (fn_80188764() == 0) {
        return 0;
    }
    return lbl_80573310 != M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4);
}

s32 fn_80188810(void) {
    extern void *lbl_8056FF40;
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573310;
    s32 fn_80188764(void);
    s32 var_r0;
    s32 var_r3;

    if (fn_80188764() == 0) {
        return 1;
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x3F3FFF) != 0;
    }
    var_r3 = 0;
    if (var_r0 != 0 || lbl_80573310 != M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4)) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801888A0(void) {
    extern void *lbl_8056FF40;

    return (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x41000) != 0;
}

M2C_UNK fn_801888C0(s32 arg0, s32 arg1) {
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

void fn_80188928(s32 arg0, s32 arg1) {
    M2C_UNK fn_801888C0(s32, s32);
    fn_801888C0(arg0 - 0x34, arg1);
}

void fn_80188930(s32 arg0, u32 arg1) {
    fn_801880A0((Obj80405310 *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8039E9C0(s32, s32, s32);

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(((s32)((Obj80405310 *)arg0)->f4C), 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

M2C_UNK fn_8000ED4C(char *, ...);

f32 fn_803A1194(struct Quat *);

void fn_801B3A84(void *arg0, s32 arg1);

/* data (moved from auto_data/data_8040530C.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

void *lbl_80405310[20] = {
    0, 0, &fn_801888C0, &fn_80187FA8,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_80188088, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80187F24, 0, 0,
    &fn_80188928, &fn_8019A3D0, &fn_80188930, &fn_801880A0
};

/* data (moved from auto_data/sdata2_805732F0.c) */
extern const f32 lbl_80573310 = 0.0f;
extern const f32 lbl_80573314 = 1.0f;
extern const f32 lbl_80573318 = 2.0f;
extern const f32 lbl_8057331C = 10430.378f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C21B0[96] = "[SLG][PadSys] Initialized.\000[Error][SLG][PadSys] Fail in initialization.\000[SLG][PadSys] Release.";

} /* extern "C" */
