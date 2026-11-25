/* Functions from 0x80069C8C to 0x8006A228, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E7560: vtable lbl_803E7560 (auto/text_80069C8C.c); ctor/dtor fn_80069C8C */
typedef struct Obj803E7560 {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    s32 f34;
    f32 f38;
    struct T_fn_80069D28_arg1 *f3C;
    struct S80362BB0 *f40;
} Obj803E7560;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80069D28_arg1 T_fn_80069D28_arg1;
#define T_fn_80069D28_arg1_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_80069D28_arg1 { T_fn_80069D28_arg1_MEMBERS };
#include "cls/IzPadClient.h"
extern void *lbl_803E7560[4];
extern const f32 lbl_805717E4[1];
extern const f32 lbl_805717E8[1];

    M2C_UNK HyCamera_GetViewMatrixPtr();

    M2C_UNK IzMtx_MultVec();
M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);

M2C_UNK IzVec_Sub(void*,void*,void*);

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);

s32 IzFtoI(f32);

extern S80362BB0 *gHyCurrentEnv;
M2C_UNK fn_80069D28(Obj803E7560 *, T_fn_80069D28_arg1 *, S80362BB0 *);

extern s32 gAbkWorkHeap;

f32 IzPadClient_GetAxisF(void *);

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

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
    extern S80362BB0 *gHyCurrentEnv;
    M2C_UNK fn_80069D28(Obj803E7560 *, T_fn_80069D28_arg1 *, S80362BB0 *);
    S80362BB0 *temp5;
    T_fn_80069D28_arg1 *temp4;

    temp5 = arg0->f40;
    temp5 = temp5 != 0 ? temp5 : *(s32 *)&gHyCurrentEnv;
    temp4 = arg0->f3C;
    temp4 = temp4 != 0 ? temp4 : *(s32 *)&gHyCurrentEnv;
    fn_80069D28(arg0, temp4, temp5);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK fn_80069D28(Obj803E7560 *arg0, T_fn_80069D28_arg1 *arg1,S80362BB0 *arg2) {
 extern S80362BB0 *gHyCurrentEnv;
 s32 HyCamera_GetViewMatrixPtr(s32);
 M2C_UNK HyEnv_CommitAttr(void *);
 M2C_UNK HyAttr_SetFlags(s32,s32,s32);
 M2C_UNK IzMtx_MultVecRot();
 M2C_UNK IzMtx_Inverse();
 M2C_UNK IzMtx_MultVec();
 M2C_UNK IzVec_Add();
 M2C_UNK HyEnv_PushMatrix(void *);
 M2C_UNK HyEnv_PopMatrix(void *);
 s32 HyEnv_GetMatrix(void *);
 M2C_UNK HyDrawArrowDir(void *,void *,s32,f32);
 M2C_UNK HyDrawBox(void *,s32);
 M2C_UNK HyVecToAnglesV(void *,void *);
 M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
 M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
 u8 matrix[0x30];
 f32 box[9];
 Vec4_80048EF0 offset, pos, end, delta;
 s32 angles[4];
 Vec4_80048EF0 copy, sum, diff;
 u32 flag;
 s32 model2; S80362BB0 *oldCtx;
 u32 oldColor;
 s32 color, flag2, model1; S80362BB0 *ctx; S80362BB0 *ctx2; s32 m;
 model1=arg1->f24;
 model2=arg2->f24;
 if(!model1 || !model2) return;
 oldCtx=gHyCurrentEnv; gHyCurrentEnv=arg2;
 flag=(arg2->f120->f10>>11)&1;
 HyEnv_CommitAttr((void*)arg2);
 HyAttr_SetFlags(((s32)(arg2)->f120),-0x801,0);
 oldColor=gHyCurrentEnv->f120->f20;
 IzMtx_MultVecRot(&offset,HyCamera_GetViewMatrixPtr(model1),&arg0->f14);
 IzMtx_Inverse(matrix,HyCamera_GetViewMatrixPtr(model2));
 IzMtx_MultVecRot(&offset,matrix,&offset);
 pos.x=arg0->f24; pos.y=arg0->f28;
 pos.z=arg0->f2C; pos.w=arg0->f30;
 if(arg0->f4&1) IzMtx_MultVec(&pos,HyCamera_GetViewMatrixPtr(model2),&pos);
 IzVec_Add(&sum,&pos,&offset);
 copy=sum; end.x=copy.x;end.y=copy.y;end.z=copy.z;end.w=copy.w;
 if(HyEnv_PushMatrix((void*)gHyCurrentEnv)) {
 IzMtx_Identity((void*)HyEnv_GetMatrix((void*)gHyCurrentEnv));
 ctx=gHyCurrentEnv;color=arg0->f34;
 HyEnv_CommitAttr((void*)ctx);ctx->f120->f20=color;
 HyDrawArrowDir(&pos,&end,0,arg0->f38);
 if(arg0->f4&1) {
 flag2=(arg2->f120->f10>>9)&1;
 HyEnv_CommitAttr((void*)arg2);
 HyAttr_SetFlags(((s32)(arg2)->f120),-1,0x200);
 IzVec_Sub(&diff,(void*)(model2+0xC0),&pos);
 delta=diff; HyVecToAnglesV(angles,&delta);
 m=HyEnv_GetMatrix((void*)gHyCurrentEnv);IzMtx_CopyTranslate(m,m,(s32)&pos);
 m=HyEnv_GetMatrix((void*)gHyCurrentEnv);IzMtx_CopyRotZYX(m,m,angles[0],angles[1],angles[2]);
 box[0]=-arg0->f38;box[1]=-arg0->f38;box[2]=-arg0->f38;box[3]=1.0f;
 box[4]=arg0->f38;box[5]=arg0->f38;box[6]=arg0->f38;box[7]=1.0f;
 *(u32*)&box[8]=0xFFC86400;
 HyDrawBox(box,0);
 HyEnv_CommitAttr((void*)arg2);
 m=((s32)(arg2)->f120);
 if(flag2)HyAttr_SetFlags(m,-1,0x200);
 else HyAttr_SetFlags(m,-0x201,0);
 }
 HyEnv_PopMatrix((void*)gHyCurrentEnv);
 }
 ctx2=gHyCurrentEnv;HyEnv_CommitAttr((void*)ctx2);ctx2->f120->f20=oldColor;
 HyEnv_CommitAttr((void*)arg2);
 m=((s32)(arg2)->f120);
 if(flag)HyAttr_SetFlags(m,-1,0x800);
 else HyAttr_SetFlags(m,-0x801,0);
 gHyCurrentEnv=oldCtx;
}
#pragma global_optimizer reset

/* the controller object IzPadClient_GetDeviceType / IzPadClient_GetAxisF query */
typedef struct T_fn_8006A040_arg1 {
    u8 pad0[0x54];
    u32 f54;
} T_fn_8006A040_arg1;
void fn_8006A028(Obj803E7560 *arg0, T_fn_8006A040_arg1 *arg1) {
    extern S80362BB0 *gHyCurrentEnv;
    M2C_UNK fn_8006A040(Obj803E7560 *, T_fn_8006A040_arg1 *, T_fn_80069D28_arg1 *);
    T_fn_80069D28_arg1 *temp = (T_fn_80069D28_arg1 *)arg0->f40;

    temp = temp != 0 ? temp : *(s32 *)&gHyCurrentEnv;
    fn_8006A040(arg0, arg1, temp);
}

M2C_UNK fn_8006A040(Obj803E7560 *arg0, T_fn_8006A040_arg1 *arg1, T_fn_80069D28_arg1 *arg2);
M2C_UNK fn_8006A040(Obj803E7560 *arg0, T_fn_8006A040_arg1 *arg1, T_fn_80069D28_arg1 *arg2) {
    s32 HyCamera_GetViewMatrixPtr(s32);
    u8 IzPadClient_GetDeviceType(void *);
    s32 IzFtoI(f32);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_Inverse();
    M2C_UNK IzMtx_MultVecRot();
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    u8 m58[0x30];
    u8 m28[0x30];
    u8 v18[0x10];
    f32 v[4];
    s32 obj;
    s32 ry;
    f32 t;
    obj = arg2->f24;
    if (obj != 0) {
    IzMtx_MultVecRot(v18, HyCamera_GetViewMatrixPtr(obj), (u8 *)&arg0->f14);
    switch (IzPadClient_GetDeviceType(arg1)) {
    case 1:
        if (SWV_U64_LO(arg1->f54) & 0x20) {
            t = ((f32 (*)(T_fn_8006A040_arg1 *, s32))IzPadClient_GetAxisF)(arg1, 0);
            v[0] = ((f32 (*)(T_fn_8006A040_arg1 *, s32))IzPadClient_GetAxisF)(arg1, 1);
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
        t = ((f32 (*)(T_fn_8006A040_arg1 *, s32))IzPadClient_GetAxisF)(arg1, 4);
        v[0] = ((f32 (*)(T_fn_8006A040_arg1 *, s32))IzPadClient_GetAxisF)(arg1, 5);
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
        IzMtx_Identity(m58);
        ry = IzFtoI(lbl_805717E8[0] * (lbl_805717E4[0] * v[0]));
        IzMtx_CopyRotZYX((s32)m58, (s32)m58, IzFtoI(lbl_805717E8[0] * (lbl_805717E4[0] * -v[1])), ry, 0);
        IzMtx_MultVecRot(v18, m58, v18);
        IzMtx_Inverse(m28, HyCamera_GetViewMatrixPtr(obj));
        IzMtx_MultVecRot((u8 *)&arg0->f14, m28, v18);
    }
    }
}

u8 IzPadClient_GetDeviceType(void*);

/* .data 0x803E7560-0x803E7570 */
void *lbl_803E7560[4] = {
    0, 0, &fn_8006723C, &fn_8006A028
};
