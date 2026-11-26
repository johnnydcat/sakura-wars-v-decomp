/* Functions from 0x8036D040 to 0x8036D664, a part of text_80369938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036D154: first parameter of HyDrawPrimType13Callback */
#define S8036D154_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    s32 fC;
typedef struct S8036D154 { S8036D154_MEMBERS } S8036D154;
/* S8036D230: first parameter of HyDrawLine */
#define S8036D230_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
typedef struct S8036D230 { S8036D230_MEMBERS } S8036D230;
#include "cls/S80362BB0.h"
#include "cls/S8039289C.h"
#include "cls/S8039290C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8036D058_obj T_fn_8036D058_obj;
typedef struct T_fn_8036D058_obj_f8 T_fn_8036D058_obj_f8;
typedef struct T_fn_8036D2D0_p T_fn_8036D2D0_p;
#define T_fn_8036D058_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036D058_obj_f8 *f8;
struct T_fn_8036D058_obj { T_fn_8036D058_obj_MEMBERS };
#define T_fn_8036D058_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036D058_obj_f8 { T_fn_8036D058_obj_f8_MEMBERS };
#define T_fn_8036D2D0_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    s32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    s32 f1C;
struct T_fn_8036D2D0_p { T_fn_8036D2D0_p_MEMBERS };

void HyEnv_CommitAttr(void *);

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

void HyPrimList_Init(s32, s32, s32);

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

void HyDrawPrimType13(s32 arg0) {
    s32 HyDrawPrimType13Impl(s32, s32, s32);

    if (arg0 == 0) {
        return;
    }
    HyDrawPrimType13Impl(arg0, 1, 5);
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 HyDrawPrimType13Impl(s32 arg0, s32 arg1, s32 arg2) {
void *HyEnv_AddEntry(s32,s32,s32);
s32 HyFrameAlloc(s32);
void fn_803914A0(s32,s32);
void fn_80392908(s32);
s32 HyDrawPrimType13Callback(S8036D154 *,s32);
extern S80362BB0 *gHyCurrentEnv;
S80362BB0 *mgr =gHyCurrentEnv;
S8039289C *handle;
T_fn_8036D058_obj *obj;
s32 mode;
if(arg0==0)return 0;
handle=(S8039289C *)HyFrameAlloc(0x54);if(!handle)return 0;
HyPrimList_Init((long)handle,0x13,(mode=0,arg1&&(mode=2),mode));
fn_803914A0((long)handle,arg0);
fn_80392908((long)handle);
mgr->f124=1;
handle->f48=((s32)mgr->f120);
handle->f50=0;
handle->f4C=mgr->f20;
obj=HyEnv_AddEntry((long)mgr,7,2);if((s32)obj==0)return 0;
obj->f8->f4=HyDrawPrimType13Callback;
obj->f8->f0=(long)handle;
return 1;}
#pragma pop
s32 HyDrawPrimType13Callback(S8036D154 *arg0, s32 arg1);

s32 HyDrawPrimType13Callback(S8036D154 *arg0, s32 arg1) {
    M2C_UNK HyEnv_ApplyPrimAttr(s32, s32);
    M2C_UNK HyEnv_LoadLightSet(s32, s32, s32);
    M2C_UNK HyTexUnit_Load(s32, s32);
    M2C_UNK HyPrimList_Draw(void *, s32);
    S8039290C *temp_r31;

    temp_r31 = *arg0->f8;
    HyEnv_ApplyPrimAttr(arg1, temp_r31->f48);
    if (temp_r31->f50 != 0) {
        HyEnv_LoadLightSet(arg1, temp_r31->f50, 0x3FF);
    }
    if (temp_r31->f4C != 0) {
        HyTexUnit_Load(temp_r31->f4C, 1);
    }
    HyPrimList_Draw(temp_r31, arg0->fC + 0x30);
    return 1;
}

void HyDrawAxisCircles_GetColors(u32 *arg0, const u32 *arg1) {
    if (arg1 == NULL) {
        arg0[0] = 0xFF3333FF;
        arg0[1] = 0xFF33FF33;
        arg0[2] = 0xFFFF3333;
    } else {
        arg0[0] = arg1[0];
        arg0[1] = arg1[1];
        arg0[2] = arg1[2];
    }
}

s32 HyDrawLine(S8036D230 *arg0, S8036D230 *arg1, s32 arg2) {
    s32 HyDrawLines(void *, s32, s32);
    s32 HyFrameAlloc(s32);
    extern f32 lbl_80575708;
    f32 *buf;
    f32 w;
    f32 x, y, z;

    buf = (f32 *) HyFrameAlloc(0x20);
    if (buf == NULL) {
        return 0;
    }
    buf[0] = arg0->f0;
    buf[1] = arg0->f4;
    buf[2] = arg0->f8;
    w = lbl_80575708;
    buf[3] = w;
    x = arg1->f0;
    buf[4] = x;
    y = arg1->f4;
    buf[5] = y;
    z = arg1->f8;
    buf[6] = z;
    buf[7] = w;
    return HyDrawLines(buf, 2, arg2);
}

s32 HyDrawArrow(s32 arg0, S8036D230 *arg1, s32 arg2) {
s32 HyDrawLine(S8036D230 *,S8036D230 *,s32);
void HyVecSub(void *,s32,s32);
f32 HyVecLength(void *);
void HyVecToAnglesV(void *,void *);
s32 HyFrameAlloc(s32);
f32 IzSinIdx(s32);
f32 IzCosIdx(s32);
s32 HyEnv_PushMatrix(void *);
void IzMtx_CopyTranslate(s32,s32,void *);
void IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
s32 HyDrawColorStrip(void *,s32,s32);
void HyEnv_PopMatrix(void *);
extern S80362BB0 *gHyCurrentEnv;
extern const f32 lbl_8057570C;
extern const f32 lbl_80575710;
extern const f32 lbl_80575714;
f32 delta[4];
s32 angles[4];
S80362BB0 *ctx;
s32 color,result;
T_fn_8036D2D0_p *buf;
T_fn_8036D2D0_p *p;
s32 mat;
s32 angle,i,ready;
f32 negHeight,zero,y,height,radius,len;
ctx=(void*)gHyCurrentEnv;
ready=HyDrawLine((void*)arg0,arg1,arg2);
if(!ready) return ready;
color=ctx->f120->f20;
HyVecSub(delta,(s32)arg1,arg0);
len=HyVecLength(delta);
radius=lbl_8057570C*len;
height=lbl_80575710*len;
HyVecToAnglesV(angles,delta);
buf=(T_fn_8036D2D0_p *)HyFrameAlloc(0xA0);
if(!buf) return 0;
negHeight=-height;
zero=lbl_80575714;
p=buf;
for(i=0,angle=0;i<4;i++,angle+=0x4000,p++) {
p->f0=zero;
p->f4=zero;
p->f8=zero;
p->fC=color;
y=radius*IzCosIdx(angle);
p->f10=radius*IzSinIdx(angle);
p->f14=y;
p->f18=negHeight;
p->f1C=color;
}
p->f0=buf->f0;
p->f4=buf->f4;
p->f8=buf->f8;
p->fC=buf->fC;
p->f10=buf->f10;
p->f14=buf->f14;
p->f18=buf->f18;
p->f1C=buf->f1C;
mat=HyEnv_PushMatrix(ctx);
IzMtx_CopyTranslate(mat,mat,arg1);
IzMtx_CopyRotZYX(mat,mat,angles[0],angles[1],angles[2]);
result=HyDrawColorStrip(buf,10,arg2);
HyEnv_PopMatrix(ctx);
if(result==0) return result;
return 1;
}

void HyDrawArrowDir(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK HyDrawArrow(s32, S8036D230 *, s32);
    void HyPointAlongDir(M2C_UNK *, s32, s32, f32);
#ifdef TARGET_PC
    f32 sp8[3]; /* PC: HyPointAlongDir writes and HyDrawArrow reads a 3-float point */
#else
    M2C_UNK sp8;
#endif

    HyPointAlongDir(&sp8, arg0, arg1, farg0);
    HyDrawArrow(arg0, (S8036D230 *)&sp8, arg2);
}

s32 HyDrawAxisCircles(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 HyEnv_PushMatrix(void *);
    void HyEnv_PopMatrix(void *);
    void HyEnv_CommitAttr(void *);
    s32 HyDrawEllipse_CurColor(const f32 *, s32, s32);
    void IzMtx_CopyTranslate(s32, s32, void *);
    void IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    extern S80362BB0 *gHyCurrentEnv;
    u32 colors[3];
    s32 results[3];
    s32 matrix, value, saved, x, y, z;
    u32 *cp;
    s32 *rp;
    S80362BB0 *ctx;
    s32 i;
    ctx = (void *)gHyCurrentEnv;
    saved = ctx->f120->f20;
    HyDrawAxisCircles_GetColors(colors, (u32 *)arg2);
    cp = colors;
    rp = results;
    for (i = 0; i < 3; i++, cp++, rp++) {
        switch(i) {
        case 0: x=0x4000; y=0; z=0; break;
        case 1: x=0; y=0; z=0; break;
        case 2: x=0; y=0x4000; z=0; break;
        }
        matrix=HyEnv_PushMatrix(ctx);
        IzMtx_CopyTranslate(matrix,matrix,arg0);
        IzMtx_CopyRotZYX(matrix,matrix,x,y,z);
        value=*cp;
        HyEnv_CommitAttr(ctx);
        ctx->f120->f20=value;
        *rp=HyDrawEllipse_CurColor((const f32 *)arg1,0x10,(s32)arg3);
        HyEnv_PopMatrix(ctx);
    }
    HyEnv_CommitAttr(ctx);
    ctx->f120->f20=saved;
    if(results[0] && results[1] && results[2]) return 1;
    return 0;
}

void HyDrawAxisCirclesDefault(void *arg0, void *arg1, void *arg2) {
    M2C_UNK HyDrawAxisCircles(void *, void *, s32, void *);
    HyDrawAxisCircles(arg0, arg1, 0, arg2);
}

s32 HyDrawEllipse_CurColor(const f32 *arg0, s32 arg1, s32 arg2);

u8 HyTexCapture_vtbl[];

void HyVecSub(void *arg0, s32 arg1, s32 arg2);

f32 HyVecLength(void *arg0);

void HyVecToAnglesV(void *arg0, void *arg1);

void HyPointAlongDir(M2C_UNK *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 HyFrameAlloc(s32 arg0);

s32 HyTexUnit_Load(s32 arg0, s32 arg1);

#pragma push

#pragma pop

#pragma force_active on
/* non-const (its user's load is not rematerialised), placed in .sdata2 like the original's */
__declspec(section ".sdata2") f32 lbl_80575708 = 1.0f;  /* 0x80575708 */
const f32 lbl_8057570C = 0.150000006f;  /* 0x8057570C */
const f32 lbl_80575710 = 0.200000003f;  /* 0x80575710 */
const f32 lbl_80575714 = 0.0f;  /* 0x80575714 */
