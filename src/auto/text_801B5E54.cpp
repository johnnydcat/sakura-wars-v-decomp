/* Functions from 0x801B5E54 to 0x801B7410, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HyBase.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/S801B69D8.h"
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801B5E54: first parameter of fn_80197728 */
#define S_fn_80197728_801B5E54_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801B5E54 { S_fn_80197728_801B5E54_MEMBERS } S_fn_80197728_801B5E54;
/* S801B6AAC: first parameter of SlgUnitStatusGauge_Stop; merged: S801B6AC4 */
#define S801B6AAC_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
typedef struct S801B6AAC { S801B6AAC_MEMBERS } S801B6AAC;
/* S801B6AB8: first parameter of SlgUnitStatusGauge_Hide; merged: S801B6AD0 */
#define S801B6AB8_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
typedef struct S801B6AB8 { S801B6AB8_MEMBERS } S801B6AB8;
/* SlgUnitStatusGauge: vtable SlgUnitStatusGauge_vtbl (auto/text_801B5E54.c); ctor/dtor SlgUnitStatusGauge_ctor; alloc size 0xB4; base GnkTask */
/* Bar801B5E54: one of the two 0x18-byte gauge bars of SlgUnitStatusGauge (0x4C: hp, 0x64: the second gauge) */
typedef struct Bar801B5E54 {
    f32 f0;
    f32 f4;
    f32 f8; /* target value */
    f32 fC;
    f32 f10;
    s16 f14;
    u8 p16[0x2];
} Bar801B5E54;
#define Obj80406B44_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    struct Obj80406B44_f48 *f48; \
    union { \
        struct { \
            f32 f4C; \
            f32 f50; \
            f32 f54; \
            f32 f58; \
            f32 f5C; \
            s16 f60; \
            u8 p62[0x2]; \
            f32 f64; \
            f32 f68; \
            f32 f6C; \
            f32 f70; \
            f32 f74; \
            s16 f78; \
            u8 p7A[0x2]; \
        }; \
        Bar801B5E54 f4C_a[2]; \
    }; \
    s32 f7C; \
    s32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    u8 p90[0x4]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    s32 fA4; \
    u32 fA8; \
    s32 fAC; \
    s32 fB0;
typedef struct SlgUnitStatusGauge { Obj80406B44_MEMBERS } SlgUnitStatusGauge;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80406B44_f48 Obj80406B44_f48;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FF88_f88 T_lbl_8056FF88_f88;
typedef struct T_lbl_8056FF88_f88_f80 T_lbl_8056FF88_f88_f80;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f68_f8C T_lbl_8056FFBC_f68_f8C;
typedef struct T_fn_801B618C_ctx T_fn_801B618C_ctx;
typedef struct T_fn_801B618C_ctx_f120 T_fn_801B618C_ctx_f120;
typedef struct T_fn_801B69D8_p T_fn_801B69D8_p;
typedef struct T_fn_801B6D88_p T_fn_801B6D88_p;
typedef struct T_fn_801B7178_camera T_fn_801B7178_camera;
typedef struct T_fn_801B7178_other T_fn_801B7178_other;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88_f88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80406B44_f48_MEMBERS \
    u8 p0[0x34]; \
    struct SlgMsgNode f34; /* the message node base */ \
    u8 p48[0x24]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x2]; \
    s16 f72; \
    s16 f74; \
    u8 p76[0x16]; \
    void **f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0x360]; \
    s32 f3F8; \
    u8 p3FC[0x58]; \
    u32 f454;
struct Obj80406B44_f48 { Obj80406B44_f48_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xA8]; \
    f32 fA8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FF88_f88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f88_f80 *f80;
struct T_lbl_8056FF88_f88 { T_lbl_8056FF88_f88_MEMBERS };
#define T_lbl_8056FF88_f88_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF88_f88_f80 { T_lbl_8056FF88_f88_f80_MEMBERS };
typedef struct T_lbl_8056FFBC_f68 {
    u8 p0[0x48];
    s32 f48;
    u8 p4C[0x40];
    struct T_lbl_8056FFBC_f68_f8C *f8C;
    u8 p90[0x4];
    s32 f94;
    u8 p98[0xC];
    u32 fA4;
    u8 pA8[0x4];
    u32 fAC;
    u8 pB0[0xC];
    u8 fBC[0x1BC];
    f32 f278;
    f32 f27C;
    f32 f280;
    u8 p284[0x4];
    f32 f288;
    f32 f28C;
    f32 f290;
    u8 p294[0x4];
    f32 f298;
    u8 p29C[0x118];
    s32 f3B4;
    u8 p3B8[0x40];
    s32 f3F8;
    s32 f3FC;
    u8 p400[0x54];
    u32 f454;
} T_lbl_8056FFBC_f68;
#define T_lbl_8056FFBC_f68_f8C_MEMBERS \
    u8 p0[0x1C4]; \
    struct T_fn_801B7178_other *f1C4[0x63]; /* the units, f350 of them */ \
    u32 f350;
struct T_lbl_8056FFBC_f68_f8C { T_lbl_8056FFBC_f68_f8C_MEMBERS };
#define T_fn_801B618C_ctx_MEMBERS \
    u8 p0[0x120]; \
    struct T_fn_801B618C_ctx_f120 *f120;
struct T_fn_801B618C_ctx { T_fn_801B618C_ctx_MEMBERS };
#define T_fn_801B618C_ctx_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct T_fn_801B618C_ctx_f120 { T_fn_801B618C_ctx_f120_MEMBERS };
#define T_fn_801B69D8_p_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8; \
    u8 pC[0xC];
struct T_fn_801B69D8_p { T_fn_801B69D8_p_MEMBERS };
typedef struct T_fn_801B6D88_p {
    u8 p0[0x5C];
    u8 f5C[0x18];
    s32 f74;
} T_fn_801B6D88_p;
#define T_fn_801B7178_camera_MEMBERS \
    u8 p0[0x24]; \
    struct HyCamera *f24; \
    void *f28;
struct T_fn_801B7178_camera { T_fn_801B7178_camera_MEMBERS };
typedef struct T_fn_801B7178_other {
    u8 p0[0xBC];
    u8 fBC[0x3A8];
    s32 f464;
} T_fn_801B7178_other;
extern const f32 lbl_805736C0[1];
extern const f32 lbl_805736C4[1];
extern const f32 lbl_805736C8[1];
extern const f32 lbl_805736CC[1];
extern const f32 lbl_805736D0[1];
extern const f32 lbl_805736D4[1];
extern const u32 lbl_805736D8[1];
extern const u32 lbl_805736DC[1];
extern const f32 lbl_805736E0[1];
extern const f32 lbl_805736E4[1];
extern const f32 lbl_805736E8[1];
extern const f32 lbl_805736EC[1];
extern const f32 lbl_805736F8[1];
extern const f32 lbl_805736FC[1];
extern const f32 lbl_80573700[1];
extern const f32 lbl_80573704[1];
extern const f32 lbl_80573708[1];
extern const f32 lbl_8057370C[1];
extern const f32 lbl_80573710[1];
extern const f32 lbl_80573714[1];
extern const f32 lbl_80573718[1];
extern const f32 lbl_8057371C[1];
extern const f32 lbl_80573720[1];
extern const f32 lbl_80573724[1];
extern const f32 lbl_80573728[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
extern const f32 lbl_805736C0[1] = {0.0f};
extern const f32 lbl_805736C4[1] = {-1.0f};
extern const f32 lbl_805736C8[1] = {15.0f};
extern const f32 lbl_805736CC[1] = {0.0010000000474974513f};
extern const f32 lbl_805736D0[1] = {0.20000000298023224f};
extern const f32 lbl_805736D4[1] = {1.0f};
extern const u32 lbl_805736D8[1] = {0xFF16291C};
extern const u32 lbl_805736DC[1] = {0xFF1B1B3E};
extern const f32 lbl_805736E0[1] = {8.0f};
extern const f32 lbl_805736E4[1] = {2.0f};
extern const f32 lbl_805736E8[1] = {10.0f};
extern const f32 lbl_805736EC[1] = {64.0f};

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

f32 IzItoF(s32);

M2C_UNK HyEnv_CommitAttr(void *);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_SetPoint(Vec4Copy *v, f32 x, f32 y, f32 z) {
v->x=x; v->y=y; v->z=z; v->w=lbl_805736D4[0];
}

typedef struct DrawVertex { f32 x, y, z; u32 color; } DrawVertex;
typedef struct DrawQuad { DrawVertex vtx[4]; } DrawQuad;

M2C_UNK IzTask_Phase1Pre();

s32 HyEnv_GetMatrix(s32);

void IzMtx_CopyTranslate(void *,void *,void *);

void IzMtx_Concat(s32,s32,void *);



M2C_UNK HyEnv_PushMatrix(s32);
M2C_UNK HyEnv_PopMatrix(s32);

static void fn_80197728(S_fn_80197728_801B5E54 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *)(arg0->f4C), 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

extern const char SlgSoundStrings[];

M2C_UNK GnkEnvSelect(M2C_UNK);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

typedef struct V_fn_801B5E54_arg1_f8C {
    u8 p0[0x7C];
    s32 f7C;
    u8 p80[0x4];
    s32 f84;
} V_fn_801B5E54_arg1_f8C;
void *SlgUnitStatusGauge_ctor(SlgUnitStatusGauge *arg0, Obj80406B44_f48 *arg1) {
M2C_UNK GnkTask_ctor2(void *,s32);
M2C_UNK SlgMsgNode_ctor(s32,s32);
void HySprite_SetAnim(s32,s32);
extern void *SlgUnitStatusGauge_vtbl[];
f32 a,b,divisor;
s32 src=(s32)arg1;
s32 p,q;
GnkTask_ctor2(arg0,(s32)arg1);
src=(s32)arg1;
if(arg1) src=(s32)&arg1->f34;
SlgMsgNode_ctor((s32)&arg0->f34,src);
arg0->f10=SlgUnitStatusGauge_vtbl;
arg0->f34=&SlgUnitStatusGauge_vtbl[14];
arg0->f48=arg1;
arg0->f9C=lbl_805736C0[0];
arg0->f94=lbl_805736C4[0];
arg0->f98=lbl_805736C8[0];
arg0->fA4=1;
arg0->fA8=6;
arg0->fAC=1;
arg0->fB0=1;
arg0->f7C=0;
arg0->f80=0;
V_fn_801B5E54_arg1_f8C *vV_fn_801B5E54_arg1_f8C = (V_fn_801B5E54_arg1_f8C *)*arg1->f8C;
p=vV_fn_801B5E54_arg1_f8C->f7C;
arg0->f7C=p;
V_fn_801B5E54_arg1_f8C *vV_fn_801B5E54_arg1_f8C2 = (V_fn_801B5E54_arg1_f8C *)*arg1->f8C;
q=vV_fn_801B5E54_arg1_f8C2->f84;
arg0->f80=q;
if(p && q) {
HySprite_SetAnim(p,0);
a=lbl_805736C0[0];
arg0->f58=a;
if(arg1->f6C<=0) { a=lbl_805736C0[0]; } else {
divisor=IzItoF(arg1->f6C);
a=IzItoF(arg1->f6E)/divisor;
}
b=lbl_805736C0[0];
arg0->f50=arg0->f54=arg0->f4C=a;
arg0->f5C=b;
arg0->f60=0;
arg0->f70=b;
if(arg1->f72<=0) { b=lbl_805736C0[0]; } else {
divisor=IzItoF(arg1->f72);
b=IzItoF(arg1->f74)/divisor;
}
a=lbl_805736C0[0];
arg0->f68=arg0->f6C=arg0->f64=b;
arg0->f74=a;
arg0->f78=0;
return arg0;
}
arg0->f4|=0x40000000;
return arg0;
}

void SlgUnitStatusGauge_Phase2Pre(SlgUnitStatusGauge *arg0) {
extern T_lbl_8056FFC8 *gSlgRoot;
f32 IzFAbs(f32);
f32 limit, rate, threshold, zero, dt, start, value, end, current, progress;
Bar801B5E54 *p;
s32 i;
if (!(arg0->f4&0x40000000) && arg0->fAC!=0) {
current=arg0->f94;
zero=lbl_805736C0[0];
if(current>zero) {
zero=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? zero : gSlgRoot->f50);
arg0->f94-=zero;
return;
}
rate=lbl_805736D0[0];
p=arg0->f4C_a;
limit=lbl_805736D4[0];
i=0;
threshold=lbl_805736CC[0];
do {
if(!(IzFAbs(p->f0-p->f8)<threshold)) {
if(p->f10>zero) {
dt=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? zero : gSlgRoot->f50);
p->f10-=dt;
} else {
dt=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? zero : gSlgRoot->f50);
value=rate*dt+p->fC;
p->fC=value;
if(value>limit) p->f0=p->f8;
else {
end=p->f8;
start=p->f4;
progress=p->fC;
p->f0=progress*(end-start)+start;
}
}
}
i++;p++;
}while(i<2);
}
}

s32 fn_801B6EE0(SlgUnitStatusGauge *);
void fn_801B7178(SlgUnitStatusGauge *);
void fn_801B6D88(SlgUnitStatusGauge *,u32,s32,s32);
static inline void SetBar801B618C(DrawQuad *v, f32 x0, f32 y0, f32 x1, f32 y1, f32 z, u32 c0, u32 c1) {
v->vtx[0].x=x0;v->vtx[0].y=y0;v->vtx[0].z=z;v->vtx[0].color=c0;
v->vtx[1].x=x0;v->vtx[1].y=y1;v->vtx[1].z=z;v->vtx[1].color=c0;
v->vtx[2].x=x1;v->vtx[2].y=y0;v->vtx[2].z=z;v->vtx[2].color=c1;
v->vtx[3].x=x1;v->vtx[3].y=y1;v->vtx[3].z=z;v->vtx[3].color=c1;
}
u32 lbl_80406AF0[6] = { 0xFF4F7D23, 0xFFFAFFA1, 0xFF2481D5, 0xFF94FDFE, 0xFF4D438D, 0xFF9985FE };
u32 lbl_80406B08[6] = { 0xFFA54C5E, 0xFFFF98BC, 0xFF9A4177, 0xFFFF82EE, 0xFF752B7C, 0xFFD06BDA };

void SlgUnitStatusGauge_Phase3Pre(SlgUnitStatusGauge *arg0) {
extern u32 lbl_80406AF0[];
extern u32 lbl_80406B08[];
extern s32 gHyCurrentEnv;
extern T_lbl_8056FFC8 *gSlgRoot;
M2C_UNK GnkEnvPush(); M2C_UNK GnkEnvPop(); M2C_UNK GnkEnvSelect(s32);
void *GnkEnvGet(s32);
void HyDrawColorStripProj(void*,s32,s32);
M2C_UNK HyEnv_PushMatrix(s32); M2C_UNK HyEnv_PopMatrix(s32);
void HySprite_Draw(s32,s32);
DrawQuad v;
u32 colors[2];
u32 a,b,c,d,e,f,g,h,j,k,l,m;
u32 *table,*color;
s32 i,n;
void *mat; T_lbl_8056FFBC_f68 *other; T_fn_801B618C_ctx *ctx;
f32 left,top,z,y0,y1,dt,zz;
f32 width;
f32 right[1];
u32 ca,cb,tag;
if((arg0->f4&0x40000000)||!fn_801B6EE0(arg0)||!arg0->fB0||arg0->f94>lbl_805736C0[0])return;
fn_801B7178(arg0);GnkEnvPush();GnkEnvSelect(2);ctx=(T_fn_801B618C_ctx *)(GnkEnvGet(2));
HyEnv_CommitAttr((void *)ctx);ctx->f120->f42=127;
HyEnv_PushMatrix(gHyCurrentEnv);mat=(void*)HyEnv_GetMatrix(gHyCurrentEnv);IzMtx_CopyTranslate(mat,mat,&arg0->f84);
HySprite_Draw(arg0->f7C,1);HyEnv_PopMatrix(gHyCurrentEnv);
left=lbl_805736E0[0]+arg0->f84;
top=lbl_805736E4[0]+arg0->f88;
right[0]=lbl_805736EC[0]+left;
colors[0]=lbl_805736D8[0];colors[1]=lbl_805736DC[0];
color=colors;i=0;
do {
z=arg0->fA0;y0=lbl_805736E8[0]*(f32)i+top;y1=lbl_805736E8[0]*(f32)i+(lbl_805736E0[0]+top);
v.vtx[0].x=left;v.vtx[0].y=y0;v.vtx[0].z=z;v.vtx[0].color=*color;
v.vtx[1].x=left;v.vtx[1].y=y1;v.vtx[1].z=z;v.vtx[1].color=*color;
v.vtx[2].x=right[0];v.vtx[2].y=y0;v.vtx[2].z=z;v.vtx[2].color=*color;
v.vtx[3].x=right[0];v.vtx[3].y=y1;v.vtx[3].z=z;v.vtx[3].color=*color;
HyDrawColorStripProj(&v,4,0);i++;color++;
}while(i<2);
other=(T_lbl_8056FFBC_f68 *)arg0->f48;
if(!other->f48||other->f94==0x4E26)table=lbl_80406AF0;else table=lbl_80406B08;
width=lbl_805736EC[0]*arg0->f4C;
if(width>lbl_805736EC[0]*gSlgWork->f50->fA8){ca=table[0];cb=table[1];}else{ca=table[2];cb=table[3];}
zz=lbl_805736D4[0]+arg0->fA0;
SetBar801B618C(&v,left,top,left+width,lbl_805736E0[0]+top,zz,ca,cb);
HyDrawColorStripProj(&v,4,0);
width=lbl_805736EC[0]*arg0->f64;y0=lbl_805736E8[0]+top;y1=lbl_805736E8[0]+(lbl_805736E0[0]+top);ca=table[4];cb=table[5];
SetBar801B618C(&v,left,y0,left+width,y1,zz,ca,cb);
HyDrawColorStripProj(&v,4,0);
HyEnv_PushMatrix(gHyCurrentEnv);mat=(void*)HyEnv_GetMatrix(gHyCurrentEnv);IzMtx_CopyTranslate(mat,mat,&arg0->f84);
other=gSlgWork->f68;
if(arg0->f48->f3F8!=12&&(!((void *)other)||other->f3F8!=12)&&((n=arg0->f60)!=0||arg0->f78==0)){
switch(arg0->fA4){
case 0: n-=n*2;
case 1:
a=SWV_FOURCC(0x44544141);tag=__lwbrx(&a,0);fn_801B6D88(arg0,((u32)arg0->fA4),n%10,tag);
break;
case 2: n-=n*2;
case 3:
b=SWV_FOURCC(0x44544241);tag=__lwbrx(&b,0);fn_801B6D88(arg0,((u32)arg0->fA4),n%10,tag);
c=SWV_FOURCC(0x44544242);tag=__lwbrx(&c,0);fn_801B6D88(arg0,((u32)arg0->fA4),(n%100)/10,tag);
break;
case 4: n-=n*2;
case 5:
if(n>999)n=999;else if(n<0)n=0;
d=SWV_FOURCC(0x44544341);tag=__lwbrx(&d,0);fn_801B6D88(arg0,((u32)arg0->fA4),n%10,tag);
e=SWV_FOURCC(0x44544342);tag=__lwbrx(&e,0);fn_801B6D88(arg0,((u32)arg0->fA4),(n%100)/10,tag);
f=SWV_FOURCC(0x44544343);tag=__lwbrx(&f,0);fn_801B6D88(arg0,((u32)arg0->fA4),n/100,tag);
break;

}}
if(arg0->f60==0){
n=arg0->f78;
if(n>0){switch(((s32)arg0->fA8)){
case 6:
g=SWV_FOURCC(0x444b4141);tag=__lwbrx(&g,0);fn_801B6D88(arg0,arg0->fA8,n%10,tag);
break;
case 7:
h=SWV_FOURCC(0x444b4241);tag=__lwbrx(&h,0);fn_801B6D88(arg0,arg0->fA8,n%10,tag);
j=SWV_FOURCC(0x444b4242);tag=__lwbrx(&j,0);fn_801B6D88(arg0,arg0->fA8,(n%100)/10,tag);
break;
case 8:
if(n>999)n=999;else if(n<0)n=0;
k=SWV_FOURCC(0x444b4341);tag=__lwbrx(&k,0);fn_801B6D88(arg0,arg0->fA8,n%10,tag);
l=SWV_FOURCC(0x444b4342);tag=__lwbrx(&l,0);fn_801B6D88(arg0,arg0->fA8,(n%100)/10,tag);
m=SWV_FOURCC(0x444b4343);tag=__lwbrx(&m,0);fn_801B6D88(arg0,arg0->fA8,n/100,tag);
break;

}}}
HyEnv_PopMatrix(gHyCurrentEnv);
if(arg0->fAC){
dt=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000?lbl_805736C0[0]:gSlgRoot->f50;
arg0->f9C+=dt;
}
if(arg0->f9C>lbl_805736E8[0]){
arg0->f9C=lbl_805736E8[0];
dt=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000?lbl_805736C0[0]:gSlgRoot->f50;
arg0->f98-=dt;
if(arg0->f98<lbl_805736C0[0]){arg0->f60=0;arg0->f78=0;}
}
GnkEnvPop();
}
/* float constants named at their pool position */
extern const f32 lbl_805736F8[1] = {20.0f};
extern const f32 lbl_805736FC[1] = {3.0f};
extern const f32 lbl_80573700[1] = {0.5899999737739563f};
extern const f32 lbl_80573704[1] = {0.5f};
extern const f32 lbl_80573708[1] = {0.38999998569488525f};
extern const f32 lbl_8057370C[1] = {0.7799999713897705f};
extern const f32 lbl_80573710[1] = {-3.0f};
extern const f32 lbl_80573714[1] = {40.0f};
extern const f32 lbl_80573718[1] = {24.0f};
extern const f32 lbl_8057371C[1] = {559.0f};
extern const f32 lbl_80573720[1] = {50.0f};
extern const f32 lbl_80573724[1] = {300.0f};
extern const f32 lbl_80573728[1] = {400.0f};

s32 SlgUnitStatusGauge_IsSettled(SlgUnitStatusGauge *arg0) {
    s32 fn_801B6EE0(SlgUnitStatusGauge *);
    f32 IzFAbs(f32);
    T_fn_801B69D8_p *p;
    s32 i;
    f32 limit;

    if (fn_801B6EE0(arg0) == 0) {
        return 1;
    }
    limit = lbl_805736CC[0];
    p = (T_fn_801B69D8_p *)(&arg0->f4C);
    for (i = 0; i < 2; i++) {
        if (IzFAbs(p->f0 - p->f8) > limit) {
            return 0;
        }
        p++;
    }
    return arg0->f98 < lbl_805736C0[0];
}

s32 fn_801B6A84(SlgUnitStatusGauge *arg0) {
    if (((s16) arg0->f60 == 0) && ((s16) arg0->f78 == 0)) {
        return 0;
    }
    return 1;
}

void SlgUnitStatusGauge_Stop(S801B6AAC *arg0) {
    arg0->fAC = 0;
}

void SlgUnitStatusGauge_Hide(S801B6AB8 *arg0) {
    arg0->fB0 = 0;
}

void SlgUnitStatusGauge_Start(S801B6AAC *arg0) {
    arg0->fAC = 1;
}

void SlgUnitStatusGauge_Show(S801B6AB8 *arg0) {
    arg0->fB0 = 1;
}

void fn_801B6ADC(SlgUnitStatusGauge *arg0, s32 arg1, f32 farg0) {
    Bar801B5E54 *p;
    f32 zero;

    p = &arg0->f4C_a[arg1];
    if (p->f8 != farg0) {
        p->f4 = p->f0;
        zero = lbl_805736C0[0];
        p->f8 = farg0;
        p->fC = zero;
        if (zero == p->f10) {
            p->f10 = lbl_805736E4[0];
        }
    }
}

void SlgUnitStatusGauge_SetHpDelta(SlgUnitStatusGauge *arg0, s32 arg1, s32 arg2) {
 f32 divisor, ratio;
 T_lbl_8056FFBC_f68 *p;
 s32 a,b,c;
 s32 value;
 if(arg2 != 0 || arg0->f60==0) {
 arg0->f60=arg2;
 switch(arg2) { case 100 ... 2147483647: arg0->fA4=5; break; case 10 ... 99: arg0->fA4=3; break; case 1 ... 9: arg0->fA4=1; break; case (-2147483647-1) ... -100: arg0->fA4=4; break; case -99 ... -10: arg0->fA4=2; break; default: arg0->fA4=0; break; }
 p=gSlgWork->f68;
 if(p && arg2==0) { a=p->f3F8; b=p->f3FC;
 if(a==11) arg0->fA4=1;
 if(b==15 && a==6) {c=p->f94; if(c==5 || c==0xC355) arg0->fA4=1;}
 }
 value=arg0->f48->f6C;
 if(value<=0) ratio=lbl_805736C0[0];
 else { divisor=IzItoF(value); ratio=IzItoF(arg0->f48->f6E)/divisor; }
 if(arg2>0) arg0->f94=lbl_805736F8[0]; else arg0->f94=lbl_805736FC[0];
 fn_801B6ADC(arg0,0,ratio);
 }
}

void fn_801B6CA4(SlgUnitStatusGauge *arg0, s32 arg1, s32 arg2) {
    
    f32 IzItoF(s32);
    f32 divisor;
    f32 ratio;

    if (arg2 != 0) {
        arg0->f78 = arg2;
        if (arg2 > 0x63) {
            arg0->fA8 = 8;
        } else if (arg2 > 9) {
            arg0->fA8 = 7;
        } else {
            arg0->fA8 = 6;
        }
        if (arg0->f48->f72 <= 0) {
            ratio = lbl_805736C0[0];
        } else {
            divisor = IzItoF(arg0->f48->f72);
            ratio = IzItoF(arg0->f48->f74) / divisor;
        }
        if (arg0->f60 == 0) {
            if (arg2 > 0) {
                arg0->f94 = lbl_805736F8[0];
            } else {
                arg0->f94 = lbl_805736FC[0];
            }
        }
        fn_801B6ADC(arg0, 1, ratio);
    }
}

void fn_801B6D88(SlgUnitStatusGauge *arg0,u32 arg1,s32 arg2,s32 arg3) {
    void HySprite_SetAnim(s32,s32);
    void HySprite_SetFrame(s32,f32);
    s32 HySprite_FindNode(s32,u32,s32);
    s32 HySprite_GetNode(s32,s32);
    void IzMtx_FromAffine2(void*,s32);
    void IzVec4_Copy(void*,void*);
    s32 HyEnv_PushMatrix(s32);
    s32 HyEnv_GetMatrix(s32);
    void IzMtx_Concat(s32,s32,void*);
    void HySprite_Draw(s32,s32);
    s32 HyEnv_PopMatrix(s32);
    extern s32 gHyCurrentEnv;
    f32 vec[4];
    f32 mat[12];
    T_fn_801B6D88_p *p;
    HySprite_SetAnim(arg0->f80,arg1);
    HySprite_SetFrame(arg0->f80,arg0->f9C);
    p=(T_fn_801B6D88_p *)(HySprite_FindNode(arg0->f80,arg1,arg3));
    switch(arg1) {
    case 0:case 2:case 4:
        vec[3]=lbl_805736D4[0];vec[0]=lbl_805736D4[0];vec[1]=lbl_80573700[0];vec[2]=lbl_80573704[0];break;
    case 1:case 3:case 5:
        vec[3]=lbl_805736D4[0];vec[0]=lbl_80573708[0];vec[1]=lbl_805736D4[0];vec[2]=lbl_80573704[0];break;
    case 6:case 7:case 8:
        vec[3]=lbl_805736D4[0];vec[0]=lbl_80573704[0];vec[1]=lbl_8057370C[0];vec[2]=lbl_805736D4[0];break;
    }
    IzMtx_FromAffine2(mat,HySprite_GetNode(arg0->f80,(s32)p));
    HySprite_SetAnim(arg0->f80,arg2+9);
    p=(T_fn_801B6D88_p *)arg0->f80;
    p->f74=1;
    IzVec4_Copy(p->f5C,vec);
    HyEnv_PushMatrix(gHyCurrentEnv);
    p=(T_fn_801B6D88_p *)(HyEnv_GetMatrix(gHyCurrentEnv));
    IzMtx_Concat((s32)p,(s32)p,mat);
    HySprite_Draw(arg0->f80,1);
    HyEnv_PopMatrix(gHyCurrentEnv);
}

s32 fn_801B6EE0(SlgUnitStatusGauge *arg0) {
 T_lbl_8056FF68 *context; s32 mode;
 s32 kind; s32 valid; s16 a; T_lbl_8056FFBC_f68 *p;
 s16 b; s32 state; s32 flag; s32 id; T_lbl_8056FFBC_f68 *q; s32 x; s32 bits; T_lbl_8056FFBC *manager; s32 other;
 manager=gSlgWork;
 p=manager->f68;
 if(!p)return 1;
 context=gSlgFlag;
 state=p->f3F8; other=p->f3FC;
 if ((context->f3C!=3 || manager->f10!=2)
 && ((kind=context->f0,kind!=1)||context->fC!=1)
 && (kind!=9||context->fC!=0)
 && (p->f94!=0x1B65||manager->f10!=2)
 && p->f454!=arg0->f48->f454)return 0;
 mode=manager->f10;
 if(mode==1)return 0;
 if(mode==3 && arg0->f60==0 && arg0->f78==0)return 0;
 valid=0;
 if((u32)(gSlgMain->f88->f80->f4C-1)<=14)valid=1;
 if(valid)return 0;
 if(other!=15 || state!=6 || ((id=p->f94,id!=5)&&id!=0xC355)){
 a=arg0->f60;
 if(a==0){
 b=arg0->f78;
 if(b==0){
 if(state==3||state==4||state==9)return 0;
 flag=p->f3B4;
 if(flag==1&&mode!=2){x=p->f3F8; if(x!=11&&x!=12)return 0;}
 if(state!=11&&a==0&&state!=12&&b==0&&(((void *)p)==arg0->f48||flag==2))return 0;
 }}}
 q=(T_lbl_8056FFBC_f68 *)arg0->f48; bits=q->fAC;
 if((bits&1)||(bits&0x100)||((bits&8)&&!(q->fA4&0x1000000))){
 arg0->f98=lbl_805736C4[0];return 0;}
 if(state==11&&arg0->f60==0&&arg0->f78==0){arg0->f98=lbl_805736C4[0];return 0;}
 if(state==12&&arg0->f78==0){if(arg0->f60==0)arg0->f98=lbl_805736C4[0];return 0;}
 if(mode!=2&&manager->f84!=0)return 0;
 return 1;
}

void fn_801B7178(SlgUnitStatusGauge *arg0) {
void *GnkEnvGet(s32);
f32 IzVecDistance(void *,void *);
Ret801C8D28 SlgUnit_UpdateTransform(void *);
void *HyCamera_GetViewMatrixPtr(void *);
M2C_UNK HyScreen_ProjectToVec(s32,void *,void *,void *);
Vec4Copy pos;
T_fn_801B7178_camera *camera;
void *context;
u32 count;
void *eye;
u32 i;
T_fn_801B7178_other *other; T_lbl_8056FFBC_f68 *owner; T_lbl_8056FFBC_f68_f8C *manager; T_lbl_8056FFBC_f68 *actor;
f32 distance;

f32 y0,z,y,x,y1;
f32 sum,scale,zero;
camera=(T_fn_801B7178_camera *)GnkEnvGet(1);
arg0->fA0=lbl_80573710[0];
actor=(T_lbl_8056FFBC_f68 *)arg0->f48;
manager=actor->f8C;
eye=&camera->f24->fC0; /* the eye position */
count=manager->f350;
distance=IzVecDistance(actor->fBC,eye);
i=0;
while(i<count) {
owner=(T_lbl_8056FFBC_f68 *)arg0->f48;
other=owner->f8C->f1C4[i];
if(other->f464 && ((void *)other)!=owner && IzVecDistance(other->fBC,eye)<distance) arg0->fA0-=lbl_805736FC[0];
i++;
}
actor=(T_lbl_8056FFBC_f68 *)arg0->f48;
SlgUnit_UpdateTransform(actor);
Vec4Copy_SetPoint(&pos,
lbl_80573704[0]*(actor->f278+actor->f288),
actor->f298+(actor->f27C>actor->f28C?actor->f27C:actor->f28C),
lbl_80573704[0]*(actor->f280+actor->f290));
context=camera->f28;
HyScreen_ProjectToVec((s32)context,HyCamera_GetViewMatrixPtr(camera->f24),&pos,&arg0->f84);
{
f32 minimum, depth;
f32 depthOffset, baseDepth, yOffset, yValue, xOffset, xValue;
f32 vertical, horizontal;
xValue=arg0->f84;
xOffset=lbl_80573714[0];
yValue=arg0->f88;
horizontal=xValue-xOffset;
yOffset=lbl_80573718[0];
minimum=lbl_805736C0[0];
vertical=yValue-yOffset;
baseDepth=lbl_805736E4[0];
depthOffset=arg0->fA0;
arg0->f84=horizontal;
depth=baseDepth+depthOffset;
arg0->f88=vertical;
arg0->f8C=depth;
if(horizontal<minimum) arg0->f84=minimum;
}
if(arg0->f84>lbl_8057371C[0]) arg0->f84=lbl_8057371C[0];
if(arg0->f88<lbl_80573720[0]) arg0->f88=lbl_80573720[0];
if(arg0->f48->f94==0x4E26 && gSlgWork->f10==2) {
if(arg0->f88>lbl_80573724[0]) arg0->f88=lbl_80573724[0];
} else if(arg0->f88>lbl_80573728[0]) arg0->f88=lbl_80573728[0];
}

SlgUnit *SlgUnitStatusGauge_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitStatusGauge_dtor_thunk(s32 arg0, s32 arg1) {
    SlgUnit *SlgUnitStatusGauge_dtor(SlgUnit *, s32);
    SlgUnitStatusGauge_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
extern void SlgMsgNode_OnMessage();
void * SlgUnitStatusGauge_vtbl[19] = { 0x0, 0x0, (void *)SlgUnitStatusGauge_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStatusGauge_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStatusGauge_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, 0x0, 0x0, (void *)SlgUnitStatusGauge_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };

} /* extern "C" */
