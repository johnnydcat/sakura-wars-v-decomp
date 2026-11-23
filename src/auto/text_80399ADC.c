/* Functions from 0x80399ADC to 0x80399D0C, a part of text_80395B64.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8039828C.h"
#include "cls/S80398588.h"
/* structs of this unit (struct conversion, hgen) */
/* S80399CA8: first parameter of IzGetViewport */
#define S80399CA8_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
typedef struct S80399CA8 { S80399CA8_MEMBERS } S80399CA8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80399ADC_arg2 T_fn_80399ADC_arg2;
#define T_fn_80399ADC_arg2_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct T_fn_80399ADC_arg2 { T_fn_80399ADC_arg2_MEMBERS };

typedef struct TextureInfo8F60 { u8 pad0[4];u16 width,height;u8 pad8[12];u32 format;u32 pad18;u32 flags;u8 bits,mips,logw,logh;u8 sizes[7];u8 pad2b;u8 *levels[7];u16 total,offsets[7];u32 unk58; } TextureInfo8F60;

s32 IzTexConv_ConvertClut(void *arg0, s32 arg1, u8 *arg2);

M2C_UNK IzTexConv_ConvertImage(TextureInfo8F60 *tex,u32 format,s32 dataArg,s32 widthArg,u32 height,s32 mip);

s32 IzTexInfo_InitFromPvrt(S8039828C *arg0, S80398588 *arg1, T_fn_80399ADC_arg2 *arg2) {
    M2C_UNK IzTexConv_ConvertClut();
    M2C_UNK IzTexConv_ConvertImage();
    void HyReportError(s32,s32);
    u32 x;
    u16 y,z;
    u32 index, low;
    u32 bit;
    u8 *data;
    u16 width,height;
    s32 flags;
    u32 format, type;
    arg0->f1C=0;
    arg1->f8=0;
    x=arg2->f8;
    x=__lwbrx(&x,0);
    y=arg2->fC;
    arg2->f8=x;
    y=__lhbrx(&y,0);
    z=arg2->fE;
    arg2->fC=y;
    z=__lhbrx(&z,0);
    arg2->fE=z;
    width=y; height=z; data=(u8*)arg2+16;
    low=x&0xff; format=(x>>9)&127; bit=(x>>8)&1; flags=128;
    if(x==0x6010) format=0x37;
    index=format-0x33;
    if(index<=3) { data+=IzTexConv_ConvertClut((void*)arg1,index,data); format=(index>>1)+0x31; }
    if(format==0x31) {
        arg0->f20=4; type=0; arg0->f14=8;
    } else if(format==0x32) {
        arg0->f20=8; type=1; arg0->f14=9;
    } else if(format==0x30) {
        if(low==8) { arg0->f20=16; type=2; arg0->f14=4; }
        else if(low==9) { arg0->f20=32; type=3; arg0->f14=6; }
        else if(low==0xee) { arg0->f20=16; type=2; flags=0; arg0->f14=4; }
        else goto error;
    } else if(format==0x37) {
        arg0->f20=32; flags=0; type=3; arg0->f14=6;
    } else {
error:
        HyReportError(3,27); return 0;
    }
    arg0->f1C|=flags;
    IzTexConv_ConvertImage(arg0,type,(s32)data,width,height,bit);
    return 1;
}

void IzGetViewport(S80399CA8 *arg0) {
    M2C_UNK GXGetViewportv(f32 *);
    f32 sp8[6];

    GXGetViewportv(sp8);
    arg0->f0 = sp8[0];
    arg0->f4 = sp8[1];
    arg0->f8 = sp8[2];
    arg0->fC = sp8[3];
    arg0->f10 = sp8[4];
    arg0->f14 = sp8[5];
}

void fn_80399D08(void) {

}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];
