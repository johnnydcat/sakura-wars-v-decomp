/* Functions from 0x8035E494 to 0x8035EFEC, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

typedef struct CameraVec4 { f32 x, y, z, w; } CameraVec4;

volatile u32 __IPCRegs[8] : 0xCD000000;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

M2C_UNK fn_8035F3D4(void *, s32);
M2C_UNK fn_8000D810(void *);

void fn_8035F48C(s32);

s32 fn_8035DF6C(void);

s32 fn_8035DF74(void *arg0);

void *fn_8035E494(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8035EF20(void *, u8 *);
    s32 fn_803A1360(void *, s32);
    extern void *lbl_804389C0[8];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804389C0);
    fn_8035EF20(arg0, ((u8 *)lbl_804389C0));
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803A1360((u8 *) arg0 + 0x3C, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x4B);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8035E538(void *arg0, const f32 *arg1, const f32 *arg2, s32 arg3) {
 M2C_UNK fn_8035F2E4(void *,s32);
 M2C_UNK fn_8035EF20(void *,u8 *);
 s32 fn_803A1360(void *,s32);
 extern void *lbl_804389C0[8];
 f32 h,g,f,e,d,c,b,a;
 fn_8035F2E4(arg0,0);
 M2C_FIELD(arg0,u8**,0x10)=((u8 *)lbl_804389C0);
 fn_8035EF20(arg0,((u8 *)lbl_804389C0));
 if(M2C_FIELD(arg0,u32*,4)&0x40000000) return arg0;
 if(fn_803A1360((u8*)arg0+0x3C,0)==0) {
 M2C_FIELD(arg0,u32*,4)|=0x40000000;
 fn_8036A57C(3,0x4B);
 return arg0;
 }

 M2C_FIELD(arg0,f32*,0xC0)=arg1[0];
 M2C_FIELD(arg0,f32*,0xC4)=arg1[1];
 M2C_FIELD(arg0,f32*,0xC8)=arg1[2];
 M2C_FIELD(arg0,f32*,0xCC)=arg1[3];
 M2C_FIELD(arg0,f32*,0xD0)=arg2[0];
 M2C_FIELD(arg0,f32*,0xD4)=arg2[1];
 M2C_FIELD(arg0,f32*,0xD8)=arg2[2];
 M2C_FIELD(arg0,f32*,0xDC)=arg2[3];
 M2C_FIELD(arg0,s32*,0xF0)=arg3;
 M2C_FIELD(arg0,s32*,0x1C)=0;
 M2C_FIELD(arg0,u32*,4)|=0x20000000;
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
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804389C0);
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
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

#pragma auto_inline off

void fn_8035E814(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0xC0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xC8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xCC) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

void fn_8035E834(M2C_UNK arg0, void *arg1);
void fn_8035E834(M2C_UNK arg0, void *arg1) {
    void fn_8035E814(void *, f32, f32, f32);

    fn_8035E814((void *)arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
}

void fn_8035E844(const void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0xC0);
    M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0xC4);
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0xC8);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xCC);
}

void fn_8035E868(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0xD0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xD4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xD8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xDC) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

void fn_8035E888(M2C_UNK arg0, void *arg1);
void fn_8035E888(M2C_UNK arg0, void *arg1) {
    void fn_8035E868(void *, f32, f32, f32);

    fn_8035E868((void *)arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
}

void fn_8035E898(const void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0xD0);
    M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0xD4);
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0xD8);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xDC);
}

void fn_8035E8BC(void *arg0, s32 arg1);
void fn_8035E8BC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xF0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

void fn_8035E8CC(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0xF0);
}

s32 fn_8035E8D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF0);
}

void fn_8035E8E0(void *arg0, s32 arg1) {
    fn_8035E8BC(arg0, M2C_FIELD(arg0, s32 *, 0xF0) + arg1);
}

void fn_8035E8EC(void *arg0) {
    M2C_UNK fn_803A1010(s32);
    fn_803A1010((s32) arg0 + 0xE0);
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

void fn_8035E924(s32 arg0, void *arg1) {
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);

    fn_8035ECF4(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8), 1, 0);
}

void fn_8035E93C(s32 arg0, void *arg1) {
    M2C_UNK fn_8035ED58(s32, f32, f32, f32, s32, s32);

    fn_8035ED58(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8), 1, 0);
}

void fn_8035E954(s32 arg0, void *arg1) {
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);
    fn_8035ECF4(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8), 0, 1);
}

#pragma global_optimizer off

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
M2C_FIELD(arg0,f32*,0xC0)=copy.x;
M2C_FIELD(arg0,f32*,0xC4)=copy.y;
M2C_FIELD(arg0,f32*,0xC8)=copy.z;
M2C_FIELD(arg0,f32*,0xCC)=copy.w;
M2C_FIELD(arg0,s32*,0xF4)=1;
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

s32 fn_8035EC28(void *arg0, void *arg1) {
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

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x20000000) && (M2C_FIELD(arg1, u32 *, 4) & 0x20000000)) {
        if (fn_803A1360(sp38, 0) == 0) {
            fn_8036A57C(3, 0x4B);
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0xF4) = 1;
        fn_8035EE54(arg0);
        fn_8035F118(arg1);
        fn_803A1744(sp38, (u8 *) arg1 + 0x3C);
        fn_803A1458(sp8, sp38);
        fn_803A1454(sp38);
        p = (u8 *) arg0 + 0x90;
        fn_8039E2A8(p, sp8, p);
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        ret = 1;
    }
    return ret;
}

#pragma scheduling off
M2C_UNK fn_8035ECF4(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2);
M2C_UNK fn_8035ECF4(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2) {
f32 vz,vy,vx;
if(arg1){vx=M2C_FIELD(arg0,f32*,0xC0);vy=M2C_FIELD(arg0,f32*,0xC4);vz=M2C_FIELD(arg0,f32*,0xC8);
vx+=x;vy+=y;vz+=z;
M2C_FIELD(arg0,f32*,0xC0)=vx;M2C_FIELD(arg0,f32*,0xC4)=vy;M2C_FIELD(arg0,f32*,0xC8)=vz;}
if(arg2){vx=M2C_FIELD(arg0,f32*,0xD0);vz=M2C_FIELD(arg0,f32*,0xD8);vx+=x;vy=M2C_FIELD(arg0,f32*,0xD4);vz+=z;y=vy+y;
M2C_FIELD(arg0,f32*,0xD0)=vx;M2C_FIELD(arg0,f32*,0xD4)=y;M2C_FIELD(arg0,f32*,0xD8)=vz;}
M2C_FIELD(arg0,s32*,0xF4)=1;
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
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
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

    M2C_FIELD(arg0, s32 *, 0x0) = 0x4D414348;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
    M2C_FIELD(arg0, f32 *, 0xC0) = pos[0];
    M2C_FIELD(arg0, f32 *, 0xC4) = pos[1];
    M2C_FIELD(arg0, f32 *, 0xC8) = pos[2];
    M2C_FIELD(arg0, f32 *, 0xCC) = pos[3];
    M2C_FIELD(arg0, f32 *, 0xD0) = dir[0];
    M2C_FIELD(arg0, f32 *, 0xD4) = dir[1];
    M2C_FIELD(arg0, f32 *, 0xD8) = dir[2];
    M2C_FIELD(arg0, f32 *, 0xDC) = dir[3];
    M2C_FIELD(arg0, f32 *, 0xE0) = up[0];
    M2C_FIELD(arg0, f32 *, 0xE4) = up[1];
    M2C_FIELD(arg0, f32 *, 0xE8) = up[2];
    M2C_FIELD(arg0, f32 *, 0xEC) = up[3];
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    fn_803A1358((u8 *) arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x4) &= ~0x20000000;
}

f32 fn_8035F118(void *arg0);

M2C_UNK fn_8035F2E4(void *arg0, s32 arg1);

#pragma force_active on
void *lbl_804389C0[8] = {
    0, 0, &fn_8035E734, &fn_8035E7B0,
    &fn_8035E7B4, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};  /* 0x804389C0 size 0x20 */
