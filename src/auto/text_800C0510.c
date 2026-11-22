/* Functions from 0x800C0510 to 0x800C1374, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803EC888.h"
/* structs of this unit (struct conversion, hgen) */
/* S800C11A4: first parameter of fn_800C11A4 */
#define S800C11A4_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
typedef struct S800C11A4 { S800C11A4_MEMBERS } S800C11A4;
/* S800C11BC: first parameter of fn_800C11BC */
#define S800C11BC_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
typedef struct S800C11BC { S800C11BC_MEMBERS } S800C11BC;
/* S800C11D4: first parameter of fn_800C11D4 */
#define S800C11D4_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
typedef struct S800C11D4 { S800C11D4_MEMBERS } S800C11D4;
/* S800C1318: first parameter of fn_800C1318 */
#define S800C1318_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
typedef struct S800C1318 { S800C1318_MEMBERS } S800C1318;
/* Obj803EC9F0: vtable lbl_803EC9F0 (auto/text_800C0510.c); ctor/dtor fn_800C1018, fn_800C10C0; alloc size 0x3C; base Obj803DFE00 */
#define Obj803EC9F0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    void *f38;
typedef struct Obj803EC9F0 { Obj803EC9F0_MEMBERS } Obj803EC9F0;
extern const u8 lbl_803B9788[];
extern void *lbl_803EC9A8[];
extern void *lbl_803EC9F0[];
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

typedef struct PointC0658 { f32 x,y; } PointC0658;

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void InitQuad3C0658(QuadVertex *v,void *obj,const f32 *p) {
extern const f32 lbl_80571F4C;
 f32 w=M2C_FIELD(obj,f32*,0x44)-M2C_FIELD(obj,f32*,0x3C);
 f32 h=M2C_FIELD(obj,f32*,0x48)-M2C_FIELD(obj,f32*,0x40);
 v->x=p[0];v->y=p[1];v->z=0.0f;
 v->u=(M2C_FIELD(obj,f32*,0x58)-M2C_FIELD(obj,f32*,0x50))*((p[0]-M2C_FIELD(obj,f32*,0x3C))/w)+M2C_FIELD(obj,f32*,0x50);
 v->v=(M2C_FIELD(obj,f32*,0x5C)-M2C_FIELD(obj,f32*,0x54))*((p[1]-M2C_FIELD(obj,f32*,0x40))/h)+M2C_FIELD(obj,f32*,0x54);
 v->color=-1;
}

static inline void CopyQuadC0658(QuadVertex *d,const QuadVertex *s) { d->x=s->x;d->y=s->y;d->z=s->z;d->u=s->u;d->v=s->v;d->color=s->color; }

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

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

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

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
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

u8 lbl_803EC7C0[];

#pragma cplusplus on
extern "C" M2C_UNK fn_800BF1D8(void *, s32);

#pragma cplusplus off
M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

extern u8 lbl_803B9758[];
extern "C" void fn_800BF260(VTask *arg0);

#pragma cplusplus off
void fn_800BF2AC(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_800BF478(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" u8 lbl_803B9758[];
extern "C" M2C_UNK fn_800BF484(void *arg0);

#pragma cplusplus off
M2C_UNK fn_800BF4E8(void *arg0);

s32 fn_800BF544(void *arg0);

M2C_UNK fn_800BF56C(void *arg0);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

void *fn_800C0510(Obj803EC9A8 *arg0) {
    M2C_UNK fn_800BF080();

    fn_800BF080();
    arg0->f10 = lbl_803EC9A8;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    return arg0;
}

void *fn_800C0554(Obj803EC9A8 *arg0, s32 arg1) {

    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800BF1D8(void *, s32);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x80);
        arg0->f10 = lbl_803EC9A8;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            M2C_FIELD(arg0, s32 *, 0x80) = 0;
        }
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800C05D8(Obj803EC9A8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    extern const f32 lbl_80571F38;
    extern const f32 lbl_80571F3C;

    arg0->f78 = 5.0f;
    arg0->f88 = (f32) arg2 / 5.0f;
    if (arg0->f88 < 0.20000000298023224f) {
        arg0->f88 = 0.20000000298023224f;
    }
    arg0->f8C = arg3;
    if (arg0->f8C < 1) {
        arg0->f8C = 1;
    }
    arg0->f74 = (arg1 << 0x10) / 360;
}


void fn_800C0658(void *arg0) {
s32 fn_8000D7B8(s32);
M2C_UNK fn_800BF56C(void*);
s32 fn_800C0DF0(Obj803EC9A8 *,f32*,f32*,f32*);
f32 fn_8039DFA8(s32); f32 fn_8039DFF4(s32);
extern const f32 lbl_80571F48;
extern const f32 lbl_80571F4C;
extern const f64 lbl_80571F50;
QuadVertex v[2];
PointC0658 corners[4];
f32 scratch[8],hits[8];
PointC0658 start,step,dir,p,q;
f32 top,left,right,bottom,t;
PointC0658 *corner;
s32 angle;
s32 i,offset,j;
QuadVertex *dst;
left=M2C_FIELD(arg0,f32*,0x3C)-20.0f;
top=M2C_FIELD(arg0,f32*,0x40)-20.0f;
right=20.0f+M2C_FIELD(arg0,f32*,0x44);
bottom=20.0f+M2C_FIELD(arg0,f32*,0x48);
corners[0].x=left;corners[0].y=bottom;corners[1].x=left;corners[1].y=top;corners[2].x=right;corners[2].y=top;corners[3].x=right;corners[3].y=bottom;
angle=M2C_FIELD(arg0,s32*,0x74);
corner=&corners[(angle/16384)&3];
start.x=corner->x;start.y=corner->y;
step.x=M2C_FIELD(arg0,f32*,0x78)*fn_8039DFA8(angle);
step.y=-M2C_FIELD(arg0,f32*,0x78)*fn_8039DFF4(M2C_FIELD(arg0,s32*,0x74));
dir.x=fn_8039DFF4(M2C_FIELD(arg0,s32*,0x74));
dir.y=fn_8039DFA8(M2C_FIELD(arg0,s32*,0x74));
t=0.0f<dir.x?dir.x:-dir.x;if(t<=0.01)dir.x=0.0f;
t=0.0f<dir.y?dir.y:-dir.y;if(t<=0.01)dir.y=0.0f;
p=start;i=0;
while(fn_800C0DF0(arg0,(f32*)&p,(f32*)&dir,scratch)){i++;p.x+=step.x;p.y+=step.y;}
M2C_FIELD(arg0,s32*,0x7C)=i-1;
M2C_FIELD(arg0,s32*,0x80)=fn_8000D7B8((i-1)*0x70);
q=start;j=0;offset=0;
while(fn_800C0DF0(arg0,(f32*)&q,(f32*)&dir,hits)){
{ f32 y=hits[1],x=hits[0];
v[0].x=x; v[0].y=y; v[0].z=0.0f;
v[0].u=(M2C_FIELD(arg0,f32*,0x58)-M2C_FIELD(arg0,f32*,0x50))*((x-M2C_FIELD(arg0,f32*,0x3C))/(M2C_FIELD(arg0,f32*,0x44)-M2C_FIELD(arg0,f32*,0x3C)))+M2C_FIELD(arg0,f32*,0x50);
v[0].v=(M2C_FIELD(arg0,f32*,0x5C)-M2C_FIELD(arg0,f32*,0x54))*((y-M2C_FIELD(arg0,f32*,0x40))/(M2C_FIELD(arg0,f32*,0x48)-M2C_FIELD(arg0,f32*,0x40)))+M2C_FIELD(arg0,f32*,0x54);
v[0].color=-1;
}
InitQuad3C0658(&v[1],arg0,&hits[2]);
if(j>=0 && j<M2C_FIELD(arg0,s32*,0x7C)){
dst=(QuadVertex*)(M2C_FIELD(arg0,u8**,0x80)+offset);
CopyQuadC0658(dst,&v[0]);
dst=(QuadVertex*)(M2C_FIELD(arg0,u8**,0x80)+offset+0x30);
CopyQuadC0658(dst,&v[1]);
M2C_FIELD(M2C_FIELD(arg0,u8**,0x80)+offset,s32*,0x60)=255;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x80)+offset,s32*,0x64)=255;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x80)+offset,s32*,0x68)=255;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x80)+offset,s32*,0x6C)=255;
}
if(j-1>=0 && j-1<M2C_FIELD(arg0,s32*,0x7C)){
s32 previous=(j-1)*0x70;
dst=(QuadVertex*)(M2C_FIELD(arg0,u8**,0x80)+previous+0x18);
CopyQuadC0658(dst,&v[0]);
dst=(QuadVertex*)(M2C_FIELD(arg0,u8**,0x80)+previous+0x48);
CopyQuadC0658(dst,&v[1]);
}
offset+=0x70;j++;q.x+=step.x;q.y+=step.y;
}
M2C_FIELD(arg0,f32*,0x84)=0.0f;fn_800BF56C(arg0);
}

void fn_800C0A58(Obj803EC9A8 *arg0) {
 
    extern const f32 lbl_80571F4C;
    extern const f32 lbl_80571F58;
    extern const f32 lbl_80571F5C;
    extern const f32 lbl_80571F60;
    extern const f32 lbl_80571F64;
    f32 f2;
    f32 f24;
    s32 off;
    s32 count;
    s32 i;

    off = 0;
    count = 0;
    i = 0;
    arg0->f84 = arg0->f60 * ((f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44)) + arg0->f84;
    while (i < arg0->f7C) {
        f2 = 1.0f - ((arg0->f84 - (f32) i / arg0->f88) / (f32) arg0->f8C);
        f24 = 1.0f - ((arg0->f84 - (f32) (i + 1) / arg0->f88) / (f32) arg0->f8C);
        if (f2 <= 0.0f && f24 <= 0.0f) {
            count++;
        }
        if (f2 < 0.0f) {
            f2 = 0.0f;
        }
        if (1.0f < f2) {
            f2 = 1.0f;
        }
        if (f24 < 0.0f) {
            f24 = 0.0f;
        }
        if (1.0f < f24) {
            f24 = 1.0f;
        }
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x80) + off, s32 *, 0x60) = __cvt_fp2unsigned(255.0f * ((3.0f - 2.0f * f2) * (f2 * f2)));
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x80) + off, s32 *, 0x64) = __cvt_fp2unsigned(255.0f * ((3.0f - 2.0f * f24) * (f24 * f24)));
        i++;
        off += 0x70;
    }
    if (arg0->f7C == count) {
        fn_800BF56C(arg0);
    }
}

void fn_800C0C98(Obj803EC9A8 *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
M2C_UNK fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
s32 offset;
s32 i;
s32 value0,value1;
u32 a,b;
void *p;
fn_8036E2B0();
fn_8036E4CC(3,1);
fn_8036E564(arg0->f34);
for(i=0,offset=0;i<arg0->f7C;offset+=0x70,i++){
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
value0=M2C_FIELD(p,s32*,0x60);
value1=M2C_FIELD(p,s32*,0x64);
if(value0!=0 || value1!=0){
a=fn_800BF5A0(arg0,M2C_FIELD(p,u32*,0x68),value0,255);
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
b=fn_800BF5A0(arg0,M2C_FIELD(p,u32*,0x6C),M2C_FIELD(p,u32*,0x64),255);
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
M2C_FIELD(p,u32*,0x68)=M2C_FIELD(p,u32*,0x60);
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
M2C_FIELD(p,u32*,0x6C)=M2C_FIELD(p,u32*,0x64);
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
M2C_FIELD(p,u32*,0x14)=(M2C_FIELD(p,u32*,0x14)&0xFFFFFF)|(a<<24);
M2C_FIELD(p,u32*,0x2C)=(M2C_FIELD(p,u32*,0x2C)&0xFFFFFF)|(b<<24);
M2C_FIELD(p,u32*,0x44)=(a<<24)|(M2C_FIELD(p,u32*,0x44)&0xFFFFFF);
M2C_FIELD(p,u32*,0x5C)=(b<<24)|(M2C_FIELD(p,u32*,0x5C)&0xFFFFFF);
if(a || b)fn_8036E6F8((s32)M2C_FIELD(arg0,void**,0x80)+offset,4,4);
}
}
fn_8036E3A4();
}

s32 fn_800C0DF0(Obj803EC9A8 *arg0, f32 *p, f32 *d, f32 *out);

s32 fn_800C0DF0(Obj803EC9A8 *arg0, f32 *p, f32 *d, f32 *out) {
    M2C_UNK fn_800179FC(s32, void *, ...);
    extern const f32 lbl_80571F48;
    extern const f32 lbl_80571F4C;

    typedef struct { f32 x, y; } Pt;
    Pt tmp;
    u32 n = 0;
    f32 xmin = arg0->f3C - 20.0f;
    f32 ymin = arg0->f40 - 20.0f;
    f32 xmax = 20.0f + arg0->f44;
    f32 ymax = 20.0f + arg0->f48;
    f32 v;

    if (0.0f != d[1]) {
        v = p[0] + d[0] * (ymin - p[1]) / d[1];
        if (xmin <= v && v <= xmax) {
            out[n * 2] = v;
            out[n * 2 + 1] = ymin;
            n++;
        }
    }
    if (0.0f != d[0]) {
        v = p[1] + d[1] * (xmax - p[0]) / d[0];
        if (ymin <= v && v <= ymax) {
            out[n * 2] = xmax;
            out[n * 2 + 1] = v;
            n++;
        }
    }
    if (0.0f != d[1]) {
        v = p[0] + d[0] * (ymax - p[1]) / d[1];
        if (xmin <= v && v <= xmax) {
            out[n * 2] = v;
            out[n * 2 + 1] = ymax;
            n++;
        }
    }
    if (0.0f != d[0]) {
        v = p[1] + d[1] * (xmin - p[0]) / d[0];
        if (ymin <= v && v <= ymax) {
            out[n * 2] = xmin;
            out[n * 2 + 1] = v;
            n++;
        }
    }
    if (n == 0) return 0;
    if (n != 2) {
        fn_800179FC((s32)arg0, (void *)lbl_803B9788);
        return 0;
    }
    if (out[2] < out[0] || (out[0] == out[2] && out[3] < out[1])) {
        tmp = ((Pt *)out)[0];
        out[0] = out[2];
        out[1] = out[3];
        out[2] = tmp.x;
        out[3] = tmp.y;
    }
    return 1;
}

M2C_UNK fn_800C1018(Obj803EC9F0 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    s32 fn_8000FD20();
    M2C_UNK fn_800BF080();

    extern s32 lbl_8056FE90;
    void *temp_r3;
    void *var_r31;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC9F0;
    arg0->f34 = NULL;
    temp_r3 = fn_8001787C(0x74);
    var_r31 = temp_r3;
    if (temp_r3 != NULL) {
        var_r31 = (void *) fn_800BF080(temp_r3, arg1, fn_8000FD20(), 0);
    }
    arg0->f38 = var_r31;
    if (lbl_8056FE90 == 0) {
        lbl_8056FE90 = (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void *fn_800C10C0(Obj803EC9F0 *arg0,s32 arg1) {

extern s32 lbl_8056FE90;
VTask *p;
if(arg0) {
p=M2C_FIELD(arg0,VTask **,0x34);
arg0->f10=lbl_803EC9F0;
if(p) {p->v11(); arg0->f34=0;}
p=M2C_FIELD(arg0,VTask **,0x38);
if(p) {p->v11(); arg0->f38=0;}
if((u32)lbl_8056FE90==(u32)arg0) lbl_8056FE90=0;
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

void fn_800C1188(Obj803EC9F0 *arg0, s32 arg1) {
    void *temp = arg0->f34;

    if (temp != NULL) {
        fn_800BF478(temp, arg1);
        return;
    }
    fn_800BF478(arg0->f38, arg1);
}

s32 fn_800C11A4(S800C11A4 *arg0) {
    M2C_UNK fn_800BF484(void *);
    s32 temp_r3;

    temp_r3 = arg0->f34;
    if (temp_r3 != 0) {
        return fn_800BF484((void *) temp_r3);
    }
    return 0;
}

s32 fn_800C11BC(S800C11BC *arg0) {
    M2C_UNK fn_800BF4E8(void *);
    s32 temp_r3;

    temp_r3 = arg0->f34;
    if (temp_r3 != 0) {
        return fn_800BF4E8((void *) temp_r3);
    }
    return 0;
}

#pragma push
#pragma cplusplus on
extern "C" s32 fn_800C11D4(S800C11D4 *arg0) {
    VTask *temp_r4 = M2C_FIELD(arg0, VTask **, 0x34);

    if (temp_r4 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x64) == 5) {
        if (temp_r4 != NULL) {
            temp_r4->v11();
            arg0->f34 = NULL;
        }
        return 0;
    }
    return fn_800BF544(temp_r4);
}
#pragma pop

s32 fn_800C124C(Obj803EC9F0 *arg0, void *arg1) {
    if (arg0->f34 != NULL) {
        return 0;
    }
    arg0->f34 = arg1;
    if (M2C_FIELD(arg0->f38, s32 *, 0x68) != 0) {
        fn_800BF478(arg1, 1);
        fn_800BF478(arg0->f38, 0);
    }
    return 1;
}

#pragma push
#pragma cplusplus on
extern "C" void fn_800C12B8(Obj803EC9F0 *arg0) {
    VTask *temp_r4 = M2C_FIELD(arg0, VTask **, 0x34);

    if (temp_r4 != NULL && M2C_FIELD(temp_r4, s32 *, 0x64) == 5) {
        if (temp_r4 != NULL) {
            temp_r4->v11();
            arg0->f34 = NULL;
        }
    }
}
#pragma pop

void fn_800C1318(S800C1318 *arg0, f32 farg0) {
    void *temp_r3;

    temp_r3 = arg0->f34;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, f32 *, 0x60) = farg0;
    }
}

void fn_800C132C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800C1018(Obj803EC9F0 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3C);
    if (temp_r3 != 0) {
        fn_800C1018(temp_r3, arg0);
    }
}

s32 fn_800C136C(void) {
    extern s32 lbl_8056FE90;
    return lbl_8056FE90;
}

#pragma cplusplus on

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

/* .data 803EC9A8-803ECA28 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC9A8[18] = {
    0, 0, &fn_800C0554, &fn_803ABC60,
    &fn_803ABC64, &fn_800BF260, &fn_803ABC6C, &fn_800BF2AC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800C0658, &fn_800C0A58,
    &fn_800C0C98, 0
};
void *lbl_803EC9F0[14] = {
    0, 0, &fn_800C10C0, &fn_803ABC60,
    &fn_803ABC64, &fn_800C12B8, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803B9788-803B97A8 */
const u8 lbl_803B9788[26] = {
    0x4C, 0x69, 0x6E, 0x65, 0x20, 0x57, 0x69, 0x70, 0x65, 0x3A, 0x43, 0x61, 0x6C, 0x63, 0x75, 0x6C,
    0x61, 0x74, 0x65, 0x20, 0x4C, 0x69, 0x6E, 0x65, 0x2E, 0
};

s32 lbl_8056FE90 = 0;
