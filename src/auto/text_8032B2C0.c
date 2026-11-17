/* Functions from 0x8032B2C0 to 0x8032B800, found by decomp-toolkit. */
#include "common.h"
extern const f32 lbl_803D8498 __attribute__((section(".rodata")));
void fn_80328D20(void *, u8);
void fn_80328FA0(void *, u32, s32);
void fn_80328DB0(void *, u32);
u8 *fn_80328CA0(void *);
void fn_803252F0(void *, u32);
void fn_8032A1C0(f32 *, void *, s32);

static inline int EqualVec8032B2C0(const f32 *a, const f32 *b) {
 return a[0] == b[0] && a[1] == b[1];
}

typedef struct Color8032B2C0 {
    u8 c[4];
} Color8032B2C0;

#pragma cplusplus on
struct Base8032B2C0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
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
    virtual void v5C();
    virtual void fn68(s32 *);
};
struct Pooled8032B2C0 {
    virtual ~Pooled8032B2C0();
};
struct Sub8032B710 {
    virtual void v00();
    virtual s32 v04(s32, u8);
};
extern "C" s32 fn_80325490(void *, u8);
extern "C" void fn_80325540(s32, u8);
extern "C" u64 fn_8032B1C0(void *);
extern "C" void fn_80325B90(u64 *, void *, u8, s32, void *, u8);
#pragma cplusplus off

typedef struct Obj8032B2C0 {
    u8 pad0[0xD4];
    Color8032B2C0 colors[4];
    u8 sub[12];
} Obj8032B2C0;

#pragma cplusplus on
extern "C" void fn_80325E70(s32 *, s32, s32);
extern "C" void fn_8000D810(void *);
extern "C" void fn_80215728(void *, void *, s32, s32);
extern "C" void fn_80325210(void *);
extern "C" void fn_8032A3F0(void *, s32);
extern "C" void MEMFreeToAllocator(void *, void *);
extern "C" char fn_803250B0[];
extern "C" char lbl_80423FD0[];
extern "C" void *lbl_804E73B8[];
extern "C" void fn_8032A2D0(void *, void *, void *);
extern "C" void fn_80215630(void *, void *, void *, int, int);
extern "C" void fn_803251F0(void *);
extern "C" void fn_80325260(void *, u8);
extern "C" void fn_803253F0(void *, void *, u8);
extern "C" void *MEMAllocFromAllocator(void *, int);
extern "C" void *fn_803273A0(void *, void *, void *);
extern "C" char fn_80327390[];
extern "C" void *fn_8032B2C0(Obj8032B2C0 *arg0, void *arg1, void *arg2) {
u8 n;
void *p;
void *base;
void *data;
fn_8032A2D0(arg0,arg1,arg2);
M2C_FIELD(arg0,void **,0)=lbl_80423FD0;
fn_80215630(&arg0->colors,fn_80327390,fn_803250B0,4,4);
fn_803251F0(&arg0->sub);
n=8;
if(M2C_FIELD(arg1,u8*,0x5E)<=8) n=M2C_FIELD(arg1,u8*,0x5E);
if(n) fn_80325260(&arg0->sub,n);
M2C_FIELD(arg0,u32*,0xD4)=M2C_FIELD(arg1,u32*,0x4C);
M2C_FIELD(arg0,u32*,0xD8)=M2C_FIELD(arg1,u32*,0x50);
M2C_FIELD(arg0,u32*,0xDC)=M2C_FIELD(arg1,u32*,0x54);
M2C_FIELD(arg0,u32*,0xE0)=M2C_FIELD(arg1,u32*,0x58);
if(n && M2C_FIELD(arg0,u8*,0xE4)) fn_803253F0(&arg0->sub,(char*)arg1+0x60,n);
p=MEMAllocFromAllocator(lbl_804E73B8[0],0x5C);
if(p) {
base=M2C_FIELD(arg2,void**,8);
data=(char*)base+M2C_FIELD((char*)base+M2C_FIELD(arg1,u16*,0x5C)*4,u32*,12);
if(p) p=fn_803273A0(p,data,arg2);
M2C_FIELD(arg0,void**,0x28)=p;
}
return arg0;
}

extern "C" void *fn_8032B3F0(void *arg0, s32 arg1) {
    Pooled8032B2C0 *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Pooled8032B2C0 **, 0x28);
        M2C_FIELD(arg0, void **, 0) = lbl_80423FD0;
        if (child != NULL && M2C_FIELD(child, u8 *, 0x54) == 0) {
            child->~Pooled8032B2C0();
            MEMFreeToAllocator(lbl_804E73B8[0], M2C_FIELD(arg0, void **, 0x28));
            M2C_FIELD(arg0, void **, 0x28) = NULL;
        }
        fn_80325210((char *) arg0 + 0xE4);
        fn_80215728((char *) arg0 + 0xD4, fn_803250B0, 4, 4);
        fn_8032A3F0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_8032B4C0(Base8032B2C0 *arg0, s32 arg1) {
    s32 sp8[8];

    fn_80325E70(sp8, arg1, 0);
    arg0->fn68(sp8);
}

#pragma cplusplus on
#pragma opt_propagation on
#pragma opt_common_subs on
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_propagation on
#pragma opt_common_subs on
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_propagation on
#pragma opt_common_subs on
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_propagation on
#pragma opt_common_subs on
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes on
#pragma push
#pragma dont_inline off
static inline s32 CriFillColor8032B510(Color8032B2C0 *copy, u8 r, u8 g, u8 b, u8 a) {
    Color8032B2C0 color;
    color.c[3] = a; color.c[0] = r; color.c[1] = g; color.c[2] = b;
    *copy = color;
    return r;
}
#pragma pop
extern "C" void fn_8032B510(void *arg0, s32 arg1) {
  f32 zero[2]; f32 size[2]; Color8032B2C0 copy, color;
  s32 one; s32 idx; u32 n; void *p; u32 flags; u8 *dst; s32 equal;
  one=1;
  idx=arg1;
  p=M2C_FIELD(arg0,void**,0x28);
  n=M2C_FIELD(p,u32*,0x50)>>28;
  flags=M2C_FIELD(p,u32*,0x4C);
  if(n >= (flags>>28) || n>=((flags>>20)&15)) return;
  {
  fn_80328D20(p,(u8)(n+1));
  fn_80328FA0(M2C_FIELD(arg0,void**,0x28),n,idx);
  p=M2C_FIELD(arg0,void**,0x28);
  fn_80328DB0(p,M2C_FIELD(p,u32*,0x50)>>28);
  equal=0;
  color.c[3]=0; color.c[0]=one; color.c[1]=4; color.c[2]=60;
  copy=color;
  dst=fn_80328CA0(M2C_FIELD(arg0,void**,0x28))+(u8)n*4;
  dst[0]=copy.c[0]; dst[1]=copy.c[1]; dst[2]=copy.c[2]; dst[3]=copy.c[3];
  fn_803252F0((u8*)arg0+0xE4,M2C_FIELD(M2C_FIELD(arg0,void**,0x28),u32*,0x50)>>28);
  zero[0]=lbl_803D8498; zero[1]=lbl_803D8498;
  if(M2C_FIELD(arg0,f32*,0x4C)==zero[0] && M2C_FIELD(arg0,f32*,0x50)==zero[1]) equal=one;
  if(equal && (M2C_FIELD(M2C_FIELD(arg0,void**,0x28),u32*,0x50)>>28)==1) {
  fn_8032A1C0(size,M2C_FIELD(arg0,void**,0x28),0);
  M2C_FIELD(arg0,f32*,0x4C)=size[0]; M2C_FIELD(arg0,f32*,0x50)=size[1];
  }
  }
}
#pragma opt_lifetimes reset
#pragma opt_common_subs on
#pragma opt_propagation on
#pragma cplusplus off
#pragma opt_common_subs on
#pragma opt_propagation on
#pragma cplusplus off
void fn_8032B680(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0xD4);
}

void fn_8032B6A0(Obj8032B2C0 *arg0, s32 arg1, const Color8032B2C0 *arg2) {
    arg0->colors[arg1].c[0] = arg2->c[0];
    arg0->colors[arg1].c[1] = arg2->c[1];
    arg0->colors[arg1].c[2] = arg2->c[2];
    arg0->colors[arg1].c[3] = arg2->c[3];
}

u8 fn_8032B6D0(Obj8032B2C0 *arg0, u32 arg1) {
    return arg0->colors[arg1 >> 2].c[arg1 & 3];
}

void fn_8032B6F0(void *arg0, u32 arg1, u8 arg2) {
    ((u8 *)((s32 *)((u8 *)arg0 + 0xD4) + (arg1 >> 2)))[arg1 & 3] = arg2;
}

#pragma cplusplus on
extern "C" void fn_8032B710(Base8032B2C0 *arg0) {
    u64 sp8;
    u8 e5;
    void *p;
    s32 val;
    s32 ret;
    u8 idx;

    if (M2C_FIELD(arg0, Sub8032B710 **, 0x28) != NULL) {
        arg0->v58();
        idx = M2C_FIELD(arg0, u8 *, 0xCE);
        ret = M2C_FIELD(arg0, Sub8032B710 **, 0x28)->v04(fn_80325490((void *)((s32)arg0 + 0xD4), idx), idx);
        fn_80325540(ret, M2C_FIELD(arg0, u8 *, 0xE5));
        if (ret != 0) {
            p = (u8 *)arg0 + 0xD4;
        } else {
            p = NULL;
        }
        val = M2C_FIELD(arg0, s32 *, 0xE8);
        e5 = M2C_FIELD(arg0, u8 *, 0xE5);
        sp8 = fn_8032B1C0(arg0);
        fn_80325B90(&sp8, (u8 *)arg0 + 0x4C, e5, val, p, M2C_FIELD(arg0, u8 *, 0xCE));
    }
}
#pragma cplusplus off

void *fn_8032B7F0(void) {
    extern u8 lbl_804E73C8[720];

    return &lbl_804E73C8;
}

