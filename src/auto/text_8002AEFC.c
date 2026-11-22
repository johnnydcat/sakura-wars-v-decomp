/* Functions from 0x8002AEFC to 0x8002C5A8, a part of text_8002AEFC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E55E0_2C: what Obj803E55E0.f2C points to (struct conversion, step 5) */
#define T_Obj803E55E0_2C_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct T_Obj803E55E0_2C { T_Obj803E55E0_2C_MEMBERS } T_Obj803E55E0_2C;
/* T_Obj803E55E0_28: what Obj803E55E0.f28 points to (struct conversion, step 5) */
#define T_Obj803E55E0_28_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x3C]; \
    s32 f4C;
typedef struct T_Obj803E55E0_28 { T_Obj803E55E0_28_MEMBERS } T_Obj803E55E0_28;
/* Obj803E55E0: vtable lbl_803E55E0 (auto/text_8002AEFC.c); ctor/dtor fn_8002C364; alloc size 0x30 */
#define Obj803E55E0_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x8]; \
    void *f20; \
    u8 p24[0x4]; \
    struct T_Obj803E55E0_28 *f28; \
    T_Obj803E55E0_2C *f2C;
typedef struct Obj803E55E0 { Obj803E55E0_MEMBERS } Obj803E55E0;
#include "cls/S800241D8.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E55A0_f8 Obj803E55A0_f8;
typedef struct Obj803E55A0_f24 Obj803E55A0_f24;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct Obj803E55A0_f30 Obj803E55A0_f30;
typedef struct Obj803E55E0_f20 Obj803E55E0_f20;
typedef struct Obj803E55A0_fA4 Obj803E55A0_fA4;
typedef struct Obj803E55A0_f8_f10 Obj803E55A0_f8_f10;
typedef struct T_lbl_805709A0_f120 T_lbl_805709A0_f120;
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_fn_8002B340_v T_fn_8002B340_v;
typedef struct T_8002AEFC_11 T_8002AEFC_11;
#define Obj803E55A0_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E55A0_f8_f10 *f10;
struct Obj803E55A0_f8 { Obj803E55A0_f8_MEMBERS };
#define Obj803E55A0_f24_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct Obj803E55A0_f24 { Obj803E55A0_f24_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x120]; \
    struct T_lbl_805709A0_f120 *f120;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x4C]; \
    u8 f4C;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define Obj803E55A0_f30_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    void **f44;
struct Obj803E55A0_f30 { Obj803E55A0_f30_MEMBERS };
#define Obj803E55E0_f20_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct Obj803E55E0_f20 { Obj803E55E0_f20_MEMBERS };
#define Obj803E55A0_fA4_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
struct Obj803E55A0_fA4 { Obj803E55A0_fA4_MEMBERS };
#define Obj803E55A0_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20;
struct Obj803E55A0_f8_f10 { Obj803E55A0_f8_f10_MEMBERS };
#define T_lbl_805709A0_f120_MEMBERS \
    u8 p0[0x4C]; \
    s8 f4C;
struct T_lbl_805709A0_f120 { T_lbl_805709A0_f120_MEMBERS };
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_fn_8002B340_v_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    u8 p8[0x8]; \
    f32 f10; \
    u8 p14[0x18]; \
    f32 f2C; \
    u8 p30[0x8]; \
    f32 f38;
struct T_fn_8002B340_v { T_fn_8002B340_v_MEMBERS };
#define T_8002AEFC_11_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E55A0_fA4 *f4;
struct T_8002AEFC_11 { T_8002AEFC_11_MEMBERS };
extern void *lbl_803E55A0[16];
extern void *lbl_803E55E0[16];

/* the file's float constants, named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_805710A8[1] = {0.0f};
const f32 lbl_805710AC[1] = {1.0f};
const f32 lbl_805710B0[1] = {0.5f};
const f32 lbl_805710B4[1] = {255.0f};
const f32 lbl_805710B8[1] = {90.0f};

void fn_803A1100(s32,s32);

    M2C_UNK fn_8035EB38();
    f32 fn_8036ED2C(s32);
    f32 fn_8036ED3C(s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E5C8();
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);
void fn_8036ED9C(s32,s32,s32,f32*,f32*);
M2C_UNK fn_8036ECB0(s32,f32*,f32*);
M2C_UNK fn_8036ED10(s32,f32*,f32*);
M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);
u32 fn_803983B8(void*);
u32 fn_803983C0(void*);
M2C_UNK fn_8036298C(void*,void*);
M2C_UNK fn_803629A8(void*,s32,s32);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_8039EBA4(),fn_8039E560(),fn_8039E750(),fn_80362420(),fn_80362408();
f32 fn_8036EBA0(),fn_8036EBA8();

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}

M2C_UNK fn_803A1010();

extern s32 lbl_805709A0;

typedef struct QuadVertex8001D424 { f32 x,y,z,u,v; u32 color; } QuadVertex8001D424;
static inline void SetQuad8002B424(QuadVertex8001D424 *v, f32 x0, f32 y0, f32 x1, f32 y1, u32 color) {
    v[0].x=x0;v[0].y=y0;v[0].z=lbl_805710A8[0];v[0].u=lbl_805710A8[0];v[0].v=lbl_805710A8[0];v[0].color=color;
    v[1].x=x0;v[1].y=y1;v[1].z=lbl_805710A8[0];v[1].u=lbl_805710A8[0];v[1].v=lbl_805710AC[0];v[1].color=color;
    v[2].x=x1;v[2].y=y0;v[2].z=lbl_805710A8[0];v[2].u=lbl_805710AC[0];v[2].v=lbl_805710A8[0];v[2].color=color;
    v[3].x=x1;v[3].y=y1;v[3].z=lbl_805710A8[0];v[3].u=lbl_805710AC[0];v[3].v=lbl_805710AC[0];v[3].color=color;
}

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

M2C_UNK fn_8037D388(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((T_SetVec4_80031B38_p *)p)->f4 = y;
    ((Obj803E55A0 *)p)->f8 = z;
    ((Obj803E55A0 *)p)->fC = w;
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 fn_8039E128(f32);

static inline f32 SwapF32v_800376C4(f32 x) {
    f32 v;
    u32 u;
    v = x;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}

u8 lbl_803DFDC8[];

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

s32 fn_8002246C(s32 arg0, s32 arg1);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void fn_800233D8(void);

void fn_8002359C(void *arg0);

s32 fn_800241D8(void *arg0);

M2C_UNK fn_8002AEFC(Obj803E55A0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    
    f32 other;
    f32 one;

    fn_80022978(arg0);
    other = lbl_805710AC[0];
    one = lbl_805710A8[0];
    arg0->f4 = lbl_803E55A0;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f34 = one;
    arg0->f38 = one;
    arg0->f3C = one;
    arg0->f40 = one;
    arg0->f44 = one;
    arg0->f48 = 0;
    arg0->f4C = one;
    arg0->f50 = one;
    arg0->f54 = one;
    arg0->f58 = one;
    arg0->f5C = one;
    arg0->f60 = 0;
    arg0->f64 = one;
    arg0->f68 = one;
    arg0->f6C = one;
    arg0->f70 = one;
    arg0->f74 = one;
    arg0->f78 = 0;
    arg0->f7C = one;
    arg0->f80 = one;
    arg0->f84 = one;
    arg0->f88 = one;
    arg0->f8C = one;
    arg0->f90 = 0;
    arg0->f9C = one;
    arg0->f98 = one;
    arg0->f94 = one;
    arg0->fA0 = other;
    arg0->fA4 = (void *)0;
    arg0->fC0 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
    arg0->fB0 = other;
    arg0->fB4 = one;
    arg0->fB8 = one;
    return (M2C_UNK) arg0;
}

void *fn_8002AFE0(Obj803E55A0 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E55A0;
        if (arg0->fBC != 0) {
            fn_8037D388(lbl_8056FDA0, arg0->fBC, 0);
        }
        if (arg0->fC0 != 0) {
            fn_8037D388(lbl_8056FDA0, arg0->fC0, 0);
        }
        if (arg0->f30 != 0) {
            arg0->f30 = 0;
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002B08C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8002AEFC(Obj803E55A0 *, s32, s32, s32);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xC4);
    if (ptr != NULL) {
        fn_8002AEFC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002B0EC(void) {
    return 0x265;
}

f32 fn_8002B0F4(void *self, f32 farg0, f32 farg1) {
    f32 fn_8039E128(f32);
    f32 d = farg1 - farg0;

    return farg0 + fn_8039E128(d);
}

void fn_8002B134(Obj803E55A0 *arg0) {
 s32 fn_8037D2CC(s32,s32,s32);
 u32 n;
 u8 i;
 Obj803E55A0_fA4 *p;
 f32 value;
 n=arg0->f2C->f24->f0;
 arg0->fA8=__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7);
 arg0->f30=fn_800241D8(arg0->f28);
 arg0->fB4=ReadSwapF32(&arg0->f2C->f8);
 arg0->fBC=fn_8037D2CC(lbl_8056FDA0,arg0->fA8*16,0);
 if(arg0->fBC) {
 arg0->fC0=fn_8037D2CC(lbl_8056FDA0,arg0->fA8*4,0);
 if(arg0->fC0) {
 for(i=0;i<arg0->fA8;i++) {
 p=((T_8002AEFC_11 *)arg0->f2C->f24->f4[i])->f4;
 arg0->fA4=p;
 ((f32 *)arg0->fC0)[i]=ReadSwapF32(&p->f4);
 p=arg0->fA4;
 value=fn_8002B0F4(arg0,ReadSwapF32(&p->f38),ReadSwapF32(&p->f3C));
 ((f32 *)arg0->fBC)[i*4]=value;
 p=arg0->fA4;
 ((f32 *)arg0->fBC)[i*4+1]=fn_8002B0F4(arg0,ReadSwapF32(&p->f40),SwapF32p_8004747C(&p->f44));
 p=arg0->fA4;
 ((f32 *)arg0->fBC)[i*4+2]=fn_8002B0F4(arg0,SwapF32p_8004747C(&p->f48),SwapF32p_8004747C(&p->f4C));
 }
 arg0->f0|=0x10000000; return;
 }}
 arg0->f0|=0x40000000;
}

typedef struct T_fn_8002B340_arg0 {
    u8 pad0[0x8];
    struct Obj803E55A0_f8 *f8;
} T_fn_8002B340_arg0;
void fn_8002B340(Obj803E55A0 *arg0, void *arg1) {
    M2C_UNK fn_8036B194();
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039EBA4();
    f32 mtx[12];
    f32 v[16];
    Obj803E55A0_f8_f10 *p;
    s32 obj;
    if (!(arg0->f0 & 0x40000000)) {
        fn_8039EBA4(mtx);
        p = ((T_fn_8002B340_arg0 *)arg0)->f8->f10;
        ((T_fn_8002B340_v *)v)->f38 = lbl_805710A8[0];
        obj = ((Obj803E55A0_f24 *)arg0->f24)->f40;
        ((T_fn_8002B340_v *)v)->f4 = lbl_805710A8[0];
        ((T_fn_8002B340_v *)v)->f10 = lbl_805710A8[0];
        ((T_fn_8002B340_v *)v)->f2C = lbl_805710AC[0];
        switch ((s16) p->f18) {
        case 1:
            if (obj != 0) {
                fn_8036B194(obj, mtx, arg0->f20, p->f20);
                fn_8039E528((f32 *) ((u8 *) arg0 + 0x94), mtx);
            }
            break;
        case 2:
            if (obj != 0) {
                fn_8036B194(obj, mtx, arg1, p->f20);
                fn_8039E528((f32 *) ((u8 *) arg0 + 0x94), mtx);
            }
            break;
        }
        fn_8039E528((f32 *) ((u8 *) arg0 + 0x94), arg1);
    }
}
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T_fn_8002B424_indexOffset {
    struct T_fn_8002B424_f0 *f0;
} T_fn_8002B424_indexOffset;

typedef struct T_fn_8002B424_indexOffset_2 {
    f32 f0;
} T_fn_8002B424_indexOffset_2;

typedef struct T_fn_8002B424_f28 {
    u8 pad0[0x58];
    u16 f58;
} T_fn_8002B424_f28;
typedef struct T_fn_8002B424_f0 {
    u8 pad0[0x4];
    void* f4;
} T_fn_8002B424_f0;
void fn_8002B424(Obj803E55A0 *arg0, s32 arg1, f32 farg0) {
    M2C_UNK fn_8035EB38();
    f32 fn_8036ED2C(s32);
    f32 fn_8036ED3C(s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E5C8();
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);
void fn_8036ED9C(s32,s32,s32,f32*,f32*);
M2C_UNK fn_8036ECB0(s32,f32*,f32*);
M2C_UNK fn_8036ED10(s32,f32*,f32*);
M2C_UNK fn_8035E844(s32,f32*);
void fn_803A1100(s32,s32);
M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);
u32 fn_803983B8(void*);
u32 fn_803983C0(void*);
M2C_UNK fn_8036298C(void*,void*);
M2C_UNK fn_803629A8(void*,s32,s32);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_8039EBA4(),fn_8039E560(),fn_8039E750(),fn_80362420(),fn_80362408();
f32 fn_8036EBA0(),fn_8036EBA8();
    f32 matrix[12], rotation[12], screen[16], temp[4], delta[4], origin[4], view[4], color[4], translate[4];
    f32 cx,cy,x,y,sx,sy, radius,px,py,width,height,cameraWidth,distance,totalDistance,falloff;
    f32 measured[2];
    f32 bounds[4];
    f32 d;
    f32 quadX0,quadX1,quadY0,quadY1;

    s32 camera,indexOffset,colorOffset,context,alpha,saved,idx,amount;
    s16 baseAlpha,i;
    u32 packed,raw,size;
    void *data,*entry,*texture,*colors;
    f32 *c;

    if ((arg0->f0&0x40000000) || !arg0->fA8) return;
    context=lbl_805709A0;
    camera=((S80362BB0 *)((void*)context))->f28;
    ((M2C_UNK (*)(void*,s32))fn_8039E270)(matrix,fn_8035EB38(((S80362BB0 *)((void*)context))->f24));
    ((M2C_UNK (*)(void*,void*,void*))fn_8039E5C8)(view,matrix,(u8*)arg0+0x94);
    if (!camera) return;
    if (view[2]>-fn_8036ED2C(camera) || -fn_8036ED3C(camera)>view[2]) return;

    fn_8036ED9C(camera,(s32)matrix,(s32)arg0+0x94,&x,&y);
    fn_8036ECB0(camera,&cx,&cy);
    fn_8036ED10(camera,&sx,&sy);
    cameraWidth=fn_8036EBA0(camera);radius=cameraWidth*lbl_805710B0[0];
    fn_8035E844(((S80362BB0 *)((void*)context))->f24,origin);
    c=(f32*)arg0->f28;
    packed=PackColor8002B424(lbl_805710B4[0],c);
    saved=((T_lbl_805709A0 *)((void*)lbl_805709A0))->f120->f4C;
    falloff=lbl_805710AC[0];
    baseAlpha=(s16)(packed>>24);
    fn_80363004((void*)context);fn_80362BB0((void*)context);
    ((S80362BB0_f120 *)((S80362BB0 *)((void*)context))->f120)->f4C=4;
    fn_80362950((void*)context);fn_8039E28C(matrix);fn_8036298C((void*)context,matrix);
    fn_8039EBA4(rotation);fn_8039E560(rotation,arg1);
    for(i=0,indexOffset=0,colorOffset=0;(s16)i<arg0->fA8;indexOffset+=4,colorOffset+=16,i++){
      data=arg0->f2C;
      entry=((T_fn_8002B424_indexOffset *)((u8*)(void*)((T_Obj803E55A0_2C *)data)->f24->f4+indexOffset))->f0->f4;
      arg0->fA4=entry;
      raw=((Obj803E55A0_fA4 *)entry)->f0;idx=ABDA_SWAP32(raw);arg0->fAC=idx;
      d=((T_fn_8002B424_indexOffset_2 *)((u8*)(void*)arg0->fC0+indexOffset))->f0;
      px=cx*d+x*(lbl_805710AC[0]-d);py=cy*d+y*(lbl_805710AC[0]-d);
      SetVec4_80031B38(delta,px-x,py-y,lbl_805710A8[0],lbl_805710AC[0]);
      distance=fn_803A1194(delta)/radius;
      delta[1]=y-cy;delta[2]=lbl_805710A8[0];delta[0]=x-cx;delta[3]=lbl_805710AC[0];
      totalDistance=fn_803A1194(delta);
entry=arg0->fA4;
      if(SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f10)>SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f18)){
        bounds[0]=SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f18);bounds[2]=SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f1C);
        bounds[1]=SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f10);bounds[3]=SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f14);
      }else{
        bounds[0]=SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f10);bounds[2]=SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f14);
        bounds[1]=SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f18);bounds[3]=SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f1C);
      }
      if(distance>bounds[1])arg0->fB0=bounds[3];
      else if(distance<bounds[0])arg0->fB0=bounds[2];
      else arg0->fB0=(bounds[3]-bounds[2])*((distance-bounds[0])/(bounds[1]-bounds[0]))+bounds[2];
      fn_803A1010(temp,origin);fn_803A1240(delta,temp,(u8*)arg0+0x94);
      measured[1]=fn_803A1194(delta);data=arg0->f2C;
      if(SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->fC)>SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->f14)){
        bounds[0]=SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->f14);bounds[2]=SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->f18);
        bounds[1]=SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->fC);bounds[3]=SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->f10);
      }else{
        bounds[0]=SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->fC);bounds[2]=SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->f10);
        bounds[1]=SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->f14);bounds[3]=SwapF32v_800376C4(((T_Obj803E55A0_2C *)data)->f18);
      }
      if(measured[1]>bounds[1])arg0->fB0*=bounds[3];
      else if(measured[1]<bounds[0])arg0->fB0*=bounds[2];
      else arg0->fB0*=(bounds[3]-bounds[2])*((measured[1]-bounds[0])/(bounds[1]-bounds[0]))+bounds[2];
      texture=(void*)arg0->f30;idx=arg0->fAC;
      size=idx<((Obj803E55A0_f30 *)texture)->f3C?fn_803983B8((u8*)((Obj803E55A0_f30 *)texture)->f44[idx]+0x68):0;
      width=arg0->fB0*size;
      texture=(void*)arg0->f30;idx=arg0->fAC;
      size=idx<((Obj803E55A0_f30 *)texture)->f3C?fn_803983C0((u8*)((Obj803E55A0_f30 *)texture)->f44[idx]+0x68):0;
      height=arg0->fB0*size;
      entry=arg0->fA4;
      if(distance<SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f30))alpha=baseAlpha*SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f34);
      else if(distance<SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f28)){
        d=SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f28)-SwapF32v_800376C4(((Obj803E55A0_fA4 *)entry)->f30);
        amount=baseAlpha*SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f34)-baseAlpha*SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f2C);
        alpha=baseAlpha*SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f2C)+amount*((SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f28)-distance)/d);
      }else if(distance<SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f20)){
        d=SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f20)-SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f28);
        amount=baseAlpha*SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f2C);
        alpha=amount*((SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f20)-distance)/d);
      }else alpha=baseAlpha*SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f24);
      data=arg0->f2C;raw=((T_Obj803E55A0_2C *)data)->f1C;
      if((s32)ABDA_SWAP32(raw)>0){
        fn_803A1100((s32)delta,(s32)delta);temp[0]=lbl_805710A8[0];temp[1]=lbl_805710A8[0];temp[2]=lbl_805710AC[0];temp[3]=lbl_805710AC[0];
        fn_8039E750(temp,rotation,temp);fn_803A1100((s32)temp,(s32)temp);
        d=fn_803A10FC(delta,temp);data=arg0->f2C;raw=((T_Obj803E55A0_2C *)data)->f1C;
        falloff=lbl_805710AC[0]+lbl_805710B8[0]*(d-lbl_805710AC[0])/(s32)ABDA_SWAP32(raw);
        if(falloff<lbl_805710A8[0])falloff=lbl_805710A8[0];
        alpha*=falloff;
      }
      if(alpha>255)alpha=255;if(alpha<0)alpha=0;
      if(((T_fn_8002B424_f28 *)arg0->f28)->f58&2){
        raw=((T_Obj803E55A0_2C *)data)->f20;
        fn_80022E7C(arg0,color,ABDA_SWAP32(raw),(f32*)((u8*)(void*)arg0->fBC+colorOffset),arg0->f28);
        fn_8002359C((u8*)(void*)arg0->fBC+colorOffset);c=color;
      packed=PackColor8002B424(lbl_805710B4[0],c);
      }else {c=(f32*)((u8*)(void*)arg0->fBC+colorOffset);
      packed=PackColor8002B424(lbl_805710B4[0],c);
}
      packed=(packed&0xFFFFFF)|((u32)alpha<<24);

SetQuad8002B424((QuadVertex8001D424*)((u8*)arg0+0x34),px-width*lbl_805710B0[0],py-height*lbl_805710B0[0],px+width*lbl_805710B0[0],py+height*lbl_805710B0[0],packed);
arg0->f34/=sx;arg0->f38/=sy;
arg0->f4C/=sx;arg0->f50/=sy;
arg0->f64/=sx;arg0->f68/=sy;
arg0->f7C/=sx;arg0->f80/=sy;

fn_803629A8((void*)context,arg0->f30,arg0->fAC);
translate[2]=arg0->fB4;translate[0]=lbl_805710A8[0];translate[1]=lbl_805710A8[0];translate[3]=lbl_805710AC[0];
{ s32 m=fn_80362980((void*)lbl_805709A0); fn_8039E338(m,m,(s32)translate); }
fn_80362420((u8*)arg0+0x34,4,4,1);
entry=arg0->fA4;
d=SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->fC);
if(d>=lbl_805710A8[0] && arg0->fB8>=d)
((T_fn_8002B424_indexOffset_2 *)((u8*)(void*)arg0->fC0+indexOffset))->f0+=farg0*SwapF32p_8004747C(&((Obj803E55A0_fA4 *)entry)->f8);
}
arg0->fB8+=farg0;
height=fn_8036EBA8(camera);width=fn_8036EBA0(camera);
alpha=lbl_805710B4[0]*SwapF32p_8004747C(&arg0->f2C->f4)*(lbl_805710AC[0]-totalDistance/(radius*SwapF32p_8004747C(&arg0->f2C->f0)));
alpha*=falloff;
if(alpha>lbl_805710B4[0]*SwapF32p_8004747C(&arg0->f2C->f4))alpha=lbl_805710B4[0]*SwapF32p_8004747C(&arg0->f2C->f4);
if(alpha<0)alpha=0;
packed=((u32)alpha<<24)|0xFFFFFF;
screen[0]=lbl_805710A8[0];screen[1]=lbl_805710A8[0];screen[2]=lbl_805710A8[0];((u32*)screen)[3]=packed;
screen[4]=lbl_805710A8[0];screen[5]=height;screen[6]=lbl_805710A8[0];((u32*)screen)[7]=packed;
screen[8]=width;screen[9]=lbl_805710A8[0];screen[10]=lbl_805710A8[0];((u32*)screen)[11]=packed;
screen[12]=width;screen[13]=height;screen[14]=lbl_805710A8[0];((u32*)screen)[15]=packed;
fn_80362408(screen,4,4,1);fn_80362968((void*)context);fn_80362BB0((void*)context);((S80362BB0_f120 *)((S80362BB0 *)((void*)context))->f120)->f4C=saved;fn_80363074((void*)context);
}

void fn_8002C320(Obj803E55A0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8002C360(void) {

}

void *fn_8002C364(Obj803E55E0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E55E0;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *fn_8002C3AC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002C404(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002C364(Obj803E55E0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8002C364(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002C464(void) {
    return 0x160;
}

void fn_8002C46C(Obj803E55E0 *arg0) {
    s32 fn_8002246C(s32, s32);
    M2C_UNK fn_80369B04(void *, M2C_UNK);
    void fn_80369B1C(void *, void *);
    f32 v[4];
    f32 a, b, c, d;
    s32 idx;
    u32 raw;
    T_Obj803E55E0_2C *obj;
    void *h;

    if ((arg0->f0 & 0x40000000) || (idx = arg0->f28->f4C) < 0) {
        return;
    }
    h = (void *) fn_8002246C(((Obj803E55E0_f20 *)arg0->f20)->f64, idx);
    obj = arg0->f2C;
    raw = obj->f4;
    if ((s32) ABDA_SWAP32(raw) == 0) {
        d = arg0->f28->fC;
        c = arg0->f28->f8;
        b = arg0->f28->f4;
        a = arg0->f28->f0;
        v[0] = a;
        v[3] = d;
        v[1] = b;
        v[2] = c;
        if ((s32) ABDA_SWAP32(obj->f0) == 0) {
            fn_80369B04(h, (M2C_UNK) v);
        } else if ((s32) ABDA_SWAP32(obj->f0) == 1) {
            fn_80369B1C(h, v);
        }
    } else {
        if ((s32) ABDA_SWAP32(obj->f0) == 0) {
            fn_80369B04(h, (M2C_UNK) ((u8 *) arg0->f28 + 0x10));
        } else if ((s32) ABDA_SWAP32(obj->f0) == 1) {
            fn_80369B1C(h, (u8 *) arg0->f28 + 0x10);
        }
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E55A0-0x803E5620 */
void *lbl_803E55A0[16] = {
    0, 0, &fn_8002AFE0, &fn_8002B134,
    &fn_8002B340, &fn_80022C44, &fn_8002C320, &fn_8002C360,
    &fn_80022D70, &fn_8002B424, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E55E0[16] = {
    0, 0, &fn_8002C3AC, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8002C46C, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
