/* Functions from 0x8032CCC4 to 0x8032F1B0, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct Pooled8032CCC4 { virtual ~Pooled8032CCC4(); };
extern "C" void MEMFreeToAllocator(void *, void *);
extern "C" void *lbl_804E73B8[];
extern "C" u8 lbl_80424174[];
extern "C" void fn_80325210(void *);
extern "C" void fn_803250B0(void *);
extern "C" void fn_80215728(void *, void (*)(void *), s32, s32);
extern "C" void fn_8032A3F0(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
struct VObj8032 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(s32);
    virtual void slot4();
    virtual void slot5();
    virtual s32 slot6(s32);
    virtual void slot7(s32, s32);
    virtual s32 slot8(s32);
    virtual void slot9(s32, s32);
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual s32 slot14(s32, s32);
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25(void *, void *, u8);
    virtual void slot26(void *, void *, void *, u8);
    virtual void slot27(void *, void *, void *, u8);
    virtual void slot28(void *, void *, void *, u8);
};
extern "C" M2C_UNK fn_8032AD00(void *, s32);
extern "C" M2C_UNK fn_8032AE90(void *, s32);
extern "C" s32 fn_8032AF70(void *, s32);
extern "C" s32 fn_80325150(void *, s32);
extern "C" M2C_UNK fn_8032AFF0(void *, s32, s32, s32);
#pragma cplusplus reset

typedef struct Color8032CCC4 {
    u8 c[4];
} Color8032CCC4;

typedef struct Obj8032CCC4 {
    u8 pad0[0xE4];
    Color8032CCC4 colors[1];
} Obj8032CCC4;

typedef struct Rect8032 {
    f32 x0;
    f32 x1;
    f32 y0;
    f32 y1;
} Rect8032;

#pragma cplusplus on
struct Vec2f8032 {
    f32 x;
    f32 y;

    Vec2f8032() {}
    Vec2f8032(f32 a, f32 b) : x(a), y(b) {}
    Vec2f8032(const Vec2f8032 &o) {
        x = o.x;
        y = o.y;
    }
    Vec2f8032 &operator=(const Vec2f8032 &o) {
        x = o.x;
        y = o.y;
        return *this;
    }
};

extern "C" Vec2f8032 fn_8032A1C0(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off
void *fn_8032CCD0(void *arg0,void *arg1,void *arg2) {
 void fn_8032A2D0(void *,void *,void *);
 void fn_80327390(void *);void fn_803251F0(void *);
 void fn_80215630(void *,void (*)(void*),void (*)(void*),s32,s32);
 void fn_80325260(void*,u8);void fn_803253F0(void*,void*,u8);
 void *MEMAllocFromAllocator(void*,s32);void *fn_803273A0(void*,void*,void*);
 u32 *offsets;s32 count;s32 ofs;u32 *table;s32 i; u8 *block;void *colors;u8 *entry;void *p;void *data;
 fn_8032A2D0(arg0,arg1,arg2);
 colors=(u8*)arg0+0xE4;M2C_FIELD(arg0,void**,0)=lbl_80424174;
 fn_80215630(colors,fn_80327390,fn_803250B0,4,4);fn_803251F0((u8*)colors+0x10);
 M2C_FIELD(arg0,f32*,0xD4)=M2C_FIELD(arg1,f32*,0x4C);
 table=(u32*)(M2C_FIELD(arg2,u8**,8)+12);
 M2C_FIELD(arg0,f32*,0xD8)=M2C_FIELD(arg1,f32*,0x50);
 M2C_FIELD(arg0,f32*,0xDC)=M2C_FIELD(arg1,f32*,0x54);
 M2C_FIELD(arg0,f32*,0xE0)=M2C_FIELD(arg1,f32*,0x58);
 block=(u8*)arg1+M2C_FIELD(arg1,u32*,0x60);
 M2C_FIELD(arg0,u32*,0xE4)=M2C_FIELD(block,u32*,0);
 M2C_FIELD(arg0,u32*,0xE8)=M2C_FIELD(block,u32*,4);
 M2C_FIELD(arg0,u32*,0xEC)=M2C_FIELD(block,u32*,8);
 M2C_FIELD(arg0,u32*,0xF0)=M2C_FIELD(block,u32*,12);
 if(block[0x12]) { count=8;if(block[0x12]<=8)count=block[0x12];
 fn_80325260((u8*)arg0+0xF4,(u8)count);
 if(M2C_FIELD(arg0,u8*,0xF4))fn_803253F0((u8*)arg0+0xF4,block+0x14,(u8)count);
 }
 p=MEMAllocFromAllocator(lbl_804E73B8[0],0x5C);
 if(p) {data=M2C_FIELD(arg2,u8**,8)+table[M2C_FIELD(block,u16*,0x10)];if(p)p=fn_803273A0(p,data,arg2);M2C_FIELD(arg0,void**,0x28)=p;}
 M2C_FIELD(arg0,u8*,0x100)=0;M2C_FIELD(arg0,void**,0xFC)=0;
 if(M2C_FIELD(arg1,u8*,0x5C)) {
 p=MEMAllocFromAllocator(lbl_804E73B8[0],(M2C_FIELD(arg1,u8*,0x5C)*8)&0x7F8);
 M2C_FIELD(arg0,void**,0xFC)=p;
 if(p) {
 M2C_FIELD(arg0,u8*,0x100)=M2C_FIELD(arg1,u8*,0x5C);
 offsets=(u32*)((u8*)arg1+M2C_FIELD(arg1,u32*,0x64));
 for(i=0,ofs=0;i<M2C_FIELD(arg0,u8*,0x100);offsets++,ofs+=8,i++){
 entry=(u8*)arg1+*offsets;
 M2C_FIELD(M2C_FIELD(arg0,u8**,0xFC),u8*,ofs)=entry[2];
 M2C_FIELD(M2C_FIELD(arg0,u8**,0xFC)+ofs,void**,4)=0;
 p=MEMAllocFromAllocator(lbl_804E73B8[0],0x5C);
 if(p){data=M2C_FIELD(arg2,u8**,8)+table[M2C_FIELD(entry,u16*,0)];if(p)p=fn_803273A0(p,data,arg2);M2C_FIELD(M2C_FIELD(arg0,u8**,0xFC)+ofs,void**,4)=p;}
 }
 }}
 return arg0;
}
#pragma cplusplus on
#pragma global_optimizer reset

extern "C" void *fn_8032CEE0(void *arg0, s32 arg1) {
s32 ofs,i;
Pooled8032CCC4 *child;
void *colors;
if(arg0 != NULL) {
M2C_FIELD(arg0,void**,0)=lbl_80424174;
if(M2C_FIELD(arg0,void**,0xfc)!=NULL) {
for(i=0,ofs=0;i<M2C_FIELD(arg0,u8*,0x100);ofs+=8,i++) {
child=M2C_FIELD(M2C_FIELD(arg0,u8**,0xfc)+ofs,Pooled8032CCC4**,4);
child->~Pooled8032CCC4();
MEMFreeToAllocator(lbl_804E73B8[0],M2C_FIELD(M2C_FIELD(arg0,u8**,0xfc)+ofs,void**,4));
}
MEMFreeToAllocator(lbl_804E73B8[0],M2C_FIELD(arg0,void**,0xfc));
}
child=M2C_FIELD(arg0,Pooled8032CCC4**,0x28);
if(child!=NULL && M2C_FIELD(child,u8*,0x54)==0) {
child->~Pooled8032CCC4();
MEMFreeToAllocator(lbl_804E73B8[0],M2C_FIELD(arg0,void**,0x28));
M2C_FIELD(arg0,void**,0x28)=NULL;
}
fn_80325210((u8*)arg0+0xf4);
colors=(u8*)arg0+0xe4;
if(colors!=NULL) fn_80215728(colors,fn_803250B0,4,4);
fn_8032A3F0(arg0,0);
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus on

extern "C" s32 fn_8032D030(void *arg0, s32 arg1, s32 arg2) {
    struct It { u8 *p; } it, end;
    s32 ofs;
    s32 i;
    s32 ret;

    if (M2C_FIELD(arg0, u8 **, 0x28) != NULL && fn_80325150(M2C_FIELD(arg0, u8 **, 0x28) + 4, arg1) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x28);
    }
    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        if (fn_80325150(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, u8 **, 4) + 4, arg1) != 0) {
            return M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + i * 8, s32 *, 4);
        }
    }
    if (arg2 != 0) {
        it.p = M2C_FIELD(arg0, u8 **, 0x14);
        end.p = (u8 *)arg0 + 0x14;
        while (it.p != end.p) {
            ret = ((VObj8032 *)(it.p - 4))->slot14(arg1, 1);
            if (ret != 0) {
                return ret;
            }
            it.p = *(u8 **)it.p;
        }
    }
    return 0;
}
#pragma cplusplus reset

extern "C" s32 fn_8032D130(void *arg0, s32 arg1) {
    s32 ret;
    s32 ofs;
    s32 i;

    ret = fn_8032AF70(arg0, arg1);
    if (ret != 0) {
        return ret;
    }
    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        ret = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot6(arg1);
        if (ret != 0) {
            return ret;
        }
    }
    return 0;
}

extern "C" void fn_8032D1E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ofs;
    s32 i;

    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot7(arg1, arg2);
    }
    fn_8032AFF0(arg0, arg1, arg2, arg3);
}
#pragma cplusplus reset

void fn_8032D280(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0xE4);
}

void fn_8032D2A0(Obj8032CCC4 *arg0, s32 arg1, const Color8032CCC4 *arg2) {
    arg0->colors[arg1].c[0] = arg2->c[0];
    arg0->colors[arg1].c[1] = arg2->c[1];
    arg0->colors[arg1].c[2] = arg2->c[2];
    arg0->colors[arg1].c[3] = arg2->c[3];
}

u8 fn_8032D2D0(Obj8032CCC4 *arg0, u32 arg1) {
    return arg0->colors[arg1 >> 2].c[arg1 & 3];
}

void fn_8032D2F0(void *arg0, u32 arg1, u8 arg2) {
    ((u8 *)((s32 *)((u8 *)arg0 + 0xE4) + (arg1 >> 2)))[arg1 & 3] = arg2;
}

#pragma cplusplus on
extern "C" Rect8032 fn_8032F060(void *, s32, void *);
extern "C" u64 fn_8032B1C0(void *);
extern "C" void fn_8032D310(void *arg0) {
typedef union Word { u64 v; struct {u32 hi,lo;} p; } Word;
Rect8032 rect;
Rect8032 tmpRect;
Word value, temp;
((VObj8032 *)arg0)->slot22();
tmpRect=fn_8032F060(arg0,M2C_FIELD(arg0,u8 *,0x100),M2C_FIELD(arg0,void **,0xFC));
rect=tmpRect;
temp.v=fn_8032B1C0(arg0);
value.p=temp.p;
((VObj8032 *)arg0)->slot25(&value,&rect,M2C_FIELD(arg0,u8 *,0xCE));
switch(M2C_FIELD(arg0,u8 *,0x100)) {
case 1: ((VObj8032 *)arg0)->slot26(&value,M2C_FIELD(arg0,void **,0xFC),&rect,M2C_FIELD(arg0,u8 *,0xCE));break;
case 4: ((VObj8032 *)arg0)->slot27(&value,M2C_FIELD(arg0,void **,0xFC),&rect,M2C_FIELD(arg0,u8 *,0xCE));break;
case 8: ((VObj8032 *)arg0)->slot28(&value,M2C_FIELD(arg0,void **,0xFC),&rect,M2C_FIELD(arg0,u8 *,0xCE));break;
}
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8032D450(void *arg0, s32 arg1) {
    s32 ofs;
    s32 i;

    fn_8032AD00(arg0, arg1);
    if ((M2C_FIELD(arg0, u8 *, 0xCF) & 1) || !(arg1 & 1)) {
        for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot5();
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8032D4E0(void *arg0, s32 arg1) {
    s32 ofs;
    s32 i;

    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot3(arg1);
    }
    fn_8032AE90(arg0, arg1);
}

struct Sub8032D570 {
    virtual void v00();
    virtual s32 v0C(s32, u8);
};
extern "C" s32 fn_80325490(void *, u8);
extern "C" void fn_80325540(s32, u8);
extern "C" void fn_80325B90(void *, void *, u8, s32, void *, u8);

extern "C" void fn_8032D570(void *arg0, Vec2f8032 *arg1, Rect8032 *arg2, u8 arg3) {
    f32 sx;
    f32 sy;
    f32 px;
    f32 py;
    f32 sp[4];
    void *p;
    s32 ret;
    s32 val;
    u8 e5;

    ret = M2C_FIELD(arg0, Sub8032D570 **, 0x28)->v0C(fn_80325490((void *)((s32) arg0 + 0xE4), arg3), arg3);
    fn_80325540(ret, M2C_FIELD(arg0, u8 *, 0xF5));
    if (ret != 0) {
        p = (u8 *) arg0 + 0xE4;
    } else {
        p = NULL;
    }
    val = M2C_FIELD(arg0, s32 *, 0xF8);
    e5 = M2C_FIELD(arg0, u8 *, 0xF5);
    sy = M2C_FIELD(arg0, f32 *, 0xE0) + ((M2C_FIELD(arg0, f32 *, 0xDC) + (M2C_FIELD(arg0, f32 *, 0x50) - arg2->y0)) - arg2->y1);
    sx = M2C_FIELD(arg0, f32 *, 0xD8) + ((M2C_FIELD(arg0, f32 *, 0xD4) + (M2C_FIELD(arg0, f32 *, 0x4C) - arg2->x0)) - arg2->x1);
    py = (arg1->y + arg2->y0) - M2C_FIELD(arg0, f32 *, 0xDC);
    px = (arg1->x + arg2->x0) - M2C_FIELD(arg0, f32 *, 0xD4);
    sp[1] = sy;
    sp[0] = sx;
    sp[2] = px;
    sp[3] = py;
    fn_80325B90(&sp[2], &sp[0], e5, val, p, arg3);
}

const f32 lbl_803D84B8[1] = { 0.0f };
const f64 lbl_803D84C0 = 4503599627370496.0;
const f64 lbl_803D84C8 = 4503601774854144.0;
static inline f64 UnsignedToDouble8032(u32 x) {
    union { f64 d; u32 w[2]; } u;
    u.w[0] = 0x43300000;
    u.w[1] = x;
    return u.d - lbl_803D84C0;
}
static inline f64 SignedToDouble8032(s32 x) {
    union { f64 d; u32 w[2]; } u;
    u.w[0] = 0x43300000;
    u.w[1] = (u32)x ^ 0x80000000;
    return u.d - lbl_803D84C8;
}
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline f32 UnsignedToFloat8032(u32 x) {
    union { f64 d; u32 w[2]; } u;
    u.w[0] = 0x43300000;
    u.w[1] = x;
    return (f32)(u.d - lbl_803D84C0);
}
static inline f32 SignedToFloat8032(s32 x) {
    union { f64 d; u32 w[2]; } u;
    u.w[0] = 0x43300000;
    u.w[1] = (u32)x ^ 0x80000000;
    return (f32)(u.d - lbl_803D84C8);
}
#pragma pop
static inline void SetPieceUVNamed8032(f32 *qa, f32 *qb, f32 *qc, f32 *qd, f32 *size, u8 kind, Vec2f8032 tex, s32 a, s32 bx, s32 by) {
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + kind * 10;
    f32 *s = &tex.x;
    u8 i1 = T[9];
    u8 i2 = T[8];
    qa[i2] = qc[i2] = UnsignedToDouble8032(T[a + i2]);
    qa[i1] = qb[i1] = UnsignedToDouble8032(T[a + i1]);
    qd[i2] = qb[i2] = (f32)UnsignedToDouble8032(T[a + i2]) + size[0] / ((f32)SignedToDouble8032(T[bx + i2] - T[a + i2]) * s[i2]);
    qd[i1] = qc[i1] = (f32)UnsignedToDouble8032(T[a + i1]) + size[1] / ((f32)SignedToDouble8032(T[by + i1] - T[a + i1]) * s[i1]);
}
static inline void SetPieceUV8032(f32 *qa, f32 *qb, f32 *qc, f32 *qd, f32 *size, u8 kind, Vec2f8032 tex, s32 a, s32 bx, s32 by) {
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + kind * 10;
    f32 *s = &tex.x;
    u8 i2 = T[8];
    u8 i1 = T[9];
    qa[i2] = qc[i2] = T[a + i2];
    qa[i1] = qb[i1] = T[a + i1];
    qd[i2] = qb[i2] = T[a + i2] + size[0] / (s[i2] * (f32)(T[bx + i2] - T[a + i2]));
    qd[i1] = qc[i1] = T[a + i1] + size[1] / (s[i1] * (f32)(T[by + i1] - T[a + i1]));
}

static inline void SetBorderPieceUV8032(f32 *qa, f32 *qb, f32 *qc, f32 *qd, f32 *size, u8 kind, Vec2f8032 tex, s32 a, s32 bx, s32 by) {
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + kind * 10;
    f32 *s = &tex.x;
    u8 i2 = T[8];
    u8 i1 = T[9];
    qa[i2] = qc[i2] = T[a + i2];
    qa[i1] = qb[i1] = T[a + i1];
    qd[i2] = qb[i2] = T[a + i2] + size[0] / ((f32)(T[bx + i2] - T[a + i2]) * s[i2]);
    qd[i1] = qc[i1] = T[a + i1] + size[1] / ((f32)(T[by + i1] - T[a + i1]) * s[i1]);
}

static inline void SetEightPieceUV8032(f32 *qa, f32 *qb, f32 *qc, f32 *qd, f32 *size, u8 kind, Vec2f8032 tex, s32 a, s32 bx, s32 by) {
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + kind * 10;
    f32 *s = &tex.x;
    u8 i2 = T[8];
    u8 i1 = T[9];
    qa[i2] = qc[i2] = T[a + i2];
    qa[i1] = qb[i1] = T[a + i1];
    qd[i2] = qb[i2] = T[a + i2] + size[0] / (s[i2] * (f32)(T[bx + i2] - T[a + i2]));
    qd[i1] = qc[i1] = T[a + i1] + size[1] / (s[i1] * (f32)(T[by + i1] - T[a + i1]));
}


#pragma push
#pragma sdata2_threshold 0
#pragma push
#pragma cplusplus on
extern "C" void fn_8032D680(void *arg0, const Vec2f8032 *arg1, void *arg2, const Rect8032 *arg3, u8 arg4)
{
  s32 fn_80325490(void *, u8);
  void fn_80325540(s32, u8);
  void fn_80325B90(void *, void *, u8, s32, void *, u8);
  extern const f32 lbl_803D84B8[];
  f32 uv[4][2];
  u8 new_var;
  s32 colors[4];
  s32 ret;
  void *colorData;
  void *self = arg0;
  f32 ty;
  f32 tx;
  ret = (M2C_FIELD(arg2, Sub8032D570 **, 4))->v0C(fn_80325490(0, arg4), arg4);
  fn_80325540(ret, 1);
  const Vec2f8032 tex = fn_8032A1C0(M2C_FIELD(arg2, void **, 4), 0);
  Vec2f8032 pos;
  f32 size[2];
  Vec2f8032 scale0;
  Vec2f8032 nextPos1;
  Vec2f8032 scale1;
  Vec2f8032 nextPos2;
  Vec2f8032 scale2;
  Vec2f8032 nextPos3;
  Vec2f8032 scale3;
  colors[0] = -1;
  colors[1] = -1;
  colors[2] = -1;
  if (!arg1)
  {
  }
  colors[3] = -1;
  size[0] = lbl_803D84B8[0];
  size[1] = lbl_803D84B8[0];
  pos = *arg1;
  ty = tex.y;
  tx = tex.x;
  size[0] = (M2C_FIELD(self, f32 *, 0x4C)) - arg3->x1;
  size[1] = arg3->y0;
  scale0.x = tx;
  scale0.y = ty;
  {
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + (0 * 10);
    f32 *v = &scale0.x;
    struct _PermuterAnon1
    {
      s32 value;
    } axis1;
    struct _PermuterAnon1 axis2;
    axis1.value = T[9];
    axis2.value = T[8];
    uv[0][axis2.value] = (uv[2][axis2.value] = T[0 + axis2.value]);
    uv[0][axis1.value] = (uv[1][axis1.value] = T[0 + axis1.value]);
    uv[3][axis2.value] = (uv[1][axis2.value] = T[0 + axis2.value] + (size[0] / (v[axis2.value] * ((f32) (T[2 + axis2.value] - T[0 + axis2.value])))));
    uv[3][axis1.value] = (uv[2][axis1.value] = T[0 + axis1.value] + (size[1] / (v[axis1.value] * ((f32) (T[4 + axis1.value] - T[0 + axis1.value])))));
  }
  colorData = (ret) ? (colors) : (0);
  fn_80325B90(&pos, size, 1, (s32) uv[0], colorData, arg4);
  {
    ty = tex.y;
    tx = tex.x;
    nextPos1.x = (arg1->x + (M2C_FIELD(self, f32 *, 0x4C))) - arg3->x1;
    nextPos1.y = arg1->y;
    pos = nextPos1;
    size[0] = arg3->x1;
    size[1] = (M2C_FIELD(self, f32 *, 0x50)) - arg3->y1;
    scale1.x = tx;
    scale1.y = ty;
    {
      extern u8 lbl_80424138[];
      u8 *T = lbl_80424138 + (1 * 10);
      f32 *v = &scale1.x;
      struct _PermuterAnon2
      {
        s32 value;
      } axis1;
      struct _PermuterAnon2 axis2;
      axis1.value = T[9];
      axis2.value = T[8];
      uv[1][axis2.value] = (uv[3][axis2.value] = T[2 + axis2.value]);
      uv[1][axis1.value] = (uv[0][axis1.value] = T[2 + axis1.value]);
      new_var = T[6 + axis1.value];
      uv[2][axis2.value] = (uv[0][axis2.value] = T[2 + axis2.value] + (size[0] / (((f32) (T[0 + axis2.value] - T[2 + axis2.value])) * v[axis2.value])));
      uv[2][axis1.value] = (uv[3][axis1.value] = T[2 + axis1.value] + (size[1] / (((f32) (new_var - T[2 + axis1.value])) * v[axis1.value])));
    }
    colorData = (ret) ? (colors) : (0);
    fn_80325B90(&pos, size, 1, (s32) uv[0], colorData, arg4);
  }
  {
    ty = tex.y;
    tx = tex.x;
    nextPos2.x = arg1->x + arg3->x0;
    nextPos2.y = (arg1->y + (M2C_FIELD(self, f32 *, 0x50))) - arg3->y1;
    pos = nextPos2;
    size[0] = (M2C_FIELD(self, f32 *, 0x4C)) - arg3->x0;
    size[1] = arg3->y1;
    scale2.x = tx;
    scale2.y = ty;
    {
      extern u8 lbl_80424138[];
      u8 *T = lbl_80424138 + (4 * 10);
      f32 *v = &scale2.x;
      struct _PermuterAnon3
      {
        s32 value;
      } axis1;
      struct _PermuterAnon3 axis2;
      axis1.value = T[9];
      axis2.value = T[8];
      uv[3][axis2.value] = (uv[1][axis2.value] = T[6 + axis2.value]);
      uv[3][axis1.value] = (uv[2][axis1.value] = T[6 + axis1.value]);
      uv[0][axis2.value] = (uv[2][axis2.value] = T[6 + axis2.value] + (size[0] / (((f32) (T[4 + axis2.value] - T[6 + axis2.value])) * v[axis2.value])));
      uv[0][axis1.value] = (uv[1][axis1.value] = T[6 + axis1.value] + (size[1] / (((f32) (T[2 + axis1.value] - T[6 + axis1.value])) * v[axis1.value])));
    }
    colorData = (ret) ? (colors) : (0);
    fn_80325B90(&pos, size, 1, (s32) uv[0], colorData, arg4);
  }
  {
    ty = tex.y;
    tx = tex.x;
    nextPos3.x = arg1->x;
    nextPos3.y = arg1->y + arg3->y0;
    pos = nextPos3;
    size[0] = arg3->x0;
    size[1] = (M2C_FIELD(self, f32 *, 0x50)) - arg3->y0;
    scale3.x = tx;
    scale3.y = ty;
    {
      extern u8 lbl_80424138[];
      u8 *T = lbl_80424138 + (2 * 10);
      f32 *v = &scale3.x;
      struct _PermuterAnon4
      {
        s32 value;
      } axis1;
      struct _PermuterAnon4 axis2;
      axis1.value = T[9];
      axis2.value = T[8];
      uv[2][axis2.value] = (uv[0][axis2.value] = T[4 + axis2.value]);
      uv[2][axis1.value] = (uv[3][axis1.value] = T[4 + axis1.value]);
      uv[1][axis2.value] = (uv[3][axis2.value] = T[4 + axis2.value] + (size[0] / (((f32) (T[6 + axis2.value] - T[4 + axis2.value])) * v[axis2.value])));
      uv[1][axis1.value] = (uv[0][axis1.value] = T[4 + axis1.value] + (size[1] / (((f32) (T[0 + axis1.value] - T[4 + axis1.value])) * v[axis1.value])));
    }
    colorData = (ret) ? (colors) : (0);
    fn_80325B90(&pos, size, 1, (s32) uv[0], colorData, arg4);
  }
}
#pragma pop

#pragma global_optimizer on



#pragma global_optimizer reset

#pragma push
#pragma opt_propagation on
extern "C" void fn_8032DC60(void *arg0, Vec2f8032 *arg1, u8 *arg2, Rect8032 *arg3, u8 arg4) {
    extern u8 lbl_80424138[];
    s32 fn_80325490(void *, u8);
    void fn_80325540(s32, u8);
    void fn_80325B90(void *, void *, u8, s32, void *, u8);
    extern const f32 lbl_803D84B8[];
    f32 uv[4][2];
    s32 colors[4];
    Vec2f8032 pos;
    f32 size[2];
    s32 base;
    s32 ret;
    u8 kind;
    void *self=arg0;

    colors[0] = -1; colors[1] = -1; colors[2] = -1; colors[3] = -1;
    size[0] = lbl_803D84B8[0];
    size[1] = lbl_803D84B8[0];
    base = fn_80325490(0, arg4);

    ret = M2C_FIELD(arg2, Sub8032D570 **, 4)->v0C(base, arg4);
    pos = *arg1;
    size[0] = M2C_FIELD(self, f32 *, 0x4C) - arg3->x1;
    size[1] = arg3->y0;
    kind = arg2[0];
    { Vec2f8032 tex = fn_8032A1C0(M2C_FIELD(arg2, void **, 4), 0); SetPieceUV8032(uv[0], uv[1], uv[2], uv[3], size, kind, tex, 0, 2, 4); }
    fn_80325540(ret, 1);
    fn_80325B90(&pos, size, 1, (s32)uv[0], (void *)((u32)colors & -(ret != 0)), arg4);

    ret = M2C_FIELD(arg2, Sub8032D570 **, 0xC)->v0C(base, arg4);
    pos = Vec2f8032(arg1->x + M2C_FIELD(self, f32 *, 0x4C) - arg3->x1, arg1->y);
    size[0] = arg3->x1;
    size[1] = M2C_FIELD(self, f32 *, 0x50) - arg3->y1;
    kind = arg2[8];
    { Vec2f8032 tex = fn_8032A1C0(M2C_FIELD(arg2, void **, 0xC), 0); SetPieceUV8032(uv[1], uv[0], uv[3], uv[2], size, kind, tex, 2, 0, 6); }
    fn_80325540(ret, 1);
    fn_80325B90(&pos, size, 1, (s32)uv[0], (void *)((u32)colors & -(ret != 0)), arg4);

    ret = M2C_FIELD(arg2, Sub8032D570 **, 0x1C)->v0C(base, arg4);
    pos = Vec2f8032(arg1->x + arg3->x0, arg1->y + M2C_FIELD(self, f32 *, 0x50) - arg3->y1);
    size[0] = M2C_FIELD(self, f32 *, 0x4C) - arg3->x0;
    size[1] = arg3->y1;
    kind = arg2[0x18];
    { Vec2f8032 tex = fn_8032A1C0(M2C_FIELD(arg2, void **, 0x1C), 0); SetPieceUV8032(uv[3], uv[2], uv[1], uv[0], size, kind, tex, 6, 4, 2); }
    fn_80325540(ret, 1);
    fn_80325B90(&pos, size, 1, (s32)uv[0], (void *)((u32)colors & -(ret != 0)), arg4);

    ret = M2C_FIELD(arg2, Sub8032D570 **, 0x14)->v0C(base, arg4);
    pos = Vec2f8032(arg1->x, arg1->y + arg3->y0);
    size[0] = arg3->x0;
    size[1] = M2C_FIELD(self, f32 *, 0x50) - arg3->y0;
    kind = arg2[0x10];
    { Vec2f8032 tex = fn_8032A1C0(M2C_FIELD(arg2, void **, 0x14), 0); SetPieceUV8032(uv[2], uv[3], uv[0], uv[1], size, kind, tex, 4, 6, 0); }
    fn_80325540(ret, 1);
    fn_80325B90(&pos, size, 1, (s32)uv[0], (void *)((u32)colors & -(ret != 0)), arg4);
}
#pragma pop

extern "C" void fn_8032E330(void *arg0, Vec2f8032 *arg1, u8 *arg2, Rect8032 *arg3, u8 arg4) {
s32 fn_80325490(void *, u8);
void fn_80325540(s32, u8);
extern const f32 lbl_803D84B8[];
f32 uv[4][2];
s32 colors[4];
Vec2f8032 size;
struct {s32 value;} base;
s32 ret;
u8 kind;
colors[0]=-1; colors[1]=-1; colors[2]=-1; colors[3]=-1;
size.x=lbl_803D84B8[0];size.y=lbl_803D84B8[0];
base.value=fn_80325490(0,arg4);

ret=M2C_FIELD(arg2, Sub8032D570 **, 4)->v0C(base.value,arg4);
{ Vec2f8032 requested(arg3->x0,arg3->y0);
size=requested;
kind=arg2[0];
Vec2f8032 tex=fn_8032A1C0(M2C_FIELD(arg2,void **,4),0);
SetEightPieceUV8032(uv[0],uv[1],uv[2],uv[3],&size.x,kind,tex,0,2,4); }
fn_80325540(ret,1);

fn_80325B90(arg1,&size,1,(s32)uv[0],(void *)((u32)colors & -(ret != 0)),arg4);



ret=M2C_FIELD(arg2, Sub8032D570 **, 52)->v0C(base.value,arg4);
{ Vec2f8032 requested(M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x0 - arg3->x1,arg3->y0);
size=requested;
kind=arg2[48];
Vec2f8032 tex=fn_8032A1C0(M2C_FIELD(arg2,void **,52),0);
SetEightPieceUV8032(uv[0],uv[1],uv[2],uv[3],&size.x,kind,tex,0,2,4); }
fn_80325540(ret,1);
{ Vec2f8032 pos(arg1->x + arg3->x0,arg1->y);
fn_80325B90(&pos,&size,1,(s32)uv[0],(void *)((u32)colors & -(ret != 0)),arg4);
}


ret=M2C_FIELD(arg2, Sub8032D570 **, 12)->v0C(base.value,arg4);
{ Vec2f8032 requested(arg3->x1,arg3->y0);
size=requested;
kind=arg2[8];
Vec2f8032 tex=fn_8032A1C0(M2C_FIELD(arg2,void **,12),0);
SetEightPieceUV8032(uv[1],uv[0],uv[3],uv[2],&size.x,kind,tex,2,0,6); }
fn_80325540(ret,1);
{ Vec2f8032 pos(arg1->x + M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x1,arg1->y);
fn_80325B90(&pos,&size,1,(s32)uv[0],(void *)((u32)colors & -(ret != 0)),arg4);
}


ret=M2C_FIELD(arg2, Sub8032D570 **, 44)->v0C(base.value,arg4);
{ Vec2f8032 requested(arg3->x1,M2C_FIELD(arg0, f32 *, 0x50) - arg3->y0 - arg3->y1);
size=requested;
kind=arg2[40];
Vec2f8032 tex=fn_8032A1C0(M2C_FIELD(arg2,void **,44),0);
SetEightPieceUV8032(uv[1],uv[0],uv[3],uv[2],&size.x,kind,tex,2,0,6); }
fn_80325540(ret,1);
{ Vec2f8032 pos(arg1->x + M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x1,arg1->y + arg3->y0);
fn_80325B90(&pos,&size,1,(s32)uv[0],(void *)((u32)colors & -(ret != 0)),arg4);
}


ret=M2C_FIELD(arg2, Sub8032D570 **, 28)->v0C(base.value,arg4);
{ Vec2f8032 requested(arg3->x1,arg3->y1);
size=requested;
kind=arg2[24];
Vec2f8032 tex=fn_8032A1C0(M2C_FIELD(arg2,void **,28),0);
SetEightPieceUV8032(uv[3],uv[2],uv[1],uv[0],&size.x,kind,tex,6,4,2); }
fn_80325540(ret,1);
{ Vec2f8032 pos(arg1->x + M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x1,arg1->y + M2C_FIELD(arg0, f32 *, 0x50) - arg3->y1);
fn_80325B90(&pos,&size,1,(s32)uv[0],(void *)((u32)colors & -(ret != 0)),arg4);
}


ret=M2C_FIELD(arg2, Sub8032D570 **, 60)->v0C(base.value,arg4);
{ Vec2f8032 requested(M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x0 - arg3->x1,arg3->y1);
size=requested;
kind=arg2[56];
Vec2f8032 tex=fn_8032A1C0(M2C_FIELD(arg2,void **,60),0);
SetEightPieceUV8032(uv[3],uv[2],uv[1],uv[0],&size.x,kind,tex,6,4,2); }
fn_80325540(ret,1);
{ Vec2f8032 pos(arg1->x + arg3->x0,arg1->y + M2C_FIELD(arg0, f32 *, 0x50) - arg3->y1);
fn_80325B90(&pos,&size,1,(s32)uv[0],(void *)((u32)colors & -(ret != 0)),arg4);
}


ret=M2C_FIELD(arg2, Sub8032D570 **, 20)->v0C(base.value,arg4);
{ Vec2f8032 requested(arg3->x0,arg3->y1);
size=requested;
kind=arg2[16];
Vec2f8032 tex=fn_8032A1C0(M2C_FIELD(arg2,void **,20),0);
SetEightPieceUV8032(uv[2],uv[3],uv[0],uv[1],&size.x,kind,tex,4,6,0); }
fn_80325540(ret,1);
{ Vec2f8032 pos(arg1->x,arg1->y + M2C_FIELD(arg0, f32 *, 0x50) - arg3->y1);
fn_80325B90(&pos,&size,1,(s32)uv[0],(void *)((u32)colors & -(ret != 0)),arg4);
}


ret=M2C_FIELD(arg2, Sub8032D570 **, 36)->v0C(base.value,arg4);
{ Vec2f8032 requested(arg3->x0,M2C_FIELD(arg0, f32 *, 0x50) - arg3->y0 - arg3->y1);
size=requested;
kind=arg2[32];
Vec2f8032 tex=fn_8032A1C0(M2C_FIELD(arg2,void **,36),0);
SetEightPieceUV8032(uv[2],uv[3],uv[0],uv[1],&size.x,kind,tex,4,6,0); }
fn_80325540(ret,1);
{ Vec2f8032 pos(arg1->x,arg1->y + arg3->y0);
fn_80325B90(&pos,&size,1,(s32)uv[0],(void *)((u32)colors & -(ret != 0)),arg4);
}

}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma pop
extern "C" Rect8032 fn_8032F060(void *arg0, s32 arg1, void *arg2) {
    Rect8032 r = {0.0f, 0.0f, 0.0f, 0.0f};

    switch (arg1) {
    case 1: {
        Vec2f8032 v = fn_8032A1C0(M2C_FIELD(arg2, void **, 4), 0);
        r.x0 = v.x;
        r.y0 = v.y;
        r.x1 = v.x;
        r.y1 = v.y;
        break;
    }
    case 4:
    case 8: {
        Vec2f8032 v = fn_8032A1C0(M2C_FIELD(arg2, void **, 4), 0);
        r.x0 = v.x;
        r.y0 = v.y;
        v = fn_8032A1C0(M2C_FIELD(arg2, void **, 0x1C), 0);
        r.x1 = v.x;
        r.y1 = v.y;
        break;
    }
    }
    return r;
}

#pragma cplusplus reset

s32 fn_8032F160(void *arg0, u32 arg1) {
    if (arg1 >= (u8) M2C_FIELD(arg0, u8 *, 0x100)) {
        return 0;
    }
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xFC) + (arg1 * 8)), s32 *, 4);
}

#pragma cplusplus on
extern "C" void fn_8032F190(VObj8032 *arg0) {
    arg0->slot21();
}
#pragma cplusplus reset

void *fn_8032F1A0(void) {
    extern u8 lbl_804E73D8[720];

    return &lbl_804E73D8;
}

