/* Functions from 0x800B3900 to 0x800B3FA8, a part of text_800B3900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4D0.h"
/* structs of this unit (struct conversion, hgen) */
/* S800B3BD8: first parameter of fn_800B3BD8 */
#define S800B3BD8_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C;
typedef struct S800B3BD8 { S800B3BD8_MEMBERS } S800B3BD8;
/* S800B3C3C: first parameter of fn_800B3C3C */
#define S800B3C3C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u8 p1C[0x4]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x4]; \
    f32 f30; \
    f32 f34; \
    f32 f38;
typedef struct S800B3C3C { S800B3C3C_MEMBERS } S800B3C3C;
extern void *lbl_803EC3E8[];

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

f32 fn_8039DF20(f32);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" M2C_UNK fn_8039E28C();

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
#pragma cplusplus reset

M2C_UNK fn_8037EDD0(s32,s32,s32);

void * fn_800A736C(void *arg0, s32 arg1);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

void *fn_800B3900(Obj803EC3E8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000D868(void *, s32);

    fn_8000D868(arg0, 0);
    arg0->f20 = arg1;
    arg0->f10 = lbl_803EC3E8;
    arg0->f0 = 0x54434D47;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    arg0->f24 = arg2;
    arg0->f28 = arg3;
    return arg0;
}

void fn_800B3988(Obj803EC3E8 *arg0) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    fn_8037EDD0(arg0->f20, arg0->f24, arg0->f28);
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x08000000);
}

void fn_800B39D0(f32 *arg0, s32 arg1) {
    extern const f32 lbl_80571DB8;
    extern const f32 lbl_80571DBC;
    extern const f32 lbl_80571DC0;
    f32 fn_8036EC88(s32);
    M2C_UNK fn_8036ECB0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECF0(s32, f32 *, f32 *);
    f32 x, y;
    f32 ox, oy;
    f32 sx, sy;
    f32 s;
    f32 a,b;

    fn_8036ECB0(arg1, &x, &y);
    fn_8036ECD0(arg1, &ox, &oy);
    fn_8036ECF0(arg1, &sx, &sy);
    s = fn_8036EC88(arg1);
    x -= ox;
    y -= oy;
    a = sx * s;
    b = -sy * s;
    arg0[0] = a;
    arg0[1] = lbl_80571DB8;
    arg0[2] = lbl_80571DB8;
    arg0[3] = lbl_80571DB8;
    arg0[4] = lbl_80571DB8;
    arg0[5] = b;
    arg0[6] = lbl_80571DB8;
    arg0[7] = lbl_80571DB8;
    arg0[8] = -x;
    arg0[9] = -y;
    arg0[10] = lbl_80571DB8;
    arg0[11] = lbl_80571DC0;
    arg0[12] = lbl_80571DB8;
    arg0[13] = lbl_80571DB8;
    arg0[14] = lbl_80571DBC;
    arg0[15] = lbl_80571DB8;
}

void fn_800B3ACC(f32 *m, s32 arg1) {
    extern const f32 lbl_80571DB8;
    extern const f32 lbl_80571DBC;
    extern const f32 lbl_80571DC0;
    f32 fn_8036EC88(s32);
    M2C_UNK fn_8036ECB0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECF0(s32, f32 *, f32 *);
    f32 x0, y0, x1, y1, w, h;
    f32 sx, sy, s;

    fn_8036ECB0(arg1, &x0, &y0);
    fn_8036ECD0(arg1, &x1, &y1);
    fn_8036ECF0(arg1, &w, &h);
    s = fn_8036EC88(arg1);
    x0 -= x1;
    y0 -= y1;
    sx = w * s;
    sy = -h * s;
    m[0] = lbl_80571DBC / sx;
    m[1] = lbl_80571DB8;
    m[2] = lbl_80571DB8;
    m[3] = lbl_80571DB8;
    m[4] = lbl_80571DB8;
    m[5] = lbl_80571DBC / sy;
    m[6] = lbl_80571DB8;
    m[7] = lbl_80571DB8;
    m[8] = lbl_80571DB8;
    m[9] = lbl_80571DB8;
    m[10] = lbl_80571DB8;
    m[11] = lbl_80571DBC;
    m[12] = -x0 / sx;
    m[13] = -y0 / sy;
    m[14] = lbl_80571DC0;
    m[15] = lbl_80571DB8;
}

void fn_800B3BD8(S800B3BD8 *arg0, void *arg1) {
    arg0->f0 = (f32) M2C_FIELD(arg1, f32 *, 0);
    arg0->f4 = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    arg0->f8 = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    arg0->fC = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    arg0->f10 = (f32) M2C_FIELD(arg1, f32 *, 4);
    arg0->f14 = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    arg0->f18 = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    arg0->f1C = (f32) M2C_FIELD(arg1, f32 *, 0x34);
    arg0->f20 = (f32) M2C_FIELD(arg1, f32 *, 8);
    arg0->f24 = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    arg0->f28 = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    arg0->f2C = (f32) M2C_FIELD(arg1, f32 *, 0x38);
}

void fn_800B3C3C(void *arg0, void *arg1) {
    ((S800B3C3C *)arg0)->f0 = (f32) M2C_FIELD(arg1, f32 *, 0);
    ((S800B3C3C *)arg0)->f10 = (f32) M2C_FIELD(arg1, f32 *, 4);
    ((S800B3C3C *)arg0)->f20 = (f32) M2C_FIELD(arg1, f32 *, 8);
    ((S800B3C3C *)arg0)->f30 = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    ((S800B3C3C *)arg0)->f4 = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    ((S800B3C3C *)arg0)->f14 = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    ((S800B3C3C *)arg0)->f24 = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    ((S800B3C3C *)arg0)->f34 = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    ((S800B3C3C *)arg0)->f8 = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    ((S800B3C3C *)arg0)->f18 = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    ((S800B3C3C *)arg0)->f28 = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    ((S800B3C3C *)arg0)->f38 = (f32) M2C_FIELD(arg1, f32 *, 0x2C);
}

void fn_800B3CA0(void *arg0,s32 arg1,s32 arg2,void *arg3,void *arg4) {
void fn_8035EAF4(s32,void*);
M2C_UNK fn_8039E28C();
void fn_80293720(void*);
void fn_80346750(void*,void*);
M2C_UNK fn_8036ED10(s32,f32*,f32*);
void fn_80381A0C(void*,void*);
void fn_80346A20(void*,f32,f32,f32);
extern const f32 lbl_80571DBC;
f32 sp200[16],sp1C0[16],sp180[16],sp140[16],sp100[16],spC0[16],sp80[16],sp40[16],sp10[12];
f32 spC,sp8;
fn_8035EAF4(arg2,sp10);
fn_8039E28C(arg0);
fn_80293720(sp40);
fn_80293720(sp180);
fn_80293720(sp1C0);
fn_80293720(sp140);
fn_80293720(sp80);
fn_80293720(spC0);
fn_800B3C3C(sp140,sp10);
fn_800B3C3C(spC0,arg4);
fn_800B3C3C(sp80,arg3);
fn_80346750(sp140,sp180);
fn_800B39D0(sp200,arg1);
fn_800B3ACC(sp1C0,arg1);
fn_8036ED10(arg1,&spC,&sp8);
fn_80293720(sp100);
fn_80381A0C(sp100,sp180);
fn_80381A0C(sp100,sp1C0);
fn_80346A20(sp40,spC,sp8,lbl_80571DBC);
fn_80381A0C(sp100,sp40);
fn_80381A0C(sp100,spC0);
fn_80346A20(sp40,lbl_80571DBC/spC,lbl_80571DBC/sp8,lbl_80571DBC);
fn_80381A0C(sp100,sp40);
fn_80381A0C(sp100,sp200);
fn_80381A0C(sp100,sp140);
fn_80381A0C(sp100,sp80);
fn_800B3BD8(arg0,sp100);
}

void fn_800B3E2C(void *arg0, s32 arg1) {
    M2C_UNK fn_8036EB8C(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    extern void *lbl_805709A0;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 var_r31;

    var_r31 = arg1;
    if (arg1 == 0) {
        var_r31 = M2C_FIELD(lbl_805709A0, s32 *, 0x28);
    }
    fn_8036EB8C(var_r31, &sp1C, &sp18);
    fn_8036ED10(var_r31, &sp14, &sp10);
    fn_8036ECD0(var_r31, &spC, &sp8);
    M2C_FIELD(arg0, f32 *, 0) = (f32) -spC;
    M2C_FIELD(arg0, f32 *, 4) = (f32) -sp8;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (-spC + (sp1C / sp14));
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (-sp8 + (sp18 / sp10));
}

void fn_800B3EF0(Obj803EC3E8 *arg0, f32 farg0, f32 farg1, f32 farg2) {
    f64 fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    f32 fn_8039DF20(f32);
    extern const f32 lbl_80571DC4;

    M2C_FIELD(arg0, s32 *, 4) = fn_80381544(lbl_80571DC4 * (f32) fn_8022457C(farg0, farg2));
    arg0->f0 = -fn_80381544(lbl_80571DC4 * (f32) fn_8022457C(farg1, fn_8039DF20(farg0 * farg0 + farg2 * farg2)));
    arg0->f8 = 0;
}

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

/* .data 803EC3E8-803EC3F8 */
void *lbl_803EC3E8[4] = {
    0, 0, &fn_800A736C, &fn_800B3988
};

/* .sdata2 80571DB8-80571DC8 */
const f32 lbl_80571DB8 = 0.0f;
const f32 lbl_80571DBC = 1.0f;
const f32 lbl_80571DC0 = -1.0f;
const f32 lbl_80571DC4 = 10430.3779f;
