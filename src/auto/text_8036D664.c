/* Functions from 0x8036D664 to 0x8036E288, a part of text_80369938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036D664: first parameter of fn_8036D664 */
#define S8036D664_MEMBERS \
    f32 f0; \
    f32 f4; \
    s32 f8; \
    u8 pC[0xC]; \
    s32 f18;
typedef struct S8036D664 { S8036D664_MEMBERS } S8036D664;
/* S8036D84C: first parameter of fn_8036D84C */
#define S8036D84C_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S8036D84C { S8036D84C_MEMBERS } S8036D84C;
/* S8036DAF8: first parameter of fn_8036DB68 */
#define S8036DAF8_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct S8036DAF8 { S8036DAF8_MEMBERS } S8036DAF8;
/* S8036E17C: first parameter of fn_8036E17C */
#define S8036E17C_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S8036E17C { S8036E17C_MEMBERS } S8036E17C;
#include "cls/S80362BB0.h"
#include "cls/S8039290C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };

typedef struct { f32 x,y,z,w; } V4_8036DB68;

static inline void SetBoxVertex(f32 *v, f32 x, f32 y, f32 z) {
 v[0]=x; v[1]=y; v[2]=z;
}

void fn_80362BB0(void *);

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };

struct Obj : ObjBase {
    virtual void slot0();
    virtual s32 slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void *);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
};

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

s32 fn_8036D664(void *arg0,s32 arg1) {
s32 fn_80362440(void *,s32,s32);
void fn_80362BB0(void *);
s32 fn_80372F34(s32);
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
extern s32 lbl_805709A0;

s32 n;
S80362BB0 *ctx;
s32 saved,angle;
f32 *buf;
s32 total,result;
f32 *p;
s32 step,i;
f32 zero,x,y;
ctx=(void*)lbl_805709A0;
n=((S8036D664 *)arg0)->f18;
if(n<=2) return 0;
if(0.0f==((S8036D664 *)arg0)->f0) return 0;
if(0.0f==((S8036D664 *)arg0)->f4) return 0;
total=n+1;
buf=(f32*)fn_80372F34(total*16);
if(!buf) return 0;
n=((S8036D664 *)arg0)->f18;
x=((S8036D664 *)arg0)->f0;
p=buf;
step=0x10000/n;
y=((S8036D664 *)arg0)->f4;
zero=0.0f;
for(i=0,angle=0;i<n;i++,angle+=step,p+=4) {
p[0]=x*fn_8039DFA8(angle);
p[1]=y*fn_8039DFF4(angle);
p[2]=zero;
}
p[0]=buf[0];
n=((S8036D664 *)arg0)->f8;
p[1]=buf[1];p[2]=buf[2];p[3]=buf[3];
saved=((S80362BB0_f120 *)ctx->f120)->f20;
fn_80362BB0(ctx);
((S80362BB0_f120 *)ctx->f120)->f20=n;
result=fn_80362440(buf,total,arg1);
fn_80362BB0(ctx);
((S80362BB0_f120 *)ctx->f120)->f20=saved;
return result;
}

s32 fn_8036D7F0(const f32 *arg0, s32 arg1, s32 arg2) {
    struct Params {
        f32 x;
        f32 y;
        s32 unk8;
        f32 unkC;
        f32 unk10;
        s32 unk14;
        s32 unk18;
        s32 unk1C;
    } params;
    s32 fn_8036D664(void *, s32);
    extern s32 lbl_805709A0;

    params.x = arg0[0];
    params.y = arg0[1];
    params.unkC = 0.0f;
    params.unk10 = 0.0f;
    params.unk8 = ((S80362BB0_f120 *)((S80362BB0 *)lbl_805709A0)->f120)->f20;
    params.unk18 = arg1;
    fn_8036D664(&params, arg2);
}

s32 fn_8036D84C(S8036D84C *arg0,s32 arg1) {
s32 fn_80372F34(s32); M2C_UNK fn_8039EBFC(void *,s32,s32);
s32 fn_80362440(void *,s32,s32); s32 fn_80362438(void *,s32,s32,s32); void fn_80362BB0(void *);
extern s32 lbl_805709A0;
f32 low[4],high[4]; S80362BB0 *ctx; s32 color,saved,r1,r2; f32 *buf;
f32 w;
ctx=(void *)lbl_805709A0;
buf=(f32 *)fn_80372F34(256);
if(!buf) return 0;
fn_8039EBFC(low,(s32)arg0,16);
fn_8039EBFC(high,(s32)arg0+16,16);
w=1.0f;
SetBoxVertex(buf+0,low[0],low[1],low[2]);
buf[3]=w;
SetBoxVertex(buf+4,low[0],low[1],high[2]);
buf[7]=w;
SetBoxVertex(buf+8,low[0],high[1],high[2]);
buf[11]=1.0f;
SetBoxVertex(buf+12,low[0],high[1],low[2]);
buf[15]=1.0f;
SetBoxVertex(buf+16,low[0],low[1],low[2]);
buf[19]=1.0f;
SetBoxVertex(buf+20,high[0],low[1],low[2]);
buf[23]=1.0f;
SetBoxVertex(buf+24,high[0],low[1],high[2]);
buf[27]=1.0f;
SetBoxVertex(buf+28,high[0],high[1],high[2]);
buf[31]=1.0f;
SetBoxVertex(buf+32,high[0],high[1],low[2]);
buf[35]=1.0f;
SetBoxVertex(buf+36,high[0],low[1],low[2]);
buf[39]=1.0f;
SetBoxVertex(buf+40,low[0],low[1],high[2]);
buf[43]=1.0f;
SetBoxVertex(buf+44,high[0],low[1],high[2]);
buf[47]=1.0f;
SetBoxVertex(buf+48,low[0],high[1],low[2]);
color=arg0->f20;
buf[51]=1.0f;
SetBoxVertex(buf+52,high[0],high[1],low[2]);
buf[55]=1.0f;
SetBoxVertex(buf+56,low[0],high[1],high[2]);
buf[59]=1.0f;
SetBoxVertex(buf+60,high[0],high[1],high[2]);
buf[63]=1.0f;
saved=((S80362BB0_f120 *)ctx->f120)->f20;
fn_80362BB0(ctx);
((S80362BB0_f120 *)ctx->f120)->f20=color;
r1=fn_80362440(buf,10,arg1);
r2=fn_80362438(buf+40,6,2,arg1);
fn_80362BB0(ctx);
((S80362BB0_f120 *)ctx->f120)->f20=saved;
if(r1 && r2) return 1;
return 0;
}

s32 fn_8036DAF8(const s32 *arg0, s32 arg1) {
    typedef struct { u8 pad[0x20]; s32 unk20; } Sub;
    typedef struct { u8 pad[0x120]; Sub *unk120; } Obj;
    void fn_80362BB0(void *);
    s32 fn_8036DB68(const s32 *, s32, s32, s32, s32, f32);
    extern s32 lbl_805709A0;
    
    s32 saved;
    Obj *obj = (Obj *) lbl_805709A0;
    s32 ret;

    saved = obj->unk120->unk20;
    ret = fn_8036DB68(arg0, arg1, 0, arg0[5] + 1, 0, 0.0f);
    fn_80362BB0(obj);
    obj->unk120->unk20 = saved;
    return ret;
}

s32 fn_8036DB68(const s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0) {
s32 fn_80372F34(s32);
s32 fn_80362438(void*,s32,s32,s32);
s32 fn_80362468(void*,s32,s32,s32);
void fn_80362BB0(void*);
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
extern s32 lbl_805709A0;

s32 nv;
s32 k,m,flag;
V4_8036DB68 *e0,*e1,*e2,*e3,*e4,*e5,*e6,*e7;
struct{s32 v;}n2w;
V4_8036DB68 *base,*buf,*tmprow,*src;
s32 n1,n2,rows,pstep,pos,inner,i,idx,angle,j,r14,r3,tmp,astep;
struct { f32 v; } x; struct { f32 v; } zc;
f32 sinv,cosv,fx,y,fy,zc2;
S80362BB0 *ctx=(void*)lbl_805709A0;
V4_8036DB68 *dstrow,*dst;
s32 sp8=arg4;
f32 sx,sy,sz;

if(((S8036DAF8 *)arg0)->f14<1)return 0;
if(((S8036DAF8 *)arg0)->f18<1)return 0;
if(0.0f==((S8036DAF8 *)arg0)->f0)return 0;
if(0.0f==((S8036DAF8 *)arg0)->f4)return 0;
if(0.0f==((S8036DAF8 *)arg0)->f8)return 0;
tmp=((S8036DAF8 *)arg0)->f10;
fn_80362BB0(ctx);
((S80362BB0_f120 *)ctx->f120)->f20=tmp;
n1=((S8036DAF8 *)arg0)->f14+1;
n2=((S8036DAF8 *)arg0)->f18+1;
astep=0x10000/n2;
pstep=0x8000/(n1-1);
rows=arg3-arg2;
sx=((S8036DAF8 *)arg0)->f0;
sy=((S8036DAF8 *)arg0)->f4;
sz=((S8036DAF8 *)arg0)->f8;
nv=rows*n2;
base=(V4_8036DB68*)(s32)fn_80372F34(nv*16);
if(base==NULL)return 0;
inner=rows;
if(arg2==0)inner=rows-1;
if(arg3==n1)inner=inner-1;

if(inner>0){
buf=(V4_8036DB68*)(s32)fn_80372F34(inner*(n2+1)*16);
if(buf==NULL)return 0;
src=(V4_8036DB68*)((u8*)buf+(inner-1)*(n2+1)*16);
j=0;
angle=0;
dst=src;
for(;j<n2;j++){
dst->x=fn_8039DFA8(angle);
dst->y=fn_8039DFF4(angle);
angle+=astep;
dst++;
}
}
pos=pstep*arg2;
tmprow=buf;
for(i=arg2;i<arg3;i++){
idx=i-arg2;
if(i==0||i==n1-1){
tmp=(i==0)?1:-1;
zc.v=sz*(f32)tmp+farg0;
/* hand-unrolled 8x (named per-copy pointers, declared in colour order); the one-trip k loop makes the
   frontend unroller mark the remainder so the backend does not unroll it again */
j=0;
if(n2>0){
n2w.v=n2;m=n2-8;
if(n2>8){
flag=0;
if(n2>=0){if(*(s32*)&n2w<=0x7FFFFFFE)flag++;}
if(flag){
for(;j<m;j+=8){
e0=(V4_8036DB68*)((u8*)base+idx*16);e0->x=0.0f;e0->y=0.0f;e0->z=zc.v;e0->w=1.0f;idx+=rows;
e1=(V4_8036DB68*)((u8*)base+idx*16);e1->x=0.0f;e1->y=0.0f;e1->z=zc.v;e1->w=1.0f;idx+=rows;
e2=(V4_8036DB68*)((u8*)base+idx*16);e2->x=0.0f;e2->y=0.0f;e2->z=zc.v;e2->w=1.0f;idx+=rows;
e3=(V4_8036DB68*)((u8*)base+idx*16);e3->x=0.0f;e3->y=0.0f;e3->z=zc.v;e3->w=1.0f;idx+=rows;
e4=(V4_8036DB68*)((u8*)base+idx*16);e4->x=0.0f;e4->y=0.0f;e4->z=zc.v;e4->w=1.0f;idx+=rows;
e5=(V4_8036DB68*)((u8*)base+idx*16);e5->x=0.0f;e5->y=0.0f;e5->z=zc.v;e5->w=1.0f;idx+=rows;
e6=(V4_8036DB68*)((u8*)base+idx*16);e6->x=0.0f;e6->y=0.0f;e6->z=zc.v;e6->w=1.0f;idx+=rows;
e7=(V4_8036DB68*)((u8*)base+idx*16);e7->x=0.0f;e7->y=0.0f;e7->z=zc.v;e7->w=1.0f;idx+=rows;
}
}
}
for(;j<n2;j++){
dst=(V4_8036DB68*)((u8*)base+idx*16);
dst->x=0.0f;
dst->y=0.0f;
dst->z=zc.v;
dst->w=1.0f;
for(k=0;k<1;k++){idx+=rows;}
}
}
}else{
sinv=fn_8039DFA8(pos);
cosv=fn_8039DFF4(pos);
zc2=sz*cosv+farg0;
fy=sy*sinv;
fx=sx*sinv;
dstrow=tmprow;
dst=src;
for(j=0;j<n2;j++){
x.v=dst->x; y=dst->y;
x.v*=sx*sinv; y*=fy;
tmprow->x=x.v;
tmprow->y=y;
tmprow->z=zc2;
tmprow->w=1.0f;
base[idx].x=tmprow->x;
base[idx].y=tmprow->y;
base[idx].z=tmprow->z;
base[idx].w=tmprow->w;
idx+=rows;
tmprow++;
dst++;
}
tmprow->x=dstrow->x;
tmprow->y=dstrow->y;
tmprow->z=dstrow->z;
tmprow->w=dstrow->w;
tmprow++;
}
pos+=pstep;
}
if(inner>0){
if(sp8!=0)r14=fn_80362468(buf,inner*(n2+1),n2+1,arg1);
else r14=fn_80362438(buf,inner*(n2+1),n2+1,arg1);
}else r14=1;
if(sp8!=0)r3=fn_80362468(base,nv,rows,arg1);
else r3=fn_80362438(base,nv,rows,arg1);
if(r14!=0&&r3!=0)return 1;
return 0;
}

s32 fn_8036E17C(S8036E17C *arg0,s32 arg1) {
 M2C_UNK fn_80362D40(s32,s32);
 M2C_UNK fn_80362DC8(s32,s32,s32);
 M2C_UNK fn_80374E1C(s32,s32);
 M2C_UNK fn_80373B24(s32,s32);
 M2C_UNK fn_8039290C(void *,s32);
 M2C_UNK fn_8039FF94(void *,s32);
 u32 lastA,lastB; S8039290C *node;
 node=**(void ***)((u8*)arg0+8);
 if(!node->f0) return 0;
 fn_80362D40(arg1,node->f8);
 if(node->fC) fn_80362DC8(arg1,node->fC,0x3ff);
 lastA=0; lastB=0;
 fn_8039FF94(0,0);
 node=node->f4;
 while(node) {
 u32 p=((u32)node->f50);
 if(!p) {
 p=((u32)node->f4C); lastB=0;
 if(p!=lastA) { lastA=p; if(p) fn_80374E1C(p,1); }
 } else {
 lastA=0;
 if(p!=lastB) {lastB=p;fn_80373B24(p,1);}
 }
 fn_8039290C(node,arg0->fC+0x30);
 node=((void*)node->f48);
 }
 return 1;
}

u8 lbl_80439320[];

s32 fn_80372F34(s32 arg0);

s32 fn_80373B24(s32 arg0, s32 arg1);

s32 fn_80374E1C(s32 arg0, s32 arg1);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

