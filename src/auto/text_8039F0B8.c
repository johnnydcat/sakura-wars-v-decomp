/* Functions from 0x8039F0B8 to 0x8039F67C, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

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

f32 fn_8039C84C(void);

f32 fn_8039C854(void);

void fn_8039F0B8(void) {
    void fn_8039F224(s32);
    void fn_8039F234(s32);
    extern s32 lbl_80570BE0;

    lbl_80570BE0 = 1;
    fn_8039F234(0xC);
    fn_8039F224(-1);
}

void fn_8039F0EC(void) {

}

void fn_8039F0F0(f32 farg0, f32 farg1, const char *fmt, ...) {
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
    s32 fn_8039F23C(void);
    s32 fn_8039F22C(void);
    M2C_UNK fn_8039F59C(s32, s32, s32, s32, s32, s32, s32, s32, u8 *);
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
        v = fn_8039F23C();
        w = fn_8039F22C();
        fn_8039F59C((s32) farg0, (s32) farg1, v, v, w & 0xFF, (w >> 8) & 0xFF, (w >> 16) & 0xFF, w >> 24, buf);
    }
}

void fn_8039F200(void) {

}

void fn_8039F204(void) {
    extern s32 lbl_80570BE0;
    lbl_80570BE0 = 0;
}

void fn_8039F210(void) {
    extern s32 lbl_80570BE0;
    lbl_80570BE0 = 1;
}

s32 fn_8039F21C(void) {
    extern s32 lbl_80570BE0;
    return lbl_80570BE0;
}

void fn_8039F224(s32 arg0);

void fn_8039F224(s32 arg0) {
    extern s32 lbl_80570BE4;
    lbl_80570BE4 = arg0;
}

s32 fn_8039F22C(void);

s32 fn_8039F22C(void) {
    extern s32 lbl_80570BE4;
    return lbl_80570BE4;
}

void fn_8039F234(s32 arg0);

void fn_8039F234(s32 arg0) {
    extern s32 lbl_80570BE8;
    lbl_80570BE8 = arg0;
}

s32 fn_8039F23C(void);

s32 fn_8039F23C(void) {
    extern s32 lbl_80570BE8;
    return lbl_80570BE8;
}

void fn_8039F244(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    int GXBegin(s32, s32, s32);
    extern void *lbl_80570BEC;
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
    s1 = arg8 + ((T_lbl_80570BEC *)lbl_80570BEC)->f10;
    t1 = arg9 + ((T_lbl_80570BEC *)lbl_80570BEC)->f12;
    GXBegin(0x80, 0, 4);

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
}

void fn_8039F364(s32 arg0) {
    M2C_UNK GXInitTexObj(u8 *, s32, u16, u16, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXInitTexObjLOD(u8 *, M2C_UNK, M2C_UNK, f32, f32, f32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXLoadTexObj(u8 *, M2C_UNK);
    extern void *lbl_80570BEC;
    
    u8 obj[0x20];

    GXInitTexObj(obj, arg0, ((T_lbl_80570BEC *)lbl_80570BEC)->f1E, ((T_lbl_80570BEC *)lbl_80570BEC)->f20, ((T_lbl_80570BEC *)lbl_80570BEC)->f18, 0, 0, 0);
    GXInitTexObjLOD(obj, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    GXLoadTexObj(obj, 0);
}

void fn_8039F3DC(void) {
 M2C_UNK GXSetProjection(u8*,s32); M2C_UNK PSMTXIdentity(); void GXSetZMode(s32,s32,s32); M2C_UNK GXSetNumTexGens(u8); M2C_UNK GXSetNumTevStages(u8); M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetTexCoordGen2(s32,s32,s32,s32,s32,s32); M2C_UNK GXSetTevOrder(s32,s32,s32,s32); M2C_UNK GXSetBlendMode(s32,s32,s32,s32);
 M2C_UNK C_MTXOrtho(u8*,f32,f32,f32,f32,f32,f32);
 M2C_UNK PSMTXScale(void*,f32,f32,f32);
 f32 fn_8039C84C(); f32 fn_8039C854();
 extern void *lbl_80570BEC;
 
 u8 sp68[0x40],sp38[0x30],sp8[0x30];
 f32 y, x;
 f32 width=fn_8039C84C();
 C_MTXOrtho(sp68,0.0f,fn_8039C854(),0.0f,width,0.0f,-100.0f);
 GXSetProjection(sp68,1);PSMTXIdentity(sp38);GXLoadPosMtxImm(sp38,0);GXSetCurrentMtx(0);GXSetZMode(1,7,1);
 y=1.0f/(f32)((T_lbl_80570BEC *)lbl_80570BEC)->f20;
 x=1.0f/(f32)((T_lbl_80570BEC *)lbl_80570BEC)->f1E;
 PSMTXScale(sp8,x,y,1.0f);
 GXLoadTexMtxImm(sp8,30,1);GXSetNumTexGens(1);GXSetTexCoordGen2(0,1,4,30,0,125);
 GXSetNumChans(1);GXSetNumTevStages(1);GXSetTevOp(0,0);GXSetTevOrder(0,0,0,4);GXSetBlendMode(1,4,5,0);GXClearVtxDesc();
 GXSetVtxDesc(9,1);GXSetVtxDesc(11,1);GXSetVtxDesc(13,1);
 GXSetVtxAttrFmt(0,9,1,3,0);GXSetVtxAttrFmt(0,11,1,5,0);GXSetVtxAttrFmt(0,13,1,3,0);
}

s32 fn_8039F59C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 *str);

s32 fn_8039F59C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 *str) {
    u8 *OSGetFontTexture(u8 *, s32 *, s32 *, s32 *, s32 *);
    void fn_8039F244(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_8039F364(s32);
    void fn_8039F3DC();
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 total;

    total = 0;
    fn_8039F3DC();
    while ((s8) *str != 0) {
        str = OSGetFontTexture(str, &a, &b, &c, &d);
        fn_8039F364(a);
        fn_8039F244(arg0 + total, arg1, arg2, arg3, arg4, arg5, arg6, arg7, b, c);
        total += (d * arg2) / 24;
    }
    return total;
}

void fn_803A1938(void);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma force_active on
s32 lbl_80570BE0 = 0;  /* 0x80570BE0 */
s32 lbl_80570BE4 = 0;  /* 0x80570BE4 */
s32 lbl_80570BE8 = 0;  /* 0x80570BE8 */
void *lbl_80570BEC = 0;  /* 0x80570BEC */
