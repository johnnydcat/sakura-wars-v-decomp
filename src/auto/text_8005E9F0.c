/* Functions from 0x8005E9F0 to 0x8005F184, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern u8 lbl_803B7BA8[];
extern void *lbl_803E6F38[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);

M2C_UNK fn_8039E28C(void*);

void fn_8039EA04(void*,void*,s32);

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtabl

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

void *fn_8005E9F0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = (void *) lbl_803E6F38;
    return arg0;
}

void *fn_8005EA2C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005EA84(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8005E9F0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8005E9F0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005EAE4(void) {
    return 0x96;
}

void fn_8005EAEC(void *arg0, void *arg1) {
    void fn_8005EB34(void *, void *);
    void fn_8005EDB0(void *, void *);
    void fn_8005EF70(void *, void *);
    extern s32 lbl_805709A0;
    u32 raw;
    s32 type;

    if (M2C_FIELD(lbl_805709A0, s32 *, 0x24) != 0) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0);
        type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
        if (type == 0) {
            fn_8005EB34(arg0, arg1);
        } else if (type == 1) {
            fn_8005EDB0(arg0, arg1);
        } else {
            fn_8005EF70(arg0, arg1);
        }
    }
}

void fn_8005EB34(void *arg0, void *arg1);
void fn_8005EB34(void *arg0, void *arg1) {
M2C_UNK fn_8039E2A8();
M2C_UNK fn_8039E414();
M2C_UNK fn_8039E528(f32 *,void *);
M2C_UNK fn_8039E544();
M2C_UNK fn_8039E750();
void fn_8039E9C0(void*,void*,s32);
void fn_803A1100(s32,s32);
void fn_803A12B0(void *,void *,f32);
s32 fn_8005ECE4(void *, void *, void *, void *);

extern s32 lbl_805709A0;

u8 spB0[0x30];
u8 sp80[0x30];
Vec4_80048EF0 sp70, sp60, sp50, sp40, sp30, sp20, sp10;
f32 scale;
fn_8039E528((f32 *)&sp70, arg1);
fn_803A1240(&sp20, M2C_FIELD((void *)lbl_805709A0, u8 **, 0x24) + 0xC0, &sp70);
sp40 = sp20;
sp60.x = sp40.x;
sp60.y = sp40.y;
sp60.z = sp40.z;
sp60.w = sp40.w;
fn_8039E414(spB0, arg1);
fn_8039E750(&sp50, spB0, &sp60);
fn_803A1100((s32)&sp50, (s32)&sp50);
if (fn_8005ECE4(arg0, sp80, lbl_803B7BA8, &sp50) == 0) {
fn_8039E9C0(sp80, sp80, 0x8000);
}
fn_8039E2A8(arg1, arg1, sp80);
scale = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4));
if (0.0f != scale) {
fn_803A1100((s32)&sp60, (s32)&sp60);
fn_803A12B0(&sp10, &sp60, scale);
sp30 = sp10;
sp70.x += sp30.x;
sp70.y += sp30.y;
sp70.z += sp30.z;
fn_8039E544(arg1, &sp70);
}
}

s32 fn_8005ECE4(void *arg0, void *arg1, void *arg2, void *arg3);
s32 fn_8005ECE4(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_803A1018();
    f32 fn_803A10FC(void *, void *);
    f32 fn_8039DF20(f32);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_8039F828();
    
    f32 v[3];
    f32 q[4];
    f32 scale;

    fn_803A1018(v, arg2, arg3);
    scale = fn_8039DF20(2.0f * (1.0f + fn_803A10FC(arg2, arg3)));
    if (scale < 0.01f) {
        fn_8039E28C(arg1);
        return 0;
    }
    q[0] = v[0] / scale;
    q[1] = v[1] / scale;
    q[2] = v[2] / scale;
    q[3] = 0.5f * scale;
    fn_8039F828(arg1, q);
    return 1;
}

void fn_8005EDB0(void *arg0, void *arg1);
void fn_8005EDB0(void *arg0, void *arg1) {
M2C_UNK fn_8039E528(f32 *,void *);
M2C_UNK fn_8035EAF4();
M2C_UNK fn_8039E508();
M2C_UNK fn_8039EBA8();
M2C_UNK fn_8039EBD0();
M2C_UNK fn_8039E544();
M2C_UNK fn_803A1018();
void fn_803A1100(s32,s32);
void fn_803A12B0(void *,void *,f32);
extern s32 lbl_805709A0;

u8 sp90[0x30];
Vec4_80048EF0 sp80,sp70,sp60,sp50,sp40,sp30,sp20,sp10;
f32 scale;
fn_8039E528((f32 *)&sp80,arg1);
fn_8035EAF4(M2C_FIELD((void *)lbl_805709A0,void **,0x24),sp90);
fn_8039E508(sp90,sp90);
fn_8039EBA8(&sp60,sp90,1);
fn_803A1100((s32)&sp60,(s32)&sp60);
fn_803A1240(&sp20,M2C_FIELD((void *)lbl_805709A0,u8 **,0x24)+0xC0,&sp80);
sp40=sp20;
sp70.x=sp40.x;sp70.y=sp40.y;sp70.z=sp40.z;sp70.w=sp40.w;
fn_803A1100((s32)&sp70,(s32)&sp70);
fn_803A1018(&sp50,&sp60,&sp70);
fn_803A1100((s32)&sp50,(s32)&sp50);
fn_8039EBD0(arg1,0,&sp50);
fn_8039EBD0(arg1,1,&sp60);
fn_8039EBD0(arg1,2,&sp70);
fn_8039E544(arg1,&sp80);
scale=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4));
if(0.0f!=scale) {
fn_803A12B0(&sp10,&sp70,scale);
sp30=sp10;
sp80.x+=sp30.x;sp80.y+=sp30.y;sp80.z+=sp30.z;
fn_8039E544(arg1,&sp80);
}
}

void fn_8005EF70(void *arg0, void *arg1);
void fn_8005EF70(void *arg0, void *arg1) {
M2C_UNK fn_8039E414();
M2C_UNK fn_8039E528(f32 *,void *);
M2C_UNK fn_8039E544();
M2C_UNK fn_8039E750();
void fn_8039E97C(void*,void*,s32);
void fn_8039E9C0(void*,void*,s32);
void fn_8039EA04(void*,void*,s32);
void fn_803A1100(s32,s32);
void fn_803A12B0(void *,void *,f32);
f64 fn_8022457C(f32,f32);
s32 fn_80381544(f32);
extern s32 lbl_805709A0;

u8 sp80[0x30];
Vec4_80048EF0 sp70,sp60,sp50,sp40,sp30,sp20,sp10;
f32 scale;
u32 n;
s32 axis,angle;
f32 x,y;
void *p;
fn_8039E414(sp80);
fn_8039E528((f32 *)&sp50,arg1);
fn_803A1240(&sp20,M2C_FIELD((void *)lbl_805709A0,u8 **,0x24)+0xC0,&sp50);
sp40=sp20;
sp70.x=sp40.x; sp70.y=sp40.y; sp70.z=sp40.z; sp70.w=sp40.w;
fn_8039E750(&sp60,sp80,&sp70);
p=M2C_FIELD(arg0,void **,0x2C);
scale=SwapF32p_8004747C(&M2C_FIELD(p,f32 *,4));
n=M2C_FIELD(p,u32 *,8);
axis=__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7);
if(axis==0) { y=sp60.z; x=sp60.y; angle=fn_80381544(10430.378f*(f32)fn_8022457C(x,y)); fn_8039E97C(arg1,arg1,-angle); }
else if(axis==1) { y=sp60.z; x=sp60.x; fn_8039E9C0(arg1,arg1,fn_80381544(10430.378f*(f32)fn_8022457C(x,y))); }
else { y=sp60.x; x=sp60.y; fn_8039EA04(arg1,arg1,fn_80381544(10430.378f*(f32)fn_8022457C(x,y))); }
if(0.0f!=scale) {
fn_803A1100((s32)&sp70,(s32)&sp70);
fn_803A12B0(&sp10,&sp70,scale);
sp30=sp10;
sp50.x+=sp30.x;sp50.y+=sp30.y;sp50.z+=sp30.z;
fn_8039E544(arg1,&sp50);
}
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6F38-0x803E6F78 */
void *lbl_803E6F38[16] = {
    0, 0, &fn_8005EA2C, &fn_80022C3C,
    &fn_8005EAEC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7BA8-0x803B7BB8 */
__declspec(section ".rodata") u8 lbl_803B7BA8[0x10] =
    "\0\0\0\0\0\0\0\0?\200";
