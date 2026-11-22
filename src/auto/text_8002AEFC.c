/* Functions from 0x8002AEFC to 0x8002C5A8, a part of text_8002AEFC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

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

/* Constructor 
/* Restore the surrounding C compilation state. */

M2C_UNK fn_8002AEFC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    
    f32 other;
    f32 one;

    fn_80022978(arg0);
    other = lbl_805710AC[0];
    one = lbl_805710A8[0];
    M2C_FIELD(arg0, void **, 0x4) = lbl_803E55A0;
    M2C_FIELD(arg0, u32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = one;
    M2C_FIELD(arg0, f32 *, 0x38) = one;
    M2C_FIELD(arg0, f32 *, 0x3C) = one;
    M2C_FIELD(arg0, f32 *, 0x40) = one;
    M2C_FIELD(arg0, f32 *, 0x44) = one;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = one;
    M2C_FIELD(arg0, f32 *, 0x50) = one;
    M2C_FIELD(arg0, f32 *, 0x54) = one;
    M2C_FIELD(arg0, f32 *, 0x58) = one;
    M2C_FIELD(arg0, f32 *, 0x5C) = one;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = one;
    M2C_FIELD(arg0, f32 *, 0x68) = one;
    M2C_FIELD(arg0, f32 *, 0x6C) = one;
    M2C_FIELD(arg0, f32 *, 0x70) = one;
    M2C_FIELD(arg0, f32 *, 0x74) = one;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = one;
    M2C_FIELD(arg0, f32 *, 0x80) = one;
    M2C_FIELD(arg0, f32 *, 0x84) = one;
    M2C_FIELD(arg0, f32 *, 0x88) = one;
    M2C_FIELD(arg0, f32 *, 0x8C) = one;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0x9C) = one;
    M2C_FIELD(arg0, f32 *, 0x98) = one;
    M2C_FIELD(arg0, f32 *, 0x94) = one;
    M2C_FIELD(arg0, f32 *, 0xA0) = other;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB0) = other;
    M2C_FIELD(arg0, f32 *, 0xB4) = one;
    M2C_FIELD(arg0, f32 *, 0xB8) = one;
    return (M2C_UNK) arg0;
}

void *fn_8002AFE0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E55A0;
        if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xBC), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xC0), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002B08C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8002AEFC(void *, s32, s32, s32);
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

void fn_8002B134(void *arg0) {
 s32 fn_8037D2CC(s32,s32,s32);
 u32 n;
 u8 i;
 void *p;
 f32 value;
 n=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),void **,0x24),u32 *,0);
 M2C_FIELD(arg0,u32 *,0xA8)=__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7);
 M2C_FIELD(arg0,s32 *,0x30)=fn_800241D8(M2C_FIELD(arg0,void **,0x28));
 M2C_FIELD(arg0,f32 *,0xB4)=ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,8));
 M2C_FIELD(arg0,s32 *,0xBC)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xA8)*16,0);
 if(M2C_FIELD(arg0,s32 *,0xBC)) {
 M2C_FIELD(arg0,s32 *,0xC0)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xA8)*4,0);
 if(M2C_FIELD(arg0,s32 *,0xC0)) {
 for(i=0;i<M2C_FIELD(arg0,s32 *,0xA8);i++) {
 p=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),void **,0x24),void ***,4)[i],void **,4);
 M2C_FIELD(arg0,void **,0xA4)=p;
 M2C_FIELD(arg0,f32 **,0xC0)[i]=ReadSwapF32(&M2C_FIELD(p,f32 *,4));
 p=M2C_FIELD(arg0,void **,0xA4);
 value=fn_8002B0F4(arg0,ReadSwapF32(&M2C_FIELD(p,f32 *,0x38)),ReadSwapF32(&M2C_FIELD(p,f32 *,0x3C)));
 M2C_FIELD(arg0,f32 **,0xBC)[i*4]=value;
 p=M2C_FIELD(arg0,void **,0xA4);
 M2C_FIELD(arg0,f32 **,0xBC)[i*4+1]=fn_8002B0F4(arg0,ReadSwapF32(&M2C_FIELD(p,f32 *,0x40)),SwapF32p_8004747C(&M2C_FIELD(p,f32 *,0x44)));
 p=M2C_FIELD(arg0,void **,0xA4);
 M2C_FIELD(arg0,f32 **,0xBC)[i*4+2]=fn_8002B0F4(arg0,SwapF32p_8004747C(&M2C_FIELD(p,f32 *,0x48)),SwapF32p_8004747C(&M2C_FIELD(p,f32 *,0x4C)));
 }
 M2C_FIELD(arg0,u32 *,0)|=0x10000000; return;
 }}
 M2C_FIELD(arg0,u32 *,0)|=0x40000000;
}

void fn_8002B340(void *arg0, void *arg1) {
    M2C_UNK fn_8036B194();
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039EBA4();
    f32 mtx[12];
    f32 v[16];
    void *p;
    s32 obj;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        fn_8039EBA4(mtx);
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x10);
        M2C_FIELD(v, f32 *, 56) = lbl_805710A8[0];
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x40);
        M2C_FIELD(v, f32 *, 4) = lbl_805710A8[0];
        M2C_FIELD(v, f32 *, 16) = lbl_805710A8[0];
        M2C_FIELD(v, f32 *, 44) = lbl_805710AC[0];
        switch ((s16) M2C_FIELD(p, s32 *, 0x18)) {
        case 1:
            if (obj != 0) {
                fn_8036B194(obj, mtx, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(p, s32 *, 0x20));
                fn_8039E528((f32 *) ((u8 *) arg0 + 0x94), mtx);
            }
            break;
        case 2:
            if (obj != 0) {
                fn_8036B194(obj, mtx, arg1, M2C_FIELD(p, s32 *, 0x20));
                fn_8039E528((f32 *) ((u8 *) arg0 + 0x94), mtx);
            }
            break;
        }
        fn_8039E528((f32 *) ((u8 *) arg0 + 0x94), arg1);
    }
}
#pragma opt_common_subs off
#pragma opt_strength_reduction off
void fn_8002B424(void *arg0, s32 arg1, f32 farg0) {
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

    if ((M2C_FIELD(arg0,u32*,0)&0x40000000) || !M2C_FIELD(arg0,s32*,0xA8)) return;
    context=lbl_805709A0;
    camera=M2C_FIELD((void*)context,s32*,0x28);
    ((M2C_UNK (*)(void*,s32))fn_8039E270)(matrix,fn_8035EB38(M2C_FIELD((void*)context,s32*,0x24)));
    ((M2C_UNK (*)(void*,void*,void*))fn_8039E5C8)(view,matrix,(u8*)arg0+0x94);
    if (!camera) return;
    if (view[2]>-fn_8036ED2C(camera) || -fn_8036ED3C(camera)>view[2]) return;

    fn_8036ED9C(camera,(s32)matrix,(s32)arg0+0x94,&x,&y);
    fn_8036ECB0(camera,&cx,&cy);
    fn_8036ED10(camera,&sx,&sy);
    cameraWidth=fn_8036EBA0(camera);radius=cameraWidth*lbl_805710B0[0];
    fn_8035E844(M2C_FIELD((void*)context,s32*,0x24),origin);
    c=M2C_FIELD(arg0,f32**,0x28);
    packed=PackColor8002B424(lbl_805710B4[0],c);
    saved=M2C_FIELD(M2C_FIELD((void*)lbl_805709A0,void**,0x120),s8*,0x4C);
    falloff=lbl_805710AC[0];
    baseAlpha=(s16)(packed>>24);
    fn_80363004((void*)context);fn_80362BB0((void*)context);
    M2C_FIELD(M2C_FIELD((void*)context,void**,0x120),u8*,0x4C)=4;
    fn_80362950((void*)context);fn_8039E28C(matrix);fn_8036298C((void*)context,matrix);
    fn_8039EBA4(rotation);fn_8039E560(rotation,arg1);
    for(i=0,indexOffset=0,colorOffset=0;(s16)i<M2C_FIELD(arg0,s32*,0xA8);indexOffset+=4,colorOffset+=16,i++){
      data=M2C_FIELD(arg0,void**,0x2C);
      entry=M2C_FIELD(M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(data,void**,0x24),void**,4)+indexOffset,void**,0),void**,4);
      M2C_FIELD(arg0,void**,0xA4)=entry;
      raw=M2C_FIELD(entry,u32*,0);idx=ABDA_SWAP32(raw);M2C_FIELD(arg0,s32*,0xAC)=idx;
      d=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xC0)+indexOffset,f32*,0);
      px=cx*d+x*(lbl_805710AC[0]-d);py=cy*d+y*(lbl_805710AC[0]-d);
      SetVec4_80031B38(delta,px-x,py-y,lbl_805710A8[0],lbl_805710AC[0]);
      distance=fn_803A1194(delta)/radius;
      delta[1]=y-cy;delta[2]=lbl_805710A8[0];delta[0]=x-cx;delta[3]=lbl_805710AC[0];
      totalDistance=fn_803A1194(delta);
entry=M2C_FIELD(arg0,void**,0xA4);
      if(SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x10))>SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x18))){
        bounds[0]=SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x18));bounds[2]=SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x1C));
        bounds[1]=SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x10));bounds[3]=SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x14));
      }else{
        bounds[0]=SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x10));bounds[2]=SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x14));
        bounds[1]=SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x18));bounds[3]=SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x1C));
      }
      if(distance>bounds[1])M2C_FIELD(arg0,f32*,0xB0)=bounds[3];
      else if(distance<bounds[0])M2C_FIELD(arg0,f32*,0xB0)=bounds[2];
      else M2C_FIELD(arg0,f32*,0xB0)=(bounds[3]-bounds[2])*((distance-bounds[0])/(bounds[1]-bounds[0]))+bounds[2];
      fn_803A1010(temp,origin);fn_803A1240(delta,temp,(u8*)arg0+0x94);
      measured[1]=fn_803A1194(delta);data=M2C_FIELD(arg0,void**,0x2C);
      if(SwapF32v_800376C4(M2C_FIELD(data,f32*,0xC))>SwapF32v_800376C4(M2C_FIELD(data,f32*,0x14))){
        bounds[0]=SwapF32v_800376C4(M2C_FIELD(data,f32*,0x14));bounds[2]=SwapF32v_800376C4(M2C_FIELD(data,f32*,0x18));
        bounds[1]=SwapF32v_800376C4(M2C_FIELD(data,f32*,0xC));bounds[3]=SwapF32v_800376C4(M2C_FIELD(data,f32*,0x10));
      }else{
        bounds[0]=SwapF32v_800376C4(M2C_FIELD(data,f32*,0xC));bounds[2]=SwapF32v_800376C4(M2C_FIELD(data,f32*,0x10));
        bounds[1]=SwapF32v_800376C4(M2C_FIELD(data,f32*,0x14));bounds[3]=SwapF32v_800376C4(M2C_FIELD(data,f32*,0x18));
      }
      if(measured[1]>bounds[1])M2C_FIELD(arg0,f32*,0xB0)*=bounds[3];
      else if(measured[1]<bounds[0])M2C_FIELD(arg0,f32*,0xB0)*=bounds[2];
      else M2C_FIELD(arg0,f32*,0xB0)*=(bounds[3]-bounds[2])*((measured[1]-bounds[0])/(bounds[1]-bounds[0]))+bounds[2];
      texture=M2C_FIELD(arg0,void**,0x30);idx=M2C_FIELD(arg0,s32*,0xAC);
      size=idx<M2C_FIELD(texture,s32*,0x3C)?fn_803983B8((u8*)M2C_FIELD(texture,void***,0x44)[idx]+0x68):0;
      width=M2C_FIELD(arg0,f32*,0xB0)*size;
      texture=M2C_FIELD(arg0,void**,0x30);idx=M2C_FIELD(arg0,s32*,0xAC);
      size=idx<M2C_FIELD(texture,s32*,0x3C)?fn_803983C0((u8*)M2C_FIELD(texture,void***,0x44)[idx]+0x68):0;
      height=M2C_FIELD(arg0,f32*,0xB0)*size;
      entry=M2C_FIELD(arg0,void**,0xA4);
      if(distance<SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x30)))alpha=baseAlpha*SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x34));
      else if(distance<SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x28))){
        d=SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x28))-SwapF32v_800376C4(M2C_FIELD(entry,f32*,0x30));
        amount=baseAlpha*SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x34))-baseAlpha*SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x2C));
        alpha=baseAlpha*SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x2C))+amount*((SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x28))-distance)/d);
      }else if(distance<SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x20))){
        d=SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x20))-SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x28));
        amount=baseAlpha*SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x2C));
        alpha=amount*((SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x20))-distance)/d);
      }else alpha=baseAlpha*SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0x24));
      data=M2C_FIELD(arg0,void**,0x2C);raw=M2C_FIELD(data,u32*,0x1C);
      if((s32)ABDA_SWAP32(raw)>0){
        fn_803A1100((s32)delta,(s32)delta);temp[0]=lbl_805710A8[0];temp[1]=lbl_805710A8[0];temp[2]=lbl_805710AC[0];temp[3]=lbl_805710AC[0];
        fn_8039E750(temp,rotation,temp);fn_803A1100((s32)temp,(s32)temp);
        d=fn_803A10FC(delta,temp);data=M2C_FIELD(arg0,void**,0x2C);raw=M2C_FIELD(data,u32*,0x1C);
        falloff=lbl_805710AC[0]+lbl_805710B8[0]*(d-lbl_805710AC[0])/(s32)ABDA_SWAP32(raw);
        if(falloff<lbl_805710A8[0])falloff=lbl_805710A8[0];
        alpha*=falloff;
      }
      if(alpha>255)alpha=255;if(alpha<0)alpha=0;
      if(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),u16*,0x58)&2){
        raw=M2C_FIELD(data,u32*,0x20);
        fn_80022E7C(arg0,color,ABDA_SWAP32(raw),(f32*)((u8*)M2C_FIELD(arg0,void**,0xBC)+colorOffset),M2C_FIELD(arg0,void**,0x28));
        fn_8002359C((u8*)M2C_FIELD(arg0,void**,0xBC)+colorOffset);c=color;
      packed=PackColor8002B424(lbl_805710B4[0],c);
      }else {c=(f32*)((u8*)M2C_FIELD(arg0,void**,0xBC)+colorOffset);
      packed=PackColor8002B424(lbl_805710B4[0],c);
}
      packed=(packed&0xFFFFFF)|((u32)alpha<<24);

SetQuad8002B424((QuadVertex8001D424*)((u8*)arg0+0x34),px-width*lbl_805710B0[0],py-height*lbl_805710B0[0],px+width*lbl_805710B0[0],py+height*lbl_805710B0[0],packed);
M2C_FIELD(arg0,f32*,52)/=sx;M2C_FIELD(arg0,f32*,56)/=sy;
M2C_FIELD(arg0,f32*,76)/=sx;M2C_FIELD(arg0,f32*,80)/=sy;
M2C_FIELD(arg0,f32*,100)/=sx;M2C_FIELD(arg0,f32*,104)/=sy;
M2C_FIELD(arg0,f32*,124)/=sx;M2C_FIELD(arg0,f32*,128)/=sy;

fn_803629A8((void*)context,M2C_FIELD(arg0,s32*,0x30),M2C_FIELD(arg0,s32*,0xAC));
translate[2]=M2C_FIELD(arg0,f32*,0xB4);translate[0]=lbl_805710A8[0];translate[1]=lbl_805710A8[0];translate[3]=lbl_805710AC[0];
{ s32 m=fn_80362980((void*)lbl_805709A0); fn_8039E338(m,m,(s32)translate); }
fn_80362420((u8*)arg0+0x34,4,4,1);
entry=M2C_FIELD(arg0,void**,0xA4);
d=SwapF32p_8004747C(&M2C_FIELD(entry,f32*,0xC));
if(d>=lbl_805710A8[0] && M2C_FIELD(arg0,f32*,0xB8)>=d)
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xC0)+indexOffset,f32*,0)+=farg0*SwapF32p_8004747C(&M2C_FIELD(entry,f32*,8));
}
M2C_FIELD(arg0,f32*,0xB8)+=farg0;
height=fn_8036EBA8(camera);width=fn_8036EBA0(camera);
alpha=lbl_805710B4[0]*SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4))*(lbl_805710AC[0]-totalDistance/(radius*SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0))));
alpha*=falloff;
if(alpha>lbl_805710B4[0]*SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4)))alpha=lbl_805710B4[0]*SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
if(alpha<0)alpha=0;
packed=((u32)alpha<<24)|0xFFFFFF;
screen[0]=lbl_805710A8[0];screen[1]=lbl_805710A8[0];screen[2]=lbl_805710A8[0];((u32*)screen)[3]=packed;
screen[4]=lbl_805710A8[0];screen[5]=height;screen[6]=lbl_805710A8[0];((u32*)screen)[7]=packed;
screen[8]=width;screen[9]=lbl_805710A8[0];screen[10]=lbl_805710A8[0];((u32*)screen)[11]=packed;
screen[12]=width;screen[13]=height;screen[14]=lbl_805710A8[0];((u32*)screen)[15]=packed;
fn_80362408(screen,4,4,1);fn_80362968((void*)context);fn_80362BB0((void*)context);M2C_FIELD(M2C_FIELD((void*)context,void**,0x120),u8*,0x4C)=saved;fn_80363074((void*)context);
}

void fn_8002C320(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8002C360(void) {

}

void *fn_8002C364(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E55E0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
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
    void *fn_8002C364(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8002C364(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002C464(void) {
    return 0x160;
}

void fn_8002C46C(void *arg0) {
    s32 fn_8002246C(s32, s32);
    M2C_UNK fn_80369B04(void *, M2C_UNK);
    void fn_80369B1C(void *, void *);
    f32 v[4];
    f32 a, b, c, d;
    s32 idx;
    u32 raw;
    void *obj;
    void *h;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) || (idx = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C)) < 0) {
        return;
    }
    h = (void *) fn_8002246C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), idx);
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 4);
    if ((s32) ABDA_SWAP32(raw) == 0) {
        d = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0xC);
        c = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 8);
        b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 4);
        a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0);
        v[0] = a;
        v[3] = d;
        v[1] = b;
        v[2] = c;
        if ((s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0)) == 0) {
            fn_80369B04(h, (M2C_UNK) v);
        } else if ((s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0)) == 1) {
            fn_80369B1C(h, v);
        }
    } else {
        if ((s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0)) == 0) {
            fn_80369B04(h, (M2C_UNK) ((u8 *) M2C_FIELD(arg0, void **, 0x28) + 0x10));
        } else if ((s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0)) == 1) {
            fn_80369B1C(h, (u8 *) M2C_FIELD(arg0, void **, 0x28) + 0x10);
        }
    }
}

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_80

struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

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
