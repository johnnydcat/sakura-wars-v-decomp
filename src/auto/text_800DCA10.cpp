/* Functions from 0x800DCA10 to 0x800DCE94, a part of text_800DA24C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803ED8C0: vtable lbl_803ED8C0 (auto/text_800DCA10.c); ctor/dtor fn_800DCA10, fn_800DCAA4; alloc size 0x4C; base Obj803DFE00 */
typedef struct Obj803ED8C0 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    s32 f38;
    void *f3C;
    struct Obj803ED8C0_f40 *f40;
    struct VEntry *f44;
    s32 f48;
} Obj803ED8C0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ED8C0_f40 Obj803ED8C0_f40;
#define Obj803ED8C0_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ED8C0_f40 { Obj803ED8C0_f40_MEMBERS };
#include "cls/Obj80439668.h"
extern const char lbl_803BA640[];

struct VAt10 { u8 pad[0x10]; virtual void v01(s32); };

extern s32 lbl_8056FEE8;

M2C_UNK fn_8037D388(s32, s32, s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

struct VEntry {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
};

s32 fn_8000B214(s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);

void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);

extern u8 lbl_803EC7C0[];

extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();

void *fn_800DCA10(Obj803ED8C0 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    extern u32 lbl_803ED8C0[14];

    Obj803DFCB0 *temp_r3;
    Obj803DFCB0 *var_r5;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803ED8C0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    temp_r3 = (Obj803DFCB0 *)fn_8000D760(0x218);
    var_r5 = temp_r3;
    if (temp_r3 != NULL) {
        var_r5 = (Obj803DFCB0 *)fn_8001480C(temp_r3, 0);
    }
    arg0->f3C = var_r5;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    var_r5->f30 = 26.0f;
    var_r5->f34 = 12.0f;
    arg0->f4 = 0;
    arg0->f4 |= 0x80000000;
    return arg0;
}

#pragma push
void *fn_800DCAA4(Obj803ED8C0 *arg0, s32 arg1) {
    extern u32 lbl_803ED8C0[];
    VAt10 *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (VAt10 *)arg0->f3C;
        arg0->f10 = lbl_803ED8C0;
        if (temp_r0 != NULL) {
            temp_r0->v01(1);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma pop

extern void fn_803ABC64();
extern void fn_803ABC6C();

extern void fn_803ABC74();

extern void fn_803ABC7C();

void fn_800DCB30(Obj803ED8C0 *arg0) {
void *fn_8001787C(s32);
s32 fn_8001B544(s32);
void *p;
if(lbl_8056FEE8 && (((Obj803DFCB0 *)arg0->f3C)->f50&0x41000)) arg0->f48=1;
switch(((u32)arg0->f34)) {
case 0:
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA640,lbl_803BA640+13,2);
arg0->f40=(Obj803ED8C0_f40 *)p;
arg0->f34=1;
case 1:
if(!(arg0->f40->f4&0x20000000)) break;
arg0->f4|=0x20000000;
arg0->f34=2;
case 2:
if(!(arg0->f4&0x10000000)) break;
arg0->f44=(VEntry *)fn_8000B214(((s32)arg0->f40),0);
if(lbl_8056FEE8) arg0->f34=6;
else arg0->f34=4;
break;
case 3:
if(arg0->f38>0) {arg0->f38--;break;}
arg0->f44->v06(7);
arg0->f34=4;
case 4:
arg0->f34=6;
case 5:
if(arg0->f38>0) {arg0->f38--;break;}
arg0->f44->v06(6);
arg0->f34=6;
case 6:
arg0->f44->v03(1,1);
arg0->f34=7;
arg0->f38=30;
case 7:
if(--arg0->f38>0) break;
if(arg0->f48) {
arg0->f44->v06(1);
arg0->f34=10;
break;
}
if(!fn_8001B544((s32)arg0->f44)) break;
arg0->f44->v03(2,1);
arg0->f34=8;
arg0->f38=30;
case 8:
if(--arg0->f38>0) break;
if(arg0->f48) {
arg0->f44->v06(2);
arg0->f34=10;
break;
}
if(!fn_8001B544((s32)arg0->f44)) break;
arg0->f44->v03(8,1);
arg0->f34=9;
arg0->f38=30;
case 9:
if(--arg0->f38>0) break;
if(arg0->f48) {
arg0->f44->v06(8);
arg0->f34=10;
break;
}
if(!fn_8001B544((s32)arg0->f44)) break;
arg0->f34=10;
case 10:
if(!fn_8001B544((s32)arg0->f44)) break;
arg0->f4&=0x7fffffff;
if(arg0->f48) arg0->f4|=0x04000000;
lbl_8056FEE8=1;
((Obj803DFE00V *)arg0->f40)->m800074F8();
arg0->f40=0;
arg0->f34=11;
}
}

extern void fn_803ABC60();
extern void fn_803ABC70();
extern void fn_803ABC78();
u32 lbl_803ED8C0[14] = { 0x0, 0x0, (u32)fn_800DCAA4, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_800DCB30, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };

/* .rodata 803BA640-803BA658 */
extern const char lbl_803BA640[24] = "def+IF/TITLE\0logo.dia";

s32 lbl_8056FEE8 = 0;

} /* extern "C" */
