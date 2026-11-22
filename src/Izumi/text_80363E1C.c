/* Functions from 0x80363E1C to 0x80366F68, a part of text_80361024.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80438A40.h"
#include "cls/Obj80439390.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709B0 T_lbl_805709B0;
typedef struct Obj80439330_f3C Obj80439330_f3C;
typedef struct Obj80439330_f3C_f64 Obj80439330_f3C_f64;
typedef struct T_fn_80364104_arg0 T_fn_80364104_arg0;
typedef struct T_fn_80364164_arg0 T_fn_80364164_arg0;
typedef struct T_fn_803649E0_self T_fn_803649E0_self;
typedef struct T_fn_80364CC4_temp T_fn_80364CC4_temp;
typedef struct T_fn_80364F88_arg0 T_fn_80364F88_arg0;
typedef struct T_fn_80365220_arg1 T_fn_80365220_arg1;
typedef struct T_fn_80365934_arg1 T_fn_80365934_arg1;
typedef struct T_fn_80363EF4_obj T_fn_80363EF4_obj;
typedef struct T_fn_803650D4_self T_fn_803650D4_self;
#define T_lbl_805709B0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xD90]; \
    s32 fD98; \
    u8 pD9C[0x18]; \
    s32 fDB4; \
    u8 pDB8[0x1C]; \
    s32 fDD4; \
    u8 pDD8[0x4]; \
    s16 fDDC; \
    s16 fDDE; \
    s16 fDE0; \
    s16 fDE2; \
    s16 fDE4; \
    u16 fDE6; \
    s16 fDE8; \
    u8 pDEA[0x52]; \
    s32 fE3C; \
    struct Obj80439330 *fE40; \
    struct Obj80439330 *fE44; \
    struct Obj80439330 *fE48; \
    s32 fE4C; \
    s32 fE50; \
    u8 pE54[0x2]; \
    s16 fE56;
struct T_lbl_805709B0 { T_lbl_805709B0_MEMBERS };
#define Obj80439330_f3C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x5C]; \
    struct Obj80439330_f3C_f64 *f64;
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
#define T_fn_803649E0_self_MEMBERS \
    u8 p0[0xDA0]; \
    u8 *fDA0; \
    u8 *fDA4; \
    u8 pDA8[0x4]; \
    u8 *fDAC; \
    u8 pDB0[0x8]; \
    u32 *fDB8; \
    u32 *fDBC; \
    u8 pDC0[0x10]; \
    u32 fDD0; \
    u8 pDD4[0x4]; \
    s32 fDD8; \
    u8 pDDC[0x4]; \
    u16 fDE0; \
    u16 fDE2; \
    u8 pDE4[0x2]; \
    u16 fDE6; \
    u16 fDE8; \
    u8 pDEA[0x52]; \
    void *fE3C;
struct T_fn_803649E0_self { T_fn_803649E0_self_MEMBERS };
#define T_fn_80364CC4_temp_MEMBERS \
    u8 p0[0x3C]; \
    struct Obj80439390 *f3C;
struct T_fn_80364CC4_temp { T_fn_80364CC4_temp_MEMBERS };
#define T_fn_80364F88_arg0_MEMBERS \
    u8 p0[0xDC0]; \
    u32 fDC0; \
    u32 fDC4; \
    u8 pDC8[0x10]; \
    u32 fDD8;
struct T_fn_80364F88_arg0 { T_fn_80364F88_arg0_MEMBERS };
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
#define T_fn_80363EF4_obj_MEMBERS \
    u8 p0[0xE3C]; \
    void *fE3C; \
    u8 pE40[0x4]; \
    struct T_fn_80364CC4_temp *fE44; \
    void *fE48;
struct T_fn_80363EF4_obj { T_fn_80363EF4_obj_MEMBERS };
#define T_fn_803650D4_self_MEMBERS \
    u8 p0[0xDA8]; \
    u8 *fDA8;
struct T_fn_803650D4_self { T_fn_803650D4_self_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803649E0_self_2 T_fn_803649E0_self_2;
#define T_fn_803649E0_self_2_MEMBERS \
    u8 p0[0xE3C]; \
    u8 *fE3C;
struct T_fn_803649E0_self_2 { T_fn_803649E0_self_2_MEMBERS };

typedef struct Obj80438AF8 {
    u8 pad0[0x4];
    u32 f4;
    u8 pad8[0x8];
    void *f10;
    u8 pad14[0xD80];
    s32 fD94;
    s32 fD98;
    s32 fD9C;
    s32 fDA0;
    s32 fDA4;
    s32 fDA8;
    s32 fDAC;
    s32 fDB0;
    u32 *fDB4;
    s32 fDB8;
    s32 fDBC;
    s32 fDC0;
    s32 fDC4;
    s32 fDC8;
    s32 fDCC;
    s32 fDD0;
    u32 fDD4;
    s32 fDD8;
    u16 fDDC;
    u16 fDDE;
    u16 fDE0;
    u16 fDE2;
    u16 fDE4;
    u16 fDE6;
    u16 fDE8;
    u8 padDEA[0x4A];
    s32 fE34;
    s32 fE38;
    s32 fE3C;
    s32 fE40;
    s32 fE44;
    s32 fE48;
    void *fE4C;
    void *fE50;
    s16 fE54;
    u16 fE56;
    f32 fE58;
    f32 fE5C;
} Obj80438AF8;

typedef struct FontAtlas643B4 {
u8 pad0[0xD98]; s32 active; u8 *data;
u8 padDA0[0x34]; s32 mode; u32 unkDD8; u16 width,height; u32 unkDE0; u16 atlasWidth; u8 padDE6[0x52];
u8 *pixels; void *unkE3C; void *texture; void *unkE44; s32 material; u8 *widths; f32 *uv; u16 atlasHeight; u16 padE56; f32 scaleX,scaleY;
} FontAtlas643B4;

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct Slot3Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

#pragma cplusplus reset

M2C_UNK fn_8000D810(void *);

s32 fn_8000D760(s32);

s32 fn_80363DDC(s32 arg0);

void *fn_80363E1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern void *lbl_805709B0;
    extern s32 lbl_805709B4;
    s32 fn_8000D760(s32);
    void *fn_80363FCC(void *, s32, s32, s32, s32, s32);
    T_lbl_805709B0 *obj;

    if (lbl_805709B0 == NULL) {
        obj = (void *)fn_8000D760(0xE60);
        if (obj != NULL) {
            obj = fn_80363FCC(obj, arg0, arg1, arg2, arg3, arg4);
        }
        lbl_805709B0 = obj;
        if (obj->f4 & 0x20000000) {
            lbl_805709B4 = (s32)obj;
        }
    }
    return lbl_805709B0;
}

#pragma cplusplus on
extern "C" void fn_80363EA0(void) {
    extern void *lbl_805709B0;
    extern s32 lbl_805709B4;

    if (lbl_805709B0 != 0) {
        delete (DelObj *)lbl_805709B0;
        lbl_805709B0 = 0;
        lbl_805709B4 = 0;
    }
}
#pragma cplusplus reset

s32 fn_80363EEC(void) {
    extern s32 lbl_805709B4;
    return lbl_805709B4;
}

s32 fn_80363EF4(void) {
    void fn_80364CC4(Obj80438AF8 *);
    void *obj;

    obj = (void *) fn_80363EEC();
    if (obj == NULL) {
        return 0;
    }
    fn_80364CC4(obj);
    return 1;
}

s32 fn_80363F2C(void) {
    M2C_UNK fn_8036722C();

    if (fn_80363EEC() == 0) {
        return 0;
    }
    fn_8036722C();
    return 1;
}

u8 fn_80363F64(s32 arg0) {
extern const s32 lbl_80575680;
s32 table=lbl_80575680;
return ((u8*)&table)[arg0&3];
}

u8 fn_80363F84(s32 arg0) {
extern const s32 lbl_80575684;
s32 table=lbl_80575684;
return ((u8*)&table)[arg0&3];
}

u8 fn_80363FA4(s32 arg0) {
    extern const s32 lbl_80575688;
    extern const s32 lbl_8057568C;
    s32 table[2];

    table[0] = lbl_80575688;
    table[1] = lbl_8057568C;
    return ((u8 *)table)[arg0 & 7];
}

#pragma push
#pragma force_active on
/* the byte tables of fn_80363F64/fn_80363F84/fn_80363FA4 (defined after them: a visible initialiser is folded) */
const s32 lbl_80575680 = 0x00F00FFF;  /* 0x80575680 */
const s32 lbl_80575684 = 0x0005090F;  /* 0x80575684 */
const s32 lbl_80575688 = 0x00030507;  /* 0x80575688 */
const s32 lbl_8057568C = 0x090B0D0F;  /* 0x8057568C */
#pragma pop

void * fn_80363FCC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void *fn_80363FCC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj80438AF8 *self = (Obj80438AF8 *)arg0;
    s32 fn_80364318(s32, s32, s32, s32, s32, s32);
    void fn_803648C0(void *);
    void fn_8036491C(u8 *, s32);
    void fn_80366F68(void *);
    extern void *lbl_80438AF8[4];
    fn_80366F68(arg0);
    self->f10 = ((u8 *)lbl_80438AF8);
    self->fD98 = 0;
    self->fDC4 = 0;
    self->fDC0 = 0;
    self->fDC8 = 0;
    ((T_lbl_805709B0 *)arg0)->fDD4 = 0;
    self->fDD8 = 0;
    ((T_lbl_805709B0 *)arg0)->fDDE = 0;
    ((T_lbl_805709B0 *)arg0)->fDDC = 0;
    ((T_lbl_805709B0 *)arg0)->fDE2 = 0;
    ((T_lbl_805709B0 *)arg0)->fDE0 = 0;
    ((T_lbl_805709B0 *)arg0)->fDE4 = 0;
    ((T_lbl_805709B0 *)arg0)->fDE6 = 0;
    ((T_lbl_805709B0 *)arg0)->fDE8 = 0;
    self->fE34 = -1;
    self->fE38 = 0;
    self->fE3C = 0;
    ((T_lbl_805709B0 *)arg0)->fDB4 = 0;
    self->fD9C = 0;
    self->fDA0 = 0;
    self->fDA4 = 0;
    self->fDA8 = 0;
    self->fE40 = 0;
    self->fE44 = 0;
    ((T_lbl_805709B0 *)arg0)->fE4C = 0;
    ((T_lbl_805709B0 *)arg0)->fE50 = 0;
    self->fE48 = 0;
    self->fDCC = 0;
    self->fDD0 = 0;
    self->fDAC = 0;
    self->fDB0 = 0;
    self->fDB8 = 0;
    self->fDBC = 0;
    ((T_lbl_805709B0 *)arg0)->fE56 = 0;
    self->fE54 = 0;
    self->fE58 = 1.0f;
    self->fE5C = 1.0f;
    if (fn_80364318((s32)arg0, arg1, arg2, arg3, arg4, arg5)) {
        fn_803648C0(arg0);
        fn_8036491C(arg0, 0);
        self->f4 |= 0x20000000;
    }
    return arg0;
}

void *fn_80364104(T_fn_80364104_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8037D0E8(void *, s32);
extern "C" void *fn_80364164(T_fn_80364164_arg0 *arg0, s32 arg1) {
extern void *lbl_80438AF8[4];
extern u8 lbl_803DF4E0[];
void *q;
if(arg0) {
q=arg0->fE40;
arg0->f10=((u8 *)lbl_80438AF8);
if(q) { ((Slot3Obj*)q)->slot3(); arg0->fE40=0; }
q=arg0->fE44; if(q) { ((Slot3Obj*)q)->slot3(); arg0->fE44=0; }
q=arg0->fE48; if(q) { ((Slot3Obj*)q)->slot3(); arg0->fE48=0; }
if(arg0->fE38) { fn_8037D0E8(arg0->fE38,0); arg0->fE38=0; }
if(arg0->fE3C) { fn_8037D0E8(arg0->fE3C,0); arg0->fE3C=0; }
if(arg0->fDB4) { fn_8037D0E8(arg0->fDB4,0); arg0->fDB4=0; }
if(arg0->fDB8) { fn_8037D0E8(arg0->fDB8,0); arg0->fDB8=0; }
if(arg0->fDBC) { fn_8037D0E8(arg0->fDBC,0); arg0->fDBC=0; }
if(arg0->fE4C) { fn_8037D0E8(arg0->fE4C,0); arg0->fE4C=0; }
if(arg0->fE50) { fn_8037D0E8(arg0->fE50,0); arg0->fE50=0; }
if(arg0) { if(arg0) { arg0->f10=lbl_803DF4E0; arg0->f0=0x44414544; } } if(arg1>0) fn_8000D810(arg0); } return arg0; }
#pragma cplusplus reset

s32 fn_80364318(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_80364318(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_803643B4(s32);
    M2C_UNK fn_803647B0(s32);
    M2C_UNK fn_80364E7C();
    s32 fn_80364F88();
    M2C_UNK fn_803650D4(s32, s32, s32);
    M2C_UNK fn_80365220(s32, s32);
    fn_80364E7C();
    fn_80365220(arg0, arg5);
    fn_80364F88(arg0, arg2);
    fn_803650D4(arg0, arg3, arg4);
    if (arg1 != 0) {
        fn_803643B4(arg0);
    }
    if ((arg2 != 0) || ((arg3 != 0) && (arg4 != 0))) {
        fn_803647B0(arg0);
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_803643B4(s32 arg0) {
s32 fn_80363DDC(s32);
M2C_UNK fn_8037EEDC(void*,s32,s32);
void fn_803648C0(void*);
s32 fn_80365758(void*); s32 fn_80365460(void*);
void fn_80365474(void*,u8*,s32,u32,u32,u8*,s32,s32,u32);
s32 fn_80365744(void*,s32,s32,s32,s32);
s32 fn_8000D760(s32);
void *fn_80370B34(void*,s32,s32,u32,s32,s32,s32);
void *fn_8037CF7C(s32,s32); void fn_8037D0E8(void*,s32);
M2C_UNK fn_803744FC(s32,s32);
FontAtlas643B4 *self=(FontAtlas643B4*)arg0;
s32 rows,i; s32 offset,count; u8 *src; s32 x,y,j,step; s32 rounded; f32 width,height; s32 bytes; void *obj;
if(!self->data)return 0;
if(self->texture)return 0;
if(self->pixels)return 0;
if(fn_80365758((void*)arg0)){rows=13;count=224;}else{rows=6;count=96;}
if(!fn_80365460((void*)arg0)) self->atlasHeight=(self->height*rows+127)&0xff80;
else { s32 xx,yy,w,h,j; yy=0;xx=0;j=0;h=self->height+1;
for(;j<count;j++){w=self->widths[j]+1;if(xx+w>self->atlasWidth){xx=0;yy+=h;}xx+=w;}
yy+=h;self->atlasHeight=yy;
}
rounded=fn_80363DDC(self->atlasHeight);
width=(f32)(u32)self->atlasWidth;
self->atlasHeight=rounded;
self->scaleX=1.0f/width;
height=(f32)fn_80363DDC((u16)rounded);
bytes=self->atlasWidth*self->atlasHeight/2;
self->scaleY=1.0f/height;
self->pixels=(u8*)fn_8037CF7C(bytes,0);
if(!self->pixels)return 0;
fn_8037EEDC(self->pixels,0,self->atlasWidth*self->atlasHeight/2);
src=self->data+32;
if(!fn_80365460((void*)arg0)) {
for(i=0;i<count;i++){
fn_80365474((void*)arg0,src,self->mode,self->width,self->height,self->pixels,self->width*(i%16),self->height*(i/16),0);
src=(u8*)fn_80365744((void*)arg0,(s32)src,self->mode,self->width,self->height);
}
} else {
x=0;y=0;j=0;offset=0;
for(;j<count;offset+=16,j++){
u8 *widths=self->widths;f32 *uv=(f32*)((u8*)self->uv+offset);
s32 h=self->height+1;step=widths[j]+1;
if(x+step>self->atlasWidth){x=0;y+=h;}
uv[0]=(f32)x*self->scaleX;uv[1]=(f32)y*self->scaleY;
uv[2]=self->scaleX*(f32)(x+widths[j]);uv[3]=self->scaleY*(f32)(y+self->height);
fn_80365474((void*)arg0,src,self->mode,self->width,self->height,self->pixels,x,y,widths[j]);
src=(u8*)fn_80365744((void*)arg0,(s32)src,self->mode,self->width,self->height);x+=step;
}
}
obj=(void*)fn_8000D760(64);
if(obj)obj=fn_80370B34(obj,self->atlasWidth,self->atlasHeight,0x2800,(s32)self->pixels,0,0);
self->texture=obj;
if(!obj){fn_8037D0E8(self->pixels,0);return 0;}
fn_803648C0((void*)arg0);
fn_803744FC(M2C_FIELD(self->texture,s32*,0x3c),self->material);
self->active=1;return 1;
}
extern "C" void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
extern "C" void *fn_8037CF7C(s32, s32);
extern "C" M2C_UNK fn_8037EEDC(void *, s32, s32);
extern "C" void fn_803648C0(void *);
extern "C" M2C_UNK fn_803744FC(s32, s32);
extern "C" s32 fn_803647B0(s32 arg0) {
    void *buf;
    void *obj;

    if (((T_lbl_805709B0 *)arg0)->fE3C != 0) {
        return 0;
    }
    buf = fn_8037CF7C(((T_lbl_805709B0 *)arg0)->fDE6 * ((T_lbl_805709B0 *)arg0)->fDE6 / 2, 0);
    ((T_lbl_805709B0 *)arg0)->fE3C = (s32)(buf);
    if (buf == NULL) {
        return 0;
    }
    fn_8037EEDC(buf, 0, ((T_lbl_805709B0 *)arg0)->fDE6 * ((T_lbl_805709B0 *)arg0)->fDE6 / 2);
    obj = ((T_lbl_805709B0 *)arg0)->fE44;
    if (obj != NULL) {
        ((Slot3Obj *) obj)->slot3();
    }
    M2C_FIELD(arg0, void **, 0xE44) = NULL;
    obj = (void *) fn_8000D760(0x40);
    if (obj != NULL) {
        obj = fn_80370B34(obj, ((T_lbl_805709B0 *)arg0)->fDE6, ((T_lbl_805709B0 *)arg0)->fDE6, 0x2800, ((T_lbl_805709B0 *)arg0)->fE3C, 0, 0);
    }
    M2C_FIELD(arg0, void **, 0xE44) = obj;
    if (obj == NULL) {
        return 0;
    }
    fn_803648C0((void *) arg0);
    fn_803744FC(((T_lbl_805709B0 *)arg0)->fE44->f3C, ((s32)((T_lbl_805709B0 *)arg0)->fE48));
    ((T_lbl_805709B0 *)arg0)->fD98 = 1;
    return 1;
}
#pragma cplusplus reset

void fn_803648C0(void *arg0) {
    Obj80438AF8 *self = (Obj80438AF8 *)arg0;
    s32 fn_8000D760(s32);
    s32 fn_8036C860(s32, s32, s32, u8 *);
    extern u32 lbl_8050CE00[256];
    s32 var_r3;

    if (self->fE48 == 0) {
        var_r3 = fn_8000D760(0x40);
        if (var_r3 != 0) {
            var_r3 = fn_8036C860(var_r3, 2, 0x10, ((u8 *)lbl_8050CE00));
        }
        self->fE48 = var_r3;
    }
}

void fn_8036491C(u8 *arg0, s32 arg1);

void fn_8036491C(u8 *arg0, s32 arg1) {
    M2C_UNK fn_8036CDEC();
    void fn_8037EDD0(s32, s32, s32);
    extern u32 lbl_8050CE00[256];
    u8 *obj;
    u8 *sub;

    obj = ((u8 *)((T_lbl_805709B0 *)arg0)->fE48);
    if (obj != NULL) {
        fn_8036CDEC(((void *)((Obj80439330 *)obj)->f3C), ((u8 *)lbl_8050CE00) + (arg1 << 6));
    }
    obj = ((u8 *)((T_lbl_805709B0 *)arg0)->fE40);
    if (obj != NULL) {
        sub = ((u8 *)((Obj80439330 *)obj)->f3C);
        fn_8037EDD0((s32)(sub + 0xC4), (s32)(((Obj80439330_f3C_f64 *)((u8 *)((Obj80439330_f3C *)sub)->f64))->f3C + 0x3C), 0x18);
        sub = ((u8 *)((Obj80439330 *)((u8 *)((T_lbl_805709B0 *)arg0)->fE40))->f3C);
        ((Obj80439330_f3C *)sub)->f4 |= 0x400;
    }
    obj = ((u8 *)((T_lbl_805709B0 *)arg0)->fE44);
    if (obj != NULL) {
        sub = ((u8 *)((Obj80439330 *)obj)->f3C);
        fn_8037EDD0((s32)(sub + 0xC4), (s32)(((Obj80439330_f3C_f64 *)((u8 *)((Obj80439330_f3C *)sub)->f64))->f3C + 0x3C), 0x18);
        sub = ((u8 *)((Obj80439330 *)((u8 *)((T_lbl_805709B0 *)arg0)->fE44))->f3C);
        ((Obj80439330_f3C *)sub)->f4 |= 0x400;
    }
}

#pragma opt_propagation off /* from here to the static initialiser; needed for the target's code (pmin-verified) */

s32 fn_803649E0(void *arg0, s32 arg1, u16 arg2, u32 arg3)
{
  u8 *fn_80365348(u8 *, u32);
  s32 fn_80364CF4(Obj80438AF8 *, u16);
  u8 fn_80363F84(s32);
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
  void *self;
  u8 *src;
  u32 off;
  u32 a;
  u32 b;
  self=arg0;
  if (!(((T_fn_803649E0_self *)self)->fE3C))
    return 0;
  pixel = 0;
  if (arg3 == 1)
    ret = fn_80365348(self, arg2);
  else
    ret = (u8 *) fn_80364CF4(self, arg2);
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
  switch (((T_fn_803649E0_self *)self)->fDD8)
  {
    case 2: shift = 3; break;
    case 4: shift = 1; break;
  }
  row=0;
  arg1=0;
  for (; row < (((T_fn_803649E0_self *)self)->fDE2); row++)
  {
    src = ret + i;
    for (col = 0; col < (((T_fn_803649E0_self *)self)->fDE0); col += 2)
    {
      lo = (hi = 0);
      byte = *src;
      switch (((T_fn_803649E0_self *)self)->fDD8)
      {
        case 2:
          pixel = fn_80363F64((u8) (byte >> (shift * 2)));
          if ((--shift) < 0) { shift = 3; i++; src++; }
          break;
        case 4:
          lo = fn_80363F84((u8) (byte >> (shift * 4)));
          hi = fn_80363F84((u8) (byte >> ((shift * 4) + 2)));
          if ((--shift) < 0) { shift = 1; i++; src++; }
          pixel = (u8) ((lo << 4) | hi);
          break;
        case 8:
          lo = fn_80363FA4(byte);
          hi = fn_80363FA4((byte >> 4) & 0xF);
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
      a = row + (x * (((T_fn_803649E0_self *)self)->fDE8));
      b = col + (y * (((T_fn_803649E0_self *)self)->fDE8));
      off = (((b >> 3) + ((a >> 3) * ((((u32) (((T_fn_803649E0_self *)self)->fDE6)) + 7) >> 3))) << 5) + (((b >> 1) & 3) + ((a & 7) << 2));
      if (pixel)
        (((T_fn_803649E0_self_2 *)self)->fE3C)[off] = (u8) ((hi << 4) | lo);
      else
        (((T_fn_803649E0_self_2 *)self)->fE3C)[off] = arg1;
      pixel = 0;
    }
  }
  DCFlushRange(((T_fn_803649E0_self *)self)->fE3C, off + 1);
  return 1;
}

void fn_80364C90(Obj80438AF8 *arg0, s32 arg1) {
    s32 fn_8036734C(void *, s32, s32);

    if (arg0->fDA0 != 0) {
        if (fn_8036734C(arg0, arg1, 0) == 0) {
            return;
        }
    }
}

void fn_80364CC4(Obj80438AF8 *arg0);

void fn_80364CC4(Obj80438AF8 *arg0) {
    s32 fn_80374204(void *, void *, void *);
    void *temp;

    if (arg0->fD94 != 0) {
        temp = ((T_fn_80363EF4_obj *)arg0)->fE44;
        if (temp != NULL) {
            fn_80374204(((T_fn_80364CC4_temp *)temp)->f3C, ((T_fn_80363EF4_obj *)arg0)->fE3C, ((T_fn_80363EF4_obj *)arg0)->fE48);
        }
    }
}

s32 fn_80364CF4(Obj80438AF8 *arg0, u16 code);

s32 fn_80364CF4(Obj80438AF8 *arg0, u16 code) {
u8 *ret = NULL;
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
ret = ((T_fn_803649E0_self *)arg0)->fDA0 + c * size + 0x20 - ((c >> 8) << 6) * size;
} else if (code >= 0x8890 && code <= 0x8FFF) {
c = code - 0x8800;
size = arg0->fDE0 * arg0->fDE2 / div;
ret = ((T_fn_803649E0_self *)arg0)->fDA0 + arg0->fDC0 + (c & 0xFF) * size + (c >> 8) * (size * 0xC0) - size * 0x90;
} else if (code >= 0x9040 && code <= 0x987F) {
c = code - 0x9000;
size = arg0->fDE0 * arg0->fDE2 / div;
ret = ((T_fn_803649E0_self *)arg0)->fDA0 + arg0->fDC4 + (c & 0xFF) * size + (c >> 8) * (size * 0xC0) - (size << 6);
} else {
e = arg0->fDB4;
for (i = 0; i < arg0->fDC8; i++, e += 2) {
if (e[0] == code) {
ret = ((T_fn_803649E0_self *)arg0)->fDA4 + e[1] + 0x10;
break;
}
}
}
return (s32)ret;
}

s32 fn_80364E7C(Obj80438AF8 *arg0,s32 arg1);

s32 fn_80364E7C(Obj80438AF8 *arg0,s32 arg1) {
void fn_8037EDD0(s32,s32,s32);
u16 a,b;
u32 d;
u16 c;
s32 result;
if(arg1==0) return 0;
arg0->fD9C=arg1;
fn_8037EDD0((s32)arg0+0xDDE,arg1+0x10,2);
fn_8037EDD0((s32)arg0+0xDDC,arg0->fD9C+0x12,2);
fn_8037EDD0((s32)arg0+0xDD4,arg0->fD9C+0x1C,4);
fn_8037EDD0((s32)arg0+0xE56,arg0->fD9C+0xE,2);
a=arg0->fDDE;
b=arg0->fDDC;
d=arg0->fDD4;
c=arg0->fE56;
a=(a>>8)|(a<<8);
b=(b>>8)|(b<<8);
d=((d>>24)|((d>>8)&0xFF00))|((d<<24)|((d<<8)&0xFF0000));
c=(c>>8)|(c<<8);
arg0->fDDE=a;
arg0->fDDC=b;
arg0->fDD4=d;
arg0->fE56=c;
arg0->fDE4=fn_80363DDC(b*16);
arg0->fDE2=arg0->fDDE;
arg0->fDE0=arg0->fDDC*2;
result=fn_80363DDC(arg0->fDDC*2);
arg0->fDE8=result;
arg0->fDE6=result*16;
return 1;
}

s32 fn_80364F88(Obj80438AF8 *arg0, s32 arg1);

s32 fn_80364F88(Obj80438AF8 *arg0, s32 arg1) {
    void fn_8037EDD0(s32, s32, s32);
    u16 a, b;
    u32 c, d, e;
    u16 cb, ca;
    u32 wc, wd, we;
    s32 result;

    if (arg1 == 0)
        return 0;
    arg0->fDA0 = arg1;
    fn_8037EDD0((s32)arg0 + 0xDC0, arg1 + 0x14, 4);
    fn_8037EDD0((s32)arg0 + 0xDC4, arg0->fDA0 + 0x18, 4);
    fn_8037EDD0((s32)arg0 + 0xDE2, arg0->fDA0 + 0x10, 2);
    fn_8037EDD0((s32)arg0 + 0xDE0, arg0->fDA0 + 0x12, 2);
    fn_8037EDD0((s32)arg0 + 0xDD8, arg0->fDA0 + 0x1C, 4);
    a = arg0->fDE2;
    b = arg0->fDE0;
    c = ((T_fn_80364F88_arg0 *)arg0)->fDC0;
    d = ((T_fn_80364F88_arg0 *)arg0)->fDC4;
    e = ((T_fn_80364F88_arg0 *)arg0)->fDD8;
    wc = ((c >> 24) | ((c >> 8) & 0xFF00)) | ((c << 24) | ((c << 8) & 0xFF0000));
    wd = ((d >> 24) | ((d >> 8) & 0xFF00)) | ((d << 24) | ((d << 8) & 0xFF0000));
    ca = (a >> 8) | (a << 8);
    cb = (b >> 8) | (b << 8);
    we = ((e >> 24) | ((e >> 8) & 0xFF00)) | ((e << 24) | ((e << 8) & 0xFF0000));
    ((T_fn_80364F88_arg0 *)arg0)->fDC0 = wc;
    ((T_fn_80364F88_arg0 *)arg0)->fDC4 = wd;
    arg0->fDE2 = ca;
    arg0->fDE0 = cb;
    ((T_fn_80364F88_arg0 *)arg0)->fDD8 = we;
    if (cb > ca)
        ca = cb;
    result = fn_80363DDC(ca);
    arg0->fDE8 = result;
    arg0->fDE6 = result * 16;
    return 1;
}
s32 fn_803650D4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_803650D4(s32 arg0, s32 arg1, s32 arg2) {
    Obj80438AF8 *self = (Obj80438AF8 *)arg0;
 void *fn_8037CF7C(s32,s32);
 void fn_8037EDD0(s32,s32,s32);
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
 fn_8037EDD0((s32)&sp8,arg2+4,4);
 v=sp8;
 sp8=(((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000)));
 count=(s32)sp8/8;
 self->fDC8=count;
 allocated=fn_8037CF7C(count*8,0);
 self->fDB4=allocated;
 if(!allocated)return 0;
 p=allocated; i=0; offset=0;
 while(i<self->fDC8) {
 fn_8037EDD0((s32)p,(s32)(((T_fn_803650D4_self *)arg0)->fDA8+offset+0x10),4);
 fn_8037EDD0((s32)(p+1),(s32)(((T_fn_803650D4_self *)arg0)->fDA8+offset+0x14),4);
 v=p[0]; offset+=8; i++;
 p[0]=(((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000)));
 w=p[1];
 p[1]=(((w>>24)|((w>>8)&0xFF00))|((w<<24)|((w<<8)&0xFF0000)));
 p+=2;
 }
 return 1;
}

s32 fn_80365220(s32 arg0, s32 arg1);

s32 fn_80365220(s32 arg0, s32 arg1) {
    Obj80438AF8 *self = (Obj80438AF8 *)arg0;
 s32 fn_80365758(void*);
 void *fn_8037CF7C(s32,s32);
 void fn_8037D0E8(void*,s32);
 void fn_8037EDD0(s32,s32,s32);
 M2C_UNK fn_8037EEDC(void*,s32,s32);
 u32 fn_8037EF34(u32);
 s32 size;
 u32 v;
 u32 tag;
 s32 mode;
 if(arg1!=0) {
 tag=((T_fn_80365220_arg1 *)arg1)->f0;
 if(tag==fn_8037EF34(0x48465052)) goto valid;
 }
 {
 if(self->fE4C) {fn_8037D0E8(self->fE4C,0);self->fE4C=NULL;}
 if(self->fE50) {fn_8037D0E8(self->fE50,0);self->fE50=NULL;}
 return 0;
 }
 valid:
 mode=fn_80365758((void*)arg0); size=0x60; if(mode) size=0xE0;
 if(!self->fE4C) self->fE4C=fn_8037CF7C(size,0);
 if(!self->fE50) self->fE50=fn_8037CF7C(size*16,0);
 v=((T_fn_80365220_arg1 *)arg1)->f8;
 fn_8037EDD0(((T_lbl_805709B0 *)arg0)->fE4C,(s32)arg1+(((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000))),size);
 fn_8037EEDC(self->fE50,0,size*16);
 return 1;
}

u8 * fn_80365348(u8 *arg0, u32 arg1);

u8 *fn_80365348(u8 *arg0, u32 arg1) {
    Obj80438AF8 *self = (Obj80438AF8 *)arg0;
    u8 *base = ((T_fn_803649E0_self *)arg0)->fDAC;
    u8 *ret;
    u32 *entry;
    u32 key;

    if (base == NULL || self->fDB0 == 0) {
        return NULL;
    }
    ret = NULL;
    entry = ((T_fn_803649E0_self *)arg0)->fDB8 + ((T_fn_803649E0_self *)arg0)->fDBC[arg1 % ((T_fn_803649E0_self *)arg0)->fDD0] * 2;
    for (;;) {
        key = entry[0];
        if (key == 0 && entry[1] == 0) {
            break;
        }
        if (arg1 == key) {
            entry = (u32 *)(base + entry[1]);
            ret = (u8 *)entry + 0x10;
            break;
        }
        entry += 2;
    }
    return ret;
}

u8 fn_803653D4(Obj80438AF8 *arg0, u32 arg1) {
    s32 fn_80365460(void *);
    s32 fn_80365758(void *);

    if (fn_80365460(arg0) == 0) {
        return arg0->fDDC;
    }
    if (arg1 < 0x20 || (s32)arg1 > (fn_80365758(arg0) ? 0x100 : 0x80)) {
        return arg0->fDDC;
    }
    return *(u8 *)(arg1 + ((u32)((T_lbl_805709B0 *)arg0)->fE4C) - 0x20);
}

s32 fn_80365460(void *arg0);

s32 fn_80365460(void *arg0) {
    return ((T_lbl_805709B0 *)arg0)->fE4C != 0;
}

void fn_80365474(void *arg0, u8 *src, s32 mode, u32 width, u32 height, u8 *dst, s32 x, s32 y, u32 clip);

void fn_80365474(void *arg0, u8 *src, s32 mode, u32 width, u32 height, u8 *dst, s32 x, s32 y, u32 clip) {
    Obj80438AF8 *self = (Obj80438AF8 *)arg0;
 u8 fn_80363F84(s32);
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
    output=(u8)(fn_80363F84(value)<<((px&1)?4:0)); break;
   case 8:
    if((s32)mask==0xF0) value>>=4;
    mask>>=4; if(!mask) {mask=initial; offset++;}
    output=(u8)(fn_80363FA4(value)<<((px&1)?4:0)); break;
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

s32 fn_80365744(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_80365744(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 size = arg4 * arg2;

    size *= arg3;
    return arg1 + (size >> 4);
}

s32 fn_80365758(void *arg0);

s32 fn_80365758(void *arg0) {
    return ((u16)((T_lbl_805709B0 *)arg0)->fE56) & 2;
}

s32 fn_80365764(Obj80438AF8 *arg0, f32 *out, u32 c) {
    s32 fn_80365758(void *);
    s32 fn_80365460(void *);
    if (arg0->fE40 == 0) return 0;
    if (fn_80365758(arg0)) {
        if (c < 0x20) return 0;
    } else if ((u8)(c + 0xE0) > 0x5F) return 0;
    {
    u32 index = c - 0x20;
    if (fn_80365460(arg0) == 0) {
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
        f32 *p = ((f32 *)((T_lbl_805709B0 *)arg0)->fE50) + (index * 4 & 0x3FC);
        out[0] = p[0]; out[1] = p[1]; out[2] = p[2]; out[3] = p[3];
        return arg0->fE40;
    }
    }
}

s32 fn_803658C4(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80365934(s32, s32, s32, s32);
    s32 fn_803674B8(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = fn_803674B8(arg0, arg2, 0);
    if (temp_r3 == -1) {
        return 0;
    }
    return fn_80365934(arg0, arg1, arg2, temp_r3);
}

s32 fn_80365934(s32 arg0, s32 arg1, s32 unused, s32 arg3);

s32 fn_80365934(s32 arg0, s32 arg1, s32 unused, s32 arg3) {
    Obj80438AF8 *self = (Obj80438AF8 *)arg0;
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
((T_fn_80365934_arg1 *)arg1)->f0=temp_f2*(f32)(var_r7*self->fDE8);
t1=var_r8*self->fDE8;((T_fn_80365934_arg1 *)arg1)->f4=temp_f2*(f32)t1;
t2=self->fDE0+var_r7*self->fDE8;((T_fn_80365934_arg1 *)arg1)->f8=temp_f2*(f32)t2;
((T_fn_80365934_arg1 *)arg1)->fC=temp_f2*(f32)(self->fDE2+var_r8*self->fDE8);

return self->fE44;
}

/* ---- text_80365A94.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
#pragma opt_propagation on /* the file above leaves it off */
extern u32 lbl_8050CE00[256];

static inline u32 SwapU32_80365A94(u32 v) {
    return __lwbrx(&v, 0);
}

void fn_80365A94(void) {
lbl_8050CE00[0] = SwapU32_80365A94(0x0U);
lbl_8050CE00[1] = SwapU32_80365A94(0x8000000U);
lbl_8050CE00[2] = SwapU32_80365A94(0x11000000U);
lbl_8050CE00[3] = SwapU32_80365A94(0x19000000U);
lbl_8050CE00[4] = SwapU32_80365A94(0x22000000U);
lbl_8050CE00[5] = SwapU32_80365A94(0x2a000000U);
lbl_8050CE00[6] = SwapU32_80365A94(0x33000000U);
lbl_8050CE00[7] = SwapU32_80365A94(0x3b000000U);
lbl_8050CE00[8] = SwapU32_80365A94(0x44000000U);
lbl_8050CE00[9] = SwapU32_80365A94(0x4c000000U);
lbl_8050CE00[10] = SwapU32_80365A94(0x55000000U);
lbl_8050CE00[11] = SwapU32_80365A94(0x5d000000U);
lbl_8050CE00[12] = SwapU32_80365A94(0x66000000U);
lbl_8050CE00[13] = SwapU32_80365A94(0x6e000000U);
lbl_8050CE00[14] = SwapU32_80365A94(0x77000000U);
lbl_8050CE00[15] = SwapU32_80365A94(-2147483648);
lbl_8050CE00[16] = SwapU32_80365A94(0xffU);
lbl_8050CE00[17] = SwapU32_80365A94(0x80000ffU);
lbl_8050CE00[18] = SwapU32_80365A94(0x110000ffU);
lbl_8050CE00[19] = SwapU32_80365A94(0x190000ffU);
lbl_8050CE00[20] = SwapU32_80365A94(0x220000ffU);
lbl_8050CE00[21] = SwapU32_80365A94(0x2a0000ffU);
lbl_8050CE00[22] = SwapU32_80365A94(0x330000ffU);
lbl_8050CE00[23] = SwapU32_80365A94(0x3b0000ffU);
lbl_8050CE00[24] = SwapU32_80365A94(0x440000ffU);
lbl_8050CE00[25] = SwapU32_80365A94(0x4c0000ffU);
lbl_8050CE00[26] = SwapU32_80365A94(0x550000ffU);
lbl_8050CE00[27] = SwapU32_80365A94(0x5d0000ffU);
lbl_8050CE00[28] = SwapU32_80365A94(0x660000ffU);
lbl_8050CE00[29] = SwapU32_80365A94(0x6e0000ffU);
lbl_8050CE00[30] = SwapU32_80365A94(0x770000ffU);
lbl_8050CE00[31] = SwapU32_80365A94(-2147483393);
lbl_8050CE00[32] = SwapU32_80365A94(0xff0000U);
lbl_8050CE00[33] = SwapU32_80365A94(0x8ff0000U);
lbl_8050CE00[34] = SwapU32_80365A94(0x11ff0000U);
lbl_8050CE00[35] = SwapU32_80365A94(0x19ff0000U);
lbl_8050CE00[36] = SwapU32_80365A94(0x22ff0000U);
lbl_8050CE00[37] = SwapU32_80365A94(0x2aff0000U);
lbl_8050CE00[38] = SwapU32_80365A94(0x33ff0000U);
lbl_8050CE00[39] = SwapU32_80365A94(0x3bff0000U);
lbl_8050CE00[40] = SwapU32_80365A94(0x44ff0000U);
lbl_8050CE00[41] = SwapU32_80365A94(0x4cff0000U);
lbl_8050CE00[42] = SwapU32_80365A94(0x55ff0000U);
lbl_8050CE00[43] = SwapU32_80365A94(0x5dff0000U);
lbl_8050CE00[44] = SwapU32_80365A94(0x66ff0000U);
lbl_8050CE00[45] = SwapU32_80365A94(0x6eff0000U);
lbl_8050CE00[46] = SwapU32_80365A94(0x77ff0000U);
lbl_8050CE00[47] = SwapU32_80365A94(-2130771968);
lbl_8050CE00[48] = SwapU32_80365A94(0xff00ffU);
lbl_8050CE00[49] = SwapU32_80365A94(0x8ff00ffU);
lbl_8050CE00[50] = SwapU32_80365A94(0x11ff00ffU);
lbl_8050CE00[51] = SwapU32_80365A94(0x19ff00ffU);
lbl_8050CE00[52] = SwapU32_80365A94(0x22ff00ffU);
lbl_8050CE00[53] = SwapU32_80365A94(0x2aff00ffU);
lbl_8050CE00[54] = SwapU32_80365A94(0x33ff00ffU);
lbl_8050CE00[55] = SwapU32_80365A94(0x3bff00ffU);
lbl_8050CE00[56] = SwapU32_80365A94(0x44ff00ffU);
lbl_8050CE00[57] = SwapU32_80365A94(0x4cff00ffU);
lbl_8050CE00[58] = SwapU32_80365A94(0x55ff00ffU);
lbl_8050CE00[59] = SwapU32_80365A94(0x5dff00ffU);
lbl_8050CE00[60] = SwapU32_80365A94(0x66ff00ffU);
lbl_8050CE00[61] = SwapU32_80365A94(0x6eff00ffU);
lbl_8050CE00[62] = SwapU32_80365A94(0x77ff00ffU);
lbl_8050CE00[63] = SwapU32_80365A94(-2130771713);
lbl_8050CE00[64] = SwapU32_80365A94(0xff00U);
lbl_8050CE00[65] = SwapU32_80365A94(0x800ff00U);
lbl_8050CE00[66] = SwapU32_80365A94(0x1100ff00U);
lbl_8050CE00[67] = SwapU32_80365A94(0x1900ff00U);
lbl_8050CE00[68] = SwapU32_80365A94(0x2200ff00U);
lbl_8050CE00[69] = SwapU32_80365A94(0x2a00ff00U);
lbl_8050CE00[70] = SwapU32_80365A94(0x3300ff00U);
lbl_8050CE00[71] = SwapU32_80365A94(0x3b00ff00U);
lbl_8050CE00[72] = SwapU32_80365A94(0x4400ff00U);
lbl_8050CE00[73] = SwapU32_80365A94(0x4c00ff00U);
lbl_8050CE00[74] = SwapU32_80365A94(0x5500ff00U);
lbl_8050CE00[75] = SwapU32_80365A94(0x5d00ff00U);
lbl_8050CE00[76] = SwapU32_80365A94(0x6600ff00U);
lbl_8050CE00[77] = SwapU32_80365A94(0x6e00ff00U);
lbl_8050CE00[78] = SwapU32_80365A94(0x7700ff00U);
lbl_8050CE00[79] = SwapU32_80365A94(-2147418368);
lbl_8050CE00[80] = SwapU32_80365A94(0xffffU);
lbl_8050CE00[81] = SwapU32_80365A94(0x800ffffU);
lbl_8050CE00[82] = SwapU32_80365A94(0x1100ffffU);
lbl_8050CE00[83] = SwapU32_80365A94(0x1900ffffU);
lbl_8050CE00[84] = SwapU32_80365A94(0x2200ffffU);
lbl_8050CE00[85] = SwapU32_80365A94(0x2a00ffffU);
lbl_8050CE00[86] = SwapU32_80365A94(0x3300ffffU);
lbl_8050CE00[87] = SwapU32_80365A94(0x3b00ffffU);
lbl_8050CE00[88] = SwapU32_80365A94(0x4400ffffU);
lbl_8050CE00[89] = SwapU32_80365A94(0x4c00ffffU);
lbl_8050CE00[90] = SwapU32_80365A94(0x5500ffffU);
lbl_8050CE00[91] = SwapU32_80365A94(0x5d00ffffU);
lbl_8050CE00[92] = SwapU32_80365A94(0x6600ffffU);
lbl_8050CE00[93] = SwapU32_80365A94(0x6e00ffffU);
lbl_8050CE00[94] = SwapU32_80365A94(0x7700ffffU);
lbl_8050CE00[95] = SwapU32_80365A94(-2147418113);
lbl_8050CE00[96] = SwapU32_80365A94(0xffff00U);
lbl_8050CE00[97] = SwapU32_80365A94(0x8ffff00U);
lbl_8050CE00[98] = SwapU32_80365A94(0x11ffff00U);
lbl_8050CE00[99] = SwapU32_80365A94(0x19ffff00U);
lbl_8050CE00[100] = SwapU32_80365A94(0x22ffff00U);
lbl_8050CE00[101] = SwapU32_80365A94(0x2affff00U);
lbl_8050CE00[102] = SwapU32_80365A94(0x33ffff00U);
lbl_8050CE00[103] = SwapU32_80365A94(0x3bffff00U);
lbl_8050CE00[104] = SwapU32_80365A94(0x44ffff00U);
lbl_8050CE00[105] = SwapU32_80365A94(0x4cffff00U);
lbl_8050CE00[106] = SwapU32_80365A94(0x55ffff00U);
lbl_8050CE00[107] = SwapU32_80365A94(0x5dffff00U);
lbl_8050CE00[108] = SwapU32_80365A94(0x66ffff00U);
lbl_8050CE00[109] = SwapU32_80365A94(0x6effff00U);
lbl_8050CE00[110] = SwapU32_80365A94(0x77ffff00U);
lbl_8050CE00[111] = SwapU32_80365A94(-2130706688);
lbl_8050CE00[112] = SwapU32_80365A94(0xffffffU);
lbl_8050CE00[113] = SwapU32_80365A94(0x8ffffffU);
lbl_8050CE00[114] = SwapU32_80365A94(0x11ffffffU);
lbl_8050CE00[115] = SwapU32_80365A94(0x19ffffffU);
lbl_8050CE00[116] = SwapU32_80365A94(0x22ffffffU);
lbl_8050CE00[117] = SwapU32_80365A94(0x2affffffU);
lbl_8050CE00[118] = SwapU32_80365A94(0x33ffffffU);
lbl_8050CE00[119] = SwapU32_80365A94(0x3bffffffU);
lbl_8050CE00[120] = SwapU32_80365A94(0x44ffffffU);
lbl_8050CE00[121] = SwapU32_80365A94(0x4cffffffU);
lbl_8050CE00[122] = SwapU32_80365A94(0x55ffffffU);
lbl_8050CE00[123] = SwapU32_80365A94(0x5dffffffU);
lbl_8050CE00[124] = SwapU32_80365A94(0x66ffffffU);
lbl_8050CE00[125] = SwapU32_80365A94(0x6effffffU);
lbl_8050CE00[126] = SwapU32_80365A94(0x77ffffffU);
lbl_8050CE00[127] = SwapU32_80365A94(-2130706433);
lbl_8050CE00[128] = SwapU32_80365A94(0x0U);
lbl_8050CE00[129] = SwapU32_80365A94(0x8000000U);
lbl_8050CE00[130] = SwapU32_80365A94(0x11000000U);
lbl_8050CE00[131] = SwapU32_80365A94(0x19000000U);
lbl_8050CE00[132] = SwapU32_80365A94(0x22000000U);
lbl_8050CE00[133] = SwapU32_80365A94(0x2a000000U);
lbl_8050CE00[134] = SwapU32_80365A94(0x33000000U);
lbl_8050CE00[135] = SwapU32_80365A94(0x3b000000U);
lbl_8050CE00[136] = SwapU32_80365A94(0x44000000U);
lbl_8050CE00[137] = SwapU32_80365A94(0x4c000000U);
lbl_8050CE00[138] = SwapU32_80365A94(0x55000000U);
lbl_8050CE00[139] = SwapU32_80365A94(0x5d000000U);
lbl_8050CE00[140] = SwapU32_80365A94(0x66000000U);
lbl_8050CE00[141] = SwapU32_80365A94(0x6e000000U);
lbl_8050CE00[142] = SwapU32_80365A94(0x77000000U);
lbl_8050CE00[143] = SwapU32_80365A94(-2147483648);
lbl_8050CE00[144] = SwapU32_80365A94(0x77U);
lbl_8050CE00[145] = SwapU32_80365A94(0x8000077U);
lbl_8050CE00[146] = SwapU32_80365A94(0x11000077U);
lbl_8050CE00[147] = SwapU32_80365A94(0x19000077U);
lbl_8050CE00[148] = SwapU32_80365A94(0x22000077U);
lbl_8050CE00[149] = SwapU32_80365A94(0x2a000077U);
lbl_8050CE00[150] = SwapU32_80365A94(0x33000077U);
lbl_8050CE00[151] = SwapU32_80365A94(0x3b000077U);
lbl_8050CE00[152] = SwapU32_80365A94(0x44000077U);
lbl_8050CE00[153] = SwapU32_80365A94(0x4c000077U);
lbl_8050CE00[154] = SwapU32_80365A94(0x55000077U);
lbl_8050CE00[155] = SwapU32_80365A94(0x5d000077U);
lbl_8050CE00[156] = SwapU32_80365A94(0x66000077U);
lbl_8050CE00[157] = SwapU32_80365A94(0x6e000077U);
lbl_8050CE00[158] = SwapU32_80365A94(0x77000077U);
lbl_8050CE00[159] = SwapU32_80365A94(-2147483529);
lbl_8050CE00[160] = SwapU32_80365A94(0x770000U);
lbl_8050CE00[161] = SwapU32_80365A94(0x8770000U);
lbl_8050CE00[162] = SwapU32_80365A94(0x11770000U);
lbl_8050CE00[163] = SwapU32_80365A94(0x19770000U);
lbl_8050CE00[164] = SwapU32_80365A94(0x22770000U);
lbl_8050CE00[165] = SwapU32_80365A94(0x2a770000U);
lbl_8050CE00[166] = SwapU32_80365A94(0x33770000U);
lbl_8050CE00[167] = SwapU32_80365A94(0x3b770000U);
lbl_8050CE00[168] = SwapU32_80365A94(0x44770000U);
lbl_8050CE00[169] = SwapU32_80365A94(0x4c770000U);
lbl_8050CE00[170] = SwapU32_80365A94(0x55770000U);
lbl_8050CE00[171] = SwapU32_80365A94(0x5d770000U);
lbl_8050CE00[172] = SwapU32_80365A94(0x66770000U);
lbl_8050CE00[173] = SwapU32_80365A94(0x6e770000U);
lbl_8050CE00[174] = SwapU32_80365A94(0x77770000U);
lbl_8050CE00[175] = SwapU32_80365A94(-2139684864);
lbl_8050CE00[176] = SwapU32_80365A94(0x770077U);
lbl_8050CE00[177] = SwapU32_80365A94(0x8770077U);
lbl_8050CE00[178] = SwapU32_80365A94(0x11770077U);
lbl_8050CE00[179] = SwapU32_80365A94(0x19770077U);
lbl_8050CE00[180] = SwapU32_80365A94(0x22770077U);
lbl_8050CE00[181] = SwapU32_80365A94(0x2a770077U);
lbl_8050CE00[182] = SwapU32_80365A94(0x33770077U);
lbl_8050CE00[183] = SwapU32_80365A94(0x3b770077U);
lbl_8050CE00[184] = SwapU32_80365A94(0x44770077U);
lbl_8050CE00[185] = SwapU32_80365A94(0x4c770077U);
lbl_8050CE00[186] = SwapU32_80365A94(0x55770077U);
lbl_8050CE00[187] = SwapU32_80365A94(0x5d770077U);
lbl_8050CE00[188] = SwapU32_80365A94(0x66770077U);
lbl_8050CE00[189] = SwapU32_80365A94(0x6e770077U);
lbl_8050CE00[190] = SwapU32_80365A94(0x77770077U);
lbl_8050CE00[191] = SwapU32_80365A94(-2139684745);
lbl_8050CE00[192] = SwapU32_80365A94(0x7700U);
lbl_8050CE00[193] = SwapU32_80365A94(0x8007700U);
lbl_8050CE00[194] = SwapU32_80365A94(0x11007700U);
lbl_8050CE00[195] = SwapU32_80365A94(0x19007700U);
lbl_8050CE00[196] = SwapU32_80365A94(0x22007700U);
lbl_8050CE00[197] = SwapU32_80365A94(0x2a007700U);
lbl_8050CE00[198] = SwapU32_80365A94(0x33007700U);
lbl_8050CE00[199] = SwapU32_80365A94(0x3b007700U);
lbl_8050CE00[200] = SwapU32_80365A94(0x44007700U);
lbl_8050CE00[201] = SwapU32_80365A94(0x4c007700U);
lbl_8050CE00[202] = SwapU32_80365A94(0x55007700U);
lbl_8050CE00[203] = SwapU32_80365A94(0x5d007700U);
lbl_8050CE00[204] = SwapU32_80365A94(0x66007700U);
lbl_8050CE00[205] = SwapU32_80365A94(0x6e007700U);
lbl_8050CE00[206] = SwapU32_80365A94(0x77007700U);
lbl_8050CE00[207] = SwapU32_80365A94(-2147453184);
lbl_8050CE00[208] = SwapU32_80365A94(0x7777U);
lbl_8050CE00[209] = SwapU32_80365A94(0x8007777U);
lbl_8050CE00[210] = SwapU32_80365A94(0x11007777U);
lbl_8050CE00[211] = SwapU32_80365A94(0x19007777U);
lbl_8050CE00[212] = SwapU32_80365A94(0x22007777U);
lbl_8050CE00[213] = SwapU32_80365A94(0x2a007777U);
lbl_8050CE00[214] = SwapU32_80365A94(0x33007777U);
lbl_8050CE00[215] = SwapU32_80365A94(0x3b007777U);
lbl_8050CE00[216] = SwapU32_80365A94(0x44007777U);
lbl_8050CE00[217] = SwapU32_80365A94(0x4c007777U);
lbl_8050CE00[218] = SwapU32_80365A94(0x55007777U);
lbl_8050CE00[219] = SwapU32_80365A94(0x5d007777U);
lbl_8050CE00[220] = SwapU32_80365A94(0x66007777U);
lbl_8050CE00[221] = SwapU32_80365A94(0x6e007777U);
lbl_8050CE00[222] = SwapU32_80365A94(0x77007777U);
lbl_8050CE00[223] = SwapU32_80365A94(-2147453065);
lbl_8050CE00[224] = SwapU32_80365A94(0x777700U);
lbl_8050CE00[225] = SwapU32_80365A94(0x8777700U);
lbl_8050CE00[226] = SwapU32_80365A94(0x11777700U);
lbl_8050CE00[227] = SwapU32_80365A94(0x19777700U);
lbl_8050CE00[228] = SwapU32_80365A94(0x22777700U);
lbl_8050CE00[229] = SwapU32_80365A94(0x2a777700U);
lbl_8050CE00[230] = SwapU32_80365A94(0x33777700U);
lbl_8050CE00[231] = SwapU32_80365A94(0x3b777700U);
lbl_8050CE00[232] = SwapU32_80365A94(0x44777700U);
lbl_8050CE00[233] = SwapU32_80365A94(0x4c777700U);
lbl_8050CE00[234] = SwapU32_80365A94(0x55777700U);
lbl_8050CE00[235] = SwapU32_80365A94(0x5d777700U);
lbl_8050CE00[236] = SwapU32_80365A94(0x66777700U);
lbl_8050CE00[237] = SwapU32_80365A94(0x6e777700U);
lbl_8050CE00[238] = SwapU32_80365A94(0x77777700U);
lbl_8050CE00[239] = SwapU32_80365A94(-2139654400);
lbl_8050CE00[240] = SwapU32_80365A94(0x777777U);
lbl_8050CE00[241] = SwapU32_80365A94(0x8777777U);
lbl_8050CE00[242] = SwapU32_80365A94(0x11777777U);
lbl_8050CE00[243] = SwapU32_80365A94(0x19777777U);
lbl_8050CE00[244] = SwapU32_80365A94(0x22777777U);
lbl_8050CE00[245] = SwapU32_80365A94(0x2a777777U);
lbl_8050CE00[246] = SwapU32_80365A94(0x33777777U);
lbl_8050CE00[247] = SwapU32_80365A94(0x3b777777U);
lbl_8050CE00[248] = SwapU32_80365A94(0x44777777U);
lbl_8050CE00[249] = SwapU32_80365A94(0x4c777777U);
lbl_8050CE00[250] = SwapU32_80365A94(0x55777777U);
lbl_8050CE00[251] = SwapU32_80365A94(0x5d777777U);
lbl_8050CE00[252] = SwapU32_80365A94(0x66777777U);
lbl_8050CE00[253] = SwapU32_80365A94(0x6e777777U);
lbl_8050CE00[254] = SwapU32_80365A94(0x77777777U);
lbl_8050CE00[255] = SwapU32_80365A94(-2139654281);
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31E8)(void) = (void (*)(void))fn_80365A94;

void *lbl_805709B0 = 0;  /* 0x805709B0 */
s32 lbl_805709B4 = 0;  /* 0x805709B4 */

void *lbl_80438AF8[4] = {
    0, 0, &fn_80364164, &fn_803649E0
};  /* 0x80438AF8 size 0x10 */

u32 lbl_8050CE00[256] = {0};  /* 0x8050CE00 */
