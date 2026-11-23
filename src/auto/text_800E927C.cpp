/* Functions from 0x800E927C to 0x800EAD3C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/IzPadClient.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_800E9D58_0 { u8 p0[0x57]; u8 f57; } Vfn_800E9D58_0;
/* Obj803F7710: first parameter of TaskIsActive */
typedef struct Obj803F7710 {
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
    f32 f38;
    s32 f3C;
    s32 f40;
    struct Obj803F7710_f44 *f44;
    struct VEntry *f48;
    struct Obj803DFCB0 *f4C;
    s32 f50;
    s32 f54;
    u8 p58[0xC];
    struct DelObj10 *f64;
    s32 f68;
    s32 f6C;
} Obj803F7710;
/* Obj803F7710: vtable lbl_803F7710 (auto/text_800E927C.c); ctor/dtor fn_800E927C; alloc size 0x70/0xD0; base Obj803DFE00 */
#include "cls/Obj803ED438.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct Obj803F7710_f44 Obj803F7710_f44;
typedef struct T_fn_800E947C_v T_fn_800E947C_v;
typedef struct Obj803DFCB0 Obj803DFCB0;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
typedef struct Obj803F7710_f44 {
    u8 p0[0x44];
    struct T_fn_800E947C_v *f44;
    u32 f48;
    u8 p4C[0x4];
    s32 f50;
    u8 p54[0x4];
    s32 f58;
} Obj803F7710_f44;
typedef struct T_fn_800E947C_v {
    u8 p0[0x4];
    T_fn_800E947C_v *f4;
} T_fn_800E947C_v;

extern u8 lbl_803B9758[];

extern void *lbl_803F7710[];

void IzFree(void *, s32);

M2C_UNK GnkEnvPush();
M2C_UNK fn_8000FCF8();
M2C_UNK GnkEnvPop();

static inline bool TaskIsActive(Obj803F7710 *p) { return !(p->f4&0x40000000); }

#include "cls/Variant.h"

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 lbl_8043B210;

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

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

M2C_UNK fn_8001B480(s32, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);

M2C_UNK fn_8001B8D0(s32, s32, s32, s8);


extern Obj803ED438_Ptmf SysOption_State1_pmf;

void ScrReadFlag(void *arg0, s32 arg1, s32 arg2);

void ScrWriteFlag(s32 arg0, s32 arg1, void *arg2);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK GnuTextBuf_ctor(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800BA014(void *arg0);

s32 GnuTextBuf_SetText(s32 a0,s32 a1,s32 index);

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

s32 fn_800D6754(void);

s32 fn_800D62DC(void);

void *fn_800E927C(Obj803F7710 *arg0,void *arg1,s32 arg2) {
M2C_UNK GnkTask_ctor2(void *,s32);
void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);
M2C_UNK IzMemSet(s32,u8,s32);
s32 GnkGetBufferHeap();
void SysSaveLoadInit_ctor(void *,s32,s32);

Obj803DFCB0 *p;
GnkTask_ctor2(arg0,(s32)arg1);
arg0->f10=lbl_803F7710;
arg0->f34=1;
arg0->f38=-1.0f;
arg0->f44= (Obj803F7710_f44 *)(arg2);
arg0->f48=0;
p=(Obj803DFCB0 *)GnkNew(0x218);
if(p) p=(Obj803DFCB0 *)GnkPadClient_ctor(p,0);
arg0->f4C=p;
arg0->f50=0;
arg0->f54=1;
arg0->f64=0;
arg0->f68=-1;
IzMemSet((s32)arg0+0x58,0,12);
arg0->f3C=0;
p=arg0->f4C;
arg0->f40=0;
arg0->f6C=0;
p->f30=26.0f;
p->f34=12.0f;
SysSaveLoadInit_ctor(arg0,GnkGetBufferHeap(),0);
arg0->f4&=0xEFFFFFFF;
return arg0;
}

void *fn_800E9368(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void fn_800E93C0(Obj803F7710 *arg0) {
    if (arg0->f4C != NULL) {
        delete ((DelObj10 *)arg0->f4C);
        arg0->f4C = 0;
    }
    if (((DelObj4 *)arg0->f48) != NULL) {
        delete ((DelObj4 *)arg0->f48);
        arg0->f48 = 0;
    }
    if (arg0->f64 != NULL) {
        delete arg0->f64;
        arg0->f64 = (DelObj10 *)NULL;
    }
    arg0->f18 |= 0x80000000;
}

void fn_800E947C(Obj803F7710 *arg0) {
void fn_800EA23C(Obj803F7710 *,s32);
void fn_800EA140(Obj803F7710 *,s32);
s32 fn_800E9A48(s32,s32);
s32 fn_800E9B18(Obj803F7710 *);
s32 fn_800E9A74(Obj803F7710 *);
s32 fn_800E9C28(Obj803F7710 *);
s32 fn_800E9BBC(Obj803F7710 *);
void fn_800E9CA8(Obj803F7710 *,s32);
void fn_800E9D58(Obj803F7710 *,u32,s32);
void *AbkNew(M2C_UNK);
void *AbkPlayer_ctor(f32);
void *GnkNew(s32);
M2C_UNK AbkPlayer_Start(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
M2C_UNK AbkPlayer_Calc(s32,f32);

DelObj10 *p; Obj803F7710_f44 *o;
Obj803DFCB0 *pad;
u64 pressed;
T_fn_800E947C_v *v;
u64 bits;
u32 horizontal,vertical;
DelObj4 *owned;
if(!TaskIsActive(arg0)) return;
switch(((u32)arg0->f34)) {
case 1:
if(fn_800D62DC()!=0 || !(arg0->f4&0x10000000)) break;
arg0->f6C=fn_800D6754();
p=(DelObj10 *)(AbkNew(0xD0));
if(p) p=(DelObj10 *)(AbkPlayer_ctor(1.0f));
arg0->f48= (VEntry *)(s32)(p);
o=arg0->f44;
v=o->f44;
if(v==0 || o->f48<=1) v=0;
else v=v->f4;
AbkPlayer_Start(((void*)arg0->f48),((s32)v),0,0,0,0);
arg0->f48->v06(6);
arg0->f48->v06(7);
p=(DelObj10 *)(GnkNew(0xA0));
if(p) p=(DelObj10 *)GnuTextBuf_ctor(p,1,1);
arg0->f64=p;
fn_800EA23C(arg0,5);
arg0->f34=2;
arg0->f50=58;
case 2:
if(arg0->f50>0) {
if(--arg0->f50==0) arg0->f48->v03(6,1);
break;
}
arg0->f34=3;
arg0->f50=30;
case 3:
if(arg0->f50>0) { arg0->f50--; break; }
pad=arg0->f4C;
pressed=pad->f50;
if(pressed&0x100010) {fn_800E9D58(arg0,arg0->f3C,0);break;}
if(pressed&0x200020) {
if(arg0->f54==1) fn_800E9D58(arg0,11,1);
else fn_800E9D58(arg0,5,1);
break;
}
bits=pad->f60; v=(T_fn_800E947C_v *)-1;
horizontal=bits&0x20000000;
if(!horizontal || !(bits&0x10000000)) {
if(horizontal) v=(T_fn_800E947C_v *)fn_800E9B18(arg0);
else if(bits&0x10000000) v=(T_fn_800E947C_v *)fn_800E9A74(arg0);
}
bits=arg0->f4C->f60;
vertical=bits&0x80000000;
if(!vertical || !(bits&0x40000000)) {
if(vertical) v=(T_fn_800E947C_v *)fn_800E9C28(arg0);
else if(bits&0x40000000) v=(T_fn_800E947C_v *)fn_800E9BBC(arg0);
}
if(((s32)v)!=-1) fn_800E9CA8(arg0,((s32)v));
break;
case 4:
fn_8001B480((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
fn_8001B480((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f40),3);
arg0->f40=arg0->f3C;
arg0->f34=3;break;
case 5:
if(arg0->f50>0) {arg0->f50--;break;}
fn_8001B480((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),4);
arg0->f34=3;
arg0->f50=0;break;
case 6:
fn_800EA140(arg0,1);
fn_8001B480((s32)arg0->f48,6,1,13);
arg0->f48->v01(6);
arg0->f48->v06(6);
bits=arg0->f4;
arg0->f34=0;
arg0->f4=bits|0x08000000;break;
case 7:
SysCaution_ReqCmdPrint(((void*)arg0->f6C),0,0x5C);
arg0->f34=8;break;
case 8:
if(SysCaution_GetResult(((void*)arg0->f6C))) {
SysCaution_ReqCmdClose(arg0->f6C);
arg0->f34=5;
arg0->f50=15;
} break;
case 9:
if(arg0->f50>0) {arg0->f50--;break;}
owned=((DelObj4*)arg0->f48);
arg0->f4=((volatile Obj803F7710 *)arg0)->f4|0x08000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(owned) {delete owned;arg0->f48=0;}
arg0->f34=0;break;
}
if(-1.0f!=arg0->f38) {
arg0->f38-=(f32)(u32)((M2C_UNK *)&lbl_8043B210)[0]*lbl_8043B210.f44;
if(arg0->f38<=0.0f) {
arg0->f38=-1.0f;
fn_8001B480((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
}
}
if(((void*)arg0->f48)) {
GnkEnvPush();fn_8000FCF8();
AbkPlayer_Calc((s32)arg0->f48,(f32)(u32)((M2C_UNK *)&lbl_8043B210)[0]*lbl_8043B210.f44);
GnkEnvPop();
}
}

void fn_800E9990(Obj803F7710 *arg0);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *lbl_803F7710[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E9368, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)fn_800E947C, (void *)IzTask_Phase2Post, (void *)fn_800E9990, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)fn_800E93C0 };

void fn_800E9990(Obj803F7710 *arg0) {
    extern S80362BB0 *gHyCurrentEnv;
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK fn_8000FCF8();
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK HyEnv_CommitAttr(void *, void *);
    S80362BB0 *temp_r30;
    S80362BB0_f120 *temp_r4;
    u64 temp_r29;

    if (arg0->f48 != 0) {
        GnkEnvPush();
        fn_8000FCF8();
        AbkPlayer_Draw((s32)arg0->f48);
        fn_8001AAF0((s32)arg0->f48);
        temp_r30 = gHyCurrentEnv;
        temp_r4 = temp_r30->f120;
        temp_r29 = temp_r4->f42;
        HyEnv_CommitAttr(temp_r30, temp_r4);
        temp_r30->f120->f42 = (u64) ((u32) temp_r29 + 100) & 0xFFFF;
        fn_800BA014(arg0->f64);
        temp_r30 = gHyCurrentEnv;
        ((M2C_UNK (*)(void *))HyEnv_CommitAttr)(temp_r30);
        temp_r30->f120->f42 = temp_r29 & 0xFFFF;
        GnkEnvPop();
    }
}

s32 fn_800E9A48(s32 arg0, s32 arg1);

s32 fn_800E9A48(s32 arg0, s32 arg1) {
    if (arg1 == 5) {
        arg1 = 0xB;
    } else if (arg1 < 5 || (u32) (arg1 - 0xB) <= 1U) {
        arg1 += 1;
    }
    return arg1;
}

s32 fn_800E9A74(Obj803F7710 *arg0);

s32 fn_800E9A74(Obj803F7710 *arg0) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);

    SysRequestAdvSE(7, 0, 0);
    switch (arg0->f3C) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        arg0->f3C += 6;
        break;
    case 5:
        arg0->f3C = 0xC;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        arg0->f3C -= 6;
        break;
    case 11:
        arg0->f3C = 5;
        break;
    case 12:
        arg0->f3C = 0xB;
        break;
    }
    return arg0->f3C;
}

s32 fn_800E9B18(Obj803F7710 *arg0);

s32 fn_800E9B18(Obj803F7710 *arg0) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);

    SysRequestAdvSE(7, 0, 0);
    switch (arg0->f3C) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        arg0->f3C += 6;
        break;
    case 5:
        arg0->f3C = 0xB;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        arg0->f3C -= 6;
        break;
    case 11:
        arg0->f3C = 0xC;
        break;
    case 12:
        arg0->f3C = 5;
        break;
    }
    return arg0->f3C;
}

s32 fn_800E9BBC(Obj803F7710 *arg0);

s32 fn_800E9BBC(Obj803F7710 *arg0) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    SysRequestAdvSE(7, 0, 0);
    temp_r0 = arg0->f3C - 1;
    arg0->f3C = temp_r0;
    if (temp_r0 == -1) {
        arg0->f3C = 5;
    } else if (temp_r0 == 5) {
        arg0->f3C = 0xB;
    }
    return arg0->f3C;
}

s32 fn_800E9C28(Obj803F7710 *arg0);

s32 fn_800E9C28(Obj803F7710 *arg0) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    SysRequestAdvSE(7, 0, 0);
    temp_r0 = arg0->f3C + 1;
    arg0->f3C = temp_r0;
    if (temp_r0 == 6) {
        arg0->f3C = 0;
    } else if (temp_r0 == 0xC) {
        arg0->f3C = 6;
    } else if (temp_r0 == 0xD) {
        arg0->f3C = 0;
    }
    return arg0->f3C;
}

void fn_800E9CA8(Obj803F7710 *arg0, s32 arg1);

void fn_800E9CA8(Obj803F7710 *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    void fn_800EA23C(Obj803F7710 *, s32);
    s32 v;

    if (arg0->f40 != arg1) {
        fn_8001B480((s32)arg0->f48, 2, 1, fn_800E9A48((s32) arg0, arg1));
        arg0->f34 = 4;
        v = -1;
        switch (arg0->f3C) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            v = 5;
            break;
        case 5:
            v = 6;
            break;
        case 11:
            v = 7;
            break;
        case 12:
            v = 8;
            break;
        }
        fn_800EA23C(arg0, v);
    }
}

void fn_800E9D58(Obj803F7710 *,u32,s32);
#pragma push

void fn_800E9D58(Obj803F7710 *arg0,u32 arg1,s32 arg2) {

s32 fn_800EA2E0(u8 *arg0);
void fn_800EA23C(Obj803F7710 *,s32);
void fn_800EA140(Obj803F7710 *,s32);
if(arg1<=4U || arg1-6U<=4U) goto add;
switch((s32)arg1) {
case 5: goto remove;
case 12: goto accept;
case 11: goto cancel;
default: return;
}
add: {
if(arg0->f54>12){SysRequestAdvSE(3,0,0);return;}
SysRequestAdvSE(1,0,0);
((Vfn_800E9D58_0 *)(arg0->f54+(s32)arg0))->f57=fn_800E9A48((s32)arg0,arg0->f3C);
fn_8001B480((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
fn_8001B8D0((s32)arg0->f48,4,arg0->f54,(s8)fn_800E9A48((s32)arg0,arg0->f3C));

arg0->f48->v03(7,1);

fn_8001B480((s32)arg0->f48,7,1,arg0->f54);
if(++arg0->f54>12) {
arg0->f3C=12;fn_800E9CA8(arg0,12);arg0->f38=-1.0f;return;
}
fn_8001B480((s32)arg0->f48,5,1,arg0->f54);

arg0->f48->v06(6);

arg0->f48->v03(6,1);

arg0->f34=5;arg0->f50=3;arg0->f38=29.0f;
return;
}
remove: {
if(--arg0->f54<=0){SysRequestAdvSE(3,0,0);arg0->f54=1;return;}
SysRequestAdvSE(2,0,0);
if(arg2==0) fn_8001B480((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
fn_8001B480((s32)arg0->f48,4,arg0->f54,2);
fn_8001B8D0((s32)arg0->f48,4,arg0->f54,0);
fn_8001B480((s32)arg0->f48,5,1,arg0->f54);

arg0->f48->v06(6);

arg0->f48->v03(6,1);

arg0->f48->v03(7,1);

fn_8001B480((s32)arg0->f48,7,1,arg0->f54);
if(arg2==0){arg0->f34=5;arg0->f38=29.0f;}else arg0->f34=3;
arg0->f50=3;
return;
}
accept: {
if(arg0->f54<=12){SysRequestAdvSE(3,0,0);fn_800EA23C(arg0,9);return;}
if(((s32 (*)(void))fn_800EA2E0)()==0){SysRequestAdvSE(1,0,0);arg0->f34=7;arg0->f50=0;return;}
SysRequestAdvSE(15,0,0);
arg0->f4|=0x20000000;
fn_8001B480((s32)arg0->f48,2,1,16);

arg0->f48->v01(2);

fn_8001B480((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),4);
arg0->f34=6;arg0->f50=60;
return;
}
cancel: {
SysRequestAdvSE(2,0,0);fn_800EA140(arg0,arg2);arg0->f34=9;arg0->f50=28;

}
}
#pragma pop

void fn_800EA140(Obj803F7710 *arg0, s32 arg1);

void fn_800EA140(Obj803F7710 *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 fn_800E9A48(s32, s32);
    void fn_800BB2C4(void *, s32);
    s32 i;

    fn_8001B480((s32)arg0->f48, 1, 1, 1);
    if (arg1 == 0) {
        switch (arg0->f3C) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            fn_8001B480((s32)arg0->f48, 2, 1, 0xF);
            break;
        case 5:
        case 11:
        case 12:
            fn_8001B480((s32)arg0->f48, 2, 1, 0x10);
            break;
        }
    }
    fn_8001B480((s32)arg0->f48, 3, fn_800E9A48((s32) arg0, arg0->f3C), 1);
    for (i = 0; i < 0xC; i++) {
        fn_8001B480((s32)arg0->f48, 4, i + 1, 1);
    }
    fn_800BB2C4(arg0->f64, 0);
}

void fn_800EA23C(Obj803F7710 *arg0, s32 arg1);

void fn_800EA23C(Obj803F7710 *arg0, s32 arg1) {
    M2C_UNK GnuTextBuf_SetText(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);
    s32 var_r4;
    s32 var_r4_2;
    Obj803F7710_f44 *temp_r3;
    Obj803F7710_f44 *temp_r5;

    if ((arg1 >= 0) && (arg1 != (s32) arg0->f68)) {
        arg0->f68 = arg1;
        temp_r5 = arg0->f44;
        var_r4 = temp_r5->f58;
        if ((var_r4 == 0) || ((s32) temp_r5->f50 == 0)) {
            var_r4 = 0;
        }
        GnuTextBuf_SetText(((s32)arg0->f64), var_r4, arg1);
        temp_r3 = arg0->f44;
        var_r4_2 = temp_r3->f58;
        if ((var_r4_2 == 0) || ((s32) temp_r3->f50 == 0)) {
            var_r4_2 = 0;
        }
        fn_800BC65C(((s32)arg0->f64), var_r4_2, arg1);
    }
}

s32 fn_800EA2E0(u8 *arg0);

s32 fn_800EA2E0(u8 *arg0) {
    M2C_UNK fn_800EC560(s32);
    s32 fn_800EC5AC(s32);
    s32 fn_800EC5D0(s32);
    void *fn_800EC918(s32);
    void fn_800EC5FC(s32, s32, s32);
    void fn_800EC740(s32, s32);
    s32 fn_800EC864(s32, s32);
    void fn_800ED184(u8 *, s32, s32, u8);
    s32 fn_800EE138(s32, s32, u8 *, s32);
    void fn_800EE2A0(u8 *, u32, void *);
    void fn_800EAB58(void);
    void ScrReadFlag(void *, s32, s32);
    void ScrWriteFlag(s32, s32, void *);
    void IzFree(void *, s32);
    u8 digits[0x100];
    u8 key[0x20];
    Variant v0, r1, w1, r2, w2, r3, w3, r4, w4, r5, w5, r6, w6, v7, v8, v9, v10;
    s32 value;
    Obj803DFCB0 *obj;
    s32 total;
    u32 count;
    s32 i;

    total = fn_800EC5AC(1);
    count = fn_800EC5D0(1);
    for (i = 0; i < count; i++) {
        digits[i] = arg0[i + 0x58];
    }
    fn_800EE2A0(digits, count, fn_800EC918(1));
    fn_800ED184(digits, total, total - count, 0);
    fn_800EE138((s32)digits, total, key, fn_800EC560(1));
    if (((s32 (*)(s32, s32))fn_800EC740)((s32)key, 1) == 0 || fn_800EC864((s32)key, 1) == 0) {
        return 0;
    }
    fn_800EAB58();

#define GET(id) ((s32 (*)(s32, s32, s32))fn_800EC5FC)((s32)key, 1, id)
#define FREE_VAR(v) if (&v.obj != NULL) { obj = (Obj803DFCB0 *)v.obj; if (obj != NULL && --obj->f8 == 0) IzFree(obj, 0); }
#define SET_VAR(v, k, val) v.value.i = (val); v.obj = NULL; v.type = 0; ScrWriteFlag(4, k, &v); FREE_VAR(v)
#define FLAG_VAR(r, w, id, bit) \
    if (GET(id) != 0) { \
        ScrReadFlag(&r, 4, 0x36); \
        if (r.type == 0) value = r.value.i; else if (r.type == 1) value = (s32)r.value.f; else value = 0; \
        w.obj = NULL; w.value.i = value | bit; w.type = 0; \
        ScrWriteFlag(4, 0x36, &w); \
        FREE_VAR(w) \
        FREE_VAR(r) \
    }
    SET_VAR(v0, 0x32, GET(0x10))
    FLAG_VAR(r1, w1, 0x11, 1)
    FLAG_VAR(r2, w2, 0x12, 2)
    FLAG_VAR(r3, w3, 0x13, 4)
    FLAG_VAR(r4, w4, 0x14, 8)
    FLAG_VAR(r5, w5, 0x15, 0x10)
    FLAG_VAR(r6, w6, 0x16, 0x20)
    SET_VAR(v7, 0x37, GET(0x17))
    SET_VAR(v8, 0x33, GET(0x18))
    SET_VAR(v9, 0x35, GET(0x19))
    SET_VAR(v10, 0x34, GET(0x1A))
#undef FLAG_VAR
#undef SET_VAR
#undef FREE_VAR
#undef GET
    return 1;
}

void fn_800EAB58(void);

void fn_800EAB58(void) {
void ScrWriteFlag(s32,s32,void*);
void IzFree(void*,s32);
Variant a,b,c,d,e,f;
a.obj=NULL; a.value.i=0; a.type=0;
ScrWriteFlag(4,50,&a);
if(&a.obj != NULL) { Obj803DFCB0 *ref = (Obj803DFCB0 *)a.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
b.obj=NULL; b.value.i=0; b.type=0;
ScrWriteFlag(4,51,&b);
if(&b.obj != NULL) { Obj803DFCB0 *ref = (Obj803DFCB0 *)b.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
c.obj=NULL; c.value.i=0; c.type=0;
ScrWriteFlag(4,52,&c);
if(&c.obj != NULL) { Obj803DFCB0 *ref = (Obj803DFCB0 *)c.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
d.obj=NULL; d.value.i=0; d.type=0;
ScrWriteFlag(4,53,&d);
if(&d.obj != NULL) { Obj803DFCB0 *ref = (Obj803DFCB0 *)d.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
e.obj=NULL; e.value.i=0; e.type=0;
ScrWriteFlag(4,54,&e);
if(&e.obj != NULL) { Obj803DFCB0 *ref = (Obj803DFCB0 *)e.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
f.obj=NULL; f.value.i=0; f.type=0;
ScrWriteFlag(4,55,&f);
if(&f.obj != NULL) { Obj803DFCB0 *ref = (Obj803DFCB0 *)f.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
}

#define FREE_VAR(v) if (&v.obj != NULL) { obj = (Obj803DFCB0 *)v.obj; if (obj != NULL && --obj->f8 == 0) IzFree(obj, 0); }

#undef FREE_VAR

M2C_UNK fn_800EC560(s32 arg0);

s32 fn_800EC5AC(s32 arg0);

s32 fn_800EC5D0(s32 arg0);

void fn_800EC5FC(s32 arg0, s32 arg1, s32 arg2);

void fn_800EC740(s32 arg0, s32 arg1);

s32 fn_800EC864(s32 arg0, s32 arg1);

void * fn_800EC918(s32);

void fn_800ED184(u8 *arg0, s32 arg1, s32 arg2, u8 arg3);

s32 fn_800EE138(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);

void fn_800EE2A0(u8 *arg0, u32 arg1, void *arg2);

} /* extern "C" */
