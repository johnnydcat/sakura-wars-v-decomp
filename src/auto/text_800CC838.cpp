/* Functions from 0x800CC838 to 0x800CD074, a part of text_800CA060.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj803ECDB8: vtable lbl_803ECDB8 (auto/text_800CC838.cpp); ctor/dtor fn_800CC838, fn_800CC898; alloc size 0x8C; base Obj803DFE00 (as in cls/Obj803ECDB8.h; member types as this unit uses them) */
typedef struct Obj803ECDB8 {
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
    struct Obj803DFE00V *f3C;
    struct Obj803DFE00V *f40;
    s32 f44;
    struct Obj803DFE00V *f48;
    struct Obj803DFE00V *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    struct Obj803DFE00V *f78;
    struct Obj803DFE00V *f7C;
    struct Obj80439350 *f80;
    u8 f84;
    u8 p85[0x3];
    f32 f88;
    u8 p8C[0x14];
    f32 fA0;
    u8 pA4[0x14];
    void *fB8;
    u8 pBC[0xC];
    void *fC8;
    u8 pCC[0x18];
    s32 fE4;
    u8 pE8[0x8];
    u32 fF0;
} Obj803ECDB8;
#include "cpp/Obj803DFE00.hpp"
#include "cls/Obj80438A40.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S800CCE88_mgr: pointer type inferred from use (tinf): fn_800CCE88:mgr */
#define S800CCE88_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct S800CCE88_state *f120;
typedef struct S800CCE88_mgr { S800CCE88_mgr_MEMBERS } S800CCE88_mgr;
/* S800CCE88_state: pointer type inferred from use (tinf): fn_800CCE88:state */
#define S800CCE88_state_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    u8 p44[0x9]; \
    u8 f4D;
typedef struct S800CCE88_state { S800CCE88_state_MEMBERS } S800CCE88_state;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_800CC838_1 T_800CC838_1;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_800CC838_1_MEMBERS \
    u8 p0[0x50]; \
    u64 f50;
struct T_800CC838_1 { T_800CC838_1_MEMBERS };
extern const char lbl_803B9CD8[];
extern const char lbl_803B9CE8[];
extern const char lbl_803B9CFC[];
extern const char lbl_803B9D10[];
extern const char lbl_803B9D28[];
extern const char lbl_803B9D48[];
extern const char lbl_803B9D60[];
extern const char lbl_803B9D78[];
extern const char lbl_803B9D88[];
extern const char lbl_803B9DA0[];
extern const char lbl_803B9DB8[];
extern const char lbl_803B9DCC[];
extern const char lbl_803B9DE0[];
extern const char lbl_803B9DF8[];
extern const char lbl_803B9E10[];
extern const char lbl_803B9E24[];
/* 0x803ECB90..0x803ECBC0: what this file's .data starts with in the game (objects the code here only declares) */

extern s32 lbl_803ECCD8[14];

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

extern M2C_UNK lbl_8043B210[24];

M2C_UNK fn_8039E28C();

M2C_UNK fn_800179FC(s32, void *, ...);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

void OSSleepTicks(u64);
s32 fn_803718D8(void *);

void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_80362980(void *);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern void fn_803ABC64();

extern void fn_803ABC6C();

extern void fn_803ABC74();

extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern void fn_803ABC60();

extern void fn_803ABC78();

s32 lbl_803ECCD8[14] = { (s32)&lbl_803B9CD8, (s32)&lbl_803B9CE8, (s32)&lbl_803B9CFC, (s32)&lbl_803B9D10, (s32)&lbl_803B9D28, (s32)&lbl_803B9D48, (s32)&lbl_803B9D60, (s32)&lbl_803B9D78, (s32)&lbl_803B9D88, (s32)&lbl_803B9DA0, (s32)&lbl_803B9DB8, (s32)&lbl_803B9DCC, (s32)&lbl_803B9DE0, (s32)&lbl_803B9DF8 };

void *fn_800CC838(Obj803ECDB8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800CC904(Obj803ECDB8 *);
    extern M2C_UNK lbl_803ECDB8[14];

    fn_800177E8(arg0, arg1);
    arg0->f38 = arg2;
    arg0->f10 = lbl_803ECDB8;
    fn_800CC904(arg0);
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *fn_800CC898(Obj803ECDB8 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800CC95C(Obj803ECDB8 *, void *);
    extern M2C_UNK lbl_803ECDB8[14];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803ECDB8;
        fn_800CC95C(arg0, lbl_803ECDB8);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800CC904(Obj803ECDB8 *arg0) {
    arg0->f34 = 0;
    arg0->f3C = 0;
    arg0->f48 = 0;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
}

void fn_800CC95C(Obj803ECDB8 *arg0, void *unused) {
u8 *p;
s32 i;
u8 *q;
s32 j;
Obj803DFE00V *obj;
for(i=0,p=(u8*)arg0;i<11;i++,p+=4) {
obj=((Obj803ECDB8 *)p)->f4C;
if(obj) { delete obj; ((Obj803ECDB8 *)p)->f4C=0; }
}
for(j=0,q=(u8*)arg0;j<2;j++,q+=4) {
obj=((Obj803ECDB8 *)q)->f40;
if(obj) { delete obj; ((Obj803ECDB8 *)q)->f40=0; }
}
obj=arg0->f48;
if(obj) { delete obj; arg0->f48=0; }
obj=arg0->f78;
if(obj) { delete obj; arg0->f78=0; }
if(arg0->f80) {
while(!fn_803718D8(arg0->f80))
OSSleepTicks((s64)5*((*(u32*)0x800000F8/4)/1000));
((Obj803DFE00V *)arg0->f80)->m803ABC68();
arg0->f80=0;
}
if(arg0->f3C) {
arg0->f3C->m800074F8(); arg0->f3C=0;
}
if(arg0->f7C) {
arg0->f7C->m800074F8(); arg0->f7C=0;
}
arg0->f4&=0xFFFF0000;
}

typedef struct V_fn_800CCB2C_arg0_f7C {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x40];
    void * f48;
} V_fn_800CCB2C_arg0_f7C;
void fn_800CCB2C(Obj803ECDB8 *arg0) {
extern void *lbl_8043B948[4];
void *p; u32 flags; f32 dt;
void *fn_8001787C(s32); void *fn_8000D760(s32);
void *fn_80370FFC(void*,s32,s32);
M2C_UNK fn_8000CD34(s32,s32,s32);
switch(arg0->f34) {
case -1:
failed:
arg0->f34=-1;
((void (*)(void*))fn_800CC95C)(arg0);
arg0->f4=(arg0->f4&0x7FFFFFFF)|0x40000000;
arg0->f18|=0x0EF08000;
break;
case 0:
if((u32)(arg0->f38-4)<=2 || arg0->f38==13) fn_8000CD34(1,0,0);
if(arg0->f7C) {
arg0->f7C->m800074F8();
arg0->f7C=0;
}
p=fn_8001787C(0x168);
if(p) p=fn_800AEEC0(p,(s32)arg0,(s32)lbl_803B9E10,lbl_803ECCD8[arg0->f38],1,0,0);
arg0->f7C=(Obj803DFE00V *)p;
arg0->f34++;
case 1:
flags=((V_fn_800CCB2C_arg0_f7C *)arg0->f7C)->f4;
if(flags&0x80000000) break;
if(!(flags&0x20000000) || (flags&0x40000000)) {
fn_800179FC((s32)arg0,(void *)lbl_803B9E24); goto failed;
}
arg0->f34++;
case 2:
p=arg0->f80;
if(!p) {
p=fn_8000D760(0x48);
if(p) p=fn_80370FFC(p,(s32)((V_fn_800CCB2C_arg0_f7C *)arg0->f7C)->f48,0);
arg0->f80=(Obj80439350 *)p;
break;
}
if(!fn_803718D8(p)) break;
arg0->f34++;
arg0->f4|=0x8000;
case 10:
arg0->f88=30.0f;
arg0->f84=0;
arg0->f34=11;
case 11:
dt=(f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(arg0->f88>0.0f) {
arg0->f88-=dt;
arg0->f84=(s32)(255.899994f*(1.0f-arg0->f88/30.0f)); break;
}
arg0->f84=255;
case 20:
arg0->f34=20;
if(!(((T_800CC838_1 *)lbl_8043B948[0])->f50&0x200020)) break;
case 30:
arg0->f34=30;
if((u32)(arg0->f38-4)<=2 || arg0->f38==13) fn_8000CD34(2,0,0);
arg0->f88=30.0f;
arg0->f84=255;
arg0->f34++;
case 31:
dt=(f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(arg0->f88>0.0f) {
arg0->f88-=dt;
arg0->f84=(s32)(255.899994f*(arg0->f88/30.0f)); break;
}
arg0->f84=0;
case 40:
arg0->f34=40;
((void (*)(void*))fn_800CC95C)(arg0);
arg0->f4=(arg0->f4&0x7FFFFFFF)|0x20000000;
arg0->f18|=0x0EF08000;
break;
}
}
void fn_800CCE88(Obj803ECDB8 *arg0);
s32 lbl_803ECDB8[14] = { 0x0, 0x0, (s32)fn_800CC898, (s32)fn_803ABC60, (s32)fn_803ABC64, (s32)fn_800CCB2C, (s32)fn_803ABC6C, (s32)fn_800CCE88, (s32)fn_803ABC74, (s32)fn_803ABC78, (s32)fn_803ABC7C, (s32)fn_803ABC80, (s32)fn_803ABC88, (s32)fn_800074F8 };

void fn_800CCE88(Obj803ECDB8 *arg0) {
M2C_UNK fn_8000FC28(); M2C_UNK fn_8000FCF8(); M2C_UNK fn_8000FC40();
M2C_UNK fn_80362950(void *); M2C_UNK fn_80363004(void *); M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(void *,s32,s32);
M2C_UNK fn_80362980(void *); M2C_UNK fn_8039E28C();
M2C_UNK fn_803629A8(void *,s32,s32);
M2C_UNK fn_80362428(void *,s32,s32);
M2C_UNK fn_80363074(void *); M2C_UNK fn_80362968(void *);
extern void *lbl_805709A0;
QuadVertex v[4];
S800CCE88_mgr *mgr; void *state;
u64 saved;
if(arg0->f4&0x8000) {
fn_8000FC28(); fn_8000FCF8();
mgr=(S800CCE88_mgr *)lbl_805709A0;
fn_80362950(mgr); fn_80363004(mgr);
saved=mgr->f120->f42;
fn_80362BB0(mgr);
mgr->f120->f42=0xFFFF;
fn_80362BB0(mgr);
fn_8035E06C(mgr->f120,-1,0x800);
fn_80362980(lbl_805709A0); fn_8039E28C();
fn_803629A8(mgr,(s32)arg0->f80,0);
fn_80362BB0(mgr);
state=mgr->f120;
((S800CCE88_state *)state)->f4D=(((S800CCE88_state *)state)->f4D&0xF8)|1;
QuadVertex_Set(&v[0],0.0f,0.0f,0.0f,0.0f,0.0f,((u32)arg0->f84<<24)|0xFF0000|0xFFFF);
QuadVertex_Set(&v[1],0.0f,480.0f,0.0f,0.0f,1.0f,((u32)arg0->f84<<24)|0xFF0000|0xFFFF);
QuadVertex_Set(&v[2],640.0f,0.0f,0.0f,1.0f,0.0f,((u32)arg0->f84<<24)|0xFF0000|0xFFFF);
QuadVertex_Set(&v[3],640.0f,480.0f,0.0f,1.0f,1.0f,((u32)arg0->f84<<24)|0xFF0000|0xFFFF);
fn_80362428(v,4,1);
fn_80362BB0(mgr);
mgr->f120->f42=saved & 0xFFFFULL;
fn_80363074(mgr); fn_80362968(mgr); fn_8000FC40();
}
}

void fn_800CD034(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800CD074(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_800CD074(obj, arg0);
    }
}

M2C_UNK fn_800CD074(void *arg0, s32 arg1);

/* .rodata 803B9CD8-803B9E38 */
extern const char lbl_803B9CD8[16] = "SYS_EXP_ADV.htx";
extern const char lbl_803B9CE8[18] = "SYS_EXP_ADV_2.htx";
extern const char lbl_803B9CFC[20] = "SYS_EXP_ADVMOVE.htx";
extern const char lbl_803B9D10[24] = "SYS_EXP_ADVMOVE_1st.htx";
extern const char lbl_803B9D28[25] = "SYS_EXP_CAMERA_EVENT.htx";
extern const char lbl_803B9D48[24] = "SYS_EXP_CAMERA_FREE.htx";
extern const char lbl_803B9D60[20] = "SYS_EXP_BACKLOG.htx";
extern const char lbl_803B9D78[16] = "SYS_EXP_SLG.htx";
extern const char lbl_803B9D88[21] = "SYS_EXP_SLGEVENT.htx";
extern const char lbl_803B9DA0[23] = "SYS_EXP_SLGEVENT_2.htx";
extern const char lbl_803B9DB8[17] = "SYS_EXP_LONG.htx";
extern const char lbl_803B9DCC[19] = "SYS_EXP_LONG_2.htx";
extern const char lbl_803B9DE0[21] = "SYS_EXP_LONGMOVE.htx";
extern const char lbl_803B9DF8[22] = "SYS_EXP_EBGVIEWER.htx";
extern const char lbl_803B9E10[19] = "def+IF/EXPLANATION";
extern const char lbl_803B9E24[15] = "Fail Read File";

} /* extern "C" */
