/* Functions from 0x800B75A8 to 0x800B8218, a part of text_800B49B4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_DrawRange800B7CC8_800B75A8: first parameter of DrawRange800B7CC8 */
#define S_DrawRange800B7CC8_800B75A8_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    u8 p28[0x1C]; \
    s32 f44; \
    s32 f48;
typedef struct S_DrawRange800B7CC8_800B75A8 { S_DrawRange800B7CC8_800B75A8_MEMBERS } S_DrawRange800B7CC8_800B75A8;
/* S800B7980: first parameter of fn_800B7980, fn_800B7C78 (merged) */
#define S800B7980_MEMBERS \
    u8 p0[0x14]; \
    void *f14; \
    s32 f18; \
    s32 f1C; \
    f32 f20;
typedef struct S800B7980 { S800B7980_MEMBERS } S800B7980;
/* S800B7AC0: first parameter of fn_800B7AC0, fn_800B7CC8 (merged) */
#define S800B7AC0_MEMBERS \
    u8 p0[0x14]; \
    u8 *f14; \
    s32 f18; \
    s32 f1C; \
    f32 f20;
typedef struct S800B7AC0 { S800B7AC0_MEMBERS } S800B7AC0;
/* Obj803EC4A8: vtable lbl_803EC4A8 (auto/text_800B75A8.c); ctor/dtor fn_800B78EC; base Obj803DF4E0 */
#define Obj803EC4A8_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj803EC4A8 { Obj803EC4A8_MEMBERS } Obj803EC4A8;
extern const u8 lbl_803B9500[];
extern void *lbl_803EC4A8[];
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

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

static inline void Vec2_Set(f32 *p, f32 x, f32 y) { p[0]=x; p[1]=y; }

#pragma cplusplus on

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

struct VMotion {
 void v01();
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
extern const f32 lbl_80571F90;
extern const f32 lbl_80571F94;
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

void fn_80362410(void *, s32, s32);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_80362980(void *);

void fn_800B7588(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
struct Arc800B75A8;

struct Arc800B75A8;

typedef struct ArcVtx800B75A8 { f32 x, y, z; s32 color; } ArcVtx800B75A8;
typedef struct Arc800B75A8 { f32 cx, cy, rx0, ry0, rx1, ry1; s32 step; } Arc800B75A8;
void fn_800B75A8(Arc800B75A8 *arc, s32 start, s32 end, s32 color0, s32 color1, s32 mode, f32 z) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    f32 fn_8039DFA8(s32);
    f32 fn_8039DFF4(s32);
    s32 fn_803A0C8C(s32, s32, f32);

    extern void *lbl_805709A0;
    s32 verts;
    ArcVtx800B75A8 *buf;
    s32 n;
    s32 forward;
    s32 dist;
    s32 i;
    s32 k;
    s32 dir;
    s32 pos;
    s32 color;
    f32 sv, cv, t;
    ArcVtx800B75A8 *v;
    ArcVtx800B75A8 *w;
    u8 *m;
    s32 trans[4];

    forward = 1;
    dir = end - start;
    if (start == end) {
        return;
    }
    if (dir < 0) {
        dir = -dir;
        forward = 0;
    }
    n = (dir + arc->step - 1) / arc->step;
    verts = (n + 1) * 2;
    buf = (ArcVtx800B75A8 *) fn_8000D7B8((n + 1) * 0x20);
    if (buf == 0) {
        fn_8000ED4C((char *) lbl_803B9500);
        return;
    }
    dist = 0;
    i = 0;
    k = 0;
    while (i < n) {
        pos = forward ? start + dist : start - dist;
        sv = fn_8039DFA8(pos);
        cv = fn_8039DFF4(pos);
        pos = (s32) &buf[k];
        ((ArcVtx800B75A8 *) pos)->x = arc->rx0 * cv + arc->cx;
        ((ArcVtx800B75A8 *) pos)->y = arc->cy - arc->ry0 * sv;
        ((ArcVtx800B75A8 *) pos)[1].x = arc->rx1 * cv + arc->cx;
        ((ArcVtx800B75A8 *) pos)[1].y = arc->cy - arc->ry1 * sv;
        ((ArcVtx800B75A8 *) pos)[1].z = 0.0f;
        ((ArcVtx800B75A8 *) pos)->z = 0.0f;
        t = (f32) dist / (f32) dir;
        color = fn_803A0C8C(color0, color1, t);
        ((ArcVtx800B75A8 *) pos)[1].color = color;
        ((ArcVtx800B75A8 *) pos)->color = color;

        i++;
        dist += arc->step;
        k += 2;
    }
    sv = fn_8039DFA8(end);
    cv = fn_8039DFF4(end);
    buf[n * 2].x = arc->rx0 * cv + arc->cx;
    buf[n * 2].y = arc->cy - arc->ry0 * sv;
    buf[n * 2 + 1].x = arc->rx1 * cv + arc->cx;
    buf[n * 2 + 1].y = arc->cy - arc->ry1 * sv;
    buf[n * 2 + 1].z = 0.0f;
    buf[n * 2].z = 0.0f;
    buf[n * 2].color = color1;
    buf[n * 2 + 1].color = color1;
    fn_80362950(lbl_805709A0);
    m = (u8 *) fn_80362980(lbl_805709A0);
    trans[0] = 0; trans[1] = 0; trans[2] = 0; trans[3] = 0;
    ((f32 *) trans)[2] = z;
    fn_8039E338(m, m, trans);
    fn_80362410(buf, verts, mode);
    fn_80362968(lbl_805709A0);
    fn_8000D82C((s32) buf);
}
#pragma global_optimizer reset

void *fn_800B784C(struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; void *unk10; s32 unk14; s32 unk18; s32 unk1C; f32 unk20; } *arg0, s32 arg1) {
    s32 fn_8000D7B8(s32);
    s32 fn_80215470(s32, s32, s32, s32, s32);

    arg0->unk0 = 0x45534142;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = lbl_803EC4A8;
    arg0->unk18 = arg1;
    arg0->unk1C = 0;
    arg0->unk14 = fn_80215470(fn_8000D7B8(arg1 * 0x4C + 0x10), 0, 0, 0x4C, arg1);
    arg0->unk20 = 0.0f;
    arg0->unk0 = 0x45475047;
    return arg0;
}

void * fn_800B78EC(Obj803EC4A8 *arg0, s32 arg1);
void * fn_800B78EC(Obj803EC4A8 *arg0, s32 arg1);
void *fn_800B78EC(Obj803EC4A8 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);

    extern u8 lbl_803DF4E0[];
    s32 temp_r5;

    if (arg0 != NULL) {
        temp_r5 = (s32)arg0->f14;
        arg0->f10 = lbl_803EC4A8;
        if (temp_r5 != 0) {
            if ((u32)temp_r5 != 0) {
                fn_8000D82C(temp_r5 - 0x10);
            }
        }
        if (arg0 != NULL) {
            arg0->f10 = (void *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800B7980(S800B7980 *arg0, const void *arg1, const void *arg2, const void *arg3, const void *arg4) {
    f32 y4, x4, y3, x3, y2, x2, y1, x1;
    f32 d;

    if (arg0->f1C < arg0->f18) {
        M2C_FIELD((u8 *) arg0->f14 + arg0->f1C * 0x4C, s32 *, 0) = 0;
        d = fn_8039DF20((M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0)) * (M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4)) * (M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4)));
        x1 = M2C_FIELD(arg1, f32 *, 0);
        y1 = M2C_FIELD(arg1, f32 *, 4);
        x2 = M2C_FIELD(arg2, f32 *, 0);
        y2 = M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD((u8 *) arg0->f14 + arg0->f1C * 0x4C, f32 *, 4) = d;
        x3 = M2C_FIELD(arg3, f32 *, 0);
        y3 = M2C_FIELD(arg3, f32 *, 4);
        x4 = M2C_FIELD(arg4, f32 *, 0);
        y4 = M2C_FIELD(arg4, f32 *, 4);
        Vec2_Set((f32 *) ((u8 *) arg0->f14 + arg0->f1C * 0x4C + 8), x1, y1);
        Vec2_Set((f32 *) ((u8 *) arg0->f14 + arg0->f1C * 0x4C + 0x10), x2, y2);
        Vec2_Set((f32 *) ((u8 *) arg0->f14 + arg0->f1C * 0x4C + 0x18), x3, y3);
        Vec2_Set((f32 *) ((u8 *) arg0->f14 + arg0->f1C * 0x4C + 0x20), x4, y4);
        arg0->f20 = arg0->f20 + M2C_FIELD((u8 *) arg0->f14 + arg0->f1C * 0x4C, f32 *, 4);
        arg0->f1C = arg0->f1C + 1;
    }
}

void fn_800B7AC0(S800B7AC0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
f32 fn_8039DF18(f32);
f32 angle;
f32 sum, scale;
if(arg0->f1C<arg0->f18) {
sum=farg4+farg5;
scale=3.14f*sum;
angle=scale*(f32)(arg3-arg2)/63536.0f;
M2C_FIELD(arg0->f14,s32*,arg0->f1C*0x4c)=1;
M2C_FIELD(arg0->f14+arg0->f1C*0x4c,f32*,4)=fn_8039DF18(angle);
fn_800B7588(arg0->f14+arg0->f1C*0x4c+0x28,arg1,farg0,farg1,farg2,farg3,farg4,farg5);
M2C_FIELD(arg0->f14+arg0->f1C*0x4c,s32*,0x44)=arg2;
M2C_FIELD(arg0->f14+arg0->f1C*0x4c,s32*,0x48)=arg3;
arg0->f20+=M2C_FIELD(arg0->f14+arg0->f1C*0x4c,f32*,4);
arg0->f1C++;
}
}

s32 fn_800B7C78(S800B7980 *arg0, f32 farg0) {
    typedef struct Entry {
        u8 pad0[4];
        f32 unk4;
        u8 pad8[0x44];
    } Entry;
    s32 i;
    f32 t;

    t = farg0 * arg0->f20;
    for (i = 0; i < arg0->f1C - 1; i++) {
        t -= ((Entry *)arg0->f14)[i].unk4;
        if (t < 0.0f) {
            break;
        }
    }
    return i;
}

static inline void DrawRange800B7CC8(u8 *record,s32 c0,s32 c1,s32 mode,f32 z,f32 t0,f32 cEnd,f32 t1,f32 cStart) {
 fn_800B75A8((struct Arc800B75A8 *)(record+0x28),
 (s32)(cStart*(f32)((S_DrawRange800B7CC8_800B75A8 *)record)->f44+t0*(f32)((S_DrawRange800B7CC8_800B75A8 *)record)->f48),
 (s32)(cEnd*(f32)((S_DrawRange800B7CC8_800B75A8 *)record)->f44+t1*(f32)((S_DrawRange800B7CC8_800B75A8 *)record)->f48),
 c0,c1,mode,z);
}

void fn_800B7CC8(S800B7AC0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_803629A8(void *,s32,s32);
    M2C_UNK fn_80362428(void *,s32,s32);
    M2C_UNK fn_8039E338(void *,void *,void *);
    s32 fn_800B81E0(void *,s32,s32,f32,f32,f32);
    extern void *lbl_805709A0;
    QuadVertex textured[4];
    ColorVertex plain[4];
    s32 v[4], vt[4];
    f32 one, distance, t0, t1, a;
    s32 i, off, c1;
    u8 *record;
    void *matrix;
    farg0=farg0*arg0->f20;
    farg1=farg1*arg0->f20;
    if (farg0 >= farg1) return;
    distance = 0.0f;
    one=1.0f;
    i=0;
    while (i<arg0->f1C) {
        off=i*0x4c;
        if (distance > farg1) break;
        record=arg0->f14+off;
        if (distance+((S_DrawRange800B7CC8_800B75A8 *)record)->f4<farg0) {
            distance+=((S_DrawRange800B7CC8_800B75A8 *)record)->f4;
        } else {
            s32 c0;
            if(distance>=farg0) t0=0.0f;
            else t0=(farg0-distance)/((S_DrawRange800B7CC8_800B75A8 *)record)->f4;
            c0=fn_800B81E0(arg0,arg1,arg2,farg0,farg1,t0*((S_DrawRange800B7CC8_800B75A8 *)record)->f4+distance);
            record=arg0->f14+off;
            if(distance+((S_DrawRange800B7CC8_800B75A8 *)record)->f4<=farg1) t1=1.0f;
            else t1=(farg1-distance)/((S_DrawRange800B7CC8_800B75A8 *)record)->f4;
            c1=fn_800B81E0(arg0,arg1,arg2,farg0,farg1,t1*((S_DrawRange800B7CC8_800B75A8 *)record)->f4+distance);
            record=arg0->f14+off;
            if(((S_DrawRange800B7CC8_800B75A8 *)record)->f0==0) {
                if(arg4==0) {
                    a=one-t0;
                    plain[0].x=a*((S_DrawRange800B7CC8_800B75A8 *)record)->f8+t0*((S_DrawRange800B7CC8_800B75A8 *)record)->f18;
plain[0].y=a*((S_DrawRange800B7CC8_800B75A8 *)record)->fC+t0*((S_DrawRange800B7CC8_800B75A8 *)record)->f1C;
plain[1].x=a*((S_DrawRange800B7CC8_800B75A8 *)record)->f10+t0*((S_DrawRange800B7CC8_800B75A8 *)record)->f20;
plain[1].y=a*((S_DrawRange800B7CC8_800B75A8 *)record)->f14+t0*((S_DrawRange800B7CC8_800B75A8 *)record)->f24;
{ struct { f32 v; } b2;
b2.v=one-t1;
plain[2].x=b2.v*((S_DrawRange800B7CC8_800B75A8 *)record)->f8+t1*((S_DrawRange800B7CC8_800B75A8 *)record)->f18;
plain[2].y=b2.v*((S_DrawRange800B7CC8_800B75A8 *)record)->fC+t1*((S_DrawRange800B7CC8_800B75A8 *)record)->f1C;
plain[3].x=b2.v*((S_DrawRange800B7CC8_800B75A8 *)record)->f10+t1*((S_DrawRange800B7CC8_800B75A8 *)record)->f20;
plain[3].y=b2.v*((S_DrawRange800B7CC8_800B75A8 *)record)->f14+t1*((S_DrawRange800B7CC8_800B75A8 *)record)->f24;
}
plain[0].z=plain[1].z=plain[2].z=plain[3].z=0.0f;
plain[0].color=plain[1].color=c0;
plain[2].color=plain[3].color=c1;

                    fn_80362950(lbl_805709A0);
                    matrix=(void*)fn_80362980(lbl_805709A0);
                    v[0]=0;v[1]=0;v[2]=0;v[3]=0;
                    ((f32*)v)[2]=farg2;
                    fn_8039E338(matrix,matrix,v);
                    fn_80362410(plain,4,arg3);
                    fn_80362968(lbl_805709A0);
                } else {
 a=one-t0;
 textured[0].x=a*((S_DrawRange800B7CC8_800B75A8 *)record)->f8+t0*((S_DrawRange800B7CC8_800B75A8 *)record)->f18;
textured[0].y=a*((S_DrawRange800B7CC8_800B75A8 *)record)->fC+t0*((S_DrawRange800B7CC8_800B75A8 *)record)->f1C;
textured[1].x=a*((S_DrawRange800B7CC8_800B75A8 *)record)->f10+t0*((S_DrawRange800B7CC8_800B75A8 *)record)->f20;
textured[1].y=a*((S_DrawRange800B7CC8_800B75A8 *)record)->f14+t0*((S_DrawRange800B7CC8_800B75A8 *)record)->f24;
{ struct { f32 v; } b2;
b2.v=one-t1;
textured[2].x=b2.v*((S_DrawRange800B7CC8_800B75A8 *)record)->f8+t1*((S_DrawRange800B7CC8_800B75A8 *)record)->f18;
textured[2].y=b2.v*((S_DrawRange800B7CC8_800B75A8 *)record)->fC+t1*((S_DrawRange800B7CC8_800B75A8 *)record)->f1C;
textured[3].x=b2.v*((S_DrawRange800B7CC8_800B75A8 *)record)->f10+t1*((S_DrawRange800B7CC8_800B75A8 *)record)->f20;
textured[3].y=b2.v*((S_DrawRange800B7CC8_800B75A8 *)record)->f14+t1*((S_DrawRange800B7CC8_800B75A8 *)record)->f24;
}
textured[0].z=textured[1].z=textured[2].z=textured[3].z=0.0f;
textured[0].color=textured[1].color=c0;
textured[2].color=textured[3].color=c1;

                    textured[0].u=textured[1].u=M2C_FIELD(arg4,f32*,4);
                    textured[2].u=textured[3].u=M2C_FIELD(arg4,f32*,8);
                    textured[0].v=textured[2].v=M2C_FIELD(arg4,f32*,12);
                    textured[1].v=textured[3].v=M2C_FIELD(arg4,f32*,16);
                    fn_803629A8(lbl_805709A0,M2C_FIELD(arg4,s32*,0),0);
                    fn_80362950(lbl_805709A0);
                    matrix=(void*)fn_80362980(lbl_805709A0);
                    vt[0]=0;vt[1]=0;vt[2]=0;vt[3]=0;
                    ((f32*)vt)[2]=farg2;
                    fn_8039E338(matrix,matrix,vt);
                    fn_80362428(textured,4,arg3);
                    fn_80362968(lbl_805709A0);
                }
            } else if(((S_DrawRange800B7CC8_800B75A8 *)record)->f0==1) {
                { struct { f32 v; } u0;
                u0.v=one-t0;
DrawRange800B7CC8(record,c0,c1,arg3,farg2,t0,one-t1,t1,u0.v);
                }
            }
            distance+=M2C_FIELD(arg0->f14+off,f32*,4);
        }
        i++;
    }
}

s32 fn_800B81E0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

s32 fn_800B81E0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    s32 fn_803A0C8C(s32, s32, f32);
    f32 var_f1;

    var_f1 = (farg2 - farg0) / (farg1 - farg0);
    if (var_f1 > 1.0f) {
        var_f1 = 1.0f;
    }
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    return fn_803A0C8C(arg1, arg2, var_f1);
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

extern "C" M2C_UNK fn_8039E338(void*,void*,void*);

/* .data 803EC4A8-803EC4B8 */
void *lbl_803EC4A8[4] = {
    0, 0, &fn_800B78EC, 0
};

/* .rodata 803B9500-803B9510 */
const u8 lbl_803B9500[12] = {
    0x50, 0x6F, 0x6F, 0x72, 0x20, 0x4D, 0x65, 0x6D, 0x6F, 0x72, 0x79, 0
};
