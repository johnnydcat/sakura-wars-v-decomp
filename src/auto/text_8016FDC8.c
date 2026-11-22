/* Functions from 0x8016FDC8 to 0x801732D0, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "stdarg.h"

extern void *lbl_805709A0;

extern void *lbl_8056FFC8;

f32 fn_80381560(s32);

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

static inline QuatA040 conjugateA040(const QuatA040 *q) {
 QuatA040 r; r.x=-q->x; r.y=-q->y; r.z=-q->z; r.w=q->w; return r;
}

static inline void assignA040(QuatA040 *q, const QuatA040 *r) { q->x=r->x; q->y=r->y; q->z=r->z; q->w=r->w; }
void fn_80171F90(void *, void *, void *, void *);
void fn_801720E0(void *, void *, void *, void *);
void fn_80171598(void *, void *, void *, void *);
extern void *lbl_8056FFE8;
void *fn_8019F284(void *, s32);

extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

s32 fn_8019F8C0(void *);

M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E2A8(void *, void *, void *);
M2C_UNK fn_8039E528(void *, void *);

extern void *lbl_8056FF88;

static inline s32 GetSceneType8016FDC8(void) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void *data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    s32 *entry;
    if (data != NULL) entry = (s32 *)(M2C_FIELD(data, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
    else entry = NULL;
    if (entry != NULL) return *entry;
    return 0;
}

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);

s32 fn_801C113C(void *);

s32 fn_801CC724(s32);
void fn_8039E270(void *, s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *, void *, void *);

M2C_UNK fn_8039E544(void *, void *);

void fn_803A11D0(void *, void *, void *);
void fn_803A1100(void *, void *);
void fn_803A12B0(void *, void *, f32);
M2C_UNK fn_803A1240(void *, void *, void *);

M2C_UNK fn_8016F840(void *arg0, s32 arg1);

void fn_8016F920(void *arg0, s32 arg1);

void fn_8016F954(s32 arg0);

void fn_8016FDC8(void *arg0) {
typedef struct { f32 x, y, z, w; } V4;
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_800B15F8(s32,void *);
M2C_UNK fn_800B167C(s32,void *);
M2C_UNK fn_800B0EC8(s32);
void fn_80170570(void *, void *);
void fn_80170BC4(void *, void *);
void fn_80170C50(void *);
void fn_801711A0(void *);
void fn_801712F8(void *);
void fn_80170358(void *);
M2C_UNK fn_801727E0(void *, void *, void *, s32, s32, s32, s32, s32);
s32 *fn_801C116C(void *);
M2C_UNK fn_8035E844(void *, void *);
void fn_8035E898(void *, void *);
M2C_UNK fn_8035E834(void *, void *);
M2C_UNK fn_8035E888(void *, void *);
M2C_UNK fn_8035E8EC(void *, const void *);
M2C_UNK fn_803A1240();
void fn_803A1100(void*,void*);
void fn_803A1018(void*,void*,void*);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
extern void *lbl_805709A0;
extern const u8 lbl_803C4928[];

void *cam;
void *actor;
void *self;
Variant v;
V4 pos, rot;
V4 p2, r2;
V4 dir, neg, res, tmp;
s32 value, type;
void *data, *p, *scene, *obj;
s32 ok;
V4 *src;
s32 *entry;
self = arg0;
fn_800A6B68(&v, 1, 5);
if (v.type == 0) value = v.value.i;
else if (v.type == 1) value = (s32)v.value.f;
else value = 0;
if (&v.obj != NULL) {
obj = v.obj;
if (obj != NULL) {
if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0);
}
}
if (value == 2) return;
actor = NULL;
switch (M2C_FIELD(self, s32 *, 0x60)) {
case 1:
case 2:
if (!(M2C_FIELD(self, u32 *, 4) & 0x1000)) {
if (M2C_FIELD(self, s32 *, 0x60) == 1) {
actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
if (actor == NULL) {
M2C_FIELD(self, u32 *, 4) = *(volatile u32 *)((u8 *)self + 4) & ~0x10;
} else if (M2C_FIELD(self, u32 *, 0x68) != M2C_FIELD(actor, u32 *, 0x90)) {
M2C_FIELD(self, u32 *, 4) = *(volatile u32 *)((u8 *)self + 4) & ~0x10;
fn_8016F954(M2C_FIELD(actor, s32 *, 0x90));
}
} else {
actor = fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(self, s32 *, 0x68));
}
if (actor != NULL && (M2C_FIELD(actor, u32 *, 0x54) & 0x4000)) {
type = GetSceneType8016FDC8();
if (type < 1 || 2 < type) {
if (type == 0) fn_80170570(self, actor);
} else fn_80170BC4(self, actor);
}
}
break;
case 3:
if (lbl_8056FFE8 != NULL) actor = M2C_FIELD(lbl_8056FFE8, void **, 0x140);
else actor = NULL;
if (actor != NULL) {
type = GetSceneType8016FDC8();
if (type < 1 || 2 < type) {
if (type == 0) fn_80170570(self, actor);
} else fn_80170BC4(self, actor);
}
break;
case 6: case 7: case 8:
fn_80170C50(self);
break;
case 4:
fn_801711A0(self);
break;
case 5:
fn_801712F8(self);
break;
}
M2C_FIELD(M2C_FIELD(self, void **, 0x50), f32 *, 0x1C) =
((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000)
? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
cam = M2C_FIELD(self, void **, 0x80);
if (M2C_FIELD(self, u32 *, 4) & 0x800) fn_8016F920(self, 0);
if (!(M2C_FIELD(self, u32 *, 4) & 0x40)) {
p = M2C_FIELD(self, void **, 0x50);
if (p != NULL) {
src = (V4 *)(M2C_FIELD(p, s32 *, 0xE8) ? (u8 *)p + 0x100 : (u8 *)p + 0x50);
pos.x = src->x; pos.y = src->y; pos.z = src->z; pos.w = src->w;
p = M2C_FIELD(self, void **, 0x50);
src = (V4 *)(M2C_FIELD(p, s32 *, 0xE8) ? (u8 *)p + 0x110 : (u8 *)p + 0x90);
rot.x = src->x; rot.y = src->y; rot.z = src->z; rot.w = src->w;
fn_801727E0(self, &pos, &rot, 1, 1, 1, 1, 1);
fn_800B15F8(M2C_FIELD(self, s32 *, 0x50), &pos);
fn_800B167C(M2C_FIELD(self, s32 *, 0x50), &rot);
}
}
fn_800B0EC8(M2C_FIELD(self, s32 *, 0x50));
if (M2C_FIELD(self, u32 *, 4) & 0x800) {
fn_8016F920(self, (s32)cam);
M2C_FIELD(self, u32 *, 4) &= ~0x800;
}
cam = M2C_FIELD(lbl_805709A0, void **, 0x24);
if (!(M2C_FIELD(self, u32 *, 4) & 0x40)) {
fn_8035E844(cam, &p2);
fn_8035E898(cam, &r2);
fn_801727E0(self, &p2, &r2, 1, 0, 0, 0, 1);
fn_8035E834(cam, &p2);
fn_8035E888(cam, &r2);
}
fn_80170358(self);
ok = 0;
scene = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
if (scene != NULL && (M2C_FIELD(scene, u32 *, 0xA8) & 1) && M2C_FIELD(scene, s32 *, 0x94) != 0x7D1 && M2C_FIELD(scene, s32 *, 0x94) != 0x4E3A && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 0) ok = 1;
if (((u32)(M2C_FIELD(self, s32 *, 0x60) - 1) <= 1 && !(M2C_FIELD(self, u32 *, 4) & 0x300) && ok && actor != NULL && (M2C_FIELD(actor, u32 *, 0x54) & 0x4000) && *fn_801C116C(actor) == 2) || M2C_FIELD(self, s32 *, 0x60) == 8) {
fn_803A1240(&tmp, (u8 *)cam + 0xC0, (u8 *)cam + 0xD0);
dir = tmp;
fn_803A1100(&dir, &dir);
data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
if (data != NULL) entry = (s32 *)(M2C_FIELD(data, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
else entry = NULL;
fn_803A1100(&neg, (u8 *)entry + 0x80);
fn_803A1018(&res, &dir, &neg);
fn_8035E8EC(cam, &res);
} else {
fn_8035E8EC(cam, lbl_803C4928);
}
}

void fn_80170358(void *arg0);
void fn_80170358(void *arg0) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    typedef struct CamObj {
        u8 pad[0xC0];
        Vec4f c0;
        Vec4f d0;
    } CamObj;
    extern void *lbl_805709A0;
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    Vec4f v;
    s32 out[3];
    Vec4f tmp;
    CamObj *cam;
    void *mtx;

    mtx = M2C_FIELD(arg0, void **, 0x48);
    fn_8039E28C(mtx);
    cam = M2C_FIELD(lbl_805709A0, CamObj **, 0x24);
    if (cam != NULL) {
        fn_8039E544(mtx, &cam->c0);
        fn_803A1240(&tmp, &cam->d0, &cam->c0);
        v = tmp;
        fn_800B3EF0(out, v.x, v.y, v.z);
        fn_8039EA48(mtx, mtx, out[0], out[1], out[2]);
    }
}

void fn_80170408(void *self) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_800B15F8(s32,void *);
M2C_UNK fn_800B167C(s32,void *);
void fn_80171598(void *,void *,void *,void *);
void fn_801718B8(void *,void *,void *,void *);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
Variant v;
f32 pos[4], rot[4];
s32 value,count,type;
void *arg0;
void *obj,*actor,*data;
s32 *entry;
arg0=self;
fn_800A6B68(&v,1,5);
if(v.type==0) value=v.value.i;
else if(v.type==1) value=(s32)v.value.f;
else value=0;
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}}
if(value!=2 && (M2C_FIELD(arg0,s32*,0x60)==1 || M2C_FIELD(arg0,s32*,0x60)==5)){
actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
if(actor!=NULL && (M2C_FIELD(actor,u32*,0x54)&0x4000)){
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(data!=NULL) entry=(s32 *)(M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C);
else entry=NULL;
if(entry!=NULL) type=*entry; else type=0;
if(type<1 || 2<type) {
if(type==0) fn_80171598(arg0,actor,pos,rot);
} else fn_801718B8(arg0,actor,pos,rot);
fn_800B167C(M2C_FIELD(arg0,s32*,0x50),rot);
fn_800B15F8(M2C_FIELD(arg0,s32*,0x50),pos);
}}
}

#pragma opt_common_subs off
void fn_80170570(void *arg0, void *arg1);
void fn_80170570(void *arg0, void *arg1) {
    typedef struct { QuatA040 p, n; } Hit8;
    typedef struct { QuatA040 origin, dir; } Ray8;

    void fn_80171F90(void *, void *, void *, void *);
    void fn_801720E0(void *, void *, void *, void *);
    void fn_80171598(void *, void *, void *, void *);
    M2C_UNK fn_803A1240();
    void fn_803A1100(void *, void *);
    f32 fn_803A1194(void *);
    void fn_803A1018(void *, void *, void *);
    void *fn_80174E00(void *, s8);
    void *fn_80174E6C(void *, s32);
    void fn_8006063C(void *, void *);
    s32 fn_80060E00(s32, void *, s32, s32, s32);
    s32 fn_80175DA4(s32, s32);
    void fn_80175364(s32 *, u32);
    s32 fn_80381544(f32);
    M2C_UNK fn_800B167C(s32, void *);
    M2C_UNK fn_800B15F8(s32, void *);
    f64 fn_8022457C(f32, f32);
    u32 flags;
    QuatA040 *res;
    void *w, *p;
    s32 saved;
    f32 radius, len, s, best, dx, dz, vx, vz;
    u8 shape[0x88];
    s32 hit[5];
    Ray8 ray;
    Hit8 hitA, hitB;
    QuatA040 pos, rot, c78, v68, t58, c48, c38, t28, t18, t8;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (flags & 0x80) {
        fn_80171F90(arg0, arg1, &pos, &rot);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801720E0(arg0, arg1, &pos, &rot);
    } else {
        fn_80171598(arg0, arg1, &pos, &rot);
    }
    radius = M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), f32 *, 0x20);
    if (0.0f == M2C_FIELD(lbl_8056FFBC, f32 *, 0x3094)) {
        if (M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4) > 0.0f && (M2C_FIELD(arg1, u32 *, 0xA8) & 1)) {
            M2C_FIELD(arg0, u32 *, 4) &= ~2;
        }
    }
    hit[4] = 0;
    hit[0] = 0;
    hit[1] = 0;
    hit[2] = 0;
    hit[3] = 0;
    fn_80175364(hit, 4);
    fn_803A1240(&t28, &rot, &pos);
    c78 = t28;
    fn_803A1100(&c78, &c78);
    M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) |= 8;
    M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) &= ~0x10;
    fn_80174E00(shape, 3);
    assignA040(&ray.origin, &rot);
    fn_803A1240(&t18, &pos, &rot);
    c48 = t18;
    assignA040(&ray.dir, &c48);
    len = fn_803A1194(&ray.dir);
    fn_803A1100(&ray.dir, &ray.dir);
    s = len - radius;
    ray.dir.x *= s;
    ray.dir.y *= s;
    ray.dir.z *= s;
    *(Ray8 *)shape = ray;
    M2C_FIELD(shape, s32 *, 0x40) = 4;
    fn_8006063C(shape + 0x4C, shape);
    w = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
    p = w;
    if (w) p = (u8 *)w + 0x104;
    res = (QuatA040 *)fn_80060E00((s32)((u8 *)w + 0x48), p, (s32)shape, (s32)hit, 1);
    if (res) {
        best = M2C_FIELD(res, f32 *, 0x24);
        assignA040(&hitA.p, &res[0]);
        assignA040(&hitA.n, &res[1]);
        if (!(M2C_FIELD(arg0, u32 *, 4) & 2)) {
            vz = ray.dir.z;
            vx = ray.dir.x;
            v68.x = vx;
            v68.y = 0.0f;
            v68.z = vz;
            v68.w = 1.0f;
            fn_803A1100(&v68, &v68);
            fn_803A1018(&t58, &res[1], &v68);
            saved = M2C_FIELD(arg0, s32 *, 0x70);
            M2C_FIELD(arg0, s32 *, 0x70) += (t58.y >= 0.0f) ? -M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x20)
                                                                    : M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x20);
            flags = M2C_FIELD(arg0, u32 *, 4);
            if (flags & 0x80) {
                fn_80171F90(arg0, arg1, &pos, &rot);
            } else if ((flags & 0x100) || (flags & 0x200)) {
                fn_801720E0(arg0, arg1, &pos, &rot);
            } else {
                fn_80171598(arg0, arg1, &pos, &rot);
            }
            assignA040(&ray.origin, &rot);
            fn_803A1240(&t8, &pos, &rot);
            c38 = t8;
            assignA040(&ray.dir, &c38);
            len = fn_803A1194(&ray.dir);
            fn_803A1100(&ray.dir, &ray.dir);
            s = len - radius;
            ray.dir.x *= s;
            ray.dir.y *= s;
            ray.dir.z *= s;
            *(Ray8 *)shape = ray;
            M2C_FIELD(shape, s32 *, 0x40) = 4;
            fn_8006063C(shape + 0x4C, shape);
            w = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
            p = w;
            if (w) p = (u8 *)w + 0x104;
            res = (QuatA040 *)fn_80060E00((s32)((u8 *)w + 0x48), p, (s32)shape, (s32)hit, 1);
            if (res) {
                assignA040(&hitB.p, &res[0]);
                assignA040(&hitB.n, &res[1]);
                if (!fn_80175DA4((s32)&hitA, (s32)&hitB) && M2C_FIELD(res, f32 *, 0x24) <= best) {
                    M2C_FIELD(arg0, s32 *, 0x70) = saved;
                }
            }
        }
    }
    flags = M2C_FIELD(arg0, u32 *, 4);
    if (flags & 0x80) {
        fn_80171F90(arg0, arg1, &pos, &rot);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801720E0(arg0, arg1, &pos, &rot);
    } else {
        fn_80171598(arg0, arg1, &pos, &rot);
    }
    fn_800B167C(M2C_FIELD(arg0, s32 *, 0x50), &rot);
    fn_800B15F8(M2C_FIELD(arg0, s32 *, 0x50), &pos);
    dz = pos.z - rot.z;
    dx = pos.x - rot.x;
    M2C_FIELD(arg0, s32 *, 0x70) = fn_80381544(10430.3779f * (f32)fn_8022457C(dx, dz));
    fn_80174E6C(shape, -1);
}

void fn_80170BC4(void *arg0, void *arg1);
void fn_80170BC4(void *arg0, void *arg1) {
    M2C_UNK fn_800B15F8(s32, void *);
    M2C_UNK fn_800B167C(s32, void *);
    void fn_801718B8(void *, void *, void *, void *);
    void fn_80172034(void *, void *, void *, void *);
    void fn_801723EC(void *, void *, void *, void *);
    f32 sp18[4];
    f32 sp8[4];
    s32 flags;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x80) {
        fn_80172034(arg0, arg1, sp18, sp8);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801723EC(arg0, arg1, sp18, sp8);
    } else {
        fn_801718B8(arg0, arg1, sp18, sp8);
    }
    fn_800B167C(M2C_FIELD(arg0, s32 *, 0x50), sp8);
    fn_800B15F8(M2C_FIELD(arg0, s32 *, 0x50), sp18);
}

void fn_80170C50(void *arg0);
void fn_80170C50(void *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E528(void *, void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_800B15F8(s32, void *);
    M2C_UNK fn_800B167C(s32, void *);
    f32 sp28[12];
    f32 sp18[4];
    f32 sp8[4];
    void *temp_r4;
    u8 *var_r31;

    temp_r4 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r4 != NULL) {
        var_r31 = M2C_FIELD(temp_r4, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C;
    } else {
        var_r31 = NULL;
    }
    fn_8039E28C(sp28);
    fn_8039E544(sp28, var_r31 + 0x11C);
    fn_8039E338(sp28, sp28, (u8 *)arg0 + 0x88);
    fn_8039E528(sp18, sp28);
    fn_8039EA48(sp28, sp28, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x74));
    fn_8039E5C8(sp8, sp28, var_r31 + 0x10C);
    fn_800B167C(M2C_FIELD(arg0, s32 *, 0x50), sp18);
    fn_800B15F8(M2C_FIELD(arg0, s32 *, 0x50), sp8);
}

void fn_80170D1C(void *arg0) {
extern void *lbl_8056FF68;

M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_8039E544(void*,void*);
M2C_UNK fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039E528(void*,void*);
M2C_UNK fn_8039EA48(void*,void*,s32,s32,s32);
M2C_UNK fn_8039E5C8(void*,void*,void*);
M2C_UNK fn_800B167C(s32,void*);
M2C_UNK fn_800B15F8(s32,void*);
void fn_80170FD4(void*,s32);
void fn_803A11D0(void*,void*,void*);
void fn_803A12B0(void*,void*,f32);
void fn_80371F58(void*,void*);
f32 matrix[12];
QuatA040 out1,out2,q,scaled,sum,conj,t1,t2;
u8 *entry;
void *state,*data;
void *manager;
s32 active;
u32 index;
void *lookup;
f32 one,zero;
manager=lbl_8056FFBC;
data=M2C_FIELD(manager,void**,0x50);
if(data)entry=M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;else entry=NULL;
state=M2C_FIELD(manager,void**,0x68);
fn_8039E28C(matrix);
fn_8039E544(matrix,entry+0x11C);
index=M2C_FIELD(lbl_8056FF68,u32*,8);
if(M2C_FIELD(state,u32*,0x454)==index) {
lookup=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(lookup)lookup=M2C_FIELD(lookup,u8**,0x20)+index*0x17C;else lookup=NULL;
active=lookup?M2C_FIELD(lookup,s32*,0):0;
if(active) {
M2C_FIELD(arg0,f32*,0x88)=M2C_FIELD(state,f32*,0x444);
M2C_FIELD(arg0,f32*,0x8C)=M2C_FIELD(state,f32*,0x448);
M2C_FIELD(arg0,f32*,0x90)=M2C_FIELD(state,f32*,0x44C);
M2C_FIELD(arg0,f32*,0x94)=M2C_FIELD(state,f32*,0x450);
data=entry+0x4C;
fn_803A11D0(&t1,data,(u8*)data+0x10);sum=t1;
fn_803A12B0(&t2,&sum,0.5f);scaled=t2;
M2C_FIELD(arg0,f32*,0x88)-=scaled.x;
M2C_FIELD(arg0,f32*,0x8C)-=scaled.y;
M2C_FIELD(arg0,f32*,0x90)-=scaled.z;
q=*(QuatA040*)((u8*)state+0x434);
conj=conjugateA040(&q);assignA040(&q,&conj);
fn_80371F58((u8*)arg0+0x6C,&q);
fn_80170FD4(arg0,0);
} else goto reset;
} else {
reset:
zero=0.0f;one=1.0f;
M2C_FIELD(arg0,f32*,0x90)=zero;
M2C_FIELD(arg0,f32*,0x8C)=zero;
M2C_FIELD(arg0,f32*,0x88)=zero;
M2C_FIELD(arg0,f32*,0x94)=one;
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,s32*,0x6C)=0;
fn_80170FD4(arg0,1);
}
fn_8039E338(matrix,matrix,(u8*)arg0+0x88);
fn_8039E528(&out1,matrix);
fn_8039EA48(matrix,matrix,M2C_FIELD(arg0,s32*,0x6C),M2C_FIELD(arg0,s32*,0x70),M2C_FIELD(arg0,s32*,0x74));
fn_8039E5C8(&out2,matrix,entry+0x10C);
fn_800B167C(M2C_FIELD(arg0,s32*,0x50),&out1);
fn_800B15F8(M2C_FIELD(arg0,s32*,0x50),&out2);
}

void fn_80170FD4(void *self,s32 reset);
void fn_80170FD4(void *self,s32 reset) {
s32 fn_8019F8C0(void*);
struct Z { s32 v; };
struct Limit {void *p;} limits;
void *manager;
void *arg0=self;
s32 arg1=reset;
s32 value,x,y,kind,lo,hi,offset;
struct Z zero;
s32 saved;
manager=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(manager) {void *p=(u8*)M2C_FIELD(manager,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C; limits=*(struct Limit *)&p;} else {void *p=0; limits=*(struct Limit *)&p;}
value=M2C_FIELD(arg0,s32*,0x6C);x=(value&0xFFFF)|0xFFFF0000;if(value>=0) x=value&0xFFFF;if(x>=0x8000) x-=0xFFFF;else if(x< -0x8000) x+=0xFFFF;M2C_FIELD(arg0,s32*,0x6C)=x;
if(x< -M2C_FIELD(limits.p,s32*,0x138)) M2C_FIELD(arg0,s32*,0x6C)=-M2C_FIELD(limits.p,s32*,0x138);
else if(x> -M2C_FIELD(limits.p,s32*,0x134)) M2C_FIELD(arg0,s32*,0x6C)=-M2C_FIELD(limits.p,s32*,0x134);
offset=0;saved=0;zero=*(struct Z*)&saved;
if(M2C_FIELD(arg0,s32*,0x60)==8) {
kind=fn_8019F8C0((u8*)arg0+0x34);
lo=M2C_FIELD(limits.p,s32*,0x134);hi=M2C_FIELD(limits.p,s32*,0x138);
offset=0;
if(kind==4) offset=0x8000;
else if(kind==18) {
offset=-0x4000;if(M2C_FIELD(lbl_8056FF68,s32*,8)==0) offset=0x4000;
value=M2C_FIELD(arg0,s32*,0x70);y=(value&0xFFFF)|0xFFFF0000;if(value>=0) y=value&0xFFFF;if(y>=0x8000) y-=0xFFFF;else if(y< -0x8000) y+=0xFFFF;M2C_FIELD(arg0,s32*,0x70)=y;
}
hi+=offset;lo+=offset;
value=M2C_FIELD(arg0,s32*,0x70);
if(value>hi) M2C_FIELD(arg0,s32*,0x70)=hi;else if(value<lo) M2C_FIELD(arg0,s32*,0x70)=lo;
}
if(arg1) {M2C_FIELD(arg0,s32*,0x6C)=zero.v;M2C_FIELD(arg0,s32*,0x70)=offset;M2C_FIELD(arg0,s32*,0x74)=0;M2C_FIELD(arg0,void**,0x78)=limits.p;}
}
void fn_801711A0(void *arg0);
void fn_801711A0(void *arg0) {
    M2C_UNK fn_800B15F8(s32, void *);
    M2C_UNK fn_800B167C(s32, void *);
    void fn_80171E40(void *, void *, void *, void *);
    void fn_80171EE4(void *, void *, void *, void *);
    M2C_UNK fn_801C8D28(void *);
    double fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    extern void *lbl_8056FF68;
    extern void *lbl_8056FFBC;
    
    f32 b[4];
    f32 a[4];
    void *cam;
    void *obj;
    f32 *src;
    s32 *entry;
    void *tbl;
    s32 flag;

    cam = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    fn_801C8D28(cam);
    a[0] = M2C_FIELD(cam, f32 *, 0x4AC);
    a[1] = M2C_FIELD(cam, f32 *, 0x4B0);
    a[2] = M2C_FIELD(cam, f32 *, 0x4B4);
    a[3] = M2C_FIELD(cam, f32 *, 0x4B8);
    obj = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(obj, s32 *, 0xE8) != 0) {
        src = (f32 *)((u8 *)obj + 0x100);
    } else {
        src = (f32 *)((u8 *)obj + 0x50);
    }
    b[0] = src[0];
    b[1] = src[1];
    b[2] = src[2];
    b[3] = src[3];
    tbl = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (tbl != NULL) {
        entry = (s32 *)(M2C_FIELD(tbl, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
    } else {
        entry = NULL;
    }
    if (entry != NULL) {
        flag = *entry;
    } else {
        flag = 0;
    }
    if (flag == 0) {
        fn_80171E40(arg0, cam, b, a);
    } else {
        fn_80171EE4(arg0, cam, b, a);
    }
    fn_800B167C(M2C_FIELD(arg0, s32 *, 0x50), a);
    fn_800B15F8(M2C_FIELD(arg0, s32 *, 0x50), b);
    {
        f32 dz, dx;
        dz = b[2] - a[2];
        dx = b[0] - a[0];
        M2C_FIELD(arg0, s32 *, 0x70) = fn_80381544(10430.3779f * (f32)fn_8022457C(dx, dz));
    }
}

void fn_801712F8(void *arg0);
void fn_801712F8(void *arg0) {
s32 fn_80381544(f32);
f32 fn_80381560(s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E544(void *,void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039E528(void *,void *);
M2C_UNK fn_803A1308(void *,void *,void *,f32);
f32 mtx[12],pos[4],rot[4];
u32 move[4];
f32 t;
void *cam,*data,*out;
s32 sum,angle;
u16 start;
cam=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if(M2C_FIELD(cam,s32 *,0x3B8)!=3) {
data=M2C_FIELD(cam,void **,0x238);
t=M2C_FIELD(arg0,f32 *,0x5C)/(M2C_FIELD(data,f32 *,0x368)+M2C_FIELD(data,f32 *,0x378));
if(t>=1.0f) {
M2C_FIELD(arg0,s32 *,0x6C)=M2C_FIELD(arg0,s32 *,0xA8);
M2C_FIELD(arg0,s32 *,0x70)=M2C_FIELD(arg0,s32 *,0xAC);
rot[0]=M2C_FIELD(arg0,f32 *,0xE0);rot[1]=M2C_FIELD(arg0,f32 *,0xE4);rot[2]=M2C_FIELD(arg0,f32 *,0xE8);rot[3]=M2C_FIELD(arg0,f32 *,0xEC);
t=M2C_FIELD(arg0,f32 *,0xCC);
} else {
start=M2C_FIELD(arg0,s32 *,0x98);
M2C_FIELD(arg0,s32 *,0x6C)=(s16)((s16)start+(s16)fn_80381544(t*fn_80381560((s16)(u16)M2C_FIELD(arg0,s32 *,0xA8)-(s16)start)));
sum=M2C_FIELD(arg0,s32 *,0x9C)+fn_80381544(t*fn_80381560(M2C_FIELD(arg0,s32 *,0xBC)));
angle=(u16)sum|0xFFFF0000;
if(sum>=0)angle=(u16)sum;
if(angle>=0x8000)angle-=0xFFFF;
else if(angle < -0x8000)angle+=0xFFFF;
M2C_FIELD(arg0,s32 *,0x70)=angle;
fn_803A1308(rot,(u8*)arg0+0xD0,(u8*)arg0+0xE0,t);
t=t*(M2C_FIELD(arg0,f32 *,0xCC)-M2C_FIELD(arg0,f32 *,0xC8))+M2C_FIELD(arg0,f32 *,0xC8);
}
fn_8039E28C(mtx);
fn_8039E544(mtx,rot);
fn_8039EA48(mtx,mtx,M2C_FIELD(arg0,s32 *,0x6C),M2C_FIELD(arg0,s32 *,0x70),0);
move[2]=0;move[0]=0;move[1]=0;move[3]=0;*(f32*)&move[2]=t;
fn_8039E338(mtx,mtx,move);
fn_8039E528(pos,mtx);
out=M2C_FIELD(arg0,void **,0x50);
M2C_FIELD(out,f32 *,112)=rot[0];
M2C_FIELD(out,f32 *,116)=rot[1];
M2C_FIELD(out,f32 *,120)=rot[2];
M2C_FIELD(out,f32 *,124)=rot[3];
M2C_FIELD(out,f32 *,144)=rot[0];
M2C_FIELD(out,f32 *,148)=rot[1];
M2C_FIELD(out,f32 *,152)=rot[2];
M2C_FIELD(out,f32 *,156)=rot[3];
M2C_FIELD(out,f32 *,128)=rot[0];
M2C_FIELD(out,f32 *,132)=rot[1];
M2C_FIELD(out,f32 *,136)=rot[2];
M2C_FIELD(out,f32 *,140)=rot[3];
M2C_FIELD(out,s32 *,0xAC)=1;
out=M2C_FIELD(arg0,void **,0x50);
M2C_FIELD(out,f32 *,48)=pos[0];
M2C_FIELD(out,f32 *,52)=pos[1];
M2C_FIELD(out,f32 *,56)=pos[2];
M2C_FIELD(out,f32 *,60)=pos[3];
M2C_FIELD(out,f32 *,80)=pos[0];
M2C_FIELD(out,f32 *,84)=pos[1];
M2C_FIELD(out,f32 *,88)=pos[2];
M2C_FIELD(out,f32 *,92)=pos[3];
M2C_FIELD(out,f32 *,64)=pos[0];
M2C_FIELD(out,f32 *,68)=pos[1];
M2C_FIELD(out,f32 *,72)=pos[2];
M2C_FIELD(out,f32 *,76)=pos[3];
M2C_FIELD(out,s32 *,0x6C)=1;
}
}

void fn_80171598(void *arg0,void *arg1,void *arg2,void *arg3) {
 f32 fn_8037E0B4(void*,f32);
 f32 fn_80381560(s32);
 M2C_UNK fn_8039E28C(void*);
 M2C_UNK fn_8039E544(void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 M2C_UNK fn_8039E9C0(void*,void*,s32);
 s32 fn_801C113C(void*);

 f32 matrix[12],vec[3];
 void *first,*second,*data,*g;
 s32 angle;
 f32 value,limit;
 if(M2C_FIELD(arg0,u32*,4)&0x400) {
 data=M2C_FIELD(arg0,void**,0x54);first=(u8*)data+0x3C;second=(u8*)data+0x48;
 } else {data=M2C_FIELD(arg0,void**,0x54);first=(u8*)data+0x24;second=(u8*)data+0x30;}
 vec[0]=0.0f;
 vec[1]=fn_8037E0B4(first,M2C_FIELD(arg0,f32*,0x7C));
 vec[2]=fn_8037E0B4(second,M2C_FIELD(arg0,f32*,0x7C));
 if(M2C_FIELD(arg1,u32*,0xAC)&0x800) {
 data=M2C_FIELD(arg1,void**,0x238);
 M2C_FIELD(arg3,f32*,0)=M2C_FIELD(data,f32*,1948);
M2C_FIELD(arg3,f32*,4)=M2C_FIELD(data,f32*,1952);
M2C_FIELD(arg3,f32*,8)=M2C_FIELD(data,f32*,1956);
M2C_FIELD(arg3,f32*,12)=M2C_FIELD(data,f32*,1960);
 } else {fn_801C8D28(arg1);M2C_FIELD(arg3,f32*,0)=M2C_FIELD(arg1,f32*,1196);
M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg1,f32*,1200);
M2C_FIELD(arg3,f32*,8)=M2C_FIELD(arg1,f32*,1204);
M2C_FIELD(arg3,f32*,12)=M2C_FIELD(arg1,f32*,1208);}
 angle=M2C_FIELD(arg0,s32*,0x6C);
 if(angle>=0 && M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x1C)) {
 value=fn_80381560(angle);data=M2C_FIELD(arg0,void**,0x58);
 M2C_FIELD(arg3,f32*,4)+=M2C_FIELD(data,f32*,0x24)*((0.00549316406f*value)/M2C_FIELD(data,f32*,0x10));
 } else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x18)) {
 value=fn_80381560(-angle);data=M2C_FIELD(arg0,void**,0x58);
 value=M2C_FIELD(arg3,f32*,4)-M2C_FIELD(data,f32*,0x28)*((0.00549316406f*value)/M2C_FIELD(data,f32*,12));
 M2C_FIELD(arg3,f32*,4)=value;
 limit=M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0)+M2C_FIELD(arg1,f32*,0xC0);
 if(value<limit) M2C_FIELD(arg3,f32*,4)=limit;
 }
 fn_8039E28C(matrix);fn_8039E544(matrix,arg3);fn_8039E9C0(matrix,matrix,M2C_FIELD(arg0,s32*,0x70));fn_8039E5C8(arg2,matrix,vec);
 g=M2C_FIELD(lbl_8056FFBC,void**,0x68);
 if(g && ((u32)__cntlzw(fn_801C113C(g)-1)>>5) && M2C_FIELD(lbl_8056FFBC,s32*,0x10)==2) {
 g=M2C_FIELD(lbl_8056FFBC,void**,0x68);
 if(!g) return;
 switch(M2C_FIELD(g,s32*,0x94)) {
 case 2001:
 fn_801C8D28(arg1);M2C_FIELD(arg2,f32*,0)=M2C_FIELD(arg1,f32*,668);
M2C_FIELD(arg2,f32*,4)=M2C_FIELD(arg1,f32*,672);
M2C_FIELD(arg2,f32*,8)=M2C_FIELD(arg1,f32*,676);
M2C_FIELD(arg2,f32*,12)=M2C_FIELD(arg1,f32*,680);
 M2C_FIELD(arg2,f32*,0)-=50.0f;M2C_FIELD(arg2,f32*,8)+=100.0f;
 fn_801C8D28(arg1);M2C_FIELD(arg3,f32*,0)=M2C_FIELD(arg1,f32*,668);
M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg1,f32*,672);
M2C_FIELD(arg3,f32*,8)=M2C_FIELD(arg1,f32*,676);
M2C_FIELD(arg3,f32*,12)=M2C_FIELD(arg1,f32*,680);
 break;
 case 2004:
 fn_801C8D28(arg1);M2C_FIELD(arg2,f32*,0)=M2C_FIELD(arg1,f32*,668);
M2C_FIELD(arg2,f32*,4)=M2C_FIELD(arg1,f32*,672);
M2C_FIELD(arg2,f32*,8)=M2C_FIELD(arg1,f32*,676);
M2C_FIELD(arg2,f32*,12)=M2C_FIELD(arg1,f32*,680);
 M2C_FIELD(arg2,f32*,0)-=50.0f;M2C_FIELD(arg2,f32*,8)-=100.0f;
 fn_801C8D28(arg1);M2C_FIELD(arg3,f32*,0)=M2C_FIELD(arg1,f32*,668);
M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg1,f32*,672);
M2C_FIELD(arg3,f32*,8)=M2C_FIELD(arg1,f32*,676);
M2C_FIELD(arg3,f32*,12)=M2C_FIELD(arg1,f32*,680);
 break;
 }
 }
 if(M2C_FIELD(arg1,u32*,0xAC)&0x100) {
 M2C_FIELD(arg2,f32*,0)=-209.0f;M2C_FIELD(arg2,f32*,4)=-337.0f;M2C_FIELD(arg2,f32*,8)=-447.0f;
 M2C_FIELD(arg3,f32*,0)=-117.0f;M2C_FIELD(arg3,f32*,4)=-302.0f;M2C_FIELD(arg3,f32*,8)=-303.0f;
 }
}

void fn_801718B8(void *arg0, void *arg1, void *arg2, void *arg3);
void fn_801718B8(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80381560(s32);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E97C(void *, void *, s32);
    s32 fn_801C113C(void *);
    s32 *fn_801C116C(void *);
    f32 fn_80377728(void *, void *);
    s32 fn_801CC724(s32);
    void fn_8039E270(void *, s32);
    M2C_UNK fn_801CAD48(void *, void *, s32, void *, void *);
    extern void *lbl_8056FF30;

    extern void *lbl_8056FFBC;
    QuatA040 a;
    QuatA040 b;
    QuatA040 c;
    QuatA040 v;
    QuatA040 t;
    f32 m1[12];
    f32 m2[12];
    s32 id;
    f32 f;
    s32 flag;
    void *data;
    f32 *first;
    f32 *second;
    f32 k;
    void *g;
    s32 angle;

    fn_801C8D28(arg1);
    M2C_FIELD(arg3, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x4AC);
    M2C_FIELD(arg3, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x4B0);
    M2C_FIELD(arg3, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x4B4);
    M2C_FIELD(arg3, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x4B8);
    id = M2C_FIELD(arg1, s32 *, 0x94);
    if (id == 1000 || id == 1013 || id == 1007 || id == 1009 || id == 1010 || id == 4000) {
        fn_801C8D28(arg1);
        b.x = M2C_FIELD(arg1, f32 *, 0x4AC);
        b.y = M2C_FIELD(arg1, f32 *, 0x4B0);
        b.z = M2C_FIELD(arg1, f32 *, 0x4B4);
        b.w = M2C_FIELD(arg1, f32 *, 0x4B8);
        fn_801CAD48(arg1, &b, 0, &a, m1);
    } else if (fn_801CC724(id) == 1) {
        fn_801C8D28(arg1);
        c.x = M2C_FIELD(arg1, f32 *, 0x4AC);
        c.y = M2C_FIELD(arg1, f32 *, 0x4B0);
        c.z = M2C_FIELD(arg1, f32 *, 0x4B4);
        c.w = M2C_FIELD(arg1, f32 *, 0x4B8);
        switch (id) {
        case 2000:
            c.y += 60.0f;
            break;
        case 2001:
        case 2002:
        case 2003:
            c.y += 20.0f;
            break;
        default:
            c.y += 40.0f;
            break;
        }
        fn_801CAD48(arg1, &c, 0, &a, m1);
    } else {
        a.x = M2C_FIELD(arg1, f32 *, 0x434);
        a.y = M2C_FIELD(arg1, f32 *, 0x438);
        a.z = M2C_FIELD(arg1, f32 *, 0x43C);
        a.w = M2C_FIELD(arg1, f32 *, 0x440);
        fn_801C8D28(arg1);
        fn_8039E270(m1, (s32)arg1 + 0x404);
    }
    if (M2C_FIELD(arg1, s32 *, 0x45C) != 2) {
        f = M2C_FIELD(fn_801C116C(arg1), f32 *, 0x6C);
        if (M2C_FIELD(arg1, s32 *, 0x46C) != 0) {
            f -= fn_80377728(arg3, (u8 *)arg1 + 0x444);
        } else {
            f -= fn_80377728((u8 *)arg1 + 0xBC, (u8 *)arg1 + 0x444);
        }
        fn_803A12B0(&t, &a, f);
        v = t;
        M2C_FIELD(arg3, f32 *, 0) -= v.x;
        M2C_FIELD(arg3, f32 *, 4) -= v.y;
        M2C_FIELD(arg3, f32 *, 8) -= v.z;
    }
    angle = M2C_FIELD(arg0, s32 *, 0x6C);
    if (angle >= 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x1C)) {
        k = fn_80381560(angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 4) -= M2C_FIELD(data, f32 *, 0x24) * ((0.00549316406f * k) / M2C_FIELD(data, f32 *, 0x10));
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x18)) {
        k = fn_80381560(-angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 4) += M2C_FIELD(data, f32 *, 0x28) * ((0.00549316406f * k) / M2C_FIELD(data, f32 *, 0xC));
    }
    angle = M2C_FIELD(arg0, s32 *, 0x70);
    if (angle >= 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x14)) {
        k = fn_80381560(angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 0) -= M2C_FIELD(data, f32 *, 0x20) * ((0.00549316406f * k) / M2C_FIELD(data, f32 *, 0x8));
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x14)) {
        k = fn_80381560(-angle);
        data = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg3, f32 *, 0) += M2C_FIELD(data, f32 *, 0x20) * ((0.00549316406f * k) / M2C_FIELD(data, f32 *, 0x8));
    }
    fn_8039E270(m2, (s32)m1);
    fn_8039E544(m2, arg3);
    fn_8039E97C(m2, m2, M2C_FIELD(arg0, s32 *, 0x6C));
    fn_8039E9C0(m2, m2, M2C_FIELD(arg0, s32 *, 0x70));
    if (lbl_8056FF30 != NULL) {
        flag = M2C_FIELD(lbl_8056FF30, u32 *, 0x4C) & 8;
    } else {
        flag = 0;
    }
    if (flag == 0) {
        f32 w, y, x, z;
        data = M2C_FIELD(arg0, void **, 0x54);
        y = 0.0f;
        z = M2C_FIELD(data, f32 *, 0x30);
        x = M2C_FIELD(data, f32 *, 0x24);
        w = 1.0f;
        M2C_FIELD(arg2, f32 *, 0) = x;
        M2C_FIELD(arg2, f32 *, 4) = y;
        M2C_FIELD(arg2, f32 *, 8) = z;
        M2C_FIELD(arg2, f32 *, 12) = w;
    } else {
        f32 s1, s0, t1, t0, z, x;
        if (M2C_FIELD(arg0, u32 *, 4) & 0x400) {
            data = M2C_FIELD(arg0, void **, 0x54);
            first = (f32 *)((u8 *)data + 0x3C);
            second = (f32 *)((u8 *)data + 0x48);
        } else {
            data = M2C_FIELD(arg0, void **, 0x54);
            first = (f32 *)((u8 *)data + 0x24);
            second = (f32 *)((u8 *)data + 0x30);
        }
        s1 = second[1];
        s0 = second[0];
        t1 = first[1];
        k = first[0];
        t0 = M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A8);
        z = t0 * (s1 - s0) + s0;
        x = t0 * (t1 - k) + k;
        M2C_FIELD(arg2, f32 *, 4) = 0.0f;
        M2C_FIELD(arg2, f32 *, 8) = z;
        M2C_FIELD(arg2, f32 *, 0) = x;
        M2C_FIELD(arg2, f32 *, 12) = 1.0f;
    }
    fn_8039E5C8(arg2, m2, arg2);
    g = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (g && ((u32)__cntlzw(fn_801C113C(g)) >> 5) && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) {
        switch (M2C_FIELD(arg1, s32 *, 0x94)) {
        case 2000:
            fn_801C8D28(arg1);
            M2C_FIELD(arg2, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg2, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg2, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg2, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            M2C_FIELD(arg2, f32 *, 0) -= 80.0f;
            M2C_FIELD(arg2, f32 *, 4) -= 15.0f;
            fn_801C8D28(arg1);
            M2C_FIELD(arg3, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg3, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg3, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg3, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            M2C_FIELD(arg3, f32 *, 4) += 10.0f;
            break;
        case 2001:
            fn_801C8D28(arg1);
            M2C_FIELD(arg2, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg2, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg2, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg2, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            M2C_FIELD(arg2, f32 *, 0) -= 50.0f;
            M2C_FIELD(arg2, f32 *, 8) += 160.0f;
            fn_801C8D28(arg1);
            M2C_FIELD(arg3, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x29C);
            M2C_FIELD(arg3, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x2A0);
            M2C_FIELD(arg3, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2A4);
            M2C_FIELD(arg3, f32 *, 12) = M2C_FIELD(arg1, f32 *, 0x2A8);
            break;
        }
    }
}

void fn_80171E40(void *arg0, void *arg1, void *arg2, void *arg3);
void fn_80171E40(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035A0[];
    extern u8 lbl_804035B0[];
    u8 sp8[0x30];
    void *var_r31;
    void *var_r4;

    var_r31 = M2C_FIELD(arg1, void **, 0x46C);
    if (var_r31 != NULL) {
        fn_801C8D28(var_r31);
        var_r4 = (char *) var_r31 + 0x150;
    } else {
        fn_801C8D28(arg1);
        var_r4 = (char *) arg1 + 0x150;
    }
    fn_8039E5C8(arg3, var_r4, lbl_804035A0);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, M2C_FIELD(arg0, s32 *, 0x70));
    fn_8039E5C8(arg2, sp8, lbl_804035B0);
}

void fn_80171EE4(void *arg0, void *arg1, void *arg2, void *arg3);
void fn_80171EE4(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035C0[];
    u8 sp8[0x30];

    fn_801C8D28(arg1);
    M2C_FIELD(arg3, f32 *, 0x0) = M2C_FIELD(arg1, f32 *, 0x4AC);
    M2C_FIELD(arg3, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 0x4B0);
    M2C_FIELD(arg3, f32 *, 0x8) = M2C_FIELD(arg1, f32 *, 0x4B4);
    M2C_FIELD(arg3, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0x4B8);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, M2C_FIELD(arg0, s32 *, 0x70));
    fn_8039E5C8(arg2, sp8, lbl_804035C0);
}

void fn_80171F90(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035D0[];
    extern u8 lbl_804035E0[];
    u8 sp8[0x30];
    void *var_r31;
    void *var_r4;

    var_r31 = M2C_FIELD(arg1, void **, 0x46C);
    if (var_r31 != NULL) {
        fn_801C8D28(var_r31);
        var_r4 = (char *) var_r31 + 0x150;
    } else {
        fn_801C8D28(arg1);
        var_r4 = (char *) arg1 + 0x150;
    }
    fn_8039E5C8(arg3, var_r4, lbl_804035D0);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, M2C_FIELD(arg0, s32 *, 0x70));
    fn_8039E5C8(arg2, sp8, lbl_804035E0);
}

void fn_80172034(void *arg0, void *arg1, void *arg2, void *arg3);
void fn_80172034(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035F0[];
    u8 sp8[0x30];

    fn_801C8D28(arg1);
    M2C_FIELD(arg3, f32 *, 0x0) = M2C_FIELD(arg1, f32 *, 0x4AC);
    M2C_FIELD(arg3, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 0x4B0);
    M2C_FIELD(arg3, f32 *, 0x8) = M2C_FIELD(arg1, f32 *, 0x4B4);
    M2C_FIELD(arg3, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0x4B8);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, M2C_FIELD(arg0, s32 *, 0x70));
    fn_8039E5C8(arg2, sp8, lbl_804035F0);
}

void fn_801720E0(void *arg0, void *arg1, void *arg2, void *arg3) {
 void fn_80171598(void*,void*,void*,void*);
 M2C_UNK fn_801C8D28(void*);
 f32 fn_8037E0B4(void*,f32);
 f32 fn_80381560(s32);
 f32 fn_8039DF9C(f32,f32);
 M2C_UNK fn_8039E28C(void*);
 M2C_UNK fn_8039E544(void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 M2C_UNK fn_8039E9C0(void*,void*,s32);

 f32 mat[12],a[4],b[4],y[3],z[3];
 void *data,*cfg,*parent,*transform;
 s32 step;
 f32 val,limit;
 data=M2C_FIELD(arg1,void**,0x238);
 if(M2C_FIELD(arg0,u32*,4)&0x100) {
 a[0]=M2C_FIELD(data,f32*,0x734);a[1]=M2C_FIELD(data,f32*,0x738);a[2]=M2C_FIELD(data,f32*,0x73c);a[3]=M2C_FIELD(data,f32*,0x740);
 b[0]=M2C_FIELD(data,f32*,0x744);b[1]=M2C_FIELD(data,f32*,0x748);b[2]=M2C_FIELD(data,f32*,0x74c);b[3]=M2C_FIELD(data,f32*,0x750);
 }else{
 a[0]=M2C_FIELD(data,f32*,0x754);a[1]=M2C_FIELD(data,f32*,0x758);a[2]=M2C_FIELD(data,f32*,0x75c);a[3]=M2C_FIELD(data,f32*,0x760);
 b[0]=M2C_FIELD(data,f32*,0x764);b[1]=M2C_FIELD(data,f32*,0x768);b[2]=M2C_FIELD(data,f32*,0x76c);b[3]=M2C_FIELD(data,f32*,0x770);
 }
 if(0.0f==a[0] && 0.0f==a[1] && 0.0f==a[2] && 0.0f==b[0] && 0.0f==b[1] && 0.0f==b[2]){
 fn_80171598(arg0,arg1,arg2,arg3);return;
 }
 cfg=M2C_FIELD(arg0,void**,0x54);
 y[0]=b[1]+M2C_FIELD(cfg,f32*,0x24)-M2C_FIELD(cfg,f32*,0x28); y[1]=b[1];y[2]=b[1]+M2C_FIELD(cfg,f32*,0x2c)-M2C_FIELD(cfg,f32*,0x28);
 b[2]=fn_8039DF9C(b[0],b[2]);
 z[0]=b[2]+M2C_FIELD(cfg,f32*,0x30)-M2C_FIELD(cfg,f32*,0x34);z[1]=b[2];z[2]=b[2]+M2C_FIELD(cfg,f32*,0x38)-M2C_FIELD(cfg,f32*,0x34);
 b[0]=0.0f;
 b[1]=fn_8037E0B4(y,M2C_FIELD(arg0,f32*,0x7c));
 b[2]=fn_8037E0B4(z,M2C_FIELD(arg0,f32*,0x7c));
 if(M2C_FIELD(arg1,u32*,0xac)&0x800){
 data=M2C_FIELD(arg1,void**,0x238);
 M2C_FIELD(arg3,f32*,0)=M2C_FIELD(data,f32*,0x79c);M2C_FIELD(arg3,f32*,4)=M2C_FIELD(data,f32*,0x7a0);M2C_FIELD(arg3,f32*,8)=M2C_FIELD(data,f32*,0x7a4);M2C_FIELD(arg3,f32*,12)=M2C_FIELD(data,f32*,0x7a8);
 }else{
 parent=M2C_FIELD(arg1,void**,0x46c);
 if(parent){fn_801C8D28(parent);transform=(u8*)parent+0x150;}
 else{fn_801C8D28(arg1);transform=(u8*)arg1+0x150;}
 fn_8039E5C8(arg3,transform,a);
 }
 step=M2C_FIELD(arg0,s32*,0x6c);
 if(step>=0 && M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x1c)){
 val=fn_80381560(step);cfg=M2C_FIELD(arg0,void**,0x58);
 M2C_FIELD(arg3,f32*,4)=M2C_FIELD(cfg,f32*,0x24)*((0.00549316406f*val)/M2C_FIELD(cfg,f32*,0x10))+M2C_FIELD(arg3,f32*,4);
 }else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x18)){
 val=fn_80381560(-step);cfg=M2C_FIELD(arg0,void**,0x58);
 M2C_FIELD(arg3,f32*,4)=M2C_FIELD(arg3,f32*,4)-M2C_FIELD(cfg,f32*,0x28)*((0.00549316406f*val)/M2C_FIELD(cfg,f32*,0xc));
 limit=M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0)+M2C_FIELD(arg1,f32*,0xc0);
 if(M2C_FIELD(arg3,f32*,4)<limit)M2C_FIELD(arg3,f32*,4)=limit;
 }
 fn_8039E28C(mat);fn_8039E544(mat,arg3);fn_8039E9C0(mat,mat,M2C_FIELD(arg0,s32*,0x70));fn_8039E5C8(arg2,mat,b);
}

#pragma global_optimizer off
void fn_801723EC(void *arg0,void *arg1,void *arg2,void *arg3);
void fn_801723EC(void *arg0,void *arg1,void *arg2,void *arg3){
void fn_801718B8(void*,void*,void*,void*);
M2C_UNK fn_8039E28C(void*);M2C_UNK fn_8039E544(void*,void*);
M2C_UNK fn_8039E5C8(void*,void*,void*);M2C_UNK fn_8039E97C(void*,void*,s32);M2C_UNK fn_8039E9C0(void*,void*,s32);
void fn_803A11D0(void*,void*,void*);
extern void *lbl_8056FF68,*lbl_8056FFBC,*lbl_8056FF30;

f32 matrix[12];QuatA040 rot,a,b,sum,tmp;
void *actorData,*verticalData,*verticalData2,*horizontalData,*horizontalData2,*sceneData,*sceneEntry,*p,*q,*g; s32 actorId;s32 angle,flag;f32 value,dx,dz;
actorData=M2C_FIELD(arg1,void**,0x238);
if(M2C_FIELD(arg0,u32*,4)&0x100){
assignA040(&a,(QuatA040*)((u8*)actorData+0x734));assignA040(&b,(QuatA040*)((u8*)actorData+0x744));
}else{
assignA040(&a,(QuatA040*)((u8*)actorData+0x754));assignA040(&b,(QuatA040*)((u8*)actorData+0x764));
}
if(0.0f==a.x&&0.0f==a.y&&0.0f==a.z&&0.0f==b.x&&0.0f==b.y&&0.0f==b.z){fn_801718B8(arg0,arg1,arg2,arg3);return;}
p=M2C_FIELD(arg1,void**,0x46C);
if(p)assignA040(&rot,(QuatA040*)((u8*)p+0xBC));
else assignA040(&rot,(QuatA040*)((u8*)arg1+0xBC));
fn_803A11D0(&tmp,&rot,&a);
sum=tmp;assignA040(arg3,&sum);
angle=M2C_FIELD(arg0,s32*,0x6C);
if(angle>=0&&M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x1C)){
value=fn_80381560(angle);verticalData=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,4)-=M2C_FIELD(verticalData,f32*,0x24)*(0.00549316406f*value/M2C_FIELD(verticalData,f32*,0x10));
}else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x18)){
value=fn_80381560(-angle);verticalData2=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,4)+=M2C_FIELD(verticalData2,f32*,0x28)*(0.00549316406f*value/M2C_FIELD(verticalData2,f32*,0xC));
}
angle=M2C_FIELD(arg0,s32*,0x70);
if(angle>=0&&M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x14)){
value=fn_80381560(angle);horizontalData=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,0)-=M2C_FIELD(horizontalData,f32*,0x20)*(0.00549316406f*value/M2C_FIELD(horizontalData,f32*,8));
}else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,0x14)){
value=fn_80381560(-angle);horizontalData2=M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg3,f32*,0)+=M2C_FIELD(horizontalData2,f32*,0x20)*(0.00549316406f*value/M2C_FIELD(horizontalData2,f32*,8));
}
fn_8039E28C(matrix);fn_8039E544(matrix,&rot);
actorId=M2C_FIELD(arg1,s32*,0x94);
if(actorId>=0xFB1&&actorId<=0xFB4&&M2C_FIELD(arg1,void**,0x184))fn_8039E2A8(matrix,matrix,M2C_FIELD(arg1,void**,0x184));
fn_8039E97C(matrix,matrix,-M2C_FIELD(arg0,s32*,0x6C));
fn_8039E9C0(matrix,matrix,M2C_FIELD(arg0,s32*,0x70));
if(M2C_FIELD(arg0,s32*,0x64)==1){
sceneData=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),void**,0x20);
sceneEntry=M2C_FIELD((u8*)sceneData+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C,void**,0x140);
q=M2C_FIELD(arg0,void**,0x54);
dx=M2C_FIELD(sceneEntry,f32*,0x24)-M2C_FIELD(q,f32*,0x24);
dz=M2C_FIELD(sceneEntry,f32*,0x30)-M2C_FIELD(q,f32*,0x30);
g=lbl_8056FF30;
flag=g?M2C_FIELD(g,u32*,0x4C)&8:0;
if(!flag)b.z+=dz;else{b.x+=dx;b.z+=dz;}
}
fn_8039E5C8(arg2,matrix,&b);
}

#pragma global_optimizer reset
#pragma opt_loop_invariants off
M2C_UNK fn_801727E0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
M2C_UNK fn_801727E0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    typedef struct { QuatA040 c; f32 r; } CollSphere;
    typedef struct { QuatA040 a, b; f32 r; } CollCapsule;
    typedef struct { QuatA040 origin, dir; } Ray8;
    extern void *lbl_8056FF88;

    void fn_80175364(s32 *, u32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A1100(void *, void *);
    void fn_803A11D0(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    void *fn_80174E00(void *, s8);
    void *fn_80174E6C(void *, s32);
    void fn_8006063C(void *, void *);
    s32 fn_80060E00(s32, void *, s32, s32, s32);
    void *fn_8018667C(void *, s32);
    s32 fn_800A8AD0(void *, void *, u32, void *);
    s32 fn_8037686C(void *, void *);
    f32 fn_8039DF9C(f32, f32);
    f32 fn_8037E0B4(void *, f32);
    s32 type, res;
    void *data, *world, *p, *hitShape, *item, *entry, *obj;
    u32 off, i, count;
    s32 flags;
    f32 radius, distance, y, cur;
    u8 shape[0x88];
    CollCapsule cap2, cap;
    s32 hit[5];
    Ray8 ray;
    CollSphere sph170, sph14C, c138;
    QuatA040 c128, c118, c108, cF8, cE8, cD8, cC8, cB8, cA8, c98;
    QuatA040 t88, t78, t68, t58, t48, t38, t28, t18, t8;

    type = GetSceneType8016FDC8();
    radius = M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), f32 *, 0x20);
    hit[4] = 0;
    hit[0] = 0;
    hit[1] = 0;
    hit[2] = 0;
    hit[3] = 0;
    fn_80175364(hit, 4);
    M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) |= 8;
    M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) &= ~0x10;
    fn_803A1240(&t88, arg1, arg2);
    c128 = t88;
    fn_803A1100(&c128, &c128);
    fn_80174E00(shape, 3);
    assignA040(&ray.origin, (QuatA040 *) arg2);
    fn_803A12B0(&t68, &c128, radius);
    cE8 = t68;
    fn_803A1240(&t78, arg1, arg2);
    cF8 = t78;
    fn_803A11D0(&t58, &cF8, &cE8);
    c108 = t58;
    assignA040(&ray.dir, &c108);
    *(Ray8 *) shape = ray;
    M2C_FIELD(shape, s32 *, 0x40) = 4;
    fn_8006063C(shape + 0x4C, shape);
    if (arg3 != 0 && type == 0) {
        world = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
        p = world;
        if (world) p = (u8 *) world + 0x104;
        res = fn_80060E00((s32) ((u8 *) world + 0x48), p, (s32) shape, (s32) hit, 1);
        if (res) {
            { f32 z=M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8); f32 x=M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0); c128.y=0.0f; c128.x=x; c128.z=z; c128.w=1.0f; }
            fn_803A1100(&c128, &c128);
            M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(res, f32 *, 0);
            M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(res, f32 *, 8);
            fn_803A12B0(&t48, &c128, radius);
            cD8 = t48;
            M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0) - cD8.x;
            M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4) - cD8.y;
            M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg1, f32 *, 8) - cD8.z;
        }
    }
    if (arg4 != 0) {
        sph170.c.x = M2C_FIELD(arg1, f32 *, 0);
        sph170.c.y = M2C_FIELD(arg1, f32 *, 4);
        sph170.c.z = M2C_FIELD(arg1, f32 *, 8);
        sph170.c.w = M2C_FIELD(arg1, f32 *, 0xC);
        sph170.r = 2.0f * radius;
        *(QuatA040 *) shape = sph170.c;
        M2C_FIELD(shape, f32 *, 0x10) = sph170.r;
        M2C_FIELD(shape, s32 *, 0x40) = 0;
        fn_8006063C(shape + 0x4C, shape);
        world = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
        p = world;
        if (world) p = (u8 *) world + 0x104;
        res = fn_80060E00((s32) ((u8 *) world + 0x48), p, (s32) shape, (s32) hit, 0);
        if (res) {
            hitShape = M2C_FIELD(res, void **, 0x78);
            if (M2C_FIELD(hitShape, s32 *, 0x40) == 0) {
                sph14C.c = *(QuatA040 *) hitShape;
                sph14C.r = M2C_FIELD(hitShape, f32 *, 0x10);
                y = sph14C.c.y + sph14C.r;
                cur = M2C_FIELD(arg1, f32 *, 4);
                M2C_FIELD(arg1, f32 *, 4) = cur > y ? cur : y;
            } else if (M2C_FIELD(hitShape, s32 *, 0x40) == 1) {
                cap2.a = *(QuatA040 *) hitShape;
                cap2.b = *(QuatA040 *) ((u8 *) hitShape + 0x10);
                cap2.r = M2C_FIELD(hitShape, f32 *, 0x20);
                M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4) > cap2.r + (2.0f * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y))
                    ? M2C_FIELD(arg1, f32 *, 4)
                    : cap2.r + (2.0f * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y));
            }
        }
    }
    if (GetSceneType8016FDC8() == 0) {
        { f32 z=M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8); f32 x=M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0); c118.y=0.0f; c118.x=x; c118.z=z; c118.w=1.0f; }
        distance = fn_8039DF9C(c118.x, c118.z);
        if (distance < M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x1C)) {
            fn_803A1100(&c118, &c118);
            fn_803A12B0(&t38, &c118, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x1C) - distance);
            cC8 = t38;
            M2C_FIELD(arg2, f32 *, 0) = M2C_FIELD(arg2, f32 *, 0) - cC8.x;
            M2C_FIELD(arg2, f32 *, 4) = M2C_FIELD(arg2, f32 *, 4) - cC8.y;
            M2C_FIELD(arg2, f32 *, 8) = M2C_FIELD(arg2, f32 *, 8) - cC8.z;
            M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x1C) - distance);
            M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4) < fn_8037E0B4((u8 *) M2C_FIELD(arg0, void **, 0x54) + 0x24, 1.0f)
                ? M2C_FIELD(arg1, f32 *, 4)
                : fn_8037E0B4((u8 *) M2C_FIELD(arg0, void **, 0x54) + 0x24, 1.0f);
        }
    }
    if (arg6 != 0) {
        item = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
        obj = fn_8018667C(item, M2C_FIELD(lbl_8056FF68, s32 *, 8));
        if (obj) {
            assignA040(&c138.c, (QuatA040 *) arg1);
            c138.r = radius;
            count = M2C_FIELD(obj, u32 *, 0x30);
            for (i = 0, off = 0; i < count; off += 4, i++) {
                item = M2C_FIELD(obj, void ***, 0x3C) ? *(void**)((u8*)M2C_FIELD(obj,void**,0x3C)+off) : NULL;
                flags = M2C_FIELD(item, s32 *, 0x78);
                if (!(flags & 0x20)) {
                    data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
                    if (data) entry = (u8 *) M2C_FIELD(data, void **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C;
                    else entry = NULL;
                    if (fn_800A8AD0((u8 *) obj + 0x14, &cap, i, entry ? (u8 *) entry + 0xD0 : NULL) && (flags & 1) && fn_8037686C(&c138, &cap)) {
                        y = cap.a.y >= cap.b.y ? cap.a.y : cap.b.y;
                        y = y + (cap.r + radius);
                        c138.c.y = c138.c.y > y ? c138.c.y : y;
                    }
                }
            }
            assignA040((QuatA040 *) arg1, &c138.c);
        }
    }
    if (arg7 != 0) {
        fn_80175364(hit, 7);
        assignA040(&ray.origin, (QuatA040 *) arg2);
        fn_803A1240(&t28, arg1, arg2);
        cB8 = t28;
        assignA040(&ray.dir, &cB8);
        *(Ray8 *) shape = ray;
        M2C_FIELD(shape, s32 *, 0x40) = 4;
        fn_8006063C(shape + 0x4C, shape);
        world = M2C_FIELD(lbl_8056FFBC, void **, 0x60);
        p = world;
        if (world) p = (u8 *) world + 0x104;
        res = fn_80060E00((s32) ((u8 *) world + 0x48), p, (s32) shape, (s32) hit, 1);
        if (res) {
            fn_803A12B0(&t18, (u8 *) res + 0x10, radius);
            c98 = t18;
            fn_803A11D0(&t8, (void *) res, &c98);
            cA8 = t8;
            assignA040((QuatA040 *) arg1, &cA8);
        }
    }
    fn_80174E6C(shape, -1);
}
#pragma opt_propagation off

M2C_UNK fn_80173150(void *arg0) {
void *fn_8019F284(void *, s32);
s32 *fn_801C116C(void *);
extern void *lbl_8056FF68;
extern void *lbl_8056FFE8;

s32 index;
s32 slot;
u32 base;
f32 *data;
void *actor;
slot=M2C_FIELD(arg0,s32*,0x64);
index=M2C_FIELD(lbl_8056FF68,s32*,8);
base=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),u32*,0x20);
index=(index & ~(index>>31))*0x17C;
index=base+index;
index=index+slot*4;
data=M2C_FIELD(index,f32**,0x140);
M2C_FIELD(arg0,f32**,0x54)=data;
if(data) {
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),f32*,0x20)=*data;
if(M2C_FIELD(arg0,f32*,0x7C)<0.0f) M2C_FIELD(arg0,f32*,0x7C)=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x21C);
actor=NULL;
switch(M2C_FIELD(arg0,s32*,0x60)) {
case 1: actor=M2C_FIELD(lbl_8056FFBC,void**,0x68); break;
case 2: actor=fn_8019F284((char*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x68)); break;
case 3: actor=lbl_8056FFE8 ? M2C_FIELD(lbl_8056FFE8,void**,0x140):NULL; break;
}
if(actor) {
M2C_FIELD(arg0,void**,0x58)=(char*)M2C_FIELD(arg0,void**,0x54)+M2C_FIELD(actor,s32*,0x45C)*0x2C+0x54;
switch(*fn_801C116C(actor)) {
case 0: fn_8016F920(arg0,2); break;
case 1: fn_8016F920(arg0,2); break;
case 2: fn_8016F920(arg0,0); break;
}
} else M2C_FIELD(arg0,void**,0x58)=(char*)M2C_FIELD(arg0,void**,0x54)+0x54;
fn_8016F840(arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0x54),s32*,4));
}
}

void * fn_80174E00(void *arg0, s8 arg1);

void * fn_80174E6C(void *arg0, s32 arg1);

void fn_80175364(s32 *arg0, u32 arg1);

s32 fn_80175DA4(s32 arg0, s32 arg1);

/* data (moved from auto_data/data_804034CC.c) */
u8 lbl_804035A0[16] = {
    0, 0, 0, 0, 0x41, 0x70, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035B0[16] = {
    0, 0, 0, 0, 0x42, 0x86, 0, 0,
    0x42, 0xB6, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035C0[16] = {
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0x42, 0xDC, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035D0[16] = {
    0, 0, 0, 0, 0x41, 0x70, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035E0[16] = {
    0, 0, 0, 0, 0x42, 0x86, 0, 0,
    0x42, 0xB6, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035F0[16] = {
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0x42, 0xDC, 0, 0, 0, 0, 0, 0
};
