/* Functions from 0x80363E1C to 0x80366F68, a part of text_80361024.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HyBase.h"
#include "cls/HyTexUnit.h"
#ifdef TARGET_PC
/* PORT platform/gfx: the texel buffers of the font (ASCII atlas, glyph cache), so that their alpha edges can be
   drawn sharp above 640x480 (port setting "Text edges"); bytes 0 = the buffer is freed */
void swv_gfx_glyph_texture(const void *data, u32 bytes);
#endif
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439330_f3C Obj80439330_f3C;
typedef struct Obj80439330_f3C_f64 Obj80439330_f3C_f64;
typedef struct T_fn_80364104_arg0 T_fn_80364104_arg0;
typedef struct T_fn_80364164_arg0 T_fn_80364164_arg0;
typedef struct T_fn_80364CC4_temp T_fn_80364CC4_temp;
typedef struct T_fn_80365220_arg1 T_fn_80365220_arg1;
typedef struct T_fn_80365934_arg1 T_fn_80365934_arg1;
typedef struct T_fn_803650D4_self T_fn_803650D4_self;
typedef struct HyFont {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0xD80];
    s32 fD94;
    s32 fD98;
    s32 fD9C;
    union { s32 fDA0; u8 *fDA0_1; };
    union { s32 fDA4; u8 *fDA4_1; };
    s32 fDA8;
    union { s32 fDAC; u8 *fDAC_1; };
    s32 fDB0;
    union { u32 *fDB4; s32 fDB4_1; };
    union { s32 fDB8; u32 *fDB8_1; };
    union { s32 fDBC; u32 *fDBC_1; };
    s32 fDC0;
    s32 fDC4;
    s32 fDC8;
    s32 fDCC;
    union { s32 fDD0; u32 fDD0_1; };
    union { u32 fDD4; s32 fDD4_1; };
    s32 fDD8;
    union { u16 fDDC; s16 fDDC_1; };
    union { u16 fDDE; s16 fDDE_1; };
    union { u16 fDE0; s16 fDE0_1; };
    union { u16 fDE2; s16 fDE2_1; };
    union { u16 fDE4; s16 fDE4_1; };
    u16 fDE6;
    union { u16 fDE8; s16 fDE8_1; };
    u8 pDEA[0x4A];
    s32 fE34;
    s32 fE38;
    union { u8 *fE3C; void *fE3C_1; s32 fE3C_2; };
    union { s32 fE40; struct HyTexSurface *fE40_1; };
    union { s32 fE44; struct T_fn_80364CC4_temp *fE44_1; struct HyTexSurface *fE44_2; void *fE44_3; };
    union { s32 fE48; void *fE48_1; struct HyTexSurface *fE48_2; };
    union { void *fE4C; s32 fE4C_1; };
    union { void *fE50; s32 fE50_1; };
    s16 fE54;
    union { u16 fE56; s16 fE56_1; };
    f32 fE58;
    f32 fE5C;
} HyFont;
#define Obj80439330_f3C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x5C]; \
    struct Obj80439330_f3C_f64 *f64; \
    u8 p68[0x5C]; \
    u8 fC4[0x18];
struct Obj80439330_f3C { Obj80439330_f3C_MEMBERS };
#define Obj80439330_f3C_f64_MEMBERS \
    u8 p0[0x3C]; \
    u8 *f3C;
struct Obj80439330_f3C_f64 { Obj80439330_f3C_f64_MEMBERS };
#define T_fn_80364104_arg0_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    u8 *f10;
struct T_fn_80364104_arg0 { T_fn_80364104_arg0_MEMBERS };
#define T_fn_80364164_arg0_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    void *f10; \
    u8 p14[0xDA0]; \
    void *fDB4; \
    void *fDB8; \
    void *fDBC; \
    u8 pDC0[0x78]; \
    void *fE38; \
    void *fE3C; \
    void *fE40; \
    void *fE44; \
    void *fE48; \
    void *fE4C; \
    void *fE50;
struct T_fn_80364164_arg0 { T_fn_80364164_arg0_MEMBERS };
#define T_fn_80364CC4_temp_MEMBERS \
    u8 p0[0x3C]; \
    struct HyTexUnit *f3C;
struct T_fn_80364CC4_temp { T_fn_80364CC4_temp_MEMBERS };
#define T_fn_80365220_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_fn_80365220_arg1 { T_fn_80365220_arg1_MEMBERS };
#define T_fn_80365934_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80365934_arg1 { T_fn_80365934_arg1_MEMBERS };
#define T_fn_803650D4_self_MEMBERS \
    u8 p0[0xDA8]; \
    u8 *fDA8;
struct T_fn_803650D4_self { T_fn_803650D4_self_MEMBERS };
/* pointee structs (pointer analysis, s58) */


/* FontAtlas643B4_texture: what FontAtlas643B4.texture points to */
typedef struct FontAtlas643B4_texture { u8 p0[0x3C]; s32 f3C; } FontAtlas643B4_texture;
typedef struct FontAtlas643B4 {
    u8 p0[0xD98];
    s32 active;
    u8 *data;
    u8 pDA0[0x34];
    s32 mode;
    u32 unkDD8;
    u16 width;
    u16 height;
    u32 unkDE0;
    u16 atlasWidth;
    u8 pDE6[0x52];
    u8 *pixels;
    void *unkE3C;
    FontAtlas643B4_texture *texture;
    void *unkE44;
    s32 material;
    u8 *widths;
    f32 (*uv)[4];
    u16 atlasHeight;
    u16 padE56;
    f32 scaleX;
    f32 scaleY;
} FontAtlas643B4;

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_DelObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj();
#endif
};
struct Slot3Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Slot3Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Slot3Obj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Slot3Obj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Slot3Obj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Slot3Obj, 0x14, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
#endif
};

#pragma cplusplus reset

M2C_UNK GnkDelete(void *);

s32 GnkNew(s32);

s32 HyRoundUpPow2(s32 arg0);

void *HyFont_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3,T_fn_80365220_arg1 *arg4) {
    extern void *gHyFont;
    extern s32 gHyFontReady;
    s32 GnkNew(s32);
    void *HyFont_ctor(HyFont *, s32, s32, s32, s32, T_fn_80365220_arg1 *);
    HyFont *obj;

    if (gHyFont == NULL) {
        obj = PC_CAST(HyFont *) (void *)GnkNew(0xE60);
        if (obj != NULL) {
            obj = PC_CAST(HyFont *) HyFont_ctor(obj, arg0, arg1, arg2, arg3, arg4);
        }
        gHyFont = obj;
        if (obj->f4 & 0x20000000) {
            gHyFontReady = (s32)obj;
        }
    }
    return gHyFont;
}

#pragma cplusplus on
extern "C" void HyFont_Destroy(void) {
    extern void *gHyFont;
    extern s32 gHyFontReady;

    if (gHyFont != 0) {
        SWV_VDELETE((DelObj *)gHyFont);
        gHyFont = 0;
        gHyFontReady = 0;
    }
}
#pragma cplusplus reset

s32 HyFont_Get(void) {
    extern s32 gHyFontReady;
    return gHyFontReady;
}

s32 HyFont_Reload(void) {
    void HyFont_ReloadCacheTexture(HyFont *);
    void *obj;

    obj = (void *) HyFont_Get();
    if (obj == NULL) {
        return 0;
    }
    HyFont_ReloadCacheTexture(PC_CAST(HyFont *) obj);
    return 1;
}

s32 HyFont_NextFrame(void) {
#ifdef TARGET_PC
    void HyGlyphCache_NextFrame(void *);
#else
    M2C_UNK HyGlyphCache_NextFrame();
#endif

    if (HyFont_Get() == 0) {
        return 0;
    }
#ifdef TARGET_PC
    HyGlyphCache_NextFrame((void *) HyFont_Get()); /* PC: r3 = the HyFont_Get result */
#else
    HyGlyphCache_NextFrame();
#endif
    return 1;
}

u8 HyFont_Expand2bpp(s32 arg0) {
extern const s32 lbl_80575680;
s32 table=lbl_80575680;
#ifdef TARGET_PC
return (u8)(table >> (24 - 8 * (arg0 & 3))); /* PC: byte arg0&3 of the big-endian word */
#else
return ((u8*)&table)[arg0&3];
#endif
}

u8 HyFont_Expand2To4(s32 arg0) {
extern const s32 lbl_80575684;
s32 table=lbl_80575684;
#ifdef TARGET_PC
return (u8)(table >> (24 - 8 * (arg0 & 3))); /* PC: byte arg0&3 of the big-endian word */
#else
return ((u8*)&table)[arg0&3];
#endif
}

u8 HyFont_Expand3To4(s32 arg0) {
    extern const s32 lbl_80575688;
    extern const s32 lbl_8057568C;
    s32 table[2];

    table[0] = lbl_80575688;
    table[1] = lbl_8057568C;
    return ((u8 *)table)[arg0 & 7];
}

#pragma push
#pragma force_active on
/* the byte tables of HyFont_Expand2bpp/HyFont_Expand2To4/HyFont_Expand3To4 (defined after them: a visible initialiser is folded) */
const s32 lbl_80575680 = 0x00F00FFF;  /* 0x80575680 */
const s32 lbl_80575684 = 0x0005090F;  /* 0x80575684 */
const s32 lbl_80575688 = 0x00030507;  /* 0x80575688 */
const s32 lbl_8057568C = 0x090B0D0F;  /* 0x8057568C */
#pragma pop

void * HyFont_ctor(HyFont *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, T_fn_80365220_arg1 *arg5);

void *HyFont_ctor(HyFont *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,T_fn_80365220_arg1 *arg5) {
    HyFont *self = arg0;
    s32 HyFont_Setup(HyFont *, s32, s32, s32, s32, T_fn_80365220_arg1 *);
#ifdef TARGET_PC
    void *HyFont_CreatePalette(HyFont *);
#else
    void HyFont_CreatePalette(HyFont *);
#endif
    void HyFont_SetPalette(HyFont *, s32);
    void HyGlyphCache_ctor(void *);
    extern void *HyFont_vtbl[4];
    HyGlyphCache_ctor(arg0);
    self->f10 = ((u8 *)HyFont_vtbl);
    self->fD98 = 0;
    self->fDC4 = 0;
    self->fDC0 = 0;
    self->fDC8 = 0;
    arg0->fDD4_1 = 0;
    self->fDD8 = 0;
    arg0->fDDE_1 = 0;
    arg0->fDDC_1 = 0;
    arg0->fDE2_1 = 0;
    arg0->fDE0_1 = 0;
    arg0->fDE4_1 = 0;
    arg0->fDE6 = 0;
    arg0->fDE8_1 = 0;
    self->fE34 = -1;
    self->fE38 = 0;
    self->fE3C = 0;
    arg0->fDB4_1 = 0;
    self->fD9C = 0;
    self->fDA0 = 0;
    self->fDA4 = 0;
    self->fDA8 = 0;
    self->fE40 = 0;
    self->fE44 = 0;
    arg0->fE4C_1 = 0;
    arg0->fE50_1 = 0;
    self->fE48 = 0;
    self->fDCC = 0;
    self->fDD0 = 0;
    self->fDAC = 0;
    self->fDB0 = 0;
    self->fDB8 = 0;
    self->fDBC = 0;
    arg0->fE56_1 = 0;
    self->fE54 = 0;
    self->fE58 = 1.0f;
    self->fE5C = 1.0f;
    if (HyFont_Setup(arg0, arg1, arg2, arg3, arg4, arg5)) {
        HyFont_CreatePalette(arg0);
        HyFont_SetPalette(arg0, 0);
        self->f4 |= 0x20000000;
    }
    return arg0;
}

void *HyGlyphCache_dtor(T_fn_80364104_arg0 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void IzFree(void *, s32);
extern "C" void *HyFont_dtor(T_fn_80364164_arg0 *arg0, s32 arg1) {
extern void *HyFont_vtbl[4];
extern u8 IzBase_vtbl[];
Slot3Obj *q;
if(arg0) {
q=(Slot3Obj *)arg0->fE40;
arg0->f10=((u8 *)HyFont_vtbl);
if(q) { q->slot3(); arg0->fE40=0; }
q=(Slot3Obj *)arg0->fE44; if(q) { q->slot3(); arg0->fE44=0; }
q=(Slot3Obj *)arg0->fE48; if(q) { q->slot3(); arg0->fE48=0; }
#ifdef TARGET_PC
if(arg0->fE38) { swv_gfx_glyph_texture(arg0->fE38,0); IzFree(arg0->fE38,0); arg0->fE38=0; }
if(arg0->fE3C) { swv_gfx_glyph_texture(arg0->fE3C,0); IzFree(arg0->fE3C,0); arg0->fE3C=0; }
#else
if(arg0->fE38) { IzFree(arg0->fE38,0); arg0->fE38=0; }
if(arg0->fE3C) { IzFree(arg0->fE3C,0); arg0->fE3C=0; }
#endif
if(arg0->fDB4) { IzFree(arg0->fDB4,0); arg0->fDB4=0; }
if(arg0->fDB8) { IzFree(arg0->fDB8,0); arg0->fDB8=0; }
if(arg0->fDBC) { IzFree(arg0->fDBC,0); arg0->fDBC=0; }
if(arg0->fE4C) { IzFree(arg0->fE4C,0); arg0->fE4C=0; }
if(arg0->fE50) { IzFree(arg0->fE50,0); arg0->fE50=0; }
if(arg0) { if(arg0) { arg0->f10=IzBase_vtbl; arg0->f0=0x44414544; } } if(arg1>0) GnkDelete(arg0); } return arg0; }
#pragma cplusplus reset

s32 HyFont_Setup(HyFont *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, T_fn_80365220_arg1 *arg5);

s32 HyFont_Setup(HyFont *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,T_fn_80365220_arg1 *arg5) {
    M2C_UNK HyFont_BuildAsciiTexture(HyFont *);
    M2C_UNK HyFont_CreateCacheTexture(HyFont *);
#ifdef TARGET_PC
    s32 HyFont_ParseAsciiHeader(HyFont *, s32);
#else
    M2C_UNK HyFont_ParseAsciiHeader();
#endif
#ifdef TARGET_PC
    s32 HyFont_ParseKanjiHeader(HyFont *, s32);
#else
    s32 HyFont_ParseKanjiHeader();
#endif
    M2C_UNK HyFont_ParseCodeTable(T_fn_803650D4_self *, s32, s32);
    M2C_UNK HyFont_ParseWidthTable(HyFont *, T_fn_80365220_arg1 *);
#ifdef TARGET_PC
    HyFont_ParseAsciiHeader(arg0, arg1); /* PC: r3/r4 still hold arg0/arg1 */
#else
    HyFont_ParseAsciiHeader();
#endif
    HyFont_ParseWidthTable(arg0, arg5);
    HyFont_ParseKanjiHeader(arg0, arg2);
    HyFont_ParseCodeTable((T_fn_803650D4_self *)arg0, arg3, arg4);
    if (arg1 != 0) {
        HyFont_BuildAsciiTexture(arg0);
    }
    if ((arg2 != 0) || ((arg3 != 0) && (arg4 != 0))) {
        HyFont_CreateCacheTexture(arg0);
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 HyFont_BuildAsciiTexture(HyFont *arg0) {
s32 HyRoundUpPow2(s32);
M2C_UNK IzMemSet(void*,s32,s32);
#ifdef TARGET_PC
void *HyFont_CreatePalette(HyFont *);
#else
void HyFont_CreatePalette(HyFont *);
#endif
s32 HyFont_IsExtendedAscii(HyFont *); s32 HyFont_IsProportional(HyFont *);
void HyFont_BlitGlyph(HyFont *,u8*,s32,u32,u32,u8*,s32,s32,u32);
s32 HyFont_NextGlyphData(void*,s32,s32,s32,s32);
s32 GnkNew(s32);
void *HyTexSurface_ctor2(void*,s32,s32,u32,s32,s32,s32);
void *IzMalloc(s32,s32); void IzFree(void*,s32);
M2C_UNK HyTexUnit_SetPalette(s32,s32);
FontAtlas643B4 *self=(FontAtlas643B4*)arg0;
s32 rows,i; s32 count; u8 *src; s32 x,y,j,step; s32 rounded; f32 width,height; s32 bytes; FontAtlas643B4_texture *obj;
if(!self->data)return 0;
if(self->texture)return 0;
if(self->pixels)return 0;
if(HyFont_IsExtendedAscii(arg0)){rows=13;count=224;}else{rows=6;count=96;}
if(!HyFont_IsProportional(arg0)) self->atlasHeight=(self->height*rows+127)&0xff80;
else { s32 xx,yy,w,h,j; yy=0;xx=0;j=0;h=self->height+1;
for(;j<count;j++){w=self->widths[j]+1;if(xx+w>self->atlasWidth){xx=0;yy+=h;}xx+=w;}
yy+=h;self->atlasHeight=yy;
}
rounded=HyRoundUpPow2(self->atlasHeight);
width=(f32)(u32)self->atlasWidth;
self->atlasHeight=rounded;
self->scaleX=1.0f/width;
height=(f32)HyRoundUpPow2((u16)rounded);
bytes=self->atlasWidth*self->atlasHeight/2;
self->scaleY=1.0f/height;
self->pixels=(u8*)IzMalloc(bytes,0);
if(!self->pixels)return 0;
IzMemSet(self->pixels,0,self->atlasWidth*self->atlasHeight/2);
#ifdef TARGET_PC
swv_gfx_glyph_texture(self->pixels, (u32)(self->atlasWidth*self->atlasHeight/2));
#endif
src=self->data+32;
if(!HyFont_IsProportional(arg0)) {
for(i=0;i<count;i++){
HyFont_BlitGlyph(arg0,src,self->mode,self->width,self->height,self->pixels,self->width*(i%16),self->height*(i/16),0);
src=(u8*)HyFont_NextGlyphData((void*)arg0,(s32)src,self->mode,self->width,self->height);
}
} else {
x=0;y=0;j=0;
for(;j<count;j++){
u8 *widths=self->widths;f32 *uv=self->uv[j];
s32 h=self->height+1;step=widths[j]+1;
if(x+step>self->atlasWidth){x=0;y+=h;}
uv[0]=(f32)x*self->scaleX;uv[1]=(f32)y*self->scaleY;
uv[2]=self->scaleX*(f32)(x+widths[j]);uv[3]=self->scaleY*(f32)(y+self->height);
HyFont_BlitGlyph(arg0,src,self->mode,self->width,self->height,self->pixels,x,y,widths[j]);
src=(u8*)HyFont_NextGlyphData((void*)arg0,(s32)src,self->mode,self->width,self->height);x+=step;
}
}
obj=(FontAtlas643B4_texture *)GnkNew(64);
if(obj)obj=(FontAtlas643B4_texture *)(HyTexSurface_ctor2(obj,self->atlasWidth,self->atlasHeight,0x2800,(s32)self->pixels,0,0));
self->texture=obj;
#ifdef TARGET_PC
if(!obj){swv_gfx_glyph_texture(self->pixels,0);IzFree(self->pixels,0);return 0;}
#else
if(!obj){IzFree(self->pixels,0);return 0;}
#endif
HyFont_CreatePalette(arg0);
HyTexUnit_SetPalette(self->texture->f3C,self->material);
self->active=1;return 1;
}
extern "C" void *HyTexSurface_ctor2(void *, s32, s32, u32, s32, s32, s32);
extern "C" void *IzMalloc(s32, s32);
extern "C" M2C_UNK IzMemSet(void *, s32, s32);
#ifdef TARGET_PC
extern "C" void *HyFont_CreatePalette(HyFont *);
#else
extern "C" void HyFont_CreatePalette(HyFont *);
#endif
extern "C" M2C_UNK HyTexUnit_SetPalette(s32, s32);
extern "C" s32 HyFont_CreateCacheTexture(HyFont *arg0) {
    void *buf;
    Slot3Obj *obj;

    if (arg0->fE3C_2 != 0) {
        return 0;
    }
    buf = IzMalloc(arg0->fDE6 * arg0->fDE6 / 2, 0);
    arg0->fE3C_2 = (s32)(buf);
    if (buf == NULL) {
        return 0;
    }
    IzMemSet(buf, 0, arg0->fDE6 * arg0->fDE6 / 2);
#ifdef TARGET_PC
    swv_gfx_glyph_texture(buf, (u32)(arg0->fDE6 * arg0->fDE6 / 2));
#endif
    obj = (Slot3Obj *)arg0->fE44_2;
    if (obj != NULL) {
        obj->slot3();
    }
    arg0->fE44_3 = NULL;
    obj = (Slot3Obj *)GnkNew(0x40);
    if (obj != NULL) {
        obj = (Slot3Obj *)HyTexSurface_ctor2(obj, arg0->fDE6, arg0->fDE6, 0x2800, arg0->fE3C_2, 0, 0);
    }
    arg0->fE44_3 = obj;
    if (obj == NULL) {
        return 0;
    }
    HyFont_CreatePalette(arg0);
    HyTexUnit_SetPalette(arg0->fE44_2->f3C, ((s32)arg0->fE48_2));
    arg0->fD98 = 1;
    return 1;
}
#pragma cplusplus reset

#ifdef TARGET_PC
void * HyFont_CreatePalette(HyFont *arg0) {
#else
void HyFont_CreatePalette(HyFont *arg0) {
#endif
    HyFont *self = arg0;
    s32 GnkNew(s32);
    s32 HyPalette_ctor(s32, s32, s32, u8 *);
    extern u32 gHyFontPalettes[256];
    s32 var_r3;

    if (self->fE48 == 0) {
        var_r3 = GnkNew(0x40);
        if (var_r3 != 0) {
            var_r3 = HyPalette_ctor(var_r3, 2, 0x10, ((u8 *)gHyFontPalettes));
        }
        self->fE48 = var_r3;
    }
#ifdef TARGET_PC
    return (void *)var_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

void HyFont_SetPalette(HyFont *arg0, s32 arg1);

void HyFont_SetPalette(HyFont *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 HyPaletteUnit_SetColors(s32 /* S8036CDEC *, held as s32 in f3C */, void *);
#else
    M2C_UNK HyPaletteUnit_SetColors();
#endif
    void IzMemCopy(s32, s32, s32);
    extern u32 gHyFontPalettes[256];
    HyTexSurface *obj;
    Obj80439330_f3C *sub;

    obj = arg0->fE48_2;
    if (obj != NULL) {
        HyPaletteUnit_SetColors((obj->f3C), ((u8 *)gHyFontPalettes) + (arg1 << 6));
    }
    obj = arg0->fE40_1;
    if (obj != NULL) {
        sub = (Obj80439330_f3C *)((obj->f3C));
        IzMemCopy((s32)sub->fC4, (s32)((sub->f64)->f3C + 0x3C), 0x18);
        {
        HyTexSurface *vObj80439330 = (HyTexSurface *)((u8 *)(arg0)->fE40_1);
        sub = (Obj80439330_f3C *)(((u8 *)vObj80439330->f3C));
        }
        sub->f4 |= 0x400;
    }
    obj = arg0->fE44_2;
    if (obj != NULL) {
        sub = (Obj80439330_f3C *)((obj->f3C));
        IzMemCopy((s32)sub->fC4, (s32)((sub->f64)->f3C + 0x3C), 0x18);
        {
        HyTexSurface *vObj804393302 = (HyTexSurface *)((u8 *)(arg0)->fE44_2);
        sub = (Obj80439330_f3C *)(((u8 *)vObj804393302->f3C));
        }
        sub->f4 |= 0x400;
    }
}

#pragma opt_propagation off /* from here to the static initialiser; needed for the target's code (pmin-verified) */

s32 HyFont_CacheGlyph(void *arg0, s32 arg1, u16 arg2, u32 arg3)
{
  u8 *HyFont_FindGlyphHashed(HyFont *, u32);
  s32 HyFont_FindGlyph(HyFont *, u16);
  u8 HyFont_Expand2To4(s32);
  M2C_UNK DCFlushRange(void *, u32);
  u8 *ret;
  s32 col;
  s32 row;
  s32 i;
  s32 y;
  s32 x;
  u8 byte;
  u8 pixel;
  s32 shift;
  u8 lo;
  u8 hi;
  HyFont *self;
  u8 *src;
  u32 off;
  u32 a;
  u32 b;
  self=PC_CAST(HyFont *) arg0;
  if (!(self->fE3C_1))
    return 0;
  pixel = 0;
  if (arg3 == 1)
    ret = HyFont_FindGlyphHashed(self, arg2);
  else
    ret = (u8 *) HyFont_FindGlyph(self, arg2);
  if (!ret)
    return 0;
  x = 0;
  y = 0;
  if (arg1 & 1) x = 1;
  if (arg1 & 2) y = 1;
  if (arg1 & 4) x += 2;
  if (arg1 & 8) y += 2;
  if (arg1 & 0x10) x += 4;
  if (arg1 & 0x20) y += 4;
  if (arg1 & 0x40) x += 8;
  if (arg1 & 0x80) y += 8;
  i = 0;
  switch (self->fDD8)
  {
    case 2: shift = 3; break;
    case 4: shift = 1; break;
  }
  row=0;
  arg1=0;
  for (; row < (self->fDE2); row++)
  {
    src = ret + i;
    for (col = 0; col < (self->fDE0); col += 2)
    {
      lo = (hi = 0);
      byte = *src;
      switch (self->fDD8)
      {
        case 2:
          pixel = HyFont_Expand2bpp((u8) (byte >> (shift * 2)));
          if ((--shift) < 0) { shift = 3; i++; src++; }
          break;
        case 4:
          lo = HyFont_Expand2To4((u8) (byte >> (shift * 4)));
          hi = HyFont_Expand2To4((u8) (byte >> ((shift * 4) + 2)));
          if ((--shift) < 0) { shift = 1; i++; src++; }
          pixel = (u8) ((lo << 4) | hi);
          break;
        case 8:
          lo = HyFont_Expand3To4(byte);
          hi = HyFont_Expand3To4((byte >> 4) & 0xF);
          i++; src++;
          pixel = (u8) ((lo << 4) | hi);
          break;
        case 16:
          pixel = (u8) (((byte & 0xF) << 4) | (byte >> 4));
          hi = (byte >> 4) & 0xF;
          lo = byte & 0xF;
          i++; src++;
          break;
      }
      a = row + (x * (self->fDE8));
      b = col + (y * (self->fDE8));
      off = (((b >> 3) + ((a >> 3) * ((((u32) (self->fDE6)) + 7) >> 3))) << 5) + (((b >> 1) & 3) + ((a & 7) << 2));
      if (pixel)
        (self->fE3C)[off] = (u8) ((hi << 4) | lo);
      else
        (self->fE3C)[off] = arg1;
      pixel = 0;
    }
  }
  DCFlushRange(self->fE3C_1, off + 1);
  return 1;
}

void HyFont_AcquireGlyph(HyFont *arg0, s32 arg1) {
    s32 HyGlyphCache_Acquire(void *, s32, s32);

    if (arg0->fDA0 != 0) {
        if (HyGlyphCache_Acquire(arg0, arg1, 0) == 0) {
            return;
        }
    }
}

void HyFont_ReloadCacheTexture(HyFont *arg0);

void HyFont_ReloadCacheTexture(HyFont *arg0) {
    s32 HyTexUnit_Reload(void *, void *, void *);
    T_fn_80364CC4_temp *temp;

    if (arg0->fD94 != 0) {
        temp = arg0->fE44_1;
        if (temp != NULL) {
            HyTexUnit_Reload(temp->f3C, arg0->fE3C_1, arg0->fE48_1);
        }
    }
}

s32 HyFont_FindGlyph(HyFont *arg0, u16 code);

s32 HyFont_FindGlyph(HyFont *arg0, u16 code) {
u8 *ret = PC_CAST(u8 *) NULL;
s32 div;
s32 size;
s32 c;
s32 i;
u32 *e;
div = arg0->fDD8;
switch (div) {
case 2: div = 8; break;
case 4: div = 4; break;
case 8:
case 16: div = 2; break;
}
if (code >= 0x8140 && code <= 0x839F) {
c = code - 0x8140;
size = arg0->fDE0 * arg0->fDE2 / div;
ret = arg0->fDA0_1 + c * size + 0x20 - ((c >> 8) << 6) * size;
} else if (code >= 0x8890 && code <= 0x8FFF) {
c = code - 0x8800;
size = arg0->fDE0 * arg0->fDE2 / div;
ret = arg0->fDA0_1 + arg0->fDC0 + (c & 0xFF) * size + (c >> 8) * (size * 0xC0) - size * 0x90;
} else if (code >= 0x9040 && code <= 0x987F) {
c = code - 0x9000;
size = arg0->fDE0 * arg0->fDE2 / div;
ret = arg0->fDA0_1 + arg0->fDC4 + (c & 0xFF) * size + (c >> 8) * (size * 0xC0) - (size << 6);
} else {
e = arg0->fDB4;
for (i = 0; i < arg0->fDC8; i++, e += 2) {
if (e[0] == code) {
ret = arg0->fDA4_1 + e[1] + 0x10;
break;
}
}
}
return (s32)ret;
}

s32 HyFont_ParseAsciiHeader(HyFont *arg0,s32 arg1);

s32 HyFont_ParseAsciiHeader(HyFont *arg0,s32 arg1) {
void IzMemCopy(s32,s32,s32);
u16 a,b;
u32 d;
u16 c;
s32 result;
if(arg1==0) return 0;
arg0->fD9C=arg1;
IzMemCopy((s32)&arg0->fDDE,arg1+0x10,2);
IzMemCopy((s32)&arg0->fDDC,arg0->fD9C+0x12,2);
IzMemCopy((s32)&arg0->fDD4,arg0->fD9C+0x1C,4);
IzMemCopy((s32)&arg0->fE56,arg0->fD9C+0xE,2);
a=arg0->fDDE;
b=arg0->fDDC;
d=arg0->fDD4;
c=arg0->fE56;
a=SWV_SWAP16(a, (a>>8)|(a<<8));
b=SWV_SWAP16(b, (b>>8)|(b<<8));
d=SWV_SWAP32(d, ((d>>24)|((d>>8)&0xFF00))|((d<<24)|((d<<8)&0xFF0000)));
c=SWV_SWAP16(c, (c>>8)|(c<<8));
arg0->fDDE=a;
arg0->fDDC=b;
arg0->fDD4=d;
arg0->fE56=c;
arg0->fDE4=HyRoundUpPow2(b*16);
arg0->fDE2=arg0->fDDE;
arg0->fDE0=arg0->fDDC*2;
result=HyRoundUpPow2(arg0->fDDC*2);
arg0->fDE8=result;
arg0->fDE6=result*16;
return 1;
}

s32 HyFont_ParseKanjiHeader(HyFont *arg0, s32 arg1);

s32 HyFont_ParseKanjiHeader(HyFont *arg0, s32 arg1) {
    void IzMemCopy(s32, s32, s32);
    u16 a, b;
    u32 c, d, e;
    u16 cb, ca;
    u32 wc, wd, we;
    s32 result;

    if (arg1 == 0)
        return 0;
    arg0->fDA0 = arg1;
    IzMemCopy((s32)&arg0->fDC0, arg1 + 0x14, 4);
    IzMemCopy((s32)&arg0->fDC4, arg0->fDA0 + 0x18, 4);
    IzMemCopy((s32)&arg0->fDE2, arg0->fDA0 + 0x10, 2);
    IzMemCopy((s32)&arg0->fDE0, arg0->fDA0 + 0x12, 2);
    IzMemCopy((s32)&arg0->fDD8, arg0->fDA0 + 0x1C, 4);
    a = arg0->fDE2;
    b = arg0->fDE0;
    c = arg0->fDC0;
    d = arg0->fDC4;
    e = arg0->fDD8;
    wc = SWV_SWAP32(c, ((c >> 24) | ((c >> 8) & 0xFF00)) | ((c << 24) | ((c << 8) & 0xFF0000)));
    wd = SWV_SWAP32(d, ((d >> 24) | ((d >> 8) & 0xFF00)) | ((d << 24) | ((d << 8) & 0xFF0000)));
    ca = SWV_SWAP16(a, (a >> 8) | (a << 8));
    cb = SWV_SWAP16(b, (b >> 8) | (b << 8));
    we = SWV_SWAP32(e, ((e >> 24) | ((e >> 8) & 0xFF00)) | ((e << 24) | ((e << 8) & 0xFF0000)));
    arg0->fDC0 = wc;
    arg0->fDC4 = wd;
    arg0->fDE2 = ca;
    arg0->fDE0 = cb;
    arg0->fDD8 = we;
    if (cb > ca)
        ca = cb;
    result = HyRoundUpPow2(ca);
    arg0->fDE8 = result;
    arg0->fDE6 = result * 16;
    return 1;
}
s32 HyFont_ParseCodeTable(T_fn_803650D4_self *arg0, s32 arg1, s32 arg2);

s32 HyFont_ParseCodeTable(T_fn_803650D4_self *arg0, s32 arg1, s32 arg2) {
    HyFont *self = (HyFont *)arg0;
 void *IzMalloc(s32,s32);
 void IzMemCopy(s32,s32,s32);
 u32 sp8;
 s32 count;
 s32 offset;
 s32 i;
 u32 *allocated;
 u32 *p;
 u32 v;
 u32 w;
 if(arg1==0 || arg2==0) return 0;
 self->fDA4=arg1;
 self->fDA8=arg2;
 IzMemCopy((s32)&sp8,arg2+4,4);
 v=sp8;
 sp8=SWV_SWAP32(v, (((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000))));
 count=(s32)sp8/8;
 self->fDC8=count;
 allocated=PC_CAST(u32 *) IzMalloc(count*8,0);
 self->fDB4=allocated;
 if(!allocated)return 0;
 p=allocated; i=0; offset=0;
 while(i<self->fDC8) {
 IzMemCopy((s32)p,(s32)(arg0->fDA8+offset+0x10),4);
 IzMemCopy((s32)(p+1),(s32)(arg0->fDA8+offset+0x14),4);
 v=p[0]; offset+=8; i++;
 p[0]=SWV_SWAP32(v, (((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000))));
 w=p[1];
 p[1]=SWV_SWAP32(w, (((w>>24)|((w>>8)&0xFF00))|((w<<24)|((w<<8)&0xFF0000))));
 p+=2;
 }
 return 1;
}

s32 HyFont_ParseWidthTable(HyFont *arg0, T_fn_80365220_arg1 *arg1);

s32 HyFont_ParseWidthTable(HyFont *arg0, T_fn_80365220_arg1 *arg1) {
    HyFont *self = arg0;
 s32 HyFont_IsExtendedAscii(HyFont *);
 void *IzMalloc(s32,s32);
 void IzFree(void*,s32);
 void IzMemCopy(s32,s32,s32);
 M2C_UNK IzMemSet(void*,s32,s32);
 u32 IzFourCC(u32);
 s32 size;
 u32 v;
 u32 tag;
 s32 mode;
 if(arg1!=0) {
 tag=arg1->f0;
 if(tag==IzFourCC(SWV_FOURCC(0x48465052))) goto valid;
 }
 {
 if(self->fE4C) {IzFree(self->fE4C,0);self->fE4C=NULL;}
 if(self->fE50) {IzFree(self->fE50,0);self->fE50=NULL;}
 return 0;
 }
 valid:
 mode=HyFont_IsExtendedAscii(PC_CAST(HyFont *) (void*)arg0); size=0x60; if(mode) size=0xE0;
 if(!self->fE4C) self->fE4C=IzMalloc(size,0);
 if(!self->fE50) self->fE50=IzMalloc(size*16,0);
 v=arg1->f8;
 IzMemCopy(arg0->fE4C_1,(s32)arg1+SWV_SWAP32(v, (((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000)))),size);
 IzMemSet(self->fE50,0,size*16);
 return 1;
}

u8 * HyFont_FindGlyphHashed(HyFont *arg0, u32 arg1);

typedef struct HyFontGlyphRec { u32 hdr[4]; u8 data[1]; } HyFontGlyphRec;

u8 *HyFont_FindGlyphHashed(HyFont *arg0, u32 arg1) {
    HyFont *self = arg0;
    u8 *base = arg0->fDAC_1;
    u8 *ret;
    u32 *entry;
    u32 key;

    if (base == NULL || self->fDB0 == 0) {
        return PC_CAST(u8 *) NULL;
    }
    ret = PC_CAST(u8 *) NULL;
    entry = arg0->fDB8_1 + arg0->fDBC_1[arg1 % arg0->fDD0_1] * 2;
    for (;;) {
        key = entry[0];
        if (key == 0 && entry[1] == 0) {
            break;
        }
        if (arg1 == key) {
            { HyFontGlyphRec *rec = (HyFontGlyphRec *)(base + entry[1]);
            ret = rec->data; }
            break;
        }
        entry += 2;
    }
    return ret;
}

u8 HyFont_GetCharWidth(HyFont *arg0, u32 arg1) {
    s32 HyFont_IsProportional(HyFont *);
    s32 HyFont_IsExtendedAscii(HyFont *);

    if (HyFont_IsProportional(arg0) == 0) {
        return arg0->fDDC;
    }
    if (arg1 < 0x20 || (s32)arg1 > (HyFont_IsExtendedAscii(arg0) ? 0x100 : 0x80)) {
        return arg0->fDDC;
    }
    return *(u8 *)(arg1 + ((u32)arg0->fE4C_1) - 0x20);
}

s32 HyFont_IsProportional(HyFont *arg0);

s32 HyFont_IsProportional(HyFont *arg0) {
    return arg0->fE4C_1 != 0;
}

void HyFont_BlitGlyph(HyFont *arg0, u8 *src, s32 mode, u32 width, u32 height, u8 *dst, s32 x, s32 y, u32 clip);

void HyFont_BlitGlyph(HyFont *arg0, u8 *src, s32 mode, u32 width, u32 height, u8 *dst, s32 x, s32 y, u32 clip) {
    HyFont *self = arg0;
 u8 HyFont_Expand2To4(s32);
 u32 px;
 s32 dx;
 u8 mask, initial, value;
 u32 output;
 u32 col,row;
 s32 offset;
 if(clip==0) clip=width;
 switch(mode) { case 2: initial=0x80; break; case 4: initial=0xC0; break; case 8: case 16: initial=0xF0; break; }
 mask=initial;
 offset=0;
 for(row=0;row<height;row++) {
  for(px=x,dx=x,col=0;col<width;px++,dx++,col++) {
   value=src[offset]&mask;
   switch(mode) {
   case 2:
    switch(mask) { case 0x80: value>>=7; break; case 0x40: value>>=6; break; case 0x20: value>>=5; break; case 0x10: value>>=4; break; case 8: value>>=3; break; case 4: value>>=2; break; case 2: value>>=1; break; }
    mask>>=1; if(!mask) {mask=initial; offset++;}
    if((s32)value==1) output=(px&1)?0xF0:0xF;
    break;
   case 4:
    switch(mask) {case 0xC0: value>>=6; break; case 0x30: value>>=4; break; case 0xC: value>>=2; break;}
    mask>>=2; if(!mask) {mask=initial; offset++;}
    output=(u8)(HyFont_Expand2To4(value)<<((px&1)?4:0)); break;
   case 8:
    if((s32)mask==0xF0) value>>=4;
    mask>>=4; if(!mask) {mask=initial; offset++;}
    output=(u8)(HyFont_Expand3To4(value)<<((px&1)?4:0)); break;
   case 16:
    if(value>0xF) value>>=4;
    mask>>=4; if(!mask) {mask=initial; offset++;}
    if(value) output=(u8)((px&1)?(value<<4):value);
    break;
   }
   if(col<clip && (u8)output) dst[(dx+self->fDE4*(s32)(y+row))/2]|=output;
   output=0;
  }
 }
}

s32 HyFont_NextGlyphData(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 HyFont_NextGlyphData(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 size = arg4 * arg2;

    size *= arg3;
    return arg1 + (size >> 4);
}

s32 HyFont_IsExtendedAscii(HyFont *arg0);

s32 HyFont_IsExtendedAscii(HyFont *arg0) {
    return ((u16)arg0->fE56_1) & 2;
}

s32 HyFont_GetAsciiUV(HyFont *arg0, f32 *out, u32 c) {
    s32 HyFont_IsExtendedAscii(HyFont *);
    s32 HyFont_IsProportional(HyFont *);
    if (arg0->fE40 == 0) return 0;
    if (HyFont_IsExtendedAscii(arg0)) {
        if (c < 0x20) return 0;
    } else if ((u8)(c + 0xE0) > 0x5F) return 0;
    {
    u32 index = c - 0x20;
    if (HyFont_IsProportional(arg0) == 0) {
        u16 w = arg0->fDDC;
        u16 h = arg0->fDDE;
        f32 x = (f32)((index & 15) * w);
        f32 y = (f32)(((index >> 4) & 15) * h);
        out[0] = x * arg0->fE58;
        out[1] = y * arg0->fE5C;
        out[2] = arg0->fE58 * (x + (f32)w);
        out[3] = arg0->fE5C * (y + (f32)h);
        return arg0->fE40;
    } else {
        f32 *p = ((f32 *)arg0->fE50_1) + (index * 4 & 0x3FC);
        out[0] = p[0]; out[1] = p[1]; out[2] = p[2]; out[3] = p[3];
        return arg0->fE40;
    }
    }
}

s32 HyFont_GetKanjiUV(HyFont *arg0,T_fn_80365934_arg1 *arg1, s32 arg2) {
    s32 HyFont_GetCacheSlotUV(HyFont *, T_fn_80365934_arg1 *, s32, s32);
    s32 HyGlyphCache_Find(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = HyGlyphCache_Find((s32)arg0, arg2, 0);
    if (temp_r3 == -1) {
        return 0;
    }
    return HyFont_GetCacheSlotUV(arg0, arg1, arg2, temp_r3);
}

s32 HyFont_GetCacheSlotUV(HyFont *arg0, T_fn_80365934_arg1 *arg1, s32 unused, s32 arg3);

s32 HyFont_GetCacheSlotUV(HyFont *arg0, T_fn_80365934_arg1 *arg1, s32 unused, s32 arg3) {
    HyFont *self = arg0;
f32 temp_f2;
u16 var_r7;u16 var_r8;s32 t1,t2;
if(self->fE44==0)return 0;
var_r8=0;var_r7=0;
if(arg3&1)var_r8=1;
if(arg3&2)var_r7=1;
if(arg3&4)var_r8+=2;
if(arg3&8)var_r7+=2;
if(arg3&16)var_r8+=4;
if(arg3&32)var_r7+=4;
if(arg3&64)var_r8+=8;
if(arg3&128)var_r7+=8;
temp_f2=1.0f/(f32)self->fDE6;
arg1->f0=temp_f2*(f32)(var_r7*self->fDE8);
t1=var_r8*self->fDE8;arg1->f4=temp_f2*(f32)t1;
t2=self->fDE0+var_r7*self->fDE8;arg1->f8=temp_f2*(f32)t2;
arg1->fC=temp_f2*(f32)(self->fDE2+var_r8*self->fDE8);

return self->fE44;
}

/* ---- text_80365A94.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
#pragma opt_propagation on /* the file above leaves it off */
extern u32 gHyFontPalettes[256];

static inline u32 SwapU32_80365A94(u32 v) {
    return __lwbrx(&v, 0);
}

void HyFont_sinit(void) {
gHyFontPalettes[0] = SwapU32_80365A94(0x0U);
gHyFontPalettes[1] = SwapU32_80365A94(0x8000000U);
gHyFontPalettes[2] = SwapU32_80365A94(0x11000000U);
gHyFontPalettes[3] = SwapU32_80365A94(0x19000000U);
gHyFontPalettes[4] = SwapU32_80365A94(0x22000000U);
gHyFontPalettes[5] = SwapU32_80365A94(0x2a000000U);
gHyFontPalettes[6] = SwapU32_80365A94(0x33000000U);
gHyFontPalettes[7] = SwapU32_80365A94(0x3b000000U);
gHyFontPalettes[8] = SwapU32_80365A94(0x44000000U);
gHyFontPalettes[9] = SwapU32_80365A94(0x4c000000U);
gHyFontPalettes[10] = SwapU32_80365A94(0x55000000U);
gHyFontPalettes[11] = SwapU32_80365A94(0x5d000000U);
gHyFontPalettes[12] = SwapU32_80365A94(0x66000000U);
gHyFontPalettes[13] = SwapU32_80365A94(0x6e000000U);
gHyFontPalettes[14] = SwapU32_80365A94(0x77000000U);
gHyFontPalettes[15] = SwapU32_80365A94(-2147483648);
gHyFontPalettes[16] = SwapU32_80365A94(0xffU);
gHyFontPalettes[17] = SwapU32_80365A94(0x80000ffU);
gHyFontPalettes[18] = SwapU32_80365A94(0x110000ffU);
gHyFontPalettes[19] = SwapU32_80365A94(0x190000ffU);
gHyFontPalettes[20] = SwapU32_80365A94(0x220000ffU);
gHyFontPalettes[21] = SwapU32_80365A94(0x2a0000ffU);
gHyFontPalettes[22] = SwapU32_80365A94(0x330000ffU);
gHyFontPalettes[23] = SwapU32_80365A94(0x3b0000ffU);
gHyFontPalettes[24] = SwapU32_80365A94(0x440000ffU);
gHyFontPalettes[25] = SwapU32_80365A94(0x4c0000ffU);
gHyFontPalettes[26] = SwapU32_80365A94(0x550000ffU);
gHyFontPalettes[27] = SwapU32_80365A94(0x5d0000ffU);
gHyFontPalettes[28] = SwapU32_80365A94(0x660000ffU);
gHyFontPalettes[29] = SwapU32_80365A94(0x6e0000ffU);
gHyFontPalettes[30] = SwapU32_80365A94(0x770000ffU);
gHyFontPalettes[31] = SwapU32_80365A94(-2147483393);
gHyFontPalettes[32] = SwapU32_80365A94(0xff0000U);
gHyFontPalettes[33] = SwapU32_80365A94(0x8ff0000U);
gHyFontPalettes[34] = SwapU32_80365A94(0x11ff0000U);
gHyFontPalettes[35] = SwapU32_80365A94(0x19ff0000U);
gHyFontPalettes[36] = SwapU32_80365A94(0x22ff0000U);
gHyFontPalettes[37] = SwapU32_80365A94(0x2aff0000U);
gHyFontPalettes[38] = SwapU32_80365A94(0x33ff0000U);
gHyFontPalettes[39] = SwapU32_80365A94(0x3bff0000U);
gHyFontPalettes[40] = SwapU32_80365A94(0x44ff0000U);
gHyFontPalettes[41] = SwapU32_80365A94(0x4cff0000U);
gHyFontPalettes[42] = SwapU32_80365A94(0x55ff0000U);
gHyFontPalettes[43] = SwapU32_80365A94(0x5dff0000U);
gHyFontPalettes[44] = SwapU32_80365A94(0x66ff0000U);
gHyFontPalettes[45] = SwapU32_80365A94(0x6eff0000U);
gHyFontPalettes[46] = SwapU32_80365A94(0x77ff0000U);
gHyFontPalettes[47] = SwapU32_80365A94(-2130771968);
gHyFontPalettes[48] = SwapU32_80365A94(0xff00ffU);
gHyFontPalettes[49] = SwapU32_80365A94(0x8ff00ffU);
gHyFontPalettes[50] = SwapU32_80365A94(0x11ff00ffU);
gHyFontPalettes[51] = SwapU32_80365A94(0x19ff00ffU);
gHyFontPalettes[52] = SwapU32_80365A94(0x22ff00ffU);
gHyFontPalettes[53] = SwapU32_80365A94(0x2aff00ffU);
gHyFontPalettes[54] = SwapU32_80365A94(0x33ff00ffU);
gHyFontPalettes[55] = SwapU32_80365A94(0x3bff00ffU);
gHyFontPalettes[56] = SwapU32_80365A94(0x44ff00ffU);
gHyFontPalettes[57] = SwapU32_80365A94(0x4cff00ffU);
gHyFontPalettes[58] = SwapU32_80365A94(0x55ff00ffU);
gHyFontPalettes[59] = SwapU32_80365A94(0x5dff00ffU);
gHyFontPalettes[60] = SwapU32_80365A94(0x66ff00ffU);
gHyFontPalettes[61] = SwapU32_80365A94(0x6eff00ffU);
gHyFontPalettes[62] = SwapU32_80365A94(0x77ff00ffU);
gHyFontPalettes[63] = SwapU32_80365A94(-2130771713);
gHyFontPalettes[64] = SwapU32_80365A94(0xff00U);
gHyFontPalettes[65] = SwapU32_80365A94(0x800ff00U);
gHyFontPalettes[66] = SwapU32_80365A94(0x1100ff00U);
gHyFontPalettes[67] = SwapU32_80365A94(0x1900ff00U);
gHyFontPalettes[68] = SwapU32_80365A94(0x2200ff00U);
gHyFontPalettes[69] = SwapU32_80365A94(0x2a00ff00U);
gHyFontPalettes[70] = SwapU32_80365A94(0x3300ff00U);
gHyFontPalettes[71] = SwapU32_80365A94(0x3b00ff00U);
gHyFontPalettes[72] = SwapU32_80365A94(0x4400ff00U);
gHyFontPalettes[73] = SwapU32_80365A94(0x4c00ff00U);
gHyFontPalettes[74] = SwapU32_80365A94(0x5500ff00U);
gHyFontPalettes[75] = SwapU32_80365A94(0x5d00ff00U);
gHyFontPalettes[76] = SwapU32_80365A94(0x6600ff00U);
gHyFontPalettes[77] = SwapU32_80365A94(0x6e00ff00U);
gHyFontPalettes[78] = SwapU32_80365A94(0x7700ff00U);
gHyFontPalettes[79] = SwapU32_80365A94(-2147418368);
gHyFontPalettes[80] = SwapU32_80365A94(0xffffU);
gHyFontPalettes[81] = SwapU32_80365A94(0x800ffffU);
gHyFontPalettes[82] = SwapU32_80365A94(0x1100ffffU);
gHyFontPalettes[83] = SwapU32_80365A94(0x1900ffffU);
gHyFontPalettes[84] = SwapU32_80365A94(0x2200ffffU);
gHyFontPalettes[85] = SwapU32_80365A94(0x2a00ffffU);
gHyFontPalettes[86] = SwapU32_80365A94(0x3300ffffU);
gHyFontPalettes[87] = SwapU32_80365A94(0x3b00ffffU);
gHyFontPalettes[88] = SwapU32_80365A94(0x4400ffffU);
gHyFontPalettes[89] = SwapU32_80365A94(0x4c00ffffU);
gHyFontPalettes[90] = SwapU32_80365A94(0x5500ffffU);
gHyFontPalettes[91] = SwapU32_80365A94(0x5d00ffffU);
gHyFontPalettes[92] = SwapU32_80365A94(0x6600ffffU);
gHyFontPalettes[93] = SwapU32_80365A94(0x6e00ffffU);
gHyFontPalettes[94] = SwapU32_80365A94(0x7700ffffU);
gHyFontPalettes[95] = SwapU32_80365A94(-2147418113);
gHyFontPalettes[96] = SwapU32_80365A94(0xffff00U);
gHyFontPalettes[97] = SwapU32_80365A94(0x8ffff00U);
gHyFontPalettes[98] = SwapU32_80365A94(0x11ffff00U);
gHyFontPalettes[99] = SwapU32_80365A94(0x19ffff00U);
gHyFontPalettes[100] = SwapU32_80365A94(0x22ffff00U);
gHyFontPalettes[101] = SwapU32_80365A94(0x2affff00U);
gHyFontPalettes[102] = SwapU32_80365A94(0x33ffff00U);
gHyFontPalettes[103] = SwapU32_80365A94(0x3bffff00U);
gHyFontPalettes[104] = SwapU32_80365A94(0x44ffff00U);
gHyFontPalettes[105] = SwapU32_80365A94(0x4cffff00U);
gHyFontPalettes[106] = SwapU32_80365A94(0x55ffff00U);
gHyFontPalettes[107] = SwapU32_80365A94(0x5dffff00U);
gHyFontPalettes[108] = SwapU32_80365A94(0x66ffff00U);
gHyFontPalettes[109] = SwapU32_80365A94(0x6effff00U);
gHyFontPalettes[110] = SwapU32_80365A94(0x77ffff00U);
gHyFontPalettes[111] = SwapU32_80365A94(-2130706688);
gHyFontPalettes[112] = SwapU32_80365A94(0xffffffU);
gHyFontPalettes[113] = SwapU32_80365A94(0x8ffffffU);
gHyFontPalettes[114] = SwapU32_80365A94(0x11ffffffU);
gHyFontPalettes[115] = SwapU32_80365A94(0x19ffffffU);
gHyFontPalettes[116] = SwapU32_80365A94(0x22ffffffU);
gHyFontPalettes[117] = SwapU32_80365A94(0x2affffffU);
gHyFontPalettes[118] = SwapU32_80365A94(0x33ffffffU);
gHyFontPalettes[119] = SwapU32_80365A94(0x3bffffffU);
gHyFontPalettes[120] = SwapU32_80365A94(0x44ffffffU);
gHyFontPalettes[121] = SwapU32_80365A94(0x4cffffffU);
gHyFontPalettes[122] = SwapU32_80365A94(0x55ffffffU);
gHyFontPalettes[123] = SwapU32_80365A94(0x5dffffffU);
gHyFontPalettes[124] = SwapU32_80365A94(0x66ffffffU);
gHyFontPalettes[125] = SwapU32_80365A94(0x6effffffU);
gHyFontPalettes[126] = SwapU32_80365A94(0x77ffffffU);
gHyFontPalettes[127] = SwapU32_80365A94(-2130706433);
gHyFontPalettes[128] = SwapU32_80365A94(0x0U);
gHyFontPalettes[129] = SwapU32_80365A94(0x8000000U);
gHyFontPalettes[130] = SwapU32_80365A94(0x11000000U);
gHyFontPalettes[131] = SwapU32_80365A94(0x19000000U);
gHyFontPalettes[132] = SwapU32_80365A94(0x22000000U);
gHyFontPalettes[133] = SwapU32_80365A94(0x2a000000U);
gHyFontPalettes[134] = SwapU32_80365A94(0x33000000U);
gHyFontPalettes[135] = SwapU32_80365A94(0x3b000000U);
gHyFontPalettes[136] = SwapU32_80365A94(0x44000000U);
gHyFontPalettes[137] = SwapU32_80365A94(0x4c000000U);
gHyFontPalettes[138] = SwapU32_80365A94(0x55000000U);
gHyFontPalettes[139] = SwapU32_80365A94(0x5d000000U);
gHyFontPalettes[140] = SwapU32_80365A94(0x66000000U);
gHyFontPalettes[141] = SwapU32_80365A94(0x6e000000U);
gHyFontPalettes[142] = SwapU32_80365A94(0x77000000U);
gHyFontPalettes[143] = SwapU32_80365A94(-2147483648);
gHyFontPalettes[144] = SwapU32_80365A94(0x77U);
gHyFontPalettes[145] = SwapU32_80365A94(0x8000077U);
gHyFontPalettes[146] = SwapU32_80365A94(0x11000077U);
gHyFontPalettes[147] = SwapU32_80365A94(0x19000077U);
gHyFontPalettes[148] = SwapU32_80365A94(0x22000077U);
gHyFontPalettes[149] = SwapU32_80365A94(0x2a000077U);
gHyFontPalettes[150] = SwapU32_80365A94(0x33000077U);
gHyFontPalettes[151] = SwapU32_80365A94(0x3b000077U);
gHyFontPalettes[152] = SwapU32_80365A94(0x44000077U);
gHyFontPalettes[153] = SwapU32_80365A94(0x4c000077U);
gHyFontPalettes[154] = SwapU32_80365A94(0x55000077U);
gHyFontPalettes[155] = SwapU32_80365A94(0x5d000077U);
gHyFontPalettes[156] = SwapU32_80365A94(0x66000077U);
gHyFontPalettes[157] = SwapU32_80365A94(0x6e000077U);
gHyFontPalettes[158] = SwapU32_80365A94(0x77000077U);
gHyFontPalettes[159] = SwapU32_80365A94(-2147483529);
gHyFontPalettes[160] = SwapU32_80365A94(0x770000U);
gHyFontPalettes[161] = SwapU32_80365A94(0x8770000U);
gHyFontPalettes[162] = SwapU32_80365A94(0x11770000U);
gHyFontPalettes[163] = SwapU32_80365A94(0x19770000U);
gHyFontPalettes[164] = SwapU32_80365A94(0x22770000U);
gHyFontPalettes[165] = SwapU32_80365A94(0x2a770000U);
gHyFontPalettes[166] = SwapU32_80365A94(0x33770000U);
gHyFontPalettes[167] = SwapU32_80365A94(0x3b770000U);
gHyFontPalettes[168] = SwapU32_80365A94(0x44770000U);
gHyFontPalettes[169] = SwapU32_80365A94(0x4c770000U);
gHyFontPalettes[170] = SwapU32_80365A94(0x55770000U);
gHyFontPalettes[171] = SwapU32_80365A94(0x5d770000U);
gHyFontPalettes[172] = SwapU32_80365A94(0x66770000U);
gHyFontPalettes[173] = SwapU32_80365A94(0x6e770000U);
gHyFontPalettes[174] = SwapU32_80365A94(0x77770000U);
gHyFontPalettes[175] = SwapU32_80365A94(-2139684864);
gHyFontPalettes[176] = SwapU32_80365A94(0x770077U);
gHyFontPalettes[177] = SwapU32_80365A94(0x8770077U);
gHyFontPalettes[178] = SwapU32_80365A94(0x11770077U);
gHyFontPalettes[179] = SwapU32_80365A94(0x19770077U);
gHyFontPalettes[180] = SwapU32_80365A94(0x22770077U);
gHyFontPalettes[181] = SwapU32_80365A94(0x2a770077U);
gHyFontPalettes[182] = SwapU32_80365A94(0x33770077U);
gHyFontPalettes[183] = SwapU32_80365A94(0x3b770077U);
gHyFontPalettes[184] = SwapU32_80365A94(0x44770077U);
gHyFontPalettes[185] = SwapU32_80365A94(0x4c770077U);
gHyFontPalettes[186] = SwapU32_80365A94(0x55770077U);
gHyFontPalettes[187] = SwapU32_80365A94(0x5d770077U);
gHyFontPalettes[188] = SwapU32_80365A94(0x66770077U);
gHyFontPalettes[189] = SwapU32_80365A94(0x6e770077U);
gHyFontPalettes[190] = SwapU32_80365A94(0x77770077U);
gHyFontPalettes[191] = SwapU32_80365A94(-2139684745);
gHyFontPalettes[192] = SwapU32_80365A94(0x7700U);
gHyFontPalettes[193] = SwapU32_80365A94(0x8007700U);
gHyFontPalettes[194] = SwapU32_80365A94(0x11007700U);
gHyFontPalettes[195] = SwapU32_80365A94(0x19007700U);
gHyFontPalettes[196] = SwapU32_80365A94(0x22007700U);
gHyFontPalettes[197] = SwapU32_80365A94(0x2a007700U);
gHyFontPalettes[198] = SwapU32_80365A94(0x33007700U);
gHyFontPalettes[199] = SwapU32_80365A94(0x3b007700U);
gHyFontPalettes[200] = SwapU32_80365A94(0x44007700U);
gHyFontPalettes[201] = SwapU32_80365A94(0x4c007700U);
gHyFontPalettes[202] = SwapU32_80365A94(0x55007700U);
gHyFontPalettes[203] = SwapU32_80365A94(0x5d007700U);
gHyFontPalettes[204] = SwapU32_80365A94(0x66007700U);
gHyFontPalettes[205] = SwapU32_80365A94(0x6e007700U);
gHyFontPalettes[206] = SwapU32_80365A94(0x77007700U);
gHyFontPalettes[207] = SwapU32_80365A94(-2147453184);
gHyFontPalettes[208] = SwapU32_80365A94(0x7777U);
gHyFontPalettes[209] = SwapU32_80365A94(0x8007777U);
gHyFontPalettes[210] = SwapU32_80365A94(0x11007777U);
gHyFontPalettes[211] = SwapU32_80365A94(0x19007777U);
gHyFontPalettes[212] = SwapU32_80365A94(0x22007777U);
gHyFontPalettes[213] = SwapU32_80365A94(0x2a007777U);
gHyFontPalettes[214] = SwapU32_80365A94(0x33007777U);
gHyFontPalettes[215] = SwapU32_80365A94(0x3b007777U);
gHyFontPalettes[216] = SwapU32_80365A94(0x44007777U);
gHyFontPalettes[217] = SwapU32_80365A94(0x4c007777U);
gHyFontPalettes[218] = SwapU32_80365A94(0x55007777U);
gHyFontPalettes[219] = SwapU32_80365A94(0x5d007777U);
gHyFontPalettes[220] = SwapU32_80365A94(0x66007777U);
gHyFontPalettes[221] = SwapU32_80365A94(0x6e007777U);
gHyFontPalettes[222] = SwapU32_80365A94(0x77007777U);
gHyFontPalettes[223] = SwapU32_80365A94(-2147453065);
gHyFontPalettes[224] = SwapU32_80365A94(0x777700U);
gHyFontPalettes[225] = SwapU32_80365A94(0x8777700U);
gHyFontPalettes[226] = SwapU32_80365A94(0x11777700U);
gHyFontPalettes[227] = SwapU32_80365A94(0x19777700U);
gHyFontPalettes[228] = SwapU32_80365A94(0x22777700U);
gHyFontPalettes[229] = SwapU32_80365A94(0x2a777700U);
gHyFontPalettes[230] = SwapU32_80365A94(0x33777700U);
gHyFontPalettes[231] = SwapU32_80365A94(0x3b777700U);
gHyFontPalettes[232] = SwapU32_80365A94(0x44777700U);
gHyFontPalettes[233] = SwapU32_80365A94(0x4c777700U);
gHyFontPalettes[234] = SwapU32_80365A94(0x55777700U);
gHyFontPalettes[235] = SwapU32_80365A94(0x5d777700U);
gHyFontPalettes[236] = SwapU32_80365A94(0x66777700U);
gHyFontPalettes[237] = SwapU32_80365A94(0x6e777700U);
gHyFontPalettes[238] = SwapU32_80365A94(0x77777700U);
gHyFontPalettes[239] = SwapU32_80365A94(-2139654400);
gHyFontPalettes[240] = SwapU32_80365A94(0x777777U);
gHyFontPalettes[241] = SwapU32_80365A94(0x8777777U);
gHyFontPalettes[242] = SwapU32_80365A94(0x11777777U);
gHyFontPalettes[243] = SwapU32_80365A94(0x19777777U);
gHyFontPalettes[244] = SwapU32_80365A94(0x22777777U);
gHyFontPalettes[245] = SwapU32_80365A94(0x2a777777U);
gHyFontPalettes[246] = SwapU32_80365A94(0x33777777U);
gHyFontPalettes[247] = SwapU32_80365A94(0x3b777777U);
gHyFontPalettes[248] = SwapU32_80365A94(0x44777777U);
gHyFontPalettes[249] = SwapU32_80365A94(0x4c777777U);
gHyFontPalettes[250] = SwapU32_80365A94(0x55777777U);
gHyFontPalettes[251] = SwapU32_80365A94(0x5d777777U);
gHyFontPalettes[252] = SwapU32_80365A94(0x66777777U);
gHyFontPalettes[253] = SwapU32_80365A94(0x6e777777U);
gHyFontPalettes[254] = SwapU32_80365A94(0x77777777U);
gHyFontPalettes[255] = SwapU32_80365A94(-2139654281);
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31E8)(void) = (void (*)(void))HyFont_sinit;

void *gHyFont = 0;  /* 0x805709B0 */
s32 gHyFontReady = 0;  /* 0x805709B4 */

void *HyFont_vtbl[4] = {
    0, 0, &HyFont_dtor, &HyFont_CacheGlyph
};  /* 0x80438AF8 size 0x10 */

u32 gHyFontPalettes[256] = {0};  /* 0x8050CE00 */
