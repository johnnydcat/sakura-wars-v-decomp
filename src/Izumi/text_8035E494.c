/* Functions from 0x8035E494 to 0x8035EFEC, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
#include "cls/S8035F118.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035E844_arg1 T_fn_8035E844_arg1;
typedef struct T_fn_8035E898_arg1 T_fn_8035E898_arg1;
typedef struct T_fn_8035E924_arg1 T_fn_8035E924_arg1;
typedef struct T_fn_8035E93C_arg1 T_fn_8035E93C_arg1;
typedef struct T_fn_8035E954_arg1 T_fn_8035E954_arg1;
typedef struct T_fn_8035E7B8_arg1 T_fn_8035E7B8_arg1;
typedef struct T_fn_8035E7B8_arg2 T_fn_8035E7B8_arg2;
#define T_fn_8035E844_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8035E844_arg1 { T_fn_8035E844_arg1_MEMBERS };
#define T_fn_8035E898_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8035E898_arg1 { T_fn_8035E898_arg1_MEMBERS };
#define T_fn_8035E924_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8035E924_arg1 { T_fn_8035E924_arg1_MEMBERS };
#define T_fn_8035E93C_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8035E93C_arg1 { T_fn_8035E93C_arg1_MEMBERS };
#define T_fn_8035E954_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8035E954_arg1 { T_fn_8035E954_arg1_MEMBERS };
#define T_fn_8035E7B8_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8035E7B8_arg1 { T_fn_8035E7B8_arg1_MEMBERS };
#define T_fn_8035E7B8_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8035E7B8_arg2 { T_fn_8035E7B8_arg2_MEMBERS };

typedef struct CameraVec4 { f32 x, y, z, w; } CameraVec4;

volatile u32 __IPCRegs[8] : 0xCD000000;

M2C_UNK fn_8035F3D4(void *, s32);
M2C_UNK fn_8000D810(void *);

void fn_8035F48C(s32);

s32 fn_8035DF6C(void);

s32 fn_8035DF74(void *arg0);

void *fn_8035E494(Obj804389C0 *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8035EF20(void *, u8 *);
    s32 fn_803A1360(void *, s32);
    extern void *lbl_804389C0[8];

    fn_8035F2E4(arg0, 0);
    arg0->f10 = ((u8 *)lbl_804389C0);
    fn_8035EF20(arg0, ((u8 *)lbl_804389C0));
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    if (fn_803A1360((u8 *) arg0 + 0x3C, 0) == 0) {
        arg0->f4 |= 0x40000000;
        fn_8036A57C(3, 0x4B);
        return arg0;
    }
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *fn_8035E538(Obj804389C0 *arg0, const f32 *arg1, const f32 *arg2, s32 arg3) {
 M2C_UNK fn_8035F2E4(void *,s32);
 M2C_UNK fn_8035EF20(void *,u8 *);
 s32 fn_803A1360(void *,s32);
 extern void *lbl_804389C0[8];
 f32 h,g,f,e,d,c,b,a;
 fn_8035F2E4(arg0,0);
 arg0->f10=((u8 *)lbl_804389C0);
 fn_8035EF20(arg0,((u8 *)lbl_804389C0));
 if(arg0->f4&0x40000000) return arg0;
 if(fn_803A1360((u8*)arg0+0x3C,0)==0) {
 arg0->f4|=0x40000000;
 fn_8036A57C(3,0x4B);
 return arg0;
 }

 arg0->fC0=arg1[0];
 arg0->fC4=arg1[1];
 arg0->fC8=arg1[2];
 arg0->fCC=arg1[3];
 arg0->fD0=arg2[0];
 arg0->fD4=arg2[1];
 arg0->fD8=arg2[2];
 arg0->fDC=arg2[3];
 arg0->fF0=arg3;
 arg0->f1C=0;
 arg0->f4|=0x20000000;
 return arg0;
}

void *fn_8035E644(void *arg0, s32 arg1) {
 extern void *lbl_804389C0[8];
 M2C_UNK fn_8035F2E4(void *,s32);
 M2C_UNK fn_8035EF20(void *,u8 *);
 s32 fn_803A13A4(void *,s32);
 M2C_UNK fn_803A15CC(void *,void *);
 M2C_UNK fn_803A15D4(void *,void *);
 M2C_UNK fn_803A15E0(void *,void *);
 M2C_UNK fn_803A15EC(void *,void *);
 struct Cam {
 u8 pad0[4]; u32 flags; u8 pad8[8]; u8 *unk10;
 u8 pad14[8]; s32 unk1C; s32 unk20; u8 pad24[0x18];
 f32 mtx[0x21]; f32 unkC0[4]; f32 unkD0[4]; f32 unkE0[4]; s32 unkF0;
 } *a=arg0;
 f32 sp8[4]; f32 z; u32 flags;
 fn_8035F2E4(arg0,arg1);
 a->unk10=((u8 *)lbl_804389C0);
 fn_8035EF20(a,((u8 *)lbl_804389C0));
 if(a->flags&0x40000000) return a;
 if(fn_803A13A4(a->mtx,a->unk20)==0) {
 a->flags|=0x40000000; fn_8036A57C(3,0x4B); return a;
 }
 fn_803A15CC(a->unkC0,a->mtx);
 fn_803A15D4(a->unkD0,a->mtx);
 fn_803A15E0(a->unkE0,a->mtx);
 fn_803A15EC(sp8,a->mtx);
 z=-sp8[2];
 a->unk1C=0;
 flags=a->flags;
 a->flags=flags|0x20000000;
 a->unkF0=10430.378f*z;
 return a;
}

void *fn_8035E734(void *arg0, s32 arg1) {
    M2C_UNK fn_803A1454(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_804389C0[8];

    if (arg0 != NULL) {
        ((Obj80438A40 *)arg0)->f10 = ((u8 *)lbl_804389C0);
        if (((s32)((Obj80438A40 *)arg0)->f4) & 0x20000000) {
            fn_803A1454((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035E7B0(void) {

}

void fn_8035E7B4(void) {

}

void fn_8035E7B8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void fn_8035E834(M2C_UNK, void *);
    void fn_8035E888(M2C_UNK, void *);
    void fn_8035E8BC(void *, s32);

    fn_8035E834((M2C_UNK)arg0, arg1);
    fn_8035E888((M2C_UNK)arg0, arg2);
    fn_8035E8BC(arg0, arg3);
}

void fn_8035E814(Obj804389C0 *arg0, f32 farg0, f32 farg1, f32 farg2) {
    arg0->fC0 = farg0;
    arg0->fC4 = farg1;
    arg0->fC8 = farg2;
    arg0->fCC = 1.0f;
    arg0->fF4 = 1;
}

void fn_8035E834(M2C_UNK arg0, void *arg1);
void fn_8035E834(M2C_UNK arg0, void *arg1) {
    void fn_8035E814(Obj804389C0 *, f32, f32, f32);

    fn_8035E814((void *)arg0, ((T_fn_8035E7B8_arg1 *)arg1)->f0, ((T_fn_8035E7B8_arg1 *)arg1)->f4, ((T_fn_8035E7B8_arg1 *)arg1)->f8);
}

void fn_8035E844(const void *arg0, T_fn_8035E844_arg1 *arg1) {
    arg1->f0 = ((Obj804389C0 *)arg0)->fC0;
    arg1->f4 = ((Obj804389C0 *)arg0)->fC4;
    arg1->f8 = ((Obj804389C0 *)arg0)->fC8;
    arg1->fC = ((Obj804389C0 *)arg0)->fCC;
}

void fn_8035E868(Obj804389C0 *arg0, f32 farg0, f32 farg1, f32 farg2) {
    arg0->fD0 = farg0;
    arg0->fD4 = farg1;
    arg0->fD8 = farg2;
    arg0->fDC = 1.0f;
    arg0->fF4 = 1;
}

void fn_8035E888(M2C_UNK arg0, void *arg1);
void fn_8035E888(M2C_UNK arg0, void *arg1) {
    void fn_8035E868(Obj804389C0 *, f32, f32, f32);

    fn_8035E868((void *)arg0, ((T_fn_8035E7B8_arg2 *)arg1)->f0, ((T_fn_8035E7B8_arg2 *)arg1)->f4, ((T_fn_8035E7B8_arg2 *)arg1)->f8);
}

void fn_8035E898(const void *arg0, T_fn_8035E898_arg1 *arg1) {
    arg1->f0 = ((Obj804389C0 *)arg0)->fD0;
    arg1->f4 = ((Obj804389C0 *)arg0)->fD4;
    arg1->f8 = ((Obj804389C0 *)arg0)->fD8;
    arg1->fC = ((Obj804389C0 *)arg0)->fDC;
}

void fn_8035E8BC(void *arg0, s32 arg1);
void fn_8035E8BC(void *arg0, s32 arg1) {
    ((Obj804389C0 *)arg0)->fF0 = arg1;
    ((Obj804389C0 *)arg0)->fF4 = 1;
}

void fn_8035E8CC(Obj804389C0 *arg0, s32 *arg1) {
    *arg1 = arg0->fF0;
}

s32 fn_8035E8D8(Obj804389C0 *arg0) {
    return arg0->fF0;
}

void fn_8035E8E0(Obj804389C0 *arg0, s32 arg1) {
    fn_8035E8BC(arg0, arg0->fF0 + arg1);
}

void fn_8035E8EC(Obj804389C0 *arg0) {
    M2C_UNK fn_803A1010(s32);
    fn_803A1010((s32) arg0 + 0xE0);
    arg0->fF4 = 1;
}

void fn_8035E924(s32 arg0, T_fn_8035E924_arg1 *arg1) {
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);

    fn_8035ECF4(arg0, arg1->f0, arg1->f4, arg1->f8, 1, 0);
}

void fn_8035E93C(s32 arg0, T_fn_8035E93C_arg1 *arg1) {
    M2C_UNK fn_8035ED58(s32, f32, f32, f32, s32, s32);

    fn_8035ED58(arg0, arg1->f0, arg1->f4, arg1->f8, 1, 0);
}

void fn_8035E954(s32 arg0, T_fn_8035E954_arg1 *arg1) {
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);
    fn_8035ECF4(arg0, arg1->f0, arg1->f4, arg1->f8, 0, 1);
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_8035E96C(void *arg0,s32 *arg1) {
M2C_UNK fn_80371EA0(void*,void*,void*);
M2C_UNK fn_803A1018(void*,void*,void*);
M2C_UNK fn_8039F67C(void*,void*,s32);
M2C_UNK fn_8039F828(void*,void*);
M2C_UNK fn_8039E750(void*,void*,void*);
M2C_UNK fn_803A11D0(void*,void*,void*);
f32 matrix[12];
CameraVec4 delta,axis,axis2,rotation,copy,out;
fn_80371EA0(&delta,(u8*)arg0+0xC0,(u8*)arg0+0xD0);
fn_803A1018(&axis,(u8*)arg0+0xE0,&delta);
fn_8039F67C(&rotation,&axis,arg1[0]);
fn_8039F828(matrix,&rotation);
fn_8039E750(&delta,matrix,&delta);
fn_803A1018(&axis2,&delta,&axis);
fn_8039F67C(&rotation,&axis2,arg1[1]);
fn_8039F828(matrix,&rotation);
fn_8039E750(&delta,matrix,&delta);
fn_8035E8E0(arg0,arg1[2]);
fn_803A11D0(&out,(u8*)arg0+0xD0,&delta);
copy=out;
((Obj804389C0 *)arg0)->fC0=copy.x;
((Obj804389C0 *)arg0)->fC4=copy.y;
((Obj804389C0 *)arg0)->fC8=copy.z;
((Obj804389C0 *)arg0)->fCC=copy.w;
((Obj804389C0 *)arg0)->fF4=1;
}

void fn_8035EA8C(void *arg0, s32 arg1) {
    void fn_8035E96C(void *, s32 *);
    s32 sp8[3];

    sp8[0] = arg1;
    sp8[1] = 0;
    sp8[2] = 0;
    fn_8035E96C(arg0, sp8);
}

void fn_8035EAC0(void *arg0, s32 arg1) {
    void fn_8035E96C(void *, s32 *);
    s32 sp8[3];

    sp8[0] = 0;
    sp8[1] = arg1;
    sp8[2] = 0;
    fn_8035E96C(arg0, sp8);
}

void fn_8035EAF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8035EE54();
    M2C_UNK fn_8039E270();

    fn_8035EE54(arg0);
    fn_8039E270(arg1, (s32) arg0 + 0x90);
}

s32 fn_8035EB38(s32 arg0) {
    M2C_UNK fn_8035EE54();
    fn_8035EE54();
    return arg0 + 0x90;
}

s32 fn_8035EB68(void *arg0, void *arg1) {
    f32 fn_8035F118(void *);
    M2C_UNK fn_803A15CC(void *, void *);
    M2C_UNK fn_803A15D4(void *, void *);
    M2C_UNK fn_803A15E0(void *, void *);
    M2C_UNK fn_803A15EC(void *, void *);
    M2C_UNK fn_803A1744(void *, void *);
    struct Cam {
        u8 pad0[4];
        u32 flags;
        u8 pad8[0x34];
        f32 mtx[0x21];
        f32 unkC0[4];
        f32 unkD0[4];
        f32 unkE0[4];
        s32 unkF0;
        s32 unkF4;
    } *a = arg0, *b = arg1;
    f32 sp8[4];
    s32 ret = 0;

    if ((a->flags & 0x20000000) && (b->flags & 0x20000000)) {
        fn_8035F118(b);
        fn_803A1744(a->mtx, b->mtx);
        fn_803A15CC(a->unkC0, a->mtx);
        fn_803A15D4(a->unkD0, a->mtx);
        fn_803A15E0(a->unkE0, a->mtx);
        fn_803A15EC(sp8, a->mtx);
        a->unkF0 = 10430.378f * -sp8[2];
        a->unkF4 = 1;
        ret = 1;
    }
    return ret;
}

s32 fn_8035EC28(Obj804389C0 *arg0, S8035F118 *arg1) {
    f32 fn_8035F118(void *);
    M2C_UNK fn_8035EE54();
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    s32 fn_803A1360(void *, s32);
    M2C_UNK fn_803A1454(void *);
    M2C_UNK fn_803A1458(void *, void *);
    M2C_UNK fn_803A1744(void *, void *);
    u8 sp8[0x30];
    u8 sp38[0x60];
    s32 ret = 0;
    void *p;

    if ((arg0->f4 & 0x20000000) && (arg1->f4 & 0x20000000)) {
        if (fn_803A1360(sp38, 0) == 0) {
            fn_8036A57C(3, 0x4B);
            return 0;
        }
        arg0->fF4 = 1;
        fn_8035EE54(arg0);
        fn_8035F118(arg1);
        fn_803A1744(sp38, (u8 *) arg1 + 0x3C);
        fn_803A1458(sp8, sp38);
        fn_803A1454(sp38);
        p = (u8 *) arg0 + 0x90;
        fn_8039E2A8(p, sp8, p);
        arg0->fF4 = 0;
        ret = 1;
    }
    return ret;
}

#pragma scheduling off /* kept (removing it changes the object): instruction scheduling setting for this code; no C form reproduces it */
M2C_UNK fn_8035ECF4(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2);
M2C_UNK fn_8035ECF4(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2) {
f32 vz,vy,vx;
if(arg1){vx=((Obj804389C0 *)arg0)->fC0;vy=((Obj804389C0 *)arg0)->fC4;vz=((Obj804389C0 *)arg0)->fC8;
vx+=x;vy+=y;vz+=z;
((Obj804389C0 *)arg0)->fC0=vx;((Obj804389C0 *)arg0)->fC4=vy;((Obj804389C0 *)arg0)->fC8=vz;}
if(arg2){vx=((Obj804389C0 *)arg0)->fD0;vz=((Obj804389C0 *)arg0)->fD8;vx+=x;vy=((Obj804389C0 *)arg0)->fD4;vz+=z;y=vy+y;
((Obj804389C0 *)arg0)->fD0=vx;((Obj804389C0 *)arg0)->fD4=y;((Obj804389C0 *)arg0)->fD8=vz;}
((Obj804389C0 *)arg0)->fF4=1;
}
#pragma scheduling reset
M2C_UNK fn_8035ED58(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2);
M2C_UNK fn_8035ED58(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2) {
    extern u8 lbl_804396A0[48];
    M2C_UNK fn_80371F68(void *, s32, s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);
    s32 t[4];
    f32 v[4];
    f32 out[4];
    u8 m[48];

    fn_80371F68(t, arg0 + 0xC0, arg0 + 0xD0);
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = 1.0f;
    fn_8039E270(m, lbl_804396A0);
    fn_8039EA48(m, m, t[0], t[1], t[2]);
    fn_8039E750(out, m, v);
    fn_8035ECF4(arg0, out[0], out[1], out[2], arg1, arg2);
    ((Obj804389C0 *)arg0)->fF4 = 1;
}

/* stripped by the linker: names 0.0f before fn_8035EE54 does, as in the game's pool */
f32 sakens_8035EE54_pool(void) { return 0.0f; }

M2C_UNK fn_8035EE54(void *arg0);
M2C_UNK fn_8035EE54(void *arg0) {
    M2C_UNK fn_803A1458(void *, void *);
    M2C_UNK fn_803A15A0(void *, void *);
    M2C_UNK fn_803A15A8(void *, void *);
    M2C_UNK fn_803A15B4(void *, void *);
    M2C_UNK fn_803A15C0(void *, void *);
    struct Cam {
        u8 pad0[0x3C];
        f32 mtx[0x15];
        f32 unk90[0xC];
        f32 unkC0[4];
        f32 unkD0[4];
        f32 unkE0[4];
        s32 unkF0;
        s32 unkF4;
    } *a = arg0;
    f32 q[4];
    f32 angle;

    if (a->unkF4 != 0) {
        fn_803A15A0(a->mtx, a->unkC0);
        fn_803A15A8(a->mtx, a->unkD0);
        fn_803A15B4(a->mtx, a->unkE0);
        angle = 2.0f * (3.1415927f * (-(f32)a->unkF0 / 65536.0f));
        q[0] = 0.0f;
        q[1] = 0.0f;
        q[3] = 1.0f;
        q[2] = angle;
        fn_803A15C0(a->mtx, q);
        fn_803A1458(a->unk90, a->mtx);
        a->unkF4 = 0;
    }
}

M2C_UNK fn_8035EF20(void *arg0, u8 *arg1);
M2C_UNK fn_8035EF20(void *arg0, u8 *arg1) {
    M2C_UNK fn_803A1358(void *);
    static const f32 pos[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 dir[4] = {0.0f, 0.0f, -1.0f, 0.0f};
    static const f32 up[4] = {0.0f, 1.0f, 0.0f, 0.0f};

    ((Obj804389C0 *)arg0)->f0 = 0x4D414348;
    ((Obj804389C0 *)arg0)->fF4 = 1;
    ((Obj804389C0 *)arg0)->fC0 = pos[0];
    ((Obj804389C0 *)arg0)->fC4 = pos[1];
    ((Obj804389C0 *)arg0)->fC8 = pos[2];
    ((Obj804389C0 *)arg0)->fCC = pos[3];
    ((Obj804389C0 *)arg0)->fD0 = dir[0];
    ((Obj804389C0 *)arg0)->fD4 = dir[1];
    ((Obj804389C0 *)arg0)->fD8 = dir[2];
    ((Obj804389C0 *)arg0)->fDC = dir[3];
    ((Obj804389C0 *)arg0)->fE0 = up[0];
    ((Obj804389C0 *)arg0)->fE4 = up[1];
    ((Obj804389C0 *)arg0)->fE8 = up[2];
    ((Obj804389C0 *)arg0)->fEC = up[3];
    ((Obj804389C0 *)arg0)->fF0 = 0;
    fn_803A1358((u8 *) arg0 + 0x3C);
    ((Obj804389C0 *)arg0)->f4 &= ~0x20000000;
}

f32 fn_8035F118(void *arg0);

M2C_UNK fn_8035F2E4(void *arg0, s32 arg1);

#pragma force_active on
void *lbl_804389C0[8] = {
    0, 0, &fn_8035E734, &fn_8035E7B0,
    &fn_8035E7B4, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};  /* 0x804389C0 size 0x20 */
