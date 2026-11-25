/* Functions from 0x8019F928 to 0x8019FD04, a part of text_8019E8AC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgFadeEntry: one fade layer: progress f0 at speed f4 from colour f8 to fC; f10 is the colour drawn */
typedef struct SlgFadeEntry {
    f32 f0;
    f32 f4;
    s32 f8;
    u32 fC;
    u32 f10;
} SlgFadeEntry;
/* SlgFade: vtable SlgFade_vtbl (auto/text_8019F928.c); ctor/dtor SlgFade_ctor; alloc size 0x84; base GnkTask */
typedef struct SlgFade {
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
    struct SlgFadeEntry f34[4]; /* the four fade layers (SlgFade_Start's arg1) */
} SlgFade;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_805709A0_f120 T_lbl_805709A0_f120;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8019F978_arg0 T_fn_8019F978_arg0;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    u8 p2C[0xF4]; \
    struct T_lbl_805709A0_f120 *f120;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_805709A0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    u8 p44[0x8]; \
    s8 f4C;
struct T_lbl_805709A0_f120 { T_lbl_805709A0_f120_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8019F978_arg0_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_8019F978_arg0 { T_fn_8019F978_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */

extern void *gSlgMain;

M2C_UNK HyEnv_CommitAttr();

typedef struct DrawVtx { f32 x, y, z; u32 color; } DrawVtx;
typedef struct DrawQuad { DrawVtx vtx[4]; } DrawQuad;

M2C_UNK IzTask_Phase1Pre();

void IzMemSet(void *, s32, s32);

s32 HyEnv_GetMatrix(s32);
M2C_UNK IzMtx_Identity(s32);

extern s32 gHyCurrentEnv;


M2C_UNK HyEnv_PushMatrix(s32);
M2C_UNK HyEnv_PopMatrix(s32);

void SlgFade_Kill(T_fn_8019F978_arg0 *arg0);
void SlgFade_Phase2Pre(SlgFade *arg0);
void SlgFade_Phase3Pre(SlgFade *p);
void SlgFade_Phase4Pre(SlgFade *arg0);
void * SlgFade_dtor(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();

extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
  /* 0x80406178 size 0x10 */
void *SlgFade_vtbl[14] = {
    0, 0, &SlgFade_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgFade_Phase2Pre, &IzTask_Phase2Post, &SlgFade_Phase3Pre,
    &IzTask_Phase3Post, &SlgFade_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgFade_Kill
};  /* 0x80406188 size 0x38 */

void *SlgFade_ctor(SlgFade *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void IzMemSet(void *, s32, s32);

    extern SlgFade *gSlgFade;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = SlgFade_vtbl;
    gSlgFade = arg0;
    IzMemSet(arg0->f34, 0, 0x50);
    return arg0;
}

void SlgFade_Kill(T_fn_8019F978_arg0 *arg0) {
    extern SlgFade *gSlgFade;
    gSlgFade = 0;
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

void SlgFade_Phase2Pre(SlgFade *arg0) {
#ifdef TARGET_PC
    u32 IzColor_Lerp(s32, u32, f32);
#else
    u32 IzColor_Lerp(f32, s32, u32);
#endif
    SlgFadeEntry *p;
    s32 i;

    p = arg0->f34;
    for (i = 0; i < 4; i++) {
        if (p->fC != p->f10) {
#ifdef TARGET_PC
            p->f10 = IzColor_Lerp(p->f8, p->fC, p->f0);
#else
            p->f10 = IzColor_Lerp(p->f0, p->f8, p->fC);
#endif
        }
        p++;
    }
}

static inline void DrawFade8019F9F4(u32 color, s32 i, f32 z)
{
  M2C_UNK GnkEnvSelect(s32);
  M2C_UNK GnuGetScreenRect(void *, s32);
  void HyDrawColorStripProj(void *, s32, s32);
  M2C_UNK HyEnv_PushMatrix(s32);
  M2C_UNK HyEnv_GetMatrix(s32);
  M2C_UNK HyEnv_PopMatrix(s32);
#ifdef TARGET_PC
  M2C_UNK IzMtx_Identity(s32);
#else
  M2C_UNK IzMtx_Identity();
#endif
  extern s32 gHyCurrentEnv;
  DrawQuad v;
  f32 rect[4];
  f32 right, bottom, top, left;
  T_lbl_805709A0 *ctx;
  s32 mode;
  u32 old;
  u32 limit = 65536;
  GnkEnvSelect(i);
  ctx = (void *) gHyCurrentEnv;
  GnuGetScreenRect(rect, ctx->f28);
  top = rect[1];
  left = rect[0];
  bottom = rect[3];
  right = rect[2];
  v.vtx[0].x = left;
  v.vtx[0].y = top;
  v.vtx[0].z = z;
  v.vtx[0].color = color;
  v.vtx[1].x = left;
  v.vtx[1].y = bottom;
  v.vtx[1].z = z;
  v.vtx[1].color = color;
  v.vtx[2].x = right;
  v.vtx[2].y = top;
  v.vtx[2].z = z;
  v.vtx[2].color = color;
  v.vtx[3].x = right;
  v.vtx[3].y = bottom;
  v.vtx[3].z = z;
  v.vtx[3].color = color;
  old = (ctx->f120)->f42;
  if (old != 65535)
  {
    HyEnv_CommitAttr((s32) ctx);
    (ctx->f120)->f42 = limit - 1;
  }
  mode = (ctx->f120)->f4C;
  if (mode != 3)
  {
    HyEnv_CommitAttr((s32) ctx);
    (ctx->f120)->f4C = 3;
  }
  HyEnv_PushMatrix(gHyCurrentEnv);
#ifdef TARGET_PC
  IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = the matrix HyEnv_GetMatrix returned */
#else
  HyEnv_GetMatrix(gHyCurrentEnv);
  IzMtx_Identity();
#endif
  HyDrawColorStripProj(&v, 4, 1);
  HyEnv_PopMatrix(gHyCurrentEnv);
  if (mode != 3)
  {
    HyEnv_CommitAttr((s32) ctx);
    (ctx->f120)->f4C = mode;
  }
  if (old != 65535)
  {
    HyEnv_CommitAttr((s32) ctx);
    (ctx->f120)->f42 = old & (limit - 1);
  }
}

void SlgFade_Phase3Pre(SlgFade *p)
{
  M2C_UNK GnkEnvPush();
  M2C_UNK GnkEnvPop();

  f32 z;
  s32 i;
  GnkEnvPush();
  z = -1.0f;
  for (i = 0; i < 4; i++, p = (SlgFade *)&p->f14)
  {
    u32 color = p->f34[0].f10;
    if (color >> 24)
    {
      DrawFade8019F9F4(color, i, z);
    }
  }
  GnkEnvPop();
}

M2C_UNK GnkEnvSelect(M2C_UNK);

/* ---- functions from auto/text_8019FB7C.c (same original file: merged) ---- */

void SlgFade_Phase4Pre(SlgFade *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;

    SlgFadeEntry *e = arg0->f34;
    s32 i;
    f32 v;
    f32 var_f3;

    for (i = 0; i < 4; e++, i++) {
        var_f3 = ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000)
                     ? 0.0f : gSlgRoot->f50;
        v = e->f4 * var_f3 + e->f0;
        e->f0 = v;
        if (v > 1.0f) {
            e->f0 = 1.0f;
            e->f4 = 0.0f;
            e->f10 = e->fC;
        }
    }
}

void SlgFade_Start(s32 arg0, s32 arg1, f32 farg0) {
    extern SlgFade *gSlgFade;

    SlgFadeEntry *p;

    if (gSlgFade != 0) {
        p = &gSlgFade->f34[arg1];
        if (farg0 <= 0.00100000005f) {
            p->f0 = 1.0f;
            p->f4 = 0.0f;
            p->f8 = arg0;
            p->fC = arg0;
            p->f10 = arg0;
            return;
        }
        p->f0 = 0.0f;
        p->f4 = 1.0f / farg0;
        p->f8 = p->f10;
        p->fC = arg0;
    }
}

void *SlgFade_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

SlgFade *gSlgFade = 0;
