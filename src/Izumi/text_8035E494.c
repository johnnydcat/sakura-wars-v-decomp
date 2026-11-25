/* Functions from 0x8035E494 to 0x8035EFEC, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
#include "cls/S8035F118.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035E844_arg1 T_fn_8035E844_arg1;
typedef struct T_fn_8035E924_arg1 T_fn_8035E924_arg1;
#define T_fn_8035E844_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8035E844_arg1 { T_fn_8035E844_arg1_MEMBERS };
#define T_fn_8035E924_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8035E924_arg1 { T_fn_8035E924_arg1_MEMBERS };

typedef struct CameraVec4 { f32 x, y, z, w; } CameraVec4;

#ifdef TARGET_PC
extern volatile u32 __IPCRegs[8]; /* PC: Hollywood IPC registers, emulated by the platform layer */
#else
volatile u32 __IPCRegs[8] : 0xCD000000;
#endif

M2C_UNK HyBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

void HyBase_Release(s32);

s32 HyBase_Slot1C(void);

s32 HyBase_Slot18(void *arg0);

#ifdef TARGET_PC
M2C_UNK HyError(s32, s32);
#endif

void *HyCamera_ctor(HyCamera *arg0) {
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyCamera_Init(void *, u8 *);
    s32 HyCamData_Init(void *, s32);
    extern void *HyCamera_vtbl[8];

    HyBase_ctor(arg0, 0);
    arg0->f10 = ((u8 *)HyCamera_vtbl);
    HyCamera_Init(arg0, ((u8 *)HyCamera_vtbl));
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    if (HyCamData_Init(arg0->f3C_cam, 0) == 0) {
        arg0->f4 |= 0x40000000;
        HyError(3, 0x4B);
        return arg0;
    }
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *HyCamera_ctor2(HyCamera *arg0, const f32 *arg1, const f32 *arg2, s32 arg3) {
 M2C_UNK HyBase_ctor(void *,s32);
 M2C_UNK HyCamera_Init(void *,u8 *);
 s32 HyCamData_Init(void *,s32);
 extern void *HyCamera_vtbl[8];
 f32 h,g,f,e,d,c,b,a;
 HyBase_ctor(arg0,0);
 arg0->f10=((u8 *)HyCamera_vtbl);
 HyCamera_Init(arg0,((u8 *)HyCamera_vtbl));
 if(arg0->f4&0x40000000) return arg0;
 if(HyCamData_Init(arg0->f3C_cam,0)==0) {
 arg0->f4|=0x40000000;
 HyError(3,0x4B);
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

void *HyCamera_ctor3(void *arg0, s32 arg1) {
 extern void *HyCamera_vtbl[8];
 M2C_UNK HyBase_ctor(void *,s32);
 M2C_UNK HyCamera_Init(void *,u8 *);
 s32 HyCamData_Bind(void *,s32);
 M2C_UNK HyCamData_GetPos(void *,void *);
 M2C_UNK HyCamData_GetTarget(void *,void *);
 M2C_UNK HyCamData_GetUp(void *,void *);
 M2C_UNK HyCamData_GetRot(void *,void *);
 HyCamera *a=arg0;
 f32 sp8[4]; f32 z; u32 flags;
 HyBase_ctor(arg0,arg1);
 a->f10=((u8 *)HyCamera_vtbl);
 HyCamera_Init(a,((u8 *)HyCamera_vtbl));
 if(a->f4&0x40000000) return a;
 if(HyCamData_Bind(a->f3C_cam,a->f20)==0) {
 a->f4|=0x40000000; HyError(3,0x4B); return a;
 }
 HyCamData_GetPos(&a->fC0,a->f3C_cam);
 HyCamData_GetTarget(&a->fD0,a->f3C_cam);
 HyCamData_GetUp(&a->fE0,a->f3C_cam);
 HyCamData_GetRot(sp8,a->f3C_cam);
 z=-sp8[2];
 a->f1C=0;
 flags=a->f4;
 a->f4=flags|0x20000000;
 a->fF0=10430.378f*z;
 return a;
}

void *HyCamera_dtor(HyCamera *arg0, s32 arg1) {
    M2C_UNK HyCamData_Release(void *);
    M2C_UNK HyBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    extern void *HyCamera_vtbl[8];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)HyCamera_vtbl);
        if (((s32)arg0->f4) & 0x20000000) {
            HyCamData_Release(arg0->f3C_cam);
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyCamera_Slot0C(void) {

}

void HyCamera_Slot10(void) {

}

void HyCamera_SetLookAt(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void HyCamera_SetPosition(M2C_UNK, T_fn_8035E924_arg1 *);
    void HyCamera_SetTarget(M2C_UNK, T_fn_8035E924_arg1 *);
    void HyCamera_SetRoll(HyCamera *, s32);

    HyCamera_SetPosition((M2C_UNK)arg0, arg1);
    HyCamera_SetTarget((M2C_UNK)arg0, arg2);
    HyCamera_SetRoll(arg0, arg3);
}

void HyCamera_SetPositionXYZ(HyCamera *arg0, f32 farg0, f32 farg1, f32 farg2) {
    arg0->fC0 = farg0;
    arg0->fC4 = farg1;
    arg0->fC8 = farg2;
    arg0->fCC = 1.0f;
    arg0->fF4 = 1;
}

void HyCamera_SetPosition(M2C_UNK arg0, T_fn_8035E924_arg1 *arg1);
void HyCamera_SetPosition(M2C_UNK arg0, T_fn_8035E924_arg1 *arg1) {
    void HyCamera_SetPositionXYZ(HyCamera *, f32, f32, f32);

    HyCamera_SetPositionXYZ((void *)arg0, arg1->f0, arg1->f4, arg1->f8);
}

void HyCamera_GetPosition(const HyCamera *arg0, T_fn_8035E844_arg1 *arg1) {
    arg1->f0 = arg0->fC0;
    arg1->f4 = arg0->fC4;
    arg1->f8 = arg0->fC8;
    arg1->fC = arg0->fCC;
}

void HyCamera_SetTargetXYZ(HyCamera *arg0, f32 farg0, f32 farg1, f32 farg2) {
    arg0->fD0 = farg0;
    arg0->fD4 = farg1;
    arg0->fD8 = farg2;
    arg0->fDC = 1.0f;
    arg0->fF4 = 1;
}

void HyCamera_SetTarget(M2C_UNK arg0, T_fn_8035E924_arg1 *arg1);
void HyCamera_SetTarget(M2C_UNK arg0, T_fn_8035E924_arg1 *arg1) {
    void HyCamera_SetTargetXYZ(HyCamera *, f32, f32, f32);

    HyCamera_SetTargetXYZ((void *)arg0, arg1->f0, arg1->f4, arg1->f8);
}

void HyCamera_GetTarget(const HyCamera *arg0, T_fn_8035E844_arg1 *arg1) {
    arg1->f0 = arg0->fD0;
    arg1->f4 = arg0->fD4;
    arg1->f8 = arg0->fD8;
    arg1->fC = arg0->fDC;
}

void HyCamera_SetRoll(HyCamera *arg0, s32 arg1);
void HyCamera_SetRoll(HyCamera *arg0, s32 arg1) {
    arg0->fF0 = arg1;
    arg0->fF4 = 1;
}

void HyCamera_GetRollTo(HyCamera *arg0, s32 *arg1) {
    *arg1 = arg0->fF0;
}

s32 HyCamera_GetRoll(HyCamera *arg0) {
    return arg0->fF0;
}

void HyCamera_AddRoll(HyCamera *arg0, s32 arg1) {
    HyCamera_SetRoll(arg0, arg0->fF0 + arg1);
}

#ifdef TARGET_PC
void HyCamera_SetUp(HyCamera *arg0, const void *arg1) {
    M2C_UNK IzVec_Copy(s32, s32);
    IzVec_Copy((s32)&arg0->fE0, (s32)arg1);
    arg0->fF4 = 1;
}
#else
void HyCamera_SetUp(HyCamera *arg0) {
    M2C_UNK IzVec_Copy(s32);
    IzVec_Copy((s32)&arg0->fE0);
    arg0->fF4 = 1;
}
#endif

void HyCamera_MovePosition(HyCamera *arg0, T_fn_8035E924_arg1 *arg1) {
    M2C_UNK HyCamera_Translate(HyCamera *, f32, f32, f32, s32, s32);

    HyCamera_Translate(arg0, arg1->f0, arg1->f4, arg1->f8, 1, 0);
}

void HyCamera_MovePositionLocal(HyCamera *arg0, T_fn_8035E924_arg1 *arg1) {
    M2C_UNK HyCamera_TranslateLocal(HyCamera *, f32, f32, f32, s32, s32);

    HyCamera_TranslateLocal(arg0, arg1->f0, arg1->f4, arg1->f8, 1, 0);
}

void HyCamera_MoveTarget(HyCamera *arg0, T_fn_8035E924_arg1 *arg1) {
    M2C_UNK HyCamera_Translate(HyCamera *, f32, f32, f32, s32, s32);
    HyCamera_Translate(arg0, arg1->f0, arg1->f4, arg1->f8, 0, 1);
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void HyCamera_Orbit(HyCamera *arg0,s32 *arg1) {
M2C_UNK HyVecSub(void*,void*,void*);
M2C_UNK IzVec_Cross(void*,void*,void*);
M2C_UNK IzQuat_FromAxisAngle(void*,void*,s32);
M2C_UNK IzQuat_ToMtx(void*,void*);
M2C_UNK IzMtx_MultVecRot(void*,void*,void*);
M2C_UNK IzVec_Add(void*,void*,void*);
f32 matrix[12];
CameraVec4 delta,axis,axis2,rotation,copy,out;
HyVecSub(&delta,&arg0->fC0,&arg0->fD0);
IzVec_Cross(&axis,&arg0->fE0,&delta);
IzQuat_FromAxisAngle(&rotation,&axis,arg1[0]);
IzQuat_ToMtx(matrix,&rotation);
IzMtx_MultVecRot(&delta,matrix,&delta);
IzVec_Cross(&axis2,&delta,&axis);
IzQuat_FromAxisAngle(&rotation,&axis2,arg1[1]);
IzQuat_ToMtx(matrix,&rotation);
IzMtx_MultVecRot(&delta,matrix,&delta);
HyCamera_AddRoll(arg0,arg1[2]);
IzVec_Add(&out,&arg0->fD0,&delta);
copy=out;
arg0->fC0=copy.x;
arg0->fC4=copy.y;
arg0->fC8=copy.z;
arg0->fCC=copy.w;
arg0->fF4=1;
}

void HyCamera_OrbitPitch(void *arg0, s32 arg1) {
    void HyCamera_Orbit(HyCamera *, s32 *);
    s32 sp8[3];

    sp8[0] = arg1;
    sp8[1] = 0;
    sp8[2] = 0;
    HyCamera_Orbit(arg0, sp8);
}

void HyCamera_OrbitYaw(void *arg0, s32 arg1) {
    void HyCamera_Orbit(HyCamera *, s32 *);
    s32 sp8[3];

    sp8[0] = 0;
    sp8[1] = arg1;
    sp8[2] = 0;
    HyCamera_Orbit(arg0, sp8);
}

void HyCamera_GetViewMatrix(HyCamera *arg0, s32 arg1) {
    M2C_UNK HyCamera_UpdateMatrix();
    M2C_UNK IzMtx_Copy();

    HyCamera_UpdateMatrix(arg0);
    IzMtx_Copy(arg1, arg0->f90);
}

s32 HyCamera_GetViewMatrixPtr(HyCamera *arg0) {
    M2C_UNK HyCamera_UpdateMatrix();
#ifdef TARGET_PC
    HyCamera_UpdateMatrix(arg0);
#else
    HyCamera_UpdateMatrix();
#endif
    return (s32)arg0->f90;
}

s32 HyCamera_ApplyMotion(HyCamera *a, HyCameraMotion *b) {
    f32 HyCameraMotion_GetFrame(void *);
    M2C_UNK HyCamData_GetPos(void *, void *);
    M2C_UNK HyCamData_GetTarget(void *, void *);
    M2C_UNK HyCamData_GetUp(void *, void *);
    M2C_UNK HyCamData_GetRot(void *, void *);
#ifdef TARGET_PC
    M2C_UNK HyCamMotionData_Eval(void *, void *, f32);
#else
    M2C_UNK HyCamMotionData_Eval(void *, void *);
#endif
    f32 sp8[4];
    s32 ret = 0;

    if ((a->f4 & 0x20000000) && (b->f4 & 0x20000000)) {
#ifdef TARGET_PC
        {
            f32 frame = HyCameraMotion_GetFrame(b); /* f1 = frame, left for Eval */
            HyCamMotionData_Eval(a->f3C_cam, &b->f3C, frame);
        }
#else
        HyCameraMotion_GetFrame(b);
        HyCamMotionData_Eval(a->f3C_cam, &b->f3C);
#endif
        HyCamData_GetPos(&a->fC0, a->f3C_cam);
        HyCamData_GetTarget(&a->fD0, a->f3C_cam);
        HyCamData_GetUp(&a->fE0, a->f3C_cam);
        HyCamData_GetRot(sp8, a->f3C_cam);
        a->fF0 = 10430.378f * -sp8[2];
        a->fF4 = 1;
        ret = 1;
    }
    return ret;
}

s32 HyCamera_ApplyMotionMatrix(HyCamera *arg0, S8035F118 *arg1) {
    f32 HyCameraMotion_GetFrame(void *);
    M2C_UNK HyCamera_UpdateMatrix();
    M2C_UNK IzMtx_Concat(void *, void *, void *);
    s32 HyCamData_Init(void *, s32);
    M2C_UNK HyCamData_Release(void *);
    M2C_UNK HyCamData_CalcViewMtx(void *, void *);
#ifdef TARGET_PC
    M2C_UNK HyCamMotionData_Eval(void *, void *, f32);
#else
    M2C_UNK HyCamMotionData_Eval(void *, void *);
#endif
    u8 sp8[0x30];
    u8 sp38[0x60];
    s32 ret = 0;
    void *p;

    if ((arg0->f4 & 0x20000000) && (arg1->f4 & 0x20000000)) {
        if (HyCamData_Init(sp38, 0) == 0) {
            HyError(3, 0x4B);
            return 0;
        }
        arg0->fF4 = 1;
        HyCamera_UpdateMatrix(arg0);
#ifdef TARGET_PC
        {
            f32 frame = HyCameraMotion_GetFrame(arg1); /* f1 = frame, left for Eval */
            HyCamMotionData_Eval(sp38, arg1->f3C, frame);
        }
#else
        HyCameraMotion_GetFrame(arg1);
        HyCamMotionData_Eval(sp38, arg1->f3C);
#endif
        HyCamData_CalcViewMtx(sp8, sp38);
        HyCamData_Release(sp38);
        p = arg0->f90;
        IzMtx_Concat(p, sp8, p);
        arg0->fF4 = 0;
        ret = 1;
    }
    return ret;
}

#pragma scheduling off /* kept (removing it changes the object): instruction scheduling setting for this code; no C form reproduces it */
M2C_UNK HyCamera_Translate(HyCamera *arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2);
M2C_UNK HyCamera_Translate(HyCamera *arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2) {
f32 vz,vy,vx;
if(arg1){vx=arg0->fC0;vy=arg0->fC4;vz=arg0->fC8;
vx+=x;vy+=y;vz+=z;
arg0->fC0=vx;arg0->fC4=vy;arg0->fC8=vz;}
if(arg2){vx=arg0->fD0;vz=arg0->fD8;vx+=x;vy=arg0->fD4;vz+=z;y=vy+y;
arg0->fD0=vx;arg0->fD4=y;arg0->fD8=vz;}
arg0->fF4=1;
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}
#pragma scheduling reset
M2C_UNK HyCamera_TranslateLocal(HyCamera *arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2);
M2C_UNK HyCamera_TranslateLocal(HyCamera *arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2) {
    extern u8 gIzIdentityMtx[48];
    M2C_UNK HyPointsToAngles(void *, s32, s32);
    M2C_UNK IzMtx_Copy();
    M2C_UNK IzMtx_CopyRotZYX(void *, void *, s32, s32, s32);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    M2C_UNK HyCamera_Translate(HyCamera *, f32, f32, f32, s32, s32);
    s32 t[4];
    f32 v[4];
    f32 out[4];
    u8 m[48];

    HyPointsToAngles(t, (s32)&arg0->fC0, (s32)&arg0->fD0);
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = 1.0f;
    IzMtx_Copy(m, gIzIdentityMtx);
    IzMtx_CopyRotZYX(m, m, t[0], t[1], t[2]);
    IzMtx_MultVecRot(out, m, v);
    HyCamera_Translate(arg0, out[0], out[1], out[2], arg1, arg2);
    arg0->fF4 = 1;
}

/* stripped by the linker: names 0.0f before HyCamera_UpdateMatrix does, as in the game's pool */
f32 sakens_8035EE54_pool(void) { return 0.0f; }

M2C_UNK HyCamera_UpdateMatrix(HyCamera *a);
M2C_UNK HyCamera_UpdateMatrix(HyCamera *a) {
    M2C_UNK HyCamData_CalcViewMtx(void *, void *);
    M2C_UNK HyCamData_SetPos(void *, void *);
    M2C_UNK HyCamData_SetTarget(void *, void *);
    M2C_UNK HyCamData_SetUp(void *, void *);
    M2C_UNK HyCamData_SetRot(void *, void *);
    f32 q[4];
    f32 angle;

    if (a->fF4 != 0) {
        HyCamData_SetPos(a->f3C_cam, &a->fC0);
        HyCamData_SetTarget(a->f3C_cam, &a->fD0);
        HyCamData_SetUp(a->f3C_cam, &a->fE0);
        angle = 2.0f * (3.1415927f * (-(f32)a->fF0 / 65536.0f));
        q[0] = 0.0f;
        q[1] = 0.0f;
        q[3] = 1.0f;
        q[2] = angle;
        HyCamData_SetRot(a->f3C_cam, q);
        HyCamData_CalcViewMtx(a->f90, a->f3C_cam);
        a->fF4 = 0;
    }
}

M2C_UNK HyCamera_Init(void *arg0, u8 *arg1);
M2C_UNK HyCamera_Init(void *arg0, u8 *arg1) {
    HyCamera *obj = (HyCamera *)arg0;
    M2C_UNK HyCamData_Clear(void *);
    static const f32 pos[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 dir[4] = {0.0f, 0.0f, -1.0f, 0.0f};
    static const f32 up[4] = {0.0f, 1.0f, 0.0f, 0.0f};

    obj->f0 = 0x4D414348;
    obj->fF4 = 1;
    obj->fC0 = pos[0];
    obj->fC4 = pos[1];
    obj->fC8 = pos[2];
    obj->fCC = pos[3];
    obj->fD0 = dir[0];
    obj->fD4 = dir[1];
    obj->fD8 = dir[2];
    obj->fDC = dir[3];
    obj->fE0 = up[0];
    obj->fE4 = up[1];
    obj->fE8 = up[2];
    obj->fEC = up[3];
    obj->fF0 = 0;
    HyCamData_Clear(&obj->f3C);
    obj->f4 &= ~0x20000000;
}

f32 HyCameraMotion_GetFrame(void *arg0);

M2C_UNK HyBase_ctor(void *arg0, s32 arg1);

#pragma force_active on
void *HyCamera_vtbl[8] = {
    0, 0, &HyCamera_dtor, &HyCamera_Slot0C,
    &HyCamera_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};  /* 0x804389C0 size 0x20 */
