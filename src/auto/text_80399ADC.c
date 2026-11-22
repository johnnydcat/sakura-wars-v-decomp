/* Functions from 0x80399ADC to 0x80399D0C, a part of text_80395B64.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDeollow) */

typedef struct TextureInfo8F60 { u8 pad0[4];u16 width,height;u8 pad8[12];u32 format;u32 pad18;u32 flags;u8 bits,mips,logw,logh;u8 sizes[7];u8 pad2b;u8 *levels[7];u16 total,offsets[7];u32 unk58; } TextureInfo8F60;

s32 fn_80398D20(void *arg0, s32 arg1, u8 *arg2);

M2C_UNK fn_80398F60(TextureInfo8F60 *tex,u32 format,s32 dataArg,s32 widthArg,u32 height,s32 mip);

#pragma use_lmw_stmw on

s32 fn_80399ADC(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_80398D20();
    M2C_UNK fn_80398F60();
    void fn_80382D68(s32,s32);
    u32 x;
    u16 y,z;
    u32 index, low;
    u32 bit;
    u8 *data;
    u16 width,height;
    s32 flags;
    u32 format, type;
    M2C_FIELD(arg0,u32*,0x1c)=0;
    M2C_FIELD(arg1,u32*,8)=0;
    x=M2C_FIELD(arg2,u32*,8);
    x=__lwbrx(&x,0);
    y=M2C_FIELD(arg2,u16*,12);
    M2C_FIELD(arg2,u32*,8)=x;
    y=__lhbrx(&y,0);
    z=M2C_FIELD(arg2,u16*,14);
    M2C_FIELD(arg2,u16*,12)=y;
    z=__lhbrx(&z,0);
    M2C_FIELD(arg2,u16*,14)=z;
    width=y; height=z; data=(u8*)arg2+16;
    low=x&0xff; format=(x>>9)&127; bit=(x>>8)&1; flags=128;
    if(x==0x6010) format=0x37;
    index=format-0x33;
    if(index<=3) { data+=fn_80398D20((void*)arg1,index,data); format=(index>>1)+0x31; }
    if(format==0x31) {
        M2C_FIELD(arg0,u8*,0x20)=4; type=0; M2C_FIELD(arg0,u32*,0x14)=8;
    } else if(format==0x32) {
        M2C_FIELD(arg0,u8*,0x20)=8; type=1; M2C_FIELD(arg0,u32*,0x14)=9;
    } else if(format==0x30) {
        if(low==8) { M2C_FIELD(arg0,u8*,0x20)=16; type=2; M2C_FIELD(arg0,u32*,0x14)=4; }
        else if(low==9) { M2C_FIELD(arg0,u8*,0x20)=32; type=3; M2C_FIELD(arg0,u32*,0x14)=6; }
        else if(low==0xee) { M2C_FIELD(arg0,u8*,0x20)=16; type=2; flags=0; M2C_FIELD(arg0,u32*,0x14)=4; }
        else goto error;
    } else if(format==0x37) {
        M2C_FIELD(arg0,u8*,0x20)=32; flags=0; type=3; M2C_FIELD(arg0,u32*,0x14)=6;
    } else {
error:
        fn_80382D68(3,27); return 0;
    }
    M2C_FIELD(arg0,u32*,0x1c)|=flags;
    fn_80398F60(arg0,type,(s32)data,width,height,bit);
    return 1;
}

void fn_80399CA8(void *arg0) {
    M2C_UNK GXGetViewportv(f32 *);
    f32 sp8[6];

    GXGetViewportv(sp8);
    M2C_FIELD(arg0, f32 *, 0) = sp8[0];
    M2C_FIELD(arg0, f32 *, 4) = sp8[1];
    M2C_FIELD(arg0, f32 *, 8) = sp8[2];
    M2C_FIELD(arg0, f32 *, 0xC) = sp8[3];
    M2C_FIELD(arg0, f32 *, 0x10) = sp8[4];
    M2C_FIELD(arg0, f32 *, 0x14) = sp8[5];
}

void fn_80399D08(void) {

}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

