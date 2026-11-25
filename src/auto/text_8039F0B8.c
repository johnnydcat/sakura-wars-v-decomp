/* Functions from 0x8039F0B8 to 0x8039F67C, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
#include "revolution/gx_wgpipe.h"
#endif

#include "stdarg.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570BEC T_lbl_80570BEC;
#define T_lbl_80570BEC_MEMBERS \
    u8 p0[0x10]; \
    u16 f10; \
    u16 f12; \
    u8 p14[0x4]; \
    u16 f18; \
    u8 p1A[0x4]; \
    u16 f1E; \
    u16 f20;
struct T_lbl_80570BEC { T_lbl_80570BEC_MEMBERS };

f32 IzVideo_GetFbWidth(void);

f32 IzVideo_GetFbHeight(void);

void IzDbgPrint_Init(void) {
    void IzDbgPrint_SetColor(s32);
    void IzDbgPrint_SetSize(s32);
    extern s32 lbl_80570BE0;

    lbl_80570BE0 = 1;
    IzDbgPrint_SetSize(0xC);
    IzDbgPrint_SetColor(-1);
}

void IzDbgPrint_Exit(void) {

}

void IzDbgPrint(f32 farg0, f32 farg1, const char *fmt, ...) {
#ifdef TARGET_PC
    typedef __builtin_va_list va_list_t; /* PC: native va_list instead of the PPC one */
#else
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
#endif
    s32 IzDbgPrint_GetSize(void);
    s32 IzDbgPrint_GetColor(void);
    M2C_UNK IzDbgFont_DrawString(s32, s32, s32, s32, s32, s32, s32, s32, u8 *);
    void fn_803A1938(void);
    extern s32 lbl_80570BE0;
    s32 vsnprintf(s32, s32, const char *, va_list);
    u8 buf[0x80];
    va_list_t list;
    s32 v;
    u32 w;

    if (lbl_80570BE0 != 0) {
        buf[0x7F] = 0;
        __builtin_va_info(&list);
        vsnprintf((s32) buf, 0x7F, fmt, (void *) list);
        fn_803A1938();
        v = IzDbgPrint_GetSize();
        w = IzDbgPrint_GetColor();
        IzDbgFont_DrawString((s32) farg0, (s32) farg1, v, v, w & 0xFF, (w >> 8) & 0xFF, (w >> 16) & 0xFF, w >> 24, buf);
    }
}

void fn_8039F200(void) {

}

void IzDbgPrint_Disable(void) {
    extern s32 lbl_80570BE0;
    lbl_80570BE0 = 0;
}

void IzDbgPrint_Enable(void) {
    extern s32 lbl_80570BE0;
    lbl_80570BE0 = 1;
}

s32 IzDbgPrint_IsEnabled(void) {
    extern s32 lbl_80570BE0;
    return lbl_80570BE0;
}

void IzDbgPrint_SetColor(s32 arg0);

void IzDbgPrint_SetColor(s32 arg0) {
    extern s32 lbl_80570BE4;
    lbl_80570BE4 = arg0;
}

s32 IzDbgPrint_GetColor(void);

s32 IzDbgPrint_GetColor(void) {
    extern s32 lbl_80570BE4;
    return lbl_80570BE4;
}

void IzDbgPrint_SetSize(s32 arg0);

void IzDbgPrint_SetSize(s32 arg0) {
    extern s32 lbl_80570BE8;
    lbl_80570BE8 = arg0;
}

s32 IzDbgPrint_GetSize(void);

s32 IzDbgPrint_GetSize(void) {
    extern s32 lbl_80570BE8;
    return lbl_80570BE8;
}

void IzDbgFont_DrawGlyph(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    int GXBegin(s32, s32, s32);
    extern T_lbl_80570BEC *gIzDbgFontHeader;
    s16 x0;
    s16 x1;
    s16 y0;
    s16 y1;
    s16 s0;
    s16 s1;
    s16 t0;
    s16 t1;

    x0 = arg0;
    y0 = arg1;
    x1 = x0 + arg2;
    y1 = y0 + arg3;
    s0 = arg8;
    t0 = arg9;
    s1 = arg8 + gIzDbgFontHeader->f10;
    t1 = arg9 + gIzDbgFontHeader->f12;
    GXBegin(0x80, 0, 4);

#ifdef TARGET_PC
    SWV_WGP_S16(x0);
    SWV_WGP_S16(y0);
    SWV_WGP_S16(0);
    SWV_WGP_U8(arg4);
    SWV_WGP_U8(arg5);
    SWV_WGP_U8(arg6);
    SWV_WGP_U8(arg7);
    SWV_WGP_S16(s0);
    SWV_WGP_S16(t0);

    SWV_WGP_S16(x1);
    SWV_WGP_S16(y0);
    SWV_WGP_S16(0);
    SWV_WGP_U8(arg4);
    SWV_WGP_U8(arg5);
    SWV_WGP_U8(arg6);
    SWV_WGP_U8(arg7);
    SWV_WGP_S16(s1);
    SWV_WGP_S16(t0);

    SWV_WGP_S16(x1);
    SWV_WGP_S16(y1);
    SWV_WGP_S16(0);
    SWV_WGP_U8(arg4);
    SWV_WGP_U8(arg5);
    SWV_WGP_U8(arg6);
    SWV_WGP_U8(arg7);
    SWV_WGP_S16(s1);
    SWV_WGP_S16(t1);

    SWV_WGP_S16(x0);
    SWV_WGP_S16(y1);
    SWV_WGP_S16(0);
    SWV_WGP_U8(arg4);
    SWV_WGP_U8(arg5);
    SWV_WGP_U8(arg6);
    SWV_WGP_U8(arg7);
    SWV_WGP_S16(s0);
    SWV_WGP_S16(t1);
#else
    *(volatile s16 *) 0xCC008000 = x0;
    *(volatile s16 *) 0xCC008000 = y0;
    *(volatile s16 *) 0xCC008000 = 0;
    *(volatile u8 *) 0xCC008000 = arg4;
    *(volatile u8 *) 0xCC008000 = arg5;
    *(volatile u8 *) 0xCC008000 = arg6;
    *(volatile u8 *) 0xCC008000 = arg7;
    *(volatile s16 *) 0xCC008000 = s0;
    *(volatile s16 *) 0xCC008000 = t0;

    *(volatile s16 *) 0xCC008000 = x1;
    *(volatile s16 *) 0xCC008000 = y0;
    *(volatile s16 *) 0xCC008000 = 0;
    *(volatile u8 *) 0xCC008000 = arg4;
    *(volatile u8 *) 0xCC008000 = arg5;
    *(volatile u8 *) 0xCC008000 = arg6;
    *(volatile u8 *) 0xCC008000 = arg7;
    *(volatile s16 *) 0xCC008000 = s1;
    *(volatile s16 *) 0xCC008000 = t0;

    *(volatile s16 *) 0xCC008000 = x1;
    *(volatile s16 *) 0xCC008000 = y1;
    *(volatile s16 *) 0xCC008000 = 0;
    *(volatile u8 *) 0xCC008000 = arg4;
    *(volatile u8 *) 0xCC008000 = arg5;
    *(volatile u8 *) 0xCC008000 = arg6;
    *(volatile u8 *) 0xCC008000 = arg7;
    *(volatile s16 *) 0xCC008000 = s1;
    *(volatile s16 *) 0xCC008000 = t1;

    *(volatile s16 *) 0xCC008000 = x0;
    *(volatile s16 *) 0xCC008000 = y1;
    *(volatile s16 *) 0xCC008000 = 0;
    *(volatile u8 *) 0xCC008000 = arg4;
    *(volatile u8 *) 0xCC008000 = arg5;
    *(volatile u8 *) 0xCC008000 = arg6;
    *(volatile u8 *) 0xCC008000 = arg7;
    *(volatile s16 *) 0xCC008000 = s0;
    *(volatile s16 *) 0xCC008000 = t1;
#endif
}

void IzDbgFont_LoadSheet(s32 arg0) {
    M2C_UNK GXInitTexObj(u8 *, s32, u16, u16, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXInitTexObjLOD(u8 *, M2C_UNK, M2C_UNK, f32, f32, f32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXLoadTexObj(u8 *, M2C_UNK);
    extern T_lbl_80570BEC *gIzDbgFontHeader;
    
    u8 obj[0x20];

    GXInitTexObj(obj, arg0, gIzDbgFontHeader->f1E, gIzDbgFontHeader->f20, gIzDbgFontHeader->f18, 0, 0, 0);
    GXInitTexObjLOD(obj, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    GXLoadTexObj(obj, 0);
}

#ifdef TARGET_PC
/* SDK prototypes (GXTransform.h / GXTev.h / GXAttr.h; enums are int) */
void GXLoadPosMtxImm(const void *, u32); void GXSetCurrentMtx(u32); void GXLoadTexMtxImm(const void *, u32, s32);
void GXSetTevOp(s32, s32); void GXClearVtxDesc(void); void GXSetVtxDesc(s32, s32); void GXSetVtxAttrFmt(s32, s32, s32, s32, u8);
#endif
void IzDbgFont_SetupGx(void) {
 M2C_UNK GXSetProjection(u8*,s32); M2C_UNK PSMTXIdentity(); void GXSetZMode(s32,s32,s32); M2C_UNK GXSetNumTexGens(u8); M2C_UNK GXSetNumTevStages(u8); M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetTexCoordGen2(s32,s32,s32,s32,s32,s32); M2C_UNK GXSetTevOrder(s32,s32,s32,s32); M2C_UNK GXSetBlendMode(s32,s32,s32,s32);
 M2C_UNK C_MTXOrtho(u8*,f32,f32,f32,f32,f32,f32);
 M2C_UNK PSMTXScale(void*,f32,f32,f32);
 f32 IzVideo_GetFbWidth(); f32 IzVideo_GetFbHeight();
 extern T_lbl_80570BEC *gIzDbgFontHeader;
 
 u8 sp68[0x40],sp38[0x30],sp8[0x30];
 f32 y, x;
 f32 width=IzVideo_GetFbWidth();
 C_MTXOrtho(sp68,0.0f,IzVideo_GetFbHeight(),0.0f,width,0.0f,-100.0f);
 GXSetProjection(sp68,1);PSMTXIdentity(sp38);GXLoadPosMtxImm(sp38,0);GXSetCurrentMtx(0);GXSetZMode(1,7,1);
 y=1.0f/(f32)(gIzDbgFontHeader)->f20;
 x=1.0f/(f32)(gIzDbgFontHeader)->f1E;
 PSMTXScale(sp8,x,y,1.0f);
 GXLoadTexMtxImm(sp8,30,1);GXSetNumTexGens(1);GXSetTexCoordGen2(0,1,4,30,0,125);
 GXSetNumChans(1);GXSetNumTevStages(1);GXSetTevOp(0,0);GXSetTevOrder(0,0,0,4);GXSetBlendMode(1,4,5,0);GXClearVtxDesc();
 GXSetVtxDesc(9,1);GXSetVtxDesc(11,1);GXSetVtxDesc(13,1);
 GXSetVtxAttrFmt(0,9,1,3,0);GXSetVtxAttrFmt(0,11,1,5,0);GXSetVtxAttrFmt(0,13,1,3,0);
}

s32 IzDbgFont_DrawString(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 *str);

s32 IzDbgFont_DrawString(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 *str) {
    u8 *OSGetFontTexture(u8 *, s32 *, s32 *, s32 *, s32 *);
    void IzDbgFont_DrawGlyph(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void IzDbgFont_LoadSheet(s32);
    void IzDbgFont_SetupGx();
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 total;

    total = 0;
    IzDbgFont_SetupGx();
    while ((s8) *str != 0) {
        str = OSGetFontTexture(str, &a, &b, &c, &d);
        IzDbgFont_LoadSheet(a);
        IzDbgFont_DrawGlyph(arg0 + total, arg1, arg2, arg3, arg4, arg5, arg6, arg7, b, c);
        total += (d * arg2) / 24;
    }
    return total;
}

void fn_803A1938(void);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

#pragma force_active on
s32 lbl_80570BE0 = 0;  /* 0x80570BE0 */
s32 lbl_80570BE4 = 0;  /* 0x80570BE4 */
s32 lbl_80570BE8 = 0;  /* 0x80570BE8 */
T_lbl_80570BEC *gIzDbgFontHeader = 0;  /* 0x80570BEC */
