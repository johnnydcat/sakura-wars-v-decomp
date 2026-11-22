/* Functions from 0x80029178 to 0x800299FC, a part of text_80028CB8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E53E0_f2C: object pointed to by Obj803E53E0.f2C (pointee struct, s52) */
#define Obj803E53E0_f2C_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct Obj803E53E0_f2C { Obj803E53E0_f2C_MEMBERS } Obj803E53E0_f2C;
/* Obj803E53E0: vtable lbl_803E53E0 (auto/text_80029178.c); ctor/dtor fn_80029178; alloc size 0x70 */
#define Obj803E53E0_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x24]; \
    struct Obj803E53E0_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E53E0 { Obj803E53E0_MEMBERS } Obj803E53E0;
extern u8 lbl_803B7AF8[];
extern u8 lbl_803B7B08[];

extern void *lbl_803E53E0[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C"

extern 
struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};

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
typedef struct { u8 pad[0x30]; Vec4_80048EF0 unk30; Vec4_80048EF0 unk40; } Obj800293D0;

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

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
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

void fn_80022C44(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

void fn_800233D8(void);

M2C_UNK fn_80029178(Obj803E53E0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    M2C_UNK fn_8039E28C();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E53E0;
    arg0->f38 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f30 = 0.0f;
    arg0->f3C = 1.0f;
    fn_8039E28C((u8 *)arg0 + 0x40);
    return (M2C_UNK)arg0;
}

void *fn_800291D4(void *arg0, s32 arg1) {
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

void fn_8002922C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80029178(Obj803E53E0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_80029178(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002928C(void) {
    return 0x264;
}

void fn_80029294(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_800292A4(Obj803E53E0 *arg0,s32 arg1) {
 void fn_800293D0(Obj803E53E0 *);
 void fn_800294B4(Obj803E53E0 *);
 void fn_800295E8(Obj803E53E0 *);
 void fn_8002970C(Obj803E53E0 *,s32);
 M2C_UNK fn_8039E338(s32,s32,s32);
 M2C_UNK fn_8039E2A8(s32,s32,void *);
 u32 x=*(u32 *)arg0->f2C;
 s32 type=ABDA_SWAP32(x);
 switch(type) {
 case 0:
 fn_800293D0(arg0);
 fn_8039E338(arg1,arg1,(s32)arg0+0x30);
 fn_8039E2A8(arg1,arg1,(u8*)arg0+0x40);
 break;
 case 1:
 fn_800294B4(arg0);
 fn_8039E338(arg1,arg1,(s32)arg0+0x30);
 fn_8039E2A8(arg1,arg1,(u8*)arg0+0x40);
 break;
 case 2:
 fn_800295E8(arg0);
 fn_8039E338(arg1,arg1,(s32)arg0+0x30);
 fn_8039E2A8(arg1,arg1,(u8*)arg0+0x40);
 break;
 case 3: fn_8002970C(arg0,arg1); break;
 }
}

void fn_80029390(Obj803E53E0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800293D0(Obj803E53E0 *arg0);

void fn_800293D0(Obj803E53E0 *arg0) {
 M2C_UNK fn_8035E844(s32,f32*);
 M2C_UNK fn_8035E898(s32,void*);
 void fn_803A12B0(void*,void*,f32);
 void fn_8039E9C0(void*,void*,s32);
 s32 fn_80029930(void*,void*,void*,void*);
 extern s32 lbl_805709A0;
 void fn_803A1100(s32,s32);
 M2C_UNK fn_803A11D0();
 M2C_UNK fn_8039E28C();
 
 f32 sp30[4], sp20[4], sp10[4];
 u32 u;
 f32 v;
 fn_8035E844(M2C_FIELD(lbl_805709A0,s32*,0x24),sp30);
 fn_8035E898(M2C_FIELD(lbl_805709A0,s32*,0x24),sp20);
 fn_803A1240(sp10,sp20,sp30);
 fn_803A1100((s32)sp10,(s32)sp10);
 v=arg0->f2C->f4;
 u=__lwbrx(&v,0);
 fn_803A12B0(sp10,sp10,*(f32*)&u);
 fn_803A11D0(&((Obj800293D0*)arg0)->unk30,sp30,sp10);
 fn_8039E28C(&((Obj800293D0*)arg0)->unk40);
 fn_803A1100((s32)sp10,(s32)sp10);
 if(fn_80029930(arg0,&((Obj800293D0*)arg0)->unk40,lbl_803B7AF8,sp10)==0)
 fn_8039E9C0(&((Obj800293D0*)arg0)->unk40,&((Obj800293D0*)arg0)->unk40,0x8000);
}

void fn_800294B4(Obj803E53E0 *arg0);

void fn_800294B4(Obj803E53E0 *arg0) {
 M2C_UNK fn_8035E844(s32,f32*);
 void fn_803A12B0(void*,void*,f32);
 void fn_8039E9C0(void*,void*,s32);
 s32 fn_80029930(void*,void*,void*,void*);
 extern s32 lbl_805709A0;
 void fn_803A1100(s32,s32);
 M2C_UNK fn_803A11D0();
 M2C_UNK fn_8039E28C();

 f32 sp48[4], sp38[4], sp28[4];
 f32 *p;
u32 swap;
 u32 u3; f32 v3; u32 u2; f32 v2; u32 u1; f32 v1; u32 u0; f32 v0;
 f32 z,y,x;
 fn_8035E844(M2C_FIELD(lbl_805709A0,s32*,0x24),sp48);
 p=(f32 *)arg0->f2C;
 v1=p[4]; swap=__lwbrx(&v1,0); u1=swap; z=*(f32 *)&u1;
 v2=p[3]; swap=__lwbrx(&v2,0); u2=swap; y=*(f32 *)&u2;
 v3=p[2]; u3=__lwbrx(&v3,0); x=*(f32 *)&u3;
 sp38[0]=x; sp38[1]=y; sp38[2]=z; sp38[3]=1.0f;
 fn_803A1240(sp28,sp38,sp48);
 fn_803A1100((s32)sp28,(s32)sp28);
 v0=((f32 *)arg0->f2C)[1]; u0=__lwbrx(&v0,0);
 fn_803A12B0(sp28,sp28,*(f32 *)&u0);
 fn_803A11D0(&((Obj800293D0*)arg0)->unk30,sp48,sp28);
 fn_8039E28C(&((Obj800293D0*)arg0)->unk40);
 fn_803A1100((s32)sp28,(s32)sp28);
 if(fn_80029930(arg0,&((Obj800293D0*)arg0)->unk40,lbl_803B7B08,sp28)==0)
 fn_8039E9C0(&((Obj800293D0*)arg0)->unk40,&((Obj800293D0*)arg0)->unk40,0x8000);
}

#pragma global_optimizer reset
void fn_800295E8(Obj803E53E0 *arg0);

void fn_800295E8(Obj803E53E0 *arg0) {
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_803A11D0();
    extern s32 lbl_805709A0;
    
    f32 sp40[4];
    f32 sp30[4];
    Obj803E53E0_f2C *data;
    f32 v14;
    f32 v18;

    data = arg0->f2C;
    v14 = SwapF32p_8004747C(&data->f14);
    v18 = SwapF32p_8004747C(&data->f18);
    fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), sp40);
    SetVec4_80046DF0(sp30,
        SwapF32p_8004747C(&arg0->f2C->f8),
        SwapF32p_8004747C(&arg0->f2C->fC),
        SwapF32p_8004747C(&arg0->f2C->f10),
        1.0f);
    fn_803A11D0((u8 *) arg0 + 0x30, sp40, sp30);
    if (arg0->f34 >= v18) {
        arg0->f34 = v18;
    }
    if (arg0->f34 <= v14) {
        arg0->f34 = v14;
    }
}

void fn_8002970C(Obj803E53E0 *arg0, s32 arg1);

void fn_8002970C(Obj803E53E0 *arg0, s32 arg1) {
 M2C_UNK fn_8035E844(s32,f32*);
 M2C_UNK fn_8035E898(s32,void*);
 void fn_803A12B0(void*,void*,f32);
 void fn_803A1100(s32,s32);
 M2C_UNK fn_803A11D0();
 M2C_UNK fn_8039E528(f32 *,void *);
 M2C_UNK fn_8035EAF4();
 M2C_UNK fn_8039E508();
 M2C_UNK fn_8039EBA8();
 M2C_UNK fn_8039EBD0();
 M2C_UNK fn_8039E544();
 M2C_UNK fn_803A1018();
 extern s32 lbl_805709A0;
 u8 spE0[0x30];
 Vec4_80048EF0 spD0, spC0, spB0, spA0, sp90, sp80, sp70, sp60, sp50, sp40, sp30, sp20, sp10;
 u32 u;
 f32 v;
 fn_8035E844(M2C_FIELD(lbl_805709A0,s32*,0x24),(f32*)&sp90);
 fn_8035E898(M2C_FIELD(lbl_805709A0,s32*,0x24),&sp70);
 fn_8039E528((f32 *)&spD0,(void *)arg1);
 fn_803A1240(&sp80,&sp70,&sp90);
 fn_803A1100((s32)&sp80,(s32)&sp80);
 v=arg0->f2C->f4;
 u=__lwbrx(&v,0);
 fn_803A12B0(&sp80,&sp80,*(f32*)&u);
 fn_803A11D0(&sp30,&sp90,&sp80);
 sp50=sp30;
 fn_803A11D0(&sp20,&sp50,&spD0);
 sp60=sp20;
 spD0.x=sp60.x;spD0.y=sp60.y;spD0.z=sp60.z;spD0.w=sp60.w;
 fn_8035EAF4(M2C_FIELD((void *)lbl_805709A0,void **,0x24),spE0);
 fn_8039E508(spE0,spE0);
 fn_8039EBA8(&spB0,spE0,1);
 fn_803A1100((s32)&spB0,(s32)&spB0);
 fn_803A1240(&sp10,M2C_FIELD((void *)lbl_805709A0,u8 **,0x24)+0xC0,&spD0);
 sp40=sp10;
 spC0.x=sp40.x;spC0.y=sp40.y;spC0.z=sp40.z;spC0.w=sp40.w;
 fn_803A1100((s32)&spC0,(s32)&spC0);
 fn_803A1018(&spA0,&spB0,&spC0);
 fn_803A1100((s32)&spA0,(s32)&spA0);
 fn_8039EBD0(arg1,0,&spA0);
 fn_8039EBD0(arg1,1,&spB0);
 fn_8039EBD0(arg1,2,&spC0);
 fn_8039E544(arg1,&spD0);
 fn_8039E544(arg1,&spD0);
}

s32 fn_80029930(void *arg0,void *arg1,void *arg2,void *arg3);

s32 fn_80029930(void *arg0,void *arg1,void *arg2,void *arg3) {
M2C_UNK fn_803A1018(); f32 fn_803A10FC(void *,void *);
f32 fn_8039DF20(f32); M2C_UNK fn_8039E28C(); M2C_UNK fn_8039F828();

f32 q[4]; f32 v[3]; f32 scale;
fn_803A1018(v,arg2,arg3);
scale=fn_8039DF20(2.0f*(1.0f+fn_803A10FC(arg2,arg3)));
if(scale<0.00999999978f) { fn_8039E28C(arg1); return 0; }
q[0]=v[0]/scale; q[1]=v[1]/scale; q[2]=v[2]/scale; q[3]=scale/2.0f;
fn_8039F828(arg1,q); return 1;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E53E0-0x803E5420 */

void *lbl_803E53E0[16] = {
    0, 0, &fn_800291D4, &fn_80029294,
    &fn_800292A4, &fn_80022C44, &fn_80029390, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7AF8-0x803B7B18 */
__declspec(section ".rodata") u8 lbl_803B7AF8[0x10] =
    "\0\0\0\0\0\0\0\0?\200";
__declspec(section ".rodata") u8 lbl_803B7B08[0x10] =
    "\0\0\0\0\0\0\0\0?\200";
