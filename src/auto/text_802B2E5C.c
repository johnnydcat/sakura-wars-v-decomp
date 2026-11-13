/* Functions from 0x802B2E5C to 0x802B89E0, found by decomp-toolkit. */
#include "common.h"
#pragma push
#pragma always_inline on
#pragma fp_contract off
static inline f32 WriterScale7CB0(f32 value, f32 scale) { return value * scale; }
static inline f32 WriterAdvance7CB0(s32 value, f32 scale) { return (f32)-value * scale; }
#pragma pop
typedef struct TextureState3470 { s32 kind; u32 image; s32 wrapS,wrapT; } TextureState3470;
#include "stdarg.h"
typedef struct ColorBytes2B { u8 r,g,b,a; } ColorBytes2B;
typedef union Color2B { u32 value; ColorBytes2B c; } Color2B;
typedef struct TextState2B {
 Color2B colors[8];
 s32 gradient;
 f32 scaleX,scaleY,x,y,z;
 s32 wrapS,wrapT;
 u16 unknown;
 u8 alpha,flag;
 f32 width;
 void *font;
} TextState2B;
static inline void CopyColor2B(ColorBytes2B *d,const ColorBytes2B *s) {
 d->r=s->r;d->g=s->g;d->b=s->b;d->a=s->a;
}
static inline void UpdateTextColors2B(TextState2B *s) {
 CopyColor2B(&s->colors[2].c,&s->colors[6].c);
 CopyColor2B(&s->colors[3].c,s->gradient!=1?&s->colors[6].c:&s->colors[7].c);
 CopyColor2B(&s->colors[4].c,s->gradient!=2?&s->colors[6].c:&s->colors[7].c);
 CopyColor2B(&s->colors[5].c,s->gradient==0?&s->colors[6].c:&s->colors[7].c);
 s->colors[2].c.a=(s->colors[2].c.a*s->alpha)/255;
 s->colors[3].c.a=(s->colors[3].c.a*s->alpha)/255;
 s->colors[4].c.a=(s->colors[4].c.a*s->alpha)/255;
 s->colors[5].c.a=(s->colors[5].c.a*s->alpha)/255;
}
#pragma cplusplus on
struct Font802B3340 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void glyph(void *,s32);
};
struct Font802B6110 {
virtual s32 v0();
virtual s32 v1();
virtual s32 v2();
virtual s32 v3();
virtual s32 v4();
virtual s32 v5();
virtual s32 v6();
virtual s32 v7();
virtual s32 v8();
virtual s32 v9();
virtual s32 v10();
virtual s32 v11();
virtual s32 v12();
virtual s32 v13();
};
struct Font802B75C0 {
virtual s32 v0(); virtual s32 v1(); virtual s32 v2(); virtual s32 v3();
virtual s32 v4(); virtual s32 v5(); virtual s32 v6(); virtual s32 v7();
virtual s32 v8(); virtual s32 v9(); virtual s32 v10(); virtual s32 v11();
virtual s32 v12(); virtual s32 v13(); virtual s32 v14(); virtual s32 v15();
virtual s32 charWidth(u16);
};
struct TagProc802B75C0 {
virtual void v0(); virtual void v1();
virtual s32 calcRect(f32 *rect, u16 code, void *ctx);
};
struct Reader802B75C0 {
const char *pos;
u16 (Reader802B75C0::*next)();
};
struct Reader4C60 { const char *p; u16 (Reader4C60::*next)(); };
struct Font4C60 {
virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4(); virtual s32 advance(); virtual void v6(); virtual void v7();
virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 height();
virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
virtual s32 width(u16);
};
struct Rect4C60 { f32 l,t,r,b; };
struct Writer4C60;
struct Context4C60 { Writer4C60 *writer; const char *str; f32 x; f32 y; u32 flags; };
struct Tag4C60 { virtual void v0(); virtual s32 proc(u16,Context4C60 *); virtual s32 calc(Rect4C60 *,u16,Context4C60 *); };
struct Writer4C60 { TextState2B base; f32 limit,charSpace,lineSpace; s32 tab; u32 flags; Tag4C60 *tag; };
extern "C" Reader4C60 fn_80293280(void *);
#pragma cplusplus reset

extern const f32 lbl_80575240, lbl_80575244;


typedef struct {
    s32 v[16];
} Head802B42E0;

typedef struct {
    u16 unk40;
    u8 unk42;
    u8 unk43;
    f32 unk44;
    void *unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    s32 unk58;
    s32 unk5C;
    void *unk60;
} Tail802B42E0;

typedef struct {
    Head802B42E0 head;
    Tail802B42E0 tail;
} Obj802B42E0;

typedef struct {
    s32 v[7];
} Vec7_802B47E0;

typedef struct {
    s32 v[2];
} Pair802B47E0;


#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus off

M2C_UNK fn_802B2E60(TextState2B *s) {
 extern TextureState3470 lbl_804A65C0;
 extern const f32 lbl_80575220,lbl_80575224;
 Color2B top,white,black;
 ColorBytes2B *primary=&s->colors[6].c;
 s->colors[0].value=-1;
 s->colors[1].value=-1;
 s->colors[2].value=-1;
 s->colors[3].value=-1;
 s->colors[4].value=-1;
 s->colors[5].value=-1;
 s->colors[6].value=-1;
 s->colors[7].value=-1;
 s->alpha=255;s->flag=0;s->width=lbl_80575220;s->font=0;
 lbl_804A65C0.kind=255;lbl_804A65C0.image=0;
 black.value=0;white.value=-1;
 CopyColor2B(&s->colors[0].c,&black.c);CopyColor2B(&s->colors[1].c,&white.c);
 s->gradient=0;
 CopyColor2B(&s->colors[2].c,primary);
 CopyColor2B(&s->colors[3].c,s->gradient!=1?primary:&s->colors[7].c);
 CopyColor2B(&s->colors[4].c,s->gradient!=2?&s->colors[6].c:&s->colors[7].c);
 CopyColor2B(&s->colors[5].c,s->gradient==0?&s->colors[6].c:&s->colors[7].c);
 s->colors[2].c.a=(s->colors[2].c.a*s->alpha)/255;
 s->colors[3].c.a=(s->colors[3].c.a*s->alpha)/255;
 s->colors[4].c.a=(s->colors[4].c.a*s->alpha)/255;
 s->colors[5].c.a=(s->colors[5].c.a*s->alpha)/255;
 top.value=-1;
 CopyColor2B(&s->colors[6].c,&top.c);
 UpdateTextColors2B(s);
 s->scaleX=lbl_80575224;s->scaleY=lbl_80575224;
 s->x=lbl_80575220;s->y=lbl_80575220;s->z=lbl_80575220;
 s->wrapS=1;s->wrapT=1;
 return (M2C_UNK)s;
}
#pragma dont_inline on
#pragma global_optimizer reset

M2C_UNK fn_802B31E0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return (M2C_UNK) arg0;
}

f32 fn_802B3220(void *arg0) {
#pragma cplusplus on
    return M2C_FIELD(arg0, f32 *, 0x24) * (f32) M2C_FIELD(arg0, Font802B6110 **, 0x48)->v1();
#pragma cplusplus reset
}

#pragma cplusplus on
extern "C" f32 fn_802B3280(void *arg0) {
 return M2C_FIELD(arg0,f32*,0x28) * (f32) M2C_FIELD(arg0,Font802B6110**,0x48)->v2();
}
#pragma cplusplus reset
f32 fn_802B32E0(void *arg0) {
#pragma cplusplus on
    return M2C_FIELD(arg0, f32 *, 0x28) * (f32) M2C_FIELD(arg0, Font802B6110 **, 0x48)->v3();
#pragma cplusplus reset
}

#pragma cplusplus on
#pragma fp_contract off
extern "C" f32 fn_802B3340(void *arg0,s32 arg1) {
void fn_802B3470(void *,void *,f32,f32,f32);
extern const f32 lbl_80575230;
u8 glyph[24]; f32 centered; f32 offset; f32 width; Font802B3340 *font;
font=M2C_FIELD(arg0,Font802B3340 **,0x48);
font->glyph(glyph,arg1);
if(M2C_FIELD(arg0,u8 *,0x43)) {

width=M2C_FIELD(arg0,f32 *,0x44);
centered=width-(f32)(s8)glyph[6]*M2C_FIELD(arg0,f32 *,0x24);
offset=centered*lbl_80575230+(f32)(s8)glyph[4]*M2C_FIELD(arg0,f32 *,0x24);
} else {

width=(f32)(s8)glyph[6]*M2C_FIELD(arg0,f32 *,0x24);
offset=(f32)(s8)glyph[4]*M2C_FIELD(arg0,f32 *,0x24);
}
fn_802B3470(arg0,glyph,M2C_FIELD(arg0,f32 *,0x2C)+offset,M2C_FIELD(arg0,f32 *,0x30),M2C_FIELD(arg0,f32 *,0x34));
M2C_FIELD(arg0,f32 *,0x2C)+=width;
return width;
}

#pragma cplusplus on
#pragma push
#pragma fp_contract off
#pragma global_optimizer off
extern "C" void fn_802B3470(void *arg0,void *arg1,f32 x,f32 y,f32 z) {
void fn_803139F0(s32,s32,s32);
void fn_80314D70(void *,u32,u16,u16,u32,s32,s32,s32);
void fn_80314FD0(void *,s32,s32,s32,s32,s32,f32,f32,f32);
void fn_80315350(void *,s32);
extern TextureState3470 lbl_804A65C0;
extern const f32 lbl_80575220;
u8 tex[32];
TextureState3470 state;
f32 right,bottom;
u16 u0,v0,u1,v1;
s32 changed=0;
u8 width,height;
u16 tx,ty,tw,th;
width=M2C_FIELD(arg1,u8*,5); height=M2C_FIELD(arg1,u8*,7);
tx=M2C_FIELD(arg1,u16*,0x10); ty=M2C_FIELD(arg1,u16*,0x12);
tw=M2C_FIELD(arg1,u16*,0xC); th=M2C_FIELD(arg1,u16*,0xE);
u0=((u32)tx<<15)/tw;
v0=((u32)ty<<15)/th;
u1=((u32)(tx+width)<<15)/tw;
v1=((u32)(ty+height)<<15)/th;
right=x+(f32)width*M2C_FIELD(arg0,f32*,0x24);
bottom=y+(f32)height*M2C_FIELD(arg0,f32*,0x28);
state.kind=0; state.image=M2C_FIELD(arg1,s32*,0); state.wrapS=M2C_FIELD(arg0,s32*,0x38); state.wrapT=M2C_FIELD(arg0,s32*,0x3C);
if(state.kind!=lbl_804A65C0.kind || (u32)state.image!=(u32)lbl_804A65C0.image || state.wrapS!=lbl_804A65C0.wrapS || state.wrapT!=lbl_804A65C0.wrapT) changed=1;
if(changed) {
fn_80314D70(tex,state.image,tw,th,M2C_FIELD(arg1,u32*,8),0,0,0);
fn_80314FD0(tex,M2C_FIELD(arg0,s32*,0x38),M2C_FIELD(arg0,s32*,0x3C),0,0,0,lbl_80575220,lbl_80575220,lbl_80575220);
fn_80315350(tex,0);
lbl_804A65C0.kind=state.kind;
lbl_804A65C0.image=state.image;
lbl_804A65C0.wrapS=state.wrapS;
lbl_804A65C0.wrapT=state.wrapT;
}
fn_803139F0(0x80,0,4);
*(volatile f32*)0xCC008000=x;
*(volatile f32*)0xCC008000=y;
*(volatile f32*)0xCC008000=z;
*(volatile u32*)0xCC008000=M2C_FIELD(arg0,u32*,8);
*(volatile u16*)0xCC008000=u0;
*(volatile u16*)0xCC008000=v0;
*(volatile f32*)0xCC008000=right;
*(volatile f32*)0xCC008000=y;
*(volatile f32*)0xCC008000=z;
*(volatile u32*)0xCC008000=M2C_FIELD(arg0,u32*,12);
*(volatile u16*)0xCC008000=u1;
*(volatile u16*)0xCC008000=v0;
*(volatile f32*)0xCC008000=right;
*(volatile f32*)0xCC008000=bottom;
*(volatile f32*)0xCC008000=z;
*(volatile u32*)0xCC008000=M2C_FIELD(arg0,u32*,20);
*(volatile u16*)0xCC008000=u1;
*(volatile u16*)0xCC008000=v1;
*(volatile f32*)0xCC008000=x;
*(volatile f32*)0xCC008000=bottom;
*(volatile f32*)0xCC008000=z;
*(volatile u32*)0xCC008000=M2C_FIELD(arg0,u32*,16);
*(volatile u16*)0xCC008000=u0;
*(volatile u16*)0xCC008000=v1;
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus reset

void *fn_802B36F0(void *arg0) {
    M2C_UNK fn_802B2E60();
    extern M2C_UNK lbl_8057021C;
    extern const f32 lbl_80575240;
    extern const f32 lbl_80575244;

    fn_802B2E60();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80575240;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80575244;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80575244;
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &lbl_8057021C;
    return arg0;
}

void *fn_802B3750(void *arg0, s32 arg1) {
    M2C_UNK fn_802B31E0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B31E0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802B37B0(void *arg0, f32 farg0) {
    s32 var_r3;
    void *temp_r0;
    f32 f;
    f32 m;

    temp_r0 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r0 != NULL) {
#pragma cplusplus on
        var_r3 = ((Font802B6110 *) temp_r0)->v11();
#pragma cplusplus reset
    } else {
        var_r3 = 0;
    }
    f = (f32) var_r3;
    m = M2C_FIELD(arg0, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0x54) = farg0 - (f * m);
}

#pragma opt_lifetimes off
f32 fn_802B3840(const void *arg0) {
    s32 var_r3;
    void *temp_r0;
    f32 f;
    f32 m;
    f32 temp;
    temp_r0 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r0 != NULL) {
#pragma cplusplus on
        var_r3 = ((Font802B6110 *) temp_r0)->v11();
#pragma cplusplus reset
    } else {
        var_r3 = 0;
    }
    f = (f32) var_r3;
    m = M2C_FIELD(arg0, f32 *, 0x28);
    temp = f * m;
    return M2C_FIELD(arg0, f32 *, 0x54) + temp;
}
#pragma opt_lifetimes reset

#pragma push
#pragma opt_propagation off
#pragma scheduling 750
f32 fn_802B38C0(const Obj802B42E0 *arg0, char *fmt, ...) {
extern void *lbl_80570218;
extern s32 lbl_8056F5D8;
void fn_802B5230();
M2C_UNK vsnprintf();
Obj802B42E0 obj;
f32 rect[4];
va_list ap;
extern const f32 lbl_80575244;
void * v60t;
s32 v5Ct;
s32 v58t;
f32 v54t;
f32 v50t;
f32 v4Ct;
void * v48t;
f32 v44t;
s32 v43t;
s32 v42t;
s32 v40t;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
s32 n;
char *buf;
rect[0] = lbl_80575244;
rect[1] = lbl_80575244;
rect[2] = lbl_80575244;
rect[3] = lbl_80575244;
*(u32 *)&ap = 0x02000000;
ap->overflow_arg_area = (char *)&ap + 0xE0;
ap->reg_save_area = (char *)&ap - 0x60;
if (lbl_80570218 != NULL) buf = (char *)lbl_80570218;
else buf = (char *)__alloca(lbl_8056F5D8);
n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
if (n > lbl_8056F5D8 - 1) n = lbl_8056F5D8 - 1;
v0 = arg0->head.v[0];
v1 = arg0->head.v[1];
v2 = arg0->head.v[2];
v3 = arg0->head.v[3];
v4 = arg0->head.v[4];
v5 = arg0->head.v[5];
v6 = arg0->head.v[6];
v7 = arg0->head.v[7];
v8 = arg0->head.v[8];
v9 = arg0->head.v[9];
v10 = arg0->head.v[10];
v11 = arg0->head.v[11];
v12 = arg0->head.v[12];
v13 = arg0->head.v[13];
v14 = arg0->head.v[14];
v15 = arg0->head.v[15];
v40t = arg0->tail.unk40;
v42t = arg0->tail.unk42;
v43t = arg0->tail.unk43;
v44t = arg0->tail.unk44;
v48t = arg0->tail.unk48;
v4Ct = arg0->tail.unk4C;
v50t = arg0->tail.unk50;
v54t = arg0->tail.unk54;
v58t = arg0->tail.unk58;
v5Ct = arg0->tail.unk5C;
v60t = arg0->tail.unk60;
obj.head.v[0] = v0;
obj.head.v[1] = v1;
obj.head.v[2] = v2;
obj.head.v[3] = v3;
obj.head.v[4] = v4;
obj.head.v[5] = v5;
obj.head.v[6] = v6;
obj.head.v[7] = v7;
obj.head.v[8] = v8;
obj.head.v[9] = v9;
obj.head.v[10] = v10;
obj.head.v[11] = v11;
obj.head.v[12] = v12;
obj.head.v[13] = v13;
obj.head.v[14] = v14;
obj.head.v[15] = v15;
obj.tail.unk40 = v40t;
obj.tail.unk42 = v42t;
obj.tail.unk43 = v43t;
obj.tail.unk44 = v44t;
obj.tail.unk48 = v48t;
obj.tail.unk4C = v4Ct;
obj.tail.unk50 = v50t;
obj.tail.unk54 = v54t;
obj.tail.unk58 = v58t;
obj.tail.unk5C = v5Ct;
obj.tail.unk60 = v60t;
((M2C_UNK (*)(void *, void *, char *, s32))fn_802B5230)(&obj, rect, buf, n);
fn_802B31E0(&obj, 0);
return rect[2] - rect[0];
}
#pragma pop

#pragma push
#pragma opt_propagation off
f32 fn_802B3AD0(const Obj802B42E0 *arg0, char *fmt, ...) {
extern void *lbl_80570218;
extern s32 lbl_8056F5D8;
void fn_802B5230();
M2C_UNK vsnprintf();
Obj802B42E0 obj;
f32 rect[4];
va_list ap;
extern const f32 lbl_80575244;
void * v60t;
s32 v5Ct;
s32 v58t;
f32 v54t;
f32 v50t;
f32 v4Ct;
void * v48t;
f32 v44t;
s32 v43t;
s32 v42t;
s32 v40t;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
s32 n;
char *buf;
rect[0] = lbl_80575244;
rect[1] = lbl_80575244;
rect[2] = lbl_80575244;
rect[3] = lbl_80575244;
*(u32 *)&ap = 0x02000000;
ap->overflow_arg_area = (char *)&ap + 0xE0;
ap->reg_save_area = (char *)&ap - 0x60;
if (lbl_80570218 != NULL) buf = (char *)lbl_80570218;
else buf = (char *)__alloca(lbl_8056F5D8);
n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
if (n > lbl_8056F5D8 - 1) n = lbl_8056F5D8 - 1;
v0 = arg0->head.v[0];
v1 = arg0->head.v[1];
v2 = arg0->head.v[2];
v3 = arg0->head.v[3];
v4 = arg0->head.v[4];
v5 = arg0->head.v[5];
v6 = arg0->head.v[6];
v7 = arg0->head.v[7];
v8 = arg0->head.v[8];
v9 = arg0->head.v[9];
v10 = arg0->head.v[10];
v11 = arg0->head.v[11];
v12 = arg0->head.v[12];
v13 = arg0->head.v[13];
v14 = arg0->head.v[14];
v15 = arg0->head.v[15];
v40t = arg0->tail.unk40;
v42t = arg0->tail.unk42;
v43t = arg0->tail.unk43;
v44t = arg0->tail.unk44;
v48t = arg0->tail.unk48;
v4Ct = arg0->tail.unk4C;
v50t = arg0->tail.unk50;
v54t = arg0->tail.unk54;
v58t = arg0->tail.unk58;
v5Ct = arg0->tail.unk5C;
v60t = arg0->tail.unk60;
obj.head.v[0] = v0;
obj.head.v[1] = v1;
obj.head.v[2] = v2;
obj.head.v[3] = v3;
obj.head.v[4] = v4;
obj.head.v[5] = v5;
obj.head.v[6] = v6;
obj.head.v[7] = v7;
obj.head.v[8] = v8;
obj.head.v[9] = v9;
obj.head.v[10] = v10;
obj.head.v[11] = v11;
obj.head.v[12] = v12;
obj.head.v[13] = v13;
obj.head.v[14] = v14;
obj.head.v[15] = v15;
obj.tail.unk40 = v40t;
obj.tail.unk42 = v42t;
obj.tail.unk43 = v43t;
obj.tail.unk44 = v44t;
obj.tail.unk48 = v48t;
obj.tail.unk4C = v4Ct;
obj.tail.unk50 = v50t;
obj.tail.unk54 = v54t;
obj.tail.unk58 = v58t;
obj.tail.unk5C = v5Ct;
obj.tail.unk60 = v60t;
((M2C_UNK (*)(void *, void *, char *, s32))fn_802B5230)(&obj, rect, buf, n);
fn_802B31E0(&obj, 0);
return rect[3] - rect[1];
}
#pragma pop

#pragma opt_propagation off
void fn_802B3CE0(const Obj802B42E0 *arg0, void *arg1, char *fmt, ...) {
extern void *lbl_80570218;
extern s32 lbl_8056F5D8;
void fn_802B5230();
M2C_UNK vsnprintf();
Obj802B42E0 obj;
va_list ap;
void * v60t;
s32 v5Ct;
s32 v58t;
f32 v54t;
f32 v50t;
f32 v4Ct;
void * v48t;
f32 v44t;
s32 v43t;
s32 v42t;
s32 v40t;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
s32 n;
char *buf;
*(u32 *)&ap = 0x03000000;
ap->overflow_arg_area = (char *)&ap + 0xC0;
ap->reg_save_area = (char *)&ap - 0x60;
if (lbl_80570218 != NULL) buf = (char *)lbl_80570218;
else buf = (char *)__alloca(lbl_8056F5D8);
n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
if (n > lbl_8056F5D8 - 1) n = lbl_8056F5D8 - 1;
v0 = arg0->head.v[0];
v1 = arg0->head.v[1];
v2 = arg0->head.v[2];
v3 = arg0->head.v[3];
v4 = arg0->head.v[4];
v5 = arg0->head.v[5];
v6 = arg0->head.v[6];
v7 = arg0->head.v[7];
v8 = arg0->head.v[8];
v9 = arg0->head.v[9];
v10 = arg0->head.v[10];
v11 = arg0->head.v[11];
v12 = arg0->head.v[12];
v13 = arg0->head.v[13];
v14 = arg0->head.v[14];
v15 = arg0->head.v[15];
v40t = arg0->tail.unk40;
v42t = arg0->tail.unk42;
v43t = arg0->tail.unk43;
v44t = arg0->tail.unk44;
v48t = arg0->tail.unk48;
v4Ct = arg0->tail.unk4C;
v50t = arg0->tail.unk50;
v54t = arg0->tail.unk54;
v58t = arg0->tail.unk58;
v5Ct = arg0->tail.unk5C;
v60t = arg0->tail.unk60;
obj.head.v[0] = v0;
obj.head.v[1] = v1;
obj.head.v[2] = v2;
obj.head.v[3] = v3;
obj.head.v[4] = v4;
obj.head.v[5] = v5;
obj.head.v[6] = v6;
obj.head.v[7] = v7;
obj.head.v[8] = v8;
obj.head.v[9] = v9;
obj.head.v[10] = v10;
obj.head.v[11] = v11;
obj.head.v[12] = v12;
obj.head.v[13] = v13;
obj.head.v[14] = v14;
obj.head.v[15] = v15;
obj.tail.unk40 = v40t;
obj.tail.unk42 = v42t;
obj.tail.unk43 = v43t;
obj.tail.unk44 = v44t;
obj.tail.unk48 = v48t;
obj.tail.unk4C = v4Ct;
obj.tail.unk50 = v50t;
obj.tail.unk54 = v54t;
obj.tail.unk58 = v58t;
obj.tail.unk5C = v5Ct;
obj.tail.unk60 = v60t;
((M2C_UNK (*)(void *, void *, char *, s32))fn_802B5230)(&obj, arg1, buf, n);
fn_802B31E0(&obj, 0);
}
#pragma opt_propagation reset

#pragma opt_lifetimes off
void fn_802B3EC0(Obj802B42E0 *arg0, s32 arg1, char *fmt, void *ap) {
    extern void *lbl_80570218;
    extern s32 lbl_8056F5D8;
    void fn_802B5230();
    M2C_UNK vsnprintf();
    Obj802B42E0 obj;
    s32 n;
    s32 v60;
    s32 v5C;
    s32 v58;
    f32 v54;
    f32 v50;
    f32 v4C;
    s32 v48;
    f32 v44;
    s32 v43;
    s32 v42;
    s32 v40;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v0;
    char *buf;

    if (lbl_80570218 != NULL) {
        buf = (char *) lbl_80570218;
    } else {
        buf = (char *) __alloca(lbl_8056F5D8);
    }
    n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
    n = n > lbl_8056F5D8 - 1 ? lbl_8056F5D8 - 1 : n;
    v0 = M2C_FIELD(arg0, volatile s32 *, 0);
    v1 = M2C_FIELD(arg0, volatile s32 *, 4);
    v2 = M2C_FIELD(arg0, volatile s32 *, 8);
    v3 = M2C_FIELD(arg0, volatile s32 *, 12);
    v4 = M2C_FIELD(arg0, volatile s32 *, 16);
    v5 = M2C_FIELD(arg0, volatile s32 *, 20);
    v6 = M2C_FIELD(arg0, volatile s32 *, 24);
    v7 = M2C_FIELD(arg0, volatile s32 *, 28);
    v8 = M2C_FIELD(arg0, volatile s32 *, 32);
    v9 = M2C_FIELD(arg0, volatile s32 *, 36);
    v10 = M2C_FIELD(arg0, volatile s32 *, 40);
    v11 = M2C_FIELD(arg0, volatile s32 *, 44);
    v12 = M2C_FIELD(arg0, volatile s32 *, 48);
    v13 = M2C_FIELD(arg0, volatile s32 *, 52);
    v14 = M2C_FIELD(arg0, volatile s32 *, 56);
    v15 = M2C_FIELD(arg0, volatile s32 *, 60);
    v40 = M2C_FIELD(arg0, volatile u16 *, 64);
    v42 = M2C_FIELD(arg0, volatile u8 *, 66);
    v43 = M2C_FIELD(arg0, volatile u8 *, 67);
    v44 = M2C_FIELD(arg0, volatile f32 *, 68);
    v48 = M2C_FIELD(arg0, volatile s32 *, 72);
    v4C = M2C_FIELD(arg0, volatile f32 *, 76);
    v50 = M2C_FIELD(arg0, volatile f32 *, 80);
    v54 = M2C_FIELD(arg0, volatile f32 *, 84);
    v58 = M2C_FIELD(arg0, volatile s32 *, 88);
    v5C = M2C_FIELD(arg0, volatile s32 *, 92);
    v60 = M2C_FIELD(arg0, volatile s32 *, 96);
    M2C_FIELD(&obj, volatile s32 *, 0) = v0;
    M2C_FIELD(&obj, volatile s32 *, 4) = v1;
    M2C_FIELD(&obj, volatile s32 *, 8) = v2;
    M2C_FIELD(&obj, volatile s32 *, 12) = v3;
    M2C_FIELD(&obj, volatile s32 *, 16) = v4;
    M2C_FIELD(&obj, volatile s32 *, 20) = v5;
    M2C_FIELD(&obj, volatile s32 *, 24) = v6;
    M2C_FIELD(&obj, volatile s32 *, 28) = v7;
    M2C_FIELD(&obj, volatile s32 *, 32) = v8;
    M2C_FIELD(&obj, volatile s32 *, 36) = v9;
    M2C_FIELD(&obj, volatile s32 *, 40) = v10;
    M2C_FIELD(&obj, volatile s32 *, 44) = v11;
    M2C_FIELD(&obj, volatile s32 *, 48) = v12;
    M2C_FIELD(&obj, volatile s32 *, 52) = v13;
    M2C_FIELD(&obj, volatile s32 *, 56) = v14;
    M2C_FIELD(&obj, volatile s32 *, 60) = v15;
    M2C_FIELD(&obj, volatile u16 *, 64) = v40;
    M2C_FIELD(&obj, volatile u8 *, 66) = v42;
    M2C_FIELD(&obj, volatile u8 *, 67) = v43;
    M2C_FIELD(&obj, volatile f32 *, 68) = v44;
    M2C_FIELD(&obj, volatile s32 *, 72) = v48;
    M2C_FIELD(&obj, volatile f32 *, 76) = v4C;
    M2C_FIELD(&obj, volatile f32 *, 80) = v50;
    M2C_FIELD(&obj, volatile f32 *, 84) = v54;
    M2C_FIELD(&obj, volatile s32 *, 88) = v58;
    M2C_FIELD(&obj, volatile s32 *, 92) = v5C;
    M2C_FIELD(&obj, volatile s32 *, 96) = v60;
    ((M2C_UNK (*)(void *, s32, char *, s32))fn_802B5230)(&obj, arg1, buf, n);
    fn_802B31E0(&obj, 0);
}

#pragma opt_lifetimes reset

#pragma global_optimizer reset
f32 fn_802B4040(const Obj802B42E0 *arg0, s32 arg1, s32 arg2) {
void fn_802B5230();
extern const f32 lbl_80575244;
Obj802B42E0 obj;
f32 rect[4];
f32 zero;
zero = lbl_80575244;
rect[0] = zero;
rect[1] = zero;
rect[2] = zero;
rect[3] = zero;
obj.head = arg0->head;
obj.tail.unk40 = arg0->tail.unk40;
obj.tail.unk42 = arg0->tail.unk42;
obj.tail.unk43 = arg0->tail.unk43;
obj.tail.unk44 = arg0->tail.unk44;
obj.tail.unk48 = arg0->tail.unk48;
obj.tail.unk4C = arg0->tail.unk4C;
obj.tail.unk50 = arg0->tail.unk50;
obj.tail.unk54 = arg0->tail.unk54;
obj.tail.unk58 = arg0->tail.unk58;
obj.tail.unk5C = arg0->tail.unk5C;
obj.tail.unk60 = arg0->tail.unk60;
((M2C_UNK (*)(void *, void *, s32, s32))fn_802B5230)(&obj, rect, arg1, arg2);
fn_802B31E0(&obj, 0);
return rect[2] - rect[0];
}
#pragma push
#pragma scheduling 750
f32 fn_802B4190(const Obj802B42E0 *arg0, s32 arg1, s32 arg2) {
void fn_802B5230();
extern const f32 lbl_80575244;
Obj802B42E0 obj;
f32 rect[4];
f32 zero;
zero = lbl_80575244;
rect[0] = zero;
rect[1] = zero;
rect[2] = zero;
rect[3] = zero;
obj.head = arg0->head;
obj.tail.unk40 = arg0->tail.unk40;
obj.tail.unk42 = arg0->tail.unk42;
obj.tail.unk43 = arg0->tail.unk43;
obj.tail.unk44 = arg0->tail.unk44;
obj.tail.unk48 = arg0->tail.unk48;
obj.tail.unk4C = arg0->tail.unk4C;
obj.tail.unk50 = arg0->tail.unk50;
obj.tail.unk54 = arg0->tail.unk54;
obj.tail.unk58 = arg0->tail.unk58;
obj.tail.unk5C = arg0->tail.unk5C;
obj.tail.unk60 = arg0->tail.unk60;
((M2C_UNK (*)(void *, void *, s32, s32))fn_802B5230)(&obj, rect, arg1, arg2);
fn_802B31E0(&obj, 0);
return rect[3] - rect[1];
}
#pragma pop
#pragma scheduling off
#pragma global_optimizer off
void fn_802B42E0(Obj802B42E0 *arg0,f32 *out,s32 text,s32 count) {
void fn_802B5230(void*,f32*,s32,s32);
Obj802B42E0 obj;
Obj802B42E0 *copy;
void * v60;
s32 v5C;
s32 v58;
f32 v54;
f32 v50;
f32 v4C;
void * v48;
f32 v44;
u8 v43;
u8 v42;
u16 v40;
s32 h15;
s32 h14;
s32 h13;
s32 h12;
s32 h11;
s32 h10;
s32 h9;
s32 h8;
s32 h7;
s32 h6;
s32 h5;
s32 h4;
s32 h3;
s32 h2;
s32 h1;
s32 h0;
h0=arg0->head.v[0];
h1=arg0->head.v[1];
h2=arg0->head.v[2];
h3=arg0->head.v[3];
h4=arg0->head.v[4];
h5=arg0->head.v[5];
h6=arg0->head.v[6];
h7=arg0->head.v[7];
h8=arg0->head.v[8];
h9=arg0->head.v[9];
h10=arg0->head.v[10];
h11=arg0->head.v[11];
h12=arg0->head.v[12];
h13=arg0->head.v[13];
h14=arg0->head.v[14];
h15=arg0->head.v[15];
v40=arg0->tail.unk40;
v42=arg0->tail.unk42;
v43=arg0->tail.unk43;
v44=arg0->tail.unk44;
v48=arg0->tail.unk48;
v4C=arg0->tail.unk4C;
v50=arg0->tail.unk50;
v54=arg0->tail.unk54;
v58=arg0->tail.unk58;
v5C=arg0->tail.unk5C;
v60=arg0->tail.unk60;
copy=&obj;
obj.head.v[0]=h0;
obj.head.v[1]=h1;
obj.head.v[2]=h2;
obj.head.v[3]=h3;
obj.head.v[4]=h4;
obj.head.v[5]=h5;
obj.head.v[6]=h6;
obj.head.v[7]=h7;
obj.head.v[8]=h8;
obj.head.v[9]=h9;
obj.head.v[10]=h10;
obj.head.v[11]=h11;
obj.head.v[12]=h12;
obj.head.v[13]=h13;
obj.head.v[14]=h14;
obj.head.v[15]=h15;
obj.tail.unk40=v40;
obj.tail.unk42=v42;
obj.tail.unk43=v43;
obj.tail.unk44=v44;
obj.tail.unk48=v48;
obj.tail.unk4C=v4C;
obj.tail.unk50=v50;
obj.tail.unk54=v54;
obj.tail.unk58=v58;
obj.tail.unk5C=v5C;
obj.tail.unk60=v60;
fn_802B5230(copy,out,text,count);
fn_802B31E0(&obj,0);
}
#pragma global_optimizer reset
#pragma scheduling reset

f32 fn_802B4400(Obj802B42E0 *arg0, char *fmt, ...) {
    f32 fn_802B5340(void *, char *, s32, s32);
    Obj802B42E0 sp8;
    va_list ap;
    f32 ret;
    s32 n;
    char *buf;
    extern void *lbl_80570218;
    extern s32 lbl_8056F5D8;
    M2C_UNK vsnprintf();

    *(u32 *)&ap = 0x02000000;
    ap->overflow_arg_area = (char *)&ap + 0xA0;
    ap->reg_save_area = (char *)&ap - 0x60;
    if (lbl_80570218 != NULL) buf = lbl_80570218;
    else buf = __alloca(lbl_8056F5D8);
    n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
    if (n > lbl_8056F5D8 - 1) n = lbl_8056F5D8 - 1;

    M2C_FIELD(&sp8, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
    M2C_FIELD(&sp8, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
    M2C_FIELD(&sp8, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
    M2C_FIELD(&sp8, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
    M2C_FIELD(&sp8, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&sp8, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&sp8, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&sp8, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&sp8, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
    M2C_FIELD(&sp8, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
    M2C_FIELD(&sp8, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(&sp8, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
    M2C_FIELD(&sp8, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&sp8, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(&sp8, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(&sp8, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(&sp8, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(&sp8, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(&sp8, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(&sp8, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(&sp8, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
    ret = fn_802B5340(&sp8, buf, n, 0);
    { f32 y = M2C_FIELD(&sp8, f32 *, 0x30); f32 x = M2C_FIELD(&sp8, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x2C) = x;
    M2C_FIELD(arg0, f32 *, 0x30) = y; }
    fn_802B31E0(&sp8, 0);
    return ret;
}

f32 fn_802B4620(Obj802B42E0 *arg0, char *fmt, void *ap) {
    f32 fn_802B5340(void *, char *, s32, s32);
    Obj802B42E0 sp8;
    f32 ret;
    s32 n;
    char *buf;
    extern void *lbl_80570218;
    extern s32 lbl_8056F5D8;
    M2C_UNK vsnprintf();

    if (lbl_80570218 != NULL) buf = lbl_80570218;
    else buf = __alloca(lbl_8056F5D8);
    n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
    if (n > lbl_8056F5D8 - 1) n = lbl_8056F5D8 - 1;

    M2C_FIELD(&sp8, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
    M2C_FIELD(&sp8, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
    M2C_FIELD(&sp8, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
    M2C_FIELD(&sp8, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
    M2C_FIELD(&sp8, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&sp8, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&sp8, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&sp8, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&sp8, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
    M2C_FIELD(&sp8, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
    M2C_FIELD(&sp8, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(&sp8, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
    M2C_FIELD(&sp8, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&sp8, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(&sp8, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(&sp8, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(&sp8, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(&sp8, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(&sp8, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(&sp8, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(&sp8, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
    ret = fn_802B5340(&sp8, buf, n, 0);
    { f32 y = M2C_FIELD(&sp8, f32 *, 0x30); f32 x = M2C_FIELD(&sp8, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x2C) = x;
    M2C_FIELD(arg0, f32 *, 0x30) = y; }
    fn_802B31E0(&sp8, 0);
    return ret;
}

f32 fn_802B47E0(Obj802B42E0 *arg0, char *arg1, s32 arg2) {
    f32 fn_802B5340(void *, char *, s32, s32);
    Obj802B42E0 sp8;
    f32 ret;
    f32 t;

    M2C_FIELD(&sp8, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
    M2C_FIELD(&sp8, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
    M2C_FIELD(&sp8, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
    M2C_FIELD(&sp8, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
    M2C_FIELD(&sp8, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&sp8, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&sp8, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&sp8, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&sp8, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
    M2C_FIELD(&sp8, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
    M2C_FIELD(&sp8, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(&sp8, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
    M2C_FIELD(&sp8, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&sp8, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(&sp8, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(&sp8, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(&sp8, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(&sp8, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(&sp8, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(&sp8, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(&sp8, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
    ret = fn_802B5340(&sp8, arg1, arg2, 0);
    { f32 y = M2C_FIELD(&sp8, f32 *, 0x30); f32 x = M2C_FIELD(&sp8, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x2C) = x;
    M2C_FIELD(arg0, f32 *, 0x30) = y; }
    fn_802B31E0(&sp8, 0);
    return ret;
}

void fn_802B4920(s32 arg0, char *fmt, ...) {
    extern void *lbl_80570218;
    extern s32 lbl_8056F5D8;
    f32 fn_802B5340(void *, char *, s32, s32);
    M2C_UNK vsnprintf();
    va_list ap;
    s32 n;
    char *buf;

    *(u32 *) &ap = 0x02000000;
    ap->overflow_arg_area = (char *) &ap + 0x30;
    ap->reg_save_area = (char *) &ap - 0x60;
    if (lbl_80570218 != NULL) {
        buf = (char *) lbl_80570218;
    } else {
        buf = (char *) __alloca(lbl_8056F5D8);
    }
    n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
    fn_802B5340((void *)arg0, buf, (n > lbl_8056F5D8 - 1) ? lbl_8056F5D8 - 1 : n, 1);
}

void fn_802B4A30(s32 arg0, char *fmt, void *ap) {
    extern void *lbl_80570218;
    extern s32 lbl_8056F5D8;
    f32 fn_802B5340(void *, char *, s32, s32);
    M2C_UNK vsnprintf();
    s32 n;
    char *buf;

    if (lbl_80570218 != NULL) {
        buf = (char *) lbl_80570218;
    } else {
        buf = (char *) __alloca(lbl_8056F5D8);
    }
    n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
    fn_802B5340((void *)arg0, buf, (n > lbl_8056F5D8 - 1) ? lbl_8056F5D8 - 1 : n, 1);
}

void fn_802B4AE0(s32 arg0, s32 arg1, s32 arg2) {
    f32 fn_802B5340(void *, char *, s32, s32);
    fn_802B5340((void *)arg0, (char *)arg1, arg2, 1);
}

void fn_802B4AF0(void) {
    M2C_UNK vsnprintf();
    vsnprintf();
}

f32 fn_802B4B00(Obj802B42E0 *arg0, char *arg1, s32 arg2) {
    M2C_UNK fn_802B4C60(void *, void *, void *, s32);
    extern const f32 lbl_80575244;
    char *str;
    f32 w;
    f32 rect[4];
    Obj802B42E0 sp20;

    str = arg1;
    rect[0] = lbl_80575244;
    rect[1] = lbl_80575244;
    rect[2] = lbl_80575244;
    rect[3] = lbl_80575244;
    M2C_FIELD(&sp20, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
    M2C_FIELD(&sp20, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
    M2C_FIELD(&sp20, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
    M2C_FIELD(&sp20, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
    M2C_FIELD(&sp20, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&sp20, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&sp20, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&sp20, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&sp20, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&sp20, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
    M2C_FIELD(&sp20, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
    M2C_FIELD(&sp20, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(&sp20, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
    M2C_FIELD(&sp20, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(&sp20, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
    M2C_FIELD(&sp20, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&sp20, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(&sp20, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(&sp20, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(&sp20, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(&sp20, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(&sp20, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(&sp20, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(&sp20, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
    M2C_FIELD(&sp20, f32 *, 0x2C) = lbl_80575244;
    M2C_FIELD(&sp20, f32 *, 0x30) = lbl_80575244;
    fn_802B4C60(&sp20, rect, &str, arg2);
    w = rect[2] - rect[0];
    fn_802B31E0(&sp20, 0);
    return w;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_802B31E0(void *, s32);
#pragma opt_lifetimes off
extern "C" M2C_UNK fn_802B4C60(void *a0, void *a1, void *a2, s32 len) {
extern const f32 lbl_80575240;
extern const f32 lbl_80575244;
Writer4C60 *w = (Writer4C60 *)a0;
Rect4C60 *rect = (Rect4C60 *)a1;
const char **pStr = (const char **)a2;
const char *start=*pStr;
const char *end = start + len;
bool useLimit = w->limit < lbl_80575240;
Context4C60 ctx = { w, start, 0, 0, 0 };
f32 x = lbl_80575244;
f32 scale;
bool space = 0;
bool over = 0;
const char *prev;
Reader4C60 reader;
u16 code;
f32 top;
f64 lh;
Rect4C60 r = {lbl_80575244,lbl_80575244,lbl_80575244,lbl_80575244};
((void (*)(Reader4C60 *, void *))fn_80293280)(&reader, w->base.font);
rect->l = lbl_80575244;
rect->r = lbl_80575244;
top = w->lineSpace + w->base.scaleY * (f32)(w->base.font ? ((Font4C60 *)w->base.font)->height() : 0);
rect->t = lbl_80575244 > top ? top : lbl_80575244;
lh = w->lineSpace + w->base.scaleY * (f32)(w->base.font ? ((Font4C60 *)w->base.font)->height() : 0);
rect->b = lbl_80575244 < lh ? lh : lbl_80575244;
prev = 0;
reader.p = start;
code = (reader.*reader.next)();
while (reader.p <= end) {
if (code < ' ') {
s32 op;
r.t = lbl_80575244; r.r = lbl_80575244; r.b = lbl_80575244;
ctx.str = reader.p;
ctx.flags = !space;
r.l = x;
w->base.x = x;
if (useLimit && code != '\n' && prev != 0) {
Context4C60 ctx2 = ctx;
Writer4C60 copy;
Rect4C60 r2;
M2C_FIELD(&copy, s32 *, 0x00) = M2C_FIELD(w, s32 *, 0x00);
M2C_FIELD(&copy, s32 *, 0x04) = M2C_FIELD(w, s32 *, 0x04);
M2C_FIELD(&copy, s32 *, 0x08) = M2C_FIELD(w, s32 *, 0x08);
M2C_FIELD(&copy, s32 *, 0x0C) = M2C_FIELD(w, s32 *, 0x0C);
M2C_FIELD(&copy, s32 *, 0x10) = M2C_FIELD(w, s32 *, 0x10);
M2C_FIELD(&copy, s32 *, 0x14) = M2C_FIELD(w, s32 *, 0x14);
M2C_FIELD(&copy, s32 *, 0x18) = M2C_FIELD(w, s32 *, 0x18);
M2C_FIELD(&copy, s32 *, 0x1C) = M2C_FIELD(w, s32 *, 0x1C);
M2C_FIELD(&copy, s32 *, 0x20) = M2C_FIELD(w, s32 *, 0x20);
M2C_FIELD(&copy, Pair802B47E0 *, 0x24) = M2C_FIELD(w, Pair802B47E0 *, 0x24);
M2C_FIELD(&copy, Pair802B47E0 *, 0x2C) = M2C_FIELD(w, Pair802B47E0 *, 0x2C);
M2C_FIELD(&copy, s32 *, 0x34) = M2C_FIELD(w, s32 *, 0x34);
M2C_FIELD(&copy, Pair802B47E0 *, 0x38) = M2C_FIELD(w, Pair802B47E0 *, 0x38);
M2C_FIELD(&copy, u16 *, 0x40) = M2C_FIELD(w, u16 *, 0x40);
M2C_FIELD(&copy, u8 *, 0x42) = M2C_FIELD(w, u8 *, 0x42);
M2C_FIELD(&copy, u8 *, 0x43) = M2C_FIELD(w, u8 *, 0x43);
M2C_FIELD(&copy, f32 *, 0x44) = M2C_FIELD(w, f32 *, 0x44);
M2C_FIELD(&copy, void **, 0x48) = M2C_FIELD(w, void **, 0x48);
M2C_FIELD(&copy, f32 *, 0x4C) = M2C_FIELD(w, f32 *, 0x4C);
M2C_FIELD(&copy, f32 *, 0x50) = M2C_FIELD(w, f32 *, 0x50);
M2C_FIELD(&copy, f32 *, 0x54) = M2C_FIELD(w, f32 *, 0x54);
M2C_FIELD(&copy, s32 *, 0x58) = M2C_FIELD(w, s32 *, 0x58);
M2C_FIELD(&copy, s32 *, 0x5C) = M2C_FIELD(w, s32 *, 0x5C);
M2C_FIELD(&copy, s32 *, 0x60) = M2C_FIELD(w, s32 *, 0x60);
r2.l = lbl_80575244; r2.t = lbl_80575244; r2.r = lbl_80575244; r2.b = lbl_80575244;
ctx2.writer = &copy;
copy.tag->calc(&r2, code, &ctx2);
if (r2.r - r2.l > lbl_80575244 && copy.base.x - ctx.x > w->limit) {
over = 1; code = '\n'; reader.p = prev;
fn_802B31E0(&copy, 0);
continue;
}
fn_802B31E0(&copy, 0);
}
op = w->tag->calc(&r, code, &ctx);
reader.p = ctx.str;
rect->l = rect->l > r.l ? r.l : rect->l;
rect->t = rect->t > r.t ? r.t : rect->t;
rect->r = rect->r < r.r ? r.r : rect->r;
rect->b = rect->b < r.b ? r.b : rect->b;
x = w->base.x;
if (op == 4) { *pStr += len; return 0; }
else if (op == 1) space = 0;
else if (op == 2) space = 1;
else if (op == 3) break;
} else {
f32 cx = lbl_80575244;
if (space) cx += w->charSpace;
if (w->base.flag) cx += w->base.width;
else { scale = w->base.scaleX; s32 width = ((Font4C60 *)w->base.font)->width(code); cx += (f32)width * scale; }
if (useLimit && prev != 0 && x + cx > w->limit) {
over = 1; code = '\n'; reader.p = prev;
continue;
}
x += cx;
rect->l = rect->l > x ? x : rect->l;
rect->r = rect->r < x ? x : rect->r;
space = 1;
}
if (useLimit) prev = reader.p;
code = (reader.*reader.next)();
}
*pStr = reader.p;
return over;
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

f32 fn_802B5220(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

void fn_802B5230(void *arg0, f32 *out, s32 text, s32 count) {
M2C_UNK fn_802B4C60(void *, void *, void *, s32);
extern const f32 lbl_80575244;
f32 box[4]; s32 pos=text; s32 end=text+count; f32 x;
out[0]=lbl_80575244;out[2]=lbl_80575244;out[1]=lbl_80575244;out[3]=lbl_80575244;
M2C_FIELD(arg0,f32*,0x2C)=lbl_80575244;M2C_FIELD(arg0,f32*,0x30)=lbl_80575244;
do {
box[0]=lbl_80575244;box[1]=lbl_80575244;box[2]=lbl_80575244;box[3]=lbl_80575244;
fn_802B4C60(arg0,box,&pos,count);
x=box[0]; count=end-pos;
out[0]=out[0]>x?x:out[0];
out[1]=out[1]>box[1]?box[1]:out[1];
out[2]=out[2]<box[2]?box[2]:out[2];
out[3]=out[3]<box[3]?box[3]:out[3];
}while(count>0);
}

f32 fn_802B5B50(Obj802B42E0 *, f32 *, f32 *, s32, s32);
#pragma push
#pragma fp_contract off
#pragma cplusplus on
#pragma dont_inline off
extern "C" f32 fn_802B5340(void *arg0, char *str, s32 len, s32 keepY) {
extern const f32 lbl_80575240;
extern const f32 lbl_80575244;
extern f32 lbl_80575250;
f32 half;
f32 zero;
f32 y0;
f32 savedY;
f32 tmp;
f32 dy;
f32 maxW;
f32 x;
f32 sp;
f32 result;
f32 sx, sy;
BOOL useLimit;
BOOL space;
const char *prev;
const char *lineStart;
u16 code;
Reader4C60 reader;
sx = ((Writer4C60 *)arg0)->base.x;
y0 = ((Writer4C60 *)arg0)->base.y;
sy = y0;
useLimit = ((Writer4C60 *)arg0)->limit < lbl_80575240;
prev = str;
lineStart = str;
space = 0;
maxW = fn_802B5B50((Obj802B42E0 *)arg0, &sx, &sy, (s32)str, len);
dy = y0 - ((Writer4C60 *)arg0)->base.y;
{
Context4C60 ctx = { (Writer4C60 *)arg0, str, 0, 0, 0 };
ctx.x = sx;
ctx.y = sy;
((void (*)(Reader4C60 *, void *))fn_80293280)(&reader, ((Writer4C60 *)arg0)->base.font);
reader.p = str;
code = (reader.*reader.next)();
zero = lbl_80575244;
half = lbl_80575250;
while (reader.p - str <= len) {
if (code < ' ') {
s32 op;
ctx.str = reader.p;
ctx.flags = !space;
if (useLimit && code != '\n' && prev != lineStart) {
Context4C60 ctx2 = ctx;
Writer4C60 copy;
Rect4C60 r2;
M2C_FIELD(&copy, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
M2C_FIELD(&copy, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
M2C_FIELD(&copy, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
M2C_FIELD(&copy, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
M2C_FIELD(&copy, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
M2C_FIELD(&copy, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
M2C_FIELD(&copy, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
M2C_FIELD(&copy, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
M2C_FIELD(&copy, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
M2C_FIELD(&copy, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
M2C_FIELD(&copy, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
M2C_FIELD(&copy, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
M2C_FIELD(&copy, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
M2C_FIELD(&copy, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
M2C_FIELD(&copy, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
M2C_FIELD(&copy, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
M2C_FIELD(&copy, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
M2C_FIELD(&copy, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
M2C_FIELD(&copy, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
M2C_FIELD(&copy, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
M2C_FIELD(&copy, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
M2C_FIELD(&copy, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
M2C_FIELD(&copy, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
M2C_FIELD(&copy, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
r2.l = zero; r2.t = zero; r2.r = zero; r2.b = zero;
ctx2.writer = &copy;
copy.tag->calc(&r2, code, &ctx2);
if (r2.r - r2.l > zero && copy.base.x - ctx.x > ((Writer4C60 *)arg0)->limit) {
reader.p = prev; code = '\n';
fn_802B31E0(&copy, 0);
continue;
}
fn_802B31E0(&copy, 0);
}
op = ((Writer4C60 *)arg0)->tag->proc(code, &ctx);
if (op == 3) {
u32 flags = ((Writer4C60 *)arg0)->flags;
u32 mode = flags & 3;
if (mode == 1) {
const char *pos = ctx.str;
Rect4C60 r;
Writer4C60 copy;
r.l = zero; r.t = zero; r.r = zero; r.b = zero;
M2C_FIELD(&copy, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
M2C_FIELD(&copy, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
M2C_FIELD(&copy, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
M2C_FIELD(&copy, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
M2C_FIELD(&copy, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
M2C_FIELD(&copy, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
M2C_FIELD(&copy, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
M2C_FIELD(&copy, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
M2C_FIELD(&copy, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
M2C_FIELD(&copy, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
M2C_FIELD(&copy, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
M2C_FIELD(&copy, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
M2C_FIELD(&copy, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
M2C_FIELD(&copy, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
M2C_FIELD(&copy, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
M2C_FIELD(&copy, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
M2C_FIELD(&copy, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
M2C_FIELD(&copy, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
M2C_FIELD(&copy, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
M2C_FIELD(&copy, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
M2C_FIELD(&copy, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
M2C_FIELD(&copy, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
M2C_FIELD(&copy, s32 *, 0x5C) = flags;
M2C_FIELD(&copy, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
copy.base.x = zero; copy.base.y = zero;
fn_802B4C60(&copy, &r, &pos, len - (ctx.str - str));
tmp = r.r - r.l;
fn_802B31E0(&copy, 0);
((Writer4C60 *)arg0)->base.x = ctx.x + WriterScale7CB0(maxW - tmp, half);
} else if (mode == 2) {
const char *pos = ctx.str;
Rect4C60 r;
Writer4C60 copy;
r.l = zero; r.t = zero; r.r = zero; r.b = zero;
M2C_FIELD(&copy, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
M2C_FIELD(&copy, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
M2C_FIELD(&copy, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
M2C_FIELD(&copy, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
M2C_FIELD(&copy, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
M2C_FIELD(&copy, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
M2C_FIELD(&copy, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
M2C_FIELD(&copy, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
M2C_FIELD(&copy, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
M2C_FIELD(&copy, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
M2C_FIELD(&copy, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
M2C_FIELD(&copy, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
M2C_FIELD(&copy, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
M2C_FIELD(&copy, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
M2C_FIELD(&copy, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
M2C_FIELD(&copy, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
M2C_FIELD(&copy, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
M2C_FIELD(&copy, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
M2C_FIELD(&copy, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
M2C_FIELD(&copy, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
M2C_FIELD(&copy, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
M2C_FIELD(&copy, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
M2C_FIELD(&copy, s32 *, 0x5C) = flags;
M2C_FIELD(&copy, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
copy.base.x = zero; copy.base.y = zero;
fn_802B4C60(&copy, &r, &pos, len - (ctx.str - str));
tmp = r.r - r.l;
fn_802B31E0(&copy, 0);
((Writer4C60 *)arg0)->base.x = ctx.x + (maxW - tmp);
} else {
f32 cur = ((Writer4C60 *)arg0)->base.x - ctx.x;
maxW = maxW < cur ? cur : maxW;
((Writer4C60 *)arg0)->base.x = ctx.x;
}
if (useLimit) lineStart = reader.p;
space = 0;
} else if (op == 1) {
space = 0;
} else if (op == 2) {
space = 1;
} else if (op == 4) {
break;
}
reader.p = ctx.str;
} else {
savedY = ((Writer4C60 *)arg0)->base.y;
if (useLimit && prev != lineStart) {
f32 cw;
x = ((Writer4C60 *)arg0)->base.x;
if (space) sp = ((Writer4C60 *)arg0)->charSpace; else sp = lbl_80575244;
if (((Writer4C60 *)arg0)->base.flag) cw = ((Writer4C60 *)arg0)->base.width;
else { f32 scale = ((Writer4C60 *)arg0)->base.scaleX; cw = WriterScale7CB0((f32)((Font4C60 *)((Writer4C60 *)arg0)->base.font)->width(code), scale); }
if (cw + (sp + (x - sx)) > ((Writer4C60 *)arg0)->limit) {
reader.p = prev; code = '\n';
continue;
}
}
if (space) { f32 cs = ((Writer4C60 *)arg0)->charSpace; ((Writer4C60 *)arg0)->base.x += cs; }
space = 1;
{ f32 scale = ((Writer4C60 *)arg0)->base.scaleY; ((Writer4C60 *)arg0)->base.y += WriterAdvance7CB0(((Font4C60 *)((Writer4C60 *)arg0)->base.font)->advance(), scale); }
fn_802B3340(arg0, code);
((Writer4C60 *)arg0)->base.y = savedY;
}
if (useLimit) prev = reader.p;
code = (reader.*reader.next)();
}
result = ((Writer4C60 *)arg0)->base.x - ctx.x;
result = maxW < result ? result : maxW;
}
{
u32 mode = ((Writer4C60 *)arg0)->flags & 0x300;
if (mode == 0x100 || mode == 0x200) ((Writer4C60 *)arg0)->base.y = y0;
else if (keepY) { if (mode == 0) { f32 y = ((Writer4C60 *)arg0)->base.y; ((Writer4C60 *)arg0)->base.y = y - fn_802B32E0(arg0); } }
else ((Writer4C60 *)arg0)->base.y += dy;
}
return result;
}
#pragma pop

#pragma fp_contract off
f32 fn_802B5B50(Obj802B42E0 *arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4) {
void fn_802B5230();
M2C_UNK fn_802B4C60(void *, void *, void *, s32);
extern const f32 lbl_80575244;
extern f32 lbl_80575250;
Obj802B42E0 objA, objB, objC;
f32 rectA[4], rectB[4], rectC[4];
s32 strB, strC;
f32 width, height, extent;
s32 flags, pair1, pair0;
u32 mode;
flags=arg0->tail.unk5C;
width=lbl_80575244;
mode=flags&0x333;
height=width;
if (mode!=0x300 && (s32)mode!=0) {
rectA[0]=width;rectA[1]=width;rectA[2]=width;rectA[3]=width;
objA.head.v[0]=arg0->head.v[0];
objA.head.v[1]=arg0->head.v[1];
objA.head.v[2]=arg0->head.v[2];
objA.head.v[3]=arg0->head.v[3];
objA.head.v[4]=arg0->head.v[4];
objA.head.v[5]=arg0->head.v[5];
objA.head.v[6]=arg0->head.v[6];
objA.head.v[7]=arg0->head.v[7];
objA.head.v[8]=arg0->head.v[8];
{ s32 first, second; first=arg0->head.v[9]; second=arg0->head.v[10]; objA.head.v[10]=second; objA.head.v[9]=first; }
{ s32 first, second; first=arg0->head.v[11]; second=arg0->head.v[12]; objA.head.v[12]=second; objA.head.v[11]=first; }
objA.head.v[13]=arg0->head.v[13];
{ s32 first, second; first=arg0->head.v[14]; second=arg0->head.v[15]; objA.head.v[15]=second; objA.head.v[14]=first; }
objA.tail.unk40=arg0->tail.unk40;
objA.tail.unk42=arg0->tail.unk42;
objA.tail.unk43=arg0->tail.unk43;
objA.tail.unk44=arg0->tail.unk44;
objA.tail.unk48=arg0->tail.unk48;
objA.tail.unk4C=arg0->tail.unk4C;
objA.tail.unk50=arg0->tail.unk50;
objA.tail.unk54=arg0->tail.unk54;
objA.tail.unk58=arg0->tail.unk58;
objA.tail.unk5C=flags; objA.tail.unk60=arg0->tail.unk60;

((M2C_UNK (*)(void *,void *,s32,s32))fn_802B5230)(&objA,rectA,arg3,arg4);
fn_802B31E0(&objA,0);
width=rectA[0]+rectA[2];height=rectA[1]+rectA[3];
}
mode=arg0->tail.unk5C&0x30;
if(mode==0x10)*arg1-=width*lbl_80575250;
else if(mode==0x20)*arg1-=width;
mode=arg0->tail.unk5C&0x300;
if(mode==0x100)*arg2-=height*lbl_80575250;
else if(mode==0x200)*arg2-=height;
flags=arg0->tail.unk5C;
mode=flags&3;
if(mode==1) {
strB=arg3;
rectB[0]=lbl_80575244;rectB[1]=lbl_80575244;rectB[2]=lbl_80575244;rectB[3]=lbl_80575244;
objB.head.v[0]=arg0->head.v[0];
objB.head.v[1]=arg0->head.v[1];
objB.head.v[2]=arg0->head.v[2];
objB.head.v[3]=arg0->head.v[3];
objB.head.v[4]=arg0->head.v[4];
objB.head.v[5]=arg0->head.v[5];
objB.head.v[6]=arg0->head.v[6];
objB.head.v[7]=arg0->head.v[7];
objB.head.v[8]=arg0->head.v[8];
{ s32 first, second; first=arg0->head.v[9]; second=arg0->head.v[10]; objB.head.v[10]=second; objB.head.v[9]=first; }
{ s32 first, second; first=arg0->head.v[11]; second=arg0->head.v[12]; objB.head.v[12]=second; objB.head.v[11]=first; }
objB.head.v[13]=arg0->head.v[13];
{ s32 first, second; first=arg0->head.v[14]; second=arg0->head.v[15]; objB.head.v[15]=second; objB.head.v[14]=first; }
objB.tail.unk40=arg0->tail.unk40;
objB.tail.unk42=arg0->tail.unk42;
objB.tail.unk43=arg0->tail.unk43;
objB.tail.unk44=arg0->tail.unk44;
objB.tail.unk48=arg0->tail.unk48;
objB.tail.unk4C=arg0->tail.unk4C;
objB.tail.unk50=arg0->tail.unk50;
objB.tail.unk54=arg0->tail.unk54;
objB.tail.unk58=arg0->tail.unk58;
objB.tail.unk5C=flags; objB.tail.unk60=arg0->tail.unk60;

M2C_FIELD(&objB,f32 *,0x2C)=lbl_80575244;M2C_FIELD(&objB,f32 *,0x30)=lbl_80575244;
fn_802B4C60(&objB,rectB,&strB,arg4);
extent=rectB[2]-rectB[0];
fn_802B31E0(&objB,0);
{ f32 scale=lbl_80575250; f32 delta=width-extent; M2C_FIELD(arg0,f32 *,0x2C)=*arg1+delta*scale; }
} else if(mode==2) {
strC=arg3;
rectC[0]=lbl_80575244;rectC[1]=lbl_80575244;rectC[2]=lbl_80575244;rectC[3]=lbl_80575244;
objC.head.v[0]=arg0->head.v[0];
objC.head.v[1]=arg0->head.v[1];
objC.head.v[2]=arg0->head.v[2];
objC.head.v[3]=arg0->head.v[3];
objC.head.v[4]=arg0->head.v[4];
objC.head.v[5]=arg0->head.v[5];
objC.head.v[6]=arg0->head.v[6];
objC.head.v[7]=arg0->head.v[7];
objC.head.v[8]=arg0->head.v[8];
{ s32 first, second; first=arg0->head.v[9]; second=arg0->head.v[10]; objC.head.v[10]=second; objC.head.v[9]=first; }
{ s32 first, second; first=arg0->head.v[11]; second=arg0->head.v[12]; objC.head.v[12]=second; objC.head.v[11]=first; }
objC.head.v[13]=arg0->head.v[13];
{ s32 first, second; first=arg0->head.v[14]; second=arg0->head.v[15]; objC.head.v[15]=second; objC.head.v[14]=first; }
objC.tail.unk40=arg0->tail.unk40;
objC.tail.unk42=arg0->tail.unk42;
objC.tail.unk43=arg0->tail.unk43;
objC.tail.unk44=arg0->tail.unk44;
objC.tail.unk48=arg0->tail.unk48;
objC.tail.unk4C=arg0->tail.unk4C;
objC.tail.unk50=arg0->tail.unk50;
objC.tail.unk54=arg0->tail.unk54;
objC.tail.unk58=arg0->tail.unk58;
objC.tail.unk5C=flags; objC.tail.unk60=arg0->tail.unk60;

M2C_FIELD(&objC,f32 *,0x2C)=lbl_80575244;M2C_FIELD(&objC,f32 *,0x30)=lbl_80575244;
fn_802B4C60(&objC,rectC,&strC,arg4);
extent=rectC[2]-rectC[0];
fn_802B31E0(&objC,0);
M2C_FIELD(arg0,f32 *,0x2C)=*arg1+(width-extent);
} else M2C_FIELD(arg0,f32 *,0x2C)=*arg1;
if((u32)(arg0->tail.unk5C&0x300)==0x300) M2C_FIELD(arg0,f32 *,0x30)=*arg2;
else M2C_FIELD(arg0,f32 *,0x30)=*arg2+fn_802B32E0(arg0);
return width;
}
#pragma fp_contract reset
s32 fn_802B6030(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x5C) & arg1);
}

void *fn_802B6050(void *arg0) {
    M2C_UNK fn_802B2E60();
    extern M2C_UNK lbl_80570224;
    extern const f32 lbl_80575240;
    extern const f32 lbl_80575244;

    fn_802B2E60();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80575240;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80575244;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80575244;
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &lbl_80570224;
    return arg0;
}

void *fn_802B60B0(void *arg0, s32 arg1) {
    M2C_UNK fn_802B31E0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B31E0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802B6110(void *arg0, f32 farg0) {
    s32 var_r3;
    void *temp_r0;
    f32 f;
    f32 m;

    temp_r0 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r0 != NULL) {
#pragma cplusplus on
        var_r3 = ((Font802B6110 *) temp_r0)->v11();
#pragma cplusplus reset
    } else {
        var_r3 = 0;
    }
    f = (f32) var_r3;
    m = M2C_FIELD(arg0, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0x54) = farg0 - (f * m);
}

f32 fn_802B61A0(const void *arg0) {
    s32 var_r3;
    void *temp_r0;
    f32 f;
    f32 m;
    f32 temp;
    temp_r0 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r0 != NULL) {
#pragma cplusplus on
        var_r3 = ((Font802B6110 *) temp_r0)->v11();
#pragma cplusplus reset
    } else {
        var_r3 = 0;
    }
    f = (f32) var_r3;
    m = M2C_FIELD(arg0, f32 *, 0x28);
    temp = f * m;
    return M2C_FIELD(arg0, f32 *, 0x54) + temp;
}

#pragma push
#pragma opt_propagation off
#pragma scheduling 750
f32 fn_802B6220(const Obj802B42E0 *arg0, char *fmt, ...) {
extern void *lbl_80570220;
extern s32 lbl_8056F5DC;
void fn_802B7B90();
M2C_UNK fn_80220694();
Obj802B42E0 obj;
f32 rect[4];
va_list ap;
extern const f32 lbl_80575244;
void * v60t;
s32 v5Ct;
s32 v58t;
f32 v54t;
f32 v50t;
f32 v4Ct;
void * v48t;
f32 v44t;
s32 v43t;
s32 v42t;
s32 v40t;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
s32 n;
char *buf;
rect[0] = lbl_80575244;
rect[1] = lbl_80575244;
rect[2] = lbl_80575244;
rect[3] = lbl_80575244;
*(u32 *)&ap = 0x02000000;
ap->overflow_arg_area = (char *)&ap + 0xE0;
ap->reg_save_area = (char *)&ap - 0x60;
if (lbl_80570220 != NULL) buf = (char *)lbl_80570220;
else buf = (char *)__alloca(lbl_8056F5DC);
n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
if (n > lbl_8056F5DC - 1) n = lbl_8056F5DC - 1;
v0 = arg0->head.v[0];
v1 = arg0->head.v[1];
v2 = arg0->head.v[2];
v3 = arg0->head.v[3];
v4 = arg0->head.v[4];
v5 = arg0->head.v[5];
v6 = arg0->head.v[6];
v7 = arg0->head.v[7];
v8 = arg0->head.v[8];
v9 = arg0->head.v[9];
v10 = arg0->head.v[10];
v11 = arg0->head.v[11];
v12 = arg0->head.v[12];
v13 = arg0->head.v[13];
v14 = arg0->head.v[14];
v15 = arg0->head.v[15];
v40t = arg0->tail.unk40;
v42t = arg0->tail.unk42;
v43t = arg0->tail.unk43;
v44t = arg0->tail.unk44;
v48t = arg0->tail.unk48;
v4Ct = arg0->tail.unk4C;
v50t = arg0->tail.unk50;
v54t = arg0->tail.unk54;
v58t = arg0->tail.unk58;
v5Ct = arg0->tail.unk5C;
v60t = arg0->tail.unk60;
obj.head.v[0] = v0;
obj.head.v[1] = v1;
obj.head.v[2] = v2;
obj.head.v[3] = v3;
obj.head.v[4] = v4;
obj.head.v[5] = v5;
obj.head.v[6] = v6;
obj.head.v[7] = v7;
obj.head.v[8] = v8;
obj.head.v[9] = v9;
obj.head.v[10] = v10;
obj.head.v[11] = v11;
obj.head.v[12] = v12;
obj.head.v[13] = v13;
obj.head.v[14] = v14;
obj.head.v[15] = v15;
obj.tail.unk40 = v40t;
obj.tail.unk42 = v42t;
obj.tail.unk43 = v43t;
obj.tail.unk44 = v44t;
obj.tail.unk48 = v48t;
obj.tail.unk4C = v4Ct;
obj.tail.unk50 = v50t;
obj.tail.unk54 = v54t;
obj.tail.unk58 = v58t;
obj.tail.unk5C = v5Ct;
obj.tail.unk60 = v60t;
((M2C_UNK (*)(void *, void *, char *, s32))fn_802B7B90)(&obj, rect, buf, n);
fn_802B31E0(&obj, 0);
return rect[2] - rect[0];
}
#pragma pop

#pragma push
#pragma opt_propagation off
#pragma scheduling 750
f32 fn_802B6430(const Obj802B42E0 *arg0, char *fmt, ...) {
extern void *lbl_80570220;
extern s32 lbl_8056F5DC;
void fn_802B7B90();
M2C_UNK fn_80220694();
Obj802B42E0 obj;
f32 rect[4];
va_list ap;
extern const f32 lbl_80575244;
void * v60t;
s32 v5Ct;
s32 v58t;
f32 v54t;
f32 v50t;
f32 v4Ct;
void * v48t;
f32 v44t;
s32 v43t;
s32 v42t;
s32 v40t;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
s32 n;
char *buf;
rect[0] = lbl_80575244;
rect[1] = lbl_80575244;
rect[2] = lbl_80575244;
rect[3] = lbl_80575244;
*(u32 *)&ap = 0x02000000;
ap->overflow_arg_area = (char *)&ap + 0xE0;
ap->reg_save_area = (char *)&ap - 0x60;
if (lbl_80570220 != NULL) buf = (char *)lbl_80570220;
else buf = (char *)__alloca(lbl_8056F5DC);
n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
if (n > lbl_8056F5DC - 1) n = lbl_8056F5DC - 1;
v0 = arg0->head.v[0];
v1 = arg0->head.v[1];
v2 = arg0->head.v[2];
v3 = arg0->head.v[3];
v4 = arg0->head.v[4];
v5 = arg0->head.v[5];
v6 = arg0->head.v[6];
v7 = arg0->head.v[7];
v8 = arg0->head.v[8];
v9 = arg0->head.v[9];
v10 = arg0->head.v[10];
v11 = arg0->head.v[11];
v12 = arg0->head.v[12];
v13 = arg0->head.v[13];
v14 = arg0->head.v[14];
v15 = arg0->head.v[15];
v40t = arg0->tail.unk40;
v42t = arg0->tail.unk42;
v43t = arg0->tail.unk43;
v44t = arg0->tail.unk44;
v48t = arg0->tail.unk48;
v4Ct = arg0->tail.unk4C;
v50t = arg0->tail.unk50;
v54t = arg0->tail.unk54;
v58t = arg0->tail.unk58;
v5Ct = arg0->tail.unk5C;
v60t = arg0->tail.unk60;
obj.head.v[0] = v0;
obj.head.v[1] = v1;
obj.head.v[2] = v2;
obj.head.v[3] = v3;
obj.head.v[4] = v4;
obj.head.v[5] = v5;
obj.head.v[6] = v6;
obj.head.v[7] = v7;
obj.head.v[8] = v8;
obj.head.v[9] = v9;
obj.head.v[10] = v10;
obj.head.v[11] = v11;
obj.head.v[12] = v12;
obj.head.v[13] = v13;
obj.head.v[14] = v14;
obj.head.v[15] = v15;
obj.tail.unk40 = v40t;
obj.tail.unk42 = v42t;
obj.tail.unk43 = v43t;
obj.tail.unk44 = v44t;
obj.tail.unk48 = v48t;
obj.tail.unk4C = v4Ct;
obj.tail.unk50 = v50t;
obj.tail.unk54 = v54t;
obj.tail.unk58 = v58t;
obj.tail.unk5C = v5Ct;
obj.tail.unk60 = v60t;
((M2C_UNK (*)(void *, void *, char *, s32))fn_802B7B90)(&obj, rect, buf, n);
fn_802B31E0(&obj, 0);
return rect[3] - rect[1];
}
#pragma pop

#pragma push
#pragma opt_propagation off
#pragma scheduling 750
void fn_802B6640(const Obj802B42E0 *arg0, f32 rect[4], char *fmt, ...) {
extern void *lbl_80570220;
extern s32 lbl_8056F5DC;
void fn_802B7B90();
M2C_UNK fn_80220694();
Obj802B42E0 obj;
va_list ap;
void * v60t;
s32 v5Ct;
s32 v58t;
f32 v54t;
f32 v50t;
f32 v4Ct;
void * v48t;
f32 v44t;
s32 v43t;
s32 v42t;
s32 v40t;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
s32 n;
char *buf;
*(u32 *)&ap = 0x03000000;
ap->overflow_arg_area = (char *)&ap + 0xC0;
ap->reg_save_area = (char *)&ap - 0x60;
if (lbl_80570220 != NULL) buf = (char *)lbl_80570220;
else buf = (char *)__alloca(lbl_8056F5DC);
n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
if (n > lbl_8056F5DC - 1) n = lbl_8056F5DC - 1;
v0 = arg0->head.v[0];
v1 = arg0->head.v[1];
v2 = arg0->head.v[2];
v3 = arg0->head.v[3];
v4 = arg0->head.v[4];
v5 = arg0->head.v[5];
v6 = arg0->head.v[6];
v7 = arg0->head.v[7];
v8 = arg0->head.v[8];
v9 = arg0->head.v[9];
v10 = arg0->head.v[10];
v11 = arg0->head.v[11];
v12 = arg0->head.v[12];
v13 = arg0->head.v[13];
v14 = arg0->head.v[14];
v15 = arg0->head.v[15];
v40t = arg0->tail.unk40;
v42t = arg0->tail.unk42;
v43t = arg0->tail.unk43;
v44t = arg0->tail.unk44;
v48t = arg0->tail.unk48;
v4Ct = arg0->tail.unk4C;
v50t = arg0->tail.unk50;
v54t = arg0->tail.unk54;
v58t = arg0->tail.unk58;
v5Ct = arg0->tail.unk5C;
v60t = arg0->tail.unk60;
obj.head.v[0] = v0;
obj.head.v[1] = v1;
obj.head.v[2] = v2;
obj.head.v[3] = v3;
obj.head.v[4] = v4;
obj.head.v[5] = v5;
obj.head.v[6] = v6;
obj.head.v[7] = v7;
obj.head.v[8] = v8;
obj.head.v[9] = v9;
obj.head.v[10] = v10;
obj.head.v[11] = v11;
obj.head.v[12] = v12;
obj.head.v[13] = v13;
obj.head.v[14] = v14;
obj.head.v[15] = v15;
obj.tail.unk40 = v40t;
obj.tail.unk42 = v42t;
obj.tail.unk43 = v43t;
obj.tail.unk44 = v44t;
obj.tail.unk48 = v48t;
obj.tail.unk4C = v4Ct;
obj.tail.unk50 = v50t;
obj.tail.unk54 = v54t;
obj.tail.unk58 = v58t;
obj.tail.unk5C = v5Ct;
obj.tail.unk60 = v60t;
((M2C_UNK (*)(void *, void *, char *, s32))fn_802B7B90)(&obj, rect, buf, n);
fn_802B31E0(&obj, 0);
}
#pragma pop

#pragma push
#pragma opt_propagation off
#pragma scheduling 750
void fn_802B6820(Obj802B42E0 *arg0, s32 arg1, char *fmt, void *ap) {
    extern void *lbl_80570220;
    extern s32 lbl_8056F5DC;
    void fn_802B7B90();
    M2C_UNK fn_80220694();
    Obj802B42E0 obj;
    s32 n;
    s32 v60;
    s32 v5C;
    s32 v58;
    f32 v54;
    f32 v50;
    f32 v4C;
    s32 v48;
    f32 v44;
    s32 v43;
    s32 v42;
    s32 v40;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v0;
    char *buf;

    if (lbl_80570220 != NULL) {
        buf = (char *) lbl_80570220;
    } else {
        buf = (char *) __alloca(lbl_8056F5DC);
    }
    n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
    n = n > lbl_8056F5DC - 1 ? lbl_8056F5DC - 1 : n;
    v0 = M2C_FIELD(arg0, volatile s32 *, 0);
    v1 = M2C_FIELD(arg0, volatile s32 *, 4);
    v2 = M2C_FIELD(arg0, volatile s32 *, 8);
    v3 = M2C_FIELD(arg0, volatile s32 *, 12);
    v4 = M2C_FIELD(arg0, volatile s32 *, 16);
    v5 = M2C_FIELD(arg0, volatile s32 *, 20);
    v6 = M2C_FIELD(arg0, volatile s32 *, 24);
    v7 = M2C_FIELD(arg0, volatile s32 *, 28);
    v8 = M2C_FIELD(arg0, volatile s32 *, 32);
    v9 = M2C_FIELD(arg0, volatile s32 *, 36);
    v10 = M2C_FIELD(arg0, volatile s32 *, 40);
    v11 = M2C_FIELD(arg0, volatile s32 *, 44);
    v12 = M2C_FIELD(arg0, volatile s32 *, 48);
    v13 = M2C_FIELD(arg0, volatile s32 *, 52);
    v14 = M2C_FIELD(arg0, volatile s32 *, 56);
    v15 = M2C_FIELD(arg0, volatile s32 *, 60);
    v40 = M2C_FIELD(arg0, volatile u16 *, 64);
    v42 = M2C_FIELD(arg0, volatile u8 *, 66);
    v43 = M2C_FIELD(arg0, volatile u8 *, 67);
    v44 = M2C_FIELD(arg0, volatile f32 *, 68);
    v48 = M2C_FIELD(arg0, volatile s32 *, 72);
    v4C = M2C_FIELD(arg0, volatile f32 *, 76);
    v50 = M2C_FIELD(arg0, volatile f32 *, 80);
    v54 = M2C_FIELD(arg0, volatile f32 *, 84);
    v58 = M2C_FIELD(arg0, volatile s32 *, 88);
    v5C = M2C_FIELD(arg0, volatile s32 *, 92);
    v60 = M2C_FIELD(arg0, volatile s32 *, 96);
    M2C_FIELD(&obj, volatile s32 *, 0) = v0;
    M2C_FIELD(&obj, volatile s32 *, 4) = v1;
    M2C_FIELD(&obj, volatile s32 *, 8) = v2;
    M2C_FIELD(&obj, volatile s32 *, 12) = v3;
    M2C_FIELD(&obj, volatile s32 *, 16) = v4;
    M2C_FIELD(&obj, volatile s32 *, 20) = v5;
    M2C_FIELD(&obj, volatile s32 *, 24) = v6;
    M2C_FIELD(&obj, volatile s32 *, 28) = v7;
    M2C_FIELD(&obj, volatile s32 *, 32) = v8;
    M2C_FIELD(&obj, volatile s32 *, 36) = v9;
    M2C_FIELD(&obj, volatile s32 *, 40) = v10;
    M2C_FIELD(&obj, volatile s32 *, 44) = v11;
    M2C_FIELD(&obj, volatile s32 *, 48) = v12;
    M2C_FIELD(&obj, volatile s32 *, 52) = v13;
    M2C_FIELD(&obj, volatile s32 *, 56) = v14;
    M2C_FIELD(&obj, volatile s32 *, 60) = v15;
    M2C_FIELD(&obj, volatile u16 *, 64) = v40;
    M2C_FIELD(&obj, volatile u8 *, 66) = v42;
    M2C_FIELD(&obj, volatile u8 *, 67) = v43;
    M2C_FIELD(&obj, volatile f32 *, 68) = v44;
    M2C_FIELD(&obj, volatile s32 *, 72) = v48;
    M2C_FIELD(&obj, volatile f32 *, 76) = v4C;
    M2C_FIELD(&obj, volatile f32 *, 80) = v50;
    M2C_FIELD(&obj, volatile f32 *, 84) = v54;
    M2C_FIELD(&obj, volatile s32 *, 88) = v58;
    M2C_FIELD(&obj, volatile s32 *, 92) = v5C;
    M2C_FIELD(&obj, volatile s32 *, 96) = v60;
    ((M2C_UNK (*)(void *, s32, char *, s32))fn_802B7B90)(&obj, arg1, buf, n);
    fn_802B31E0(&obj, 0);
}
#pragma pop

f32 fn_802B69A0(const Obj802B42E0 *arg0, s32 arg1, s32 arg2) {
void fn_802B7B90();
extern const f32 lbl_80575244;
Obj802B42E0 obj;
f32 rect[4];
f32 zero;
zero = lbl_80575244;
rect[0] = zero;
rect[1] = zero;
rect[2] = zero;
rect[3] = zero;
obj.head = arg0->head;
obj.tail.unk40 = arg0->tail.unk40;
obj.tail.unk42 = arg0->tail.unk42;
obj.tail.unk43 = arg0->tail.unk43;
obj.tail.unk44 = arg0->tail.unk44;
obj.tail.unk48 = arg0->tail.unk48;
obj.tail.unk4C = arg0->tail.unk4C;
obj.tail.unk50 = arg0->tail.unk50;
obj.tail.unk54 = arg0->tail.unk54;
obj.tail.unk58 = arg0->tail.unk58;
obj.tail.unk5C = arg0->tail.unk5C;
obj.tail.unk60 = arg0->tail.unk60;
((M2C_UNK (*)(void *, void *, s32, s32))fn_802B7B90)(&obj, rect, arg1, arg2);
fn_802B31E0(&obj, 0);
return rect[2] - rect[0];
}

f32 fn_802B6AF0(const Obj802B42E0 *arg0, s32 arg1, s32 arg2) {
void fn_802B7B90();
extern const f32 lbl_80575244;
Obj802B42E0 obj;
f32 rect[4];
f32 zero;
zero = lbl_80575244;
rect[0] = zero;
rect[1] = zero;
rect[2] = zero;
rect[3] = zero;
obj.head = arg0->head;
obj.tail.unk40 = arg0->tail.unk40;
obj.tail.unk42 = arg0->tail.unk42;
obj.tail.unk43 = arg0->tail.unk43;
obj.tail.unk44 = arg0->tail.unk44;
obj.tail.unk48 = arg0->tail.unk48;
obj.tail.unk4C = arg0->tail.unk4C;
obj.tail.unk50 = arg0->tail.unk50;
obj.tail.unk54 = arg0->tail.unk54;
obj.tail.unk58 = arg0->tail.unk58;
obj.tail.unk5C = arg0->tail.unk5C;
obj.tail.unk60 = arg0->tail.unk60;
((M2C_UNK (*)(void *, void *, s32, s32))fn_802B7B90)(&obj, rect, arg1, arg2);
fn_802B31E0(&obj, 0);
return rect[3] - rect[1];
}

#pragma scheduling off
#pragma global_optimizer off
void fn_802B6C40(Obj802B42E0 *arg0,f32 *out,s32 text,s32 count) {
void fn_802B7B90(void*,f32*,s32,s32);
Obj802B42E0 obj;
Obj802B42E0 *copy;
void * v60;
s32 v5C;
s32 v58;
f32 v54;
f32 v50;
f32 v4C;
void * v48;
f32 v44;
u8 v43;
u8 v42;
u16 v40;
s32 h15;
s32 h14;
s32 h13;
s32 h12;
s32 h11;
s32 h10;
s32 h9;
s32 h8;
s32 h7;
s32 h6;
s32 h5;
s32 h4;
s32 h3;
s32 h2;
s32 h1;
s32 h0;
h0=arg0->head.v[0];
h1=arg0->head.v[1];
h2=arg0->head.v[2];
h3=arg0->head.v[3];
h4=arg0->head.v[4];
h5=arg0->head.v[5];
h6=arg0->head.v[6];
h7=arg0->head.v[7];
h8=arg0->head.v[8];
h9=arg0->head.v[9];
h10=arg0->head.v[10];
h11=arg0->head.v[11];
h12=arg0->head.v[12];
h13=arg0->head.v[13];
h14=arg0->head.v[14];
h15=arg0->head.v[15];
v40=arg0->tail.unk40;
v42=arg0->tail.unk42;
v43=arg0->tail.unk43;
v44=arg0->tail.unk44;
v48=arg0->tail.unk48;
v4C=arg0->tail.unk4C;
v50=arg0->tail.unk50;
v54=arg0->tail.unk54;
v58=arg0->tail.unk58;
v5C=arg0->tail.unk5C;
v60=arg0->tail.unk60;
copy=&obj;
obj.head.v[0]=h0;
obj.head.v[1]=h1;
obj.head.v[2]=h2;
obj.head.v[3]=h3;
obj.head.v[4]=h4;
obj.head.v[5]=h5;
obj.head.v[6]=h6;
obj.head.v[7]=h7;
obj.head.v[8]=h8;
obj.head.v[9]=h9;
obj.head.v[10]=h10;
obj.head.v[11]=h11;
obj.head.v[12]=h12;
obj.head.v[13]=h13;
obj.head.v[14]=h14;
obj.head.v[15]=h15;
obj.tail.unk40=v40;
obj.tail.unk42=v42;
obj.tail.unk43=v43;
obj.tail.unk44=v44;
obj.tail.unk48=v48;
obj.tail.unk4C=v4C;
obj.tail.unk50=v50;
obj.tail.unk54=v54;
obj.tail.unk58=v58;
obj.tail.unk5C=v5C;
obj.tail.unk60=v60;
fn_802B7B90(copy,out,text,count);
fn_802B31E0(&obj,0);
}
#pragma global_optimizer reset
#pragma scheduling reset
f32 fn_802B6D60(Obj802B42E0 *arg0, char *fmt, ...) {
    f32 fn_802B7CB0(void *, char *, s32, s32);
    Obj802B42E0 sp8;
    va_list ap;
    f32 ret;
    s32 n;
    char *buf;
    extern void *lbl_80570220;
    extern s32 lbl_8056F5DC;
    M2C_UNK fn_80220694();

    *(u32 *)&ap = 0x02000000;
    ap->overflow_arg_area = (char *)&ap + 0xA0;
    ap->reg_save_area = (char *)&ap - 0x60;
    if (lbl_80570220 != NULL) buf = lbl_80570220;
    else buf = __alloca(lbl_8056F5DC);
    n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
    if (n > lbl_8056F5DC - 1) n = lbl_8056F5DC - 1;

    M2C_FIELD(&sp8, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
    M2C_FIELD(&sp8, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
    M2C_FIELD(&sp8, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
    M2C_FIELD(&sp8, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
    M2C_FIELD(&sp8, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&sp8, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&sp8, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&sp8, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&sp8, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
    M2C_FIELD(&sp8, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
    M2C_FIELD(&sp8, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(&sp8, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
    M2C_FIELD(&sp8, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&sp8, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(&sp8, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(&sp8, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(&sp8, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(&sp8, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(&sp8, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(&sp8, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(&sp8, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
    ret = ((f32 (*)(void *, char *, s32, s32)) fn_802B7CB0)(&sp8, buf, n, 0);
    { f32 y = M2C_FIELD(&sp8, f32 *, 0x30); f32 x = M2C_FIELD(&sp8, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x2C) = x;
    M2C_FIELD(arg0, f32 *, 0x30) = y; }
    fn_802B31E0(&sp8, 0);
    return ret;
}

f32 fn_802B6F80(Obj802B42E0 *arg0, char *fmt, void *ap) {
    f32 fn_802B7CB0(void *, char *, s32, s32);
    Obj802B42E0 sp8;
    f32 ret;
    s32 n;
    char *buf;
    extern void *lbl_80570220;
    extern s32 lbl_8056F5DC;
    M2C_UNK fn_80220694();

    if (lbl_80570220 != NULL) buf = lbl_80570220;
    else buf = __alloca(lbl_8056F5DC);
    n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
    if (n > lbl_8056F5DC - 1) n = lbl_8056F5DC - 1;

    M2C_FIELD(&sp8, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
    M2C_FIELD(&sp8, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
    M2C_FIELD(&sp8, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
    M2C_FIELD(&sp8, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
    M2C_FIELD(&sp8, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&sp8, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&sp8, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&sp8, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&sp8, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
    M2C_FIELD(&sp8, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
    M2C_FIELD(&sp8, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(&sp8, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
    M2C_FIELD(&sp8, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&sp8, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(&sp8, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(&sp8, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(&sp8, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(&sp8, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(&sp8, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(&sp8, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(&sp8, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
    ret = ((f32 (*)(void *, char *, s32, s32))fn_802B7CB0)(&sp8, buf, n, 0);
    { f32 y = M2C_FIELD(&sp8, f32 *, 0x30); f32 x = M2C_FIELD(&sp8, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x2C) = x;
    M2C_FIELD(arg0, f32 *, 0x30) = y; }
    fn_802B31E0(&sp8, 0);
    return ret;
}

f32 fn_802B7140(Obj802B42E0 *arg0, char *arg1, s32 arg2) {
    f32 fn_802B7CB0(void *, char *, s32, s32);
    Obj802B42E0 sp8;
    f32 ret;

    M2C_FIELD(&sp8, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
    M2C_FIELD(&sp8, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
    M2C_FIELD(&sp8, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
    M2C_FIELD(&sp8, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
    M2C_FIELD(&sp8, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&sp8, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&sp8, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&sp8, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&sp8, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
    M2C_FIELD(&sp8, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
    M2C_FIELD(&sp8, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(&sp8, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
    M2C_FIELD(&sp8, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&sp8, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(&sp8, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(&sp8, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(&sp8, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(&sp8, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(&sp8, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(&sp8, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(&sp8, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
    ret = ((f32 (*)(void *, char *, s32, s32))fn_802B7CB0)(&sp8, arg1, arg2, 0);
    { f32 y = M2C_FIELD(&sp8, f32 *, 0x30); f32 x = M2C_FIELD(&sp8, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x2C) = x;
    M2C_FIELD(arg0, f32 *, 0x30) = y; }
    fn_802B31E0(&sp8, 0);
    return ret;
}

void fn_802B7280(s32 arg0, char *fmt, ...) {
    extern void *lbl_80570220;
    extern s32 lbl_8056F5DC;
    f32 fn_802B7CB0(void *, char *, s32, s32);
    M2C_UNK fn_80220694();
    va_list ap;
    s32 n;
    char *buf;

    *(u32 *) &ap = 0x02000000;
    ap->overflow_arg_area = (char *) &ap + 0x30;
    ap->reg_save_area = (char *) &ap - 0x60;
    if (lbl_80570220 != NULL) {
        buf = (char *) lbl_80570220;
    } else {
        buf = (char *) __alloca(lbl_8056F5DC);
    }
    n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
    fn_802B7CB0((void *)arg0, buf, (n > lbl_8056F5DC - 1) ? lbl_8056F5DC - 1 : n, 1);
}

void fn_802B7390(s32 arg0, char *fmt, void *ap) {
    extern void *lbl_80570220;
    extern s32 lbl_8056F5DC;
    f32 fn_802B7CB0(void *, char *, s32, s32);
    M2C_UNK fn_80220694();
    s32 n;
    char *buf;

    if (lbl_80570220 != NULL) {
        buf = (char *) lbl_80570220;
    } else {
        buf = (char *) __alloca(lbl_8056F5DC);
    }
    n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
    fn_802B7CB0((void *)arg0, buf, (n > lbl_8056F5DC - 1) ? lbl_8056F5DC - 1 : n, 1);
}

void fn_802B7440(s32 arg0, s32 arg1, s32 arg2) {
    f32 fn_802B7CB0(void *, char *, s32, s32);
    fn_802B7CB0((void *)arg0, (char *)arg1, arg2, 1);
}

void fn_802B7450(void) {
    M2C_UNK fn_80220694();
    fn_80220694();
}

f32 fn_802B7460(Obj802B42E0 *arg0, char *arg1, s32 arg2) {
    M2C_UNK fn_802B75C0();
    extern const f32 lbl_80575244;
    char *str;
    f32 w;
    f32 rect[4];
    Obj802B42E0 sp20;

    str = arg1;
    rect[0] = lbl_80575244;
    rect[1] = lbl_80575244;
    rect[2] = lbl_80575244;
    rect[3] = lbl_80575244;
    M2C_FIELD(&sp20, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
    M2C_FIELD(&sp20, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
    M2C_FIELD(&sp20, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
    M2C_FIELD(&sp20, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
    M2C_FIELD(&sp20, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&sp20, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&sp20, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&sp20, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&sp20, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&sp20, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
    M2C_FIELD(&sp20, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
    M2C_FIELD(&sp20, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(&sp20, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
    M2C_FIELD(&sp20, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(&sp20, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
    M2C_FIELD(&sp20, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&sp20, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(&sp20, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(&sp20, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(&sp20, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(&sp20, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(&sp20, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(&sp20, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(&sp20, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
    M2C_FIELD(&sp20, f32 *, 0x2C) = lbl_80575244;
    M2C_FIELD(&sp20, f32 *, 0x30) = lbl_80575244;
    fn_802B75C0(&sp20, rect, &str, arg2);
    w = rect[2] - rect[0];
    fn_802B31E0(&sp20, 0);
    return w;
}

s32 fn_802B75C0(Obj802B42E0 *arg0, f32 *rect, const char **ppStr, s32 length) {
#pragma cplusplus on
    struct Ctx { Obj802B42E0 *writer; const char *str; s32 x; s32 y; s32 flags; };
    f32 r2[4];
    f32 r1[4];
    Reader802B75C0 reader;
    Ctx ctx2;
    Ctx ctx;
    Obj802B42E0 copy;
    const char *str = *ppStr;
    const char *end = (const char *)((const u16 *)str + length);
    bool useLimit = M2C_FIELD(arg0, f32 *, 0x4C) < lbl_80575240;
    f32 x = lbl_80575244;
    struct {s32 value;} zero = {0};
    s32 charSpace = 0;
    s32 overLimit = 0;
    const char *prev;
    u16 code;
    s32 op;
    s32 h;

    ctx.writer = arg0;
    ctx.str = str;
    ctx.x = zero.value;
    ctx.y = zero.value;
    ctx.flags = zero.value;
    ((void (*)(void *, void *))fn_80293280)(&reader, M2C_FIELD(arg0, void **, 0x48));
    rect[0] = lbl_80575244;
    rect[2] = lbl_80575244;
    if (M2C_FIELD(arg0, Font802B75C0 **, 0x48) != 0) {
        h = M2C_FIELD(arg0, Font802B75C0 **, 0x48)->v11();
    } else {
        h = zero.value;
    }
    {
        f32 scale=M2C_FIELD(arg0, f32 *, 0x28);
        f32 height=(f32)h;
        f32 lh=M2C_FIELD(arg0, f32 *, 0x54)+height*scale;
        rect[1] = lbl_80575244 > lh ? lh : lbl_80575244;
    }
    if (M2C_FIELD(arg0, Font802B75C0 **, 0x48) != 0) {
        h = M2C_FIELD(arg0, Font802B75C0 **, 0x48)->v11();
    } else {
        h = 0;
    }
    {
        f32 scale=M2C_FIELD(arg0, f32 *, 0x28);
        f32 height=(f32)h;
        f32 lh=M2C_FIELD(arg0, f32 *, 0x54)+height*scale;
        rect[3] = lbl_80575244 < lh ? lh : lbl_80575244;
    }
    prev = 0;
    reader.pos = str;
    code = (reader.*reader.next)();
    while (reader.pos <= end) {
        if (code < ' ') {
            r1[0] = x;
            r1[1] = lbl_80575244;
            r1[2] = lbl_80575244;
            r1[3] = lbl_80575244;
            ctx.str = reader.pos;
            ctx.flags = !charSpace;
            M2C_FIELD(arg0, f32 *, 0x2C) = x;
            if (useLimit && code != '\n' && prev != 0) {
                ctx2.writer = ctx.writer;
                ctx2.str = ctx.str;
                ctx2.x = ctx.x;
                ctx2.y = ctx.y;
                ctx2.flags = ctx.flags;
                M2C_FIELD(&copy, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
                M2C_FIELD(&copy, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
                M2C_FIELD(&copy, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
                M2C_FIELD(&copy, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
                M2C_FIELD(&copy, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
                M2C_FIELD(&copy, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
                M2C_FIELD(&copy, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
                M2C_FIELD(&copy, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(&copy, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
                M2C_FIELD(&copy, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
                M2C_FIELD(&copy, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
                M2C_FIELD(&copy, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
                M2C_FIELD(&copy, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
                M2C_FIELD(&copy, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
                M2C_FIELD(&copy, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
                M2C_FIELD(&copy, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
                M2C_FIELD(&copy, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
                M2C_FIELD(&copy, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
                M2C_FIELD(&copy, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
                M2C_FIELD(&copy, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
                M2C_FIELD(&copy, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
                M2C_FIELD(&copy, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
                M2C_FIELD(&copy, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
                M2C_FIELD(&copy, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
                r2[0] = lbl_80575244;
                r2[1] = lbl_80575244;
                r2[2] = lbl_80575244;
                r2[3] = lbl_80575244;
                ctx2.writer = &copy;
                M2C_FIELD(&copy, TagProc802B75C0 **, 0x60)->calcRect(r2, code, &ctx2);
                if (r2[2] - r2[0] > lbl_80575244 && M2C_FIELD(&copy, f32 *, 0x2C) - *(f32 *)&ctx.x > M2C_FIELD(arg0, f32 *, 0x4C)) {
                    reader.pos = prev;
                    overLimit = 1;
                    code = '\n';
                    fn_802B31E0(&copy, 0);
                    continue;
                }
                fn_802B31E0(&copy, 0);
            }
            op = M2C_FIELD(arg0, TagProc802B75C0 **, 0x60)->calcRect(r1, code, &ctx);
            reader.pos = ctx.str;
            rect[0] = rect[0] > r1[0] ? r1[0] : rect[0];
            rect[1] = rect[1] > r1[1] ? r1[1] : rect[1];
            rect[2] = rect[2] < r1[2] ? r1[2] : rect[2];
            rect[3] = rect[3] < r1[3] ? r1[3] : rect[3];
            x = M2C_FIELD(arg0, f32 *, 0x2C);
            if (op == 4) {
                *ppStr += length * 2;
                return 0;
            } else if (op == 1) {
                charSpace = 0;
            } else if (op == 2) {
                charSpace = 1;
            } else if (op == 3) {
                break;
            }
        } else {
            f32 dx = lbl_80575244;
            if (charSpace) {
                dx += M2C_FIELD(arg0, f32 *, 0x50);
            }
            if (M2C_FIELD(arg0, u8 *, 0x43)) {
                dx += M2C_FIELD(arg0, f32 *, 0x44);
            } else {
                f32 sx = M2C_FIELD(arg0, f32 *, 0x24);
                dx += (f32)M2C_FIELD(arg0, Font802B75C0 **, 0x48)->charWidth(code) * sx;
            }
            if (useLimit && prev != 0 && x + dx > M2C_FIELD(arg0, f32 *, 0x4C)) {
                reader.pos = prev;
                overLimit = 1;
                code = '\n';
                continue;
            }
            x += dx;
            rect[0] = rect[0] > x ? x : rect[0];
            rect[2] = rect[2] < x ? x : rect[2];
            charSpace = 1;
        }
        if (useLimit) {
            prev = reader.pos;
        }
        code = (reader.*reader.next)();
    }
    *ppStr = reader.pos;
    return overLimit;
#pragma cplusplus reset
}

f32 fn_802B7B80(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

void fn_802B7B90(void *arg0, f32 *out, s32 text, s32 count) {
M2C_UNK fn_802B75C0();
extern const f32 lbl_80575244;
f32 box[4]; s32 pos=text; s32 end=text+count*2; f32 x;
out[0]=lbl_80575244;out[2]=lbl_80575244;out[1]=lbl_80575244;out[3]=lbl_80575244;
M2C_FIELD(arg0,f32*,0x2C)=lbl_80575244;M2C_FIELD(arg0,f32*,0x30)=lbl_80575244;
do {
box[0]=lbl_80575244;box[1]=lbl_80575244;box[2]=lbl_80575244;box[3]=lbl_80575244;
fn_802B75C0(arg0,box,&pos,count);
x=box[0]; count=(end-pos)/2;
out[0]=out[0]>x?x:out[0];
out[1]=out[1]>box[1]?box[1]:out[1];
out[2]=out[2]<box[2]?box[2]:out[2];
out[3]=out[3]<box[3]?box[3]:out[3];
}while(count>0);
}

f32 fn_802B84E0(Obj802B42E0 *, f32 *, f32 *, s32, s32);
#pragma push
#pragma fp_contract off
#pragma cplusplus on
#pragma dont_inline off
extern "C" f32 fn_802B7CB0(void *arg0, char *str, s32 len, s32 keepY) {
extern const f32 lbl_80575240;
extern const f32 lbl_80575244;
extern f32 lbl_80575250;
f32 half;
f32 zero;
f32 y0;
f32 savedY;
f32 tmp;
f32 dy;
f32 maxW;
f32 x;
f32 sp;
f32 result;
f32 sx, sy;
BOOL useLimit;
BOOL space;
const char *prev;
const char *lineStart;
u16 code;
Reader4C60 reader;
sx = ((Writer4C60 *)arg0)->base.x;
y0 = ((Writer4C60 *)arg0)->base.y;
sy = y0;
useLimit = ((Writer4C60 *)arg0)->limit < lbl_80575240;
prev = str;
lineStart = str;
space = 0;
maxW = fn_802B84E0((Obj802B42E0 *)arg0, &sx, &sy, (s32)str, len);
dy = y0 - ((Writer4C60 *)arg0)->base.y;
{
Context4C60 ctx = { (Writer4C60 *)arg0, str, 0, 0, 0 };
ctx.x = sx;
ctx.y = sy;
((void (*)(Reader4C60 *, void *))fn_80293280)(&reader, ((Writer4C60 *)arg0)->base.font);
reader.p = str;
code = (reader.*reader.next)();
zero = lbl_80575244;
half = lbl_80575250;
while ((const u16 *)reader.p - (const u16 *)str <= len) {
if (code < ' ') {
s32 op;
ctx.str = reader.p;
ctx.flags = !space;
if (useLimit && code != '\n' && prev != lineStart) {
Context4C60 ctx2 = ctx;
Writer4C60 copy;
Rect4C60 r2;
M2C_FIELD(&copy, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
M2C_FIELD(&copy, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
M2C_FIELD(&copy, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
M2C_FIELD(&copy, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
M2C_FIELD(&copy, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
M2C_FIELD(&copy, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
M2C_FIELD(&copy, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
M2C_FIELD(&copy, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
M2C_FIELD(&copy, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
M2C_FIELD(&copy, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
M2C_FIELD(&copy, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
M2C_FIELD(&copy, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
M2C_FIELD(&copy, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
M2C_FIELD(&copy, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
M2C_FIELD(&copy, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
M2C_FIELD(&copy, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
M2C_FIELD(&copy, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
M2C_FIELD(&copy, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
M2C_FIELD(&copy, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
M2C_FIELD(&copy, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
M2C_FIELD(&copy, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
M2C_FIELD(&copy, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
M2C_FIELD(&copy, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
M2C_FIELD(&copy, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
r2.l = zero; r2.t = zero; r2.r = zero; r2.b = zero;
ctx2.writer = &copy;
copy.tag->calc(&r2, code, &ctx2);
if (r2.r - r2.l > zero && copy.base.x - ctx.x > ((Writer4C60 *)arg0)->limit) {
reader.p = prev; code = '\n';
fn_802B31E0(&copy, 0);
continue;
}
fn_802B31E0(&copy, 0);
}
op = ((Writer4C60 *)arg0)->tag->proc(code, &ctx);
if (op == 3) {
u32 flags = ((Writer4C60 *)arg0)->flags;
u32 mode = flags & 3;
if (mode == 1) {
const char *pos = ctx.str;
Rect4C60 r;
Writer4C60 copy;
r.l = zero; r.t = zero; r.r = zero; r.b = zero;
M2C_FIELD(&copy, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
M2C_FIELD(&copy, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
M2C_FIELD(&copy, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
M2C_FIELD(&copy, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
M2C_FIELD(&copy, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
M2C_FIELD(&copy, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
M2C_FIELD(&copy, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
M2C_FIELD(&copy, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
M2C_FIELD(&copy, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
M2C_FIELD(&copy, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
M2C_FIELD(&copy, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
M2C_FIELD(&copy, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
M2C_FIELD(&copy, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
M2C_FIELD(&copy, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
M2C_FIELD(&copy, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
M2C_FIELD(&copy, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
M2C_FIELD(&copy, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
M2C_FIELD(&copy, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
M2C_FIELD(&copy, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
M2C_FIELD(&copy, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
M2C_FIELD(&copy, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
M2C_FIELD(&copy, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
M2C_FIELD(&copy, s32 *, 0x5C) = flags;
M2C_FIELD(&copy, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
copy.base.x = zero; copy.base.y = zero;
fn_802B75C0((Obj802B42E0 *)&copy, (f32 *)&r, &pos, len - ((const u16 *)ctx.str - (const u16 *)str));
tmp = r.r - r.l;
fn_802B31E0(&copy, 0);
((Writer4C60 *)arg0)->base.x = ctx.x + WriterScale7CB0(maxW - tmp, half);
} else if (mode == 2) {
const char *pos = ctx.str;
Rect4C60 r;
Writer4C60 copy;
r.l = zero; r.t = zero; r.r = zero; r.b = zero;
M2C_FIELD(&copy, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
M2C_FIELD(&copy, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
M2C_FIELD(&copy, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
M2C_FIELD(&copy, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
M2C_FIELD(&copy, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
M2C_FIELD(&copy, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
M2C_FIELD(&copy, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
M2C_FIELD(&copy, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
M2C_FIELD(&copy, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
M2C_FIELD(&copy, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
M2C_FIELD(&copy, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
M2C_FIELD(&copy, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
M2C_FIELD(&copy, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
M2C_FIELD(&copy, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
M2C_FIELD(&copy, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
M2C_FIELD(&copy, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
M2C_FIELD(&copy, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
M2C_FIELD(&copy, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
M2C_FIELD(&copy, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
M2C_FIELD(&copy, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
M2C_FIELD(&copy, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
M2C_FIELD(&copy, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
M2C_FIELD(&copy, s32 *, 0x5C) = flags;
M2C_FIELD(&copy, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
copy.base.x = zero; copy.base.y = zero;
fn_802B75C0((Obj802B42E0 *)&copy, (f32 *)&r, &pos, len - ((const u16 *)ctx.str - (const u16 *)str));
tmp = r.r - r.l;
fn_802B31E0(&copy, 0);
((Writer4C60 *)arg0)->base.x = ctx.x + (maxW - tmp);
} else {
f32 cur = ((Writer4C60 *)arg0)->base.x - ctx.x;
maxW = maxW < cur ? cur : maxW;
((Writer4C60 *)arg0)->base.x = ctx.x;
}
if (useLimit) lineStart = reader.p;
space = 0;
} else if (op == 1) {
space = 0;
} else if (op == 2) {
space = 1;
} else if (op == 4) {
break;
}
reader.p = ctx.str;
} else {
savedY = ((Writer4C60 *)arg0)->base.y;
if (useLimit && prev != lineStart) {
f32 cw;
x = ((Writer4C60 *)arg0)->base.x;
if (space) sp = ((Writer4C60 *)arg0)->charSpace; else sp = lbl_80575244;
if (((Writer4C60 *)arg0)->base.flag) cw = ((Writer4C60 *)arg0)->base.width;
else { f32 scale = ((Writer4C60 *)arg0)->base.scaleX; cw = WriterScale7CB0((f32)((Font4C60 *)((Writer4C60 *)arg0)->base.font)->width(code), scale); }
if (cw + (sp + (x - sx)) > ((Writer4C60 *)arg0)->limit) {
reader.p = prev; code = '\n';
continue;
}
}
if (space) { f32 cs = ((Writer4C60 *)arg0)->charSpace; ((Writer4C60 *)arg0)->base.x += cs; }
space = 1;
{ f32 scale = ((Writer4C60 *)arg0)->base.scaleY; ((Writer4C60 *)arg0)->base.y += WriterAdvance7CB0(((Font4C60 *)((Writer4C60 *)arg0)->base.font)->advance(), scale); }
fn_802B3340(arg0, code);
((Writer4C60 *)arg0)->base.y = savedY;
}
if (useLimit) prev = reader.p;
code = (reader.*reader.next)();
}
result = ((Writer4C60 *)arg0)->base.x - ctx.x;
result = maxW < result ? result : maxW;
}
{
u32 mode = ((Writer4C60 *)arg0)->flags & 0x300;
if (mode == 0x100 || mode == 0x200) ((Writer4C60 *)arg0)->base.y = y0;
else if (keepY) { if (mode == 0) { f32 y = ((Writer4C60 *)arg0)->base.y; ((Writer4C60 *)arg0)->base.y = y - fn_802B32E0(arg0); } }
else ((Writer4C60 *)arg0)->base.y += dy;
}
return result;
}
#pragma pop

f32 fn_802B84E0(Obj802B42E0 *arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4) {
void fn_802B7B90();
M2C_UNK fn_802B75C0();
extern const f32 lbl_80575244;
extern f32 lbl_80575250;
Obj802B42E0 objA, objB, objC;
f32 rectA[4], rectB[4], rectC[4];
s32 strB, strC;
f32 width, height, extent;
s32 flags, pair1, pair0;
u32 mode;
flags=arg0->tail.unk5C;
width=lbl_80575244;
mode=flags&0x333;
height=width;
if (mode!=0x300 && (s32)mode!=0) {
rectA[0]=width;rectA[1]=width;rectA[2]=width;rectA[3]=width;
objA.head.v[0]=arg0->head.v[0];
objA.head.v[1]=arg0->head.v[1];
objA.head.v[2]=arg0->head.v[2];
objA.head.v[3]=arg0->head.v[3];
objA.head.v[4]=arg0->head.v[4];
objA.head.v[5]=arg0->head.v[5];
objA.head.v[6]=arg0->head.v[6];
objA.head.v[7]=arg0->head.v[7];
objA.head.v[8]=arg0->head.v[8];
{ s32 first, second; first=arg0->head.v[9]; second=arg0->head.v[10]; objA.head.v[10]=second; objA.head.v[9]=first; }
{ s32 first, second; first=arg0->head.v[11]; second=arg0->head.v[12]; objA.head.v[12]=second; objA.head.v[11]=first; }
objA.head.v[13]=arg0->head.v[13];
{ s32 first, second; first=arg0->head.v[14]; second=arg0->head.v[15]; objA.head.v[15]=second; objA.head.v[14]=first; }
objA.tail.unk40=arg0->tail.unk40;
objA.tail.unk42=arg0->tail.unk42;
objA.tail.unk43=arg0->tail.unk43;
objA.tail.unk44=arg0->tail.unk44;
objA.tail.unk48=arg0->tail.unk48;
objA.tail.unk4C=arg0->tail.unk4C;
objA.tail.unk50=arg0->tail.unk50;
objA.tail.unk54=arg0->tail.unk54;
objA.tail.unk58=arg0->tail.unk58;
objA.tail.unk5C=flags; objA.tail.unk60=arg0->tail.unk60;

((M2C_UNK (*)(void *,void *,s32,s32))fn_802B7B90)(&objA,rectA,arg3,arg4);
fn_802B31E0(&objA,0);
width=rectA[0]+rectA[2];height=rectA[1]+rectA[3];
}
mode=arg0->tail.unk5C&0x30;
if(mode==0x10){ f32 t1=width*lbl_80575250; *arg1-=t1; }
else if(mode==0x20)*arg1-=width;
mode=arg0->tail.unk5C&0x300;
if(mode==0x100){ f32 t2=height*lbl_80575250; *arg2-=t2; }
else if(mode==0x200)*arg2-=height;
flags=arg0->tail.unk5C;
mode=flags&3;
if(mode==1) {
strB=arg3;
rectB[0]=lbl_80575244;rectB[1]=lbl_80575244;rectB[2]=lbl_80575244;rectB[3]=lbl_80575244;
objB.head.v[0]=arg0->head.v[0];
objB.head.v[1]=arg0->head.v[1];
objB.head.v[2]=arg0->head.v[2];
objB.head.v[3]=arg0->head.v[3];
objB.head.v[4]=arg0->head.v[4];
objB.head.v[5]=arg0->head.v[5];
objB.head.v[6]=arg0->head.v[6];
objB.head.v[7]=arg0->head.v[7];
objB.head.v[8]=arg0->head.v[8];
{ s32 first, second; first=arg0->head.v[9]; second=arg0->head.v[10]; objB.head.v[10]=second; objB.head.v[9]=first; }
{ s32 first, second; first=arg0->head.v[11]; second=arg0->head.v[12]; objB.head.v[12]=second; objB.head.v[11]=first; }
objB.head.v[13]=arg0->head.v[13];
{ s32 first, second; first=arg0->head.v[14]; second=arg0->head.v[15]; objB.head.v[15]=second; objB.head.v[14]=first; }
objB.tail.unk40=arg0->tail.unk40;
objB.tail.unk42=arg0->tail.unk42;
objB.tail.unk43=arg0->tail.unk43;
objB.tail.unk44=arg0->tail.unk44;
objB.tail.unk48=arg0->tail.unk48;
objB.tail.unk4C=arg0->tail.unk4C;
objB.tail.unk50=arg0->tail.unk50;
objB.tail.unk54=arg0->tail.unk54;
objB.tail.unk58=arg0->tail.unk58;
objB.tail.unk5C=flags; objB.tail.unk60=arg0->tail.unk60;

M2C_FIELD(&objB,f32 *,0x2C)=lbl_80575244;M2C_FIELD(&objB,f32 *,0x30)=lbl_80575244;
fn_802B75C0(&objB,rectB,&strB,arg4);
extent=rectB[2]-rectB[0];
fn_802B31E0(&objB,0);
{ f32 scale=lbl_80575250; f32 delta=width-extent; f32 prod=delta*scale; M2C_FIELD(arg0,f32 *,0x2C)=*arg1+prod; }
} else if(mode==2) {
strC=arg3;
rectC[0]=lbl_80575244;rectC[1]=lbl_80575244;rectC[2]=lbl_80575244;rectC[3]=lbl_80575244;
objC.head.v[0]=arg0->head.v[0];
objC.head.v[1]=arg0->head.v[1];
objC.head.v[2]=arg0->head.v[2];
objC.head.v[3]=arg0->head.v[3];
objC.head.v[4]=arg0->head.v[4];
objC.head.v[5]=arg0->head.v[5];
objC.head.v[6]=arg0->head.v[6];
objC.head.v[7]=arg0->head.v[7];
objC.head.v[8]=arg0->head.v[8];
{ s32 first, second; first=arg0->head.v[9]; second=arg0->head.v[10]; objC.head.v[10]=second; objC.head.v[9]=first; }
{ s32 first, second; first=arg0->head.v[11]; second=arg0->head.v[12]; objC.head.v[12]=second; objC.head.v[11]=first; }
objC.head.v[13]=arg0->head.v[13];
{ s32 first, second; first=arg0->head.v[14]; second=arg0->head.v[15]; objC.head.v[15]=second; objC.head.v[14]=first; }
objC.tail.unk40=arg0->tail.unk40;
objC.tail.unk42=arg0->tail.unk42;
objC.tail.unk43=arg0->tail.unk43;
objC.tail.unk44=arg0->tail.unk44;
objC.tail.unk48=arg0->tail.unk48;
objC.tail.unk4C=arg0->tail.unk4C;
objC.tail.unk50=arg0->tail.unk50;
objC.tail.unk54=arg0->tail.unk54;
objC.tail.unk58=arg0->tail.unk58;
objC.tail.unk5C=flags; objC.tail.unk60=arg0->tail.unk60;

M2C_FIELD(&objC,f32 *,0x2C)=lbl_80575244;M2C_FIELD(&objC,f32 *,0x30)=lbl_80575244;
fn_802B75C0(&objC,rectC,&strC,arg4);
extent=rectC[2]-rectC[0];
fn_802B31E0(&objC,0);
M2C_FIELD(arg0,f32 *,0x2C)=*arg1+(width-extent);
} else M2C_FIELD(arg0,f32 *,0x2C)=*arg1;
if((u32)(arg0->tail.unk5C&0x300)==0x300) M2C_FIELD(arg0,f32 *,0x30)=*arg2;
else M2C_FIELD(arg0,f32 *,0x30)=*arg2+fn_802B32E0(arg0);
return width;
}

s32 fn_802B89C0(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x5C) & arg1);
}

