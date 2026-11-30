/* Functions from 0x80399D0C to 0x8039AA1C, a part of text_80395B64.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
#include "revolution/gx_wgpipe.h"
#endif
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056DF70 T_lbl_8056DF70;
typedef struct T_lbl_8056E500 T_lbl_8056E500;
#define T_lbl_8056DF70_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    u8 p24[0x4]; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x38]; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74;
struct T_lbl_8056DF70 { T_lbl_8056DF70_MEMBERS };
#define T_lbl_8056E500_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC;
struct T_lbl_8056E500 { T_lbl_8056E500_MEMBERS };

extern s32 lbl_8056E020[];

extern T_lbl_8056E500 lbl_8056E500;

typedef void *const *ObjRef;

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;
/* .rodata 0x803DB790-0x803DB7D0, in ROM order */

const Color4f lbl_803DB790 = {0.0f, 0.0f, 0.0f, 1.0f};
const f32 lbl_803DB7A0[3][4] = { { 1.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 1.0f, 0.0f } }; /* identity Mtx, used by other files */

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;

void IzModel_DrawStatic(s32 arg0);

M2C_UNK IzModel_DrawMotion(ObjRef arg0, ObjRef arg1, f32 farg0);

void IzModel_DrawStaticMtx(void * const *arg0, s32 arg1, s32 arg2);

void IzModel_DrawMotionBlend(ObjRef arg0, ObjRef arg1, ObjRef arg2, f32 farg0, f32 farg1, f32 farg2);

M2C_UNK IzModel_DrawPose(void *arg0, void *arg1);

s32 HyIsRenderPass(s32 arg0);

s32 IzScreenFx_GetBuffer(void);

void IzGetViewport(void *arg0);

/* This file's own data (.bss 0x8056DF70, .sdata 0x8056FBD0, .sbss 0x80570B98) */
T_lbl_8056DF70 gIzScreenFx;
u8 gIzScreenFxTexObj[0x20];
s32 lbl_8056FBD0 = 3;
static s32 lbl_80570B98 = 0;
static s32 lbl_80570B9C = 0;
#ifdef TARGET_PC
/* PC ("Lighting: Corrected", the PS2's glare of mode 0; the port's swv/gfx.h): the stencil volume (HyEnv_AddStencilVolume)
   uses the EFB alpha as its stencil: IzScreenFx_Begin clears it to 0. The PS2 build saves the frame alpha before this
   effect and copies it back after it (a GS dump of battle 2008: alpha-only copies frame -> spare byte of the Z buffer
   and back around the effect), so the frame alpha the glare reads afterwards is the scene's. The Wii build has no use
   for the alpha afterwards and does neither; with the frame alpha recorded for the glare, the cleared alpha made the
   whole picture a glow source. Here: the alpha is saved into an EFB copy at IzScreenFx_Begin and written back at
   IzScreenFx_EndMask (colour unchanged), only while the frame alpha is recorded. */
int swv_gfx_ps2_glare_active(void);
void swv_gfx_ps2_copy_alpha(void);
void swv_gfx_ps2_fba(int fba);
static u8 sPcPs2AlphaSave[640 * 528 * 4] __attribute__((aligned(32)));
static u8 sPcPs2AlphaTexObj[0x20] __attribute__((aligned(32)));
static s32 sPcPs2AlphaSaved = 0;
static u16 sPcPs2AlphaW, sPcPs2AlphaH;
static void IzScreenFx_PcPs2SaveAlpha(void);
static void IzScreenFx_PcPs2RestoreAlpha(void);
#endif

void fn_80399D0C(const f32 *arg0) {
    void IzMtx_MultVecRot();
    void fn_8039B90C();
    extern T_lbl_8056DF70 gIzScreenFx;
    extern u8 gIzViewMtx[48];
    f32 q[4];

    gIzScreenFx.f68 = arg0[0];
    gIzScreenFx.f6C = arg0[1];
    gIzScreenFx.f70 = arg0[2];
    gIzScreenFx.f74 = arg0[3];
    IzMtx_MultVecRot(q, gIzViewMtx, arg0);
    fn_8039B90C(q);
    gIzScreenFx.f68 = q[0];
    gIzScreenFx.f6C = q[1];
    gIzScreenFx.f70 = q[2];
    gIzScreenFx.f74 = q[3];
}

void IzScreenFx_SaveModelMtx(void) {
    extern T_lbl_8056DF70 gIzScreenFx;
    extern u8 gIzModelMtx[48];
    extern s32 lbl_8056FB10;
    struct Mat {
        s32 m[12];
    };

    lbl_8056FB10 = gIzScreenFx.fC;
    *(struct Mat *)(((u8 *)&gIzScreenFx) + 0x38) = *(struct Mat *)gIzModelMtx;
}

void IzScreenFx_RestoreModelMtx(void) {
    extern T_lbl_8056DF70 gIzScreenFx;
    extern u8 gIzModelMtx[48];
    extern s32 lbl_8056FB10;
    struct Mat {
        s32 m[12];
    };

    *(struct Mat *)gIzModelMtx = *(struct Mat *)(((u8 *)&gIzScreenFx) + 0x38);
    lbl_8056FB10 = -1;
}

M2C_UNK IzScreenFx_DrawStatic(s32 arg0) {
    void IzScreenFx_SaveModelMtx(void);
    void IzScreenFx_RestoreModelMtx(void);
    void IzModel_DrawStatic(s32);

    IzScreenFx_SaveModelMtx();
    IzModel_DrawStatic(arg0);
    IzScreenFx_RestoreModelMtx();
}

void IzScreenFx_DrawStaticMtx(void *arg0, s32 arg1, s32 arg2) {
    void IzScreenFx_SaveModelMtx(void);
    void IzScreenFx_RestoreModelMtx(void);
    void IzModel_DrawStaticMtx();

    IzScreenFx_SaveModelMtx();
    IzModel_DrawStaticMtx(arg0, arg1, arg2);
    IzScreenFx_RestoreModelMtx();
}

void IzScreenFx_DrawMotion(void *arg0, void *arg1, f32 farg0) {
    void IzScreenFx_SaveModelMtx(void);
    void IzScreenFx_RestoreModelMtx(void);
    M2C_UNK IzModel_DrawMotion(ObjRef, ObjRef, f32);

    IzScreenFx_SaveModelMtx();
    IzModel_DrawMotion(arg0, arg1, farg0);
    IzScreenFx_RestoreModelMtx();
}

void IzScreenFx_DrawMotionBlend(void *arg0, void *arg1, void *arg2, f32 farg0, f32 farg1, f32 farg2) {
    void IzScreenFx_SaveModelMtx(void);
    void IzScreenFx_RestoreModelMtx(void);

    IzScreenFx_SaveModelMtx();
    IzModel_DrawMotionBlend(arg0, arg1, arg2, farg0, farg1, farg2);
    IzScreenFx_RestoreModelMtx();
}

s32 IzScreenFx_DrawPose(void *arg0, void *arg1) {
    void IzScreenFx_SaveModelMtx(void);
    void IzScreenFx_RestoreModelMtx(void);
    M2C_UNK IzModel_DrawPose(void *, void *);
    s32 temp_r31;

    IzScreenFx_SaveModelMtx();
    temp_r31 = IzModel_DrawPose(arg0, arg1);
    IzScreenFx_RestoreModelMtx();
    return temp_r31;
}

static inline void Pos3f_8039A08C(f32 x, f32 y, f32 z) {
#ifdef TARGET_PC
    SWV_WGP_F32(x);
    SWV_WGP_F32(y);
    SWV_WGP_F32(z);
}
static inline void Tex2f_8039A08C(f32 s, f32 t) {
    SWV_WGP_F32(s);
    SWV_WGP_F32(t);
#else
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = z;
}
static inline void Tex2f_8039A08C(f32 s, f32 t) {
    *(volatile f32 *)0xCC008000 = s;
    *(volatile f32 *)0xCC008000 = t;
#endif
}
/* (f32)v + *ofs: the int-to-float conversion temp is released when the inline returns */
static inline f32 AddOfs_8039A08C(s32 v, const f32 *ofs) { return (f32)v + *ofs; }

void IzScreenFx_DrawQuad(s32 color) {
M2C_UNK GXSetNumTexGens(u8); M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetNumTevStages(u8);
M2C_UNK GXSetTexCoordGen2(s32,s32,s32,s32,s32,s32);
M2C_UNK PSMTXIdentity();

M2C_UNK GXSetCullMode(s32); M2C_UNK GXSetChanCtrl();
M2C_UNK GXSetBlendMode(s32,s32,s32,s32); M2C_UNK GXLoadTexObj(u8*,M2C_UNK);
M2C_UNK GXSetTevColorIn(s32,s32,s32,s32,s32); M2C_UNK GXSetTevAlphaIn(s32,s32,s32,s32,s32);
M2C_UNK GXSetTevColorOp(s32,s32,s32,s32,s32,s32); M2C_UNK GXSetTevAlphaOp(s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetTevSwapMode(s32,s32,s32); M2C_UNK GXSetTevOrder(s32,s32,s32,s32);

void GXSetColorUpdate(s32); void GXSetAlphaUpdate(s32); void GXSetZMode(s32,s32,s32);
void GXSetChanMatColor(s32,Color4b);
M2C_UNK C_MTXOrtho(u8*,f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetProjection(u8*,s32);
#ifdef TARGET_PC
void GXClearVtxDesc(void); void GXSetVtxAttrFmt(s32,s32,s32,s32,u8); void GXBegin(s32,s32,u16); /* SDK: GXAttr.h / GXGeometry.h (enums are int) */
void GXSetVtxDesc(s32,s32); void GXLoadPosMtxImm(const void *,u32); void GXSetCurrentMtx(u32); /* SDK: GXAttr.h / GXTransform.h */
#endif
extern u8 gIzScreenFxTexObj[];
extern s32 lbl_8056FBD0;
/* Only this function references these six objects (DOL scan: no other r13-relative access, never written, address
   never stored): they are function-local statics - the FIFO stores carry no dependence on their loads. */
static s32 lbl_8056FBD4=640,lbl_8056FBD8=480,lbl_8056FBDC=640,lbl_8056FBE0=480;
static f32 lbl_80570BA0,lbl_80570BA4;
u8 projection[64],matrix[48];
Color4f *arg0=(Color4f*)color;
Color4f c;
Color4b packed,passed;
f32 a,pw,ph;
s32 width,height;
f32 x,y;
GXSetCullMode(0);GXSetColorUpdate(1);GXSetAlphaUpdate(0);GXSetZMode(0,lbl_8056FBD0,0);
GXSetNumTexGens(1);GXSetNumChans(1);GXSetNumTevStages(1);
GXSetChanCtrl(4,0,0,0,0,0,2);GXSetTevSwapMode(0,0,0);GXSetTevOrder(0,0,0,4);
GXSetTexCoordGen2(0,1,4,0x3C,0,0x7D);GXLoadTexObj(gIzScreenFxTexObj,0);
GXSetTevColorIn(0,8,15,10,15);GXSetTevColorOp(0,8,0,0,1,0);
GXSetTevAlphaIn(0,6,7,6,5);GXSetTevAlphaOp(0,0,0,0,1,0);GXSetBlendMode(1,0,3,5);
c=*arg0;
a=1.0f-arg0->a;
c.r=1.0f-arg0->r;c.r*=a;
c.g=1.0f-arg0->g;c.g*=a;
c.b=1.0f-arg0->b;c.b*=a;
c.a=1.0f;
packed.r=255.0f*c.r;packed.g=255.0f*c.g;packed.b=255.0f*c.b;packed.a=255.0f*c.a;
passed=packed;GXSetChanMatColor(4,passed);
pw=(f32)lbl_8056FBD4;ph=(f32)lbl_8056FBD8;
C_MTXOrtho(projection,0.0f,ph,0.0f,pw,0.0f,-16777215.0f);
GXSetProjection(projection,1);GXClearVtxDesc();GXSetVtxDesc(9,1);GXSetVtxDesc(13,1);
GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxAttrFmt(0,13,1,4,0);PSMTXIdentity(matrix);GXLoadPosMtxImm(matrix,0);GXSetCurrentMtx(0);
GXBegin(0x80,0,4);
width=lbl_8056FBDC; x=lbl_80570BA0; y=lbl_80570BA4;
Pos3f_8039A08C(x,y,1.0f);Tex2f_8039A08C(0.0f,0.0f);
height=lbl_8056FBE0;
Pos3f_8039A08C(AddOfs_8039A08C(width,&lbl_80570BA0),y,1.0f);Tex2f_8039A08C(1.0f,0.0f);
Pos3f_8039A08C((f32)width+*(const f32*)&lbl_80570BA0,AddOfs_8039A08C(height,&lbl_80570BA4),1.0f);Tex2f_8039A08C(1.0f,1.0f);
Pos3f_8039A08C(x,(f32)height+*(const f32*)&lbl_80570BA4,1.0f);Tex2f_8039A08C(0.0f,1.0f);
GXSetColorUpdate(1);GXSetAlphaUpdate(1);GXSetZMode(1,lbl_8056FBD0,1);
}
u8 lbl_80570BA8;

void IzScreenFx_CopyEfb(s32 arg0,s32 arg1,s32 arg2) {
s32 __cvt_fp2unsigned();
M2C_UNK GXPixModeSync(void);
M2C_UNK GXSetTexCopySrc(u16,u16,u16,u16);
M2C_UNK GXSetTexCopyDst(u16,u16,s32,s32);
M2C_UNK GXCopyTex(s32,u8);
M2C_UNK GXInitTexObj(u8*,s32,u16,u16,s32,M2C_UNK,M2C_UNK,M2C_UNK);
M2C_UNK GXInitTexObjLOD(u8*,M2C_UNK,M2C_UNK,f32,f32,f32,M2C_UNK,M2C_UNK,M2C_UNK);
void GXSetColorUpdate(s32);
void GXSetAlphaUpdate(s32);
void GXSetZMode(s32,s32,s32);
M2C_UNK IzGxSetCopyClear();
extern T_lbl_8056DF70 gIzScreenFx;
extern u8 gIzScreenFxTexObj[];
extern s32 lbl_80570B98;
extern s32 lbl_80570B9C;
extern s32 lbl_8056FBD0;

f32 v[6];
Color4f c;
if(!lbl_80570B98) {
lbl_80570B98=1;
IzGetViewport(v);
GXSetTexCopySrc((u16)v[0],(u16)v[1],(u16)v[2],(u16)v[3]);
GXSetTexCopyDst((u16)v[2],(u16)v[3],0x27,0);
gIzScreenFx.f28=__cvt_fp2unsigned(v[2]);
gIzScreenFx.f2C=__cvt_fp2unsigned(v[3]);
c=lbl_803DB790;
IzGxSetCopyClear(&c);
if(gIzScreenFx.f10) {
GXSetColorUpdate(0); GXSetAlphaUpdate(0); GXSetZMode(0,lbl_8056FBD0,0);
} else {
GXSetColorUpdate(0); GXSetAlphaUpdate(1); GXSetZMode(0,lbl_8056FBD0,0);
}
GXCopyTex(lbl_80570B9C,1);
GXPixModeSync();
GXInitTexObj(gIzScreenFxTexObj,lbl_80570B9C,(u16)gIzScreenFx.f28,(u16)gIzScreenFx.f2C,1,0,0,0);
GXInitTexObjLOD(gIzScreenFxTexObj,1,1,0.0f,0.0f,0.0f,0,0,0);
}
}

void IzScreenFx_Begin(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK __cvt_fp2unsigned();
    void GXSetColorUpdate(s32);
    void GXSetAlphaUpdate(s32);
    void GXSetZMode(s32, s32, s32);
    void GXSetAlphaCompare(s32, s32, s32, s32, s32);
    void GXSetZCompLoc(s32);
    M2C_UNK IzGx_ClearEfb();
    M2C_UNK IzGxSetCopyClear();
    extern T_lbl_8056DF70 gIzScreenFx;
    extern T_lbl_8056E500 lbl_8056E500;
    extern s32 lbl_8056FBD0;
    extern s32 lbl_80570B98;
    extern s32 lbl_80570B9C;
    extern u8 lbl_80570BA8;
    s32 t[4];

    gIzScreenFx.fC = arg4;
    if (HyIsRenderPass(arg4) != 0) {
        lbl_80570B9C = IzScreenFx_GetBuffer();
        lbl_80570B98 = 0;
        gIzScreenFx.f0 = arg0;
        gIzScreenFx.f4 = arg1;
        gIzScreenFx.f8 = arg2;
        gIzScreenFx.fC = arg4;
        gIzScreenFx.f10 = arg3;
        gIzScreenFx.f28 = __cvt_fp2unsigned(lbl_8056E500.f8);
        gIzScreenFx.f2C = __cvt_fp2unsigned(lbl_8056E500.fC);
        t[0] = 0;
        t[1] = 0;
        t[2] = 0;
        t[3] = 0;
#ifdef TARGET_PC
        IzScreenFx_PcPs2SaveAlpha();
#endif
        IzGxSetCopyClear(t);
        IzGx_ClearEfb(gIzScreenFx.fC);
        GXSetColorUpdate(lbl_80570BA8);
        GXSetAlphaUpdate(1);
        GXSetZMode(1, lbl_8056FBD0, 0);
        GXSetAlphaCompare(7, 0, 0, 7, 0);
        GXSetZCompLoc(1);
    }
}

void IzScreenFx_End(void) {
    s32 HyIsRenderPass(s32);
    void IzScreenFx_CopyEfb(s32, s32, s32);
    M2C_UNK GXSetBlendMode(s32, s32, s32, s32);
    void GXSetColorUpdate(s32);
    void GXSetAlphaUpdate(s32);
    void GXSetZMode(s32, s32, s32);
    extern T_lbl_8056DF70 gIzScreenFx;
    extern s32 lbl_8056FBD0;

    if (HyIsRenderPass(gIzScreenFx.fC) != 0) {
        IzScreenFx_CopyEfb(0, gIzScreenFx.f20, gIzScreenFx.f14);
        GXSetBlendMode(0, 1, 0, 5);
        GXSetColorUpdate(1);
        GXSetAlphaUpdate(1);
        GXSetZMode(1, lbl_8056FBD0, 1);
    }
}

void IzScreenFx_BeginMask(void) {
    s32 HyIsRenderPass(s32);
    void GXSetColorUpdate(s32);
    void GXSetAlphaUpdate(s32);
    void GXSetZMode(s32, s32, s32);
    extern T_lbl_8056DF70 gIzScreenFx;
    extern s32 lbl_8056E020[];
    extern s32 lbl_8056FBD0;

    if (HyIsRenderPass(gIzScreenFx.fC) != 0) {
        GXSetColorUpdate(1);
        GXSetAlphaUpdate(0);
        GXSetZMode(1, lbl_8056FBD0, 0);
        lbl_8056E020[0x58 / 4] = 1;
        lbl_8056E020[0x5C / 4] = 1;
    }
}

void IzScreenFx_EndMask(void) {
    s32 HyIsRenderPass(s32);
    M2C_UNK GXSetCullMode(s32);
    void GXSetColorUpdate(s32);
    void GXSetAlphaUpdate(s32);
    void GXSetZMode(s32, s32, s32);
    extern T_lbl_8056DF70 gIzScreenFx;
    extern s32 lbl_8056E020[];
    extern s32 lbl_8056FBD0;

    if (HyIsRenderPass(gIzScreenFx.fC) != 0) {
        GXSetCullMode(0);
        GXSetColorUpdate(1);
        GXSetAlphaUpdate(1);
        GXSetZMode(1, lbl_8056FBD0, 1);
        lbl_8056E020[0x58 / 4] = 0;
        lbl_8056E020[0x5C / 4] = 0;
#ifdef TARGET_PC
        if (sPcPs2AlphaSaved) {
            IzScreenFx_PcPs2RestoreAlpha();
        }
#endif
    }
}

s32 IzScreenFx_SetupTevStage(s32 arg0, s32 arg1) {
    M2C_UNK GXSetTexCoordGen2(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXLoadTexObj(u8 *, M2C_UNK);
    M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 HyIsRenderPass(s32);
    extern T_lbl_8056DF70 gIzScreenFx;
    extern u8 gIzScreenFxTexObj[];
    static s32 lbl_8056FBE4 = 1; /* referenced only here (DOL scan); function-local static: its load floats above the prologue stores */
    if (lbl_8056FBE4 != 0 && HyIsRenderPass(gIzScreenFx.fC) != 0) {
        GXSetTevSwapMode(arg0, 0, 0);
        GXSetTevOrder(arg0, arg1, 7, 0xFF);
        GXSetTexCoordGen2(arg1, 0, 0, 0x30, 0, 0x7D);
        GXLoadTexObj(gIzScreenFxTexObj, 7);
        GXSetTevColorIn(arg0, 8, 0xF, 0, 0xF);
        GXSetTevColorOp(arg0, 8, 0, 0, 1, 0);
        GXSetTevAlphaIn(arg0, 4, 7, 0, 7);
        GXSetTevAlphaOp(arg0, 8, 0, 0, 1, 0);
        return 1;
    }
    return 0;
}

void IzScreenFx_DrawColor(s32 arg0) {
    s32 HyIsRenderPass(s32);
    void IzScreenFx_DrawQuad(s32);
    extern T_lbl_8056DF70 gIzScreenFx;

    if (HyIsRenderPass(gIzScreenFx.fC) != 0) {
        IzScreenFx_DrawQuad(arg0);
    }
}

void fn_8039AA14(void) {

}

void IzScreenFx_Exit(void) {
    fn_8039AA14();
}

void fn_8039B90C(s32 arg0);

void IzMtx_MultVecRot(f32 *arg0, f32 *arg1, f32 *arg2);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

#ifdef TARGET_PC
/* PC: IzScreenFx_PcPs2SaveAlpha / IzScreenFx_PcPs2RestoreAlpha (see sPcPs2AlphaSave above). The GX calls use the
   prototypes this file already declares (IzScreenFx_DrawQuad, IzScreenFx_CopyEfb, IzScreenFx_Begin). */
static void IzScreenFx_PcPs2SaveAlpha(void) {
    M2C_UNK GXPixModeSync(void);
    M2C_UNK GXSetTexCopySrc(u16, u16, u16, u16);
    M2C_UNK GXSetTexCopyDst(u16, u16, s32, s32);
    M2C_UNK GXCopyTex(s32, u8);
    f32 v[6];
    sPcPs2AlphaSaved = 0;
    if (!swv_gfx_ps2_glare_active()) {
        return;
    }
    IzGetViewport(v);
    if (v[2] < 1.0f || v[3] < 1.0f || v[2] * v[3] > 640.0f * 528.0f) {
        return;
    }
    sPcPs2AlphaW = (u16) v[2];
    sPcPs2AlphaH = (u16) v[3];
    GXSetTexCopySrc((u16) v[0], (u16) v[1], sPcPs2AlphaW, sPcPs2AlphaH);
    GXSetTexCopyDst(sPcPs2AlphaW, sPcPs2AlphaH, 6 /* GX_TF_RGBA8 */, 0);
    swv_gfx_ps2_copy_alpha(); /* this copy keeps the recorded frame alpha */
    GXCopyTex((s32) sPcPs2AlphaSave, 0);
    GXPixModeSync();
    sPcPs2AlphaSaved = 1;
}

static void IzScreenFx_PcPs2RestoreAlpha(void) {
    M2C_UNK GXSetNumTexGens(u8); M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetNumTevStages(u8);
    M2C_UNK GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
    M2C_UNK PSMTXIdentity();
    M2C_UNK GXSetCullMode(s32); M2C_UNK GXSetChanCtrl();
    M2C_UNK GXSetBlendMode(s32, s32, s32, s32); M2C_UNK GXLoadTexObj(u8 *, M2C_UNK);
    M2C_UNK GXSetTevColorIn(s32, s32, s32, s32, s32); M2C_UNK GXSetTevAlphaIn(s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevColorOp(s32, s32, s32, s32, s32, s32); M2C_UNK GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevSwapMode(s32, s32, s32); M2C_UNK GXSetTevOrder(s32, s32, s32, s32);
    void GXSetColorUpdate(s32); void GXSetAlphaUpdate(s32); void GXSetZMode(s32, s32, s32);
    void GXSetAlphaCompare(s32, s32, s32, s32, s32);
    M2C_UNK C_MTXOrtho(u8 *, f32, f32, f32, f32, f32, f32);
    M2C_UNK GXSetProjection(u8 *, s32);
    M2C_UNK GXInitTexObj(u8 *, s32, u16, u16, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXInitTexObjLOD(u8 *, M2C_UNK, M2C_UNK, f32, f32, f32, M2C_UNK, M2C_UNK, M2C_UNK);
    u8 projection[64], matrix[48];
    f32 w, h;
    sPcPs2AlphaSaved = 0;
    w = (f32) sPcPs2AlphaW;
    h = (f32) sPcPs2AlphaH;
    GXInitTexObj(sPcPs2AlphaTexObj, (s32) sPcPs2AlphaSave, sPcPs2AlphaW, sPcPs2AlphaH, 6 /* GX_TF_RGBA8 */, 0, 0, 0);
    GXInitTexObjLOD(sPcPs2AlphaTexObj, 0 /* GX_NEAR */, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    GXSetCullMode(0);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(1);
    GXSetZMode(0, lbl_8056FBD0, 0);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    GXSetNumTexGens(1);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXLoadTexObj(sPcPs2AlphaTexObj, 0);
    GXSetTevColorIn(0, 0xF, 0xF, 0xF, 8);  /* colour: the texel (blended away below) */
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 4);        /* alpha: the saved frame alpha */
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetBlendMode(1, 0, 1, 5);            /* colour: 0 x source + 1 x destination, unchanged */
    C_MTXOrtho(projection, 0.0f, h, 0.0f, w, 0.0f, -16777215.0f);
    GXSetProjection(projection, 1);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 13, 1, 4, 0);
    PSMTXIdentity(matrix);
    GXLoadPosMtxImm(matrix, 0);
    GXSetCurrentMtx(0);
    swv_gfx_ps2_fba(0); /* the frame alpha takes the source alpha (the port's PS2 frame alpha without FBA) */
    GXBegin(0x80, 0, 4);
    SWV_WGP_F32(0.0f); SWV_WGP_F32(0.0f); SWV_WGP_F32(1.0f); SWV_WGP_F32(0.0f); SWV_WGP_F32(0.0f);
    SWV_WGP_F32(w);    SWV_WGP_F32(0.0f); SWV_WGP_F32(1.0f); SWV_WGP_F32(1.0f); SWV_WGP_F32(0.0f);
    SWV_WGP_F32(w);    SWV_WGP_F32(h);    SWV_WGP_F32(1.0f); SWV_WGP_F32(1.0f); SWV_WGP_F32(1.0f);
    SWV_WGP_F32(0.0f); SWV_WGP_F32(h);    SWV_WGP_F32(1.0f); SWV_WGP_F32(0.0f); SWV_WGP_F32(1.0f);
    swv_gfx_ps2_fba(lbl_8056E020[0xA8 / 4]); /* back to the FBA of the current attribute (fn_8039D3AC) */
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(1);
    GXSetZMode(1, lbl_8056FBD0, 1);
}
#endif
