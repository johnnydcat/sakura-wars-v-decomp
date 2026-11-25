/* Functions from 0x80022978 to 0x800233DC, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80022A98.h"
#include "cls/S80022C50.h"
#include "cls/AbkAction.h"
#include "cls/AbkAction602.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80022E30_arg0 { u8 p0[0xC]; s32 *fC; } Vfn_80022E30_arg0;
typedef struct Vfn_80022978_arg0 { u32 f0; void *f4; struct Obj803E50C8_f8 * f8; void *fC; void *f10; s32 f14; f32 f18; s32 f1C; void *f20; s32 f24; s32 f28; u8 *f2C; } Vfn_80022978_arg0;
#include "cls/AbkBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E50C8_f8 Obj803E50C8_f8;
typedef struct Obj803E52A0_f20 Obj803E52A0_f20;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E50C8_f20 Obj803E50C8_f20;
typedef struct Obj803E50C8_fC Obj803E50C8_fC;
typedef struct T_fn_80022AC8_data T_fn_80022AC8_data;
typedef struct T_fn_80022D84_arg0 T_fn_80022D84_arg0;
typedef struct T_fn_80022DB8_arg0 T_fn_80022DB8_arg0;
typedef struct T_fn_80022DB8_arg0_f24 T_fn_80022DB8_arg0_f24;
typedef struct T_fn_80022DB8_arg0_f10 T_fn_80022DB8_arg0_f10;
typedef struct T_fn_80022DB8_arg0_fC T_fn_80022DB8_arg0_fC;
#define Obj803E50C8_f8_MEMBERS \
    u8 p0[0x14]; \
    void *f14; \
    struct Obj803E50C8_fC *f18;
struct Obj803E50C8_f8 { Obj803E50C8_f8_MEMBERS };
#define Obj803E52A0_f20_MEMBERS \
    u8 p0[0x98]; \
    s32 f98;
struct Obj803E52A0_f20 { Obj803E52A0_f20_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    u8 p28[0x158]; \
    struct T_lbl_805709A0_f180 *f180;
/* T_lbl_805709A0_f180: what gHyCurrentEnv.f180 points to (eight object pointers at 0xC) */
typedef struct T_lbl_805709A0_f180 {
    u8 p0[0xC];
    void *entries[8];
} T_lbl_805709A0_f180;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E50C8_f20_MEMBERS \
    u8 p0[0x60]; \
    struct Obj803E50C8_f8 *f60;
struct Obj803E50C8_f20 { Obj803E50C8_f20_MEMBERS };
#define Obj803E50C8_fC_MEMBERS \
    u8 p0[0x18]; \
    u8 *f18;
struct Obj803E50C8_fC { Obj803E50C8_fC_MEMBERS };
#define T_fn_80022AC8_data_MEMBERS \
    u8 p0[0xC]; \
    f32 fC; \
    f32 f10;
struct T_fn_80022AC8_data { T_fn_80022AC8_data_MEMBERS };
#define T_fn_80022D84_arg0_MEMBERS \
    u8 p0[0xC]; \
    u32 *fC;
struct T_fn_80022D84_arg0 { T_fn_80022D84_arg0_MEMBERS };
#define T_fn_80022DB8_arg0_MEMBERS \
    u8 p0[0xC]; \
    struct T_fn_80022DB8_arg0_fC *fC; \
    struct T_fn_80022DB8_arg0_f10 *f10; \
    u8 p14[0x4]; \
    f32 f18; \
    u8 p1C[0x8]; \
    struct T_fn_80022DB8_arg0_f24 *f24;
struct T_fn_80022DB8_arg0 { T_fn_80022DB8_arg0_MEMBERS };
#define T_fn_80022DB8_arg0_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_80022DB8_arg0_f24 { T_fn_80022DB8_arg0_f24_MEMBERS };
#define T_fn_80022DB8_arg0_f10_MEMBERS \
    u8 p0[0x14]; \
    f32 f14;
struct T_fn_80022DB8_arg0_f10 { T_fn_80022DB8_arg0_f10_MEMBERS };
#define T_fn_80022DB8_arg0_fC_MEMBERS \
    u8 p0[0xC]; \
    f32 fC;
struct T_fn_80022DB8_arg0_fC { T_fn_80022DB8_arg0_fC_MEMBERS };
extern void *AbkAction_vtbl[16];

    M2C_UNK HyCamera_GetViewMatrixPtr(s32);

    M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

M2C_UNK IzMtx_Identity(void*);

s32 IzFtoI(f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef struct UpdateState80022AC8 { u8 p0[0xC]; T_fn_80022AC8_data *data; u32 unk10; s32 flags; f32 time; } UpdateState80022AC8;

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(Vfn_80022978_arg0 *arg0, Obj803E50C8_f20 *arg1, s32 arg2, s32 arg3);

void AbkBase_ctor(void *arg0);

void * AbkBase_dtor(void *arg0, s32 arg1);

void AbkDelete(void *);

void AbkAction_ResetParams(void);

Ret80022978 AbkAction_ctor(Vfn_80022978_arg0 *arg0, Obj803E50C8_f20 *arg1, s32 arg2, s32 arg3) {
    void AbkBase_ctor(void *);
    
    f32 f;

    AbkBase_ctor(arg0);
    arg0->f4 = AbkAction_vtbl;
    arg0->f14 = 0;
    f = 0.0f;
    arg0->f20 = arg1;
    arg0->f24 = arg2;
    arg0->f28 = arg3;
    arg0->f8 = arg1->f60;
    arg0->fC = arg0->f8->f18;
    arg0->f10 = arg0->f8->f14;
    arg0->f18 = f;
    arg0->f1C = 0;
    arg0->f2C = arg0->f8->f18->f18;
    arg0->f0 &= 0x3FFFFFFF;
    return arg0;
}

M2C_UNK AbkAction_dtor(AbkAction *arg0, s32 arg1) {
    void *AbkBase_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction_vtbl;
        arg0->f0 = (s32) ((s32)arg0->f0 | 0x08000000);
        AbkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void AbkAction_SendMessage(S80022A98 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj803E5180V *self = (Obj803E5180V *)arg0;
    if (arg0->fC->f8 == arg1) {
        self->m80022AC4(arg2, (void *)arg3);
    }
}

void AbkAction_OnMessage(void) {

}

void AbkAction_RunCalc(UpdateState80022AC8 *arg0, s32 arg1, f32 farg0) {

Obj803E5180V *obj=(Obj803E5180V *)arg0;
UpdateState80022AC8 *state=arg0;
T_fn_80022AC8_data *data = state->data;
f32 time=state->time;
if(data->fC<=time && (data->f10<0.0f || data->f10>=time)) {
if(!(state->flags&1)) { obj->m80022C3C(arg1,farg0); state->flags|=0x11; }
obj->m80022C40(arg1,farg0);
} else {
s32 flags=state->flags;
if(flags&1) {
if(!(flags&4)) { obj->m80022C44(arg1,farg0); state->flags=(state->flags&~0x10)|4; }
if(*(s32*)state->data&1) obj->m80022C48(arg1,farg0);
}}
if((state->flags&0x10)||(*(s32*)state->data&1)) obj->m80022C4C(arg1,farg0);
}

void AbkAction_CalcEnter(void) {

}

void AbkAction_CalcUpdate(void) {

}

void AbkAction_CalcExit(void) {

}

void AbkAction_CalcHold(void) {

}

void AbkAction_CalcPost(void) {

}

void AbkAction_RunDraw(S80022C50 *arg0, s32 arg1, f32 farg0) {
    s32 flags=arg0->f14;
    Obj803E5180V *obj=(Obj803E5180V*)arg0;
    if(flags&0x10) {
        if(!(flags&2)) {
            obj->m80022D70();
            arg0->f14|=2;
        }
        obj->m80022D74(arg1,farg0);
    } else if(flags&2) {
        if(!(flags&8)) {
            obj->m80022D78();
            arg0->f14|=8;
        }
        if(*arg0->fC&1) obj->m80022D7C(arg1,farg0);
    }
    if((arg0->f14&0x10)||(*arg0->fC&1))
        obj->m80022D80(arg1,farg0);
}

void AbkAction_DrawEnter(void) {

}

void AbkAction_DrawUpdate(void) {

}

void AbkAction_DrawExit(void) {

}

void AbkAction_DrawHold(void) {

}

void AbkAction_DrawPost(void) {

}

s32 fn_80022D84(T_fn_80022D84_arg0 *arg0) {
    return ((u32) *arg0->fC >> 1U) & 1;
}

f32 AbkAction_GetLocalTime(T_fn_80022DB8_arg0 *arg0) {
    
    f32 var_f1;

    var_f1 = arg0->fC->fC;
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    return arg0->f18 - var_f1;
}

f32 AbkAction_GetTime(T_fn_80022DB8_arg0 *arg0, u32 arg1) {
    f32 AbkAction_GetLocalTime(T_fn_80022DB8_arg0 *);
    s32 mode = arg1;

    if (mode == 0) {
        return AbkAction_GetLocalTime(arg0);
    }
    if (mode == 1) {
        return arg0->f24->f30;
    }
    if (mode == 2) {
        return arg0->f24->f30 - arg0->f10->f14;
    }
    return arg0->f24->f30 - arg0->f10->f14 - arg0->fC->fC;
}

void fn_80022E1C(AbkAction602 *arg0) {
    T_Obj803E5460_28 *temp_r3;

    temp_r3 = arg0->f28;
    temp_r3->f58 = (u16) (temp_r3->f58 | 4);
}

s32 fn_80022E30(AbkAction120 *arg0) {
    Vfn_80022E30_arg0 *self = (Vfn_80022E30_arg0 *)arg0;
    Obj803E52A0_f20 *arg0_f20p = (Obj803E52A0_f20 *)arg0->f20;
    if (((s32) arg0_f20p->f98 != 0) && (*self->fC & 8)) {
        return 1;
    }
    return 0;
}

void fn_80022E60(S80022E70 *arg0) {
    arg0->f14 = (s32) (arg0->f14 | 0x20);
}

s32 fn_80022E70(S80022E70 *arg0) {
    return arg0->f14 & 0x20;
}

M2C_UNK AbkAction_ApplyVec4Op(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4) {
    if (arg4 == NULL) {
        arg4 = arg1;
    }
    if (arg2 == 0) {
        arg1[0] = arg4[0] * arg3[0];
        arg1[1] = arg4[1] * arg3[1];
        arg1[2] = arg4[2] * arg3[2];
        arg1[3] = arg4[3] * arg3[3];
        return;
    }
    if (arg2 == 1) {
        arg1[0] = arg4[0] + arg3[0];
        arg1[1] = arg4[1] + arg3[1];
        arg1[2] = arg4[2] + arg3[2];
        arg1[3] = arg4[3] + arg3[3];
        return;
    }
    if (arg2 == 2) {
        arg1[0] = arg4[0] - arg3[0];
        arg1[1] = arg4[1] - arg3[1];
        arg1[2] = arg4[2] - arg3[2];
        arg1[3] = arg4[3] - arg3[3];
        return;
    }
}

M2C_UNK AbkAction_ApplyTranslation(void *arg0, void *arg1, s32 type, const f32 *arg3, s32 arg4) {
 M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
 M2C_UNK IzMtx_SetTrans(void *, void *);
 M2C_UNK IzMtx_GetTrans(f32 *, void *);
 M2C_UNK IzMtx_Transpose(void *, void *);
 M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
 s32 HyCamera_GetViewMatrixPtr(s32);
 extern T_lbl_805709A0 *gHyCurrentEnv;
 f32 m4[12], m3[12], v4[4], v[4], v3[4];
 const f32 *src=arg3;
 s32 obj;
 if(type==0) {return IzMtx_CopyTranslate((s32)arg1,(s32)arg1,(s32)arg3);}
 if(type==2) {return IzMtx_SetTrans(arg1,(void*)arg3);}
 if(type==4) {
 obj=gHyCurrentEnv->f24;
 if(obj==0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
 IzMtx_Transpose((void *)m4, (void *)(HyCamera_GetViewMatrixPtr(obj)));
 IzMtx_MultVecRot(v4,m4,(void*)arg3);
 return IzMtx_SetTrans(arg1,v4);
 }
 IzMtx_GetTrans(v,arg1);
 if(type==1) {f32 x=v[0]+src[0], y=v[1]+src[1], z=v[2]+src[2];v[0]=x;v[1]=y;v[2]=z;}
 else if(type==3) {
 obj=gHyCurrentEnv->f24;
 if(obj==0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
 IzMtx_Transpose((void *)m3, (void *)(HyCamera_GetViewMatrixPtr(obj)));
 IzMtx_MultVecRot(v3,m3,(void*)arg3);
 {f32 x=v[0]+v3[0], y=v[1]+v3[1], z=v[2]+v3[2];v[0]=x;v[1]=y;v[2]=z;}
 }
 return IzMtx_SetTrans(arg1,v);
end:
 return obj;
}

void AbkAction_ApplyLightTranslation(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    s32 HyLight_GetType(void *);
    M2C_UNK HyLight_GetPosition(s32, f32 *);
    M2C_UNK HyLight_GetDirection(s32, f32 *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    void AbkCalcDirAngles(void *, f32, f32, f32);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    f32 v48[4];
    f32 v38[4];
    f32 v28[4];
    s32 v18[4];
    f32 v8[4];
    f32 mtx[12];
    void *obj;
    s32 i;

    if ((u32) (arg2 - 5) <= 1) {
        IzMtx_GetTrans(v48, arg1);
        if (arg4 < 0) {
            for (i = 0; i < 8; i++) {
                obj = gHyCurrentEnv->f180->entries[i];
                if (obj != NULL) {
                    if (arg2 == 5) {
                        break;
                    }
                    if ((u32) (HyLight_GetType(obj) - 4) <= 2) {
                        break;
                    }
                    obj = NULL;
                }
            }
        } else {
            obj = gHyCurrentEnv->f180->entries[arg4];
        }
        if (obj != NULL) {
            switch (HyLight_GetType(obj)) {
            case 2:
            case 3:
                HyLight_GetPosition((s32) obj, v28);
                break;
            case 4:
            case 5:
            case 6:
                IzMtx_GetTrans(v28, arg1);
                HyLight_GetDirection((s32) obj, v38);
                v28[0] -= v38[0];
                v28[1] -= v38[1];
                v28[2] -= v38[2];
                break;
            default:
                return;
            }
            AbkCalcDirAngles(v18, v28[0], v28[1], v28[2]);
            IzMtx_Identity(mtx);
            if (arg2 == 6) {
                IzMtx_SetTrans(mtx, v38);
                IzMtx_CopyRotZYX((s32) mtx, (s32) mtx, v18[0], v18[1], v18[2]);
                IzMtx_MultVec(v48, mtx, (f32 *) arg3);
            } else {
                IzMtx_SetTrans(mtx, v38);
                IzMtx_CopyRotZYX((s32) mtx, (s32) mtx, v18[0], v18[1], v18[2]);
                IzMtx_MultVecRot(v8, mtx, arg3);
                v48[0] += v8[0];
                v48[1] += v8[1];
                v48[2] += v8[2];
            }
            IzMtx_SetTrans((f32 *) arg1, v48);
        }
    }
}

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
#ifdef TARGET_PC
    f64 pow(f64, f64);
#else
    f64 pow(f32, f32);
#endif
    s32 IzFtoI(f32);
    f32 IzCosIdx(s32);

    f32 temp_f2;

    if (arg1 == 0) {
        return farg0 / farg1;
    }
    if (arg1 == 1) {
        temp_f2 = farg0 / farg1;
        if (arg2 != 0) {
            f32 c = IzCosIdx(IzFtoI(182.04445f * (90.0f * temp_f2)));
            return 1.0f - c;
        }
        return IzSinIdx(IzFtoI(182.04445f * (90.0f * temp_f2)));
    }
    if (arg2 != 0) {
        return (f32) pow(farg0 / farg1, farg2);
    }
    return 1.0f - (f32) pow((farg1 - farg0) / farg1, farg2);
}

void fn_800233A8(AbkAction650 *arg0, f32 farg0) {
    T_Obj803E6BF8_28 *temp_r4;

    temp_r4 = arg0->f28;
    temp_r4->f58 = (u16) (temp_r4->f58 | 0x10);
    arg0->f28->f50 = farg0;
}

void fn_800233C4(AbkAction650 *arg0) {
    T_Obj803E6BF8_28 *temp_r3;

    temp_r3 = arg0->f28;
    temp_r3->f58 = (u16) (temp_r3->f58 & 0xFFEF);
}

void AbkAction_AddParam(void) {

}

void AbkCalcDirAngles(void *arg0, f32 farg0, f32 farg1, f32 farg2);


static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK HyLight_GetDirection(s32,f32*);

s32 HyLight_GetType(void *);

/* .data 0x803E5180-0x803E51C0 */
void *AbkAction_vtbl[16] = {
    0, 0, &AbkAction_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
