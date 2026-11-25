/* Functions from 0x801D0128 to 0x801D1B10, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/Obj804074E0.h"
#include "cls/MrsUnit.h"
#include "cls/ScrProcess.h"
#include "cls/SysExplanation.h"
#include "cls/AdvCameraCollision.h"
#include "cpp/SlgUnit.hpp"

typedef struct Str803C4E48 {
    /* 0x000 */ char s0[0x11]; /* "CAMERA(%d,%d,%d)" */
    /* 0x011 */ char s11[0xB]; /* "FOCES (%f)" */
    /* 0x01C */ char s1C[0xF]; /* "def+ADV/CAMERA" */
    /* 0x02B */ char s2B[0xF]; /* "ADV_CAMERA.BFX" */
    /* 0x03A */ char s3A[0xF]; /* "Fail Load File" */
    /* 0x049 */ char s49[0x27]; /* "Camera Suspend Script:module not found" */
    /* 0x070 */ char s70[0x28]; /* "Camera Suspend Script:module not finish" */
} Str803C4E48;
extern "C" {
s32 MrsUnit_PostCommandWait3(s32, s32, s32, void *, void *, void *);
void ScrProcess_Run(void *);
/* structs of this unit (struct conversion, hgen) */
/* the part of AdvCameraIf (auto/text_801CF340.cpp, made by AdvCameraIf_ctor) this unit uses */
typedef struct Obj80407358_menu {
    Obj803DFE00_MEMBERS
    struct Obj80407488_f34 *f34;
    u8 p38[0x14];
    f32 f4C;
    u8 p50[0xC];
    f32 f5C;
    s32 f60;
} Obj80407358_menu;
/* Obj804074C8: vtable AdvCamera_CmdStart_pmf (auto/text_801D0128.c) */
typedef struct Obj804074C8 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x50];
    s32 f58;
    u8 p5C[0x68];
    struct GnuFile *fC4; /* the AMF file */
    struct AdvCameraCollision *fC8;
    struct Obj80407358_menu *fCC;
    union { Obj80406E20V *fD0; void *fD0_1; };
    u8 fD4[0x4];
    s32 fD8;
} Obj804074C8;
/* Obj804074EC: vtable AdvCamera_CmdAddInfo_pmf (auto/text_801D0128.c) */
#define Obj804074EC_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    s32 f4C; \
    u8 p50[0x78]; \
    void *fC8;
typedef struct Obj804074EC { Obj804074EC_MEMBERS } Obj804074EC;
/* Obj804074F8: vtable AdvCamera_CmdBegin_pmf (auto/text_801D0128.c) */
#define Obj804074F8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    u8 p48[0x10]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0x4]; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x4]; \
    f32 fBC; \
    u8 pC0[0xC]; \
    struct Obj80407358_menu *fCC;
typedef struct Obj804074F8 { Obj804074F8_MEMBERS } Obj804074F8;
/* Obj80407504: vtable AdvCamera_CmdLens_pmf (auto/text_801D0128.c) */
#define Obj80407504_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x90]; \
    struct Obj80407358_menu *fCC;
typedef struct Obj80407504 { Obj80407504_MEMBERS } Obj80407504;
/* Obj80407510: vtable AdvCamera_CmdBgId_pmf (auto/text_801D0128.c) */
#define Obj80407510_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x1C]; \
    s32 f58; \
    u8 p5C[0x70]; \
    struct Obj80407358_menu *fCC;
typedef struct Obj80407510 { Obj80407510_MEMBERS } Obj80407510;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80407488_fC8 Obj80407488_fC8;
typedef struct Obj80407488_f34 Obj80407488_f34;
typedef struct Obj80407488_f34_f38 Obj80407488_f34_f38;
typedef struct T_AdvCamera_CheckCollision_obj T_AdvCamera_CheckCollision_obj;
typedef struct T_AdvCamera_CheckCollision_arg2 T_AdvCamera_CheckCollision_arg2;
typedef struct T_AdvCamera_CheckCollision_obj_fB8 T_AdvCamera_CheckCollision_obj_fB8;
typedef struct T_AdvCamera_CheckCollision_obj_fC8 T_AdvCamera_CheckCollision_obj_fC8;
typedef struct T_AdvCamera_UpdatePad_pad T_AdvCamera_UpdatePad_pad;
typedef struct T_AdvCamera_ResolveCollisions_node T_AdvCamera_ResolveCollisions_node;
typedef struct T_AdvCamera_CmdAddInfo_temp_r3 T_AdvCamera_CmdAddInfo_temp_r3;
typedef struct T_AdvCamera_CmdBegin_p T_AdvCamera_CmdBegin_p;
#define Obj80407488_fC8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj80407488_fC8 { Obj80407488_fC8_MEMBERS };
#define Obj80407488_f34_MEMBERS \
    u8 p0[0x38]; \
    struct Obj80407488_f34_f38 *f38;
struct Obj80407488_f34 { Obj80407488_f34_MEMBERS };
#define Obj80407488_f34_f38_MEMBERS \
    void *f0;
struct Obj80407488_f34_f38 { Obj80407488_f34_f38_MEMBERS };
#define T_AdvCamera_CheckCollision_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x94]; \
    s32 f9C; \
    u8 pA0[0x18]; \
    struct T_AdvCamera_CheckCollision_obj_fB8 *fB8; \
    u8 pBC[0xC]; \
    struct T_AdvCamera_CheckCollision_obj_fC8 *fC8;
struct T_AdvCamera_CheckCollision_obj { T_AdvCamera_CheckCollision_obj_MEMBERS };
#define T_AdvCamera_CheckCollision_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_AdvCamera_CheckCollision_arg2 { T_AdvCamera_CheckCollision_arg2_MEMBERS };
#define T_AdvCamera_CheckCollision_obj_fB8_MEMBERS \
    u8 p0[0x44]; \
    u8 f44[0x58]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    u32 fF0;
struct T_AdvCamera_CheckCollision_obj_fB8 { T_AdvCamera_CheckCollision_obj_fB8_MEMBERS };
#define T_AdvCamera_CheckCollision_obj_fC8_MEMBERS \
    u8 p0[0xAC]; \
    s16 fAC; \
    s16 fAE;
struct T_AdvCamera_CheckCollision_obj_fC8 { T_AdvCamera_CheckCollision_obj_fC8_MEMBERS };
#define T_AdvCamera_UpdatePad_pad_MEMBERS \
    u8 p0[0x48]; \
    u64 f48;
struct T_AdvCamera_UpdatePad_pad { T_AdvCamera_UpdatePad_pad_MEMBERS };
#define T_AdvCamera_ResolveCollisions_node_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x140]; \
    u32 f154; \
    struct T_AdvCamera_ResolveCollisions_node *f158;
struct T_AdvCamera_ResolveCollisions_node { T_AdvCamera_ResolveCollisions_node_MEMBERS };
#define T_AdvCamera_CmdAddInfo_temp_r3_MEMBERS \
    u8 p0[0x9C]; \
    u32 f9C;
struct T_AdvCamera_CmdAddInfo_temp_r3 { T_AdvCamera_CmdAddInfo_temp_r3_MEMBERS };
#define T_AdvCamera_CmdBegin_p_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u8 p84[0x28]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    u32 fF0;
struct T_AdvCamera_CmdBegin_p { T_AdvCamera_CmdBegin_p_MEMBERS };
extern void *AdvCamera_CommandTable[];
extern void *AdvCamera_vtbl[];
extern void *AdvCamera_CmdStart_pmf[];
extern void *AdvCamera_CmdStop_pmf[];
extern void *AdvCamera_CmdExec_pmf[];
extern void *AdvCamera_CmdAddInfo_pmf[];
extern void *AdvCamera_CmdBegin_pmf[];
extern void *AdvCamera_CmdLens_pmf[];
extern void *AdvCamera_CmdBgId_pmf[];

#pragma readonly_strings on

void AdvCamera_CmdBegin(Obj804074F8 *arg0);
void AdvCamera_CmdLens(Obj80407504 *arg0);
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AdvCamera_CommandTable[0x28] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091000, (void *)"exec", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091001, (void *)"addinfo", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091002, (void *)"begin", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091003, (void *)"lens", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091004, (void *)"bgid", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *gSlgMain;

void *ScrSystem_Get(void);

void *GnkTask_New(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

/* PosVelObj_owner: what PosVelObj.owner points to */
typedef struct PosVelObj_owner { u8 p0[0x34]; T_AdvCamera_ResolveCollisions_node *f34; } PosVelObj_owner;
typedef struct PosVelObj {
    u8 p0[0x94];
    f32 pos[2];
    u8 p9C[0x8];
    f32 vel[2];
    u8 pAC[0x1C];
    PosVelObj_owner *owner;
} PosVelObj;

void *MrsGetUnit(s32);

void *MrsScene_FindPlane(void *,s32);

M2C_UNK IzMtx_Identity(s32);

void IzMtx_MultVecArray(void *,void *,void *,s32);



M2C_UNK SysRequestAdvSE(s32, s32, s32);

M2C_UNK GnkMsReleaseSoundHandle(void *);

f32 IzFRand(f32);

void * AdvCameraCollision_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void AdvCameraCollision_AddInfo(void *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2);

void * AdvCameraIf_ctor(void *arg0, s32 arg1, s32 arg2);

void AdvCameraIf_SetVisible(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void AdvCameraIf_SetFocus(void *arg0, s32 arg1, f32 farg0);

void *AdvCamera_ctor(AdvCamera *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvCamera_Init(AdvCamera *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x1009);
    arg0->f10 = ((M2C_UNK *)AdvCamera_vtbl);
    arg0->fD4 = 0;
    AdvCamera_Init(arg0);
    arg0->fD8 = 0;
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)AdvCamera_CommandTable));
    return arg0;
}

void *AdvCamera_dtor(AdvCamera *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    M2C_UNK AdvCamera_Release(Obj804074C8 *);
    
    void *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvCamera_vtbl);
        AdvCamera_Release((Obj804074C8 *)arg0);
        temp_r3 = &arg0->fD4;
        if (temp_r3 != NULL) {
            DetachSound__Q34nw4r3snd11SoundHandleFv(temp_r3);
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvCamera_Init(AdvCamera *arg0);

void AdvCamera_Init(AdvCamera *arg0) {

    arg0->fC4 = 0;
    arg0->fC8 = 0;
    arg0->fCC = 0;
    arg0->fD0 = 0;
    arg0->fDC = -400.0f;
    arg0->fE0 = 400.0f;
    arg0->fE4 = 8.0f;
    arg0->fE8 = 4.0f;
}

M2C_UNK GnkMsStopSound(s32);
#ifdef TARGET_PC
M2C_UNK AdvCameraPicture_EndCapture(void *);
#else
M2C_UNK AdvCameraPicture_EndCapture();
#endif

M2C_UNK AdvCamera_Release(Obj804074C8 *arg0) {
    Obj80406E20V *a;
    Obj80406E20V *b;
    Obj80406E20V *c;
    Obj80406E20V *d;

    a = (Obj80406E20V *)arg0->fC4;
    if (a != NULL) {
        a->m800074F8();
        arg0->fC4 = 0;
    }
    b = (Obj80406E20V *)arg0->fC8;
    if (b != NULL) {
        b->m800074F8();
        arg0->fC8 = 0;
    }
    c = (Obj80406E20V *)arg0->fCC;
    if (c != NULL) {
        c->m800074F8();
        arg0->fCC = 0;
    }
    d = arg0->fD0;
    if (d != NULL) {
        d->m800074F8();
        arg0->fD0_1 = NULL;
    }
    GnkMsStopSound((s32)&arg0->fD4);
    GnkMsReleaseSoundHandle(arg0->fD4);
#ifdef TARGET_PC
    { void *cam_pc = MrsGetUnit(0x100D); /* PC: r3 = MrsGetUnit result per asm */
    if (cam_pc != NULL) {
        AdvCameraPicture_EndCapture(cam_pc);
    } }
#else
    if (MrsGetUnit(0x100D) != NULL) {
        AdvCameraPicture_EndCapture();
    }
#endif
    arg0->f4 &= 0xFFFF0007;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 AdvCamera_CheckCollision(AdvCamera *arg0, T_AdvCamera_ResolveCollisions_node *arg1, T_AdvCamera_CheckCollision_arg2 *arg2, f32 *arg3, f32 *arg4) {
extern f32 lbl_8056F54C;
extern f32 lbl_8056F550;

s32 AdvCamera_GetFocus(AdvCamera *);
void AdvCameraIf_SetFocus(void *,s32,f32);
Vec4Copy points[2];
f32 scale, factor;
T_AdvCamera_CheckCollision_obj *obj;
T_AdvCamera_CheckCollision_obj_fB8 *node;
T_AdvCamera_CheckCollision_obj_fC8 *size;
u32 flags;
s32 result=1;
obj=(T_AdvCamera_CheckCollision_obj *)MrsScene_FindPlane(MrsGetUnit(0x105),arg1->f0);
if(!obj || !(obj->f4&0x8000)) return 1;
if(obj->f9C==0) scale=lbl_8056F54C/(arg1->fC-arg2->f8);
else scale=lbl_8056F550/(arg1->fC-arg2->f8);
factor=100.0f/(arg1->fC-arg2->f8);
node=obj->fB8;
node->fAC=319.0f-arg1->f4;
flags=node->fF0|0x80000000;
node->fF0=flags;
node->fB0=225.0f-arg1->f8;
node->fF0=flags;
node->f9C=arg2->f0*factor+arg1->f4;
node->fF0=flags;
node->fA0=arg2->f4*factor+arg1->f8;
node->fF0=flags;
node->fBC=arg1->f10*scale;
node->fF0=flags;
node->fC0=arg1->f10*scale;
node->fF0=flags;
AdvCameraIf_SetFocus(arg0->fCC,AdvCamera_GetFocus(arg0),arg0->fB4);
*arg4=*arg3=0.0f;
if(((s32)arg1->f154)) {
((Obj80406E20V*)node)->m803ABC6C();
points[0].x=0.0f; points[0].y=0.0f; points[0].z=0.0f; points[0].w=1.0f;
size=obj->fC8;
Vec4Copy_Set(&points[1],size->fAC,size->fAE,0.0f,1.0f);
IzMtx_MultVecArray(points,node->f44,points,2);
if((arg1->f154&32) && points[0].x>1.0f) { result=0; *arg3=(1.0f-points[0].x)/(factor*(arg1->f10*scale)); }
if((arg1->f154&128) && points[0].y>1.0f) { result=0; *arg4=(1.0f-points[0].y)/(factor*(arg1->f10*scale)); }
if((arg1->f154&16) && points[1].x<639.0f) { result=0; *arg3=(639.0f-points[1].x)/(factor*(arg1->f10*scale)); }
 if((arg1->f154&64) && points[1].y<479.0f) { result=0; *arg4=(479.0f-points[1].y)/(factor*(arg1->f10*scale)); }
 }
 return result;
 }
 #pragma global_optimizer reset

void AdvCamera_Phase2Pre(AdvCamera *arg0) {
    s32 AdvCamera_UpdatePad(AdvCamera *);
    void AdvCamera_ResolveCollisions(PosVelObj *self);
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK GnkMsStopSound(s32);
    s32 flags;
    Obj80407488_fC8 *child;

    flags = ((s32)arg0->f4);
    arg0->f4 = flags & ~0x100;
    if (flags & 0x8000) {
        if (AdvCamera_UpdatePad(arg0) == 0) {
            arg0->f4 |= 8;
        }
        AdvCamera_ResolveCollisions((PosVelObj *)arg0);
    }
    if (((s32)arg0->f4) & 0x100) {
        if (arg0->fD4 == 0) {
            SysRequestAdvSE(0x4E73, (s32)&arg0->fD4, 0);
        }
    } else {
        GnkMsStopSound((s32)&arg0->fD4);
    }
    child = (Obj80407488_fC8 *)arg0->fC8;
    if (child != NULL) {
        if (((s32)arg0->f4) & 2) {
            child->f4 |= 0x8000;
        } else {
            child->f4 &= ~0x8000;
        }
    }
}

void AdvCamera_Phase3Pre(AdvCamera *arg0) {
void *MrsGetUnit(s32);
M2C_UNK GnuEnvChange_ctor(void *,s32,s32,s32,s32);
M2C_UNK GnuEnvChange_dtor(void *,s32);
void fn_801D2AD8(void *,f32 *,f32);
void fn_801D2BC0(void *,f32 *,s32);
M2C_UNK HyDbgPrint_SetSize(s32); M2C_UNK HyDbgPrint_Push(void); M2C_UNK HyDbgPrint_Pop(void);
s32 HyEnv_GetMatrix(s32); M2C_UNK IzMtx_Identity(s32);
M2C_UNK IzDbgPrint(const char *,...);
extern const Str803C4E48 lbl_803C4E48;
extern s32 gHyCurrentEnv;

u8 state[0x18]; f32 rect[4]; void *p;
if(arg0->f4&2) {
HyDbgPrint_Push(); HyDbgPrint_SetSize(12);
((M2C_UNK (*)(const char *,s32,s32,s32,f32,f32,...))IzDbgPrint)(lbl_803C4E48.s0,(s32)arg0->f94,(s32)arg0->f98,(s32)arg0->f9C,400.0f,60.0f);
((M2C_UNK (*)(const char *,f32,f32,f32,...))IzDbgPrint)(lbl_803C4E48.s11,400.0f,72.0f,arg0->fB4);
HyDbgPrint_Pop();
}
if(arg0->f4&0x8000) {
GnuEnvChange_ctor(state,3,1,1,1);
IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv));
p=MrsGetUnit(0x100D);
rect[0]=191.0f; rect[1]=129.0f; rect[2]=447.0f; rect[3]=321.0f;
if(arg0->f4&0x2000) fn_801D2BC0(p,rect,arg0->fC0);
else fn_801D2AD8(p,rect,arg0->fB4);
GnuEnvChange_dtor(state,-1);
}
}

s32 AdvCamera_UpdatePad(AdvCamera *arg0);

s32 AdvCamera_UpdatePad(AdvCamera *arg0) {
    extern void *gGnkPads[4];
        
    extern f32 lbl_8056F538;
    extern f32 lbl_8056F53C;
    extern f32 lbl_8056F540;
    extern f32 lbl_8056F544;
    f32 IzPadClient_GetAxisF(void *, s32);
    typedef struct {
        u8 pad0[0x94];
        f32 px, py, pz;
        f32 padA0;
        f32 vx, vy;
        f32 dz;
        f32 padB0;
        f32 rot;
        u8 padB8[0x24];
        f32 minZ, maxZ;
    } Mover;
    Mover *m = (Mover *)arg0;
    struct { f32 x, y, z; } v;
    T_AdvCamera_UpdatePad_pad *pad;
    f32 oldY;
    f32 oldRot;

    pad = (T_AdvCamera_UpdatePad_pad *)gGnkPads[0];
    oldY = m->pz;
    oldRot = m->rot;
    if (arg0->f4 & 0x400) {
        v.x = v.y = v.z = 0.0f;
    } else {
        v.x = arg0->fE4 * -IzPadClient_GetAxisF(pad, 1);
        v.y = arg0->fE4 * IzPadClient_GetAxisF(pad, 0);
        if (arg0->f4 & 0x10) {
            if (0.0f != v.x) {
                return 0;
            }
            if (0.0f != v.y) {
                return 0;
            }
        }
        v.z = 0.0f;
        if (pad->f48 & 1) {
            if (arg0->f4 & 0x40) {
                return 0;
            }
            arg0->fCC->f64 = (u8 *)(1);
            if (!(pad->f48 & 2)) {
                v.z = arg0->fE8;
            }
        }
        if (pad->f48 & 2) {
            if (arg0->f4 & 0x40) {
                return 0;
            }
            arg0->fCC->f68 = (void *)(1);
            if (!(pad->f48 & 1)) {
                v.z = -arg0->fE8;
            }
        }
        if (pad->f48 & 0x40800) {
            if (arg0->f4 & 0x80) {
                return 0;
            }
            arg0->fCC->f78 = 1;
            if (!(pad->f48 & 0x80400)) {
                m->rot += lbl_8056F540;
            }
        }
        if (pad->f48 & 0x80400) {
            if (arg0->f4 & 0x80) {
                return 0;
            }
            arg0->fCC->f74 = 1;
            if (!(pad->f48 & 0x40800)) {
                m->rot -= lbl_8056F540;
            }
        }
    }
    m->vx = m->vx * lbl_8056F538 + v.x * (1.0f - lbl_8056F538);
    m->px += m->vx;
    m->vy = m->vy * lbl_8056F538 + v.y * (1.0f - lbl_8056F538);
    m->py += m->vy;
    m->pz += v.z;
    if (m->pz <= m->minZ) {
        m->pz = m->minZ;
    }
    if (m->pz >= m->maxZ) {
        m->pz = m->maxZ;
    }
    m->dz = m->pz - oldY;
    m->rot = m->dz * lbl_8056F53C + m->rot;
    if (m->rot < -lbl_8056F544) {
        m->rot = -lbl_8056F544;
    }
    if (m->rot > lbl_8056F544) {
        m->rot = lbl_8056F544;
    }
    if (0.0f != m->dz || oldRot != m->rot) {
        arg0->f4 |= 0x100;
    } else {
        arg0->f4 &= ~0x100;
    }
    return 1;
}

void AdvCamera_ResolveCollisions(PosVelObj *self);

void AdvCamera_ResolveCollisions(PosVelObj *self) {
    s32 AdvCamera_CheckCollision(AdvCamera *, T_AdvCamera_ResolveCollisions_node *, T_AdvCamera_CheckCollision_arg2 *, f32 *, f32 *);
    f32 spC;
    f32 sp8;
    f32 zero;
    s32 i;
    s32 hit;
    T_AdvCamera_ResolveCollisions_node *node;

    zero = 0.0f;
    for (i = 0; i < 3; i++) {
        hit = 0;
        for (node = self->owner->f34; node != NULL; node = node->f158) {
            if (AdvCamera_CheckCollision((AdvCamera *)self, node, (T_AdvCamera_CheckCollision_arg2 *)self->pos, &spC, &sp8) == 0) {
                f32 dx = spC;
                f32 dy;
                if (zero != dx) {
                    self->vel[0] = zero;
                    self->pos[0] += dx;
                }
                dy = sp8;
                if (zero != dy) {
                    self->vel[1] = zero;
                    self->pos[1] += dy;
                }
                hit = 1;
            }
        }
        if (hit == 0) {
            break;
        }
    }
}

f32 AdvCamera_GetPosition(AdvCamera *arg0)
{
  
  f32 new_var;
  f32 temp_f3;
  new_var = arg0->f9C;
  temp_f3 = arg0->fDC;
  return 100.0f * ((new_var - temp_f3) / (arg0->fE0 - temp_f3));
  if (arg0)
  {
  }
  if (((!arg0) && (!arg0)) && (!arg0))
  {
  }
}

s32 AdvCamera_GetFocus(AdvCamera *arg0);

s32 AdvCamera_GetFocus(AdvCamera *arg0) {
    f32 IzFAbs(f32);
    extern f32 lbl_8056F548;

    return IzFAbs(arg0->fB4) < lbl_8056F548;
}

void AdvCamera_CmdStart(Obj804074C8 *arg0){
M2C_UNK AdvCamera_Release(Obj804074C8 *);
void AdvCamera_Init(AdvCamera *);
void *GnkTask_New(s32);
void *GnuFile_ctor(void*,void*,const char*,const char*,s32,s32,s32);
M2C_UNK GnkTagErrorf(void*,const char*,...);
M2C_UNK MrsUnit_SetResult(void*,s32*);
extern const Str803C4E48 lbl_803C4E48;

f32 rect[4];
s32 fail,done;
AdvCameraCollision *p;
u32 flags; AdvCamera *obj = (AdvCamera *)arg0;
switch(arg0->f58){
case -1:
reset:
arg0->f58=-1;
AdvCamera_Release(arg0);AdvCamera_Init(obj);
fail=-1;MrsUnit_SetResult(arg0,&fail);break;
case 0:
AdvCamera_Release(arg0);AdvCamera_Init(obj);
p=(AdvCameraCollision *)GnkTask_New(0x168);
if(p)p=(AdvCameraCollision *)GnuFile_ctor(p,arg0,lbl_803C4E48.s1C,lbl_803C4E48.s2B,1,0,0);
arg0->fC4=(GnuFile *)p;
arg0->f58++;
case 1:
flags=arg0->fC4->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){
GnkTagErrorf(arg0,lbl_803C4E48.s3A);
goto reset;
}
arg0->f58++;
case 2:
rect[0]=191.0f;rect[1]=129.0f;rect[2]=447.0f;rect[3]=321.0f;
p=(AdvCameraCollision *)GnkTask_New(0x94);
if(p)p=(AdvCameraCollision *)AdvCameraIf_ctor(p,(s32)arg0,arg0->fC4->f48);
arg0->fCC=(Obj80407358_menu *)p;
arg0->fCC->f4C=0.0f;
p=(AdvCameraCollision *)GnkTask_New(0x60);
if(p)p=(AdvCameraCollision *)AdvCameraCollision_ctor(p,(s32)arg0,arg0->fC4->f48,(s32)rect);
arg0->fC8=p;
p->f5C=arg0->fD8;
arg0->f58++;
case 3:
if(arg0->fCC->f4&0x80000000)break;
if(arg0->fC8->f4&0x80000000)break;
p=(AdvCameraCollision *)arg0->fC4;
if(p){
((Obj80406E20V *)p)->m800074F8();
arg0->fC4=0;
}
done=0;MrsUnit_SetResult(arg0,&done);
break;
}
}

void AdvCamera_CmdStop(AdvCamera *arg0) {
    M2C_UNK AdvCamera_Release(Obj804074C8 *);
    void AdvCamera_Init(AdvCamera *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvCamera_Release((Obj804074C8 *)arg0);
    AdvCamera_Init(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvCamera_CmdBgId(Obj80407510 *arg0) {
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    s32 temp_r0;

    temp_r0 = arg0->f58;
    switch (temp_r0) {
    case 0:
        arg0->fCC->f60 = arg0->f38;
        arg0->f58 = arg0->f58 + 1;
        /* fallthrough */
    case 1:
        if (arg0->fCC->f4 & 0x20000000) {
            sp8 = 0;
            MrsUnit_SetResult(arg0, &sp8);
        }
        return;
    }
}

void AdvCamera_CmdAddInfo(Obj804074EC *arg0) {
    void *MrsScene_FindPlane(void *, s32);
    void *MrsGetUnit(M2C_UNK);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    T_AdvCamera_CmdAddInfo_temp_r3 *temp_r3;

    if (arg0->f34 < 6) {
        temp_r3 = (T_AdvCamera_CmdAddInfo_temp_r3 *)MrsScene_FindPlane(MrsGetUnit(0x105), arg0->f38);
        if (temp_r3 != NULL && temp_r3->f9C == 1U) {
            arg0->f4C = 0x40;
        } else {
            arg0->f4C = 0xF0;
        }
    }
    AdvCameraCollision_AddInfo(arg0->fC8, ((u32)arg0->f38), arg0->f3C,
                arg0->f40, arg0->f44, arg0->f48,
                arg0->f4C);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void *SysExplanation_ctor(void *, s32, s32);

typedef struct V_AdvCamera_CmdExec_arg0 {
    u8 p0[0xA4];
    f32 fA4;
    u8 pA8[0x18];
    s32 fC0;
} V_AdvCamera_CmdExec_arg0;
void AdvCamera_CmdExec(Obj804074E0 *arg0) {
            
    extern const Str803C4E48 lbl_803C4E48;
    extern T_lbl_8043B210 gGnkSequenceParam;
    void *MrsGetUnit(s32);
    void *ScrSystem_Get(void);
    s32 ScrSystem_CreateProcess(void *, s32, const char *, s32, s32);
    void *ScrSystem_FindProcess(void *, s32);
    void ScrSystem_DeleteProcess(void *, s32);
    void *GnkTask_New(s32);
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsUnit_InsertCommand1(void *, s32, s32 *);
    s32 MrsPad_IsTrigger(u64);
    s32 p44, p48;
    int list;
    void *ctx;
    s32 ok;
    ScrProcess *ent;
    s8 *p4c;
    s32 i;
    s32 v;
    Obj80406E20V *node; V_AdvCamera_CmdExec_arg0 *obj = (V_AdvCamera_CmdExec_arg0 *)arg0;

    ctx = MrsGetUnit(0x100D);
    ok = arg0->f34 >= 6;
    p44 = ok ? arg0->f44 : 0;
    p48 = ok ? arg0->f48 : 0;
    p4c = ok ? arg0->f4C : 0;
    if (p4c == NULL || *p4c == 0) {
        ok = 0;
    }
    switch (((u32)arg0->f58)) {
    case 0: {
        s32 t;
        arg0->f4 &= ~0x2000;
        arg0->f4 &= ~0x1008;
        t = 1;
        MrsUnit_InsertCommand1(arg0, 0x10091003, &t);
        arg0->f58++;
        break;
    }
    case 1:
        arg0->fBC = 0.0f;
        if (arg0->f34 < 2) {
            arg0->f3C = -1.0f;
        }
        arg0->f4 &= ~0x400;
        arg0->f58++;
    case 2:
    state2:
        arg0->f58 = 2;
        AdvCameraIf_SetVisible(arg0->fCC, 1, 1, 1);
        ctx = ScrSystem_Get();
        if (ok && ctx) {
            list = ScrSystem_CreateProcess(ctx, p44, (const char *)p4c, 0, p48);
            ent = (ScrProcess *)ScrSystem_FindProcess(ctx, list);
            if (ent == NULL) {
                GnkTagErrorf(arg0, lbl_803C4E48.s49);
            } else {
                ent->f4 |= 0x1000;
                for (i = 0; i < 10; i++) {
                    ScrProcess_Run(ent);
                    if (ent->f4 & 0x8000000) {
                        break;
                    }
                }
                if (!(ent->f4 & 0x8000000)) {
                    GnkTagErrorf(arg0, lbl_803C4E48.s70);
                    v = -1;
                } else if (ent->f30 == 0) {
                    v = ent->f20;
                } else if (ent->f30 == 1) {
                    v = ent->f20_f;
                } else {
                    v = 0;
                }
                ScrSystem_DeleteProcess(ctx, list);
                if (0 <= v) {
                    s32 t = v;
                    MrsUnit_SetResult(arg0, &t);
                    if (arg0->f34 >= 3 && arg0->f40 != 0) {
                        break;
                    }
                    arg0->f4 |= 0x400;
                    break;
                }
            }
        }
        if (arg0->f4 & 8) {
            s32 t = 3;
            MrsUnit_SetResult(arg0, &t);
            if (arg0->f34 >= 3 && arg0->f40 != 0) {
                break;
            }
            arg0->f4 |= 0x400;
            break;
        }
        if (!(arg0->f4 & 4) && !(arg0->f4 & 0x400) && MrsPad_IsTrigger(0x300)) {
            if (arg0->f4 & 0x20) {
                s32 t = 3;
                MrsUnit_SetResult(arg0, &t);
                if (arg0->f34 >= 3 && arg0->f40 != 0) {
                    break;
                }
                arg0->f4 |= 0x400;
                break;
            }
            arg0->fCC->f6C = 1;
            arg0->fAC = 0.0f;
            arg0->f4 |= 0x400;
            arg0->fA8 = 0.0f;
            obj->fA4 = 0.0f;
            goto stateA;
        }
        if (MrsPad_IsTrigger(0xC0)) {
            arg0->fCC->f70 = 1;
            goto state14;
        }
        if ((arg0->f4 & 0x800) && MrsPad_IsTrigger(0x200020)) {
            s32 t;
            SysRequestAdvSE(2, 0, 0);
            t = 2;
            MrsUnit_SetResult(arg0, &t);
            arg0->f4 |= 0x400;
            break;
        }
        {
            f32 d = (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
            arg0->fBC += d;
        }
        if ((arg0->f3C >= 0.0f && arg0->fBC >= arg0->f3C) ||
            (arg0->f4 & 0x1000)) {
            s32 t = 0;
            MrsUnit_SetResult(arg0, &t);
            if (arg0->f34 >= 3 && arg0->f40 != 0) {
                break;
            }
            arg0->f4 |= 0x400;
        }
        break;
    case 0xA:
    stateA:
        arg0->f58 = 0xB;
        break;
    case 0xB: {
        s32 n;
        f32 f;
        s32 c;
        arg0->fCC->f5C = 1.0f;
        AdvCameraIf_SetVisible(arg0->fCC, 1, 0, 0);
        SysRequestAdvSE(0x4E64, 0, 0);
        c = 1;
        f = arg0->fB4;
        n = arg0->f38;
        MrsUnit_PostCommandWait3((s32)arg0, (s32)ctx, 0x100D1000, (void *)(&n), (void *)(&f), (void *)(&c));
        arg0->f58++;
        break;
    }
    case 0xC: {
        s32 t;
        obj->fC0 = arg0->f38;
        arg0->f4 |= 0x2000;
        t = 1;
        MrsUnit_InsertCommand1(arg0, 0x10091003, &t);
        arg0->f58++;
        break;
    }
    case 0xD: {
        s32 t = 1;
        MrsUnit_SetResult(arg0, &t);
        break;
    }
    case 0x14:
    state14:
        arg0->f58 = 0x14;
        arg0->f4 |= 0x400;
        AdvCameraIf_SetVisible(arg0->fCC, 1, 1, 0);
        node = (Obj80406E20V *)GnkTask_New(0x8C);
        if (node) {
            enum { NormalNode = 4, ExtendedNode = 5 };
            node = (Obj80406E20V *)SysExplanation_ctor(node, (s32)arg0, (arg0->f4&0x800) ? ExtendedNode : NormalNode);
        }
        arg0->fD0 = node;
        arg0->f58++;
    case 0x15:
        node = (Obj80406E20V *)arg0->fD0;
        if (node->f4 & 0x80000000) {
            break;
        }
        if (node) {
            node->m800074F8();
            arg0->fD0 = NULL;
        }
        arg0->f4 &= ~0x400;
        AdvCameraIf_SetVisible(arg0->fCC, 1, 1, 1);
        goto state2;
    }
}
void *AdvCamera_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvCamera_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvCamera_Phase2Pre, (void *)IzTask_Phase2Post, (void *)AdvCamera_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
void *AdvCamera_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvCamera_CmdStart };
void *AdvCamera_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvCamera_CmdStop };
void *AdvCamera_CmdExec_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvCamera_CmdExec };
void *AdvCamera_CmdAddInfo_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvCamera_CmdAddInfo };
void *AdvCamera_CmdBegin_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvCamera_CmdBegin };
void *AdvCamera_CmdLens_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvCamera_CmdLens };
void *AdvCamera_CmdBgId_pmf[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvCamera_CmdBgId, (void *)0x00000000 };

extern const f32 lbl_80573A58;
extern const f32 lbl_80573A5C;
extern const f32 lbl_80573A60;
extern const f32 lbl_80573A64;
void AdvCamera_CmdBegin(Obj804074F8 *arg0){
    volatile Obj804074F8 *varg0 = arg0;
#ifdef TARGET_PC
 void *MrsResSlot_GetParts(void*); s32 __cvt_fp2unsigned(f64);
#else
 void *MrsResSlot_GetParts(void*); s32 __cvt_fp2unsigned(f32);
#endif
 M2C_UNK MrsUnit_SetResult(void*,s32*); M2C_UNK MrsUnit_InsertCommand1(void*,s32,s32*);
 M2C_UNK SysRequestAdvSE(s32,s32,s32); void AdvCameraPicture_BeginCapture(void*);
 f32 IzFRand(f32);
 extern T_lbl_8043B210 gGnkSequenceParam;

 s32 fail,one,done; void *manager; T_AdvCamera_CmdBegin_p *p; f32 x,t,zero,unit,step;
 f32 angle;
 MrsGetUnit(0x105);manager=MrsGetUnit(0x100D);
 switch(arg0->f58){
 case 0:
 if(varg0->f4&0x200){fail=-1;MrsUnit_SetResult(arg0,&fail);return;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 arg0->f4|=0x600;
 AdvCameraIf_SetVisible(arg0->fCC,1,0,0);
 p=(T_AdvCamera_CmdBegin_p *)(MrsResSlot_GetParts(arg0->fCC->f34->f38->f0));p->fAC=320.0f;p->fF0|=0x80000000;
 p=(T_AdvCamera_CmdBegin_p *)(MrsResSlot_GetParts(arg0->fCC->f34->f38->f0));p->fB0=240.0f;p->fF0|=0x80000000;
 p=(T_AdvCamera_CmdBegin_p *)(MrsResSlot_GetParts(arg0->fCC->f34->f38->f0));
 unit=1.0f;
 p->f74&=0xFFFFFF;p->f78&=0xFFFFFF;p->f7C&=0xFFFFFF;p->f80&=0xFFFFFF;
 arg0->fCC->f5C=unit;
 AdvCameraPicture_BeginCapture(manager);
if(arg0->f34>=1)x=arg0->f38;else x=IzFRand(2000.0f)-1000.0f;arg0->f94=x;
if(arg0->f34>=2)x=arg0->f3C;else x=IzFRand(2000.0f)-1000.0f;arg0->f98=x;
if(arg0->f34>=3)x=arg0->f40;else x=IzFRand(100.0f)-250.0f;arg0->f9C=x;
if(arg0->f34>=4)angle=arg0->f44;else angle=(f32)(IzFRand(1.0f)-2.5f);arg0->fB4=angle;
AdvCameraIf_SetFocus(arg0->fCC,0,(f32)(f64)angle);
 zero=0.0f;unit=1.0f;
 arg0->fA4=zero;arg0->fA8=zero;arg0->fAC=zero;arg0->fB0=unit;arg0->fBC=zero;
 SysRequestAdvSE(0x4E72,0,0);arg0->f58++;
 case 1:
 step=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
 arg0->fBC+=(f32)step;
 if(arg0->fBC<12.0f)return;
 {s32 state=arg0->f58+1;arg0->fBC=0.0f;arg0->f58=state;}
 case 2:
 step=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
 arg0->fBC+=(f32)step;
 if(arg0->fBC>16.0f)arg0->fBC=16.0f;
 t=arg0->fBC*lbl_80573A58;
 arg0->fCC->f4C=t;
 p=(T_AdvCamera_CmdBegin_p *)(MrsResSlot_GetParts(arg0->fCC->f34->f38->f0));
p->f74=(p->f74&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
p->f78=(p->f78&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
p->f7C=(p->f7C&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
p->f80=(p->f80&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
p=(T_AdvCamera_CmdBegin_p *)(MrsResSlot_GetParts(arg0->fCC->f34->f38->f0));p->fBC=lbl_80573A60-lbl_80573A64*t;p->fF0|=0x80000000;
 p=(T_AdvCamera_CmdBegin_p *)(MrsResSlot_GetParts(arg0->fCC->f34->f38->f0));p->fC0=lbl_80573A60-lbl_80573A64*t;p->fF0|=0x80000000;
 if(arg0->fBC<16.0f)return;
 arg0->f4|=0x8000;one=1;MrsUnit_InsertCommand1(arg0,0x10091003,&one);arg0->f58++;
 break;
 case 3:done=0;MrsUnit_SetResult(arg0,&done);break;
 }
}

void AdvCamera_CmdLens(Obj80407504 *arg0) {
    M2C_UNK MrsUnit_SetResult(void *, s32 *);

    s32 spC;
    s32 sp8;
    f32 v;
    f32 t;

    v = arg0->fCC->f5C;
    if (arg0->f38 != 0) {
        t = v - lbl_80573A58;
        if (t <= 0.0f) {
            t = 0.0f;
            spC = 0;
            MrsUnit_SetResult(arg0, &spC);
        }
    } else {
        t = v + lbl_80573A58;
        if (t >= 1.0f) {
            t = 1.0f;
            sp8 = 0;
            MrsUnit_SetResult(arg0, &sp8);
        }
    }
    arg0->fCC->f5C = t;
}

extern const f32 lbl_80573A58 = 0.0625f;
extern const f32 lbl_80573A5C = 255.0f;
extern const f32 lbl_80573A60 = 1.4f;
extern const f32 lbl_80573A64 = 0.4f;

/* ---- the file's static initialiser (was auto/text_801D1B10.c) ---- */

struct PmfClass_Vec3u32;
#ifdef TARGET_PC
typedef swv_ptmf Vec3u32; /* {0, -1, fn}: a pointer to member function */
#else
typedef void (PmfClass_Vec3u32::*Vec3u32)(); /* {0, -1, fn}: a pointer to member function */
#endif

typedef struct Unk801D1B10Entry {
    u8 pad0[0x8];
    Vec3u32 v;
} Unk801D1B10Entry;

typedef struct Unk801D1B10Table {
    Unk801D1B10Entry entries[15];
    u8 pad12C[0xC];
} Unk801D1B10Table;

extern Vec3u32 lbl_803C9750;

void AdvCamera_SInit(void) {
    (*(Unk801D1B10Table *)AdvCamera_CommandTable).entries[0].v = (*(Vec3u32 *)AdvCamera_CmdStart_pmf);
    (*(Unk801D1B10Table *)AdvCamera_CommandTable).entries[1].v = (*(Vec3u32 *)AdvCamera_CmdStop_pmf);
    (*(Unk801D1B10Table *)AdvCamera_CommandTable).entries[2].v = (*(Vec3u32 *)AdvCamera_CmdExec_pmf);
    (*(Unk801D1B10Table *)AdvCamera_CommandTable).entries[3].v = (*(Vec3u32 *)AdvCamera_CmdAddInfo_pmf);
    (*(Unk801D1B10Table *)AdvCamera_CommandTable).entries[4].v = (*(Vec3u32 *)AdvCamera_CmdBegin_pmf);
    (*(Unk801D1B10Table *)AdvCamera_CommandTable).entries[5].v = (*(Vec3u32 *)AdvCamera_CmdLens_pmf);
    (*(Unk801D1B10Table *)AdvCamera_CommandTable).entries[6].v = (*(Vec3u32 *)AdvCamera_CmdBgId_pmf);
    (*(Unk801D1B10Table *)AdvCamera_CommandTable).entries[7].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3144)(void) = (void (*)(void))AdvCamera_SInit;
#pragma force_active reset

extern const Str803C4E48 lbl_803C4E48 = {
    "CAMERA(%d,%d,%d)",
    "FOCES (%f)",
    "def+ADV/CAMERA",
    "ADV_CAMERA.BFX",
    "Fail Load File",
    "Camera Suspend Script:module not found",
    "Camera Suspend Script:module not finish"
};

f32 lbl_8056F538 = 0.949999988f;
f32 lbl_8056F53C = 0.00800000038f;
f32 lbl_8056F540 = 0.0599999987f;
f32 lbl_8056F544 = 4.0f;
f32 lbl_8056F548 = 0.400000006f;
f32 lbl_8056F54C = 4000.0f;
f32 lbl_8056F550 = 600.0f;

} /* extern "C" */
