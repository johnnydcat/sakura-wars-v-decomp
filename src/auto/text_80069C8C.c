/* Functions from 0x80069C8C to 0x8006A228, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E7560: vtable lbl_803E7560 (auto/text_80069C8C.c); ctor/dtor fn_80069C8C */
#define Obj803E7560_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    s32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40;
typedef struct Obj803E7560 { Obj803E7560_MEMBERS } Obj803E7560;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_fn_80069D28_arg1 T_fn_80069D28_arg1;
typedef struct T_fn_8006A040_arg2 T_fn_8006A040_arg2;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0xC]; \
    u32 f20;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_fn_80069D28_arg1_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_80069D28_arg1 { T_fn_80069D28_arg1_MEMBERS };
#define T_fn_8006A040_arg2_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_8006A040_arg2 { T_fn_8006A040_arg2_MEMBERS };
extern void *lbl_803E7560[4];
extern const f32 lbl_805717E4[1];
extern const f32 lbl_805717E8[1];

    M2C_UNK fn_8035EB38();

    M2C_UNK fn_8039E5C8();
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);

M2C_UNK fn_803A1240(void*,void*,void*);

M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;
M2C_UNK fn_80069D28(Obj803E7560 *, s32, s32);

extern s32 lbl_8056FDA0;

f32 fn_8037F7C4(void *);

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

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

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void * fn_8006723C(void *arg0, s32 arg1);

void fn_80069C8C(Obj803E7560 *arg0) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803E7560;
    arg0->f0 = 0x53564447;
    arg0->f1C = 0.0f;
    arg0->f18 = 0.0f;
    arg0->f14 = 0.0f;
    arg0->f20 = 1.0f;
    arg0->f2C = 0.0f;
    arg0->f28 = 0.0f;
    arg0->f24 = 0.0f;
    arg0->f30 = 1.0f;
    arg0->f38 = 20.0f;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f34 = 0xFF0000FF;
}
/* float constants named at their pool position */
const f32 lbl_805717E4[1] = {2.0f};
const f32 lbl_805717E8[1] = {182.04444885253906f};

void fn_80069CFC(Obj803E7560 *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80069D28(Obj803E7560 *, s32, s32);
    s32 temp5;
    s32 temp4;

    temp5 = arg0->f40;
    temp5 = temp5 != 0 ? temp5 : *(s32 *)&lbl_805709A0;
    temp4 = arg0->f3C;
    temp4 = temp4 != 0 ? temp4 : *(s32 *)&lbl_805709A0;
    fn_80069D28(arg0, temp4, temp5);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK fn_80069D28(Obj803E7560 *arg0, s32 arg1, s32 arg2) {
 extern s32 lbl_805709A0;
 s32 fn_8035EB38(s32);
 M2C_UNK fn_80362BB0(void *);
 M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_8039E750();
 M2C_UNK fn_8039E414();
 M2C_UNK fn_8039E5C8();
 M2C_UNK fn_803A11D0();
 M2C_UNK fn_80362950(void *);
 M2C_UNK fn_80362968(void *);
 s32 fn_80362980(void *);
 M2C_UNK fn_8036D4B0(void *,void *,s32,f32);
 M2C_UNK fn_8036D84C(void *,s32);
 M2C_UNK fn_80371F58(void *,void *);
 M2C_UNK fn_8039E338(s32,s32,s32);
 M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
 u8 matrix[0x30];
 f32 box[9];
 Vec4_80048EF0 offset, pos, end, delta;
 s32 angles[4];
 Vec4_80048EF0 copy, sum, diff;
 u32 flag;
 s32 model2, oldCtx;
 u32 oldColor;
 s32 color, flag2, model1, ctx, ctx2, m;
 model1=((T_fn_80069D28_arg1 *)arg1)->f24;
 model2=((S80362BB0 *)arg2)->f24;
 if(!model1 || !model2) return;
 oldCtx=lbl_805709A0; lbl_805709A0=arg2;
 flag=(((S80362BB0_f120 *)((S80362BB0 *)arg2)->f120)->f10>>11)&1;
 fn_80362BB0((void*)arg2);
 fn_8035E06C(((s32)((S80362BB0 *)arg2)->f120),-0x801,0);
 oldColor=((S80362BB0_f120 *)((S80362BB0 *)lbl_805709A0)->f120)->f20;
 fn_8039E750(&offset,fn_8035EB38(model1),(u8*)arg0+0x14);
 fn_8039E414(matrix,fn_8035EB38(model2));
 fn_8039E750(&offset,matrix,&offset);
 pos.x=arg0->f24; pos.y=arg0->f28;
 pos.z=arg0->f2C; pos.w=arg0->f30;
 if(arg0->f4&1) fn_8039E5C8(&pos,fn_8035EB38(model2),&pos);
 fn_803A11D0(&sum,&pos,&offset);
 copy=sum; end.x=copy.x;end.y=copy.y;end.z=copy.z;end.w=copy.w;
 if(fn_80362950((void*)lbl_805709A0)) {
 fn_8039E28C((void*)fn_80362980((void*)lbl_805709A0));
 ctx=lbl_805709A0;color=arg0->f34;
 fn_80362BB0((void*)ctx);((S80362BB0_f120 *)((S80362BB0 *)ctx)->f120)->f20=color;
 fn_8036D4B0(&pos,&end,0,arg0->f38);
 if(arg0->f4&1) {
 flag2=(((S80362BB0_f120 *)((S80362BB0 *)arg2)->f120)->f10>>9)&1;
 fn_80362BB0((void*)arg2);
 fn_8035E06C(((s32)((S80362BB0 *)arg2)->f120),-1,0x200);
 fn_803A1240(&diff,(void*)(model2+0xC0),&pos);
 delta=diff; fn_80371F58(angles,&delta);
 m=fn_80362980((void*)lbl_805709A0);fn_8039E338(m,m,(s32)&pos);
 m=fn_80362980((void*)lbl_805709A0);fn_8039EA48(m,m,angles[0],angles[1],angles[2]);
 box[0]=-arg0->f38;box[1]=-arg0->f38;box[2]=-arg0->f38;box[3]=1.0f;
 box[4]=arg0->f38;box[5]=arg0->f38;box[6]=arg0->f38;box[7]=1.0f;
 *(u32*)&box[8]=0xFFC86400;
 fn_8036D84C(box,0);
 fn_80362BB0((void*)arg2);
 m=((s32)((S80362BB0 *)arg2)->f120);
 if(flag2)fn_8035E06C(m,-1,0x200);
 else fn_8035E06C(m,-0x201,0);
 }
 fn_80362968((void*)lbl_805709A0);
 }
 ctx2=lbl_805709A0;fn_80362BB0((void*)ctx2);((S80362BB0_f120 *)((S80362BB0 *)ctx2)->f120)->f20=oldColor;
 fn_80362BB0((void*)arg2);
 m=((s32)((S80362BB0 *)arg2)->f120);
 if(flag)fn_8035E06C(m,-1,0x800);
 else fn_8035E06C(m,-0x801,0);
 lbl_805709A0=oldCtx;
}
#pragma global_optimizer reset

void fn_8006A028(Obj803E7560 *arg0, s32 arg1) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_8006A040(void *, s32, s32);
    s32 temp = arg0->f40;

    temp = temp != 0 ? temp : *(s32 *)&lbl_805709A0;
    fn_8006A040(arg0, arg1, temp);
}

M2C_UNK fn_8006A040(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8006A040(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8035EB38(s32);
    u8 fn_8037F970(void *);
    s32 fn_80381544(f32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E414();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    u8 m58[0x30];
    u8 m28[0x30];
    u8 v18[0x10];
    f32 v[4];
    s32 obj;
    s32 ry;
    f32 t;
    obj = ((T_fn_8006A040_arg2 *)arg2)->f24;
    if (obj != 0) {
    fn_8039E750(v18, fn_8035EB38(obj), (u8 *)arg0 + 0x14);
    switch (fn_8037F970((void *)arg1)) {
    case 1:
        if (M2C_FIELD(arg1, u32 *, 0x54) & 0x20) {
            t = ((f32 (*)(s32, s32))fn_8037F7C4)(arg1, 0);
            v[0] = ((f32 (*)(s32, s32))fn_8037F7C4)(arg1, 1);
            v[1] = t;
            v[2] = 0.0f;
            v[3] = 1.0f;
        } else {
            v[0] = 0.0f;
            v[1] = 0.0f;
            v[2] = 0.0f;
            v[3] = 1.0f;
        }
        break;
    case 2:
        t = ((f32 (*)(s32, s32))fn_8037F7C4)(arg1, 4);
        v[0] = ((f32 (*)(s32, s32))fn_8037F7C4)(arg1, 5);
        v[1] = t;
        v[2] = 0.0f;
        v[3] = 1.0f;
        break;
    default:
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
        break;
    }
    if (0.0f != v[0] || 0.0f != v[1]) {
        fn_8039E28C(m58);
        ry = fn_80381544(lbl_805717E8[0] * (lbl_805717E4[0] * v[0]));
        fn_8039EA48((s32)m58, (s32)m58, fn_80381544(lbl_805717E8[0] * (lbl_805717E4[0] * -v[1])), ry, 0);
        fn_8039E750(v18, m58, v18);
        fn_8039E414(m28, fn_8035EB38(obj));
        fn_8039E750((u8 *)arg0 + 0x14, m28, v18);
    }
    }
}

u8 fn_8037F970(void*);

/* .data 0x803E7560-0x803E7570 */
void *lbl_803E7560[4] = {
    0, 0, &fn_8006723C, &fn_8006A028
};
