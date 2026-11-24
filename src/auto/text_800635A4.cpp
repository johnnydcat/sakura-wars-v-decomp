/* Functions from 0x800635A4 to 0x80063CA8, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkDebugMenuBase.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkDebugMenuBase.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
typedef struct Obj803E70F0_f38_f0 Obj803E70F0_f38_f0;
typedef struct Obj803E70F0_f38_f28 Obj803E70F0_f38_f28;
typedef struct T_fn_80063C2C_arg1 T_fn_80063C2C_arg1;
#define Obj803E71D0_f38_MEMBERS \
    struct Obj803E70F0_f38_f0 *f0; \
    void *f4; \
    struct GnkDebugMenuBase *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    struct Obj803E70F0_f38_f28 *f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0xC]; \
    s32 f48;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };
#define Obj803E70F0_f38_f0_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct Obj803E70F0_f38_f0 { Obj803E70F0_f38_f0_MEMBERS };
#define Obj803E70F0_f38_f28_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0xC]; \
    s32 f64;
struct Obj803E70F0_f38_f28 { Obj803E70F0_f38_f28_MEMBERS };
#define T_fn_80063C2C_arg1_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_80063C2C_arg1 { T_fn_80063C2C_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

typedef struct Str803B7D60 {
    /* 0x000 */ char s0[0x1]; /* "" */
    /* 0x001 */ char s1[0xB]; /* "----------" */
    /* 0x00C */ char sC[0x2]; /* ">" */
    /* 0x00E */ u8 padE[0x2];
} Str803B7D60;
extern "C" {
extern Str803B7D60 lbl_803B7D60;
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkDebugMenu_vtbl[20];

void IzDbgPrint(f32, f32, const char *, ...);

s32 HyEnv_GetMatrix(void*);
M2C_UNK HyEnv_PushAttr(void*);
M2C_UNK HyEnv_PopAttr(void*);

M2C_UNK HyScreen_GetViewportSize(s32,f32*,f32*);

M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);

extern S80362BB0 *gHyCurrentEnv;

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

M2C_UNK GnkDebugMenuBase_dtor(void *, s32);

void GnkDebugMenu_Phase2Pre(GnkDebugMenu *);

M2C_UNK GnkTask_Delete(void *);

typedef void;

void fn_800643CC(void *);
void GnkDebugMenu_SelectItem(GnkDebugMenuBase *, s32);

s32 GnkEnvPush(void);

s32 GnkEnvPop(void);

void GnkEnvSelectLast(void);

M2C_UNK HyDbgPrint_Push();
M2C_UNK HyDbgPrint_SetSize(s32);
M2C_UNK HyDbgPrint_Pop();

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void GnkDebugDrawRect(u32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
M2C_UNK HyScreen_GetViewportSize(s32,f32 *,f32 *);
M2C_UNK HyDbgPrint_GetScale(f32 *,f32 *);
M2C_UNK HyEnv_PushAttr(void *);
M2C_UNK HyEnv_PopAttr(void *);
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyAttr_SetFlags(s32,s32,s32);
s32 HyEnv_GetMatrix(void *);
M2C_UNK IzMtx_Identity(void*);
M2C_UNK HyDrawColorStripProj(void *,s32,s32);
extern S80362BB0 *gHyCurrentEnv;

ColorVertex v[4];
f32 w,h,sw,sh;
f32 sx,sy;
S80362BB0 *ctx;
HyScreen_GetViewportSize(gHyCurrentEnv->f28,&w,&h);
HyDbgPrint_GetScale(&sw,&sh);
sx=sw/w; sy=sh/h;
v[0].z=-1.0f; v[1].z=-1.0f; v[2].z=-1.0f; v[3].z=-1.0f;
v[0].color=arg0; v[1].color=arg0; v[2].color=arg0; v[3].color=arg0;
v[0].x=farg0*sx; v[0].y=farg1*sy;
v[1].x=farg0*sx; v[1].y=farg3*sy;
v[2].x=farg2*sx; v[2].y=farg1*sy;
v[3].x=farg2*sx; v[3].y=farg3*sy;
GnkEnvPush();
GnkEnvSelectLast();
HyEnv_PushAttr((void *)gHyCurrentEnv);
ctx=gHyCurrentEnv;
HyEnv_CommitAttr(ctx);
HyAttr_SetFlags(((s32)ctx->f120),-1,0x800);
IzMtx_Identity((void *)HyEnv_GetMatrix((void *)gHyCurrentEnv));
HyDrawColorStripProj(v,4,1);
HyEnv_PopAttr((void *)gHyCurrentEnv);
GnkEnvPop();
}

void *GnkDebugMenu_ctor(GnkDebugMenu *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkDebugMenuBase_ctor(void *, s32, s32, s32, char *);
    void GnkDebugMenu_Activate(struct Obj803E71D0V *);

    GnkDebugMenuBase_ctor(arg0, arg1, arg2, arg3, lbl_803B7D60.s0);
    arg0->f10 = GnkDebugMenu_vtbl;
    arg0->f0 = 0x4E4D4447;
    arg0->fF0 = 0;
    if (arg2 == 0) {
        GnkDebugMenu_Activate((Obj803E71D0V *)arg0);
    }
    return arg0;
}

typedef struct T_fn_80063770_arg0 {
    u8 pad0[0x38];
    volatile u32 f38;
} T_fn_80063770_arg0;
void GnkDebugMenu_Phase2Pre(GnkDebugMenu *arg0) {
    T_fn_80063770_arg0 *vfn_80063770_arg0;
    GnkDebugMenuBase *temp_r31;
    Obj803E71D0_f38 *temp_r3;
    Obj803E71D0V *temp_r3_2;
    Obj803E71D0_f38 *temp_r4;
    Obj803E71D0_f38 *temp_r5;

    if (arg0->f34 != 0) {
        return;
    }
    fn_800643CC(arg0);
    if (!(arg0->f4 & 0x20000000)) {
        volatile GnkDebugMenu *flags = arg0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        flags->f4 |= 0x20000000;
        return;
    }
    temp_r31 = arg0->f38->f8;
    if (temp_r31 != NULL) {
        GnkDebugMenu_SelectItem(temp_r31, temp_r31->fF0);
        volatile GnkDebugMenu *self = arg0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        if (self->f38->f48 != 0) {
            temp_r3 = arg0->f38;
            if (((s32)temp_r3->f28) != 0
                && !(temp_r3->f0->f18 & 0x8000)) {
                ((Obj803E71D0V *) temp_r31)->slot12();
            }
        }
    }
    temp_r4 = arg0->f38;
    temp_r3_2 = (Obj803E71D0V *)(temp_r4->f4);
    if (temp_r3_2 != NULL) {
        vfn_80063770_arg0 = (T_fn_80063770_arg0 *)arg0;
        temp_r5 = (Obj803E71D0_f38 *)vfn_80063770_arg0->f38; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        if (temp_r5->f38 == 0
            && temp_r4->f48 != 0
            && ((s32)temp_r5->f28) != 0
            && !(temp_r5->f0->f18 & 0x8000)) {
            temp_r3_2->slot12();
        }
    }
}

void GnkDebugMenu_Phase3Pre(GnkDebugMenuBase *arg0) {
 M2C_UNK HyDbgPrint_Push();
 M2C_UNK HyDbgPrint_SetSize(s32);
 M2C_UNK GnkDebugMenuBase_DrawName(void *);
 s32 fn_80064378(void *arg0);
 void GnkDebugMenuBase_CalcNameWidth(void *);
 void GnkDebugMenuBase_PrintLine(void *, const char *);
 void IzDbgPrint(f32,f32,const char *,...);
 
 Obj803E71D0_f38 *o;
 if (arg0->f34 == 0) {
  o = arg0->f38;
  o->f18 = o->f10;
  o->f1C = o->f14;
  o = arg0->f38;
  o->f20 = o->f18;
  o->f24 = o->f1C;
  HyDbgPrint_Push();
  HyDbgPrint_SetSize(arg0->f38->fC);
 }
 if (fn_80064378(arg0) != 0) {
  GnkDebugMenuBase_DrawName(arg0);
  o = arg0->f38;
  o->f1C += o->fC;
  if (((s32)arg0->fE4) != 0 && arg0->f38->f8 == arg0) {
   GnkDebugMenuBase_CalcNameWidth(arg0);
   GnkDebugMenuBase_PrintLine(arg0, lbl_803B7D60.s1);
   o = arg0->f38;
   o->f1C += o->fC;
   o = arg0->f38;
   IzDbgPrint((f32)o->f18, (f32)(o->f1C + o->fC * arg0->fF0), lbl_803B7D60.sC);
   o = arg0->f38;
   o->f18 += o->fC * 2;
  }
 }
}

void GnkDebugMenu_Phase3Post(GnkDebugMenuBase *arg0) {
    void GnkDebugDrawRect(u32, f32, f32, f32, f32);
    M2C_UNK HyDbgPrint_Pop();
    Obj803E71D0_f38 *temp_r5;

    if (arg0->f34 == 0) {
        temp_r5 = arg0->f38;
        GnkDebugDrawRect(0xA0000000, (f32) temp_r5->f10, (f32) temp_r5->f14, (f32) temp_r5->f20, (f32) temp_r5->f24);
        HyDbgPrint_Pop();
    }
}

typedef struct T_fn_80063A78_f38 {
    u8 pad0[0x8];
    Obj803E71D0V * f8;
} T_fn_80063A78_f38;
void GnkDebugMenu_Activate(Obj803E71D0V *arg0) {
    GnkDebugMenuBase *vObj803E71D0;
    T_fn_80063A78_f38 *self = (T_fn_80063A78_f38 *)vObj803E71D0->f38;
    vObj803E71D0 = (GnkDebugMenuBase *)arg0;
    self->f8 = arg0;
    arg0->m80063A90();
}

void GnkDebugMenu_OnActivate(void) {

}

void GnkDebugMenu_SelectItem(GnkDebugMenuBase *arg0, s32 arg1) {
    GnkDebugMenuBase *var_r5;
    s32 var_r6;
    GnkDebugMenuBase *temp_r4;

    var_r5 = arg0->fE4;
    if (var_r5 == NULL) {
        arg0->fF0 = 0;
        arg0->f38->f4 = NULL;
        return;
    }
    if (arg1 < 0) {
        arg0->fF0 = 0;
        while (var_r5->fEC != NULL) {
            arg0->fF0 += 1;
            var_r5 = var_r5->fEC;
        }
        var_r5->f38->f4 = var_r5;
        return;
    }
    for (var_r6 = 0; var_r5 != NULL; var_r6++) {
        if (arg1 == 0) {
            arg0->fF0 = var_r6;
            var_r5->f38->f4 = var_r5;
            break;
        }
        var_r5 = var_r5->fEC;
        arg1--;
    }
    if (var_r5 == NULL) {
        arg0->fF0 = 0;
        temp_r4 = arg0->fE4;
        temp_r4->f38->f4 = temp_r4;
    }
}

void GnkDebugMenu_Input(GnkDebugMenuBase *arg0) {
 void GnkDebugMenu_Activate(struct Obj803E71D0V *);
 void GnkDebugMenu_SelectItem(GnkDebugMenuBase *,s32);
 Obj803E71D0_f38 *p = arg0->f38;
 if(p->f8==arg0) {
 s32 flags;
 Obj803E70F0_f38_f28 *q =p->f28;
 flags=q->f64;
 if(flags&1) { GnkDebugMenu_SelectItem(arg0,arg0->fF0-1); return; }
 if(flags&2) { GnkDebugMenu_SelectItem(arg0,arg0->fF0+1); return; }
 if(((u64)q->f54&0x200020) && arg0->f34) {
 GnkDebugMenuBase *parent=arg0->fE0;
 GnkDebugMenu_SelectItem(parent,parent->fF0);
 GnkDebugMenu_Activate((struct Obj803E71D0V *)parent);
 }
 } else if(((u64)p->f28->f54&0x100010) && arg0->f34) {
 GnkDebugMenu_SelectItem(arg0,0);
 GnkDebugMenu_Activate((struct Obj803E71D0V *)arg0);
 }
}

s32 GnkDebugMenuBase_Slot44(void) {
    return 0;
}

void GnkDebugMenuBase_SetValue(GnkDebugMenuBase *arg0, T_fn_80063C2C_arg1 *arg1) {
    arg0->fBC = (s32) arg1->f0;
    arg0->fC0 = (s32) arg1->f4;
}

#pragma pack(push, 4)
typedef struct T_fn_80063C40_arg0_6 {
    u8 pad0[0xBC];
    u64 fBC;
} T_fn_80063C40_arg0_6;
#pragma pack(pop)
u64 GnkDebugMenuBase_GetValue(T_fn_80063C40_arg0_6 *arg0) {
    return arg0->fBC;
}

void *GnkDebugMenu_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkDebugMenuBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void * GnkDebugMenuBase_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4);

M2C_UNK GnkDebugMenuBase_DrawName(void *arg0);

void GnkDebugMenuBase_PrintLine(void *arg0, const char *arg1);

void GnkDebugMenuBase_Kill(void *arg0);

void GnkDebugMenuBase_CalcNameWidth(void *arg0);

s32 fn_80064378(void *arg0);

void fn_800643CC(void *arg0);

/* .data 0x803E70F0-0x803E7140 */
void *GnkDebugMenu_vtbl[20] = {
    0, 0, &GnkDebugMenu_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnkDebugMenu_Phase2Pre, &IzTask_Phase2Post, &GnkDebugMenu_Phase3Pre,
    &GnkDebugMenu_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenu_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuBase_SetValue, &GnkDebugMenuBase_Slot44, &GnkDebugMenu_OnActivate, 0
};

/* .rodata 0x803B7D60-0x803B7D70 */
__declspec(section ".rodata") Str803B7D60 lbl_803B7D60 = {
    "",
    "----------",
    ">"
};

} /* extern "C" */
