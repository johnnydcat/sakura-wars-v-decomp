/* Functions from 0x80386300 to 0x803866D0, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056D580 T_lbl_8056D580;
typedef struct T_fn_80386300_p T_fn_80386300_p;
#define T_lbl_8056D580_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    s16 f6; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    s32 f2C; \
    u8 p30[0x30];
struct T_lbl_8056D580 { T_lbl_8056D580_MEMBERS };
#define T_fn_80386300_p_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u8 p6[0x2]; \
    u16 f8; \
    u8 pA[0x6]; \
    u16 f10; \
    u8 p12[0x6]; \
    u8 f18; \
    u8 f19; \
    u8 f1A[12][2]; /* sample pattern */ \
    u8 f32[7]; /* vertical filter */
struct T_fn_80386300_p { T_fn_80386300_p_MEMBERS };

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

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

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;

extern Color4f gIzGxCopyClearColor;

u8 HyTexCapture_vtbl[];

#pragma push

#pragma pop

void IzGxInitRenderMode(void) {
u32 VIGetTvFormat(void);
M2C_UNK __cvt_fp2unsigned();
void GXSetDispCopySrc(s32,u16,u16,u16);
void GXSetDispCopyDst(u32,u32);
void GXSetDispCopyYScale(f32);
void GXSetCopyFilter(u8,void*,s32,void*);
void GXSetBlendMode(s32,s32,s32,s32);
void GXSetColorUpdate(s32);
void GXSetZMode(s32,s32,s32);
void GXSetPixelFmt(s32,s32);
void GXSetFieldMode(u8,s32);
M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetScissor(s32,s32,s32,s32);
void *IzVideo_GetRenderMode(void);
f32 IzVideo_GetFbWidth(void);
f32 IzVideo_GetFbHeight(void);
extern f32 lbl_8056FAD0;
extern f32 gIzGxPalOffsetY;

f32 height,x,y;
T_fn_80386300_p *p;
s32 h,w;
p=IzVideo_GetRenderMode();
x=0.0f;
y=lbl_8056FAD0;
if(VIGetTvFormat()==1) {x=gIzGxPalOffsetY; y=448.0f;}
if(!p->f18){
height=IzVideo_GetFbHeight();
GXSetViewport(0.0f,gIzGxPalOffsetY,IzVideo_GetFbWidth(),height,0.0f,1.0f);
GXSetScissor(0,__cvt_fp2unsigned(gIzGxPalOffsetY),__cvt_fp2unsigned(IzVideo_GetFbWidth()),__cvt_fp2unsigned(IzVideo_GetFbHeight()));
}
GXSetDispCopySrc(0,(u16)x,p->f4,(u16)y);
GXSetDispCopyDst(p->f4,p->f8);
GXSetDispCopyYScale((f32)p->f8/y);
GXSetCopyFilter(p->f19,p->f1A,1,p->f32);
if(p->f19)GXSetPixelFmt(2,0);else GXSetPixelFmt(1,0);
if(p->f8<p->f10)GXSetFieldMode(p->f18,1);else GXSetFieldMode(p->f18,0);
GXSetBlendMode(1,4,5,0);GXSetZMode(1,3,1);GXSetColorUpdate(1);
}

void IzGxSetCopyClear(const Color4f *arg0) {
    void GXSetCopyClear(Color4b, s32);
    Color4b sp8;
    Color4b spC;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;

    temp_f7 = arg0->r;
    temp_f6 = arg0->g;
    temp_f5 = arg0->b;
    temp_f4 = arg0->a;
    gIzGxCopyClearColor.r = temp_f7;
    gIzGxCopyClearColor.g = temp_f6;
    gIzGxCopyClearColor.b = temp_f5;
    gIzGxCopyClearColor.a = temp_f4;
    spC.a = 255.0f * temp_f4;
    spC.r = 255.0f * temp_f7;
    spC.g = 255.0f * temp_f6;
    spC.b = 255.0f * temp_f5;
    sp8 = spC;
    GXSetCopyClear(sp8, 0xFFFFFF);
}

void IzGxGetCopyClear(Color4f *arg0) {
    *arg0 = gIzGxCopyClearColor;
}

void IzGxCopyEfbToTexture(void) {
    extern s32 gIzVideo[];
    extern T_lbl_8056D580 lbl_8056D580;
    extern void *lbl_8056D570[];
    extern f32 gIzGxPalOffsetY;
    f32 IzVideo_GetFbWidth(void);
    f32 IzVideo_GetFbHeight(void);
    M2C_UNK GXSetTexCopySrc(s32, u16, u16, u16);
    M2C_UNK GXSetTexCopyDst(u16, u16, s32, s32);
    M2C_UNK GXCopyTex(s32, s32);
    M2C_UNK GXPixModeSync(void);
    M2C_UNK IzStdMemZero(void *, s32);
    s32 width;
    s32 height;
    s32 a;
    s32 b;

    width = IzVideo_GetFbWidth();
    height = IzVideo_GetFbHeight();
    a = gIzVideo[2];
    b = gIzVideo[5];
    GXSetTexCopySrc(0, gIzGxPalOffsetY, width, height);
    GXSetTexCopyDst(width, height, a, 0);
    GXCopyTex(b, 1);
    GXPixModeSync();
    IzStdMemZero(((u8 *)&lbl_8056D580), 0x5C);
    IzStdMemZero(lbl_8056D570, 0x10);
    lbl_8056D580.f4 = width;
    lbl_8056D580.f6 = height;
    lbl_8056D580.f14 = gIzVideo[2];
    lbl_8056D580.f2C = gIzVideo[5];
    lbl_8056D570[0] = ((u8 *)&lbl_8056D580);
}

/* ---- was auto/text_8038669C.c ---- */

void IzGxCalcPalOffset(void)
{
  f32 IzVideo_GetFbHeight();
  extern f32 lbl_8056FAD0;
  float new_var;
  extern f32 gIzGxPalOffsetY;
  
  new_var = lbl_8056FAD0 - IzVideo_GetFbHeight();
  gIzGxPalOffsetY = new_var / 2.0f;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31EC)(void) = (void (*)(void))IzGxCalcPalOffset;

f32 gIzGxPalOffsetY = 0;  /* 0x80570AC8 */

f32 lbl_8056FAD0 = 480.0f;  /* 0x8056FAD0 size 0x8 */

void *lbl_8056D570[4] = {0};  /* 0x8056D570 */
T_lbl_8056D580 lbl_8056D580 = {0};  /* 0x8056D580 */
Color4f gIzGxCopyClearColor = {0};  /* 0x8056D5E0 */
