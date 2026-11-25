/* Functions from 0x801E234C to 0x801E40BC, a part of text_801E234C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cpp/GnkTask.hpp"
#include "cls/GnuCameraCtrl.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AmvCamera: vtable AmvCamera_vtbl (auto/text_801E234C.c); ctor/dtor AmvCamera_ctor, AmvCamera_dtor; alloc size 0xA0; base GnkTask */
#define Obj80408820_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    union { struct GnkTaskV * f38; struct GnuCameraCtrl *f38_c; /* the camera controller (GnuCameraCtrl_ctor) */ }; \
    u8 p3C[0x4]; \
    struct GnkTaskV * f40; \
    struct GnkTaskV * f44; \
    char *f48; \
    char *f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    f32 f80; \
    u8 p84[0x4]; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C;
typedef struct AmvCamera { Obj80408820_MEMBERS } AmvCamera;
/* S801E3710_p1: first parameter of pointer type inferred from use (tinf): AmvCamera_CalcType0:arg1, pointer type inferred from use (tinf): AmvCamera_CalcType1:arg1, pointer type inferred from use (tinf): AmvCamera_CalcType2:arg1, pointer type inferred from use (tinf): AmvCamera_CalcType3:arg1, pointer type inferred from use (tinf): AmvCamera_CalcType4:arg1, pointer type inferred from use (tinf): AmvCamera_CalcType5:arg1 */
#define S801E3710_p1_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8;
typedef struct S801E3710_p1 { S801E3710_p1_MEMBERS } S801E3710_p1;
extern const f32 lbl_80573F08;
extern const f32 lbl_80573F0C;
extern const f32 lbl_80573F10;
extern const f32 lbl_80573F14;
extern const f32 lbl_80573F18;
extern const f32 lbl_80573F1C;
extern const f32 lbl_80573F20;
extern const f32 lbl_80573F24;
extern const f32 lbl_80573F28;
extern const f32 lbl_80573F2C;
extern const f32 lbl_80573F30;
extern const f32 lbl_80573F34;
extern const f32 lbl_80573F38;
extern const f32 lbl_80573F3C;
extern const f32 lbl_80573F40;
extern const f32 lbl_80573F44;
extern const f32 lbl_80573F48;
extern const f32 lbl_80573F4C;
extern const f32 lbl_80573F50;
extern const f32 lbl_80573F54;
extern const f32 lbl_80573F58;
extern const f32 lbl_80573F5C;
extern const f32 lbl_80573F60;
extern const f32 lbl_80573F64;
extern const f32 lbl_80573F68;
extern const f32 lbl_80573F6C;
extern const f32 lbl_80573F70;
extern const f32 lbl_80573F74;
extern const f32 lbl_80573F78;
extern const f32 lbl_80573F7C;
extern const f32 lbl_80573F80;
extern const f32 lbl_80573F84;
extern const f32 lbl_80573F88;
extern const f32 lbl_80573F8C;
extern const f32 lbl_80573F90;
extern const f32 lbl_80573F94;
extern const f32 lbl_80573F98;
extern const f32 lbl_80573F9C;
extern const f32 lbl_80573FA0;
extern const f32 lbl_80573FA4;
extern const f32 lbl_80573FA8;
extern const f32 lbl_80573FAC;
extern const f32 lbl_80573FB0;
extern const f32 lbl_80573FB4;
extern const f32 lbl_80573FB8;
extern const f32 lbl_80573FBC;
extern const f32 lbl_80573FC0;
extern const f32 lbl_80573FC4;
extern const f32 lbl_80573FC8;
extern const f32 lbl_80573FCC;
extern const f32 lbl_80573FD0;
extern const f32 lbl_80573FD4;
extern const f32 lbl_80573FD8;
extern const f32 lbl_80573FDC;
extern const f32 lbl_80573FE0;
extern const f32 lbl_80573FE4;
extern const f32 lbl_80573FE8;
extern const f32 lbl_80573FEC;
extern const f32 lbl_80573FF0;
extern const f32 lbl_80573FF4;
extern const f32 lbl_80573FF8;
extern const f32 lbl_80573FFC;
extern const f32 lbl_80574000;
extern const f32 lbl_80574004;
extern const f32 lbl_80574008;
extern const f32 lbl_8057400C;
extern const f32 lbl_80574010;
extern const f32 lbl_80574014;
extern const f32 lbl_80574018;
extern const f32 lbl_8057401C;
extern const f32 lbl_80574020;
extern const f32 lbl_80574024;
extern const f32 lbl_80574028;
extern const f32 lbl_8057402C;
extern const f32 lbl_80574030;
extern const f32 lbl_80574034;
extern const f32 lbl_80574038;
extern const f32 lbl_8057403C;
extern const f32 lbl_80574040;
extern const f32 lbl_80574044;
extern const f32 lbl_80574048;
extern const f32 lbl_8057404C;
extern const f32 lbl_80574050;
extern const f32 lbl_80574054;
extern const f32 lbl_80574058;
extern const f32 lbl_8057405C;
extern const f32 lbl_80574060;
extern const f32 lbl_80574064;
extern const f32 lbl_80574068;
extern const f32 lbl_8057406C;
extern const f32 lbl_80574070;
extern const f32 lbl_80574074;
extern const f32 lbl_80574078;
extern const f32 lbl_8057407C;
extern const f32 lbl_80574080;
extern const f32 lbl_80574084;
extern const f32 lbl_80574088;
extern const f32 lbl_8057408C;
extern const f32 lbl_80574090;
extern const f32 lbl_80574094;
extern const f32 lbl_80574098;
extern const f32 lbl_8057409C;
extern const f32 lbl_805740A0;
extern const f32 lbl_805740A4;
extern const f32 lbl_805740A8;
extern const f32 lbl_805740AC;
extern const f32 lbl_805740B0;
extern const f32 lbl_805740B4;
extern const f32 lbl_805740B8;
extern const f32 lbl_805740BC;
extern const f32 lbl_805740C0;
extern const f32 lbl_805740C4;
extern const f32 lbl_805740C8;
extern const f32 lbl_805740CC;
extern const f32 lbl_805740D0;
extern const f32 lbl_805740D4;
extern const f32 lbl_805740D8;
extern const f32 lbl_805740DC;
extern const f32 lbl_805740E0;
extern const f32 lbl_805740E4;
extern const f32 lbl_805740E8;
extern const f32 lbl_805740EC;
extern const f32 lbl_805740F0;
extern const f32 lbl_805740F4;
extern const f32 lbl_805740F8;
extern const f32 lbl_805740FC;
extern const f32 lbl_80574100;
extern const f32 lbl_80574104;
extern const f32 lbl_80574108;
extern const f32 lbl_8057410C;
extern const f32 lbl_80574110;
extern const f32 lbl_80574114;
extern const f32 lbl_80574118;
extern const f32 lbl_8057411C;
extern const f32 lbl_80574120;
extern const f32 lbl_80574124;
extern const f32 lbl_80574128;
extern const f32 lbl_8057412C;
extern const f32 lbl_80574130;
extern const f32 lbl_80574134;
extern const f32 lbl_80574138;
extern const f32 lbl_8057413C;
extern const f32 lbl_80574140;
extern const f32 lbl_80574144;
extern const f32 lbl_80574148;
extern const f32 lbl_8057414C;
extern const f32 lbl_80574150;
extern const f32 lbl_80574154;
extern const f32 lbl_80574158;
extern const f32 lbl_8057415C;
extern const f32 lbl_80574160;
extern const f32 lbl_80574164;
extern const f32 lbl_80574168;
extern const f32 lbl_8057416C;
extern const f32 lbl_80574170;
extern const f32 lbl_80574174;
extern const f32 lbl_80574178;
extern const f32 lbl_8057417C;
extern const f32 lbl_80574180;
extern const f32 lbl_80574184;
extern const f32 lbl_80574188;
extern const f32 lbl_8057418C;
extern const f32 lbl_80574190;
extern const f32 lbl_80574194;
extern const f32 lbl_80574198;
extern const f32 lbl_8057419C;
extern const f32 lbl_805741A0;
extern const f32 lbl_805741A4;
extern const f32 lbl_805741A8;
extern const f32 lbl_805741AC;
extern const f32 lbl_805741B0;
extern const f32 lbl_805741B4;
extern const f32 lbl_805741B8;
extern const f32 lbl_805741BC;
extern const f32 lbl_805741C0;
extern const f32 lbl_805741C4;
extern const f32 lbl_805741C8;
extern const f32 lbl_805741CC;
extern const f32 lbl_805741D0;
extern const f32 lbl_80573F24;
extern const f32 lbl_80573F34;
extern const f32 lbl_80573F54;
extern const f32 lbl_80573F6C;
extern const f32 lbl_8057411C;
extern const f32 lbl_80574124;
extern const f32 lbl_8057412C;
extern const f32 lbl_805741A4;
extern const f32 lbl_805741D8;

typedef struct Block6648 { s32 a,b,c,d; } Block6648;

extern void IzTask_Kill();
void *AmvCamera_dtor(AmvCamera *arg0, s32 arg1);
void AmvCamera_Phase2Pre(AmvCamera *arg0);
void AmvCamera_Phase3Pre(AmvCamera *arg0);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AmvCamera_vtbl[14] = {
    0, 0, &AmvCamera_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &AmvCamera_Phase2Pre, &IzTask_Phase2Post, &AmvCamera_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80408820 size 0x38 */

void *AmvCamera_ctor(AmvCamera *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, (void *) arg1); /* PC: r4 = arg1 (parent) per asm */
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = AmvCamera_vtbl;
    arg0->f0 = 0x4D434D41;
    arg0->f34 = arg1;
    arg0->f38 = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f7C = 0;
    arg0->f70 = 0;
    arg0->f74 = 6;
    arg0->f78 = 1;
    arg0->f88 = 1;
    arg0->f8C = 0;
    arg0->f90 = 0;
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f50 = lbl_80573F08;
    arg0->f54 = lbl_80573F08;
    arg0->f58 = lbl_80573F0C;
    arg0->f5C = lbl_80573F0C;
    arg0->f68 = lbl_80573F08;
    arg0->f64 = lbl_80573F08;
    arg0->f60 = lbl_80573F08;
    arg0->f6C = lbl_80573F0C;
    arg0->f4 &= ~0x20000000;
    return arg0;
}

void AmvCamera_Reset(AmvCamera *);
void AmvCamera_UpdateFollow(AmvCamera *);
void AmvCamera_UpdateCurve(AmvCamera *);
void AmvCamera_SetPreset(AmvCamera *, s32);
s32 AmvConductor_IsReady(void *);
void AmvConductor_GetHostPos(s32, M2C_UNK *);
s32 fn_801E6AE8(void *);
s32 AmvConductor_GetNearEventPuppetPlace(void *);

M2C_UNK GnkMainHeapFree(void *, s32);
M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);
void *AmvCamera_dtor(AmvCamera *arg0, s32 arg1) {

GnkTaskV *p;
if(arg0) {
arg0->f10=AmvCamera_vtbl;
GnkMainHeapFree(arg0->f48,0);
GnkMainHeapFree(arg0->f4C,0);
p=arg0->f40; if(p) { SWV_VDELETE(p); arg0->f40=0; }
p=arg0->f44; if(p) { SWV_VDELETE(p); arg0->f44=0; }
p=arg0->f38; if(p) { SWV_VDELETE(p); arg0->f38=0; }
GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
} return arg0;
}

extern const Block6648 lbl_803C5C50 = {
    0x42A00000, 0, 0xC1A00000, 0
};  /* 0x803C5C50 size 0x10 */
extern const Block6648 lbl_803C5C60 = {
    0xC2A40000, 0, 0xC1700000, 0
};  /* 0x803C5C60 size 0x10 */

typedef struct T_AmvCamera_Phase2Pre_fn_8000FBB0 {
    u8 pad0[0x24];
    s32 f24;
    s32 f28;
} T_AmvCamera_Phase2Pre_fn_8000FBB0;


void AmvCamera_Phase2Pre(AmvCamera *arg0) {
    void *GnkNew(s32);
    T_AmvCamera_Phase2Pre_fn_8000FBB0 *GnkEnvGet(s32);
    char *GnkMainHeapAlloc(s32, s32);
    M2C_UNK GnkTagErrorf(void *, void *, ...);
    void *GnuCameraCtrl_ctor(void *, s32, s32);
    void GnuCameraCtrl_Update(void *);
    void GnuCameraCtrl_SetEye(void *, void *);
    void GnuCameraCtrl_SetTarget(void *, void *);
    f32 IzVecDistance(void *, s32);
    void *IzKeyCurve_ctor2(void *, char *, s32);

    M2C_UNK pos[4];
    GnuCameraCtrl *p;
    void *kc;

    if (arg0->f88 == 0) {
        return;
    }
    switch (arg0->f70) {
    default:
        arg0->f4 |= 0x40000000;
        break;
    case 0: {
        u32 flags;
        s32 v;
        p = (GnuCameraCtrl *)GnkNew(0x148);
        if (p != NULL) {
            v = GnkEnvGet(1)->f28;
            p = (GnuCameraCtrl *)GnuCameraCtrl_ctor(p, GnkEnvGet(1)->f24, v);
        }
        arg0->f38_c = p;
        arg0->f48 = GnkMainHeapAlloc(0x108, 0);
        arg0->f4C = GnkMainHeapAlloc(0x108, 0);
        if (arg0->f48 == NULL || arg0->f4C == NULL) {
            GnkTagErrorf(arg0, (void *)"[AMV] AMCamera Error (_PHASE_INIT)");
            arg0->f70 = -1;
            return;
        }
        kc = GnkNew(0x2C);
        if (kc != NULL) {
            kc = IzKeyCurve_ctor2(kc, arg0->f48, 3);
        }
        arg0->f40 = (GnkTaskV *)kc;
        kc = GnkNew(0x2C);
        if (kc != NULL) {
            kc = IzKeyCurve_ctor2(kc, arg0->f4C, 3);
        }
        arg0->f44 = (GnkTaskV *)kc;
        if (arg0->f38 == NULL || arg0->f40 == NULL || arg0->f44 == NULL) {
            GnkTagErrorf(arg0, (void *)"[AMV] AMCamera Error (_PHASE_INIT)");
            arg0->f70 = -1;
            return;
        }
        flags = arg0->f4;
        arg0->f70 = 1;
        arg0->f4 = flags | 0x20000000;
        break;
    }
    case 1:
        if (AmvConductor_IsReady((void *)arg0->f34) != 0) {
            arg0->f70 = 2;
            AmvCamera_Reset(arg0);
        }
        break;
    case 2: {
        s32 t, u;
        if (arg0->f98 != 0) {
            p = arg0->f38_c;
            p->f30 = arg0->f50;
            p->f34 = arg0->f54;
            p->f38 = arg0->f58;
            p->f3C = arg0->f5C;
            p = arg0->f38_c;
            p->f70 = arg0->f60;
            p->f74 = arg0->f64;
            p->f78 = arg0->f68;
            p->f7C = arg0->f6C;
        } else if (arg0->f78 == 0) {
            AmvCamera_UpdateCurve(arg0);
            arg0->f80 += lbl_80573F0C;
        } else {
            arg0->f7C = AmvConductor_GetNearEventPuppetPlace((void *)arg0->f34);
            AmvConductor_GetHostPos(arg0->f34, pos);
            if (fn_801E6AE8((void *)arg0->f34) & 1) {
                Block6648 a = lbl_803C5C50;
                if (arg0->f90 != 0) {
                    if (IzVecDistance(pos, (s32)&a) > lbl_80573F10) {
                        arg0->f90 = 0;
                    }
                } else if (IzVecDistance(pos, (s32)&a) < lbl_80573F14) {
                    arg0->f90 = 1;
                }
            } else {
                arg0->f90 = 0;
            }
            if (fn_801E6AE8((void *)arg0->f34) & 2) {
                Block6648 b = lbl_803C5C60;
                if (arg0->f94 != 0) {
                    if (IzVecDistance(pos, (s32)&b) > lbl_80573F18) {
                        arg0->f94 = 0;
                    }
                } else if (IzVecDistance(pos, (s32)&b) < lbl_80573F1C) {
                    arg0->f94 = 1;
                }
            } else {
                arg0->f94 = 0;
            }
            if (arg0->f7C != 0) {
                AmvCamera_SetPreset(arg0, arg0->f7C);
                arg0->f7C = 0;
            } else if (arg0->f90 != 0) {
                arg0->f7C = 0x3EA;
                AmvCamera_SetPreset(arg0, 0x3EA);
                arg0->f7C = 0;
            } else if (arg0->f94 != 0) {
                arg0->f7C = 0x3EB;
                AmvCamera_SetPreset(arg0, 0x3EB);
                arg0->f7C = 0;
            } else {
                AmvCamera_UpdateFollow(arg0);
            }
        }
        GnuCameraCtrl_SetEye(arg0->f38, &arg0->f50);
        GnuCameraCtrl_SetTarget(arg0->f38, &arg0->f60);
        GnuCameraCtrl_Update(arg0->f38);
        t = arg0->f38->f14;
        GnkEnvGet(0)->f24 = t;
        u = arg0->f38->f18;
        GnkEnvGet(0)->f28 = u;
        break;
    }
    }
}

void AmvCamera_Phase3Pre(AmvCamera *arg0) {
    M2C_UNK GnuCameraCtrl_DrawDebug(void *);
    GnkTaskV *temp;

    if (arg0->f88 != 0) {
        temp = arg0->f38;
        if (temp != NULL) {
            GnuCameraCtrl_DrawDebug(temp);
        }
    }
}

void AmvCamera_SetType(AmvCamera *arg0, s32 arg1) {
    arg0->f74 = arg1;
    arg0->f70 = 1;
}

void AmvCamera_SetEnable(AmvCamera *arg0, s32 arg1) {
    arg0->f88 = arg1;
}

void AmvCamera_GetPos(AmvCamera *arg0, f32 *arg1) {
    M2C_UNK IzVec_Copy(f32 *, f32 *);
    IzVec_Copy(arg1, &arg0->f50);
}

void AmvCamera_CalcTypePos(AmvCamera *arg0, f32 *arg1, s32 arg2) {
    void AmvCamera_UpdateFollow(AmvCamera *);
    M2C_UNK IzVec_Copy(f32 *, f32 *);

    arg0->f74 = arg2;
    AmvCamera_UpdateFollow(arg0);
    IzVec_Copy(arg1, &arg0->f50);
}

void AmvCamera_GetTarget(AmvCamera *arg0, f32 *arg1) {
    M2C_UNK IzVec_Copy(f32 *, f32 *);
    IzVec_Copy(arg1, &arg0->f60);
}

s32 fn_801E2A00(AmvCamera *arg0) {
    return arg0->f9C;
}

void AmvCamera_SetLookAt(AmvCamera *arg0, f32 *arg1, f32 *arg2) {
    M2C_UNK IzVec_Copy(f32 *, f32 *);

    IzVec_Copy(&arg0->f50, arg1);
    IzVec_Copy(&arg0->f60, arg2);
    arg0->f98 = 1;
}

void AmvCamera_ClearLookAt(AmvCamera *arg0) {
    arg0->f98 = 0;
}

void AmvCamera_Reset(AmvCamera *arg0){
void GnuCameraCtrl_SetEye(void *,void *);
void GnuCameraCtrl_SetTarget(void *,void *);
void GnuCameraCtrl_Update(void *);
f32 IzUtoF(s32);

void AmvCamera_UpdateFollow(AmvCamera *);
GnuCameraCtrl *p;
if(arg0->f78==1){arg0->f9C=-1;AmvCamera_UpdateFollow(arg0);}
GnuCameraCtrl_SetEye(arg0->f38,&arg0->f50);
p=arg0->f38_c;
p->f30=arg0->f50;
p->f34=arg0->f54;
p->f38=arg0->f58;
p->f3C=arg0->f5C;
GnuCameraCtrl_SetTarget(arg0->f38,&arg0->f60);
p=arg0->f38_c;
p->f70=arg0->f60;
p->f74=arg0->f64;
p->f78=arg0->f68;
p->f7C=arg0->f6C;
p=arg0->f38_c;p->f68=lbl_80573F0C/IzUtoF(1);
p=arg0->f38_c;p->fA8=lbl_80573F0C/IzUtoF(1);
GnuCameraCtrl_Update(arg0->f38);
p=arg0->f38_c;p->f68=lbl_80573F0C/IzUtoF(10);
p=arg0->f38_c;p->fA8=lbl_80573F0C/IzUtoF(10);
AmvCamera_ClearLookAt(arg0);
}

void AmvCamera_UpdateFollow(AmvCamera *arg0) {
#ifdef TARGET_PC
    void AmvCamera_CalcType0(AmvCamera *, S801E3710_p1 *);
#else
    void AmvCamera_CalcType0(AmvCamera *, M2C_UNK *);
#endif
#ifdef TARGET_PC
    void AmvCamera_CalcType1(AmvCamera *, S801E3710_p1 *);
#else
    void AmvCamera_CalcType1(AmvCamera *, M2C_UNK *);
#endif
#ifdef TARGET_PC
    void AmvCamera_CalcType2(AmvCamera *, S801E3710_p1 *);
#else
    void AmvCamera_CalcType2(AmvCamera *, M2C_UNK *);
#endif
#ifdef TARGET_PC
    void AmvCamera_CalcType3(AmvCamera *, S801E3710_p1 *);
#else
    void AmvCamera_CalcType3(AmvCamera *, M2C_UNK *);
#endif
#ifdef TARGET_PC
    void AmvCamera_CalcType4(AmvCamera *, S801E3710_p1 *);
#else
    void AmvCamera_CalcType4(AmvCamera *, M2C_UNK *);
#endif
#ifdef TARGET_PC
    M2C_UNK AmvCamera_CalcType5(AmvCamera *, S801E3710_p1 *);
#else
    M2C_UNK AmvCamera_CalcType5(AmvCamera *, M2C_UNK *);
#endif
    void AmvConductor_GetHostPos(s32, M2C_UNK *);
    void fn_801E7A54(s32);
    
#ifdef TARGET_PC
    f32 sp8[4]; /* PC: AmvConductor_GetHostPos writes a 16-byte vector here (0x8..0x18 of the PPC frame) */
#else
    M2C_UNK sp8;
#endif
    s32 temp_r0;
    GnuCameraCtrl *temp_r3;
    GnuCameraCtrl *temp_r3_2;

    if ((s32) arg0->f74 != -1) {
#ifdef TARGET_PC
        AmvConductor_GetHostPos(arg0->f34, (M2C_UNK *)sp8);
#else
        AmvConductor_GetHostPos(arg0->f34, &sp8);
#endif
        temp_r0 = arg0->f74;
        switch (temp_r0) {                          /* irregular */
        case 0:
#ifdef TARGET_PC
            AmvCamera_CalcType0(arg0, (S801E3710_p1 *)sp8);
#else
            AmvCamera_CalcType0(arg0, &sp8);
#endif
            break;
        case 1:
#ifdef TARGET_PC
            AmvCamera_CalcType1(arg0, (S801E3710_p1 *)sp8);
#else
            AmvCamera_CalcType1(arg0, &sp8);
#endif
            break;
        case 2:
#ifdef TARGET_PC
            AmvCamera_CalcType2(arg0, (S801E3710_p1 *)sp8);
#else
            AmvCamera_CalcType2(arg0, &sp8);
#endif
            break;
        case 3:
#ifdef TARGET_PC
            AmvCamera_CalcType3(arg0, (S801E3710_p1 *)sp8);
#else
            AmvCamera_CalcType3(arg0, &sp8);
#endif
            break;
        case 4:
#ifdef TARGET_PC
            AmvCamera_CalcType4(arg0, (S801E3710_p1 *)sp8);
#else
            AmvCamera_CalcType4(arg0, &sp8);
#endif
            break;
        case 5:
#ifdef TARGET_PC
            AmvCamera_CalcType5(arg0, (S801E3710_p1 *)sp8);
#else
            AmvCamera_CalcType5(arg0, &sp8);
#endif
            break;
        }
        if (arg0->f54 < lbl_80573F54) {
            arg0->f54 = (f32) lbl_80573F54;
        }
        if ((s32) arg0->f8C != 0) {
            temp_r3 = arg0->f38_c;
            temp_r3->f30 = (f32) arg0->f50;
            temp_r3->f34 = (f32) arg0->f54;
            temp_r3->f38 = (f32) arg0->f58;
            temp_r3->f3C = (f32) arg0->f5C;
            temp_r3_2 = arg0->f38_c;
            temp_r3_2->f70 = (f32) arg0->f60;
            temp_r3_2->f74 = (f32) arg0->f64;
            temp_r3_2->f78 = (f32) arg0->f68;
            temp_r3_2->f7C = (f32) arg0->f6C;
            fn_801E7A54(arg0->f34);
            arg0->f8C = 0;
        }
    }
}

void AmvCamera_UpdateCurve(AmvCamera *arg0) {
    typedef struct {
        u8 pad0[0x34];
        void *unk34;
        u8 pad38[8];
        void *unk40;
        void *unk44;
        u8 pad48[8];
        f32 unk50;
        f32 unk54;
        f32 unk58;
        u8 pad5C[4];
        f32 unk60;
        f32 unk64;
        f32 unk68;
        u8 pad6C[8];
        s32 unk74;
        s32 unk78;
        u8 pad7C[4];
        f32 unk80;
        f32 unk84;
    } Self;
    M2C_UNK IzKeyCurve_EvalAt(void *, void *, void *, void *, f32);
    void fn_801E80CC(void *);

    Self *self = (Self *)arg0;

    if (self->unk74 == -1 || self->unk74 == 6) {
        return;
    }
    IzKeyCurve_EvalAt(self->unk40, &self->unk50, &self->unk54, &self->unk58, self->unk80);
    IzKeyCurve_EvalAt(self->unk44, &self->unk60, &self->unk64, &self->unk68, self->unk80);
    if (self->unk80 > self->unk84 - lbl_80573F70) {
        fn_801E80CC(self->unk34);
        if (self->unk80 > self->unk84 - lbl_80573F0C) {
            self->unk78 = 1;
        }
    }
    if (self->unk54 < lbl_80573F54) {
        self->unk54 = (f32) lbl_80573F54;
    }
}

void AmvCamera_SetPreset(AmvCamera *arg0, s32 arg1) {
    void AmvConductor_GetHostPos(s32, M2C_UNK *);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    M2C_UNK IzVec_Add(void *, void *, void *);
    M2C_UNK IzVec_Scale(void *, void *, f32);
    
    f32 pos[4];
    f32 delta[4];
    GnuCameraCtrl *p;

#define SET(a, b, c, d, e, f) \
    arg0->f50 = a; arg0->f54 = b; \
    arg0->f58 = c; arg0->f5C = lbl_80573F0C; \
    arg0->f60 = d; arg0->f64 = e; \
    arg0->f68 = f; arg0->f6C = lbl_80573F0C; \
    break;

    switch (arg1) {
    case 0x65: SET(lbl_80573F74, lbl_80573F78, lbl_80573F5C, lbl_80573F38, lbl_80573F4C, lbl_80573F7C)
    case 0x66: SET(lbl_80573F80, lbl_80573F78, lbl_80573F84, lbl_80573F88, lbl_80573F4C, lbl_80573F8C)
    case 0x67: SET(lbl_80573F90, lbl_80573F78, lbl_80573F94, lbl_80573F98, lbl_80573F4C, lbl_80573F9C)
    case 0x68: SET(lbl_80573FA0, lbl_80573F78, lbl_80573FA4, lbl_80573F24, lbl_80573F4C, lbl_80573FA8)
    case 0x69: SET(lbl_80573FAC, lbl_80573F78, lbl_80573FB0, lbl_80573FB4, lbl_80573F4C, lbl_80573FB8)
    case 0xC9: SET(lbl_80573F10, lbl_80573F78, lbl_80573FBC, lbl_80573FC0, lbl_80573F4C, lbl_80573FC4)
    case 0xCA: SET(lbl_80573FC8, lbl_80573F78, lbl_80573FCC, lbl_80573FD0, lbl_80573F4C, lbl_80573FD4)
    case 0xCB: SET(lbl_80573F6C, lbl_80573FD8, lbl_80573FDC, lbl_80573FE0, lbl_80573F50, lbl_80573FE4)
    case 0xCC: SET(lbl_80573FE8, lbl_80573F78, lbl_80573FEC, lbl_80573FF0, lbl_80573F4C, lbl_80573FF4)
    case 0xCD: SET(lbl_80573FF8, lbl_80573FFC, lbl_80574000, lbl_80574004, lbl_80573F4C, lbl_80574008)
    case 0x12D: SET(lbl_8057400C, lbl_80573F78, lbl_80574010, lbl_80574014, lbl_80573F4C, lbl_80573F40)
    case 0x12E: SET(lbl_80574018, lbl_80573F78, lbl_80573F08, lbl_8057401C, lbl_80573F4C, lbl_80574020)
    case 0x12F: SET(lbl_80574024, lbl_80573F78, lbl_80574028, lbl_8057402C, lbl_80573F4C, lbl_80574030)
    case 0x130: SET(lbl_80574034, lbl_80573F78, lbl_80574038, lbl_80573F1C, lbl_80573F4C, lbl_8057403C)
    case 0x191: SET(lbl_80574040, lbl_80573F58, lbl_80574044, lbl_80574048, lbl_80573F50, lbl_80573F10)
    case 0x192: SET(lbl_8057404C, lbl_80573FFC, lbl_80574050, lbl_80574054, lbl_80573F44, lbl_80574058)
    case 0x193: SET(lbl_8057405C, lbl_80573F78, lbl_80574060, lbl_80574064, lbl_80573F4C, lbl_80573F80)
    case 0x194: SET(lbl_80574068, lbl_80573F78, lbl_8057406C, lbl_80573F80, lbl_80573F4C, lbl_80574070)
    case 0x195: SET(lbl_80574074, lbl_80573F78, lbl_80574078, lbl_8057407C, lbl_80573F4C, lbl_80574080)
    case 0x1F6: SET(lbl_80573F90, lbl_80574084, lbl_80574088, lbl_8057408C, lbl_80574084, lbl_80573F48)
    case 0x1F7: SET(lbl_80574090, lbl_80573FFC, lbl_80574094, lbl_80574098, lbl_80573FFC, lbl_8057409C)
    case 0x1F8: SET(lbl_805740A0, lbl_80573F6C, lbl_80573F30, lbl_805740A4, lbl_80573F6C, lbl_805740A8)
    case 0x1F9: SET(lbl_80574010, lbl_80573F6C, lbl_80573F30, lbl_805740AC, lbl_80573F6C, lbl_805740B0)
    case 0x1FA: SET(lbl_80573F08, lbl_80573F78, lbl_805740A0, lbl_80573F08, lbl_80573F78, lbl_805740B4)
    case 0x259: SET(lbl_80573F14, lbl_80573F78, lbl_805740B8, lbl_805740BC, lbl_80573F4C, lbl_805740C0)
    case 0x25A: SET(lbl_805740C4, lbl_80573F78, lbl_805740C8, lbl_805740CC, lbl_80573F4C, lbl_80573FD8)
    case 0x25B: SET(lbl_805740D0, lbl_80573F78, lbl_805740D4, lbl_805740D8, lbl_80573F4C, lbl_805740DC)
    case 0x25C: SET(lbl_805740E0, lbl_80573F58, lbl_805740E4, lbl_805740E8, lbl_80573F44, lbl_805740EC)
    case 0x25D: SET(lbl_805740F0, lbl_80573F6C, lbl_805740F4, lbl_805740F8, lbl_80573F50, lbl_805740FC)
    case 0x3EA: SET(lbl_80573F90, lbl_80573F6C, lbl_80574088, lbl_8057408C, lbl_80574100, lbl_80573F48)
    case 0x3EB: SET(lbl_80574090, lbl_80573FFC, lbl_80574094, lbl_80574098, lbl_80573FFC, lbl_8057409C)
    default:
        return;
    }
#undef SET
    AmvConductor_GetHostPos(arg0->f34, (M2C_UNK *)pos);
    IzVec_Sub(delta, pos, &arg0->f60);
    IzVec_Scale(delta, delta, lbl_80574104);
    IzVec_Add(&arg0->f50, &arg0->f50, delta);
    IzVec_Add(&arg0->f60, &arg0->f60, delta);
    p = arg0->f38_c;
    p->f30 = arg0->f50;
    p->f34 = arg0->f54;
    p->f38 = arg0->f58;
    p->f3C = arg0->f5C;
    p = arg0->f38_c;
    p->f70 = arg0->f60;
    p->f74 = arg0->f64;
    p->f78 = arg0->f68;
    p->f7C = arg0->f6C;
    arg0->f8C = 1;
}
void AmvCamera_CalcType0(AmvCamera *arg0, S801E3710_p1 *arg1) {

 f32 x,z,d;
 s32 state=arg0->f9C;
 switch (state) {
 default: goto base;
case 0: state0:
 arg0->f9C=0;
base:
 arg0->f50=lbl_80573F24; arg0->f54=lbl_80573F28; arg0->f58=lbl_80573F60; arg0->f5C=lbl_80573F0C; arg0->f60=lbl_80573F78; arg0->f64=lbl_80573F3C; arg0->f68=lbl_80573F6C; arg0->f6C=lbl_80573F0C;
 x=arg1->f0;
 if(x>lbl_80573F14 && arg1->f8>lbl_80574108) {
 if(x>lbl_80573F68)x=lbl_80573F68;
 d=x-lbl_80573F14;
 arg0->f50+=lbl_8057410C*d; arg0->f58+=lbl_80574110*d; arg0->f60+=lbl_8057410C*d; return;
 }
 z=arg1->f8;
 if(z>lbl_80573F40) {
 if(z>lbl_80574114)z=lbl_80574114;
 d=z-lbl_80573F40;
 arg0->f58+=lbl_80574118*d; arg0->f60-=lbl_805740EC*d; arg0->f68+=lbl_8057411C*d; return;
 }
 if(z<lbl_80574108) {
 if(z<lbl_80574120)z=lbl_80574120;
 d=lbl_80573FF8+z;
 arg0->f50+=lbl_8057411C*d; arg0->f58+=lbl_80574124*d; arg0->f60+=lbl_80574128*d; arg0->f68+=lbl_8057412C*d; return;
 }
 if(!(arg1->f0<lbl_80574130))return;
 arg0->f8C=1;
case 1: state1:
 arg0->f9C=1;
 arg0->f50=lbl_80574134; arg0->f54=lbl_80574138; arg0->f58=lbl_8057413C; arg0->f5C=lbl_80573F0C; arg0->f60=lbl_80574098; arg0->f64=lbl_80574138; arg0->f68=lbl_80574140; arg0->f6C=lbl_80573F0C;
 x=arg1->f0;
 if(x<lbl_80574144)x=lbl_80574144;
 d=lbl_805740F4+x;
 arg0->f50+=d; arg0->f60+=d;
 if(arg1->f0>lbl_80574148) { arg0->f8C=1; goto state0; }
 }
}

void AmvCamera_CalcType1(AmvCamera *arg0, S801E3710_p1 *arg1) {

    f32 x,d;
    s32 temp_r0;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_r0 = arg0->f9C;
    if (temp_r0 == 1) {
        goto block_12;
    }
    if (temp_r0 == 2) {
        goto block_16;
    }
block_2:
    arg0->f9C = 0;
    arg0->f50 = (f32) lbl_8057414C;
    arg0->f54 = (f32) lbl_80573F40;
    arg0->f58 = (f32) lbl_80574150;
    arg0->f5C = (f32) lbl_80573F0C;
    arg0->f60 = (f32) lbl_80574154;
    arg0->f64 = (f32) lbl_80573F40;
    arg0->f68 = (f32) lbl_80574158;
    arg0->f6C = (f32) lbl_80573F0C;
    x = arg1->f0;
    if (!(x > lbl_80573F24)) {
        goto block_4;
    }
    arg0->f50 = (f32) ((lbl_8057415C * (x-lbl_80573F24)) + arg0->f50);
    arg0->f60 = (f32) ((lbl_8057415C * (x-lbl_80573F24)) + arg0->f60);
    arg0->f58 = (f32) (arg0->f58 - lbl_80574160 * (x-lbl_80573F24));
    arg0->f68 = (f32) (arg0->f68 - lbl_80574160 * (x-lbl_80573F24));
    return;
block_4:
    if (!(x < lbl_80573F30)) {
        goto block_6;
    }
    arg0->f8C = 1;
    goto block_12;
block_6:
    x = arg1->f8;
    if (!(x < lbl_80573F30)) {
        goto block_8;
    }
    arg0->f8C = 1;
    goto block_16;
block_8:
    if (!(x > lbl_805740F4)) {
        goto block_22;
    }
    if (!(x > lbl_80574164)) {
        goto block_11;
    }
    x = lbl_80574164;
block_11:
    d = x - lbl_805740F4;
    arg0->f50 = arg0->f50 - (lbl_8057415C * d);
    arg0->f60 = arg0->f60 - (lbl_80574124 * d);
    arg0->f58 = (f32) (arg0->f58 + d);
    arg0->f68 = (f32) ((lbl_8057410C * d) + arg0->f68);
    return;
block_12:
    arg0->f9C = 1;
    arg0->f50 = (f32) lbl_80574168;
    arg0->f54 = (f32) lbl_80573FFC;
    arg0->f58 = (f32) lbl_8057416C;
    arg0->f5C = (f32) lbl_80573F0C;
    arg0->f60 = (f32) lbl_80574170;
    arg0->f64 = (f32) lbl_80573FFC;
    arg0->f68 = (f32) lbl_80573F08;
    arg0->f6C = (f32) lbl_80573F0C;
    x = arg1->f0;
    if (!(x < lbl_80574174)) {
        goto block_14;
    }
    x = lbl_80574174;
block_14:
    d = lbl_80573F64 + x;
    arg0->f50 = (f32) (arg0->f50 + d);
    arg0->f60 = (f32) ((lbl_80574178 * d) + arg0->f60);
    if (!(arg1->f0 > lbl_80574130)) {
        goto block_22;
    }
    arg0->f8C = 1;
    goto block_2;
block_16:
    arg0->f9C = 2;
    arg0->f50 = (f32) lbl_80573F60;
    arg0->f54 = (f32) lbl_8057417C;
    arg0->f58 = (f32) lbl_80574180;
    arg0->f5C = (f32) lbl_80573F0C;
    arg0->f60 = (f32) lbl_80574184;
    arg0->f64 = (f32) lbl_8057417C;
    arg0->f68 = (f32) lbl_80574188;
    arg0->f6C = (f32) lbl_80573F0C;
    x = arg1->f8;
    if (!(x < lbl_8057418C)) {
        goto block_18;
    }
    x = lbl_8057418C;
block_18:
    d = lbl_80573F64 + x;
    arg0->f50 = arg0->f50 - (lbl_80574160 * d);
    arg0->f54 = arg0->f54 - (lbl_80574190 * d);
    arg0->f58 = (f32) (arg0->f58 + d);
    arg0->f68 = (f32) (arg0->f68 + d);
    if (!(arg1->f8 > lbl_80574130)) {
        goto block_22;
    }
    arg0->f8C = 1;
    goto block_2;
block_22:
    return;
}

void AmvCamera_CalcType2(AmvCamera *arg0, S801E3710_p1 *arg1) {

 f32 z, x;
 if (arg0->f9C==1) goto state1; /* goto ladder: a switch compiles to a different compare sequence */
state0:
 arg0->f9C=0;
 if (arg1->f0<lbl_80574194) {
 arg0->f8C=1; goto state1;
 }
arg0->f50=lbl_80574198;
arg0->f54=lbl_80573F58;
arg0->f58=lbl_805740F4;
arg0->f5C=lbl_80573F0C;
arg0->f60=lbl_80573F08;
arg0->f64=lbl_80573FFC;
arg0->f68=lbl_805740A0;
arg0->f6C=lbl_80573F0C;
 z=arg1->f8;
 if(z<lbl_8057418C) z=lbl_8057418C;
 arg0->f58+=lbl_80574118*z;
 arg0->f68+=lbl_80574118*z;
 return;
state1:
 arg0->f9C=1;
 if(arg1->f0>lbl_80573F08) {
 arg0->f8C=1; goto state0;
 }
arg0->f50=lbl_80573F40;
arg0->f54=lbl_80573F6C;
arg0->f58=lbl_80573F20;
arg0->f5C=lbl_80573F0C;
arg0->f60=lbl_80574148;
arg0->f64=lbl_80573F6C;
arg0->f68=lbl_8057419C;
arg0->f6C=lbl_80573F0C;
 x=arg1->f0;
x=lbl_80573F54+x;
 arg0->f50=lbl_805741A0*x+lbl_80573F40;
 arg0->f60=lbl_805741A0*x+lbl_80574148;
}

void AmvCamera_CalcType3(AmvCamera *arg0, S801E3710_p1 *arg1) {

    f32 zero, base, z, y;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f1_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 var_f1;
    f32 temp_f4;
    f32 var_f2;
    f32 var_f3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    if ((s32) arg0->f9C == 1) {
        goto block_18;
    }
block_1:
    arg0->f9C = 0;
    if (!(arg1->f8 < lbl_805741A4)) {
        goto block_3;
    }
    arg0->f8C = 1;
    goto block_18;
block_3:
    zero=lbl_80573F0C;
    base=lbl_80573F50;
    arg0->f50 = (f32) lbl_80574154;
    y=lbl_80573FF8;
    z=lbl_80574010;
    arg0->f54 = y;
    arg0->f58 = z;
    arg0->f5C = zero;
    arg0->f60 = (f32) lbl_80573F6C;
    arg0->f64 = base;
    arg0->f68 = base;
    arg0->f6C = zero;
    var_f2 = arg1->f8;
    if (!(var_f2 < lbl_80573F48)) {
        goto block_5;
    }
    temp_f2 = lbl_80573F14 + var_f2;
    arg0->f58 = (f32) ((lbl_8057415C * temp_f2) + z);
    arg0->f68 = (f32) ((lbl_8057411C * temp_f2) + base);
    goto block_9;
block_5:
    if (!(var_f2 > lbl_80573F6C)) {
        goto block_9;
    }
    if (!(var_f2 > lbl_805741A8)) {
        goto block_8;
    }
    var_f2 = lbl_805741A8;
block_8:
    temp_f4 = var_f2 - lbl_80573F6C;
    arg0->f58 = (f32) ((lbl_80574124 * temp_f4) + arg0->f58);
    arg0->f68 = (f32) ((lbl_80574118 * temp_f4) + arg0->f68);
block_9:
    var_f3 = arg1->f0;
    if (!(var_f3 > lbl_805740F4)) {
        goto block_14;
    }
    if (!(arg1->f8 > lbl_80574148)) {
        goto block_14;
    }
    if (!(var_f3 > lbl_805741AC)) {
        goto block_13;
    }
    var_f3 = lbl_805741AC;
block_13:
    temp_f3 = var_f3 - lbl_805740F4;
    arg0->f50 = (f32) (arg0->f50 + temp_f3);
    arg0->f60 = (f32) ((lbl_805741B0 * temp_f3) + arg0->f60);
    return;
block_14:
    var_f1 = arg1->f0;
    if (!(var_f1 < lbl_80573FF4)) {
        goto block_24;
    }
    if (!(var_f1 < lbl_805741B4)) {
        goto block_17;
    }
    var_f1 = lbl_805741B4;
block_17:
    temp_f7 = lbl_80573F70 + var_f1;
    arg0->f50 = (f32) ((lbl_805741B0 * temp_f7) + arg0->f50);
    arg0->f54 = (f32) -((lbl_805741B8 * temp_f7) - arg0->f54);
    arg0->f60 = (f32) ((lbl_805741B0 * temp_f7) + arg0->f60);
    arg0->f64 = (f32) -((lbl_805741B8 * temp_f7) - arg0->f64);
    arg0->f68 = (f32) -((lbl_80574190 * temp_f7) - arg0->f68);
    return;
block_18:
    arg0->f9C = 1;
    if (!(arg1->f8 > lbl_80573F2C)) {
        goto block_20;
    }
    arg0->f8C = 1;
    goto block_1;
block_20:
    arg0->f50 = (f32) lbl_805741BC;
    arg0->f54 = (f32) lbl_80573F58;
    arg0->f58 = (f32) lbl_805741C0;
    arg0->f5C = (f32) lbl_80573F0C;
    arg0->f60 = (f32) lbl_805741C4;
    arg0->f64 = (f32) lbl_80573F54;
    arg0->f68 = (f32) lbl_805741C8;
    arg0->f6C = (f32) lbl_80573F0C;
    var_f1_2 = arg1->f8;
    if (!(var_f1_2 < lbl_805741CC)) {
        goto block_22;
    }
    var_f1_2 = lbl_805741CC;
block_22:
    temp_f6 = lbl_80574198 + var_f1_2;
    arg0->f50 = (f32) ((lbl_80574110 * temp_f6) + arg0->f50);
    arg0->f58 = (f32) ((lbl_805740EC * temp_f6) + arg0->f58);
    arg0->f60 = (f32) -((lbl_80574110 * temp_f6) - arg0->f60);
    arg0->f68 = (f32) ((lbl_8057412C * temp_f6) + arg0->f68);
    return;
block_24:
    return;
}

void AmvCamera_CalcType4(AmvCamera *arg0, S801E3710_p1 *arg1) {
    arg0->f50 = lbl_8057412C * arg1->f0;
    arg0->f54 = lbl_80573F6C;
    arg0->f58 = lbl_80574124 * arg1->f8 + lbl_80573F24;
    if (arg0->f58 > lbl_80573F34) {
        arg0->f58 = lbl_80573F34;
    }
    if (arg0->f58 < lbl_805741A4) {
        arg0->f58 = lbl_805741A4;
    }
    arg0->f60 = lbl_8057411C * arg1->f0;
    arg0->f64 = lbl_80573F6C;
    arg0->f68 = arg1->f8;
    if (arg0->f68 > arg0->f58) {
        arg0->f68 = arg0->f58 - lbl_80573F54;
    }
}

M2C_UNK AmvCamera_CalcType5(AmvCamera *arg0, S801E3710_p1 *arg1) {

    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 var_f1;
    f32 var_f5;

    arg0->f9C = 0;
    arg0->f50 = lbl_80574114;
    arg0->f54 = lbl_80573F14;
    arg0->f58 = lbl_80573F60;
    arg0->f5C = lbl_80573F0C;
    arg0->f60 = lbl_805741A8;
    arg0->f64 = lbl_80573FF8;
    arg0->f68 = lbl_805741D0;
    arg0->f6C = lbl_80573F0C;
    var_f1 = arg1->f0;
    var_f5 = arg1->f8;
    if (var_f1 < lbl_805741A8) {
        if (var_f1 < lbl_80574148) {
            var_f1 = lbl_80574148;
        }
        temp_f3 = var_f1 - lbl_805741A8;
        arg0->f50 = (lbl_8057410C * temp_f3) + arg0->f50;
        arg0->f60 = (lbl_8057410C * temp_f3) + arg0->f60;
    }
    if (var_f5 > lbl_80573F1C) {
        temp_f4 = var_f5 - lbl_80573F1C;
        arg0->f58 = (lbl_80574124 * temp_f4) + arg0->f58;
        arg0->f68 = (lbl_80574118 * temp_f4) + arg0->f68;
    }
    if (var_f5 < lbl_80574194) {
        if (var_f5 < lbl_80574148) {
            var_f5 = lbl_80574148;
        }
        temp_f4_2 = lbl_80573F54 + var_f5;
        arg0->f58 = (lbl_80574124 * temp_f4_2) + arg0->f58;
        arg0->f68 = (lbl_80574118 * temp_f4_2) + arg0->f68;
    }
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void *GnkNew(s32);
M2C_UNK GnkTagErrorf(void *, void *, ...);

void fn_801E7A54(s32);

void fn_801E80CC(void *arg0);

extern const f32 lbl_80573F08 = 0.0f;  /* 0x80573F08 */
extern const f32 lbl_80573F0C = 1.0f;  /* 0x80573F0C */
extern const f32 lbl_80573F10 = 40.0f;  /* 0x80573F10 */
extern const f32 lbl_80573F14 = 30.0f;  /* 0x80573F14 */
extern const f32 lbl_80573F18 = 45.0f;  /* 0x80573F18 */
extern const f32 lbl_80573F1C = 35.0f;  /* 0x80573F1C */
extern const f32 lbl_80573F20 = 58.0f;  /* 0x80573F20 */
extern const f32 lbl_80573F24 = 70.0f;  /* 0x80573F24 */
extern const f32 lbl_80573F28 = 23.0f;  /* 0x80573F28 */
extern const f32 lbl_80573F2C = -70.0f;  /* 0x80573F2C */
extern const f32 lbl_80573F30 = -80.0f;  /* 0x80573F30 */
extern const f32 lbl_80573F34 = 130.0f;  /* 0x80573F34 */
extern const f32 lbl_80573F38 = -19.0f;  /* 0x80573F38 */
extern const f32 lbl_80573F3C = 22.0f;  /* 0x80573F3C */
extern const f32 lbl_80573F40 = 28.0f;  /* 0x80573F40 */
extern const f32 lbl_80573F44 = 13.0f;  /* 0x80573F44 */
extern const f32 lbl_80573F48 = -30.0f;  /* 0x80573F48 */
extern const f32 lbl_80573F4C = 14.0f;  /* 0x80573F4C */
extern const f32 lbl_80573F50 = 15.0f;  /* 0x80573F50 */
extern const f32 lbl_80573F54 = 10.0f;  /* 0x80573F54 */
extern const f32 lbl_80573F58 = 18.0f;  /* 0x80573F58 */
extern const f32 lbl_80573F5C = -20.0f;  /* 0x80573F5C */
extern const f32 lbl_80573F60 = 90.0f;  /* 0x80573F60 */
extern const f32 lbl_80573F64 = 80.0f;  /* 0x80573F64 */
extern const f32 lbl_80573F68 = 180.0f;  /* 0x80573F68 */
extern const f32 lbl_80573F6C = 20.0f;  /* 0x80573F6C */
extern const f32 lbl_80573F70 = 5.0f;  /* 0x80573F70 */
extern const f32 lbl_80573F74 = 17.2000008f;  /* 0x80573F74 */
extern const f32 lbl_80573F78 = 17.0f;  /* 0x80573F78 */
extern const f32 lbl_80573F7C = -53.0f;  /* 0x80573F7C */
extern const f32 lbl_80573F80 = 6.0f;  /* 0x80573F80 */
extern const f32 lbl_80573F84 = -105.599998f;  /* 0x80573F84 */
extern const f32 lbl_80573F88 = -10.5f;  /* 0x80573F88 */
extern const f32 lbl_80573F8C = -153.0f;  /* 0x80573F8C */
extern const f32 lbl_80573F90 = 26.2000008f;  /* 0x80573F90 */
extern const f32 lbl_80573F94 = 140.5f;  /* 0x80573F94 */
extern const f32 lbl_80573F98 = -10.1999998f;  /* 0x80573F98 */
extern const f32 lbl_80573F9C = 107.400002f;  /* 0x80573F9C */
extern const f32 lbl_80573FA0 = 75.0f;  /* 0x80573FA0 */
extern const f32 lbl_80573FA4 = 26.0f;  /* 0x80573FA4 */
extern const f32 lbl_80573FA8 = -18.0f;  /* 0x80573FA8 */
extern const f32 lbl_80573FAC = -112.400002f;  /* 0x80573FAC */
extern const f32 lbl_80573FB0 = 25.3999996f;  /* 0x80573FB0 */
extern const f32 lbl_80573FB4 = -147.5f;  /* 0x80573FB4 */
extern const f32 lbl_80573FB8 = -14.6000004f;  /* 0x80573FB8 */
extern const f32 lbl_80573FBC = -228.0f;  /* 0x80573FBC */
extern const f32 lbl_80573FC0 = -17.2999992f;  /* 0x80573FC0 */
extern const f32 lbl_80573FC4 = -250.300003f;  /* 0x80573FC4 */
extern const f32 lbl_80573FC8 = -185.899994f;  /* 0x80573FC8 */
extern const f32 lbl_80573FCC = 8.39999962f;  /* 0x80573FCC */
extern const f32 lbl_80573FD0 = -222.0f;  /* 0x80573FD0 */
extern const f32 lbl_80573FD4 = -14.3999996f;  /* 0x80573FD4 */
extern const f32 lbl_80573FD8 = 17.5f;  /* 0x80573FD8 */
extern const f32 lbl_80573FDC = -111.0f;  /* 0x80573FDC */
extern const f32 lbl_80573FE0 = -32.0f;  /* 0x80573FE0 */
extern const f32 lbl_80573FE4 = -120.0f;  /* 0x80573FE4 */
extern const f32 lbl_80573FE8 = 165.399994f;  /* 0x80573FE8 */
extern const f32 lbl_80573FEC = 25.7000008f;  /* 0x80573FEC */
extern const f32 lbl_80573FF0 = 122.0f;  /* 0x80573FF0 */
extern const f32 lbl_80573FF4 = -5.0f;  /* 0x80573FF4 */
extern const f32 lbl_80573FF8 = 25.0f;  /* 0x80573FF8 */
extern const f32 lbl_80573FFC = 16.0f;  /* 0x80573FFC */
extern const f32 lbl_80574000 = 124.099998f;  /* 0x80574000 */
extern const f32 lbl_80574004 = -17.0f;  /* 0x80574004 */
extern const f32 lbl_80574008 = 103.5f;  /* 0x80574008 */
extern const f32 lbl_8057400C = -23.8999996f;  /* 0x8057400C */
extern const f32 lbl_80574010 = 55.0f;  /* 0x80574010 */
extern const f32 lbl_80574014 = -73.3000031f;  /* 0x80574014 */
extern const f32 lbl_80574018 = 71.0f;  /* 0x80574018 */
extern const f32 lbl_8057401C = 34.5f;  /* 0x8057401C */
extern const f32 lbl_80574020 = -30.3999996f;  /* 0x80574020 */
extern const f32 lbl_80574024 = 77.4000015f;  /* 0x80574024 */
extern const f32 lbl_80574028 = -284.0f;  /* 0x80574028 */
extern const f32 lbl_8057402C = 31.5f;  /* 0x8057402C */
extern const f32 lbl_80574030 = -316.0f;  /* 0x80574030 */
extern const f32 lbl_80574034 = 76.0f;  /* 0x80574034 */
extern const f32 lbl_80574038 = -164.199997f;  /* 0x80574038 */
extern const f32 lbl_8057403C = -189.300003f;  /* 0x8057403C */
extern const f32 lbl_80574040 = 35.2999992f;  /* 0x80574040 */
extern const f32 lbl_80574044 = 41.5f;  /* 0x80574044 */
extern const f32 lbl_80574048 = -4.69999981f;  /* 0x80574048 */
extern const f32 lbl_8057404C = 166.600006f;  /* 0x8057404C */
extern const f32 lbl_80574050 = 33.5f;  /* 0x80574050 */
extern const f32 lbl_80574054 = 133.199997f;  /* 0x80574054 */
extern const f32 lbl_80574058 = -15.8999996f;  /* 0x80574058 */
extern const f32 lbl_8057405C = -29.2000008f;  /* 0x8057405C */
extern const f32 lbl_80574060 = 42.0f;  /* 0x80574060 */
extern const f32 lbl_80574064 = -53.7000008f;  /* 0x80574064 */
extern const f32 lbl_80574068 = 40.5f;  /* 0x80574068 */
extern const f32 lbl_8057406C = -53.9000015f;  /* 0x8057406C */
extern const f32 lbl_80574070 = -100.199997f;  /* 0x80574070 */
extern const f32 lbl_80574074 = -110.0f;  /* 0x80574074 */
extern const f32 lbl_80574078 = 46.0f;  /* 0x80574078 */
extern const f32 lbl_8057407C = -161.0f;  /* 0x8057407C */
extern const f32 lbl_80574080 = 13.6000004f;  /* 0x80574080 */
extern const f32 lbl_80574084 = 15.8000002f;  /* 0x80574084 */
extern const f32 lbl_80574088 = -5.5999999f;  /* 0x80574088 */
extern const f32 lbl_8057408C = 89.0f;  /* 0x8057408C */
extern const f32 lbl_80574090 = -29.7999992f;  /* 0x80574090 */
extern const f32 lbl_80574094 = 12.8999996f;  /* 0x80574094 */
extern const f32 lbl_80574098 = -86.0f;  /* 0x80574098 */
extern const f32 lbl_8057409C = -14.6999998f;  /* 0x8057409C */
extern const f32 lbl_805740A0 = -55.0f;  /* 0x805740A0 */
extern const f32 lbl_805740A4 = -75.9000015f;  /* 0x805740A4 */
extern const f32 lbl_805740A8 = -124.800003f;  /* 0x805740A8 */
extern const f32 lbl_805740AC = 76.8000031f;  /* 0x805740AC */
extern const f32 lbl_805740B0 = -118.300003f;  /* 0x805740B0 */
extern const f32 lbl_805740B4 = -105.0f;  /* 0x805740B4 */
extern const f32 lbl_805740B8 = 54.0f;  /* 0x805740B8 */
extern const f32 lbl_805740BC = 14.6999998f;  /* 0x805740BC */
extern const f32 lbl_805740C0 = 10.6999998f;  /* 0x805740C0 */
extern const f32 lbl_805740C4 = -23.3999996f;  /* 0x805740C4 */
extern const f32 lbl_805740C8 = 93.8000031f;  /* 0x805740C8 */
extern const f32 lbl_805740CC = -73.5999985f;  /* 0x805740CC */
extern const f32 lbl_805740D0 = -14.5f;  /* 0x805740D0 */
extern const f32 lbl_805740D4 = 39.0999985f;  /* 0x805740D4 */
extern const f32 lbl_805740D8 = -67.3000031f;  /* 0x805740D8 */
extern const f32 lbl_805740DC = 4.30000019f;  /* 0x805740DC */
extern const f32 lbl_805740E0 = 116.699997f;  /* 0x805740E0 */
extern const f32 lbl_805740E4 = 34.2000008f;  /* 0x805740E4 */
extern const f32 lbl_805740E8 = 64.5f;  /* 0x805740E8 */
extern const f32 lbl_805740EC = 0.300000012f;  /* 0x805740EC */
extern const f32 lbl_805740F0 = 132.0f;  /* 0x805740F0 */
extern const f32 lbl_805740F4 = 50.0f;  /* 0x805740F4 */
extern const f32 lbl_805740F8 = 118.0f;  /* 0x805740F8 */
extern const f32 lbl_805740FC = -6.0f;  /* 0x805740FC */
extern const f32 lbl_80574100 = 16.5f;  /* 0x80574100 */
extern const f32 lbl_80574104 = 0.25f;  /* 0x80574104 */
extern const f32 lbl_80574108 = -25.0f;  /* 0x80574108 */
extern const f32 lbl_8057410C = 0.850000024f;  /* 0x8057410C */
extern const f32 lbl_80574110 = 0.100000001f;  /* 0x80574110 */
extern const f32 lbl_80574114 = 160.0f;  /* 0x80574114 */
extern const f32 lbl_80574118 = 0.899999976f;  /* 0x80574118 */
extern const f32 lbl_8057411C = 0.699999988f;  /* 0x8057411C */
extern const f32 lbl_80574120 = -100.0f;  /* 0x80574120 */
extern const f32 lbl_80574124 = 0.800000012f;  /* 0x80574124 */
extern const f32 lbl_80574128 = 0.119999997f;  /* 0x80574128 */
extern const f32 lbl_8057412C = 0.400000006f;  /* 0x8057412C */
extern const f32 lbl_80574130 = -60.0f;  /* 0x80574130 */
extern const f32 lbl_80574134 = 24.1000004f;  /* 0x80574134 */
extern const f32 lbl_80574138 = 20.1000004f;  /* 0x80574138 */
extern const f32 lbl_8057413C = 31.0f;  /* 0x8057413C */
extern const f32 lbl_80574140 = -40.0f;  /* 0x80574140 */
extern const f32 lbl_80574144 = -130.0f;  /* 0x80574144 */
extern const f32 lbl_80574148 = -50.0f;  /* 0x80574148 */
extern const f32 lbl_8057414C = 170.0f;  /* 0x8057414C */
extern const f32 lbl_80574150 = 84.0f;  /* 0x80574150 */
extern const f32 lbl_80574154 = 126.0f;  /* 0x80574154 */
extern const f32 lbl_80574158 = 63.0f;  /* 0x80574158 */
extern const f32 lbl_8057415C = 0.600000024f;  /* 0x8057415C */
extern const f32 lbl_80574160 = 0.200000003f;  /* 0x80574160 */
extern const f32 lbl_80574164 = 150.0f;  /* 0x80574164 */
extern const f32 lbl_80574168 = -24.0f;  /* 0x80574168 */
extern const f32 lbl_8057416C = 43.0f;  /* 0x8057416C */
extern const f32 lbl_80574170 = -72.0f;  /* 0x80574170 */
extern const f32 lbl_80574174 = -192.0f;  /* 0x80574174 */
extern const f32 lbl_80574178 = 1.02999997f;  /* 0x80574178 */
extern const f32 lbl_8057417C = 20.2000008f;  /* 0x8057417C */
extern const f32 lbl_80574180 = -27.2000008f;  /* 0x80574180 */
extern const f32 lbl_80574184 = 4.80000019f;  /* 0x80574184 */
extern const f32 lbl_80574188 = -71.6999969f;  /* 0x80574188 */
extern const f32 lbl_8057418C = -300.0f;  /* 0x8057418C */
extern const f32 lbl_80574190 = 0.0500000007f;  /* 0x80574190 */
extern const f32 lbl_80574194 = -10.0f;  /* 0x80574194 */
extern const f32 lbl_80574198 = 85.0f;  /* 0x80574198 */
extern const f32 lbl_8057419C = 12.0f;  /* 0x8057419C */
extern const f32 lbl_805741A0 = 0.5f;  /* 0x805741A0 */
extern const f32 lbl_805741A4 = -75.0f;  /* 0x805741A4 */
extern const f32 lbl_805741A8 = 120.0f;  /* 0x805741A8 */
extern const f32 lbl_805741AC = 215.0f;  /* 0x805741AC */
extern const f32 lbl_805741B0 = 1.20000005f;  /* 0x805741B0 */
extern const f32 lbl_805741B4 = -180.0f;  /* 0x805741B4 */
extern const f32 lbl_805741B8 = 0.0199999996f;  /* 0x805741B8 */
extern const f32 lbl_805741BC = 36.0f;  /* 0x805741BC */
extern const f32 lbl_805741C0 = -15.0f;  /* 0x805741C0 */
extern const f32 lbl_805741C4 = -39.0f;  /* 0x805741C4 */
extern const f32 lbl_805741C8 = -200.0f;  /* 0x805741C8 */
extern const f32 lbl_805741CC = -215.0f;  /* 0x805741CC */
extern const f32 lbl_805741D0 = 38.0f;  /* 0x805741D0 */

} /* extern "C" */
