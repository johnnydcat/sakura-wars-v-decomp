/* Functions from 0x8032B814 to 0x8032CCB0, found by decomp-toolkit. */
#include "common.h"
extern const f32 lbl_803D84A0[];
extern u16 lbl_80424088[];
#pragma cplusplus on
struct Rect32 { f32 l,t,r,b; Rect32() {} Rect32(f32 a,f32 c,f32 d,f32 e):l(a),t(c),r(d),b(e) {} void Set(f32 a,f32 c,f32 d,f32 e) { l=a; t=c; r=d; b=e; } };
struct Reader32 { u16 *p; u16 (Reader32::*next)(); };
struct Context32 { void *writer; u16 *p; s32 a,b,first; };
struct Font32 {
virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
virtual s32 width(u16);
u16 (Reader32::*next)();
};
struct Processor32 { virtual void v00(); virtual void v04(); virtual s32 process(Rect32 *,u16,Context32 *); };
extern "C" Font32 *fn_8032FA00(void *);
extern "C" Processor32 *fn_803353B0(void *);
extern "C" f32 fn_80335280(void *);
extern "C" f32 fn_80335340(void *);
extern "C" f32 fn_80330680(void *);
extern "C" s32 fn_803308C0(void *);
extern "C" f32 fn_803308D0(void *);
extern "C" void fn_80330A30(void *,f32);
extern "C" f32 fn_80330A70(void *);
#pragma cplusplus reset

typedef struct Color8032B814 {
    u8 c[4];
} Color8032B814;

typedef struct Obj8032B814 {
    u8 pad0[0xD8];
    Color8032B814 colors[1];
} Obj8032B814;

static inline void setColor8032B814(Obj8032B814 *obj, u32 index, Color8032B814 color) {
    obj->colors[index].c[0] = color.c[0];
    obj->colors[index].c[1] = color.c[1];
    obj->colors[index].c[2] = color.c[2];
    obj->colors[index].c[3] = color.c[3];
}

typedef struct Obj8032BD70 {
    s32 head[16];
    u16 unk40;
    u8 unk42, unk43;
    f32 unk44;
    s32 unk48;
    f32 unk4C, unk50;
    s32 unk54, unk58, unk5C;
} Obj8032BD70;

typedef struct Color16_8032BD70 {
    s16 v[4];
} Color16_8032BD70;

typedef struct Color8_8032BD70 {
    u8 c[4];
} Color8_8032BD70;

static inline s32 clamp8032BD70(s16 v) {
    if (v < 0) return 0;
    if (v > 0xFF) return 0xFF;
    return v;
}
static inline u32 packColor8032BD70(const Color16_8032BD70 *in) {
    Color8_8032BD70 out;
    out.c[0]=clamp8032BD70(in->v[0]);
    out.c[1]=clamp8032BD70(in->v[1]);
    out.c[2]=clamp8032BD70(in->v[2]);
    out.c[3]=clamp8032BD70(in->v[3]);
    return *(u32*)&out;
}
static inline f32 width8032BD70(const f32 *b) {
    return b[2] - b[0];
}
static inline f32 height8032BD70(const f32 *b) {
    return b[3] - b[1];
}

#pragma cplusplus on
struct Flags8032B814 { u8 owned:1; u8 rest:7; };
struct Size8032B814 {
    f32 x,y;
    Size8032B814(f32 a,f32 b) : x(a), y(b) {}
};
struct Base8032B814 {
    virtual void v00(s32);
    virtual s32 v04();
    virtual s32 v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C(s32);
    virtual void fn68();
    virtual void fn6C();
    virtual void fn70(s32, s32, u16);
};
struct Resource8032B814 {
virtual void reserved();
virtual void *get(u32,const char *,u32);
virtual void *find(const char *);
};
extern "C" void fn_8032A2D0(void *,void *,void *);
extern "C" void fn_80327390(void *);
extern "C" void fn_80215630(void *,void (*)(void *),void (*)(void *),s32,s32);
extern "C" void *fn_80331350(void *);
extern "C" void fn_803313F0(void *,void *);
extern "C" void *fn_803273A0(void *,void *,void *);
extern "C" void *memset(void *,s32,u32);
extern "C" void fn_8000D810();
extern "C" M2C_UNK MEMFreeToAllocator(s32,s32);
extern "C" void fn_803250B0(void *);
extern "C" void fn_80215728(void *,void (*)(void *),s32,s32);
extern "C" void fn_8032A3F0(void *,s32);
extern "C" void *MEMAllocFromAllocator(s32, u32);
extern "C" s32 fn_80220720(s32);
#pragma cplusplus off

void *fn_8032B820(void *arg0, s32 arg1) {
    void fn_8000D810();

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void fn_8032B860(void **arg0) {
    extern u8 lbl_80424070[20];

    *arg0 = lbl_80424070;
}

s32 fn_8032B870(void) {
    return 0;
}

#pragma cplusplus on
extern "C" void *fn_8032B880(void *arg0,void *arg1,void *arg2) {
extern u8 lbl_8042408C[];
extern s32 lbl_804E73B8[];
u16 count;
u8 quotient,mode;
const char *name;
void *font,*resource,*mem;
u8 *table;
Resource8032B814 *provider;
fn_8032A2D0(arg0,arg1,arg2);
M2C_FIELD(arg0,void**,0)=lbl_8042408C;
fn_80215630((void*)((u32)arg0+0xD8),fn_80327390,fn_803250B0,4,2);
M2C_FIELD(arg0,f32*,0xE4)=lbl_803D84A0[0];
M2C_FIELD(arg0,f32*,0xE8)=lbl_803D84A0[0];
count=(u32)M2C_FIELD(arg1,u16*,0x4C)>>1;
if(count) count--;
M2C_FIELD(arg0,s32*,0xD4)=0;
M2C_FIELD(arg0,u16*,0xF8)=0;
quotient=M2C_FIELD(arg0,u8*,0xFC)/3;
M2C_FIELD(arg0,u16*,0xFA)=0;
M2C_FIELD(arg0,void**,0xE0)=0;
Size8032B814 zero(lbl_803D84A0[0],lbl_803D84A0[0]);
M2C_FIELD(arg0,f32*,0xE4)=zero.x;
M2C_FIELD(arg0,f32*,0xE8)=zero.y;
M2C_FIELD(arg0,f32*,0xEC)=lbl_803D84A0[0];
M2C_FIELD(arg0,f32*,0xF0)=lbl_803D84A0[0];
M2C_FIELD(arg0,u32*,0xF4)=0;
mode=(u8)(quotient*3+1)%3;
M2C_FIELD(arg0,u8*,0xFC)=mode+3;
memset((void*)((u32)arg0+0xFD),0,1);
if(count) ((Base8032B814*)arg0)->v5C(count);
count=M2C_FIELD(arg1,u16*,0x4E);
if(count>=2 && M2C_FIELD(arg0,void**,0xD4)) ((Base8032B814*)arg0)->fn70((s32)((u8*)arg1+M2C_FIELD(arg1,u32*,0x58)),0,(u16)((count>>1)-1));
M2C_FIELD(arg0,u32*,0xD8)=M2C_FIELD(arg1,u32*,0x5C);
table=M2C_FIELD(arg2,u8**,4)+12;
M2C_FIELD(arg0,u32*,0xDC)=M2C_FIELD(arg1,u32*,0x60);
provider=M2C_FIELD(arg2,Resource8032B814**,12);
M2C_FIELD(arg0,f32*,0xE4)=M2C_FIELD(arg1,f32*,0x64);
M2C_FIELD(arg0,f32*,0xE8)=M2C_FIELD(arg1,f32*,0x68);
M2C_FIELD(arg0,u8*,0xFC)=M2C_FIELD(arg1,u8*,0x54);
M2C_FIELD(arg0,f32*,0xF0)=M2C_FIELD(arg1,f32*,0x6C);
M2C_FIELD(arg0,f32*,0xEC)=M2C_FIELD(arg1,f32*,0x70);
name=(const char *)(table+M2C_FIELD(table,u32*,M2C_FIELD(arg1,u16*,0x52)*8));
font=provider->find(name);
if(font) M2C_FIELD(arg0,void**,0xE0)=font;
else {
resource=M2C_FIELD(arg2,Resource8032B814**,12)->get(0x666F6E74,name,0);
if(resource) {
mem=MEMAllocFromAllocator(lbl_804E73B8[0],0x18);
if(mem) {
font=mem;
if(mem) font=fn_80331350(mem);
fn_803313F0(font,resource);
M2C_FIELD(arg0,void**,0xE0)=font;
M2C_FIELD(arg0,u8*,0xFD)|=0x80;
}
}
}
mem=MEMAllocFromAllocator(lbl_804E73B8[0],0x5C);
if(mem) {
table=M2C_FIELD(arg2,u8**,8);
table+=M2C_FIELD(table+M2C_FIELD(arg1,u16*,0x50)*4,u32*,12);
if(mem) mem=fn_803273A0(mem,table,arg2);
M2C_FIELD(arg0,void**,0x28)=mem;
}
return arg0;
#pragma cplusplus reset
#pragma push
#pragma sdata_threshold 0
#pragma sdata2_threshold 0
#pragma cplusplus on

}
extern "C" void *fn_8032BB40(void *arg0,s32 arg1) {
extern u8 lbl_8042408C[];
extern s32 lbl_804E73B8[];
Base8032B814 *p;
f32 size[2];
if(arg0) {
M2C_FIELD(arg0,void **,0)=lbl_8042408C;
if((M2C_FIELD(arg0,u8 *,0xFD)>>7)&1) {
p=M2C_FIELD(arg0,Base8032B814 **,0xE0);
p->v00(-1);
MEMFreeToAllocator(lbl_804E73B8[0],M2C_FIELD(arg0,s32 *,0xE0));
M2C_FIELD(arg0,Flags8032B814 *,0xFD).owned=0;
}
M2C_FIELD(arg0,Base8032B814 **,0xE0)=0;
if(M2C_FIELD(arg0,Base8032B814 **,0xE0)) {
Size8032B814 dim((f32)M2C_FIELD(arg0,Base8032B814 **,0xE0)->v04(),(f32)M2C_FIELD(arg0,Base8032B814 **,0xE0)->v08());
M2C_FIELD(arg0,f32 *,0xE8)=dim.y; M2C_FIELD(arg0,f32 *,0xE4)=dim.x;
} else {
size[0]=lbl_803D84A0[0];size[1]=lbl_803D84A0[0];
M2C_FIELD(arg0,f32 *,0xE4)=size[0];M2C_FIELD(arg0,f32 *,0xE8)=size[1];
}
p=M2C_FIELD(arg0,Base8032B814 **,0x28);
if(p && !M2C_FIELD(p,u8 *,0x54)) {
p->v00(-1);
MEMFreeToAllocator(lbl_804E73B8[0],M2C_FIELD(arg0,s32 *,0x28));
M2C_FIELD(arg0,Base8032B814 **,0x28)=0;
}
((Base8032B814 *)arg0)->fn68();
fn_80215728((u8 *)arg0+0xD8,fn_803250B0,4,2);
fn_8032A3F0(arg0,0);
if(arg1>0) ((void (*)(void *))fn_8000D810)(arg0);
}return arg0;
#pragma cplusplus reset
}
#pragma pop
void fn_8032BCD0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + ((arg2 * 2) & 0xFFFFFFFC)), s32 *, 0xD8);
}

void fn_8032BCF0(Obj8032B814 *arg0, u32 arg1, const Color8032B814 *arg2) {
    Color8032B814 color = *arg2;

    arg0->colors[arg1 >> 1].c[0] = color.c[0];
    arg0->colors[arg1 >> 1].c[1] = color.c[1];
    arg0->colors[arg1 >> 1].c[2] = color.c[2];
    arg0->colors[arg1 >> 1].c[3] = color.c[3];
}

u8 fn_8032BD30(Obj8032B814 *arg0, u32 arg1) {
    return arg0->colors[arg1 >> 3].c[arg1 & 3];
}

void fn_8032BD50(Obj8032B814 *arg0, u32 arg1, u8 arg2) {
    arg0->colors[arg1 >> 3].c[arg1 & 3] = arg2;
}

#pragma cplusplus on
extern "C" void fn_80335120(void *);
extern "C" void fn_80335180(void *, s32);
extern "C" void fn_8032F9F0(void *, s32);
extern "C" void fn_803306A0(void *, f32, f32);
extern "C" void fn_80335310(void *, f32);
extern "C" void fn_80335320(void *, f32);
extern "C" void fn_80325500(void *, void *, u8);
extern "C" void fn_803303B0(void *, s32);
static inline f32 Sub8032BD70(f32 a,f32 b) { return a-b; }
static inline f32 Add8032BD70(f32 a,f32 b) { return a+b; }
static inline s32 GradientMode8032BD70(u32 a,u32 b) { s32 mode=0; if(a!=b)mode=2; return mode; }
static inline void SetGradient8032BD70(void *state,u32 a,u32 b) {
    s32 mode=0;
    if(a!=b) mode=2;
    fn_803303B0(state,mode);
}
extern "C" void fn_80330500(void *, void *, void *);
extern "C" void fn_80330360(u8 *, const u8 *, const u8 *);
extern "C" void fn_80335390(void *, s32);
extern "C" void fn_8032FA10(void *);
extern "C" void fn_80330A20(void *, f32, f32);
extern "C" u64 fn_8032B1C0(void *);
extern "C" s32 fn_8032C490(f32 *, void *, u16 *, s32, u8 *, f32);
extern "C" void fn_8032CB30(f32 *, void *, u16 *, s32, f32);
extern "C" void fn_80336660(void *, s32, s32);
extern "C" void fn_803367C0(void *, char *);
static inline void setPos8032BD70(void *s, const f32 *b) {
    fn_80330A20(s, b[0], b[1]);
}
#pragma fp_contract off
extern "C" void fn_8032BD70(void *arg0) {
    const f32 *tbl;
    Obj8032BD70 state;
    Obj8032BD70 measure;
    Obj8032BD70 line;
    f32 box[4];
    f32 chunk[4];
    Color16_8032BD70 fg16;
    Color16_8032BD70 bg16;
    u64 packed;
    f32 origin[2];
    u32 fg, bg;
    u32 fg0, bg0;
    u32 fg1, bg1;
    u32 fgWord, bgWord, fgPacked, bgPacked;
    u8 overflow;
    f32 f1, f0, f2, f3, f4, f5, f6, f7, f29, f28, f30, f31;
    u16 *text;
    s32 result, count, flag, idx, dv;
    u16 *mtext;
    s32 mcount;
    f32 mscale;
    void *p;

    tbl = lbl_803D84A0;
    if (M2C_FIELD(arg0,u32*,0xD4)==0 || M2C_FIELD(arg0,u32*,0xE0)==0 || M2C_FIELD(arg0,u32*,0x28)==0) return;
    {
        ((Base8032B814 *)arg0)->v58();

        fn_80335120(&state);
        fn_8032F9F0(&state, M2C_FIELD(arg0, s32 *, 0xE0));
        fn_803306A0(&state, M2C_FIELD(arg0, f32 *, 0xE4), M2C_FIELD(arg0, f32 *, 0xE8));
        fn_80335310(&state, M2C_FIELD(arg0, f32 *, 0xEC));
        fn_80335320(&state, M2C_FIELD(arg0, f32 *, 0xF0));

        fg0 = M2C_FIELD(arg0, u32 *, 0xD8);
        fn_80325500(&fg, &fg0, M2C_FIELD(arg0, u8 *, 0xCE));
        bg0 = M2C_FIELD(arg0, u32 *, 0xDC);
        fn_80325500(&bg, &bg0, M2C_FIELD(arg0, u8 *, 0xCE));

        p=&state;
        flag=0; if(fg!=bg) flag=2;
        fn_803303B0(p,flag);
        fg1 = fg; bg1 = bg;
        fn_80330500(&state, &fg1, &bg1);

        p = M2C_FIELD(arg0, void **, 0x28);
        fg16 = *(Color16_8032BD70 *)((u8 *)p + 0x24);
        fgPacked=packColor8032BD70(&fg16);
        p = M2C_FIELD(arg0, void **, 0x28);
        bg16 = *(Color16_8032BD70 *)((u8 *)p + 0x2C);
        bgPacked=packColor8032BD70(&bg16);
        fgWord=fgPacked; bgWord=bgPacked;
        fn_80330360((u8 *)&state, (const u8 *)&fgWord, (const u8 *)&bgWord);

        if (M2C_FIELD(arg0, u32 *, 0xF4) != 0) {
            fn_80335390(&state, M2C_FIELD(arg0, s32 *, 0xF4));
        }
        fn_8032FA10(&state);

        f31 = tbl[0];
        box[0] = f31; box[1] = f31; box[2] = f31; box[3] = f31;
        fn_80330A20(&state, f31, f31);
        mcount = M2C_FIELD(arg0, u16 *, 0xFA);
        mtext = (u16 *)M2C_FIELD(arg0, u32 *, 0xD4);
        mscale = M2C_FIELD(arg0, f32 *, 0x4C);
        measure.head[0] = state.head[0]; measure.head[1] = state.head[1];
        measure.head[2] = state.head[2]; measure.head[3] = state.head[3];
        measure.head[4] = state.head[4]; measure.head[5] = state.head[5];
        measure.head[6] = state.head[6]; measure.head[7] = state.head[7];
        measure.head[8] = state.head[8]; measure.head[9] = state.head[9];
        measure.head[10] = state.head[10]; measure.head[11] = state.head[11];
        measure.head[12] = state.head[12]; measure.head[13] = state.head[13];
        measure.head[14] = state.head[14]; measure.head[15] = state.head[15];
        measure.unk40 = state.unk40; measure.unk42 = state.unk42; measure.unk43 = state.unk43;
        measure.unk44 = state.unk44; measure.unk48 = state.unk48;
        measure.unk4C = state.unk4C; measure.unk50 = state.unk50;
        measure.unk54 = state.unk54; measure.unk58 = state.unk58; measure.unk5C = state.unk5C;
        fn_8032CB30(box, &measure, mtext, mcount, mscale);
        fn_80335180(&measure, -1);

        packed = fn_8032B1C0(arg0);
        ((u32 *)origin)[0] = ((u32 *)&packed)[0];
        ((u32 *)origin)[1] = ((u32 *)&packed)[1];

        idx = (u8) (M2C_FIELD(arg0, u8 *, 0xFC) % 3);
        switch(idx) { default:f6=tbl[0];break; case 1:f6=tbl[4];break; case 2:f6=tbl[5];break; }
        dv = (u8) (M2C_FIELD(arg0, u8 *, 0xFC) / 3);
        switch(dv) { default:f7=tbl[0];break; case 1:f7=tbl[4];break; case 2:f7=tbl[5];break; }

        f4 = height8032BD70(box);
        f5 = width8032BD70(box);
        f2 = M2C_FIELD(arg0, f32 *, 0x50);
        f3 = f2 - f4;
        f1 = M2C_FIELD(arg0, f32 *, 0x4C) - f5;
        f2 = origin[1] + f3 * f7;
        f1 = origin[0] + f1 * f6;
        box[0] = f1;
        box[2] = f1 + f5;
        box[1] = f2;
        box[3] = f2 + f4;

        idx = (u8) (M2C_FIELD(arg0, u8 *, 0xFC) % 3);
        switch(idx) { default:f28=tbl[0];break; case 1:f28=tbl[4];break; case 2:f28=tbl[5];break; }

        text = (u16 *)M2C_FIELD(arg0, u32 *, 0xD4);
        f29 = box[2] - box[0];
        setPos8032BD70(&state, box);
        count = M2C_FIELD(arg0, u16 *, 0xFA);
        if(count>0) {
        f31 = tbl[0];
        while(count>0) {
            f30 = M2C_FIELD(arg0, f32 *, 0x4C);
            chunk[0] = f31; chunk[1] = f31; chunk[2] = f31; chunk[3] = f31;
            line.head[0] = state.head[0]; line.head[1] = state.head[1];
            line.head[2] = state.head[2]; line.head[3] = state.head[3];
            line.head[4] = state.head[4]; line.head[5] = state.head[5];
            line.head[6] = state.head[6]; line.head[7] = state.head[7];
            line.head[8] = state.head[8]; line.head[9] = state.head[9];
            line.head[10] = state.head[10]; line.head[11] = state.head[11];
            line.head[12] = state.head[12]; line.head[13] = state.head[13];
            line.head[14] = state.head[14]; line.head[15] = state.head[15];
            line.unk40 = state.unk40; line.unk42 = state.unk42; line.unk43 = state.unk43;
            line.unk44 = state.unk44; line.unk48 = state.unk48;
            line.unk4C = state.unk4C; line.unk50 = state.unk50;
            line.unk54 = state.unk54; line.unk58 = state.unk58; line.unk5C = state.unk5C;
            fn_80330A20(&line, f31, f31);
            result = fn_8032C490(chunk, &line, text, count, &overflow, f30);
            f30 = chunk[2] - chunk[0];
            fn_80335180(&line, -1);
            f1 = f29 - f30;
            f1 = f28 * f1;
            f1 = box[0] + f1;
            fn_80330A30(&state, f1);
            fn_80336660(&state, (s32)text, result);
            if (overflow != 0) {
                fn_803367C0(&state, (char *)lbl_80424088);
            }
            count -= result;
            text += result;
        }
        }
        fn_80335180(&state, -1);
    }
}
#pragma fp_contract reset

#pragma push
#pragma opt_lifetimes on
#pragma push
#pragma opt_lifetimes off
static inline void InitRect8032C490(Rect32 *r, f32 x) { f32 z=lbl_803D84A0[0]; r->l=x; r->t=z; r->r=z; r->b=z; }
extern "C" s32 fn_8032C490(f32 *arg0,void *writer,u16 *start,s32 count,u8 *overflow,f32 limit) {
Rect32 *out=(Rect32 *)arg0;
Context32 ctx={writer,start,0,0,0};
Reader32 reader;
Rect32 saved,rect;
u16 (Reader32::*next)()=fn_8032FA00(writer)->next;
s32 spaced=0;u16 *previous=0;f32 x=lbl_803D84A0[0];
reader.p=(u16 *)spaced;reader.next=next;
out->l=x;out->r=x;
f32 h=fn_80335280(writer);f32 zero=lbl_803D84A0[0];out->t=zero>h?h:zero;
h=fn_80335280(writer);out->b=lbl_803D84A0[0]<h?h:lbl_803D84A0[0];
*overflow=0;reader.p=start;saved=*out;
u16 ch=(reader.*reader.next)();
while(reader.p-start<=count) {
f32 scale;
if((s32)ch<32) {
f32 z=lbl_803D84A0[0];
rect.l=x;rect.t=z;rect.r=z;rect.b=z;
ctx.p=reader.p;ctx.first=!spaced;
fn_80330A30(writer,x);
s32 result=fn_803353B0(writer)->process(&rect,ch,&ctx);
reader.p=ctx.p;
out->l=out->l>rect.l?rect.l:out->l;
out->t=out->t>rect.t?rect.t:out->t;
out->r=out->r<rect.r?rect.r:out->r;
out->b=out->b<rect.b?rect.b:out->b;
x=fn_80330A70(writer);
if(out->r-out->l>limit) {*overflow=1;break;}
if(result==4)return count;
if(result==1)spaced=0;
else if(result==2)spaced=1;
else if(result==3)break;
} else {
if(spaced)x+=fn_80335340(writer);
spaced=1;
if(fn_803308C0(writer))x+=fn_803308D0(writer);
else {scale=fn_80330680(writer);f32 w=(f32)fn_8032FA00(writer)->width(ch);f32 advance=w*scale;x+=advance;}
f32 left=out->l;if(left>x)left=x;
f32 right=out->r;out->l=left;if(right<x)right=x;out->r=right;
if(out->r-out->l>limit){*overflow=1;break;}
}
previous=reader.p;ch=(reader.*reader.next)();saved=*out;
}
if(*overflow && previous){*out=saved;return previous-start;}
return reader.p-start;
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_8032C8E0(Base8032B814 *arg0, s32 arg1) {
    extern s32 lbl_804E73B8[];
    void *p;
    u16 size;

    if (arg1 != 0) {
        size = (arg1 + 1) * 2;
        if (size > M2C_FIELD(arg0, u16 *, 0xF8)) {
            arg0->fn68();
            p = MEMAllocFromAllocator(lbl_804E73B8[0], size);
            M2C_FIELD(arg0, void **, 0xD4) = p;
            if (p != NULL) {
                M2C_FIELD(arg0, u16 *, 0xF8) = size;
            }
        }
    }
}
#pragma cplusplus off

void fn_8032C960(void *arg0) {
    M2C_UNK MEMFreeToAllocator(s32, s32);
    extern s32 lbl_804E73B8[];
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r4 != 0) {
        MEMFreeToAllocator(lbl_804E73B8[0], temp_r4);
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s16 *, 0xF8) = 0;
    }
}

#pragma cplusplus on
extern "C" void fn_8032C9B0(Base8032B814 *arg0, s32 arg1, s32 arg2) {
    arg0->fn70(arg1, arg2, fn_80220720(arg1));
}

extern "C" void *memcpy(void *, const void *, u32);
extern "C" u16 fn_8032CA20(void *arg0, const u16 *str, u32 dstIdx, u32 strLen) {
u16 bytes; u16 bufLen; u16 remain; u32 cpLen;
if(M2C_FIELD(arg0,u16**,0xD4)==NULL)return 0;
bytes=M2C_FIELD(arg0,u16*,0xF8);
bufLen=bytes==0?0:(u16)(bytes/2-1);
if(dstIdx>=bufLen)return 0;
remain=bufLen-dstIdx;
cpLen=strLen;
if(cpLen>remain)cpLen=remain;
memcpy(M2C_FIELD(arg0,u16**,0xD4)+(u16)dstIdx,str,(u16)cpLen*2);
M2C_FIELD(arg0,u16*,0xFA)=dstIdx+cpLen;
M2C_FIELD(arg0,u16**,0xD4)[M2C_FIELD(arg0,u16*,0xFA)]=0;
return cpLen;
}

#pragma cplusplus off
void *fn_8032CAF0(void *arg0, s32 arg1) {
    void fn_8000D810();

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void fn_8032CB30(f32 *out, void *arg1, u16 *text, s32 count, f32 scale) {
s32 fn_8032C490(f32 *,void *,u16 *,s32,u8 *,f32);
void fn_80330A20(void *,f32,f32);
f32 box[4];
u8 flag;
s32 n;
f32 minx;
out[0]=lbl_803D84A0[0];out[2]=lbl_803D84A0[0];out[1]=lbl_803D84A0[0];out[3]=lbl_803D84A0[0];
fn_80330A20(arg1,lbl_803D84A0[0],lbl_803D84A0[0]);
do {
box[0]=lbl_803D84A0[0];box[1]=lbl_803D84A0[0];box[2]=lbl_803D84A0[0];box[3]=lbl_803D84A0[0];
n=fn_8032C490(box,arg1,text,count,&flag,scale);
if(flag) fn_8032C490(box,arg1,lbl_80424088,1,&flag,scale);
minx=box[0];
text+=n;count-=n;
out[0]=out[0]>minx?minx:out[0];
out[1]=out[1]>box[1]?box[1]:out[1];
out[2]=out[2]<box[2]?box[2]:out[2];
out[3]=out[3]<box[3]?box[3]:out[3];
}while(count>0);
}

void *fn_8032CCA0(void) {
    extern u8 lbl_804E73D0[720];

    return &lbl_804E73D0;
}

