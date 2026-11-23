/* Functions from 0x80187CF0 to 0x80188938, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/Obj803DFE00.h"
#include "cls/IzPadClient.h"
#include "cpp/Obj80406E20.hpp"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgPadSys: vtable SlgPadSys_vtbl (auto/text_80187CF0.c); ctor/dtor SlgPadSys_ctor; alloc size 0x98; base Obj803DFE00 */
typedef struct SlgPadSys {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    struct Obj80405310_f48 *f48;
    struct Obj803DFCB0 *f4C;
    s32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    u8 f68[0x10];
    u64 f78;
    u64 f80;
    u64 f88;
    u64 f90;
} SlgPadSys;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj80405310_f48 Obj80405310_f48;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_80197728_arg0 T_fn_80197728_arg0;
typedef struct T_lbl_8056FFBC {
    s32 f0;
    s32 f4;
    s32 f8;
    u8 pC[0x4];
    s32 f10;
    u8 p14[0x3C];
    struct T_lbl_8056FFBC_f50 *f50;
    u8 p54[0x14];
    void *f68;
    u8 p6C[0x24];
    s32 f90;
    u8 p94[0x2FF0];
    u8 f3084[0x20];
    f32 f30A4;
} T_lbl_8056FFBC;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    void *f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
typedef struct Obj80405310_f48 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 f10[0x10];
    f32 f20;
    f32 f24;
} Obj80405310_f48;
/* a 0x17C-byte record of the table at T_lbl_8056FFBC_f50.f20 (indexed by gSlgFlag->f8) */
typedef struct Rec17C_80187CF0 { s32 f0; u8 p4[0x178]; } Rec17C_80187CF0;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct Rec17C_80187CF0 *f20; \
    u8 p24[0x19C]; \
    f32 f1C0; \
    u8 p1C4[0x9C8]; \
    s32 fB8C; \
    f32 fB90; \
    f32 fB94; \
    s32 fB98;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_80197728_arg0_MEMBERS \
    u8 p0[0x4C]; \
    Obj803DFCB0 * f4C; \
    u8 p50[0x10]; \
    s32 f60;
struct T_fn_80197728_arg0 { T_fn_80197728_arg0_MEMBERS };

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

extern void *SlgPadSys_vtbl[];
extern const f32 lbl_80573310;
extern const f32 lbl_80573314;
extern const f32 lbl_80573318;
extern SlgPadSys *gSlgPadSys;
typedef struct Str803C21B0 {
    /* 0x000 */ char s0[0x1B]; /* "[SLG][PadSys] Initialized." */
    /* 0x01B */ char s1B[0x2D]; /* "[Error][SLG][PadSys] Fail in initialization." */
    /* 0x048 */ char s48[0x18]; /* "[SLG][PadSys] Release." */
} Str803C21B0;
extern const Str803C21B0 lbl_803C21B0;
s32 fn_801C128C(void *);

s32 fn_80188764(void);
void fn_801882C0(SlgPadSys *);
void fn_80188148(SlgPadSys *);
void IzMemSet(void *, s32, s32);

struct Quat {
    s32 v[4];
};

M2C_UNK IzMtx_Identity(s32);



static inline s32 Unk0Ready(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 var_r3;

    s32 inner;

    var_r3 = 0;
    if (gSlgWork->f0 != 0) {
        inner = 0;
        if (gSlgWork->f4 != 0 || gSlgWork->f8 != 0) {
            inner = 1;
        }
        if (inner == 0) {
            var_r3 = 1;
        }
    }
    return var_r3;
}


M2C_UNK GnkPrintf(const char *, ...);

typedef struct T_fn_80187CF0_p {
    u8 pad0[0x78];
    u64 f78;
    u64 f80;
    u8 pad88[0x18];
    u64 fA0;
    u64 fA8;
    u8 padB0[0x18];
    u64 fC8;
    u64 fD0;
    u8 padD8[0x18];
    u64 fF0;
    u64 fF8;
    u8 pad100[0x18];
    u64 f118;
    u64 f120;
    u8 pad128[0x18];
    u64 f140;
    u64 f148;
} T_fn_80187CF0_p;
void *SlgPadSys_ctor(SlgPadSys *arg0,void *arg1,void *arg2) {
    T_fn_80187CF0_p *vfn_80187CF0_p;
M2C_UNK GnkTask_ctor2(void *,s32);
M2C_UNK SlgMsgNode_ctor(s32,s32);
void *GnkNew(s32);
void *GnkPadClient_ctor2(void *,s32,s32,s32,f32);
M2C_UNK GnkErrorf(char *,...);
Obj803DFCB0 *p;
GnkTask_ctor2(arg0,(s32)arg1);
SlgMsgNode_ctor((s32)arg0+0x34,(s32)arg2);
arg0->f10=((u8 *)SlgPadSys_vtbl);
arg0->f34=&SlgPadSys_vtbl[14];
arg0->f0=0x44415053;
gSlgPadSys=arg0;
arg0->f48=(Obj80405310_f48 *)gSlgWork->f3084;
arg0->f4C=0;
arg0->f50=0;
arg0->f64=lbl_80573310;
arg0->f5C=lbl_80573310;
arg0->f58=lbl_80573310;
arg0->f54=lbl_80573310;
arg0->f60=lbl_80573314;
arg0->f78=0;
arg0->f80=0;
arg0->f88=0;
arg0->f90=0;
IzMemSet(arg0->f48,0,0x38);
p=(Obj803DFCB0 *)GnkNew(0x218);
if(p) p=(Obj803DFCB0 *)GnkPadClient_ctor2(p,0,1,1,lbl_80573310);
arg0->f4C=p;
if(p) {
p->f98=0;
p->f9A=0;
p->f9C=0;
p->f9E=64;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->fA0=(u64)8<<32;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->fA8=(u64)4<<32;
p=arg0->f4C;
p->f70=0;
p->f72=0;
p->f74=0;
p->f76=64;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->f78=(u64)1<<32;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->f80=(u64)2<<32;
p=arg0->f4C;
p->fE8=0;
p->fEA=0;
p->fEC=0;
p->fEE=64;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->fF0=(u64)8<<32;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->fF8=(u64)4<<32;
p=arg0->f4C;
p->fC0=0;
p->fC2=0;
p->fC4=0;
p->fC6=64;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->fC8=(u64)1<<32;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->fD0=(u64)2<<32;
p=arg0->f4C;
p->f138=0;
p->f13A=0;
p->f13C=0;
p->f13E=64;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->f140=(u64)128<<32;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->f148=(u64)64<<32;
p=arg0->f4C;
p->f110=0;
p->f112=0;
p->f114=0;
p->f116=64;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->f118=(u64)16<<32;
vfn_80187CF0_p = (T_fn_80187CF0_p *)p;
vfn_80187CF0_p->f120=(u64)32<<32;
arg0->f4C->f2C=lbl_80573318;
GnkPrintf(lbl_803C21B0.s0);
return arg0;
}
GnkErrorf((char *)lbl_803C21B0.s1B);
return arg0;
}

void SlgPadSys_Kill(SlgPadSys *arg0) {
    extern SlgPadSys *gSlgPadSys;
    extern const Str803C21B0 lbl_803C21B0;
    Obj803DFE00V *owned;

    owned = ((Obj803DFE00V *)arg0->f4C);
    if (owned != NULL) {
        delete owned;
        arg0->f4C = 0;
    }
    arg0->f48 = 0;
    gSlgPadSys = 0;
    GnkPrintf(lbl_803C21B0.s48);
    arg0->f18 |= 0x80000000;
}

void SlgPadSys_Phase1Pre(SlgPadSys *arg0) {
    Obj803DFCB0 *temp_r4;

    temp_r4 = arg0->f4C;
    arg0->f78 = temp_r4->f48;
    arg0->f80 = temp_r4->f50;
    arg0->f88 = temp_r4->f58;
    arg0->f90 = temp_r4->f60;
    if (arg0->f50 != 0) {
        arg0->f78 &= ~0x300130ULL;
        arg0->f80 &= ~0x300130ULL;
        arg0->f88 &= ~0x300130ULL;
        arg0->f90 &= ~0x300130ULL;
    }
    if (fn_80188764() != 0) {
        fn_801882C0(arg0);
        fn_80188148(arg0);
    }
}

void SlgPadSys_Phase4Pre(SlgPadSys *arg0) {
    s32 temp_r4;

    temp_r4 = arg0->f50;
    if (temp_r4 != 0) {
        arg0->f50 = (s32) (temp_r4 - 1);
    }
}

void SlgPadSys_Procedure(SlgPadSys *arg0, u32 arg1) {
    s32 fn_801C128C(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    void *obj;

    switch (arg1) {
    case 0:
    case 3:
    case 13:
    case 15:
    case 30:
    case 32:
    case 34:
    case 36:
    case 40:
    case 51:
    case 57:
    case 58:
    case 62:
    case 63:
    case 64:
    case 70:
    case 72:
    case 73:
    case 74:
    case 82:
    case 91:
    case 97:
    case 116:
        arg0->f50 = gSlgWork->f50->fB8C;
        break;
    case 44:
    case 50:
        obj = gSlgWork->f68;
        if (obj != NULL && fn_801C128C(obj) != 0) {
            arg0->f50 = gSlgWork->f50->fB8C;
        }
        break;
    case 22:
        arg0->f4C->f40 = 0;
        break;
    case 25:
        arg0->f4C->f40 = 1;
        break;
    }
}

void fn_80188148(SlgPadSys *arg0) {
 extern T_lbl_8056FFBC *gSlgWork;
 extern T_lbl_8056FF30 *gSlgCameraSys;
 extern T_lbl_8056FFE8 *gSlgFreeCursor;
 extern T_lbl_8056FF68 *gSlgFlag;
 extern const f32 lbl_80573310;
 extern const f32 lbl_80573314;
 M2C_UNK IzMtx_Identity(s32);
 M2C_UNK IzMtx_CopyRotY(s32,s32,s32);
 M2C_UNK IzMtx_MultVecRot(void *,void *,void *);
 f32 mat[12];
 T_lbl_8056FFBC_f50 *table=gSlgWork->f50;
 f32 *src,*dst;
 s32 *entry;
 s32 mode,angle;
 Obj80406E20 *actor;
 if(table) {
 src=(float *)arg0->f48;
 dst=src+10;
 entry=table?&table->f20[gSlgFlag->f8].f0:0;
 mode=entry?*entry:0;
 if(1 > mode || 2 < mode) {
 if(mode==0) {
 {f32 w; f32 y=src[1];dst[0]=src[0];dst[1]=lbl_80573310;w=lbl_80573314;dst[2]=y;dst[3]=w;}
 IzMtx_Identity((s32)mat);
 angle=gSlgCameraSys?gSlgCameraSys->f70:0;
 IzMtx_CopyRotY((s32)mat,(s32)mat,-angle);
 IzMtx_MultVecRot(dst,mat,dst);
 dst[2]=-dst[2];
 }
 } else {
 {f32 w,z,x,y; y=src[1];x=-src[0];z=lbl_80573310;w=lbl_80573314;dst[0]=x;dst[1]=y;dst[2]=z;dst[3]=w;
 dst[1]=y*gSlgWork->f50->f1C0;}
 if(gSlgWork->f90) actor=gSlgFreeCursor?(Obj80406E20 *)gSlgFreeCursor->f140:0;
 else actor=(Obj80406E20 *)gSlgWork->f68;
 if(actor) IzMtx_MultVecRot(dst,actor->f404,dst);
 }
 }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_801882C0_temp_r5 {
    u8 pad0[0x4C];
    s32 f4C;
} T_fn_801882C0_temp_r5;

typedef struct T_fn_801882C0_f4C {
    u8 pad0[0x4C];
    u32 f4C;
} T_fn_801882C0_f4C;
void fn_801882C0(SlgPadSys *arg0) {
f64 acos(f64);
void *HyCamera_GetViewMatrixPtr(void *);
f32 fn_8037F7C4(void *,s32);
u8 IzPadClient_GetDeviceType(void *,void *);
void IzMtx_Transpose(void *,void *);
M2C_UNK IzMtx_MultVecRot(void *,void *,void *);
f32 IzVec_Dot(f32 *,void *);
M2C_UNK IzVec_Normalize(struct Quat *,struct Quat *);
f32 IzVec_Length(struct Quat *);
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_805709A0 *gHyCurrentEnv;
extern T_lbl_8056FFBC *gSlgWork;
extern const f32 lbl_80573310;
extern const f32 lbl_80573314;
extern const f32 lbl_8057331C;

    f32 sp8[12];
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f3;
    s32 *var_r3;
    s32 var_r0;
    s32 var_r28;
    u8 temp_r3_2;
    T_lbl_8056FFBC_f50 *temp_r31;
    Obj80405310_f48 *temp_r30;
    Obj80405310_f48 *temp_r3;
    Obj80405310_f48 *temp_r3_3;
    Obj80405310_f48 *temp_r3_4;
    Obj80405310_f48 *temp_r4;
    T_lbl_8056FFBC_f50 *temp_r4_2;
    T_fn_801882C0_temp_r5 *temp_r5;

    temp_r5 = (T_fn_801882C0_temp_r5 *)arg0->f4C;
    temp_r31 = gSlgWork->f50;
    temp_r30 = arg0->f48;
    if (!(temp_r5->f4C & 0x20)) {
        temp_f31 = fn_8037F7C4(temp_r5, 0);
        temp_r30->f0 = fn_8037F7C4(arg0->f4C, 1);
        temp_r30->f4 = temp_f31;
        temp_r30->f8 = (f32) lbl_80573310;
        temp_r30->fC = (f32) lbl_80573314;
    } else {
        temp_r30->f0 = (f32) lbl_80573310;
        temp_r30->f4 = (f32) lbl_80573310;
        temp_r30->f8 = (f32) lbl_80573310;
        temp_r30->fC = (f32) lbl_80573314;
    }
    arg0->f48->f20 = IzVec_Length((struct Quat *)temp_r30);
    temp_r3 = arg0->f48;
    temp_f1 = temp_r3->f20;
    if (temp_f1 < temp_r31->fB90) {
        temp_r3->f20 = (f32) lbl_80573310;
        temp_r30->f8 = (f32) lbl_80573310;
        temp_r30->f4 = (f32) lbl_80573310;
        temp_r30->f0 = (f32) lbl_80573310;
        temp_r30->fC = (f32) lbl_80573314;
    } else if (temp_f1 > lbl_80573314) {
        temp_r3->f20 = (f32) lbl_80573314;
        IzVec_Normalize((struct Quat *)temp_r30,(struct Quat *)temp_r30);
    } else {
        IzVec_Normalize((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        temp_f1_2 = arg0->f48->f20;
        temp_r30->f0 = (f32) (temp_r30->f0 * temp_f1_2);
        temp_r30->f4 = (f32) (temp_r30->f4 * temp_f1_2);
        temp_r30->f8 = (f32) (temp_r30->f8 * temp_f1_2);
    }
    var_r28 = 0;
    if ((lbl_80573310 == arg0->f64 && lbl_80573310 != arg0->f48->f20) || (lbl_80573310 != arg0->f64 && lbl_80573310 == arg0->f48->f20)) {
        var_r28 = 1;
    } else {
        if ((s32) (lbl_8057331C * (f32) acos(IzVec_Dot(&arg0->f54, temp_r30))) > (s32) temp_r31->fB98) {
            var_r28 = 1;
        }
    }
    if (var_r28 != 0) {
        if ((s32) gHyCurrentEnv->f24 != 0) {
            IzMtx_Transpose(sp8, HyCamera_GetViewMatrixPtr(((void *)gHyCurrentEnv->f24)));
            IzMtx_MultVecRot(arg0->f68, sp8, temp_r30);
        }
        arg0->f54 = (f32) temp_r30->f0;
        arg0->f58 = (f32) temp_r30->f4;
        arg0->f5C = (f32) temp_r30->f8;
        arg0->f60 = (f32) temp_r30->fC;
        arg0->f64 = arg0->f48->f20;
    }
    temp_r4 = arg0->f48;
    temp_r30 = (Obj80405310_f48 *)temp_r4->f10;
    temp_r3_2 = IzPadClient_GetDeviceType(arg0->f4C, temp_r4);
    if (temp_r3_2 == 0) goto mode0; /* goto ladder: a switch compiles to a different compare sequence */
 if ((s32)temp_r3_2 == 1) goto mode1;
 if ((s32)temp_r3_2 == 2) goto mode2;
 goto mode_done;
 mode0:
        temp_r30->f0 = (f32) lbl_80573310;
        temp_r30->f4 = (f32) lbl_80573310;
        temp_r30->f8 = (f32) lbl_80573310;
        temp_r30->fC = (f32) lbl_80573314;

 goto mode_done;
 mode1:
            if (((T_fn_801882C0_f4C *)arg0->f4C)->f4C & 0x20) {
                temp_f31_2 = fn_8037F7C4(arg0->f4C,0);
                temp_r30->f0 = fn_8037F7C4(arg0->f4C, 1);
                temp_r30->f4 = temp_f31_2;
                temp_r30->f8 = (f32) lbl_80573310;
                temp_r30->fC = (f32) lbl_80573314;
            } else {
                temp_r30->f0 = (f32) lbl_80573310;
                temp_r30->f4 = (f32) lbl_80573310;
                temp_r30->f8 = (f32) lbl_80573310;
                temp_r30->fC = (f32) lbl_80573314;
            }
 goto mode_done;
 mode2:
            temp_f31_3 = fn_8037F7C4(arg0->f4C, 4);
            temp_r30->f0 = fn_8037F7C4(arg0->f4C, 5);
            temp_r30->f4 = temp_f31_3;
            temp_r30->f8 = (f32) lbl_80573310;
            temp_r30->fC = (f32) lbl_80573314;
 mode_done:
    arg0->f48->f24 = IzVec_Length((struct Quat *)temp_r30);
    temp_r4_2 = gSlgWork->f50;
    if ((s32)temp_r4_2 != 0) {
        var_r3 = &temp_r4_2->f20[gSlgFlag->f8].f0;
    } else {
        var_r3 = 0;
    }
    if ((s32)var_r3 != 0) {
        var_r0 = *var_r3;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        temp_r3_3 = arg0->f48;
        temp_f1_3 = temp_r3_3->f24;
        if (temp_f1_3 < temp_r31->fB90) {
            temp_r3_3->f24 = (f32) lbl_80573310;
            temp_r30->f8 = (f32) lbl_80573310;
            temp_r30->f4 = (f32) lbl_80573310;
            temp_r30->f0 = (f32) lbl_80573310;
            temp_r30->fC = (f32) lbl_80573314;
            return;
        }
        if (temp_f1_3 > lbl_80573314) {
            temp_r3_3->f24 = (f32) lbl_80573314;
            IzVec_Normalize((struct Quat *)temp_r30,(struct Quat *)temp_r30);
            return;
        }
        IzVec_Normalize((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        temp_f1_4 = arg0->f48->f24;
        temp_r30->f0 = (f32) (temp_r30->f0 * temp_f1_4);
        temp_r30->f4 = (f32) (temp_r30->f4 * temp_f1_4);
        temp_r30->f8 = (f32) (temp_r30->f8 * temp_f1_4);
        return;
    }
    temp_r3_4 = arg0->f48;
    temp_f1_5 = temp_r3_4->f24;
    if (temp_f1_5 < temp_r31->fB94) {
        temp_r3_4->f24 = (f32) lbl_80573310;
        temp_r30->f8 = (f32) lbl_80573310;
        temp_r30->f4 = (f32) lbl_80573310;
        temp_r30->f0 = (f32) lbl_80573310;
        temp_r30->fC = (f32) lbl_80573314;
        return;
    }
    if (temp_f1_5 > lbl_80573314) {
        temp_r3_4->f24 = (f32) lbl_80573314;
        IzVec_Normalize((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        return;
    }
    IzVec_Normalize((struct Quat *)temp_r30,(struct Quat *)temp_r30);
    temp_f3 = temp_r31->fB94;
    temp_f1_6 = (arg0->f48->f24 - temp_f3) / (lbl_80573314 - temp_f3);
    temp_r30->f0 = (f32) (temp_r30->f0 * temp_f1_6);
    temp_r30->f4 = (f32) (temp_r30->f4 * temp_f1_6);
    temp_r30->f8 = (f32) (temp_r30->f8 * temp_f1_6);
}
#pragma global_optimizer reset

s32 fn_80188764(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 var_r3;

    var_r3 = 0;
    if (Unk0Ready() != 0 && gSlgWork->f10 != 2) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801887C4(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_80573310;
    s32 fn_80188764(void);

    if (fn_80188764() == 0) {
        return 0;
    }
    return lbl_80573310 != gSlgWork->f30A4;
}

s32 fn_80188810(void) {
    extern SlgPadSys *gSlgPadSys;
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_80573310;
    s32 fn_80188764(void);
    s32 var_r0;
    s32 var_r3;

    if (fn_80188764() == 0) {
        return 1;
    }
    if (gSlgPadSys == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (gSlgPadSys->f78 & 0x3F3FFF) != 0;
    }
    var_r3 = 0;
    if (var_r0 != 0 || lbl_80573310 != gSlgWork->f30A4) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801888A0(void) {
    extern SlgPadSys *gSlgPadSys;

    return (gSlgPadSys->f80 & 0x41000) != 0;
}

M2C_UNK SlgPadSys_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
    return (M2C_UNK)arg0;
}

void SlgPadSys_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgPadSys_dtor(SlgUnitStateBase *, s32);
    SlgPadSys_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgPadSys_Procedure_thunk(s32 arg0, u32 arg1) {
    SlgPadSys_Procedure((SlgPadSys *)(arg0 - 0x34), arg1);
}

M2C_UNK IzMtx_CopyRotY(s32, s32, s32);

static void fn_80197728(T_fn_80197728_arg0 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

M2C_UNK GnkErrorf(char *, ...);

f32 IzVec_Length(struct Quat *);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

/* data (moved from auto_data/data_8040530C.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

void *SlgPadSys_vtbl[20] = {
    0, 0, &SlgPadSys_dtor, &SlgPadSys_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &SlgPadSys_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgPadSys_Kill, 0, 0,
    &SlgPadSys_dtor_thunk, &fn_8019A3D0, &SlgPadSys_Procedure_thunk, &SlgPadSys_Procedure
};

/* data (moved from auto_data/sdata2_805732F0.c) */
extern const f32 lbl_80573310 = 0.0f;
extern const f32 lbl_80573314 = 1.0f;
extern const f32 lbl_80573318 = 2.0f;
extern const f32 lbl_8057331C = 10430.378f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const Str803C21B0 lbl_803C21B0 = {
    "[SLG][PadSys] Initialized.",
    "[Error][SLG][PadSys] Fail in initialization.",
    "[SLG][PadSys] Release.",
};

} /* extern "C" */
