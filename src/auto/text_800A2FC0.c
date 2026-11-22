/* Functions from 0x800A2FC0 to 0x800A8DE0, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803EBFB0[];
extern void *lbl_803EBFBC[];
extern void *lbl_803EBFC8[];
extern void *lbl_803EC000[];
extern char lbl_803EC038[];
extern void *lbl_803EC050[];
extern void *lbl_803EC088[];
extern void *lbl_803EC0C0[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset
typedef const void *Arg800B4E48T;
typedef const f32 F32_71F78;
void fn_800C6094(void *);
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void DrawVertexE1084(s16 x, s16 y, u8 *alpha) {
u8 a;
*(volatile s16*)0xCC008000=x;
*(volatile s16*)0xCC008000=y;
*(volatile s16*)0xCC008000=0;
a=*alpha;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=a;
*(volatile s16*)0xCC008000=x;
*(volatile s16*)0xCC008000=y;
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline u32 KeepSwapB474(u32 v) {
    return __rlwimi(__rlwimi(__rlwimi(v << 24, v, 8, 8, 15), v, 24, 16, 23), v, 8, 24, 31);
}

#pragma pop
typedef struct MenuItemE26B0 { s32 id, copy, status, type; } MenuItemE26B0;
typedef struct MenuStateE26B0 { u8 pad[0x94]; MenuItemE26B0 items[72]; s32 count; s32 enabled[8]; void *child, *window; } MenuStateE26B0;

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma global_optimizer off
static inline u32 InputMaskE0A94(void *p,u32 mask) { return M2C_FIELD(p,u32*,0x54)&mask; }
#pragma global_optimizer reset
#pragma pop
#pragma cplusplus on
struct D3F94Pad { unsigned pad; };
struct D3F94Obj : D3F94Pad {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s8(int);
};
#pragma cplusplus reset
extern u8 lbl_8056F4B0[8];
#pragma push
#pragma dont_inline off
#pragma always_inline on
typedef struct WordE274 { u32 value; } WordE274;
static inline u32 ReadBoundedWord(const u8 *base, u32 size, u32 pos) {
    const u8 *p = base + pos;
    u32 value = 0;
    if (pos < size) value = p[0];
    pos++; value <<= 8;
    if (pos < size) value |= p[1];
    pos++; value <<= 8;
    if (pos < size) value |= p[2];
    pos++; value <<= 8;
    if (pos < size) value |= p[3];
    return value;
}
static inline void WriteBoundedWord(u8 *base, u32 size, const u32 *pos, u32 value) {
    if (*pos + 3 < size) *(base + *pos + 3) = value;
    value >>= 8;
    if (*pos + 2 < size) *(base + *pos + 2) = value;
    value >>= 8;
    if (*pos + 1 < size) *(base + *pos + 1) = value;
    value >>= 8;
    if (*pos < size) base[*pos] = value;
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline u32 MenuFlags63AC(void *p) { return M2C_FIELD(p,u32*,4); }
static inline void MenuSetFlags63AC(void *p,u32 mask) { M2C_FIELD(p,u32*,4)|=mask; }
static inline void MenuClearFlags63AC(void *p,u32 mask) { M2C_FIELD(p,u32*,4)&=~mask; }
#pragma pop
void DCFlushRange(void *, u32);
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } V4_800B14F4;
struct VObj10_800B14F4 {
    u8 pad[0x10];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void VCall14_800B14F4(void *p) { ((VObj10_800B14F4 *)p)->v14(); }
#pragma pop
struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset
static inline void CopyStateC8A48(void *dst,const void *src) { M2C_FIELD(dst,u64*,0x34)=M2C_FIELD(src,const u64*,0);M2C_FIELD(dst,s32*,0x3C)=M2C_FIELD(src,const s32*,8);M2C_FIELD(dst,s32*,0x4C)=0; }
static inline void CopyStateOffC8A48(void *dst,const u8 *base,s32 off) { M2C_FIELD(dst,u64*,0x34)=M2C_FIELD(base+off,const u64*,0);M2C_FIELD(dst,s32*,0x3C)=M2C_FIELD(base+off,const s32*,8);M2C_FIELD(dst,s32*,0x4C)=0; }
typedef struct StateVecDD498 { s32 v[3]; } StateVecDD498;
typedef struct StateTripleDD498 { s32 a; s32 b; s32 c; } StateTripleDD498;
static inline void CopyStateVecDD498(void *dst,const StateVecDD498 *src) { M2C_FIELD(dst,s32*,0x38)=src->v[1]; M2C_FIELD(dst,s32*,0x34)=src->v[0]; M2C_FIELD(dst,s32*,0x3C)=src->v[2]; M2C_FIELD(dst,s32*,0x4C)=0; }
M2C_UNK fn_8001788C(s32,void*,...);
void fn_800C91EC(void*);void fn_800C9264(void*,s32*,s32*);void fn_800C9520(void*);void fn_800C95B0(void*);void fn_800C93A0(void*);void fn_800C9640(void*);void fn_800C9A94(void*);void fn_800C9B68(void*);void fn_800C9C98(void*);
s32 fn_800D8434(void*,s32);
void *fn_803AF448();
void *fn_803ACD98();
void fn_8037D0E8();
s32 strlen();
#pragma push
#pragma dont_inline off
static inline void ReleaseValueB5738(void *node) {
void *p=M2C_FIELD(node,void**,8);
if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);
}
static inline void AppendIntB5738(void *parent,s32 value) {
void *node=fn_803AF448(parent);
M2C_FIELD(node,s32*,4)=0; M2C_FIELD(node,s32*,0x10)=0; M2C_FIELD(node,s32*,0xC)=value;
ReleaseValueB5738(node); M2C_FIELD(node,void**,8)=0;
}
static inline void AppendFloatB5738(void *parent,f32 value) {
void *node=fn_803AF448(parent);
M2C_FIELD(node,s32*,4)=0; M2C_FIELD(node,s32*,0x10)=1; M2C_FIELD(node,f32*,0xC)=value;
ReleaseValueB5738(node); M2C_FIELD(node,void**,8)=0;
}
static inline void *AppendGroupB5738(void *parent,const char *name) {
void *node=fn_803AF448(parent); void *str; s32 len;
M2C_FIELD(node,s32*,4)=1; M2C_FIELD(node,s32*,0x10)=2;
ReleaseValueB5738(node);
if(name && *name) { len=strlen(name); if(!name || len<=0) str=0; else str=fn_803ACD98((u8*)node+8,(char*)name,len,0); M2C_FIELD(node,void**,8)=str; }
else M2C_FIELD(node,void**,8)=0;
return node;
}
#pragma pop

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
#pragma push
#pragma auto_inline on
#pragma dont_inline off
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
static inline void BlendColor84B6D98(s32 dst, u32 c) {
    u32 a;
    if (c != 0xFFFFFFFF) {
        a = M2C_FIELD(dst, u32 *, 0x74);
        M2C_FIELD(dst, u32 *, 0x84) = ((((a >> 24) * (c >> 24) + 0xFF) >> 8) << 24) |
            (((((a >> 16) & 0xFF) * ((c >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
            (((((a >> 8) & 0xFF) * ((c >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
            (((a & 0xFF) * (c & 0xFF) + 0xFF) >> 8);
    } else {
        M2C_FIELD(dst, u32 *, 0x84) = M2C_FIELD(dst, u32 *, 0x74);
    }
}
static inline void BlendColor88B6D98(s32 dst, u32 c) {
    u32 a;
    if (c != 0xFFFFFFFF) {
        a = M2C_FIELD(dst, u32 *, 0x78);
        M2C_FIELD(dst, u32 *, 0x88) = ((((a >> 24) * (c >> 24) + 0xFF) >> 8) << 24) |
            (((((a >> 16) & 0xFF) * ((c >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
            (((((a >> 8) & 0xFF) * ((c >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
            (((a & 0xFF) * (c & 0xFF) + 0xFF) >> 8);
    } else {
        M2C_FIELD(dst, u32 *, 0x88) = M2C_FIELD(dst, u32 *, 0x78);
    }
}
static inline void BlendLoopB6D98(s32 dst, u32 *colors) {
    s32 i;
    u32 a;
    u32 c;
    for (i = 0; i < 2; i++) {
        c = colors[0];
        if (c != 0xFFFFFFFF) {
            a = M2C_FIELD(dst, u32 *, 0x74);
            M2C_FIELD(dst, u32 *, 0x84) = ((((a >> 24) * (c >> 24) + 0xFF) >> 8) << 24) |
                (((((a >> 16) & 0xFF) * ((c >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                (((((a >> 8) & 0xFF) * ((c >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                (((a & 0xFF) * (c & 0xFF) + 0xFF) >> 8);
        } else {
            M2C_FIELD(dst, u32 *, 0x84) = M2C_FIELD(dst, u32 *, 0x74);
        }
        c = colors[1];
        if (c != 0xFFFFFFFF) {
            a = M2C_FIELD(dst, u32 *, 0x78);
            M2C_FIELD(dst, u32 *, 0x88) = ((((a >> 24) * (c >> 24) + 0xFF) >> 8) << 24) |
                (((((a >> 16) & 0xFF) * ((c >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                (((((a >> 8) & 0xFF) * ((c >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                (((a & 0xFF) * (c & 0xFF) + 0xFF) >> 8);
        } else {
            M2C_FIELD(dst, u32 *, 0x88) = M2C_FIELD(dst, u32 *, 0x78);
        }
        colors += 2;
        dst += 8;
    }
}
#pragma pop
typedef struct FontNodeB8F94 { u8 pad[0x1E]; s16 unk1E; s32 unk20; struct FontNodeB8F94 *next,*prev; } FontNodeB8F94;
typedef struct FontOwnerB8F94 { u8 pad[0x34]; FontNodeB8F94 nodes[126]; } FontOwnerB8F94;
void *fn_800D88EC(void);
#pragma cplusplus on
struct VAt10 { u8 pad[0x10]; virtual void v01(s32); };
struct VAt10D { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); };
struct VAtC { u8 pad[0xC]; virtual void v01(s32); };
struct VAt4 { u8 pad[4]; virtual void v00(s32); };
struct ScnOwnedResource { u8 pad[4]; virtual ~ScnOwnedResource(); };
typedef struct ScnPair { s32 a, b; } ScnPair;
struct VAt10b { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v13(); };
#pragma cplusplus reset
typedef struct TextPropertiesBC29C { u32 unk0,flags; u8 pad8[0x1C]; f32 bounds[4]; f32 scale,unk38,unk3C; u32 color,shadowColor; u8 unk48,unk49,pad4A[10]; f32 value; } TextPropertiesBC29C;
static inline void SetTextValueBC29C(void *obj, f32 value) { u32 flags=M2C_FIELD(obj,u32*,4); M2C_FIELD(obj,f32*,0x54)=value; M2C_FIELD(obj,u32*,4)=flags|0x4000; }
static inline u32 TextColorBC29C(u32 color) { u32 result=color&0xFF000000; result=(result&~0xFF00)|(color&0xFF00); result=(result&~0xFF0000)|((color<<16)&0xFF0000); return (result&~0xFF)|((color>>16)&0xFF); }
typedef struct TransformB527C { u8 pad0[0x74]; u32 colors[4]; u8 pad84[0x18]; f32 position[4]; f32 offset[4]; f32 scale[4]; s32 rotation[3]; u8 padD8[0x18]; u32 flags; } TransformB527C;
typedef struct PointC0658 { f32 x,y; } PointC0658;
static inline void SetVtx_800AC6A4(void *v, f32 x, f32 y, f32 z, f32 u, f32 t, u32 c) {
    M2C_FIELD(v, f32 *, 0) = x;
    M2C_FIELD(v, f32 *, 4) = y;
    M2C_FIELD(v, f32 *, 8) = z;
    M2C_FIELD(v, f32 *, 0xC) = u;
    M2C_FIELD(v, f32 *, 0x10) = t;
    M2C_FIELD(v, u32 *, 0x14) = c;
}
f32 fn_8039DF20(f32);
static inline f32 MtxScale_800AC6A4(const f32 *m) {
    f32 sy = fn_8039DF20(m[1] * m[1] + m[5] * m[5]);
    f32 sx = fn_8039DF20(m[0] * m[0] + m[4] * m[4]);
    return fn_8039DF20(sx * sy);
}
typedef struct Vtx18_800AC6A4 { f32 x, y, z, u, v; u32 c; } Vtx18_800AC6A4;
u32 fn_800AD3B4(void *, s32, s32);
static inline void SetColors_800AC6A4(void *obj, Vtx18_800AC6A4 *v, s32 count, f32 w, f32 h) {
    s32 i;
    for (i = 0; i < count; i++) {
        s32 x = (s32)(255.0f * (v->x / w));
        s32 y;
        if (x > 0xFF) x = 0xFF;
        if (x < 0) x = 0;
        y = (s32)(255.0f * (v->y / h));
        if (y > 0xFF) y = 0xFF;
        if (y < 0) y = 0;
        v->c = fn_800AD3B4(obj, x, y);
        v++;
    }
}
static inline void Quad4_800AC6A4(Vtx18_800AC6A4 *v, u8 *q30, u8 *q20, u8 *q40, u8 *q50, u32 col) {
    { f32 x,y,u,t; t=M2C_FIELD(q30, f32 *, 0xC); u=M2C_FIELD(q30, f32 *, 8); y=M2C_FIELD(q30, f32 *, 4); x=M2C_FIELD(q30, f32 *, 0);
      v[0].x=x; v[0].y=y; v[0].z=0.0f; v[0].u=u; v[0].v=t; v[0].c=col; }
    { f32 x,y,u,t; t=M2C_FIELD(q20, f32 *, 0xC); u=M2C_FIELD(q20, f32 *, 8); y=M2C_FIELD(q20, f32 *, 4); x=M2C_FIELD(q20, f32 *, 0);
      v[1].x=x; v[1].y=y; v[1].z=0.0f; v[1].u=u; v[1].v=t; v[1].c=col; }
    { f32 x,y,u,t; t=M2C_FIELD(q40, f32 *, 0xC); u=M2C_FIELD(q40, f32 *, 8); y=M2C_FIELD(q40, f32 *, 4); x=M2C_FIELD(q40, f32 *, 0);
      v[2].x=x; v[2].y=y; v[2].z=0.0f; v[2].u=u; v[2].v=t; v[2].c=col; }
    { f32 x,y,u,t; t=M2C_FIELD(q50, f32 *, 0xC); u=M2C_FIELD(q50, f32 *, 8); y=M2C_FIELD(q50, f32 *, 4); x=M2C_FIELD(q50, f32 *, 0);
      v[3].x=x; v[3].y=y; v[3].z=0.0f; v[3].u=u; v[3].v=t; v[3].c=col; }
}
static inline s32 Cull_800AC6A4(u8 *strip, void *data, void *mtx, f32 *rect, f32 scale, f32 (*quad)[4], f32 *pt) {
    M2C_UNK fn_8039E6D0();
    void fn_8039E5C8(s32, void *, s32);
    s32 i;
    s32 cull = 1;
    f32 rad;
    if (M2C_FIELD(data, u32 *, 4) < 400) {
        { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x14); x=M2C_FIELD(strip, f32 *, 0x10); quad[0][0]=x; quad[0][1]=y; }
        quad[0][2] = 0.0f;
        quad[0][3] = 1.0f;
        { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x1C); x=M2C_FIELD(strip, f32 *, 0x10); quad[1][0]=x; quad[1][1]=y; }
        quad[1][2] = 0.0f;
        quad[1][3] = 1.0f;
        { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x14); x=M2C_FIELD(strip, f32 *, 0x18); quad[2][0]=x; quad[2][1]=y; }
        quad[2][2] = 0.0f;
        quad[2][3] = 1.0f;
        { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x1C); x=M2C_FIELD(strip, f32 *, 0x18); quad[3][0]=x; quad[3][1]=y; }
        quad[3][2] = 0.0f;
        quad[3][3] = 1.0f;
        fn_8039E6D0(quad, mtx, quad, 4);
        for (i = 0; i < 4; i++) {
            if (rect[0] <= quad[i][0] && rect[2] >= quad[i][0] && rect[1] <= quad[i][1] && rect[3] >= quad[i][1]) {
                cull = 0;
                break;
            }
        }
    } else {
        rad = M2C_FIELD(strip, f32 *, 0x18) * 0.5f * scale;
        { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x14); x=M2C_FIELD(strip, f32 *, 0x10); pt[0]=x; pt[1]=y; }
        pt[2] = 0.0f;
        pt[3] = 1.0f;
        fn_8039E5C8((s32)pt, mtx, (s32)pt);
        if (pt[0] + rad < rect[0] || pt[0] - rad > rect[2] || pt[1] + rad < rect[1] || pt[1] - rad > rect[3]) {
            cull = 1;
        } else {
            cull = 0;
        }
    }
    return cull;
}
static inline void BindTex_800AC6A4(void *obj, s32 *last, s32 *tex) {
    M2C_UNK fn_8036E4D0();
    M2C_UNK fn_8036E664(s32);
    if (*last != *tex) {
        fn_8036E4D0(M2C_FIELD(obj, void **, 0x114));
        fn_8036E664(M2C_FIELD(obj, s32 *, 0x98));
        *last = *tex;
    }
}
static inline void SetXY_800AC6A4(f32 *p, f32 x, f32 y) {
    p[0] = x;
    p[1] = y;
}
extern const f32 lbl_80571D50,lbl_80571D54,lbl_80571D58,lbl_80571D5C,lbl_80571D60,lbl_80571D64,lbl_80571D68,lbl_80571D6C;
extern const char lbl_803B9118[];
void *fn_800CF168(void *, s32);
void *fn_8000E708(void *, s32, s32, s32);
s32 fn_8000CB44(void *);
s32 fn_8000C10C(void);
s32 fn_8000C150(void);
void fn_800D6480(s32);
s32 fn_800D8794(s32, s32);
s32 fn_8039E1C8(s32);
extern s32 lbl_8056FEE8;
extern const char lbl_803BA640[];
extern s32 lbl_803ECCD8[14];
extern char lbl_803B9E10[], lbl_803B9E24[];
extern const f32 lbl_80571FD8, lbl_80571FE0;
extern const f32 lbl_80571CF8, lbl_80571CFC;
static inline void CleanupCollectionA5C9C(void *p) { void fn_800A9750(void *); M2C_UNK fn_8009BBE4(void *); fn_800A9750(p); fn_8009BBE4(p); if(p) fn_800A9750(p); }
static inline u32 SwapWordAD508(u32 value) { return __lwbrx(&value,0); }
static inline u16 SwapHalfAD508(u16 value) { return __lhbrx(&value,0); }
static inline void SwapFloatAD508(f32 *p) { f32 raw=*p; f32 value=raw; *(u32*)p=__lwbrx(&value,0); }
static inline void SwapWordPtrAD508(u32 *p) { u32 value=*p; *p=__lwbrx(&value,0); }
static inline void SwapHalfPtrAD508(u16 *p) { u16 value=*p; *p=__lhbrx(&value,0); }
static inline void SwapSignedHalfPtrAD508(s16 *p) { s16 value=*p; *p=__lhbrx(&value,0); }
static inline u8 ReadByteAB7B4(void *p) { return ~*M2C_FIELD(p,u8**,0x20)++; }
static inline u8 ReadBitAB7B4(void *p) {
u8 value;
if (--M2C_FIELD(p,u8*,0x2034)==0) {
u8 *src=M2C_FIELD(p,u8**,0x20);
value=~*src++;
M2C_FIELD(p,u8**,0x20)=src;
M2C_FIELD(p,u8*,0x2035)=value;
M2C_FIELD(p,u8*,0x2034)=8;
}
value=M2C_FIELD(p,u8*,0x2035);
{
struct {u8 value;} bit;
bit.value=value&1;
M2C_FIELD(p,u8*,0x2035)=value>>1;
return bit.value;
}
}
typedef struct UnkEE7F8Obj { u8 pad[0xA8]; u8 items[8][0xA0]; u8 mgr[0x80]; } UnkEE7F8Obj;
static inline void UnkEE7F8_Destroy(UnkEE7F8Obj *obj, u8 *p) {
    void fn_800BC1CC(void *, void *);
    void fn_800B9C4C();
    fn_800BC1CC(obj->mgr, p);
    fn_800B9C4C(p);
}
extern const char lbl_803BBC90[];
M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();
#pragma push
#pragma dont_inline off
typedef struct ChunkHeaderABB80 { u32 magic, size, offset; u16 flags; } ChunkHeaderABB80;
static inline void ClearChunkFlag_ABB80(u16 v, u8 *p) { s32 x = (u16)((v >> 8) | (v << 8)); x &= ~0x400; M2C_FIELD(p,u16*,12) = (x >> 8) | (x << 8); }
static inline u16 Swap16_ABB80(u16 x) { return (x >> 8) | (x << 8); }
static inline u16 GetFlagU16_ABB80(const void *p) { return M2C_FIELD(p, u16 *, 0xC); }
static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }
static inline s32 GetRes3C_E3108(void *o) { return (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x3C) : 0; }
static inline s32 IsHalfChar_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0xE0) <= 0x5E) r = 1; return r; }
static inline s32 IsLeadLow_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0x7F) <= 0x1E) r = 1; return r; }
static inline s32 IsLeadHigh_BB44C(u8 c) { s32 r = 0; if (c >= 0xE0) r = 1; return r; }
static inline s32 IsLeadByte_BB44C(u8 c) { s32 r = 1; if (!IsLeadLow_BB44C(c) && !IsLeadHigh_BB44C(c)) r = 0; return r; }
static inline s32 IsKana_BAA9C(u8 c) { s32 r=0; if((u8)(c+0x60)<=0x3F)r=1;return r; }
static inline u16 ConvertKana_BAA9C(u8 c) {
 extern u8 *lbl_8056F4A8;
 s32 offset;
 u8 *base;
 s8 hi,lo;
 if(!IsKana_BAA9C(c))return 0;
 offset=(c-0xA0)*2;
 base=lbl_8056F4A8;
 hi=base[offset];lo=*(s8*)(offset+(u32)base+1);
 return ((u16)hi<<8)|lo;
}
static inline s32 CharType_BB44C(u8 c) { s32 t; s32 l; if (IsHalfChar_BB44C(c)) { t = 0; } else { l = IsLeadByte_BB44C(c); t = 3; if (l) t = 1; } return t; }
#pragma pop

#pragma cplusplus on
struct ScriptCommand5720 {
    virtual void destroy(s32);
    virtual void v0C();
    virtual void finish();
    virtual void start(s32, s32);
    virtual void record();
    void (ScriptCommand5720::*state)();
};
extern "C" u16 fn_80098F94(void *);
extern "C" void *fn_8009D604(s32, u16, void *, s32);
extern "C" M2C_UNK fn_8000ED4C(char *, ...);
extern "C" void fn_800AF4F4(void *);
extern "C" void fn_8000ECA8(const void *, ...);
extern "C" s32 fn_8037D194(void *, s32);
extern "C" s32 fn_8001167C(s32, s32);
extern "C" M2C_UNK sprintf(s32, void *, ...);
#pragma cplusplus reset
extern const char lbl_803B9168[];
void *fn_800C7C00(void *, u32);
extern const f32 lbl_80572010, lbl_80572014, lbl_80572018;
extern s32 lbl_803ECECC[3];
#pragma cplusplus on
extern "C" M2C_UNK fn_80007508();
extern "C" M2C_UNK fn_800735AC();
#pragma cplusplus reset
extern const s32 lbl_803BB958[2][5];
extern const char lbl_803BB980[];
extern s32 lbl_8056F4D0[2];
#pragma cplusplus on
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_80212E0C(f32);
extern "C" void fn_80011F40(f32);
extern "C" void fn_800D02A8(void*);
extern "C" void fn_800D0314(void*);
extern "C" void fn_800D1328(void*);
extern "C" void fn_800D0A24(void*,s32);
extern "C" void fn_800D0CD0(void*,s32);
extern "C" void fn_800D125C(void*,s32);
extern "C" s32 fn_800D89B8(void);

#pragma cplusplus reset
M2C_UNK fn_8039E270();
extern const f32 lbl_80571FDC, lbl_80571FE4, lbl_80571FF0, lbl_80571FF4;
void *fn_800DF8F8(void *, s32);
#pragma push
#pragma inline on
#pragma auto_inline on
static inline void releaseRef(void **slot) {
    void fn_8037D0E8(void *, s32);
    if (slot != NULL) {
        void *ref = *slot;
        if (ref != NULL && --M2C_FIELD(ref, s32 *, 8) == 0) fn_8037D0E8(ref, 0);
    }
}
#pragma pop
typedef struct Vec4B111C { f32 x, y, z, w; } Vec4B111C;
typedef struct Rotation4AA110 { s32 x,y,z,w; } Rotation4AA110;

typedef struct ItemTable803BB5B8 { s32 unk0; u8 *tbl; s32 count; } ItemTable803BB5B8;
static inline s32 ValidateLanguage(void *obj,s32 n,const char *text) {
M2C_UNK fn_800179FC(s32,void*,...);
if(n<0 || n>8) { fn_800179FC((s32)obj,(void*)(text+0x1b),text+0x33,n); return 0; }
return n;
}
#pragma cplusplus on
static inline void *ScnElem18(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x14)) return NULL;
    return M2C_FIELD(o, void ***, 0x18)[i];
}
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void *ScnElemC59B0(void *o, u32 i) {
 struct Header { void *p; } header;
 struct Count { u32 value; } count;
 header=*(struct Header*)((u8*)o+0x14);
 count=*(struct Count*)((u8*)header.p+0x10);
 if(i>=count.value) return NULL;
 return M2C_FIELD(o,void***,0x18)[i];
}
#pragma pop
static inline void *ScnElem18b(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x10)) return NULL;
    return M2C_FIELD(o, void ***, 0x18)[i];
}
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 ScnIndexValueC59B0(const void *self, s32 idx) {
    if (idx < 0) return -1;
    void *scene = M2C_FIELD(self, void **, 0x14);
    void *entry;
    if ((u32)idx >= M2C_FIELD(M2C_FIELD(scene, void **, 0x14), u32 *, 0x18)) entry = 0;
    else entry = M2C_FIELD(scene, void ***, 0x1C)[idx];
    return M2C_FIELD(M2C_FIELD(entry, void **, 0x14), s32 *, 0x10);
}
#pragma pop
static inline void *ScnElem1C(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x18)) return NULL;
    return M2C_FIELD(o, void ***, 0x1C)[i];
}
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 ScnPairC59B0(void *o,u32 i) {
 struct Header {void *p;} header;
 struct Count {u32 value;} count;
 header=*(struct Header*)((u8*)o+0x14);
 count=*(struct Count*)((u8*)header.p+0x30);
 if(i>=count.value) return 0;
 return M2C_FIELD(o,s32**,0x2C)[i*2];
}
#pragma pop
static inline s32 ScnPair2C(void *o, u32 i, s32 k) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x30)) return 0;
    return M2C_FIELD(o, s32 **, 0x2C)[i * 2 + k];
}
static inline void *ScnElem1Cb(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x1C)) return NULL;
    return M2C_FIELD(o, void ***, 0x1C)[i];
}
static inline void *ScnElem18c(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x20)) return NULL;
    return M2C_FIELD(o, void ***, 0x18)[i];
}
static inline void ScnSetDepth(void *arg0, void *root, void *group, s32 idx, u32 depth) {
         u32 i;
     void *t, *entry;
     u32 r;
     s32 k;
    M2C_FIELD(root, u32 **, 0x20)[idx] = depth;
    for (i = 0; i < M2C_FIELD(M2C_FIELD(group, void **, 0x14), u32 *, 0x14); i++) {
        entry = M2C_FIELD(ScnElem18(group, i), void **, 0x14);
        t = ScnElem18b(M2C_FIELD(arg0, void **, 0x14), M2C_FIELD(entry, u32 *, 0x10));
        r = M2C_FIELD(arg0, u32 *, 0x64) - depth + 1;
        k = M2C_FIELD(M2C_FIELD(t, void **, 0x14), s32 **, 0x3C)[M2C_FIELD(entry, s32 *, 0x14)];
        if (r > M2C_FIELD(t, u32 **, 0x24)[0]) M2C_FIELD(t, u32 **, 0x24)[0] = r;
        if (k && r > M2C_FIELD(t, u32 **, 0x24)[k]) M2C_FIELD(t, u32 **, 0x24)[k] = r;
    }
}
static inline bool TaskIsActive(void *p) { return !(M2C_FIELD(p,u32*,4)&0x40000000); }
static inline bool TaskIsReady(void *p) { return !(M2C_FIELD(p,u32*,4)&0x80000000); }
static inline u32 TaskFlags0DDDD8(void *p) { return M2C_FIELD(p,u32*,4)&0x80000000; }
static inline int SkipTask0DDDD8(void *p) { return p == 0 || (M2C_FIELD(p,u32*,4)&0x80000000); }
static inline void AddTaskFlags0DDDD8(void *p) { M2C_FIELD(p,u32*,4)|=0x10000000; }
static inline void TaskSetFlag(void *p, u32 f) { M2C_FIELD(p,u32*,4) |= f; }

#pragma cplusplus reset
typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;
struct Unk803ED228 { s32 a, b, c; };
extern struct Triple lbl_803ED158;
extern u8 lbl_803ED188[56];
typedef struct ResourceA8804 { u8 pad0[4]; u32 flags; u8 pad8[0xC]; s32 resource, count, entries, unk20, data; } ResourceA8804;
#pragma pack(push, 2)
typedef struct BDRecordPart { u32 values[7]; u16 tail; } BDRecordPart;
typedef struct BDRecord { u16 a,b; BDRecordPart parts[2]; } BDRecord;
#pragma pack(pop)
typedef struct FadeE5FB8 { u8 pad0[4]; u32 flags; u8 pad8[0x90]; void *image; u8 pad9C[0x18]; s32 alpha; } FadeE5FB8;
s32 fn_800AF76C(void *arg0,s32 *arg1);
extern u8 lbl_803ED858[56];
extern s32 lbl_8044AE00[4];
void fn_80011E6C(void *);
void fn_800121F0(void *);
M2C_UNK fn_8037D388(s32, s32, s32);
extern s32 lbl_803ECB3C[3], lbl_803ECB48[4];
typedef union ScriptValue { u64 value; u32 words[2]; } ScriptValue;
extern const char lbl_803B8C60[];
void fn_80011CE8(s32, f32);
void *fn_802939F0(void);
void fn_80294250(void *, s32, f32);
extern u8 lbl_803EDC48[];
#pragma cplusplus on
static inline bool ListIsEmpty(void *list) { return M2C_FIELD(list, s32 *, 0x34) == 0; }
#pragma cplusplus reset
#pragma cplusplus on
struct VObj4 {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(s32);
};
struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};
struct VObj4Set {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32, s32);
};
#pragma cplusplus reset
static inline void Mtx44_Ortho2D(f32 *m, f32 sx, f32 sy, f32 tx, f32 ty, f32 zero, f32 one, f32 z) {
    m[0] = sx; m[1] = zero; m[2] = zero; m[3] = zero;
    m[4] = zero; m[5] = sy; m[6] = zero; m[7] = zero;
    m[8] = tx; m[10] = zero; m[9] = ty; m[11] = one;
    m[12] = zero; m[13] = zero; m[14] = z; m[15] = zero;
}
void *fn_800D85C8(void *, s32);
void *fn_800D861C(void *, s32);
typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;
static inline void Transform7230_Rotate(Transform7230 *p) {
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
fn_8039EA48(&p->matrix,&p->matrix,p->rotation[0],p->rotation[1],p->rotation[2]);
}
typedef struct UnkC6094 { u8 pad0[4]; u32 flags; u8 pad8[0x44]; s32 index; u8 pad50[4]; s32 state; u8 pad58[8]; f32 timer; } UnkC6094;
typedef struct DrawParams1034 { f32 x,y,z,w; u32 color; s32 a,b; } DrawParams1034;
typedef struct RenderMaskCCE88 { u8 pad[0x42]; u16 flags:16; } RenderMaskCCE88;
typedef union QuadColorCCE88 { u32 value; struct { u32 alpha:8, red:8, green:8, blue:8; } c; } QuadColorCCE88;
typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;
static inline void InitQuadC0658(QuadVertex *v,void *obj,f32 x,f32 y) {
extern const f32 lbl_80571F4C;
  f32 w=M2C_FIELD(obj,f32*,0x44)-M2C_FIELD(obj,f32*,0x3C);
 f32 h=M2C_FIELD(obj,f32*,0x48)-M2C_FIELD(obj,f32*,0x40);
 v->x=x;v->y=y;v->z=lbl_80571F4C;
 v->u=(M2C_FIELD(obj,f32*,0x58)-M2C_FIELD(obj,f32*,0x50))*((x-M2C_FIELD(obj,f32*,0x3C))/w)+M2C_FIELD(obj,f32*,0x50);
 v->v=(M2C_FIELD(obj,f32*,0x5C)-M2C_FIELD(obj,f32*,0x54))*((y-M2C_FIELD(obj,f32*,0x40))/h)+M2C_FIELD(obj,f32*,0x54);
 v->color=-1;
}
static inline void InitQuad2C0658(QuadVertex *v,void *obj,f32 x,f32 y) {
extern const f32 lbl_80571F4C;
f32 w=M2C_FIELD(obj,f32*,0x44)-M2C_FIELD(obj,f32*,0x3C);
f32 h=M2C_FIELD(obj,f32*,0x48)-M2C_FIELD(obj,f32*,0x40);
f32 dy=y-M2C_FIELD(obj,f32*,0x40);
v->x=x;v->y=y;v->z=lbl_80571F4C;
v->u=(M2C_FIELD(obj,f32*,0x58)-M2C_FIELD(obj,f32*,0x50))*((x-M2C_FIELD(obj,f32*,0x3C))/w)+M2C_FIELD(obj,f32*,0x50);
v->v=(M2C_FIELD(obj,f32*,0x5C)-M2C_FIELD(obj,f32*,0x54))*(dy/h)+M2C_FIELD(obj,f32*,0x54);
v->color=-1;
}
static inline void InitQuad3C0658(QuadVertex *v,void *obj,const f32 *p) {
extern const f32 lbl_80571F4C;
 f32 w=M2C_FIELD(obj,f32*,0x44)-M2C_FIELD(obj,f32*,0x3C);
 f32 h=M2C_FIELD(obj,f32*,0x48)-M2C_FIELD(obj,f32*,0x40);
 v->x=p[0];v->y=p[1];v->z=lbl_80571F4C;
 v->u=(M2C_FIELD(obj,f32*,0x58)-M2C_FIELD(obj,f32*,0x50))*((p[0]-M2C_FIELD(obj,f32*,0x3C))/w)+M2C_FIELD(obj,f32*,0x50);
 v->v=(M2C_FIELD(obj,f32*,0x5C)-M2C_FIELD(obj,f32*,0x54))*((p[1]-M2C_FIELD(obj,f32*,0x40))/h)+M2C_FIELD(obj,f32*,0x54);
 v->color=-1;
}
static inline void InitQuadPointC0658(QuadVertex *v,void *obj,const f32 *p) { InitQuadC0658(v,obj,p[0],p[1]); }
static inline void CopyQuadC0658(QuadVertex *d,const QuadVertex *s) { d->x=s->x;d->y=s->y;d->z=s->z;d->u=s->u;d->v=s->v;d->color=s->color; }
static inline void RingVertexBF750(void *self, QuadVertex *vertex, f32 radius, f32 c, f32 s) {
 extern const f32 lbl_80571EE8;
 f32 x=radius*c+(M2C_FIELD(self,f32*,0x3C)+M2C_FIELD(self,f32*,0x74));
 f32 y;
 vertex->x=x;
 y=radius*s+(M2C_FIELD(self,f32*,0x40)+M2C_FIELD(self,f32*,0x78));
 vertex->y=y;vertex->z=lbl_80571EE8;
 vertex->u=(M2C_FIELD(self,f32*,0x58)-M2C_FIELD(self,f32*,0x50))*((x-M2C_FIELD(self,f32*,0x3C))/(M2C_FIELD(self,f32*,0x44)-M2C_FIELD(self,f32*,0x3C)))+M2C_FIELD(self,f32*,0x50);
 vertex->v=(M2C_FIELD(self,f32*,0x5C)-M2C_FIELD(self,f32*,0x54))*((y-M2C_FIELD(self,f32*,0x40))/(M2C_FIELD(self,f32*,0x48)-M2C_FIELD(self,f32*,0x40)))+M2C_FIELD(self,f32*,0x54);
 vertex->color=0xFFFFFFFF;
}

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}
typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;
static inline void ColorVertex_Set(ColorVertex *p,f32 x,f32 y,f32 z,u32 color) { p->x=x; p->y=y; p->z=z; p->color=color; }
static inline void Vec2_Set(f32 *p, f32 x, f32 y) { p[0]=x; p[1]=y; }
static inline f32 Vec2_Dist2(const f32 *a, const f32 *b) {
    f32 dx = a[0] - b[0];
    f32 dy = a[1] - b[1];
    return dx * dx + dy * dy;
}
typedef struct UnkA2FC0 { u8 pad[0x34]; struct { s32 a, b, c, d; } member; } UnkA2FC0;
typedef struct UnkBB714 { f32 unk0, unk4, unk8; s32 unkC; u8 unk10, unk11; s16 unk12; f32 unk14; s32 unk18; } UnkBB714;
typedef u8 BB714Arg;

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on
extern "C" void fn_800A3A90(void *);
extern "C" void fn_800A3FE8(void *);
extern "C" void *fn_8009D308(void *, s32);
struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};
struct StateObj {
    u8 pad[0x50];
    void (StateObj::*state)();
    u8 pad5C[0xC];
    s32 unk68;
    s32 unk6C;
};
struct VDeleteC4224 { u8 pad[0x10]; virtual ~VDeleteC4224(); };
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};
struct PotPage {
    u32 unk0;
    union {
        u32 flags;
        struct { u32 bit31 : 1; u32 dead : 1; u32 rest : 30; } fb;
    };
    u8 pad8[0x2C];
    s32 state;
    void *unk38;
    void *unk3C;
    void *unk40;
    void *unk44;
    s32 timer;
    s32 sub;
    VTask *prev;
    VTask *cur;
    s32 page;
};
#pragma push
#pragma auto_inline on
#pragma dont_inline off
extern "C" { static inline void TaskCall14(void *p) { ((VTask *)p)->v14(); } }
#pragma pop
extern "C" M2C_UNK fn_800B6A00(void *, s32);
extern "C" void fn_800AECB8(void *, u32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void fn_800C5EA0(void *);
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);
extern "C" void *fn_8000D224(void *, void *, void *, void *);
extern "C" M2C_UNK fn_80379D08(const char *, ...);
extern "C" void fn_800C1C5C(void *, s32);
extern "C" void fn_800D3114(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void fn_800D8C1C(void *arg0, const char *arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK fn_800121FC(void *);
extern "C" M2C_UNK fn_802A6B00(void *);
struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};
extern "C" VMotion *fn_8000B3AC(s32,s32);
#pragma push
#pragma auto_inline on
#pragma dont_inline off
extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
#pragma pop
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};
struct VRelease {
    u8 pad[4];
    virtual void release(s32 arg);
};
struct VChild {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
};
typedef struct TaskFlags {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad : 24;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
} TaskFlags;

typedef struct TaskFlags16 {
    u32 pad0 : 16;
    u32 bit8000 : 1;
    u32 pad1 : 15;
} TaskFlags16;

typedef struct TaskObj800AB130 {
    u8 pad[4];
    u32 fpad0 : 16;
    u32 fbit8000 : 1;
    u32 fpad1 : 1;
    u32 fbit2000 : 1;
    u32 fpad2 : 13;
} TaskObj800AB130;
typedef struct TaskFlags32 {
    u32 pad0 : 16;
    u32 bit8000 : 1;
    u32 bit4000 : 1;
    u32 bit2000 : 1;
    u32 pad1 : 13;
} TaskFlags32;

typedef struct AngleState {
    u8 pad[0x3C];
    f32 angle;
    f32 lo;
    f32 hi;
    f32 rate;
    s32 mode;
} AngleState;
extern "C" M2C_UNK fn_8039E28C();
struct DelObj0 { virtual ~DelObj0(); };
struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
};
struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
#pragma push
#pragma dont_inline off
#pragma always_inline on
extern "C" static inline void DeleteObj10_800AC0A4(void *p) { delete (DelObj10 *)p; }
#pragma pop
struct VObj4_800EEAD8 {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void SetVisible(s32, s32);
    virtual void v04();
    virtual void v05();
    virtual void Play(s32);
};
struct VObj10 {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
};
extern "C" s32 fn_80092BDC(u64);
static inline s32 PadTrigger(u64 mask) {
    return fn_80092BDC(mask);
}
extern "C" s32 fn_80092B6C(s32, s32);
static inline s32 PadRepeat(u64 mask) {
    return ((s32 (*)(u64)) fn_80092B6C)(mask);
}
static inline void ReleaseVObj10(VObj10 **slot) {
    if (*slot != 0) {
        (*slot)->v11();
    }
    *slot = 0;
}
struct VEntry {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
};
extern "C" void fn_800C3308(s32, s32);
extern "C" M2C_UNK fn_8001169C(void *);
extern "C" void fn_800BB2C4(void *, s32);
extern "C" M2C_UNK fn_800179FC(s32, void *, ...);
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern "C" void fn_800D8980(u32, s32, s32);
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);
extern "C" M2C_UNK fn_80010E90(s32, s32);
extern "C" f32 fn_8039DF20(f32);
extern "C" M2C_UNK fn_80011F34(s32, f32, f32);
extern "C" M2C_UNK fn_800DF138(void *);
extern "C" s32 fn_8000B214(s32, s32);
extern "C" M2C_UNK fn_8001B8D0(s32, s32, s32, s8);
extern "C" void *fn_800B9988(void *, s32);
extern "C" void *fn_800BBE84(void *, s32);
extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
#pragma cplusplus reset


typedef struct Elem14 {
    u8 pad[0x14];
} Elem14;

typedef struct Obj638 {
    u8 unk0[4];
    s32 unk4;
    u8 unk8[0xC];
    s32 unk14;
    s32 unk18;
    u8 unk1C[0x60C];
    u8 unk628[8];
    u8 unk630[8];
    u8 unk638[8];
} Obj638;

typedef struct ResKey {
    u8 pad[0x34];
    u32 unk34;
    u32 unk38;
    char name[1];
} ResKey;

typedef struct Id12 {
    u16 unk0[6];
} Id12;

typedef struct QuadVtx {
    f32 x, y;
    s32 a, b;
} QuadVtx;

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;
extern Vec12 lbl_803ED664;
typedef struct { u8 pad0[0x44]; f32 timer; u32 unk48; u32 state; u8 pad50[0x6C]; f32 duration, elapsed; } StateDAAB4;
extern void *lbl_8056FEDC;
extern f32 lbl_805720B0, lbl_805720B4, lbl_805720C0, lbl_805720C4;
extern const f32 lbl_805720B8, lbl_805720BC;

typedef struct Pair {
    s32 unk0;
    s32 unk4;
} Pair;

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;
typedef Triple BteLblType[];
void fn_800D8064(s32,void*,s32);
static inline void SetStateD8064(s32 obj, Triple state) { fn_800D8064(obj,&state,0); }
#pragma push
#pragma pool_data on
void fn_800D1F78(void *); void fn_800D1FEC(void *); void fn_800D2064(void *); void fn_800D2174(void *); void fn_800D2C44(void *); void fn_800D25A8(void *); void fn_800D28EC(void *); void fn_800D29B0(void *);
void fn_800CF910(void *); void fn_800CF984(void *); void fn_800CFB4C(void *);
extern s32 lbl_803ED060[3];
extern Triple lbl_803ED06C;
extern Triple lbl_803ED078;
extern Triple lbl_803ED084;
extern Triple menuStateD2174_4;
extern Triple menuStateD2174_5;
extern Triple menuStateD2174_6;
extern Triple menuStateD2174_7;
extern Triple menuStateD2174_8;
extern Triple menuStateD2174_9;
void fn_800D0180(void *);
extern Triple lbl_803ECFAC;
extern Triple lbl_803ECFB8;
extern Triple lbl_803ECFC4;
extern Triple stateCFB4C_4;
extern Triple stateCFB4C_5;
extern Triple stateCFB4C_6;
#pragma pop

#pragma push
#pragma pool_data on
void fn_800D43A0(void *); void fn_800D4AD4(void *); void fn_800D4C6C(void *); void fn_800D4A24(void *);
extern Triple lbl_803ED158;
extern Triple menuStateD43A0_1;
extern Triple menuStateD43A0_2;
extern Triple menuStateD43A0_3;
#pragma pop

static inline s32 SelectModeD2174(void *self) {
 s32 mode=2;
 if(M2C_FIELD(self,s32*,0x45C)!=0)mode=1;
 return mode;
}
static inline void OpenDialogD2174(void *dialog, void *self) {
 void fn_800C9F20(void *,s32,s32);
 s32 mode=2;
 if(M2C_FIELD(self,s32*,0x45C)!=0)mode=1;
 fn_800C9F20(dialog,mode,-1);
}
extern Triple lbl_803ED0D8, lbl_803ED0E4;
extern Triple lbl_803ED1CC;
#pragma push
#pragma pool_data on
void fn_800D6918(void*); void fn_800D74F0(void*); void fn_800D7588(void*); void fn_800D7A74(void*); void fn_800D7A78(void*); void fn_800D7B60(void*);
extern Triple lbl_803ED2E8;
extern Triple menuStateD6918_1;
extern Triple menuStateD6918_2;
extern Triple menuStateD6918_3;
extern Triple menuStateD6918_4;
extern Triple menuStateD6918_5;
extern Triple menuStateD6918_6;
extern Triple menuStateD6918_7;
#pragma pop

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90,lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}
#pragma cplusplus reset

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

typedef struct VoiceEntry18 {
    u8 pad[0x14];
    u32 field14;
} VoiceEntry18;

static inline void DebugNop(void) {
}

s32 fn_800A6B60(void);

#pragma function_align 4

static inline void ReleaseChild(void *p) {
    if (p != NULL) {
        M2C_FIELD(p, void (***)(void *, s32), 0x10)[2](p, 1);
    }
}

static inline void ReleaseEntryA5C9C(void **ref) {
    void fn_8037D0E8(void *, s32);
    void *ptr;
    if (ref && (ptr = *ref)) {
        if (--M2C_FIELD(ptr, s32 *, 8) == 0) fn_8037D0E8(ptr, 0);
    }
}

static inline void fn_800A3FE8_release(void **ref) {
    void fn_8037D0E8(void *, s32);
    void *ptr;

    if (ref != NULL && (ptr = *ref) != NULL) {
        if (--M2C_FIELD(ptr, s32 *, 8) == 0) {
            fn_8037D0E8(ptr, 0);
        }
    }
}

s32 fn_800E49F4(void *arg0, s32 arg1, s32 arg2);
M2C_UNK fn_800BCF68(void *arg0);
void fn_800BDB70(void);


static inline void call_8001B480(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120);

    if (temp_r3 != 0) {
        fn_8001B480(temp_r3, arg1, arg2, arg3);
    }
}

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void fn_800D8848_unref(void *ptr) {
    void fn_8037D0E8(void *, s32);

    if (--M2C_FIELD(ptr, s32 *, 8) == 0) {
        fn_8037D0E8(ptr, 0);
    }
}
#pragma pop

static inline void fn_800D8848_release(void **ref) {
    void *ptr;

    if (ref == NULL) {
        return;
    }
    ptr = *ref;
    if (ptr == NULL) {
        return;
    }
    fn_800D8848_unref(ptr);
}

static inline void fn_800C3374_init(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 **, 0x10) = arg1;
}

static inline s32 fn_800D82F8_last(void *arg0) {
    s32 n = M2C_FIELD(arg0, s32 *, 0x34);

    if (n <= 0) {
        return M2C_FIELD(arg0, s32 *, 0x20);
    }
    return n - 1;
}

#pragma global_optimizer off
void *fn_800A2FC0(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_800991B0(void *);
    M2C_UNK fn_80099D68(void *);
    void fn_800A9750(void *);
    M2C_UNK fn_8009BBE4(void *);

    extern s32 lbl_8056FE3C;
    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC000;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    fn_800991B0((u8 *)arg0 + 0x44);
    fn_80099D68((u8 *)arg0 + 0x4C);
    fn_800A9750((u8 *)arg0 + 0x34);
    fn_8009BBE4((u8 *)arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    if (!lbl_8056FE3C) lbl_8056FE3C = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}
#pragma global_optimizer reset
void *fn_800A3064(void *arg0, s32 arg1) {
    M2C_UNK fn_80099D7C(void *, s32);
    M2C_UNK fn_800991C0(void *, s32);
    void fn_800A9750(void *);
    M2C_UNK fn_8009BBE4(void *);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern s32 lbl_8056FE3C;
    void *temp_r31;

    if (arg0 != NULL) {
        if ((void *) lbl_8056FE3C == arg0) {
            lbl_8056FE3C = 0;
        }
        fn_80099D7C((char *) arg0 + 0x4C, -1);
        fn_800991C0((char *) arg0 + 0x44, -1);
        temp_r31 = (char *) arg0 + 0x34;
        if (temp_r31 != NULL) {
            fn_800A9750(temp_r31);
            fn_8009BBE4(temp_r31);
            if (temp_r31 != NULL) {
                fn_800A9750(temp_r31);
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_800A311C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_800A9274(void *, s32 *, s32, s32);
    M2C_UNK fn_8009BBE4(void *);
    M2C_UNK fn_80099DE4(void *, s32);
    extern const s32 lbl_803B8C38[10];
    const s32 *t;
    s32 sp8[10];

    t = lbl_803B8C38;
    sp8[0] = t[0];
    sp8[1] = arg1;
    sp8[2] = t[2];
    sp8[3] = arg2;
    sp8[4] = t[4];
    sp8[6] = t[6];
    sp8[8] = t[8];
    sp8[5] = arg4;
    sp8[7] = arg3;
    sp8[9] = arg3;
    fn_800A9274((char *) arg0 + 0x34, sp8, 5, 0x10000);
    fn_8009BBE4((char *) arg0 + 0x34);
    fn_80099DE4((char *) arg0 + 0x4C, arg3);
    M2C_FIELD(arg0, s32 *, 0x60) = arg5;
    M2C_FIELD(arg0, s32 *, 0x64) = arg6;
}
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off
s32 fn_800A31C0(s32 arg0, s32 arg1) {
    s32 fn_800A9A44();
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803B8C60[];

    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        return fn_800A9A44(arg0 + 0x34);
    case 5:
        return M2C_FIELD(arg0, s32 *, 0x60);
    case 6:
        return M2C_FIELD(arg0, s32 *, 0x64);
    default:
        fn_8000ED4C((char *) lbl_803B8C60);
        return 0;
    }
}

M2C_UNK fn_800A3228(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_8000ED4C(char *, ...);
s32 fn_80099EF4(s32,s32);
void fn_8009B748(void *,s32,s32,s32);
extern const char lbl_803B8C60[];
switch(arg2) {
case 0: case 1: case 3: case 4:
fn_8009B748(arg0,arg1+0x34,arg2,arg3); break;
case 2:
if(fn_80099EF4(arg1+0x4C,arg3)) fn_8009B748(arg0,arg1+0x34,2,arg3);
else fn_8009B748(arg0,arg1+0x34,3,arg3);
break;
default:
fn_8000ED4C((char *)(lbl_803B8C60+0x19));
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,s32 *,0x10)=0;
break;
}
}

#pragma use_lmw_stmw on
void fn_800A3304(s32 arg0,s32 arg1,s32 arg2,void *arg3) {
 void fn_8009B748(void *,s32,s32,s32);
 void fn_8009B8D8(s32,s32,s32,void *);
 void fn_80099E74(s32,s32,s32);
 M2C_UNK fn_8000ED4C(char *,...);
 u32 entry[8];
 s32 manager;
 void (*callback)(s32,s32,void *,void *);
 manager=fn_800A6B60();
 if(manager) {
 fn_8009B748(entry,arg0+0x34,arg1,arg2);
 callback=M2C_FIELD(manager,void (**)(s32,s32,void *,void *),0x44);
 if(callback) callback(arg1,arg2,entry,arg3);
 fn_800A3FE8_release((void **)&entry[1]);
 }
 switch(arg1) {
 case 0: case 1: case 3: case 4:
 fn_8009B8D8(arg0+0x34,arg1,arg2,arg3); break;
 case 2:
 fn_80099E74(arg0+0x4C,arg2,1);
 fn_8009B8D8(arg0+0x34,arg1,arg2,arg3); break;
 default: fn_8000ED4C((char *)lbl_803B8C60+0x19); break;
 }
}
#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw reset

void fn_800A3420(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800A3568();
    extern s32 lbl_803B8C08[12];
    fn_800A3568(arg0, lbl_803B8C08, arg1, arg2);
}

void fn_800A3438(void *arg0, s32 arg1) {
    M2C_UNK fn_800A375C(void *, s32 *, s32);
    extern s32 lbl_803B8C08[12];

    fn_800A375C(arg0, lbl_803B8C08, arg1);
}

void fn_800A3448(s32 arg0) {
    M2C_UNK fn_800A34E4();
    extern s32 lbl_803B8C08[12];
    fn_800A34E4(arg0, (u8 *) lbl_803B8C08 + 0x10);
}

void fn_800A3458(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800A3568();
    extern s32 lbl_803B8C08[12];
    fn_800A3568(arg0, (u8 *) lbl_803B8C08 + 0x10, arg1, arg2);
}

void fn_800A3470(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A375C();
    extern s32 lbl_803B8C08[12];
    fn_800A375C(arg0, (u8 *) lbl_803B8C08 + 0x10, arg1);
}

void fn_800A3484(s32 arg0) {
    M2C_UNK fn_800A34E4();
    extern s32 lbl_803B8C08[12];
    fn_800A34E4(arg0, (u8 *) lbl_803B8C08 + 0x20);
}

void fn_800A3494(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800A3568();
    extern s32 lbl_803B8C08[12];
    fn_800A3568(arg0, (u8 *) lbl_803B8C08 + 0x20, arg1, arg2);
}

void fn_800A34AC(void *arg0, s32 arg1) {
    M2C_UNK fn_800A375C(void *, s32 *, s32);
    extern s32 lbl_803B8C08[12];
    fn_800A375C(arg0, lbl_803B8C08 + 8, arg1);
}

void fn_800A34C0(u8 *arg0, const u8 *arg1) {
    void fn_8009C378(void *, const void *);
    u32 temp = M2C_FIELD(arg1, u32 *, 8);

    fn_8009C378(arg0 + 0x34, arg1 + (((temp >> 24) | ((temp >> 8) & 0xFF00)) | (((temp << 24)) | ((temp << 8) & 0xFF0000))));
}

s32 fn_800A34E4(u8 *arg0, const s32 *arg1) {
    s32 fn_80099864(void *);
    s32 fn_80099F74(void *);
    s32 fn_8009BDB0(void *, s32, s32);
    s32 var_r31;

    var_r31 = fn_8009BDB0(arg0 + 0x34, arg1[0], arg1[1]) + 0x10;
    if (arg1[2] != 0) {
        var_r31 += fn_80099F74(arg0 + 0x4C);
    }
    if (arg1[3] != 0) {
        var_r31 += fn_80099864(arg0 + 0x44);
    }
    return var_r31;
}

#pragma use_lmw_stmw on
#pragma opt_propagation off
s32 fn_800A3568(s32 arg0, const s32 *arg1, u8 *arg2, u32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8009BE50(void *, s32 *, s32, void *, u32);
    s32 fn_80099F84(s32, void *, s32);
    s32 fn_800998A0(s32, void *, s32);
    extern const char lbl_803B8C60[];
    u8 *p;
    u32 size, t, u, a, b;

    if (arg3 >= 0x10) {
        M2C_FIELD(arg2, u32 *, 0) = 0x53504552;
        u = M2C_FIELD(arg2, u32 *, 8) = 0x10000000;
        M2C_FIELD(arg2, u16 *, 0xE) = 0;
        M2C_FIELD(arg2, u16 *, 0xC) = 0;
        p = (u8 *)arg2 + (((u >> 24) | ((u >> 8) & 0xFF00)) | ((u << 24) | ((u << 8) & 0xFF0000)));
        arg3 -= 0x10;
        if (fn_8009BE50((void *)(arg0 + 0x34), (s32 *)arg1[0], arg1[1], p, arg3) >= 0) {
            { struct {u32 first, second;} words;
            words.first = M2C_FIELD(p, u32 *, 8);
            words.second = M2C_FIELD(p, u32 *, 4);
            a = words.first << 24;
            a = ((words.first << 8) & 0xFF0000) | (a & ~0xFF0000);
            a = ((words.first >> 8) & 0xFF00) | (a & ~0xFF00);
            a = (words.first >> 24) | (a & ~0xFF);
            b = words.second << 24;
            b = ((words.second << 8) & 0xFF0000) | (b & ~0xFF0000);
            b = ((words.second >> 8) & 0xFF00) | (b & ~0xFF00);
            b = (words.second >> 24) | (b & ~0xFF);
            arg3 -= b + a;
            p += b + a;
            }
            if (arg1[2] != 0) {
                struct {u32 first, second;} words;
                if (fn_80099F84(arg0 + 0x4C, p, arg3) < 0) goto fail;
                words.first = M2C_FIELD(p, u32 *, 8);
                words.second = M2C_FIELD(p, u32 *, 4);
                a = words.first << 24;
                a = ((words.first << 8) & 0xFF0000) | (a & ~0xFF0000);
                a = ((words.first >> 8) & 0xFF00) | (a & ~0xFF00);
                a = (words.first >> 24) | (a & ~0xFF);
                b = words.second << 24;
                b = ((words.second << 8) & 0xFF0000) | (b & ~0xFF0000);
                b = ((words.second >> 8) & 0xFF00) | (b & ~0xFF00);
                b = (words.second >> 24) | (b & ~0xFF);
                size = b + a;
                arg3 -= size;
                p += size;
            }
            if (arg1[3] != 0) {
                if (fn_800998A0(arg0 + 0x44, p, arg3) < 0) goto fail;
                u = M2C_FIELD(p, u32 *, 8);
                t = M2C_FIELD(p, u32 *, 4);
                p = (u8 *)((((u >> 24) | ((u >> 8) & 0xFF00)) | ((u << 24) | ((u << 8) & 0xFF0000)))
                    + ((((t >> 24) | ((t >> 8) & 0xFF00)) | ((t << 24) | ((t << 8) & 0xFF0000))) + (u32)p));
            }
            size = (u32)(p - arg2) - 0x10;
            M2C_FIELD(arg2, u32 *, 4) = ((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000));
            size = M2C_FIELD(arg2, u32 *, 4);
            return (((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000)))
                 + (((M2C_FIELD(arg2, u32 *, 8) >> 24) | ((M2C_FIELD(arg2, u32 *, 8) >> 8) & 0xFF00)) | ((M2C_FIELD(arg2, u32 *, 8) << 24) | ((M2C_FIELD(arg2, u32 *, 8) << 8) & 0xFF0000)));
        }
    }
fail:
    fn_8000ED4C((char *)(lbl_803B8C60 + 0x32));
    return -1;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

s32 fn_800A375C(void *arg0, s32 *arg1, s32 arg2) {
s32 fn_8009C12C(void*,void*);
s32 fn_8009A06C(void*,void*);
s32 fn_80099970(void*,void*);
u32 b,a;
u32 p;
a=M2C_FIELD(arg2,u32*,8);
p=arg2+(((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)));
if(!fn_8009C12C((u8*)arg0+0x34,(void*)p)) return 0;
b=M2C_FIELD(p,u32*,8); a=M2C_FIELD(p,u32*,4);
p=(((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+p);
if(M2C_FIELD(arg1,s32*,8)) {
if(!fn_8009A06C((u8*)arg0+0x4c,(void*)p)) return 0;
b=M2C_FIELD(p,u32*,8); a=M2C_FIELD(p,u32*,4);
p=(((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+p);
}
if(M2C_FIELD(arg1,s32*,12) && !fn_80099970((u8*)arg0+0x44,(void*)p)) return 0;
return 1;
}

void fn_800A3894(s32 arg0) {
    M2C_UNK fn_80099200(s32);
    fn_80099200(arg0 + 0x44);
}

void fn_800A389C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8009920C(s32, s32);
    fn_8009920C(arg0 + 0x44, arg1);
}

void fn_800A38A4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800994A0(void *, s32, s32, s32);
    fn_800994A0((char *) arg0 + 0x44, arg1, arg2, 1);
}

void fn_800A38B0(s32 arg0) {
    M2C_UNK fn_80099690(s32);
    fn_80099690(arg0 + 0x44);
}

M2C_UNK fn_800A38B8(void *arg0,s32 arg1) {
M2C_UNK fn_800177E8(void *,s32);
void *fn_8000D760(s32);
void *fn_8009A154(void *,void *);
void *fn_8009D2B8(void *);
void fn_8009D47C(s32,s32,s32,s32,s32);
void fn_800A3B0C(void *);
void fn_800A3FE8(void *);

extern u8 lbl_803EBBBC[];
extern s32 lbl_8056FE38;
void *p;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803EBFC8;
fn_800A3B0C(arg0);
M2C_FIELD(arg0,s32 *,0x40)=0;
M2C_FIELD(arg0,s32 *,0x44)=0;
p=fn_8001787C(0x3C);
if(p) p=fn_8009A154(p,arg0);
M2C_FIELD(arg0,void **,0x48)=p;
p=fn_8000D760(0x10);
if(p) p=fn_8009D2B8(p);
M2C_FIELD(arg0,void **,0x34)=p;
p=fn_8000D760(4);
if(p) M2C_FIELD(p,void **,0)=lbl_803EBBBC;
fn_8009D47C(M2C_FIELD(arg0,s32 *,0x34),(s32)p,0x100,0x7FFE,0);
M2C_FIELD(arg0,s32 *,0x58)=0;
if(!lbl_8056FE38) lbl_8056FE38=(s32)arg0;
fn_800A3FE8(arg0);
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
return (M2C_UNK)arg0;
}

#pragma cplusplus on
extern "C" void *fn_800A399C(void *arg0, s32 arg1) {

    extern s32 lbl_8056FE38;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EBFC8;
        fn_800A3A90(arg0);
        if (M2C_FIELD(arg0, VTask **, 0x48) != NULL) {
            M2C_FIELD(arg0, VTask **, 0x48)->v11();
            M2C_FIELD(arg0, void **, 0x48) = NULL;
        }
        if (M2C_FIELD(arg0, void **, 0x34) != NULL) {
            fn_8009D308(M2C_FIELD(arg0, void **, 0x34), 1);
            M2C_FIELD(arg0, void **, 0x34) = NULL;
        }
        if (M2C_FIELD(arg0, void **, 0x58) != NULL) {
            delete (DelObj0 *)M2C_FIELD(arg0, void **, 0x58);
            M2C_FIELD(arg0, void **, 0x58) = NULL;
        }
        fn_800A3FE8(arg0);
        if ((u32)lbl_8056FE38 == (u32)arg0) {
            lbl_8056FE38 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8009A20C(s32);
extern "C" void fn_800A3A90(void *arg0) {
    DelObj10 *node;
    DelObj10 *next;

    node = M2C_FIELD(arg0, DelObj10 **, 0x38);
    while (node != NULL) {
        next = M2C_FIELD(node, DelObj10 **, 0x44);
        if (node != NULL) {
            delete node;
        }
        node = next;
    }
    M2C_FIELD(arg0, void **, 0x38) = NULL;
    fn_8009A20C(M2C_FIELD(arg0, s32 *, 0x48));
}
#pragma cplusplus reset

void fn_800A3B0C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
}

#pragma dont_inline on
s32 fn_800A3B20(void *arg0) {
    s32 fn_8009A2A0(s32);
    s32 fn_800A6B18(void);
    s32 temp_r31;

    temp_r31 = fn_8009A2A0(M2C_FIELD(arg0, s32 *, 0x48));
    fn_800A389C(fn_800A6B18(), temp_r31);
    return temp_r31;
}
#pragma dont_inline off
void fn_800A3B60(void *arg0) {
    M2C_UNK fn_8009A498(s32);
    fn_8009A498(M2C_FIELD(arg0, s32 *, 0x48));
}

#pragma use_lmw_stmw on
s32 fn_800A3B68(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4) {
void *fn_800A3CB4(void *, u32);
void *fn_8000D760(s32);
void *fn_800A5B40(void *, s32, s32, void *);
s32 fn_800A3C44(void *, void *);
M2C_UNK fn_8000ED4C(char *, ...);
extern const char lbl_803B8C60[];
void *context;
void *obj;
if (arg2 == 0) { fn_8000ED4C((char *)lbl_803B8C60 + 0x42); return 0; }
context = fn_800A3CB4(arg0, arg4);
obj = fn_8000D760(0x48);
if (obj != NULL) obj = fn_800A5B40(obj, arg1, arg2, context);
if (obj == NULL) { fn_8000ED4C((char *)lbl_803B8C60 + 0x5D); return 0; }
if (arg3) M2C_FIELD(obj,u32 *,4) |= 0x4000;
else M2C_FIELD(obj,u32 *,4) &= ~0x4000;
return fn_800A3C44(arg0,obj);
}
#pragma use_lmw_stmw reset

s32 fn_800A3C44(void *arg0, void *arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803B8C60[];
    void *cur;
    void *next;

    if (arg1 == NULL) {
        fn_8000ED4C((char *) (lbl_803B8C60 + 0x6F));
        return 0;
    }
    cur = M2C_FIELD(arg0, void **, 0x38);
    if (cur == NULL) {
        M2C_FIELD(arg0, void **, 0x38) = arg1;
    } else {
        while ((next = M2C_FIELD(cur, void **, 0x44)) != NULL) {
            cur = next;
        }
        M2C_FIELD(cur, void **, 0x44) = arg1;
    }
    return M2C_FIELD(arg1, s32 *, 0x14);
}

void *fn_800A3CB4(void *arg0, u32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x38);
    while (p != NULL) {
        if (arg1 == M2C_FIELD(p, u32 *, 0x14)) {
            return p;
        }
        p = M2C_FIELD(p, void **, 0x44);
    }
    return NULL;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" M2C_UNK fn_800A3CDC(void *arg0, s32 arg1) {
    void fn_800A3DA0(void *, void *);
    DelObj10 *prev;
    DelObj10 *node;

    prev = 0;
    node = M2C_FIELD(arg0, DelObj10 **, 0x38);
    while (node != NULL) {
        if (arg1 == M2C_FIELD(node, u32 *, 0x14)) {
            if (prev == 0) {
                M2C_FIELD(arg0, DelObj10 **, 0x38) = M2C_FIELD(node, DelObj10 **, 0x44);
                delete node;
            } else {
                M2C_FIELD(prev, DelObj10 **, 0x44) = M2C_FIELD(node, DelObj10 **, 0x44);
                delete node;
            }
            fn_800A3DA0(arg0, node);
            break;
        }
        prev = node;
        node = M2C_FIELD(node, DelObj10 **, 0x44);
    }
}

#pragma cplusplus on
extern "C" void fn_800A3DA0(void *arg0, void *arg1) {
    void fn_800A3DA0(void *, void *);
    DelObj10 *prev;
    DelObj10 *node;

    prev = 0;
    node = M2C_FIELD(arg0, DelObj10 **, 0x38);
    while (node != NULL) {
        if (M2C_FIELD(node, u32 *, 0x40) == (u32) arg1) {
            if (prev == 0) {
                M2C_FIELD(arg0, DelObj10 **, 0x38) = M2C_FIELD(node, DelObj10 **, 0x44);
                delete node;
            } else {
                M2C_FIELD(prev, DelObj10 **, 0x44) = M2C_FIELD(node, DelObj10 **, 0x44);
                delete node;
            }
            fn_800A3DA0(arg0, node);
            fn_800A3DA0(arg0, arg1);
            return;
        }
        prev = node;
        node = M2C_FIELD(node, DelObj10 **, 0x44);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma pop

void fn_800A3E7C(void *arg0) {
    M2C_UNK fn_800A3CDC(void *, s32);
    s32 fn_800A3F18(void *, void *);
    void fn_800A60B4(void *);
    void *var_r31;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        var_r31 = M2C_FIELD(arg0, void **, 0x38);
        if (var_r31 != NULL) {
            while (var_r31 != NULL) {
                fn_800A60B4(var_r31);
                var_r31 = M2C_FIELD(var_r31, void **, 0x44);
            }
            var_r31 = M2C_FIELD(arg0, void **, 0x38);
            while (var_r31 != NULL) {
                if (fn_800A3F18(arg0, var_r31) != 0) {
                    fn_800A3CDC(arg0, M2C_FIELD(var_r31, s32 *, 0x14));
                    var_r31 = M2C_FIELD(arg0, void **, 0x38);
                } else {
                    var_r31 = M2C_FIELD(var_r31, void **, 0x44);
                }
            }
        }
    }
}

s32 fn_800A3F18(void *arg0, void *arg1) {
    s32 fn_800A3F6C(void *, void *);
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg1, s32 *, 4);
    if ((temp_r5 & 0x08000000) && (temp_r5 & 0x4000) && M2C_FIELD(arg1, s32 *, 0x1C) <= 0 && fn_800A3F6C(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on
s32 fn_800A3F6C(void *arg0, void *arg1) {
    s32 fn_800A3F18(void *, void *);
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x38);
    while (var_r31 != NULL) {
        if (M2C_FIELD(var_r31, void **, 0x40) == arg1 && fn_800A3F18(arg0, var_r31) == 0) {
            return 0;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0x44);
    }
    return 1;
}
#pragma dont_inline off

#pragma use_lmw_stmw on
void fn_800A3FE8(void *arg0) {
    s32 fn_800A6B18(void);
    s32 fn_800A31C0(s32, s32);
    void fn_800A3304(s32, s32, s32, void *);
    struct {
        s32 unk0;
        void *unk4;
        s32 pad8[2];
        s32 unk10;
        s32 pad14[3];
    } entry;
    s32 count;
    s32 i;
    s32 obj;

    obj = fn_800A6B18();
    if (obj != 0) {
        count = fn_800A31C0(obj, 4);
        i = 0;
        if (count > 0) {
            while (i < count) {
                entry.unk4 = NULL;
                entry.unk0 = 0;
                entry.unk10 = 0;
                fn_800A3304(obj, 4, i, &entry);
                fn_800A3FE8_release(&entry.unk4);
                i++;
            }
        }
    }
}
#pragma use_lmw_stmw reset

void fn_800A4098(void *arg0, s32 arg1) {
    void fn_8009D47C(s32, s32, s32, s32, s32);

    fn_8009D47C(M2C_FIELD(arg0, s32 *, 0x34), arg1, 0x7FFF, 0x7FFF, 1);
}

void fn_800A40AC(void *arg0) {
    M2C_UNK fn_8009D3C4(s32);
    fn_8009D3C4(M2C_FIELD(arg0, s32 *, 0x34));
}

void fn_800A40B4(void *arg0, s32 arg1) {
    void fn_8021AAB4(const char *, ...);
    extern const char lbl_803B8C60[];
    void (*callback)(s32) = M2C_FIELD(arg0, void (**)(s32), 0x40);

    if (callback == NULL) {
        fn_8021AAB4(lbl_803B8C60 + 0x86);
        return;
    }
    callback(arg1);
}

u32 fn_800A40E0(void *arg0) {
    void *head;
    u32 id;
    void *node;

    id = M2C_FIELD(arg0, u32 *, 0x3C);
    head = M2C_FIELD(arg0, void **, 0x38);

retry:
    for (node = head; node != NULL; node = M2C_FIELD(node, void **, 0x44)) {
        if (id == M2C_FIELD(node, u32 *, 0x14)) {
            if (id == 0xFFFFFFFF) {
                id = 1;
            } else {
                id++;
            }
            goto retry;
        }
    }
    if (id == 0xFFFFFFFF) {
        M2C_FIELD(arg0, u32 *, 0x3C) = 1;
    } else {
        M2C_FIELD(arg0, u32 *, 0x3C) = id + 1;
    }
    return id;
}

#pragma push
#pragma auto_inline off
void *fn_800A414C(void *arg0, s32 arg1) {
    void *fn_800A4198(void *, s32);
    void *temp_r3;
    u32 x;

    temp_r3 = fn_800A4198(arg0, arg1);
    if (temp_r3 != NULL) {
        x = M2C_FIELD(temp_r3, u32 *, 8);
        return (u8 *) temp_r3 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    }
    return NULL;
}

void *fn_800A4198(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 *fn_8009A3D0(s32, s32);
    extern const char lbl_803B8C60[];
    s32 *temp_r3;

    temp_r3 = fn_8009A3D0(M2C_FIELD(arg0, s32 *, 0x48), arg1);
    if (temp_r3 == NULL || *temp_r3 != 0x4D534352) {
        fn_8000ED4C((char *) (lbl_803B8C60 + 0x89));
        return NULL;
    }
    return temp_r3;
}

void fn_800A41EC(void *arg0) {
    M2C_UNK fn_8009A400(s32);
    fn_8009A400(M2C_FIELD(arg0, s32 *, 0x48));
}

void fn_800A41F4(void *arg0) {
    M2C_UNK fn_8009A5AC();
    fn_8009A5AC(M2C_FIELD(arg0, s32 *, 0x48));
}

#pragma cplusplus on
extern "C" void *fn_800A4684(void *);
extern "C" s32 fn_800A41FC(void *arg0, void *arg1, u32 arg2) {
M2C_FIELD(arg0,u32*,4)&=0xBFFFFFFF;
if(arg2>=16){
M2C_FIELD(arg1,u32*,0)=0x53535645;
M2C_FIELD(arg1,u32*,8)=0x10000000;
M2C_FIELD(arg1,u16*,14)=0;
M2C_FIELD(arg1,u16*,12)=0;
M2C_FIELD(arg0,void**,0x4C)=(u8*)arg1+16;
M2C_FIELD(arg0,void**,0x5C)=arg1;
M2C_FIELD(arg0,u32*,0x50)=arg2-16;
M2C_FIELD(arg0,u32*,0x54)=0;
M2C_FIELD(arg0,void**,0x58)=fn_800A4684(arg0);
if(!(M2C_FIELD(arg0,u32*,4)&0x40000000)) return 1;
}
fn_800179FC((s32)arg0,(void*)(lbl_803B8C60+0x9D));
if(M2C_FIELD(arg0,void**,0x58)){
delete (DelObj0*)M2C_FIELD(arg0,void**,0x58);
M2C_FIELD(arg0,void**,0x58)=0;
}
return 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_803AE0A4(void *,void *,s32,s32);
extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);
extern "C" s32 fn_800A42D4(void *arg0) {
s32 buffer[0x44];
u32 a,b,x;
void *header;
if(!M2C_FIELD(arg0,void **,0x58)) return -1;
fn_803AE0A4(buffer,M2C_FIELD(arg0,void **,0x58),0,0x40000);
if(M2C_FIELD(arg0,void **,0x58)) {
delete (DelObj0 *)M2C_FIELD(arg0,void **,0x58);
M2C_FIELD(arg0,void **,0x58)=0;
}
if(M2C_FIELD(arg0,s32 *,0x50)<buffer[1]) {
fn_800179FC((s32)arg0,(void *)(lbl_803B8C60+0x9D),buffer[1]);
fn_8000D82C(buffer[0]); return -1;
}
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x4C),buffer[0],buffer[1]);
header=M2C_FIELD(arg0,void **,0x5C);
M2C_FIELD(arg0,s32 *,0x4C)+=buffer[1];
x=M2C_FIELD(arg0,u32 *,0x4C)-((u32)header+16);
M2C_FIELD(header,u32 *,4)=(((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
header=M2C_FIELD(arg0,void **,0x5C);
b=M2C_FIELD(header,u32 *,8);
a=M2C_FIELD(header,u32 *,4);
fn_8000D82C(buffer[0]);
return (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))+(((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_800A440C(void *arg0, void *arg1) {
    M2C_UNK fn_803AD26C(M2C_UNK *);
    void fn_803AD31C(void *, void *);
    s32 fn_803AD36C(void *);
    u64 fn_803AD394(void *);
    u64 fn_803AD5E0(void *, s32);
    u64 fn_803AD6E0(void *, s32, s32);
    u64 fn_803AD7F8(void *);
    u64 fn_803AD888(void *, s32);
    void *fn_8000D760(s32);
    s32 fn_8009A5FC(s32, s32, s32);
    void *fn_800A5C9C(void *, void *);
    M2C_UNK fn_800179FC(s32, void *, ...);
    void *fn_800A8C9C(u32 *, u32);
    extern const char lbl_803B8C60[];
    ScriptValue str;
    ScriptValue it;
    ScriptValue element;
    ScriptValue first;
    ScriptValue fetched;
    ScriptValue value;
    ScriptValue shifted;
    ScriptValue value2;
    ScriptValue next;
    ScriptValue first2;
    ScriptValue tmp;
    ScriptValue next2;
    void *obj;
    u32 raw;
    u32 size;
    void *p;

    if (M2C_FIELD(arg1, u32 *, 0) != 0x53535645) {
        return 0;
    }
    p = M2C_FIELD(arg0, void **, 0x38);
    size = M2C_FIELD(arg1, u32 *, 8);
    M2C_FIELD(arg0, void **, 0x4C) = (u8 *) arg1 + (((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000)));
    while (p != NULL) {
        obj = M2C_FIELD(p, void **, 0x44);
        if (p != NULL) {
            if (p != NULL) {
                ((VSlot10Arg *) p)->v00(1);
            }
        }
        p = obj;
    }
    raw = M2C_FIELD(arg1, u32 *, 4);
    obj = ((void *(*)(void *, u32, u32, u32)) fn_800A8C9C)(M2C_FIELD(arg0, void **, 0x4C), 0x4748534C, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)), raw);
    if (obj == NULL) {
        return 0;
    }
    fn_803AD26C((M2C_UNK *) &str);
    fn_803AD31C(&str, obj);
    first.value = fn_803AD6E0(&str, (s32)(lbl_803B8C60 + 0xB3), 0);
    it.words[0] = first.words[0];
    it.words[1] = first.words[1];
    while (fn_803AD36C(&it) != 0xC0) {
        fetched.value = fn_803AD5E0(&it, 0);
        element.words[0] = fetched.words[0];
        element.words[1] = fetched.words[1];
        value.value = fn_803AD394(&element);
        shifted.value = fn_803AD7F8(&element);
        element.words[0] = shifted.words[0];
        element.words[1] = shifted.words[1];
        value2.value = fn_803AD394(&element);
        if (fn_8009A5FC(M2C_FIELD(arg0, s32 *, 0x48), value.words[1], value2.words[1]) == 0) {
            fn_800179FC((s32) arg0, (void *)(lbl_803B8C60 + 0xBD));
            return 0;
        }
        next.value = fn_803AD888(&it, (s32)(lbl_803B8C60 + 0xE8));
        it.words[0] = next.words[0];
        it.words[1] = next.words[1];
    }
    first2.value = fn_803AD6E0(&str, (s32)(lbl_803B8C60 + 0xE8), 0);
    it.words[0] = first2.words[0];
    it.words[1] = first2.words[1];
    while (fn_803AD36C(&it) != 0xC0) {
        obj = fn_8000D760(0x48);
        if (obj != NULL) {
            tmp.words[0] = it.words[0];
            tmp.words[1] = it.words[1];
            obj = fn_800A5C9C(obj, &tmp);
        }
        fn_800A3C44(arg0, obj);
        next2.value = fn_803AD888(&it, (s32)(lbl_803B8C60 + 0xE8));
        it.words[0] = next2.words[0];
        it.words[1] = next2.words[1];
    }
    return 1;
}

#pragma cplusplus off
#pragma global_optimizer off
#pragma dont_inline off
#pragma inline_depth 8
#pragma use_lmw_stmw on
void *fn_800A4684(void *arg0) {
void fn_803AEEB8(void *);
void fn_800A6188(s32, void *);
s32 fn_8009A554(s32);
s32 fn_8009A570(s32,s32);
s32 fn_8009A5AC(s32,s32);
extern u8 lbl_803E7A88[];
void *root, *it, *group;
const char *name;
s32 key, value;
root=fn_8000D760(0x30);
if((s32)root) {fn_803AEEB8(root); M2C_FIELD(root,void **,0)=lbl_803E7A88;}
for(it=M2C_FIELD(arg0,void **,0x38);(s32)it;it=M2C_FIELD(it,void **,0x44)) fn_800A6188((s32)it,root);
key=fn_8009A554(M2C_FIELD(arg0,s32 *,0x48));
if(key) {
name=lbl_803B8C60+0xB3;
while(key) {
group=AppendGroupB5738(root,name);
value=fn_8009A5AC(M2C_FIELD(arg0,s32 *,0x48),key);
AppendIntB5738(group,key);
AppendIntB5738(group,value);
key=fn_8009A570(M2C_FIELD(arg0,s32 *,0x48),key);
}
}
return root;
}
#pragma use_lmw_stmw reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline off

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_800A4858(void *arg0, void *arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    u32 a;
    u32 b;
    u32 size;
    s32 temp_r3;

    b = M2C_FIELD(arg1, u32 *, 8);
    a = M2C_FIELD(arg1, u32 *, 4);
    size = (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
         + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
    if (M2C_FIELD(arg0, u32 *, 0x50) < size) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return 0;
    }
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x4C), (s32) arg1, size);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0x4C) += size;
    M2C_FIELD(arg0, u32 *, 0x50) -= size;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r3 + 1;
    return temp_r3;
}

void *fn_800A490C(void *arg0, s32 arg1) {
    void *fn_800A8D38(u32 *, u32, s32, s32);
    return fn_800A8D38(M2C_FIELD(arg0, u32 **, 0x4C), 0x53464C47, arg1, 0);
}

#pragma use_lmw_stmw on
void *fn_800A4924(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK fn_80215630(void*,void*,void*,s32,s32);
void fn_80098F00(void*);void fn_80098FC8(void*);void fn_80099060(void*);
s32 fn_800A6B18(void);
s32 fn_8000D7B8(s32);
s32 fn_80215470(s32,s32,s32,s32,s32);
s32 fn_800A51CC(Obj638*,s32);
M2C_UNK fn_8000ED4C(char*,...);
void fn_8037D0E8(void *, s32);

s32 count;
void *ref;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,0)=0x45534142;
M2C_FIELD(arg0,s32*,8)=0;M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,void**,16)=lbl_803EBFB0;
fn_80215630((u8*)arg0+0x24,(void*)fn_800735AC,(void*)fn_80007508,20,64);
M2C_FIELD(arg0,s32*,0x20)=0;M2C_FIELD(arg0,s32*,0x524)=0;
fn_80098F00((u8*)arg0+0x628);fn_80098FC8((u8*)arg0+0x630);fn_80099060((u8*)arg0+0x638);
M2C_FIELD(arg0,void**,0x640)=0;
M2C_FIELD(arg0,s32*,0x650)=arg3;M2C_FIELD(arg0,s32*,0x14)=arg1;
M2C_FIELD(arg0,s32*,0x654)=0;M2C_FIELD(arg0,s32*,0x1c)=0;M2C_FIELD(arg0,s32*,0x20)=0;
M2C_FIELD(arg0,s32*,0x524)=0;M2C_FIELD(arg0,s32*,0x63c)=0;M2C_FIELD(arg0,s32*,0x64c)=0;
ref=M2C_FIELD(arg0,void**,0x640);
if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0);
M2C_FIELD(arg0,s32*,0x640)=0;M2C_FIELD(arg0,s32*,0x660)=0;
count=fn_800A31C0(fn_800A6B18(),5);
M2C_FIELD(arg0,s32*,0x658)=fn_80215470(fn_8000D7B8(count*20+16),(s32)fn_800735AC,(s32)fn_80007508,20,count);
M2C_FIELD(arg0,s32*,0x6a4)=0;
if(!arg3) {fn_8000ED4C((char*)lbl_803B8C60+0xf3);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
if(!arg2) {fn_8000ED4C((char*)lbl_803B8C60+0x42);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
if(!fn_800A414C((void*)fn_800A6B60(),arg1)) {fn_8000ED4C((char*)lbl_803B8C60+0x106);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
fn_800A51CC((Obj638*)arg0,arg2);
M2C_FIELD(arg0,u32*,4)|=0x20000000;
return arg0;
}

/* .sdata2 80571C78-80571CC0 */
#pragma explicit_zero_data on
#pragma force_active on
const u32 lbl_80571C78[2] = {
    0, 3
};
const u32 lbl_80571C80[2] = {
    1, 0
};
#pragma force_active reset
const s32 lbl_80571C88[2] = {
    5, 0
};
const s32 lbl_80571C90[2] = {
    6, 0
};
const s32 lbl_80571C98[2] = {
    6, 0
};
const s32 lbl_80571CA0[2] = {
    6, 0
};
const s32 lbl_80571CA8[2] = {
    5, 0
};
const s32 lbl_80571CB0[2] = {
    5, 0
};
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma dont_inline off
void *fn_800A4B0C(void *arg0, void *arg1, void *arg2) {
M2C_UNK fn_80215630(void*,void*,void*,s32,s32);
void fn_80098F00(void*); void fn_80098FC8(void*); void fn_80099060(void*);
M2C_UNK fn_80098F10(void*,void*,s32); M2C_UNK fn_80098FDC(void*,void*,s32); M2C_UNK fn_8009906C(void*,s32);
u64 fn_803ADAB8(void*,const char*); u64 fn_803AD6E0(void*,s32,s32); u64 fn_803AD5E0(void*,s32); u64 fn_803AD394(void*); u64 fn_803AD7F8(void*); s32 fn_803AD36C(void*);
void fn_8009B50C(void*,void*); M2C_UNK fn_8009AE54(void*,Elem14*);
s32 fn_8009D7F0(s32,void*,void*);
s32 fn_800A6B18(void); s32 fn_800A31C0(s32,s32); s32 fn_8000D7B8(s32); s32 fn_80215470(s32,s32,s32,s32,s32);
M2C_UNK fn_800A9274(void*,s32*,s32,s32); M2C_UNK fn_8009BBE4(void*); void fn_800A9750(void*);
s32 fn_8009C12C(void*,void*); void fn_8009B748(void*,s32,s32,s32);
 extern char lbl_803EBF7C[];
Elem14 entry, element;
s32 collection[4];
ScriptValue value,list,it,list2,it2,extra;
s32 range[2];
ScriptValue t88,t80,t78,t70,t68,t60,t58,t50,t48,t40,t38,t30,t28,t20,t18,t10,t8;
s32 count,offset,i,firstCount,index,nextIndex; void *cleanup;
M2C_FIELD(arg0,s32*,4)=0; M2C_FIELD(arg0,s32*,0)=0x45534142;
M2C_FIELD(arg0,s32*,8)=0;M2C_FIELD(arg0,s32*,12)=0;M2C_FIELD(arg0,void**,16)=lbl_803EBFB0;
fn_80215630((u8*)arg0+0x24,(void*)fn_800735AC,(void*)fn_80007508,20,64);
M2C_FIELD(arg0,s32*,0x20)=0;M2C_FIELD(arg0,s32*,0x524)=0;
fn_80098F00((u8*)arg0+0x628);fn_80098FC8((u8*)arg0+0x630);fn_80099060((u8*)arg0+0x638);
M2C_FIELD(arg0,s32*,0x640)=0;M2C_FIELD(arg0,s32*,0x63c)=0;M2C_FIELD(arg0,s32*,0x64c)=0;M2C_FIELD(arg0,void**,0x650)=arg2;
t88.value=fn_803ADAB8(arg1,lbl_803B8C60+0x11e);M2C_FIELD(arg0,u32*,0x14)=t88.words[1];
t80.value=fn_803ADAB8(arg1,lbl_803B8C60+0x127);M2C_FIELD(arg0,u32*,0x18)=t80.words[1];
t78.value=fn_803ADAB8(arg1,lbl_803B8C60+0x130);M2C_FIELD(arg0,u32*,0x660)=t78.words[1];
fn_8009906C((u8*)arg0+0x638,M2C_FIELD(arg0,s32*,0x14));
fn_80098F10((u8*)arg0+0x628,arg0,M2C_FIELD(arg0,s32*,0x18));
fn_80098FDC((u8*)arg0+0x630,arg0,M2C_FIELD(arg0,s32*,0x18));
t70.value=fn_803ADAB8(arg1,lbl_803B8C60+0x137);M2C_FIELD(arg0,u32*,0x628)=t70.words[1];
M2C_FIELD(arg0,s32*,0x654)=0;M2C_FIELD(arg0,s32*,0x1c)=0;M2C_FIELD(arg0,s32*,0x6a4)=0;
t68.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x13e),0);value.words[0]=t68.words[0];value.words[1]=t68.words[1];
t60.words[0]=value.words[0];t60.words[1]=value.words[1];fn_8009B50C((u8*)arg0+0x63c,&t60);
M2C_FIELD(arg0,s32*,0x20)=0;M2C_FIELD(arg0,s32*,0x524)=0;
t58.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x145),0);list.words[0]=t58.words[0];list.words[1]=t58.words[1];
if(fn_803AD36C(&list)!=0xc0){
t50.value=fn_803AD5E0(&list,0);it.words[0]=t50.words[0];it.words[1]=t50.words[1];
while(fn_803AD36C(&it)!=0xc0){
M2C_FIELD(&entry,s32*,4)=0;M2C_FIELD(&entry,s32*,0)=0;M2C_FIELD(&entry,s32*,16)=0;
t48.words[0]=it.words[0];t48.words[1]=it.words[1];fn_8009B50C(&entry,&t48);
index=M2C_FIELD(arg0,s32*,0x20)++;fn_8009AE54((u8*)arg0+index*20+0x24,&entry);
if(M2C_FIELD(arg0,s32*,0x20)>=64){fn_8000ED4C(lbl_803EC038);M2C_FIELD(arg0,s32*,0x20)=0;}
t40.value=fn_803AD7F8(&it);it.words[0]=t40.words[0];it.words[1]=t40.words[1];
ReleaseEntryA5C9C((void**)(entry.pad+4));
}}
t38.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x14e),0);list2.words[0]=t38.words[0];list2.words[1]=t38.words[1];
if(fn_803AD36C(&list2)!=0xc0){
t30.value=fn_803AD5E0(&list2,0);it2.words[0]=t30.words[0];it2.words[1]=t30.words[1];
while(fn_803AD36C(&it2)!=0xc0){
t28.value=fn_803AD394(&it2);index=M2C_FIELD(arg0,s32*,0x524);nextIndex=index+1;M2C_FIELD((u8*)arg0+index*4,u32*,0x528)=t28.words[1];M2C_FIELD(arg0,s32*,0x524)=nextIndex;
if(nextIndex>=64){fn_8000ED4C(lbl_803EBF7C);M2C_FIELD(arg0,s32*,0x524)=0;}
t20.value=fn_803AD7F8(&it2);it2.words[0]=t20.words[0];it2.words[1]=t20.words[1];
}}
t18.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x158),0);extra.words[0]=t18.words[0];extra.words[1]=t18.words[1];
if(fn_803AD36C(&extra)!=0xc0){t10.words[0]=extra.words[0];t10.words[1]=extra.words[1];M2C_FIELD(arg0,s32*,0x1c)=fn_8009D7F0(M2C_FIELD(fn_800A6B60(),s32*,0x34),&t10,arg0);}
firstCount=fn_800A31C0(fn_800A6B18(),5);
M2C_FIELD(arg0,s32*,0x658)=fn_80215470(fn_8000D7B8(firstCount*20+16),(s32)fn_800735AC,(s32)fn_80007508,20,firstCount);
count=fn_800A31C0(fn_800A6B18(),5);range[0]=(*(s32 *)lbl_80571C88);range[1]=count;
collection[0]=0;collection[2]=0;collection[1]=0;collection[3]=0;
fn_800A9274(collection,range,1,0);fn_8009BBE4(collection);
t8.value=fn_803ADAB8(arg1,lbl_803B8C60+0x160);
fn_8009C12C(collection,fn_800A490C((void*)fn_800A6B60(),t8.words[1]));
i=0;if(count>0){offset=0;for(;i<count;offset+=20,i++){
fn_8009B748(&element,(s32)collection,5,i);fn_8009AE54(M2C_FIELD(arg0,u8**,0x658)+offset,&element);
ReleaseEntryA5C9C((void**)(element.pad+4));
}}
cleanup=collection;fn_800A9750(cleanup);fn_8009BBE4(cleanup);if(cleanup)fn_800A9750(cleanup);
M2C_FIELD(arg0,u32*,4)|=0x20000000;return arg0;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" M2C_UNK fn_80007508();
extern "C" M2C_UNK fn_802157A0(s32, void *);
extern "C" void fn_8037D0E8(void *,s32);
#pragma push
#pragma opt_strength_reduction off
#pragma global_optimizer off
extern "C" void *fn_800A5030(void *arg0,s32 arg1) {
extern u8 lbl_803DF4E0[];
s32 offset,i;
DelObj10 *p;
DelObj0 *q;
u8 *member;
void *ref;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10**,0x654);
M2C_FIELD(arg0,void**,0x10)=lbl_803EBFB0;
if(p) {delete p; M2C_FIELD(arg0,void**,0x654)=0;}
q=M2C_FIELD(arg0,DelObj0**,0x1c);
if(q && !(M2C_FIELD(q,u16*,0x2bc)&1)) delete q;
for(i=0,offset=0;i<M2C_FIELD(arg0,s32*,0x6a4);offset+=8,i++) {
q=M2C_FIELD((u8*)arg0+offset,DelObj0**,0x668);
if(q) {delete q; M2C_FIELD((u8*)arg0+offset,void**,0x668)=0;}
}
if(M2C_FIELD(arg0,s32*,0x658)) {
fn_802157A0(M2C_FIELD(arg0,s32*,0x658),(void*)fn_80007508);
M2C_FIELD(arg0,s32*,0x658)=0;
}
member=(u8*)arg0+0x63c;
if(member && member+4) {
ref=M2C_FIELD(member,void**,4);
if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0);
}
member=(u8*)arg0+0x20;
if(member) fn_80215728(member+4,(void*)fn_80007508,0x14,0x40);
if(arg0) { M2C_FIELD(arg0,void**,0x10)=lbl_803DF4E0; M2C_FIELD(arg0,u32*,0)=0x44414544; }
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma pop
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 fn_800A51CC(Obj638 *arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_80098F10(void *, void *, s32);
    M2C_UNK fn_80098FDC(void *, void *, s32);
    M2C_UNK fn_8009906C(void *, s32);
    s32 fn_800990F8(void *, s32);
    extern const char lbl_803B8C60[];

    fn_8009906C(arg0->unk638, arg0->unk14);
    arg0->unk18 = fn_800990F8(arg0->unk638, arg1);
    if (arg0->unk18 < 0) {
        fn_8000ED4C((char *) (lbl_803B8C60 + 0x167), arg1);
        arg0->unk4 |= 0x40000000;
        return 0;
    }
    fn_80098F10(arg0->unk628, arg0, arg0->unk18);
    fn_80098FDC(arg0->unk630, arg0, arg0->unk18);
    return 1;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" M2C_UNK fn_8009AE54(void *, Elem14 *);
extern "C" M2C_UNK fn_8009AFF8(void *, void *);
extern "C" M2C_UNK fn_803AC664(void *, ...);
extern "C" void fn_800A5720(void *, s32);
#pragma dont_inline on
#pragma opt_strength_reduction off
extern "C" void fn_800A5274(void *arg0, s32 arg1) {
extern char lbl_803EB334[];
extern void *lbl_8056FC10;
void *str;
void *tmp;
void *child;
void *text;
loop:
child=M2C_FIELD(arg0,void**,0x654);
if(child) {
if(!(M2C_FIELD(child,u32*,4)&0x08000000)) fn_800A5274(child,arg1+1);
child=M2C_FIELD(arg0,void**,0x654);
if(M2C_FIELD(child,u32*,4)&0x08000000) {
s32 n=M2C_FIELD(arg0,s32*,0x20)++;
fn_8009AE54((u8*)arg0+n*0x14+0x24,(Elem14*)((u8*)child+0x63C));
if(M2C_FIELD(arg0,s32*,0x20)>=64) {
fn_8000ED4C(lbl_803EC038);
M2C_FIELD(arg0,s32*,0x20)=0;
}
str=0;
fn_8009AFF8(&tmp,(u8*)M2C_FIELD(arg0,void**,0x654)+0x63C);
fn_803AC664(&str,(u8*)lbl_803B8C60+0x184,tmp?(u8*)tmp+12:lbl_8056FC10);
child=tmp;
if(child && --M2C_FIELD(child,s32*,8)==0) fn_8037D0E8(child,0);
text=str?(u8*)str+12:lbl_8056FC10;
fn_800A40B4((void*)fn_800A6B60(),(s32)text);
if(M2C_FIELD(arg0,DelObj10**,0x654)) {
delete M2C_FIELD(arg0,DelObj10**,0x654);
M2C_FIELD(arg0,void**,0x654)=0;
}
child=str;
if(child && --M2C_FIELD(child,s32*,8)==0) fn_8037D0E8(child,0);
}
}
if(!M2C_FIELD(arg0,void**,0x654)) {
fn_800A5720(arg0,arg1);
if(M2C_FIELD(arg0,void**,0x654)) goto loop;
}
if(M2C_FIELD(arg0,u32*,4)&0x08000000) {
s32 n=M2C_FIELD(arg0,s32*,0x20);
if(n==0) {
fn_8000ED4C(lbl_803EB334);
M2C_FIELD(arg0,s32*,0x20)=63;
} else M2C_FIELD(arg0,s32*,0x20)=n-1;
fn_8009AE54((u8*)arg0+0x63C,(Elem14*)((u8*)arg0+M2C_FIELD(arg0,s32*,0x20)*0x14+0x24));
}
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma opt_strength_reduction reset

void fn_800A5464(void *arg0,void *arg1,u32 arg2,s32 arg3) {
s32 fn_800A6B18(void);
void fn_800A55D0(void *,void *,s32);
M2C_UNK fn_8009AE54(void *,Elem14 *);
M2C_UNK fn_8000ED4C(char *,...);
if(arg2<=4U) goto normal;
switch((s32)arg2) {
normal:
fn_800A3228(arg0,fn_800A6B18(),arg2,arg3); return;
case 5:
if(arg3<0 || arg3>=fn_800A31C0(fn_800A6B18(),5)) {
fn_8000ED4C((char *)lbl_803B8C60+0x18B,arg3);
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,s32 *,16)=0; return;
}
{
Elem14 *p=(Elem14 *)(M2C_FIELD(arg1,u8 **,0x658)+arg3*20);
M2C_FIELD(arg0,s32 *,4)=0;
fn_8009AE54(arg0,p);
} return;
case 6:
if(arg3<0 || arg3>=fn_800A31C0(fn_800A6B18(),6)) {
fn_8000ED4C((char *)lbl_803B8C60+0x1A0,arg3);
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,s32 *,16)=0; return;
}
fn_800A55D0(arg0,M2C_FIELD(arg1,void **,0x650),arg3); return;
default:
fn_8000ED4C((char *)lbl_803B8C60+0x19);
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,s32 *,16)=0; return;
}
}

void fn_800A55D0(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_8009AE54(void *, Elem14 *);
    Elem14 *p = M2C_FIELD(arg1, Elem14 **, 0x3C) + arg2;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    fn_8009AE54(arg0, p);
}

void fn_800A55E8(void *arg0,u32 arg1,s32 arg2,Elem14 *arg3) {
s32 fn_800A6B18(void);
M2C_UNK fn_8000ED4C(char *,...);
M2C_UNK fn_8009AE54(void *,Elem14 *);
if(arg1 <= 4U) goto normal;
switch((s32)arg1) {
normal:
fn_800A3304(fn_800A6B18(),arg1,arg2,arg3); return;
case 5:
if(arg2<0 || arg2>=fn_800A31C0(fn_800A6B18(),5)) {
fn_8000ED4C((char *)lbl_803B8C60+0x18b,arg2); return;
}
fn_8009AE54(M2C_FIELD(arg0,u8 **,0x658)+arg2*0x14,arg3);
return;
case 6:
if(arg2<0 || arg2>=fn_800A31C0(fn_800A6B18(),6)) {
fn_8000ED4C((char *)lbl_803B8C60+0x1a0,arg2); return;
}
fn_8009AE54(M2C_FIELD(M2C_FIELD(arg0,void **,0x650),u8 **,0x3c)+arg2*0x14,arg3);
return;
default: fn_8000ED4C((char *)lbl_803B8C60+0x19); return;
}
}

#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
void fn_800A5720(void *arg0, s32 arg1) {
M2C_UNK fn_8009AE54(void *, Elem14 *);
#pragma cplusplus on
    u16 code;
    s32 stop, value;
    ScriptCommand5720 *p;
    u32 flags=M2C_FIELD(arg0,u32*,4);
    if(!(flags & 0x20000000) || (flags & 0x08000000)) return;
    M2C_FIELD(arg0,s32*,0x65C)=arg1;
again:
        if(!M2C_FIELD(arg0,void**,0x1C)) {
            code=fn_80098F94((u8*)arg0+0x628);
            value=0;
            if(code & 0x8000) { value=code & 0xFFF; code &= 0xF000; }
            p=(ScriptCommand5720*)fn_8009D604(M2C_FIELD(fn_800A6B60(),s32*,0x34),code,arg0,1);
            M2C_FIELD(arg0,ScriptCommand5720**,0x1C)=p;
            if(!p) { fn_8000ED4C((char*)lbl_803B8C60+0x1B7,code); goto again; }
            M2C_FIELD(p,s32*,0x298)=value;
            if(M2C_FIELD(M2C_FIELD(arg0,void**,0x650),s32*,0x38)<=0)
                M2C_FIELD(arg0,ScriptCommand5720**,0x1C)->start(arg1,0);
        }
        p=M2C_FIELD(arg0,ScriptCommand5720**,0x1C);
        if(p) {
            if(M2C_FIELD(M2C_FIELD(arg0,void**,0x650),s32*,0x1C)<=0 || (M2C_FIELD(p,u16*,0x2BC)&0x1000))
                (p->*p->state)();
            if(M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u16*,0x2BC)&0x40) M2C_FIELD(arg0,u32*,4)|=0x08000000;
            p=M2C_FIELD(arg0,ScriptCommand5720**,0x1C);
            if(M2C_FIELD(p,u16*,0x2BC)&0x80) {
                if(M2C_FIELD(arg0,s32*,0x654)==0) {
                    if(M2C_FIELD(M2C_FIELD(arg0,void**,0x650),s32*,0x38)<=0) p->record();
                    p=M2C_FIELD(arg0,ScriptCommand5720**,0x1C);
                    if(!(M2C_FIELD(p,u16*,0x2BC)&0x8000)) {
                        fn_8009AE54((u8*)arg0+(M2C_FIELD(arg0,s32*,0x20)++)*0x14+0x24,(Elem14*)((u8*)p+0x29C));
                        if(M2C_FIELD(arg0,s32*,0x20)>=0x40) { fn_8000ED4C(lbl_803EC038); M2C_FIELD(arg0,s32*,0x20)=0; }
                    }
                }
                p=M2C_FIELD(arg0,ScriptCommand5720**,0x1C);
                stop=M2C_FIELD(p,u16*,0x2BC)&0x20;
                p->finish();
                p=M2C_FIELD(arg0,ScriptCommand5720**,0x1C);
                if(!(M2C_FIELD(p,u16*,0x2BC)&1) && p) p->destroy(1);
                M2C_FIELD(arg0,void**,0x1C)=0;
                if(!M2C_FIELD(arg0,s32*,0x654) && !(M2C_FIELD(arg0,u32*,4)&0x08000000) && !stop) goto again;
            }
        }
#pragma cplusplus reset
}
#pragma opt_loop_invariants reset

#pragma global_optimizer reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_800A5950(void *arg0,s32 arg1) {
void *fn_8000D760(s32);
void *fn_800A4924(void *,s32,s32,s32);
M2C_UNK fn_8000ED4C(char *,...);
s32 fn_800A6B18(void);
void *p;
s32 count,i;
struct {s32 unk0; void *unk4; s32 pad8[2]; s32 unk10;} entry;
p=fn_8000D760(0x6A8);
if(p) p=fn_800A4924(p,M2C_FIELD(arg0,s32 *,0x14),arg1,M2C_FIELD(arg0,s32 *,0x650));
if(!p) {fn_8000ED4C((char *)lbl_803B8C60+0x5D); M2C_FIELD(arg0,u32 *,4)|=0x40000000; return NULL;}
if(M2C_FIELD(p,u32 *,4)&0x40000000) {if(p) delete (DelObj10 *)p; return NULL;}
count=fn_800A31C0(fn_800A6B18(),5);
i=0;
if(count>0) {
while(i<count) {
entry.unk4=NULL;
entry.unk0=0;
entry.unk10=0;
fn_800A55E8(p,5,i,(Elem14 *)&entry);
fn_800A3FE8_release(&entry.unk4);
i++;
}}
M2C_FIELD(arg0,void **,0x654)=p;
return p;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *fn_800A5A90(void *arg0, s32 arg1) {
    s32 mgr;
    u8 *temp_r3;

    mgr = fn_800A6B60();
    temp_r3 = fn_800A414C((void *) mgr, M2C_FIELD(arg0, s32 *, 0x14));
    if (temp_r3 == NULL) {
        return NULL;
    }
    if (arg1 < 0 || arg1 >= M2C_FIELD(temp_r3, s32 *, 0x14)) {
        return NULL;
    }
    return (arg1 * 0x10) + (temp_r3 + M2C_FIELD(temp_r3, s32 *, 0x10));
}

void *fn_800A5B0C(void *arg0) {
    s32 mgr;

    mgr = fn_800A6B60();
    return fn_800A414C((void *) mgr, M2C_FIELD(arg0, s32 *, 0x14));
}

#pragma use_lmw_stmw on
void *fn_800A5B40(void *arg0,s32 arg1,s32 arg2,void *arg3) {
#pragma dont_inline on
void *fn_8000D760(s32);
s32 fn_8000D7B8(s32);
s32 fn_80215470(s32,s32,s32,s32,s32);
void *fn_800A4924(void *,s32,s32,s32);
s32 fn_800A6B18(void);
M2C_UNK fn_800735AC();
M2C_UNK fn_80007508();
M2C_UNK fn_8000ED4C(char *,...);

s32 count;
void *p;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,0)=0x45534142;
M2C_FIELD(arg0,s32 *,8)=0;
M2C_FIELD(arg0,s32 *,12)=0;
M2C_FIELD(arg0,void **,16)=lbl_803EBFBC;
M2C_FIELD(arg0,s32 *,0x24)=0;
M2C_FIELD(arg0,s32 *,0x20)=0;
M2C_FIELD(arg0,s32 *,0x30)=0;
M2C_FIELD(arg0,u32 *,0x14)=fn_800A40E0((void *)fn_800A6B60());
M2C_FIELD(arg0,s32 *,0x18)=0;
M2C_FIELD(arg0,s32 *,0x44)=0;
M2C_FIELD(arg0,s32 *,0x1C)=0;
M2C_FIELD(arg0,s32 *,0x34)=0;
M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,void **,0x40)=arg3;
count=fn_800A31C0(fn_800A6B18(),6);
M2C_FIELD(arg0,s32 *,0x3C)=fn_80215470(fn_8000D7B8(count*20+16),(s32)fn_800735AC,(s32)fn_80007508,20,count);
p=fn_8000D760(0x6A8);
if(p) p=fn_800A4924(p,arg1,arg2,(s32)arg0);
M2C_FIELD(arg0,void **,0x18)=p;
if(M2C_FIELD(p,u32 *,4)&0x40000000) {
fn_8000ED4C((char *)lbl_803B8C60+0x1D6);
p=M2C_FIELD(arg0,void **,0x18);
if(p) {
#pragma cplusplus on
delete (DelObj10 *)p;
#pragma cplusplus reset
M2C_FIELD(arg0,void **,0x18)=0;
}
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
return arg0;
}
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
return arg0;
}

#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma dont_inline off
void *fn_800A5C9C(void *arg0,void *arg1){
 u64 fn_803ADAB8(void*,const char*);u64 fn_803AD6E0(void*,s32,s32);u64 fn_803AD888(void*,s32);s32 fn_803AD36C(void*);
 s32 fn_800A6B18(void);s32 fn_800A31C0(s32,s32);s32 fn_8000D7B8(s32);void *fn_8000D760(s32);
 s32 fn_80215470(s32,s32,s32,s32,s32);
 void fn_8009B50C(void*,void*);void *fn_800A4B0C(void*,void*,void*);
 M2C_UNK fn_800A9274(void*,s32*,s32,s32);M2C_UNK fn_8009BBE4(void*);void fn_800A9750(void*);
 s32 fn_8009C12C(void*,void*);void fn_8009B748(void*,s32,s32,s32);M2C_UNK fn_8009AE54(void*,Elem14*);

 Elem14 entry;
 s32 collection[4];
 ScriptValue value,it;
 s32 range[2];
 ScriptValue t50,t48,t40,t38,t30,t28,t20,t18,t10,t8;
 s32 count,i,offset,firstCount; void *cleanup,*previous,*node;
 M2C_FIELD(arg0,u32*,0)=0x45534142;M2C_FIELD(arg0,u32*,4)=0;M2C_FIELD(arg0,u32*,8)=0;M2C_FIELD(arg0,u32*,12)=0;
 M2C_FIELD(arg0,void**,0x10)=lbl_803EBFBC;M2C_FIELD(arg0,u32*,0x24)=0;M2C_FIELD(arg0,u32*,0x20)=0;M2C_FIELD(arg0,u32*,0x30)=0;
 t50.value=fn_803ADAB8(arg1,lbl_803B8C60+0x1f0);M2C_FIELD(arg0,u32*,0x14)=t50.words[1];
 t48.value=fn_803ADAB8(arg1,lbl_803B8C60+0x1fa);M2C_FIELD(arg0,u32*,0x1c)=t48.words[1];
 t40.value=fn_803ADAB8(arg1,lbl_803B8C60+0x205);M2C_FIELD(arg0,u32*,0x38)=t40.words[1];
 t38.value=fn_803ADAB8(arg1,lbl_803B8C60+0x20c);M2C_FIELD(arg0,u32*,4)|=(u16)t38.words[1];
 firstCount=fn_800A31C0(fn_800A6B18(),6);
 M2C_FIELD(arg0,s32*,0x3c)=fn_80215470(fn_8000D7B8(firstCount*20+16),(s32)fn_800735AC,(s32)fn_80007508,20,firstCount);
 M2C_FIELD(arg0,u32*,0x18)=0;M2C_FIELD(arg0,u32*,0x44)=0;M2C_FIELD(arg0,u32*,0x34)=0;M2C_FIELD(arg0,u32*,0x40)=0;
 t30.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x13e),0);value.words[0]=t30.words[0];value.words[1]=t30.words[1];
 t28.words[0]=value.words[0];t28.words[1]=value.words[1];fn_8009B50C((u8*)arg0+0x20,&t28);
 t20.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x213),0);it.words[0]=t20.words[0];it.words[1]=t20.words[1];
 previous=0;
 while(fn_803AD36C(&it)!=0xc0){
 node=fn_8000D760(0x6a8);
 if(node){t18.words[0]=it.words[0];t18.words[1]=it.words[1];node=fn_800A4B0C(node,&t18,arg0);}
 if(previous==0)M2C_FIELD(arg0,void**,0x18)=node;else M2C_FIELD(previous,void**,0x654)=node;
 previous=node;t10.value=fn_803AD888(&it,(s32)(lbl_803B8C60+0x213));it.words[0]=t10.words[0];it.words[1]=t10.words[1];
 }
 count=fn_800A31C0(fn_800A6B18(),6);range[0]=(*(s32 *)lbl_80571C90);range[1]=count;
 collection[0]=0;collection[2]=0;collection[1]=0;collection[3]=0;
 fn_800A9274(collection,range,1,0);fn_8009BBE4(collection);
 t8.value=fn_803ADAB8(arg1,lbl_803B8C60+0x160);
 fn_8009C12C(collection,fn_800A490C((void*)fn_800A6B60(),t8.words[1]));
 i=0;
 if(count>0){
 offset=0;
 for(;i<count;offset+=20,i++){
 fn_8009B748(&entry,(s32)collection,6,i);fn_8009AE54(M2C_FIELD(arg0,u8**,0x3c)+offset,&entry);
 ReleaseEntryA5C9C((void**)(entry.pad+4));
 }
 }
 cleanup=collection; fn_800A9750(cleanup); fn_8009BBE4(cleanup); if(cleanup) fn_800A9750(cleanup);
 M2C_FIELD(arg0,u32*,4)|=0x20000000;return arg0;
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *fn_800A5FB4(void *arg0, s32 arg1) {

    extern u8 lbl_803DF4E0[];
    M2C_UNK fn_802157A0(s32, void *);
    M2C_UNK fn_80007508();
    M2C_UNK fn_8000D810(void *);
    Sub20 *sub;
    void *temp_r0;
    void *ptr;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x18);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EBFBC;
        if (temp_r0 != NULL) {
            if (temp_r0 != NULL) ((VAt10 *) temp_r0)->v01(1);
            M2C_FIELD(arg0, void **, 0x18) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_802157A0(M2C_FIELD(arg0, s32 *, 0x3C), (void *) fn_80007508);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
        sub = (Sub20 *) ((u8 *) arg0 + 0x20);
        if (sub != NULL) {
            if (&sub->unk4 != NULL && (ptr = sub->unk4) != NULL) {
                if (--M2C_FIELD(ptr, s32 *, 8) == 0) {
                    fn_8037D0E8(ptr, 0);
                }
            }
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, u32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void fn_800A60B4(void *arg0) {
    void fn_800A5274(void *, s32);
    M2C_UNK fn_8009AE54(void *, Elem14 *);
    s32 flags;
    void *temp;
    u8 *temp2;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x1000) {
        M2C_FIELD(arg0, s32 *, 0x34) += 1;
        if (!(flags & 0x20000000) || (flags & 0x08000000)) {
            return;
        }
        temp = M2C_FIELD(arg0, void **, 0x18);
        if (temp != NULL && !(M2C_FIELD(temp, s32 *, 4) & 0x08000000)) {
            fn_800A5274(temp, 0);
        }
        temp = M2C_FIELD(arg0, void **, 0x18);
        if (temp == NULL || (M2C_FIELD(temp, s32 *, 4) & 0x08000000)) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
            temp2 = M2C_FIELD(arg0, u8 **, 0x18);
            if (temp2 != NULL) {
                fn_8009AE54((u8 *) arg0 + 0x20, (Elem14 *) (temp2 + 0x63C));
            }
        }
    }
}

void *fn_800A6164(void *arg0) {
    void *next;
    void *node;

    node = M2C_FIELD(arg0, void **, 0x18);
    if (node != NULL) {
        for (; (next = M2C_FIELD(node, void **, 0x654)) != NULL; node = next) {
        }
    }
    return node;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
void fn_800A6188(s32 arg0, void *arg1) {
typedef struct { void *str; s32 value; s32 flags; } Val;
typedef struct { s32 pad; u32 hi:16; u32 lo:16; } Hdr;
void *fn_803AF448(void *);
void fn_803AF53C(void *, s32, void *);
void fn_8009B1B0(void *, void *, const char *);
void fn_800A653C(void *, void *);
s32 fn_800A6B18(void);
s32 fn_800A6B60(void);
s32 strlen(s32);
void *fn_803ACD98(void *, char *, s32, s32);
M2C_UNK fn_800A9274(void *, s32 *, s32, s32);
M2C_UNK fn_8009BBE4(void *);
void fn_800A9750(void *);
void fn_8009B8D8(s32, s32, s32, void *);
s32 fn_8009BDB0(void *, s32, s32);
s32 fn_8009BE50(void *, s32 *, s32, void *, u32);
extern const char lbl_803B8C60[];


u8 *ev;
u8 *cleanup;
s8 *name;
s32 offset;
u8 *p;
s32 i;
u8 *str;
s32 len;
s32 count,n,idx;
s32 collection[4];
Val t1f0,t1fa,t205,t20c,t160;
s32 range[2];
u8 *buf;
void *ref;
ev=(u8*)fn_803AF448(arg1);
M2C_FIELD(ev,s32*,4)=1;
M2C_FIELD(ev,s32*,0x10)=2;
name=(s8*)(lbl_803B8C60+0xE8);
str=M2C_FIELD(ev,u8**,8);
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(u8*)fn_803ACD98((void*)(ev+8),(char*)name,len,0);
M2C_FIELD(ev,u8**,8)=str;
} else M2C_FIELD(ev,u8**,8)=NULL;
t1f0.value=M2C_FIELD(arg0,s32*,0x14); t1f0.str=NULL; t1f0.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x1F0),&t1f0);
if((u32)&t1f0.str != 0) { ref=t1f0.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
t1fa.value=M2C_FIELD(arg0,s32*,0x1C); t1fa.str=NULL; t1fa.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x1FA),&t1fa);
if((u32)&t1fa.str != 0) { ref=t1fa.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
t205.value=M2C_FIELD(arg0,s32*,0x38); t205.str=NULL; t205.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x205),&t205);
if((u32)&t205.str != 0) { ref=t205.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
idx=((Hdr*)arg0)->lo;
t20c.str=NULL; t20c.value=idx; t20c.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x20C),&t20c);
if((u32)&t20c.str != 0) { ref=t20c.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
fn_8009B1B0((void*)(arg0+0x20),ev,lbl_803B8C60+0x13E);
for(p=M2C_FIELD(arg0,u8**,0x18);p;p=M2C_FIELD(p,u8**,0x654)) fn_800A653C(p,ev);
count=fn_800A31C0(fn_800A6B18(),6);
range[0]=(*(s32 *)lbl_80571C98); range[1]=count;
collection[0]=0; collection[2]=0; collection[1]=0; collection[3]=0;
fn_800A9274(collection,range,1,0);
fn_8009BBE4(collection);
i=0; offset=0;
for(;i<count;offset+=20,i++) fn_8009B8D8((s32)collection,6,i,M2C_FIELD(arg0,u8**,0x3C)+offset);
n=fn_8009BDB0((void*)collection,(s32)&lbl_80571CA0,1);
buf=(u8*)__alloca(n);
fn_8009BE50((void*)collection,(s32*)&lbl_80571CA0,1,buf,n);
idx=fn_800A4858((void*)fn_800A6B60(),buf);
t160.value=idx; t160.str=NULL; t160.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x160),&t160);
if((u32)&t160.str != 0) { ref=t160.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
cleanup=(u8*)collection;
fn_800A9750(cleanup); fn_8009BBE4(cleanup); if(cleanup) fn_800A9750(cleanup);
}
#pragma pop

#pragma use_lmw_stmw on
void fn_800A653C(void *arg0, void *arg1) {
typedef struct { void *str; s32 value; s32 flags; } Val;
void *fn_803AF448(void *);
void fn_803AF53C(void *, s32, void *);
void fn_8009B1B0(void *, void *, const char *);
void fn_8009CC28(void *, void *);
s32 fn_800A6B18(void);
s32 fn_800A6B60(void);
s32 strlen(s32);
void *fn_803ACD98(void *, char *, s32, s32);
M2C_UNK fn_800A9274(void *, s32 *, s32, s32);
M2C_UNK fn_8009BBE4(void *);
void fn_800A9750(void *);
void fn_8009B8D8(s32, s32, s32, void *);
s32 fn_8009BDB0(void *, s32, s32);
s32 fn_8009BE50(void *, s32 *, s32, void *, u32);
s32 fn_800A31C0(s32,s32);
s32 fn_800A4858(void*,void*);
void fn_8037D0E8(void*,s32);
extern const char lbl_803B8C60[];


u8 *ev;
u8 *cleanup;
s8 *name;
s32 offset;
u8 *ev2,*ev3,*node,*cursor;
s32 i;
u8 *str;
s32 len;
s32 v,n,m,idx;
s32 collection[4];
Val t14,t18,t660,t628,t160;
s32 range[2];
u8 *buf;
void *ref;
s32 j;
ev=(u8*)fn_803AF448(arg1);
M2C_FIELD(ev,s32*,4)=1;
M2C_FIELD(ev,s32*,0x10)=2;
name=(s8*)(lbl_803B8C60+0x213);
str=M2C_FIELD(ev,u8**,8);
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(u8*)fn_803ACD98((void*)(ev+8),(char*)name,len,0);
M2C_FIELD(ev,u8**,8)=str;
} else M2C_FIELD(ev,u8**,8)=NULL;
t14.value=M2C_FIELD(arg0,s32*,0x14); t14.str=NULL; t14.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x11E),&t14);
if((u32)&t14.str != 0) { ref=t14.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
t18.value=M2C_FIELD(arg0,s32*,0x18); t18.str=NULL; t18.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x127),&t18);
if((u32)&t18.str != 0) { ref=t18.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
t660.value=M2C_FIELD(arg0,s32*,0x660); t660.str=NULL; t660.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x130),&t660);
if((u32)&t660.str != 0) { ref=t660.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
t628.value=M2C_FIELD(arg0,s32*,0x628); t628.str=NULL; t628.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x137),&t628);
if((u32)&t628.str != 0) { ref=t628.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
fn_8009B1B0((void*)((u8*)arg0+0x63C),ev,lbl_803B8C60+0x13E);
if(M2C_FIELD(arg0,s32*,0x524)>0) {
ev2=(u8*)fn_803AF448(ev);
M2C_FIELD(ev2,s32*,4)=1;
M2C_FIELD(ev2,s32*,0x10)=2;
name=(s8*)(lbl_803B8C60+0x14E);
str=M2C_FIELD(ev2,u8**,8);
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(u8*)fn_803ACD98((void*)(ev2+8),(char*)name,len,0);
M2C_FIELD(ev2,u8**,8)=str;
} else M2C_FIELD(ev2,u8**,8)=NULL;
for(i=0,cursor=(u8*)arg0;i<M2C_FIELD(arg0,s32*,0x524);cursor+=4,i++) {
node=(u8*)fn_803AF448(ev2);
v=M2C_FIELD(cursor,s32*,0x528);
M2C_FIELD(node,s32*,4)=0;
M2C_FIELD(node,s32*,0x10)=0;
M2C_FIELD(node,s32*,0xC)=v;
str=M2C_FIELD(node,u8**,8);
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
M2C_FIELD(node,u8**,8)=NULL;
}
}
if(M2C_FIELD(arg0,s32*,0x20)>0) {
ev3=(u8*)fn_803AF448(ev);
M2C_FIELD(ev3,s32*,4)=1;
M2C_FIELD(ev3,s32*,0x10)=2;
name=(s8*)(lbl_803B8C60+0x145);
str=M2C_FIELD(ev3,u8**,8);
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(u8*)fn_803ACD98((void*)(ev3+8),(char*)name,len,0);
M2C_FIELD(ev3,u8**,8)=str;
} else M2C_FIELD(ev3,u8**,8)=NULL;
for(i=0;i<M2C_FIELD(arg0,s32*,0x20);i++) fn_8009B1B0((void*)((u8*)arg0+0x24+i*0x14),ev3,lbl_803B8C60+0x21D);
}
ref=M2C_FIELD(arg0,void**,0x1C);
if(ref) fn_8009CC28(ref,ev);
n=fn_800A31C0(fn_800A6B18(),5);
range[0]=(*(s32 *)lbl_80571CA8); range[1]=n;
collection[0]=0; collection[2]=0; collection[1]=0; collection[3]=0;
fn_800A9274(collection,range,1,0);
fn_8009BBE4(collection);
j=0; offset=0;
for(;j<n;offset+=20,j++) fn_8009B8D8((s32)collection,5,j,M2C_FIELD(arg0,u8**,0x658)+offset);
m=fn_8009BDB0((void*)collection,(s32)&lbl_80571CB0,1);
buf=(u8*)__alloca(m);
fn_8009BE50((void*)collection,(s32*)&lbl_80571CB0,1,buf,m);
idx=fn_800A4858((void*)fn_800A6B60(),buf);
t160.value=idx; t160.str=NULL; t160.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x160),&t160);
if((u32)&t160.str != 0) { ref=t160.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
cleanup=(u8*)collection;
fn_800A9750(cleanup); fn_8009BBE4(cleanup); if(cleanup) fn_800A9750(cleanup);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_800A6AD8(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_800A2FC0(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x68);
    if (temp_r3 != NULL) {
        fn_800A2FC0(temp_r3, arg0);
    }
}

s32 fn_800A6B18(void) {
    extern s32 lbl_8056FE3C;
    return lbl_8056FE3C;
}

void fn_800A6B20(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800A38B8(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x60);
    if (temp_r3 != 0) {
        fn_800A38B8(temp_r3, arg0);
    }
}

s32 fn_800A6B60(void) {
    extern s32 lbl_8056FE38;
    return lbl_8056FE38;
}

void fn_800A6B68(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_800A6B18();
    M2C_UNK fn_800A3228();
    s32 temp;

    temp = fn_800A6B18();
    if (temp != 0) {
        fn_800A3228(arg0, temp, arg1, arg2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_800A6BDC(s32 arg0, s32 arg1, void *arg2) {
    s32 fn_800A6B18(void);
    void fn_800A3304(s32, s32, s32, void *);
    s32 temp_r3;

    temp_r3 = fn_800A6B18();
    if (temp_r3 != 0) {
        fn_800A3304(temp_r3, arg0, arg1, arg2);
    }
}

M2C_UNK fn_800A6C38(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);

    extern void *lbl_8056FE40;


    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC088;
    if (lbl_8056FE40 == NULL) {
        lbl_8056FE40 = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.5f;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return (M2C_UNK) arg0;
}

void *fn_800A6CB0(void *arg0, s32 arg1) {
    M2C_UNK fn_800A806C(s32, void *);

    extern void *lbl_8056FE40;
    void *node;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC088;
        if ((u32) lbl_8056FE40 == (u32) arg0) {
            lbl_8056FE40 = NULL;
        }
        node = M2C_FIELD(arg0, void **, 0x40);
        while (node != NULL) {
            fn_800A806C((s32) arg0, node);
            node = M2C_FIELD(node, void **, 0x144);
        }
        if (M2C_FIELD(arg0, void **, 0x44) != NULL) {
            fn_800A806C((s32) arg0, M2C_FIELD(arg0, void **, 0x44));
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800A6D68(void *arg0) {
void *fn_800A7F5C(void*,ResKey*,s32,ResKey*);
void fn_800A8010(void*,void*);
M2C_UNK fn_800A806C(s32,void*);
M2C_UNK fn_800A80CC(void*,void*);
void *fn_800A812C(void*,ResKey*);
void fn_800A7038(s32,void*);
void fn_800A73C4(s32,void*);
void fn_800A78AC(s32,void*);
void fn_800A7A28(s32,void*);
void fn_800A7D3C(s32,void*);
ResKey *p;
void *cur;
for(;;) {
if(M2C_FIELD(arg0,void**,0x44)==NULL && M2C_FIELD(arg0,void**,0x40)!=NULL) {
p=fn_800A7F5C(arg0,M2C_FIELD(arg0,ResKey**,0x40),3,NULL);
if(p) fn_800A8010(arg0,p);
else {
p=fn_800A7F5C(arg0,M2C_FIELD(arg0,ResKey**,0x40),4,NULL);
while(p) {
if(fn_800A812C(arg0,p)) { fn_800A8010(arg0,p); goto selected; }
if(!fn_800A7F5C(arg0,M2C_FIELD(arg0,ResKey**,0x40),1,p)) {
fn_800A806C((s32)arg0,p);
p=fn_800A7F5C(arg0,(ResKey*)fn_800A80CC(arg0,p),4,NULL);
} else p=fn_800A7F5C(arg0,M2C_FIELD(p,ResKey**,0x144),4,NULL);
}
p=fn_800A7F5C(arg0,M2C_FIELD(arg0,ResKey**,0x40),2,NULL);
while(p) {
if(fn_800A812C(arg0,p)) { fn_800A8010(arg0,p); goto selected; }
if(!fn_800A7F5C(arg0,M2C_FIELD(arg0,ResKey**,0x40),1,p)) {
fn_800A806C((s32)arg0,p);
p=fn_800A7F5C(arg0,(ResKey*)fn_800A80CC(arg0,p),2,NULL);
} else p=fn_800A7F5C(arg0,M2C_FIELD(p,ResKey**,0x144),2,NULL);
}
fn_800A8010(arg0,M2C_FIELD(arg0,void**,0x40));
}
}
selected:
cur=M2C_FIELD(arg0,void**,0x44);
if(!cur) break;
switch(M2C_FIELD(cur,s32*,0x13C)) {
case 1: fn_800A7038((s32)arg0,cur); break;
case 2: fn_800A78AC((s32)arg0,cur); break;
case 3: fn_800A7A28((s32)arg0,cur); break;
case 4: fn_800A7D3C((s32)arg0,cur); break;
case 5: fn_800A73C4((s32)arg0,cur); break;
}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x44),u32*,4)&0x80000000) break;
M2C_FIELD(arg0,void**,0x44)=NULL;
}
}

#pragma cplusplus on
extern "C" s32 fn_800A6FDC(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        ((VTask *) arg0)->v03();
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        return 0;
    }
    return 1;
}

#pragma global_optimizer off
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_800A7038(void *arg0,void *arg1){
M2C_UNK fn_800A806C(s32,void*);
M2C_UNK fn_800A8084(s32,void*,s32);
void *fn_800A812C(void*,ResKey*);
s32 fn_800A7DD4(void*,u32,void*,u32,void*);
void *fn_8000D760(s32);void *fn_800B3900(void*,s32,s32,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
u32 hdr[0x46];s32 part;u8 *tail,*base,*dst,*src,*node,*buffer,*end;void *p; s32 n,overflow,offset,state,next,second;
state=M2C_FIELD(arg1,s32*,0x140);
if(state==0)goto state0;
if(state==1)goto state1;
if(state==2)goto state2;
return;
state0:
if(!M2C_FIELD(arg0,void**,0x34)){fn_800A806C((s32)arg0,arg1);return;}
if(fn_800A812C(arg0,(ResKey*)arg1)){((M2C_UNK(*)(s32,void*))fn_800A8084)((s32)arg0,arg1);return;}
M2C_FIELD(arg1,s32*,0x140)++;
state1:
tail=M2C_FIELD(arg0,u8**,0x3C);
if(!tail)base=M2C_FIELD(arg0,u8**,0x34);
else{
while((next=M2C_FIELD(tail,s32*,0))!=0)tail+=next;
second=M2C_FIELD(tail,s32*,8);
if(!second){end=tail+M2C_FIELD(tail,s32*,4);base=end+0x118;}
else base=(u8*)(M2C_FIELD(tail,s32*,12)+(second+(u32)tail));
buffer=M2C_FIELD(arg0,u8**,0x34);
if(base+0x118>buffer+M2C_FIELD(arg0,s32*,0x38))base=buffer;
}
dst=(u8*)(((u32)base+15)&~15);
hdr[4]=M2C_FIELD(arg1,u32*,0x34);hdr[5]=M2C_FIELD(arg1,u32*,0x38);hdr[0]=0;
fn_8037EDD0(hdr+6,(u8*)arg1+0x3C,0x100);
n=M2C_FIELD(arg1,s32*,0x14C);base=M2C_FIELD(arg0,u8**,0x34);
overflow=(dst+n+0x118)-(base+M2C_FIELD(arg0,s32*,0x38));
if(overflow<=0){hdr[1]=n;hdr[2]=0;hdr[3]=0;}
else{hdr[1]=n-overflow;hdr[2]=overflow;hdr[3]=base-dst;
if(base+overflow>dst){fn_800A806C((s32)arg0,arg1);return;}}
while((tail=M2C_FIELD(arg0,u8**,0x3C))!=0){
if(!fn_800A7DD4(arg0,(u32)tail,tail,(u32)dst,hdr))break;
node=M2C_FIELD(arg0,u8**,0x3C);
if(M2C_FIELD(node,s32*,0))M2C_FIELD(arg0,u8**,0x3C)=node+M2C_FIELD(node,s32*,0);
else M2C_FIELD(arg0,u8**,0x3C)=0;
}
node=M2C_FIELD(arg0,u8**,0x3C);
if(!node)M2C_FIELD(arg0,u8**,0x3C)=dst;
else{while((next=M2C_FIELD(node,s32*,0))!=0)node+=next;M2C_FIELD(node,s32*,0)=dst-node;}
fn_8037EDD0(dst,hdr,0x118);
p=fn_8000D760(0x2C);
if(p)p=fn_800B3900(p,(s32)(dst+0x118),M2C_FIELD(arg1,s32*,0x148),M2C_FIELD(dst,s32*,4));
M2C_FIELD(arg1,void**,0x150)=p;
part=M2C_FIELD(dst,s32*,8);
if(part){src=dst+M2C_FIELD(dst,s32*,12);offset=M2C_FIELD(arg1,s32*,0x148)+M2C_FIELD(dst,s32*,4);
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)src,offset,part);M2C_FIELD(arg1,void**,0x154)=p;}
M2C_FIELD(arg1,s32*,0x140)++;return;
state2:
p=M2C_FIELD(arg1,void**,0x150);
if(p && (M2C_FIELD(p,u32*,4)&0x80000000))return;
if(M2C_FIELD(arg1,void**,0x154) && (M2C_FIELD(M2C_FIELD(arg1,void**,0x154),u32*,4)&0x80000000))return;
if(p){
delete (DelObj10*)p;
M2C_FIELD(arg1,void**,0x150)=0;}
p=M2C_FIELD(arg1,void**,0x154);
if(p){
delete (DelObj10*)p;
M2C_FIELD(arg1,void**,0x154)=0;}
((M2C_UNK(*)(s32,void*))fn_800A8084)((s32)arg0,arg1);return;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

void *fn_800A736C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D95C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8000D95C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_800A73C4(void *arg0,void *arg1){
s32 fn_8021C530(void*,void*);
M2C_UNK fn_800A806C(s32,void*);
M2C_UNK fn_800A8084(s32,void*,s32);
void *fn_800A812C(void*,ResKey*);
s32 fn_800A7DD4(void*,u32,void*,u32,void*);
void *fn_8000D760(s32);void *fn_800B3900(void*,s32,s32,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
u32 hdr[0x46];s32 part;u8 *tail,*buffer,*dst,*src,*node,*base,*end,*prev,*following;void *p; s32 n,overflow,offset,state,next,second,key0,key1;
state=M2C_FIELD(arg1,s32*,0x140);
if(state==0)goto state0;
if(state==1)goto state1;
if(state==2)goto state2;
return;
state0:
if(!fn_800A812C(arg0,(ResKey*)arg1)){fn_800A806C((s32)arg0,arg1);return;}
M2C_FIELD(arg1,s32*,0x140)++;
state1:
src=M2C_FIELD(arg0,u8**,0x3C);
while(src){
 key0=M2C_FIELD(arg1,u32*,0x34);M2C_FIELD(src,u32*,0x10)=key0;
 key1=M2C_FIELD(arg1,u32*,0x38);M2C_FIELD(src,u32*,0x14)=key1;
 if(key0 && key1 && !fn_8021C530(src+0x18,(u8*)arg1+0x3C))break;
 next=M2C_FIELD(src,s32*,0);
 if(!next){src=0;continue;}src+=next;
}
if(!src){fn_800A806C((s32)arg0,arg1);return;}
tail=M2C_FIELD(arg0,u8**,0x3C);
offset=src-tail;
if(offset<0)offset+=M2C_FIELD(arg0,s32*,0x38);
part=M2C_FIELD(arg0,u32*,0x38);
if((f32)offset/(f32)(u32)part<=M2C_FIELD(arg0,f32*,0x48)){fn_800A806C((s32)arg0,arg1);return;}
while((next=M2C_FIELD(tail,s32*,0))!=0)tail+=next;
second=M2C_FIELD(tail,s32*,8);
if(!second){end=tail+M2C_FIELD(tail,s32*,4);base=end+0x118;}
else base=(u8*)(M2C_FIELD(tail,s32*,12)+(second+(u32)tail));
buffer=M2C_FIELD(arg0,u8**,0x34);
if(base+0x118>buffer+(u32)part)base=buffer;
dst=(u8*)(((u32)base+15)&~15);
hdr[4]=M2C_FIELD(src,u32*,0x10);hdr[5]=M2C_FIELD(src,u32*,0x14);hdr[0]=0;
fn_8037EDD0(hdr+6,src+0x18,0x100);
n=M2C_FIELD(src,s32*,4)+M2C_FIELD(src,s32*,8);buffer=M2C_FIELD(arg0,u8**,0x34);
overflow=(dst+n+0x118)-(buffer+M2C_FIELD(arg0,s32*,0x38));
if(overflow<=0){hdr[1]=n;hdr[2]=0;hdr[3]=0;}
else{hdr[1]=n-overflow;hdr[2]=overflow;hdr[3]=buffer-dst;
if(buffer+overflow>dst){fn_800A806C((s32)arg0,arg1);return;}
if(fn_800A7DD4(arg0,(u32)src,src,(u32)dst,hdr)){fn_800A806C((s32)arg0,arg1);return;}}
node=M2C_FIELD(arg0,u8**,0x3C);prev=0;
while(node){
 next=M2C_FIELD(node,s32*,0);
 if(!next)following=0;else following=node+next;
 if(fn_800A7DD4(arg0,(u32)node,node,(u32)dst,hdr) || node==src){
  if(!prev){M2C_FIELD(arg0,u8**,0x3C)=following;node=following;continue;}
  else if(!following)M2C_FIELD(prev,s32*,0)=0;
  else M2C_FIELD(prev,s32*,0)=following-prev;
 node=following;continue;
 }else prev=node;
 node=following;
}
end=M2C_FIELD(arg0,u8**,0x3C);
if(!end)M2C_FIELD(arg0,u8**,0x3C)=dst;
else{while((next=M2C_FIELD(end,s32*,0))!=0)end+=next;M2C_FIELD(end,s32*,0)=dst-end;}
fn_8037EDD0(dst,hdr,0x118);
if(M2C_FIELD(dst,s32*,12)==0 && M2C_FIELD(src,s32*,12)!=0){
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+0x118),(s32)(src+0x118),M2C_FIELD(dst,s32*,4));M2C_FIELD(arg1,void**,0x150)=p;
}
if(M2C_FIELD(dst,s32*,12)>0){
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+0x118),(s32)(src+0x118),M2C_FIELD(dst,s32*,4));M2C_FIELD(arg1,void**,0x150)=p;
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+M2C_FIELD(dst,s32*,12)),(s32)(src+M2C_FIELD(dst,s32*,4)+0x118),M2C_FIELD(dst,s32*,8));M2C_FIELD(arg1,void**,0x154)=p;
}
if(M2C_FIELD(src,s32*,12)>0){
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+0x118),(s32)(src+0x118),M2C_FIELD(src,s32*,4));M2C_FIELD(arg1,void**,0x150)=p;
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+M2C_FIELD(src,s32*,4)+0x118),(s32)(src+M2C_FIELD(src,s32*,12)),M2C_FIELD(src,s32*,8));M2C_FIELD(arg1,void**,0x154)=p;
}
M2C_FIELD(arg1,s32*,0x140)++;return;
state2:
p=M2C_FIELD(arg1,void**,0x150);
if(p && (M2C_FIELD(p,u32*,4)&0x80000000))return;
if(M2C_FIELD(arg1,void**,0x154) && (M2C_FIELD(M2C_FIELD(arg1,void**,0x154),u32*,4)&0x80000000))return;
if(p){
delete (DelObj10*)p;
M2C_FIELD(arg1,void**,0x150)=0;}
p=M2C_FIELD(arg1,void**,0x154);
if(p){
delete (DelObj10*)p;
M2C_FIELD(arg1,void**,0x154)=0;}
((M2C_UNK(*)(s32,void*))fn_800A8084)((s32)arg0,arg1);return;
#pragma cplusplus reset
}
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800A78AC(s32 arg0, void *arg1) {
    void *fn_800A812C();
    M2C_UNK fn_800A806C(s32, void *);
    M2C_UNK fn_800A8084(s32, void *, s32);
    void *fn_8000D760(s32);
    void *fn_800B3900(void *, s32, s32, s32);
    u8 *data;
    void *p;
    s32 n;
    s32 base;
    u8 *src;
    DelObj10 *o;

    switch (M2C_FIELD(arg1, s32 *, 0x140)) {
    case 0:
        data = (u8 *)fn_800A812C();
        if (data == 0) {
            fn_800A806C(arg0, arg1);
            break;
        }
        p = fn_8000D760(0x2C);
        if (p != 0) {
            p = fn_800B3900(p, M2C_FIELD(arg1, s32 *, 0x148), (s32)(data + 0x118), M2C_FIELD(data, s32 *, 4));
        }
        M2C_FIELD(arg1, void **, 0x150) = p;
        n = M2C_FIELD(data, s32 *, 8);
        if (n != 0) {
            base = M2C_FIELD(arg1, s32 *, 0x148) + M2C_FIELD(data, s32 *, 4);
            src = data + M2C_FIELD(data, s32 *, 0xC);
            p = fn_8000D760(0x2C);
            if (p != 0) {
                p = fn_800B3900(p, base, (s32)src, n);
            }
            M2C_FIELD(arg1, void **, 0x154) = p;
        }
        M2C_FIELD(arg1, s32 *, 0x14C) = M2C_FIELD(data, s32 *, 4) + M2C_FIELD(data, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0x140)++;
        break;
    case 1:
        o = M2C_FIELD(arg1, DelObj10 **, 0x150);
        if (o != 0 && (M2C_FIELD(o, u32 *, 4) & 0x80000000)) {
            break;
        }
        if (M2C_FIELD(arg1, DelObj10 **, 0x154) != 0 && (M2C_FIELD(M2C_FIELD(arg1, DelObj10 **, 0x154), u32 *, 4) & 0x80000000)) {
            break;
        }
        if (o != 0) {
            delete o;
            M2C_FIELD(arg1, DelObj10 **, 0x150) = 0;
        }
        o = M2C_FIELD(arg1, DelObj10 **, 0x154);
        if (o != 0) {
            delete o;
            M2C_FIELD(arg1, DelObj10 **, 0x154) = 0;
        }
        ((M2C_UNK (*)(s32, void *))fn_800A8084)(arg0, arg1);
        break;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800A7A28(s32 arg0,void *arg1){
void *fn_8000D760(s32);void *fn_800B3900(void*,s32,s32,s32);
M2C_UNK fn_800A8084(s32,void*,s32);
s32 fn_800A7EE4(void*,u32,s32,u8*);
u8 *node;
s32 base,size;
u8 *prev,*next,*end;
s32 delta;
u32 newBase,newSize;
void *p;
DelObj10 *obj;
switch(M2C_FIELD(arg1,s32*,0x140)){
case 0:
newSize=M2C_FIELD(arg1,u32*,0x14c);
if(!newSize || !(newBase=M2C_FIELD(arg1,u32*,0x148))){
M2C_FIELD(arg0,s32*,0x34)=0;M2C_FIELD(arg0,s32*,0x38)=0;M2C_FIELD(arg0,void**,0x3c)=0;
((M2C_UNK (*)(s32,void*))fn_800A8084)(arg0,arg1); break;
}
if(!M2C_FIELD(arg0,void**,0x3c)){
M2C_FIELD(arg0,u32*,0x34)=newBase;
M2C_FIELD(arg0,u32*,0x38)=M2C_FIELD(arg1,u32*,0x14c);
M2C_FIELD(arg0,void**,0x3c)=0;
((M2C_UNK (*)(s32,void*))fn_800A8084)(arg0,arg1); break;
}
if(newSize<M2C_FIELD(arg0,u32*,0x38))goto shrink;
case 1:
M2C_FIELD(arg1,s32*,0x140)=1;
if(M2C_FIELD(arg1,u32*,0x148)!=M2C_FIELD(arg0,u32*,0x34)){
p=fn_8000D760(0x2c);
if(p)p=fn_800B3900(p,M2C_FIELD(arg1,s32*,0x148),M2C_FIELD(arg0,s32*,0x34),M2C_FIELD(arg0,s32*,0x38));
M2C_FIELD(arg1,void**,0x150)=p;
}
if(M2C_FIELD(arg0,void**,0x3c))M2C_FIELD(arg0,u8**,0x3c)+=M2C_FIELD(arg1,s32*,0x148)-M2C_FIELD(arg0,s32*,0x34);
M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(arg1,s32*,0x148);
M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(arg1,s32*,0x14c);
M2C_FIELD(arg1,s32*,0x140)++;
case 2:
obj=M2C_FIELD(arg1,DelObj10**,0x150);
if(!obj || !(M2C_FIELD(obj,u32*,4)&0x80000000)){
if(obj){delete obj;M2C_FIELD(arg1,void**,0x150)=0;}
((M2C_UNK (*)(s32,void*))fn_800A8084)(arg0,arg1);
}break;
case 10:
shrink:
M2C_FIELD(arg1,s32*,0x140)=10;
node=M2C_FIELD(arg0,u8**,0x3c);
end=node;
while(M2C_FIELD(end,s32*,0))end+=M2C_FIELD(end,s32*,0);
base=M2C_FIELD(arg0,s32*,0x34);size=M2C_FIELD(arg1,s32*,0x14c);
if(!M2C_FIELD(end,s32*,8))end=(end+M2C_FIELD(end,s32*,4))+0x118;
if((u32)end>(u32)(base+size))base=(s32)end-size;
prev=0;
do {
delta=M2C_FIELD(node,s32*,0);
if(delta)next=node+delta;else next=0;
if(!fn_800A7EE4((void*)arg0,base,size,node)){
if(!prev)M2C_FIELD(arg0,u8**,0x3c)=next;
else if(next)M2C_FIELD(prev,s32*,0)=next-prev;
else M2C_FIELD(prev,s32*,0)=0;
node=next;
}else {prev=node;node=next;}
}while(node);
if(M2C_FIELD(arg1,u32*,0x148)!=(u32)base){
p=fn_8000D760(0x2c);
if(p)p=fn_800B3900(p,M2C_FIELD(arg1,s32*,0x148),base,size);
M2C_FIELD(arg1,void**,0x150)=p;
}
if(M2C_FIELD(arg0,void**,0x3c))M2C_FIELD(arg0,u8**,0x3c)+=M2C_FIELD(arg1,s32*,0x148)-base;
M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(arg1,s32*,0x148);
M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(arg1,s32*,0x14c);
M2C_FIELD(arg1,s32*,0x140)++;
case 11:
obj=M2C_FIELD(arg1,DelObj10**,0x150);
if(!obj || !(M2C_FIELD(obj,u32*,4)&0x80000000)){
if(obj){delete obj;M2C_FIELD(arg1,void**,0x150)=0;}
((M2C_UNK (*)(s32,void*))fn_800A8084)(arg0,arg1);
}break;
}
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_800A7D3C(s32 arg0, void *arg1) {
    M2C_UNK fn_800A806C(s32, void *);
    M2C_UNK fn_800A8084(s32, void *, s32);
    void *fn_800A812C();
    s32 temp_r5;
    void *temp_r3;

    temp_r3 = fn_800A812C();
    if (temp_r3 != NULL) {
        temp_r5 = M2C_FIELD(temp_r3, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 0x14C) = (s32) (temp_r5 + M2C_FIELD(temp_r3, s32 *, 8));
        fn_800A8084(arg0, arg1, temp_r5);
        return;
    }
    fn_800A806C(arg0, arg1);
}

s32 fn_800A7DA8(void *arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    u32 end0 = arg1 + arg2;
    u32 end1 = arg3 + arg4;

    if (end0 <= arg3) {
        return 0;
    }
    return end1 > arg1;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_800A7DD4(void *arg0, u32 arg1, void *arg2, u32 arg3, void *arg4) {
 if(fn_800A7DA8(arg0,arg1,M2C_FIELD(arg2,s32*,4)+0x118,arg3,M2C_FIELD(arg4,s32*,4)+0x118)) return 1;
 if(M2C_FIELD(arg2,s32*,0xC)!=0 && fn_800A7DA8(arg0,arg1+M2C_FIELD(arg2,s32*,0xC),M2C_FIELD(arg2,s32*,8),arg3,M2C_FIELD(arg4,s32*,4)+0x118)) return 1;
 if(M2C_FIELD(arg4,s32*,0xC)!=0 && fn_800A7DA8(arg0,arg1,M2C_FIELD(arg2,s32*,4)+0x118,arg3+M2C_FIELD(arg4,s32*,0xC),M2C_FIELD(arg4,s32*,8))) return 1;
 if(M2C_FIELD(arg2,s32*,0xC)!=0 && M2C_FIELD(arg4,s32*,0xC)!=0 && fn_800A7DA8(arg0,arg1+M2C_FIELD(arg2,s32*,0xC),M2C_FIELD(arg2,s32*,8),arg3+M2C_FIELD(arg4,s32*,0xC),M2C_FIELD(arg4,s32*,8))) return 1;
 return 0;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

s32 fn_800A7EE4(void *arg0, u32 arg1, s32 arg2, u8 *arg3) {
    u32 dataEnd;
    u32 start;
    u32 hdrEnd = (u32) arg3 + M2C_FIELD(arg3, u32 *, 4) + 0x118;
    u32 end = arg1 + arg2;

    if ((u32) arg3 < arg1) {
        return 0;
    }
    if (end < hdrEnd) {
        return 0;
    }
    if (M2C_FIELD(arg3, s32 *, 0xC) == 0) {
        return 1;
    }
    start = (u32) (arg3 + M2C_FIELD(arg3, s32 *, 0xC));
    dataEnd = start + M2C_FIELD(arg3, s32 *, 8);
    if (start < arg1) {
        return 0;
    }
    return dataEnd <= end;
}

void *fn_800A7F5C(void *arg0, ResKey *arg1, s32 arg2, ResKey *arg3) {
    s32 fn_8021C530(void *, void *);
    ResKey *var_r31;

    for (var_r31 = arg1; var_r31 != NULL; var_r31 = M2C_FIELD(var_r31, ResKey **, 0x144)) {
        if (M2C_FIELD(var_r31, s32 *, 0x13C) == arg2 || arg2 == 0) {
            if (arg3 == NULL) {
                return var_r31;
            }
            if (var_r31->unk34 == arg3->unk34 && var_r31->unk38 == arg3->unk38 && fn_8021C530(var_r31->name, arg3->name) == 0) {
                return var_r31;
            }
        }
    }
    return NULL;
}

void fn_800A8010(void *arg0, void *arg1) {
    M2C_UNK fn_800A80CC();
    if (((void *) M2C_FIELD(arg0, void **, 0x44) == NULL) && (arg1 != NULL)) {
        fn_800A80CC();
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) | 0x8000);
        M2C_FIELD(arg0, void **, 0x44) = arg1;
    }
}

M2C_UNK fn_800A806C(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 4) = (s32) (((M2C_FIELD(arg1, s32 *, 4) & 0x7FFFFFFF) | 0x40000000) & 0xFFFF7FFF);
}

M2C_UNK fn_800A8084(s32 arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg1, s32 *, 4) = (s32) (((M2C_FIELD(arg1, s32 *, 4) & 0x7FFFFFFF) | 0x20000000) & 0xFFFF7FFF);
}

void fn_800A809C(void *arg0, void *arg1) {
    void *next;
    void *node;

    node = M2C_FIELD(arg0, void **, 0x40);
    if (node == NULL) {
        M2C_FIELD(arg0, void **, 0x40) = arg1;
        return;
    }
    for (; (next = M2C_FIELD(node, void **, 0x144)) != NULL; node = next) {
    }
    M2C_FIELD(node, void **, 0x144) = arg1;
}

M2C_UNK fn_800A80CC(void *arg0, void *arg1) {
    void *next;
    void *node;

    if (arg1 == NULL) {
        return 0;
    }
    node = M2C_FIELD(arg0, void **, 0x40);
    if (node == arg1) {
        M2C_FIELD(arg0, void **, 0x40) = M2C_FIELD(arg1, void **, 0x144);
    } else {
        for (; node != NULL; node = next) {
            next = M2C_FIELD(node, void **, 0x144);
            if (next == arg1) {
                M2C_FIELD(node, void **, 0x144) = M2C_FIELD(arg1, void **, 0x144);
                break;
            }
        }
    }
    next = M2C_FIELD(arg1, void **, 0x144);
    M2C_FIELD(arg1, void **, 0x144) = NULL;
    return (M2C_UNK) next;
}

void *fn_800A812C(void *arg0, ResKey *arg1) {
    s32 fn_8021C530(void *, void *);
    u32 temp_r31;
    u8 *var_r30;
    s32 temp_r0;

    if (arg1 == NULL) {
        return NULL;
    }
    var_r30 = M2C_FIELD(arg0, u8 **, 0x3C);
    if (var_r30 == NULL) {
        return NULL;
    }
    temp_r31 = arg1->unk34;
    while (1) {
        if (M2C_FIELD(var_r30, u32 *, 0x10) == temp_r31 && M2C_FIELD(var_r30, u32 *, 0x14) == arg1->unk38 && fn_8021C530(var_r30 + 0x18, arg1->name) == 0) {
            return var_r30;
        }
        temp_r0 = M2C_FIELD(var_r30, s32 *, 0);
        if (temp_r0 == 0) {
            return NULL;
        }
        var_r30 += temp_r0;
    }
}

void *fn_800A81E0(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);


    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC050;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = -1;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800A824C(void *arg0, s32 arg1) {

extern void *lbl_8056FE40;
DelObj10 *p;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x150);
M2C_FIELD(arg0,void **,0x10)=lbl_803EC050;
if(p) {delete p;M2C_FIELD(arg0,void **,0x150)=0;}
p=M2C_FIELD(arg0,DelObj10 **,0x154);
if(p) {delete p;M2C_FIELD(arg0,void **,0x154)=0;}
if(lbl_8056FE40) fn_800A80CC(lbl_8056FE40,arg0);
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma optimization_level 2
s32 fn_800A8324(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
void fn_800A809C(void *, void *);
M2C_UNK strncpy(void *, s32, s32);
extern void *lbl_8056FE40;
if (*(volatile u32 *)((u8 *)arg0+4) & 0x80000000) return 0;
if (lbl_8056FE40 == 0) { *(volatile u32 *)((u8 *)arg0+4) |= 0x40000000; return 0; }
M2C_FIELD(arg0,s32 *,0x34) = arg4;
*(volatile u32 *)((u8 *)arg0+4) = (*(volatile u32 *)((u8 *)arg0+4) | 0x80000000) & 0x9FFFFFFF;
M2C_FIELD(arg0,s32 *,0x38) = arg5;
M2C_FIELD(arg0,u8 *,0x13B) = 0;
strncpy((u8 *)arg0+0x3C,arg3,0xFF);
M2C_FIELD(arg0,s32 *,0x13C)=1;
M2C_FIELD(arg0,s32 *,0x140)=0;
M2C_FIELD(arg0,s32 *,0x144)=0;
M2C_FIELD(arg0,s32 *,0x148)=arg1;
M2C_FIELD(arg0,s32 *,0x14C)=arg2;
M2C_FIELD(arg0,s32 *,0x150)=0;
M2C_FIELD(arg0,s32 *,0x154)=0;
fn_800A809C(lbl_8056FE40,arg0);
return 1;
}
#pragma pop

s32 fn_800A8400(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK strncpy(void *, s32, s32);
    extern void *lbl_8056FE40;

    if (*(volatile u32 *)((u8 *)arg0 + 4) & 0x80000000) {
        return 0;
    }
    if (lbl_8056FE40 == NULL) {
        *(volatile u32 *)((u8 *)arg0 + 4) |= 0x40000000;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    *(volatile u32 *)((u8 *)arg0 + 4) = (*(volatile u32 *)((u8 *)arg0 + 4) | 0x80000000) & 0x9FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x38) = arg4;
    M2C_FIELD(arg0, u8 *, 0x13B) = 0;
    strncpy((u8 *) arg0 + 0x3C, arg2, 0xFF);
    M2C_FIELD(arg0, s32 *, 0x13C) = 2;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    fn_800A809C(lbl_8056FE40, arg0);
    return 1;
}
s32 fn_800A84D0(void *arg0, s32 arg1, s32 arg2) {
    void fn_800A809C(void *, void *);
    extern void *lbl_8056FE40;

    if (*(volatile u32 *)((u8 *)arg0 + 4) & 0x80000000) {
        return 0;
    }
    if (lbl_8056FE40 == NULL) {
        *(volatile u32 *)((u8 *)arg0 + 4) |= 0x40000000;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x148) = arg1;
    *(volatile u32 *)((u8 *)arg0 + 4) = (*(volatile u32 *)((u8 *)arg0 + 4) | 0x80000000) & 0x9FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x14C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x13C) = 3;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    fn_800A809C(lbl_8056FE40, arg0);
    return 1;
}

#pragma opt_common_subs off
#pragma opt_common_subs off
s32 fn_800A8570(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK strncpy(void *,s32,s32);
extern void *lbl_8056FE40;
void *p;
if(*(volatile u32 *)((u8 *)arg0 + 4)&0x80000000) return 0;
if(!lbl_8056FE40) {*(volatile u32 *)((u8 *)arg0 + 4)|=0x40000000; return 0;}
M2C_FIELD(arg0,s32 *,0x34)=arg2;
*(volatile u32 *)((u8 *)arg0 + 4)=(*(volatile u32 *)((u8 *)arg0 + 4)|0x80000000)&0x9FFFFFFF;
M2C_FIELD(arg0,s32 *,0x38)=arg3;
M2C_FIELD(arg0,u8 *,0x13B)=0;
strncpy((u8 *)arg0+0x3C,arg1,0xFF);
M2C_FIELD(arg0,s32 *,0x13C)=4;
M2C_FIELD(arg0,s32 *,0x140)=0;
M2C_FIELD(arg0,s32 *,0x144)=0;
M2C_FIELD(arg0,s32 *,0x148)=0;
M2C_FIELD(arg0,s32 *,0x14C)=0;
M2C_FIELD(arg0,s32 *,0x150)=0;
M2C_FIELD(arg0,s32 *,0x154)=0;
if(M2C_FIELD(lbl_8056FE40,s32 *,0x44)==0) {
p=fn_800A812C(lbl_8056FE40,(ResKey *)arg0);
if(p) {
*(volatile u32 *)((u8 *)arg0 + 4)=(*(volatile u32 *)((u8 *)arg0 + 4)&0x7FFFFFFF)|0x20000000;
M2C_FIELD(arg0,s32 *,0x14C)=M2C_FIELD(p,s32 *,4)+M2C_FIELD(p,s32 *,8);
} else {
M2C_FIELD(arg0,s32 *,0x14C)=0;
*(volatile u32 *)((u8 *)arg0 + 4)=(*(volatile u32 *)((u8 *)arg0 + 4)&0x7FFFFFFF)|0x40000000;
}
} else fn_800A809C(lbl_8056FE40,arg0);
return 1;
}
#pragma opt_common_subs reset
#pragma opt_common_subs reset

s32 fn_800A8688(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x80000000) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x14C);
}

#pragma cplusplus on
extern "C" s32 fn_800A86A4(void *arg0) {
    extern void *lbl_8056FE40;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        ((VTask *) lbl_8056FE40)->v03();
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

void fn_800A8704(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800A6C38(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4C);
    if (temp_r3 != 0) {
        fn_800A6C38(temp_r3, arg0);
    }
}

void *fn_800A8744(void *arg0) {

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC0C0;
    M2C_FIELD(arg0, s32 *, 0) = 0x53434347;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return arg0;
}

void *fn_800A8784(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_800A8954(void *);

    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC0C0;
        fn_800A8954(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800A8804(ResourceA8804 *arg0,s32 arg1) {
void fn_800A8954(void *);
s32 fn_800A896C();
s32 fn_803AB124(s32); s32 fn_803AB394(s32); s32 fn_803AB3DC();
void *fn_803AB4B8(s32,s32); void *fn_803AB4EC(void *,s32);
u32 a,b,c,d;
f32 f;
u32 i;
s32 j;
void *p;
u32 *out;
fn_800A8954(arg0);
arg0->resource=arg1;
if(!fn_803AB124(arg1))return 0;
arg0->count=fn_803AB394(arg1);
if(!arg0->count) arg0->data=0;
else arg0->data=fn_803AB3DC(arg1,0);
fn_800A896C(arg0,0);
for(i=0;i<arg0->entries;i++) {
p=fn_803AB4B8(arg0->data,i);
if(p) {
p=fn_803AB4EC(p,0);
a=M2C_FIELD(p,u32 *,0); M2C_FIELD(p,u32 *,0)=__lwbrx(&a,0);
b=M2C_FIELD(p,u32 *,4); M2C_FIELD(p,u32 *,4)=__lwbrx(&b,0);
c=M2C_FIELD(p,u32 *,8); M2C_FIELD(p,u32 *,8)=__lwbrx(&c,0);
d=M2C_FIELD(p,u32 *,12); M2C_FIELD(p,u32 *,12)=__lwbrx(&d,0);
out=(u32 *)((u8 *)p+16);
for(j=0;j<12;j++) {
f=M2C_FIELD(p,f32 *,16);
p=(u8 *)p+4;
*out++=__lwbrx(&f,0);
}
}
}
arg0->flags|=0x20000000;
return 1;
}

void fn_800A8954(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

s32 fn_800A896C(void *arg0) {
    s32 fn_803AB3DC();
    s32 fn_803AB440();
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        temp_r3 = fn_803AB3DC(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x24) = temp_r3;
        if (temp_r3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x1C) = fn_803AB440();
            return 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return 0;
}

s32 fn_800A89D4(void *arg0, u32 arg1) {
    s32 fn_803AB3DC();
    s32 fn_803AB440();
    u32 *temp_r3;
    u32 i;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x18); i++) {
            temp_r3 = (u32 *) fn_803AB3DC(M2C_FIELD(arg0, s32 *, 0x14), i);
            M2C_FIELD(arg0, u32 **, 0x24) = temp_r3;
            if (*temp_r3 == arg1) {
                M2C_FIELD(arg0, s32 *, 0x1C) = fn_803AB440(temp_r3);
                return 1;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return 0;
}

s32 fn_800A8A70(const void *arg0, s32 arg1) {
    void *fn_803AB4B8(s32, s32);
    void *fn_803AB4EC(void *, s32);
    void *temp_r3;

    temp_r3 = (void *) M2C_FIELD(arg0, const s32 *, 0x24);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3 = fn_803AB4B8((s32) temp_r3, arg1);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3 = fn_803AB4EC(temp_r3, 0);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0xC);
    }
    return 0;
}

s32 fn_800A8AD0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void *fn_803AB4B8(s32,s32); void *fn_803AB4EC(void*,s32);
s32 fn_803AB520(s32,void*);
void fn_8036B194(void*,void*,s32,s32);
void fn_8039E5C8(s32,void*,s32);
f32 matrix[12]; void *p; s32 resource;
resource=M2C_FIELD(arg0,s32*,0x24);
if(!resource) return 0;
p=fn_803AB4B8(resource,arg2);
if(!p) return 0;
p=fn_803AB4EC(p,0);
if(!p) return 0;
if(M2C_FIELD(p,u32*,4)!=2) return 0;
if(!fn_803AB520(arg1,p)) return 0;
if(M2C_FIELD(arg0,void**,0x20) && M2C_FIELD(p,s32*,8)>=0) {
fn_8036B194(M2C_FIELD(arg0,void**,0x20),matrix,arg3,M2C_FIELD(p,s32*,8));
fn_8039E5C8(arg1,matrix,arg1);
fn_8039E5C8(arg1+0x10,matrix,arg1+0x10);
}
return 1;
}

s32 fn_800A8BDC(const void *arg0, u32 arg1, s32 arg2) {
    void *fn_803AB4B8(s32, s32);
    void *fn_803AB4EC(void *, s32);
    u32 i;
    void *temp_r3;

    if (M2C_FIELD(arg0, const s32 *, 0x24) == 0) {
        return -1;
    }
    for (i = 0; i < M2C_FIELD(arg0, const u32 *, 0x1C); i++) {
        temp_r3 = fn_803AB4B8(M2C_FIELD(arg0, const s32 *, 0x24), i);
        if (temp_r3 != NULL) {
            temp_r3 = fn_803AB4EC(temp_r3, 0);
            if (temp_r3 != NULL && M2C_FIELD(temp_r3, u32 *, 8) == arg1) {
                if (arg2 != 0) {
                    arg2--;
                    continue;
                }
                return i;
            }
        }
    }
    return -1;
}

void *fn_800A8C9C(u32 *arg0, u32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern char lbl_803B8E88[];
    u32 raw;
    u32 tag;
    u32 size;

    if (arg0 == NULL) {
        return NULL;
    }
    do {
        raw = arg0[2];
        size = ((raw << 8) & 0xFF0000) | (raw << 24);
        size = (size & ~0xFF00) | ((raw >> 8) & 0xFF00);
        size = (size & ~0xFF) | (raw >> 24);
        if (size < 0x10) {
            fn_8000ED4C(lbl_803B8E88);
            break;
        }
        tag = arg0[0];
        if (tag == arg1) {
            return arg0;
        }
        raw = arg0[1];
        arg0 = (u32 *) ((u8 *) arg0 + size + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
    } while (tag != 0x454F4643);
    return NULL;
}

void *fn_800A8D38(u32 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern char lbl_803B8E88[];
    u32 raw;
    u32 tag;
    u32 size;

    if (arg0 == NULL) {
        return NULL;
    }
    do {
        raw = arg0[2];
        size = ((raw << 8) & 0xFF0000) | (raw << 24);
        size = (size & ~0xFF00) | ((raw >> 8) & 0xFF00);
        size = (size & ~0xFF) | (raw >> 24);
        if (size < 0x10) {
            fn_8000ED4C(lbl_803B8E88);
            break;
        }
        tag = arg0[0];
        if (tag == arg1) {
            if (arg2 == 0) {
                return arg0;
            }
            arg2--;
        }
        raw = arg0[1];
        arg0 = (u32 *) ((u8 *) arg0 + size + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
    } while (tag != 0x454F4643);
    return NULL;
}

s32 fn_800A8DE0(s32 arg0);

f32 fn_800A8DF0(f32 arg0);

void fn_800A8E30(void *arg0);

void fn_800A8E78(void *arg0, u16 arg1);

void fn_800A8F28(void *arg0, s32 arg1);

void fn_800A8F64(void *arg0, f32 farg0);

void fn_800A8FA8(void *arg0);

s32 fn_800A8FE0(void *arg0);

f32 fn_800A904C(void *arg0);

s32 * fn_800A90C8(s32 *arg0, s32 *arg1);

#pragma dont_inline on
s32 fn_800A9120(const void *arg0, s32 arg1);
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A91A0(const void *arg0, s32 arg1);
#pragma dont_inline reset

void fn_800A9220(s32 *arg0, s32 arg1);

M2C_UNK fn_800A9274(void *arg0, s32 * __restrict arg1, s32 arg2, s32 arg3);

s32 fn_800A9720(s32 arg0);

void fn_800A9750(void *arg0);
#pragma opt_propagation reset
void * fn_800A97BC(void *arg0, s32 arg1, s32 arg2);

void fn_800A9850(void *arg0, s32 arg1, s32 arg2, s32 arg3);

u16 fn_800A9910(void *arg0, s32 arg1, s32 arg2);

void * fn_800A9994(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void * fn_800A99EC(void *arg0, s32 arg1);
#pragma pop

s32 fn_800A9A44(void);

typedef struct SumItem { s32 value; u16 tag; u16 flags; } SumItem;
typedef struct SumEntry { s32 id; s32 count; s32 total; SumItem *items; } SumEntry;
#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
s32 fn_800A9A78(void *arg0, s32 arg1);
#pragma pop

s32 fn_800A9B78(void **arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_800A9BEC(void **arg0, s32 arg1, void *arg2, s32 arg3);
#pragma dont_inline on

#pragma use_lmw_stmw on
s32 fn_800A9D0C(void *arg0, void *arg1);

s32 fn_800A9E84(void *arg0, u32 *arg1);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void * fn_800AA028(void *arg0, s32 arg1);

void * fn_800AA090(void *arg0, s32 arg1);

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma push
#pragma scheduling 750
s32 fn_800AA110(void *arg0, void *arg1);
#pragma pop
void fn_800AA45C(void *arg0);

s32 fn_800AA4B4(void *arg0, s32 arg1, s32 arg2);

void fn_800AA680(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800AA6C8(void *arg0);

s32 fn_800AA72C(s32 arg0);

M2C_UNK fn_800AA77C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800AB44C(s32);
extern "C" void fn_800AB470(s32);
extern "C" void fn_800AA900(void *);
extern "C" void fn_8000EBFC(void (*)());
extern "C" void * fn_800AA83C(void *arg0,s32 arg1);

#pragma cplusplus on
#pragma use_lmw_stmw off
extern "C" void fn_800AA900(void *arg0);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void * fn_800AAA60(void *arg0, s32 arg1);

void fn_800AAAB8(void *arg0);

void fn_800AADE0(s32 arg0, s32 arg1, s32 arg2);

void fn_800AAE68(s32 arg0, void *arg1, s32 arg2);

void fn_800AAFC8(s32 arg0, void *arg1);

void fn_800AB050(void *arg0, void *arg1);

void fn_800AB0A8(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_800AB0C4(void *arg0, s32 arg1);

void fn_800AB130(void *arg0);
#pragma opt_common_subs reset
void fn_800AB390(void *arg0);

#pragma cplusplus on
extern "C" void fn_800AB44C(s32 arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AB470(s32 arg0);
#pragma cplusplus reset

void fn_800AB490(void *arg0);

void fn_800AB4FC(s32 arg0);

void fn_800AB53C(s32 arg0, s32 arg1);

extern const QuadVtx lbl_803B9010[4];
void fn_80362410(void *, s32, s32);
void fn_800B3E2C(void *arg0, s32 arg1);
void fn_800AB59C(void);

#pragma global_optimizer off
void * fn_800AB698(void *arg0, s32 arg1, u8 *arg2, s32 arg3);
#pragma global_optimizer reset
void fn_800AB744(void *arg0);

#pragma push
#pragma dont_inline off
s32 fn_800AB7B4(void *arg0);
#pragma pop

void * fn_800ABAC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma cplusplus on
extern "C" void fn_800ABB80(void *arg0);
#pragma pop

void * fn_800AC004(void *arg0, s32 arg1);

s32 fn_800AC05C(void *arg0);

s32 fn_800AC080(void *arg0);

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_800AC0A4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus reset

s32 fn_800AC12C(void *arg0);

u32 fn_800AC140(void *arg0);

void * fn_800AC1F0(void *arg0, s32 arg1);

void * fn_800AC25C(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80354900(u64);
extern "C" s32 fn_803718D8(void *);
extern "C" void * fn_800AC2D8(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_800AD508(void *, void *);
void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);
#pragma cplusplus on
extern "C" void fn_800AC3D8(u8* arg0);
#pragma cplusplus reset
void * fn_800AC524(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK fn_800B6A00(void *, s32);
extern "C" u8 lbl_803EC1D8[];
extern "C" void * fn_800AC5A0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800AC630(void *arg0);

void fn_800AC6A4(void *arg0);

u32 fn_800AD3B4(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
u32 fn_800AD438(void *arg0, u32 arg1, u32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

s32 fn_800AD4D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma opt_lifetimes off
void fn_800AD508(void *arg0, void *data);
#pragma pop
s32 fn_800AD814(f32 arg0, f32 arg1);

void fn_800AD88C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, void *arg5, s32 arg6);

#pragma push
#pragma opt_lifetimes off
M2C_UNK fn_800ADB50(s32 arg0, s32 arg1, f32 ax, f32 ay, f32 height);
#pragma pop

void * fn_800ADEE0(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma cplusplus on
extern "C" void * fn_800ADF8C(void *arg0,s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AE038(void *arg0,s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AE0E4(void *arg0);

#pragma cplusplus off
extern const f64 lbl_80571D88,lbl_80571D90;

#pragma cplusplus off
#pragma cplusplus off
#pragma global_optimizer off
void fn_800AE144(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

void * fn_800AE3C4(void *arg0, s32 arg1, u32 *arg2, u32 *arg3);

void * fn_800AE494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800AE548(void *arg0, s32 arg1);

void fn_800AE5C0(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_80020690(s32 *,s32,s32);
extern "C" void fn_800AE768(void *,void **);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800AE5E8(void *arg0);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
void fn_800AE768(void *arg0, void **arg1);

s32 fn_800AE780(void *arg0, u32 *arg1, u32 *arg2);

#pragma push
#pragma dont_inline on
void fn_800AE84C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

void fn_800AEBF8(s32 arg0);

void * fn_800AEC00(void *arg0, s32 arg1, s32 arg2);

void fn_800AECB8(void *arg0, u32 arg1);

#pragma push
#pragma use_lmw_stmw on
#pragma opt_common_subs off
M2C_UNK fn_800AED0C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset
#pragma pop
#pragma global_optimizer off
s32 fn_800AEDE4(void *arg0, s32 arg1);
#pragma global_optimizer reset

#pragma use_lmw_stmw on
void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma use_lmw_stmw reset

#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void * fn_800AEFCC(void *arg0, s32 arg1);

extern "C" void fn_800AF0D8(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AF4F4(void *arg0);
#pragma cplusplus reset

void * fn_800AF588(void *arg0, s32 *arg1, s32 *arg2);

void * fn_800AF65C(void *arg0, s32 arg1);

s32 fn_800AF76C(void *, s32 *);
s32 fn_800AF6DC(void *arg0, s32 *arg1, s32 *arg2);

void fn_800AF8A8(void *arg0);

#pragma cplusplus on
extern "C" void fn_800AF908(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AF9D4(void *arg0);
#pragma cplusplus on
extern "C" void fn_800AFAA0(void *arg0);
#pragma cplusplus reset
extern "C" void fn_800AFB6C(void *arg0);

#pragma cplusplus reset
#pragma cplusplus reset

void fn_800AFC38(void *arg0);

void fn_800AFCCC(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_800AFD60(void *arg0,s32 *arg1);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
s32 fn_800AFEDC(void *arg0,s32 *arg1);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline u32 B0058SwapOffset(u32 value) {
 u32 result=value<<24;
 result=((value<<8)&0xff0000)|(result&0xff00ffff);
 result=((value>>8)&0xff00)|(result&0xffff00ff);
 return (value>>24)|(result&0xffffff00);
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma opt_common_subs off
s32 fn_800B0058(void *arg0, s32 *arg1);
#pragma pop
#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
#pragma opt_lifetimes off
s32 fn_800B01D4(void *arg0,s32 *arg1);
#pragma pop

#pragma use_lmw_stmw reset
#pragma opt_lifetimes off
s32 fn_800B035C(void *arg0,s32 *arg1);
#pragma opt_lifetimes reset

#pragma push
#pragma global_optimizer off
s32 fn_800B04DC(void *arg0,s32 *arg1);
#pragma pop
s32 fn_800B065C(void *arg0);

#pragma global_optimizer off
#pragma push
#pragma dont_inline off
M2C_UNK fn_800B071C(void *arg0, void *arg1);
#pragma pop
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off
u32 fn_800B0960(void *arg0);
#pragma pop

s32 fn_800B098C(void *arg0, u32 arg1);

#pragma dont_inline on
void * fn_800B09F4(void *arg0, u32 arg1);

#pragma dont_inline on
s32 fn_800B0A58(void *arg0, u32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on
f32 fn_800B0ADC(void *arg0, u32 arg1, s32 arg2, f32 arg3);

s32 fn_800B0B68(u32 arg0,u32 arg1,f32 farg0);

void fn_800B0CB4(void *arg0,s32 arg1,s32 arg2);

#pragma cplusplus on
extern "C" void * fn_800B0E2C(void *arg0, s32 arg1);

#pragma cplusplus reset
void fn_800B0EC8(void *arg0);

#pragma cplusplus reset
void fn_800B1034(void *arg0);

s32 fn_800B111C(void *self,void *out,void *progress,s32 mode,void *start,void *end,f32 speed);

s32 fn_800B12AC(void *arg0,s32 *out,f32 *t,s32 mode,s32 start,s32 end,f32 delta);

#pragma global_optimizer off
void fn_800B13AC(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void fn_800B14F4(void *arg0);
#pragma cplusplus reset
#pragma global_optimizer reset
void fn_800B15F8(void *arg0, const void *arg1);

void fn_800B167C(void *arg0, const void *arg1);

M2C_UNK fn_800B1700(void *arg0, s32 arg1);

void * fn_800B17F4(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_800B1874(void *arg0, s32 arg1);

void fn_800B187C(void *arg0);

void fn_800B1898(void *arg0);

M2C_UNK fn_800B18EC(void *arg0);

u32 fn_800B193C(void *arg0);

s32 fn_800B1948(void);

s32 fn_800B1950(void);

s32 fn_800B1958(void *arg0);

void fn_800B19A8(void *arg0);

#pragma use_lmw_stmw on
s32 fn_800B19B0(void *arg0,s32 arg1,s32 arg2,s32 *arg3,s32 *arg4);
#pragma use_lmw_stmw reset

void fn_800B1A98(void *arg0, s32 arg1, s32 arg2);

void fn_800B1AF0(void *arg0);

void fn_800B1B50(void *);
void fn_800B24E8(void *);
void fn_800B2EC4(void *);
void fn_800B329C(void *);
void fn_800B3514(void);
void fn_800B3518(void);
void fn_800B351C(void);
void fn_800B3584(void *, s32);
void fn_800B1B44(void *arg0);
void fn_800B1B48(void *arg0);
#pragma optimization_level 4
#pragma peephole reset
void fn_800B1AF8(void *arg0);

void fn_800B1B44(void *arg0);

void fn_800B1B48(void *arg0);
#pragma push
#pragma optimization_level 3
#pragma opt_propagation off
void fn_800B1B50(void *arg0);
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma pop

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_800B24E8(void *arg0);
#pragma opt_propagation reset
#pragma scheduling reset

#pragma opt_common_subs reset
void fn_800B2EC4(void *arg0);

void fn_800B329C(void *arg0);

void fn_800B3514(void);

void fn_800B3518(void);

void fn_800B351C(void);

#pragma opt_propagation off
s32 fn_800B3520(void *arg0, s32 arg1);
#pragma opt_propagation reset
void fn_800B3568(void *arg0);

void fn_800B3584(void *arg0, s32 arg1);

void fn_800B35BC(s32 arg0);

s32 fn_800B35FC(void);

#pragma use_lmw_stmw on
void fn_800B3604(void *arg0, void *arg1, void **arg2);
#pragma use_lmw_stmw reset

void fn_800B36EC(s32 arg0);

void fn_800B36FC(s32 arg0);

void fn_800B370C(s32 arg0);

void fn_800B371C(s32 arg0);

void fn_800B3744(s32 arg0);

void fn_800B376C(s32 arg0);

void fn_800B377C(s32 arg0);

void fn_800B378C(s32 arg0);

s32 fn_800B379C(void *arg0, s32 arg1);

void * fn_800B3900(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800B3988(void *arg0);

void fn_800B39D0(f32 *arg0, s32 arg1);

void fn_800B3ACC(f32 *m, s32 arg1);

void fn_800B3BD8(void *arg0, void *arg1);

void fn_800B3C3C(void *arg0, void *arg1);

#pragma push
#pragma dont_inline on
void fn_800B3CA0(void *arg0,s32 arg1,s32 arg2,void *arg3,void *arg4);
#pragma pop

void fn_800B3E2C(void *arg0, s32 arg1);

void fn_800B3EF0(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void fn_800B3FA8(void *arg0);

void * fn_800B3FE8(void *arg0, s32 arg1);

s32 fn_800B4068(void *arg0, void *arg1);

#pragma opt_common_subs off
void fn_800B4350(void *arg0);
#pragma opt_common_subs reset

void fn_800B43DC(u8 *arg0, u8 arg1, u8 *arg2);

void fn_800B4568(void *arg0, u32 arg1);

void fn_800B4614(void *arg0, u32 arg1, s32 arg2);

void fn_800B469C(void *arg0, u32 arg1);

s32 fn_800B4718(s32 arg0);

f32 fn_800B4758(s32 arg0);

s32 fn_800B47BC(void *arg0);

s32 fn_800B47D8(void *arg0, void *arg1);

s32 fn_800B48AC(void);

void * fn_800B48D4(struct { union { f32 f; s32 i; } v; s32 type; } *arg0, s32 arg1);

void * fn_800B4944(struct { union { f32 f; s32 i; } v; s32 type; } *arg0, s32 arg1);

void * fn_800B49B4(struct { void *vt; f32 unk4; s32 unk8; s32 unkC; s32 unk10; } *arg0);

void * fn_800B49DC(void *arg0, s32 arg1);

void fn_800B4A54(struct { u8 pad[4]; f32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 fn_800B4AC8(void *arg0, f32 start, f32 end, f32 a, f32 b, f32 blend);

#pragma global_optimizer off
f32 fn_800B4CC0(void *arg0, f32 t);
#pragma global_optimizer reset
f32 fn_800B4E48(void *arg0, const void *arg1, f32 farg0);

void * fn_800B4E80(void *arg0, s32 arg1);

void * fn_800B4ED0(void *arg0, s32 arg1);

void fn_800B4F3C(void *arg0);

void fn_800B4F78(void *arg0);

void fn_800B5000(void *arg0, void *arg1);

void fn_800B5054(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2);

void fn_800B5078(void *arg0);

void fn_800B5124(void *arg0, s32 arg1);

s32 fn_800B519C(void *arg0, s32 arg1, s32 arg2);

void * fn_800B5224(void *arg0, u32 arg1);

#pragma push
#pragma opt_propagation off
void fn_800B527C(void *arg0, s32 arg1, u32 arg2, u32 arg3, f32 farg0);
#pragma pop
#pragma push
#pragma optimization_level 2
void fn_800B5660(void *arg0);
#pragma pop

#pragma opt_common_subs off
void fn_800B5738(void *arg0, void *arg1, const char *arg2);
#pragma opt_common_subs reset
void fn_800B5EAC(void *arg0,void *arg1);

void * fn_800B6370(void *arg0, s32 arg1);

void * fn_800B63DC(void *arg0, s32 arg1);

void fn_800B644C(void *arg0);

void * fn_800B64AC(void *arg0, u32 arg1);

s32 fn_800B6514(void *arg0);

void fn_800B6540(void *arg0, void *arg1);

void fn_800B6590(void *arg0, void *arg1);

s32 fn_800B6618(s32 arg0, s32 arg1);

s32 fn_800B6620(void *arg0, s32 arg1, u32 arg2);

void fn_800B66B0(void *arg0);

void fn_800B66F4(void *arg0, s32 arg1, s32 arg2);

void fn_800B673C(void *arg0);

void fn_800B6758(void *arg0);

s32 fn_800B6764(void *arg0);

void fn_800B676C(void *arg0,s32 arg1,s32 arg2);

#pragma cplusplus on

extern "C" M2C_UNK fn_80362980(void *);
extern "C" M2C_UNK fn_8039E28C();
extern "C" void fn_800B673C(void *);
extern "C" void fn_800B6758(void *);
extern "C" void fn_800B68AC(void *arg0);
#pragma cplusplus reset

M2C_UNK fn_800B694C(void *arg0);

M2C_UNK fn_800B6A00(void *arg0, s32 arg1);

#pragma cplusplus reset

void fn_800B6AC0(void *arg0);

void fn_800B6B1C(void);

void fn_800B6B20(void *arg0);

void fn_800B6BC4(void *arg0, void *arg1);

M2C_UNK fn_800B6C20(s32 arg0);

#pragma global_optimizer reset
void fn_800B6C78(void *arg0);
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void fn_800B6D98(s32 arg0, s32 arg1, s32 arg2, const void *arg3, s32 arg4, s32 arg5);
#pragma pop
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma opt_dead_assignments reset
#pragma opt_dead_code reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma push
#pragma opt_strength_reduction off
void fn_800B7230(Transform7230 *arg0);
#pragma pop
M2C_UNK fn_800B72FC(void *arg0);

void fn_800B7358(void);

#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
#pragma scheduling 750
s32 fn_800B735C(void *arg0, void *arg1, s32 arg2, u32 *arg3);

void fn_800B74E0(void *arg0, void *arg1);

s32 fn_800B7520(void);

#pragma dont_inline on
s32 fn_800B7528(void *arg0, s32 arg1, u32 arg2);

void fn_800B7530(void);
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800B7538(void);

void fn_800B7540(s32 arg0);

#pragma dont_inline off
s32 fn_800B7580(void);

void fn_800B7588(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);

#pragma global_optimizer off
void fn_800B75A8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0);
#pragma global_optimizer reset

void * fn_800B784C(struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; void *unk10; s32 unk14; s32 unk18; s32 unk1C; f32 unk20; } *arg0, s32 arg1);

void * fn_800B78EC(void *arg0, s32 arg1);

void fn_800B7980(void *arg0, const void *arg1, const void *arg2, const void *arg3, const void *arg4);

void fn_800B7AC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);

s32 fn_800B7C78(void *arg0, f32 farg0);

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void DrawRange800B7CC8(u8 *record,s32 c0,s32 c1,s32 mode,f32 z,f32 t0,f32 cEnd,f32 t1,f32 cStart) {
 fn_800B75A8(record+0x28,
 (s32)(cStart*(f32)M2C_FIELD(record,s32*,0x44)+t0*(f32)M2C_FIELD(record,s32*,0x48)),
 (s32)(cEnd*(f32)M2C_FIELD(record,s32*,0x44)+t1*(f32)M2C_FIELD(record,s32*,0x48)),
 c0,c1,mode,z);
}
#pragma pop
#pragma opt_lifetimes off
void fn_800B7CC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, f32 farg0, f32 farg1, f32 farg2);
#pragma opt_lifetimes reset

s32 fn_800B81E0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void * fn_800B8218(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800B82D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800B8394(void *arg0, s32 arg1);

void fn_800B83F4(void *arg0, f32 farg0);

void * fn_800B8450(void *arg0, s32 arg1);

void fn_800B84BC(void *arg0);

#pragma cplusplus on
extern "C" void fn_800B84E4(void *arg0, void *arg1);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void *fn_8036FC04(void *,s32,s32);
extern "C" void *fn_800BC7FC(void *,s32,s32);
extern "C" void fn_800B8598(void *arg0);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

void fn_800B88B4(void *arg0);

void fn_800B8900(void *arg0, void *arg1);

void fn_800B8928(s32 arg0, void *arg1);

void * fn_800B8988(void *arg0, s32 arg1);

void * fn_800B8A14(void *arg0, s32 arg1);

s32 fn_800B8A9C(void *arg0, s32 arg1);

s32 fn_800B8B4C(void *arg0);

void fn_800B8B6C(void *arg0, f32 arg1);

s32 fn_800B8BF4(void *arg0, s32 arg1);

s32 fn_800B8C64(void *arg0);

s32 fn_800B8C88(void *arg0, s32 arg1);

void fn_800B8CB0(void *arg0);

#pragma opt_common_subs off
void fn_800B8D14(void *arg0);
#pragma opt_common_subs reset
void fn_800B8F0C(void *arg0, void *arg1, s32 arg2);

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma opt_strength_reduction off
s32 fn_800B8F94(void *arg0, s32 arg1);
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

void * fn_800B93D0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_800B9470(void *arg0, void *arg1);

void fn_800B94D8(void *arg0, void *arg1);

typedef struct Flags4Bits {
    u8 pad[4];
    u32 hi : 16;
    u32 b8000 : 1;
    u32 lo : 15;
} Flags4Bits;

#pragma push
void fn_800B9538(void *arg0);
#pragma pop

#pragma global_optimizer off
void fn_800B95D0(void *arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw on
s8 fn_800B95F0(void *arg0, UnkBB714 *arg1, u8 arg2);
#pragma use_lmw_stmw reset

void fn_800B972C(void *arg0, s8 arg1);

s32 fn_800B97B0(s32 arg0, s8 arg1);

u16 fn_800B97C4(void *arg0, u16 *arg1);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
void * fn_800B9988(void *arg0,s32 arg1);

#pragma use_lmw_stmw on
void fn_800B9AD4(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_800B9C4C(void *arg0);

#pragma use_lmw_stmw on
void fn_800B9CC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma use_lmw_stmw reset

f32 fn_800B9EA0(void *arg0);

#pragma use_lmw_stmw on
M2C_UNK fn_800BA014(void *arg0);
#pragma use_lmw_stmw reset

void fn_800BA7A4(void *arg0);

void fn_800BA7B4(void *arg0);

s32 fn_800BA7E8(void *arg0, void *arg1, u32 color, f32 x, f32 y, f32 w, f32 h, f32 u0, f32 v0, f32 u1, f32 v1);

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
u8 * fn_800BAA9C(void *arg0, u8 *arg1);

M2C_UNK fn_800BB240(void *arg0, void *arg1);

void fn_800BB284(void *arg0, s32 arg1, f32 farg0, f32 farg1);

void fn_800BB2C4(void *arg0, s32 arg1);

#pragma global_optimizer off
f32 fn_800BB2F8(void *arg0, u32 arg1, f32 farg0);

f32 fn_800BB44C(void *arg0, u8 **arg1);

#pragma global_optimizer reset
f32 fn_800BB714(void *arg0,u8 *arg1,BB714Arg arg2,s32 arg3,s32 arg4);

void fn_800BB80C(void *arg0, void *arg1);

void fn_800BB828(void *arg0, void *arg1, s32 arg2);

#pragma opt_loop_invariants off
void fn_800BB8A8(void *self);
#pragma opt_loop_invariants reset
void fn_800BBAA4(void *arg0, f32 farg0);

void fn_800BBAC0(void *arg0, s32 arg1);

void fn_800BBADC(void *arg0, f32 farg0);

f32 fn_800BBAF8(void *arg0,u8 **arg1);

s32 fn_800BBBC0(void *arg0, u8 **arg1);

s32 fn_800BBC18(void *arg0, u8 **arg1, f32 *arg2);

s32 fn_800BBC7C(void *arg0, u8 **arg1, s32 *arg2);

M2C_UNK fn_800BBCE0(void *arg0);

static inline s32 SubBBD30(s32 a, s32 b) {
    return a - b;
}
typedef struct BBD30StateView {
 u8 pad0[0x18]; void *entries; s32 width; s32 count;
 u8 pad24[0x48]; s32 totalHeight; s32 totalWidth;
     u8 pad74[0x10]; s32 row; s32 column;
 } BBD30StateView;
#pragma push
#pragma opt_common_subs off
void fn_800BBD30(void *arg0);
#pragma pop

M2C_UNK fn_800BBE38(void *arg0);

void * fn_800BBE84(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_800BBF10(void *arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_800BC1CC(void *arg0, void *arg1);

void fn_800BC238(void *arg0, void *arg1);

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer on
#pragma cplusplus on
extern "C" s32 fn_800BC29C(s32 a0,s32 a1,s32 index);
#pragma scheduling reset
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma pop

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2);

void fn_800BC6DC(s32 arg0);

void fn_800BC71C(void);

void fn_800BC730(void);

void * fn_800BC744(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800BC7FC(void *arg0, s32 arg1, s32 arg2);

void * fn_800BC884(void *arg0, s32 arg1);

void fn_800BC8F0(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800BC90C(void *arg0, void *unused);

#pragma cplusplus on
extern "C" void fn_800BCA14(void *arg0);
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void * fn_800BCC64(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" u8 lbl_803EC7C0[];
extern "C" void * fn_800BCD20(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_800BCDB8(void *arg0);

#pragma use_lmw_stmw off
void fn_800BCDF0(void *arg0,s32 arg1);
#pragma use_lmw_stmw reset

void fn_800BCF58(void *arg0);

#pragma push
#pragma dont_inline on
#pragma opt_common_subs off
M2C_UNK fn_800BCF68(void *arg0);
#pragma pop

#pragma use_lmw_stmw on
void fn_800BCFCC(void *arg0);
#pragma use_lmw_stmw reset

void fn_800BD298(void);

s32 fn_800BD29C(void *arg0,s32 arg1,u32 arg2,s32 arg3);

s32 fn_800BD3B0(s32 *arg0, s32 arg1);

void fn_800BD418(s32 arg0);

s32 fn_800BD45C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_800BD524(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_800BD5E8(void *arg0);

void fn_800BD5F4(void *arg0);

void fn_800BD600(void *arg0, s32 arg1);

void fn_800BD648(void *arg0);

M2C_UNK fn_800BD848(s32 arg0, s32 arg1);

s32 fn_800BD8AC(void *arg0, u8 *arg1);

#pragma use_lmw_stmw on
s32 fn_800BD9F0(void *arg0, u32 arg1);

void fn_800BDAA0(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_800BDAF4(void *arg0);
#pragma dont_inline off

void fn_800BDB50(void *arg0, s32 arg1);

void fn_800BDB58(s32 arg0);

void fn_800BDB64(s32 arg0);

void fn_800BDB70(void);

#pragma dont_inline on
void fn_800BDB84(s32 arg0);
#pragma dont_inline off
void fn_800BDBA0(s32 arg0);

s32 fn_800BDBBC(void);

#pragma push
#pragma optimization_level 3
M2C_UNK fn_800BDBD8(M2C_UNK arg0, M2C_UNK arg1);
#pragma pop
s32 fn_800BDDB8(s32 arg0);

void * fn_800BDDF8(void *arg0, s32 arg1);

void * fn_800BDEA8(void *arg0, s32 arg1);

s32 fn_800BDF28(void *arg0);

s32 fn_800BDF8C(void *arg0);

void fn_800BDFE0(void *arg0);

void fn_800BE000(void *arg0);

#pragma opt_common_subs off
s32 fn_800BE044(void *arg0);
#pragma opt_common_subs reset
void fn_800BE2D4(void *arg0, u32 arg1, u32 arg2, u32 arg3);

void * fn_800BE374(void *arg0, u32 arg1, s32 arg2);

void * fn_800BE474(void *arg0, u32 arg1);

u32 fn_800BE4E4(void *arg0, u32 arg1);

s32 * fn_800BE548(s32 *arg0, s32 arg1);

s32 * fn_800BE5A4(s32 *arg0);

s32 fn_800BE65C(s32 *arg0);

void * fn_800BE6E0(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_800BF1D8(void *, s32);
#pragma cplusplus on
extern "C" void fn_8037D0E8(void *, s32);
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void * fn_800BE734(void *arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus off
#pragma global_optimizer off
void fn_800BE8E4(void *arg0, char *arg1, char *arg2, f32 a, f32 b);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer on
extern "C" void fn_800BEA34(void *arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma global_optimizer on
#pragma opt_strength_reduction off
void fn_800BED00(void *arg0);
#pragma opt_strength_reduction reset
#pragma global_optimizer reset

#pragma push
#pragma auto_inline on
#pragma dont_inline off
void fn_800BEEE8(void *arg0);
#pragma pop

M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer reset
#pragma cplusplus on
extern "C" M2C_UNK fn_800BF1D8(void *arg0, s32 arg1);
#pragma cplusplus reset

extern u8 lbl_803B9758[];
#pragma cplusplus on
extern "C" void fn_800BF260(VTask *arg0);
#pragma cplusplus reset
void fn_800BF2A4(void);

void fn_800BF2A8(void);

void fn_800BF2AC(void *arg0);

void fn_800BF474(void);

#pragma dont_inline on
s32 fn_800BF478(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_800179FC(s32, void *, ...);
extern "C" u8 lbl_803B9758[];
extern "C" M2C_UNK fn_800BF484(void *arg0);
#pragma cplusplus reset

M2C_UNK fn_800BF4E8(void *arg0);

#pragma dont_inline off

s32 fn_800BF544(void *arg0);

M2C_UNK fn_800BF56C(void *arg0);

void fn_800BF59C(void);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

#pragma global_optimizer off
void * fn_800BF600(void *arg0);
#pragma global_optimizer reset
void * fn_800BF6A0(void *arg0, s32 arg1);

void fn_800BF724(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

#pragma global_optimizer off
#pragma cplusplus off
#pragma push
#pragma opt_strength_reduction_strict on
void fn_800BF750(void *arg0);
#pragma pop
#pragma dummy
#pragma global_optimizer reset
void fn_800BFA74(void *arg0);

#pragma use_lmw_stmw on
#pragma opt_lifetimes on
void fn_800BFCB8(void *arg0);
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
void * fn_800BFEDC(void *arg0, void *arg1, s32 arg2, s32 arg3);

void * fn_800BFF20(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_800BFF78(void *arg0, f32 farg0);

void fn_800BFF80(void);

void fn_800BFF84(void *arg0);

#pragma push
#pragma auto_inline on
#pragma dont_inline off
void fn_800C0098(void *arg0);
#pragma pop

void * fn_800C015C(void *arg0);

void * fn_800C0198(void *arg0, s32 arg1);

void fn_800C01F0(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2);

void fn_800C0204(void);

void fn_800C0208(void *arg0);

#pragma global_optimizer off
#pragma dont_inline off
#pragma inline auto
void fn_800C0378(void *arg0);
#pragma global_optimizer reset
void * fn_800C0510(void *arg0);

void * fn_800C0554(void *arg0, s32 arg1);

void fn_800C05D8(void *arg0, s32 arg1, s32 arg2, u32 arg3);

#pragma push
#pragma opt_strength_reduction off
void fn_800C0658(void *arg0);
#pragma dont_inline off
#pragma pop

#pragma global_optimizer off
void fn_800C0A58(void *arg0);
#pragma global_optimizer reset
void fn_800C0C98(void *arg0);

s32 fn_800C0DF0(void *arg0, f32 *p, f32 *d, f32 *out);

M2C_UNK fn_800C1018(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_800C10C0(void *arg0,s32 arg1);
#pragma cplusplus reset

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11A4(void *arg0);

s32 fn_800C11BC(void *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" s32 fn_800C11D4(void *arg0);
#pragma cplusplus reset
#pragma pop
s32 fn_800C124C(void *arg0, void *arg1);

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void fn_800C12B8(void *arg0);
#pragma cplusplus reset
#pragma pop
void fn_800C1318(void *arg0, f32 farg0);

void fn_800C132C(s32 arg0);

#pragma dont_inline on
s32 fn_800C136C(void);

inline s32 fn_800C1374_get(void *arg1, u32 idx) {
    if (idx < M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u32 *, 0x10)) {
        return M2C_FIELD(arg1, s32 **, 0x18)[idx];
    }
    return 0;
}

#pragma dont_inline off
void * fn_800C1374(void *arg0, void *arg1, void *arg2, s32 arg3);
#pragma dont_inline on

#pragma cplusplus on
extern "C" void * fn_800C140C(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma dont_inline off

void fn_800C14B0(void *arg0, f32 farg0);

void fn_800C1508(void *arg0);

#pragma opt_strength_reduction off
void fn_800C152C(void *arg0);

#pragma opt_strength_reduction reset
#pragma cplusplus on
extern "C" s32 fn_800C15BC(void *arg0);

extern "C" void *fn_800C1A40(void *, void *);
extern "C" void *fn_800C29F0(void *, void *);
extern "C" s32 fn_800C4AEC(void *);
#pragma opt_propagation off
typedef s32 Arg800C16A4;
extern "C" void * fn_800C16A4(void *arg0, s32 arg1);
#pragma opt_propagation reset

#pragma cplusplus on
#pragma use_lmw_stmw off
extern "C" void * fn_800C1894(void *arg0,s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void * fn_800C19F8(void *arg0, s32 arg1);

void * fn_800C1A40(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" s32 fn_800C1B78(void *arg0,s32 arg1);
#pragma cplusplus reset

void fn_800C1C5C(void *arg0, s32 arg1);

void fn_800C1CA4(void *arg0, s32 arg1, s32 arg2);

void fn_800C1D2C(void *arg0, s32 arg1, s32 arg2);

void fn_800C1DB4(void *arg0, s32 arg1, s32 arg2);

s32 fn_800C1E3C(void *arg0,u32 arg1);

s32 fn_800C1F64(void *arg0,u32 arg1);

s32 fn_800C209C(void *arg0,s32 arg1);

s32 fn_800C218C(void *arg0, s32 arg1);

void fn_800C2208(void *arg0,s32 arg1);

void fn_800C22A8(void *arg0, s32 arg1);

void fn_800C2338(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800C23C0(void *arg0, s32 arg1);
#pragma cplusplus reset
static inline void fn_800C26B8_release(void *arg0, s32 arg1, s32 arg2, s32 value) {
    M2C_UNK fn_80379D08(const char *, ...);
    extern const u8 lbl_803B97A8[];
    char buf[0x28];

    if (arg1 == 0) {
        return;
    }
    fn_800C3308(arg1, value);
    M2C_FIELD(arg0, s32 **, 0x2C)[arg2 * 2] = 0;
    fn_800C1CA4(arg0, (s32) buf, arg2);
    fn_80379D08((const char *) (lbl_803B97A8 + 0xCA), buf);
}

void fn_800C2438(void *arg0, s32 arg1, s32 arg2);

s32 fn_800C24F4(void *arg0, s32 arg1);

void fn_800C2588(void *arg0, s32 arg1, s32 arg2);

s32 fn_800C2634(void *arg0, s32 arg1);

M2C_UNK fn_800C26B8(void *arg0, s32 arg1, s32 arg2);

s32 fn_800C275C(void *arg0, s32 arg1);

u32 fn_800C27D8(void *arg0, s32 arg1);

void * fn_800C29F0(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" void * fn_800C2B9C(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_800C2CF0(void *arg0, s32 arg1);

void * fn_800C2D44(void *arg0, s32 arg1);

void * fn_800C2D74(void *arg0, s32 arg1);

void * fn_800C2DD4(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" void * fn_800C2EE4(void *arg0, s32 arg1);
#pragma cplusplus reset

void * fn_800C2FD4(void *arg0, s32 arg1);

void * fn_800C3004(void *arg0, s32 arg1);

void fn_800C3064(void *arg0);

void * fn_800C3094(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_800C3114(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset
void fn_800C31C8(void *arg0);

s32 fn_800C3220(void *arg0, s32 arg1, s32 arg2);

void fn_800C3308(s32 arg0, s32 arg1);

s32 fn_800C3328(void *arg0, s32 arg1, u32 arg2);

void * fn_800C3374(void *arg0, s32 arg1, s32 arg2);

void * fn_800C3420(void *arg0, s32 arg1);

void * fn_800C3480(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800C4360(void *, s32);
extern "C" M2C_UNK fn_800C3548(void *arg0);

#pragma cplusplus off
#pragma dont_inline on
void fn_800C35D4(void *arg0);
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma dont_inline reset

#pragma use_lmw_stmw on
extern "C" s32 fn_800C3A38(s32 arg0, void *arg1, u32 arg2);

#pragma use_lmw_stmw on
extern "C" s32 fn_800C3B1C(s32 arg0, void *arg1, u32 arg2, s32 arg3);

#pragma cplusplus on
extern "C" s32 fn_800C3E94(s32,void *,s32,s32);
extern "C" s32 fn_800C3C08(s32 arg0,void *arg1,s32 arg2);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_800C3E94(s32,void*,s32,s32);
extern "C" s32 fn_800C3D5C(s32 arg0,void *arg1,s32 arg2,s32 arg3);

#pragma use_lmw_stmw on
extern "C" s32 fn_800C4034(void *, u32, s32, u32, s32);
#pragma use_lmw_stmw on
extern "C" s32 fn_800C3E94(s32 arg0, void *arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" s32 fn_800C4034(void *arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

void fn_800C4170(s32 arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
extern "C" void fn_800C4224(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void fn_800C42F0(void *arg0);

void fn_800C4340(void *arg0);

#pragma cplusplus on
extern "C" void fn_800C4360(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma opt_propagation off
extern "C" s32 fn_800C43FC(void *arg0);
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

extern "C" s32 fn_800C4D7C(void *);
extern "C" s32 fn_800C4E24(void *);
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(4)
#pragma opt_lifetimes off
extern "C" s32 fn_800C4AEC(void *arg0);
#pragma use_lmw_stmw reset
#pragma pop
extern "C" s32 fn_800C4D7C(void *arg0);

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(4)
#pragma opt_lifetimes off
s32 fn_800C4E24(void *arg0);
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_800C5074(void);

#pragma use_lmw_stmw on
s32 fn_800C507C(void *arg0);
#pragma use_lmw_stmw reset

s32 fn_800C51C8(void *arg0);

#pragma global_optimizer off
#pragma scheduling 750
void * fn_800C51D0(void *arg0);
#pragma scheduling reset
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void * fn_800C52C8(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
extern "C" void fn_800C53A8(void *arg0, f32 farg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" void fn_800C5698(void *arg0);
#pragma use_lmw_stmw reset
#pragma cplusplus reset
void fn_800C58A4(void *arg0);

void fn_800C1CA4(void *, s32, s32);
void fn_800C1D2C(void *, s32, s32);
void fn_800C1DB4(void *, s32, s32);
void fn_8039F0F0(const char *, ...);
extern const char lbl_803B9A80[];
extern f32 lbl_80571F7C;
extern f32 lbl_80571F80;
#pragma cplusplus on
#pragma scheduling 750
extern "C" void fn_800C59B0(void *arg0);
#pragma scheduling reset
#pragma cplusplus reset
#pragma opt_lifetimes reset

#pragma opt_common_subs reset
s32 fn_800C5DE0(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_800C5FAC(void *arg0);
extern "C" void fn_800C5F60(void *arg0);
extern "C" M2C_UNK fn_800C3548(void *);
extern "C" M2C_UNK fn_800C7DA8(void *arg0);
extern "C" M2C_UNK fn_80379D08(const char *, ...);
extern "C" const char lbl_803B9A80[];
extern "C" void fn_800C5EA0(void *arg0);
#pragma cplusplus reset

void fn_800C5F60(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" M2C_UNK fn_800C5FAC(void *arg0);
#pragma cplusplus reset

void fn_800C6050(void *arg0);

void fn_800C6094(void *arg0);

#pragma push
#pragma opt_loop_invariants off
s32 fn_800C6158(void *arg0);
#pragma pop

s32 fn_800C6740(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_800C7504(void *, s32, u32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void fn_800C685C(void *arg0, u32 arg1, s32 arg2, s32 arg3);
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

s32 fn_800C6CBC(void *arg0);

#pragma cplusplus on
struct Vobj6EC8 {
    s32 pad0;
    virtual void v08();
    virtual void v0C(s32);
    virtual void v10(s32);
    virtual void v14(s32, s32);
    virtual void v18();
    virtual void v1C();
    virtual void v20(s32);
};
extern "C" s32 fn_800C7494(void *, void *);
extern "C" s32 fn_800C7CFC(void *, s32);
extern "C" s32 fn_8001B544(s32);
extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern "C" M2C_UNK fn_8001B6A0(s32, s32, s32, s32, s32);
extern "C" void fn_800C7790(s32, s32, s32);
extern "C" M2C_UNK fn_8036C3AC();
extern "C" M2C_UNK fn_80373900();
extern "C" s32 fn_800C6EC8(void *arg0);
#pragma cplusplus on
extern "C" s32 fn_800C6EC8(void *arg0);
#pragma cplusplus off
#pragma cplusplus off

s32 fn_800C7494(void *arg0, void *arg1);

#pragma use_lmw_stmw on
void fn_800C7504(void *arg0, s32 arg1, u32 arg2);
#pragma use_lmw_stmw reset

void fn_800C7790(s32 arg0, s32 arg1, s32 arg2);

s32 fn_800C77B8(void *arg0, s32 arg1, s32 arg2);

void fn_800C7844(void *arg0, s32 arg1);

s32 fn_800C78C0(void *arg0, s32 arg1);

void fn_800C7938(void *arg0, s32 arg1);

#pragma opt_lifetimes off
s32 fn_800C79B4(void *arg0);
#pragma opt_lifetimes reset

s32 fn_800C7B58(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800C7C00(void *arg0, u32 arg1);

s32 fn_800C7C2C(void *arg0, s32 arg1);

s32 fn_800C7CFC(void *arg0, s32 arg1);

M2C_UNK fn_800C7DA8(void *arg0);

s32 fn_800C7E00(void *arg0);

static inline void *getElem1C(void *inner, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(inner, void **, 0x14), u32 *, 0x18)) {
        return NULL;
    }
    return M2C_FIELD(inner, void ***, 0x1C)[i];
}

s32 fn_800C7E30(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C7EB0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C7F2C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C7FA8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C802C(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C80A8(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C8124(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_800C81A0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_800C8220(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_800C82A8(void *arg0, s32 arg1, s32 arg2, s8 arg3);

void fn_800C8328(void *arg0, s32 arg1, s32 arg2, s8 arg3);

void * fn_800C83A8(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma cplusplus on
extern "C" M2C_UNK fn_8037D388(s32,s32,s32);
extern "C" void * fn_800C84E4(void *arg0,s32 arg1);

#pragma cplusplus on
extern "C" void fn_800C8680(void *arg0);

#pragma global_optimizer on
extern "C" void fn_800C8A48(void *arg0);
#pragma dont_inline off
#pragma global_optimizer reset

#pragma cplusplus reset
extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;
extern "C" void fn_800C91EC(void *);
extern "C" void fn_800C9520(void *);
extern "C" void fn_800C8F70(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000D760(s32);
extern "C" f32 fn_800B9EA0(void *);
extern "C" M2C_UNK fn_800BC29C(s32, s32, s32);
extern "C" const f32 lbl_80571FA4;
extern "C" void fn_800C90B4(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C91EC(void *arg0);

extern "C" void fn_800C9264(void *arg0, s32 *arg1, s32 *arg2);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C93A0(void *arg0);
#pragma cplusplus reset
void fn_800C9520(void *arg0);

void fn_800C95B0(void *arg0);

#pragma cplusplus on
extern "C" void fn_800C9640(void *arg0);
#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C9A94(void *arg0);

#pragma cplusplus on
extern "C" void fn_800D8980(u32, s32, s32);
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);
#pragma cplusplus on
extern "C" void fn_800C9B68(void *arg0);

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset
void fn_800C9C98(void *arg0);

M2C_UNK fn_800C9D44(void *arg0);

void fn_800C9E0C(void *arg0);

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

#pragma push
M2C_UNK fn_800C9F70(void *arg0);
#pragma pop
#pragma scheduling reset

s32 fn_800C9FA4(void *arg0);

void fn_800C9FC0(s32 arg0, s32 arg1, s32 arg2);

void fn_800C9FD0(s32 arg0, s32 arg1);

void fn_800C9FE4(void *arg0);

void fn_800C9FF4(void);

void fn_800C9FF8(void *arg0);

#pragma cplusplus on
extern "C" void * fn_800CA060(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void * fn_800CA170(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;
extern "C" void fn_800CA210(void *arg0);
#pragma cplusplus reset

void fn_800CA2F0(void *arg0);

void fn_800CA368(void *arg0);

#pragma global_optimizer on
#pragma cplusplus on
extern "C" s32 fn_8000C308(void);
#pragma push
#pragma opt_propagation off
extern "C" void fn_800CA540(void *arg0);
#pragma dont_inline on
#pragma pop
extern "C" s32 fn_800D6724(void);
extern "C" void fn_800C9F20(void *, s32, s32);
extern "C" s32 fn_800C9FA4(void *);
extern "C" void fn_800D66D8(void);
extern "C" void fn_800CA67C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset
void fn_800CA81C(void *arg0);
void fn_800CA9D8(void *arg0);

void fn_800CAABC(void *arg0);

void fn_800CAB0C(void *arg0);

#pragma push
#pragma opt_strength_reduction off
#pragma global_optimizer on
void * fn_800CAB6C(void *arg0,void *arg1,s32 arg2,s32 arg3);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma pop
#pragma cplusplus on
extern "C" void * fn_800CAF2C(void *arg0,s32 arg1);
#pragma cplusplus reset

s32 fn_800CB008(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8000B2C0(s32, s32);

void fn_800CB04C(void *arg0);

#pragma cplusplus on
extern "C" void *fn_8037A0D0(void *, const char *, s32, s32);
extern "C" s32 fn_8037A394(void *);
extern "C" void fn_8037A3D8(void *);
extern "C" void fn_8037A3FC(void *, s32, s32, s32);
extern "C" s32 fn_8037A468(void *);
extern "C" s32 fn_800081D0(void);

extern "C" s32 fn_80007FC0(void);
extern "C" s32 *fn_800BE548(s32 *, s32);
extern "C" M2C_UNK fn_8001FEC0(s32, s32, s32, s32);
extern "C" void fn_800CB8BC(void *);
extern "C" void fn_800CC724(void *);
extern "C" void fn_800CB9A0(void *, s32);
extern "C" void fn_800CBAC8(void *);
extern "C" void fn_800CC09C(void *, s32);
extern "C" void fn_800CC62C(void *);
extern "C" void fn_800CBA58(void *);
extern "C" void fn_800CC594(void *);
extern "C" void fn_800CC7B0(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800CB04C(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800CB060(const void *input);
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

void fn_800CB8B8(void);

#pragma cplusplus on
extern "C" void fn_800CB8BC(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800CB9A0(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800CBA58(void *arg0);

#pragma cplusplus on
extern "C" void fn_800CBAC8(void *arg0);

#pragma push
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_800CBD38(void *arg0);

extern "C" void fn_800CC09C(void *arg0, s32 arg1);

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800CC594(void *arg0);

extern "C" void fn_800CC62C(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800CC724(void *arg0);
#pragma cplusplus reset

void fn_800CC7B0(void *arg0);

void * fn_800CC838(void *arg0, s32 arg1, s32 arg2);

void * fn_800CC898(void *arg0, s32 arg1);

void fn_800CC904(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800CC95C(void *arg0, void *unused);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_800CCB2C(void *);
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
void fn_800CCB2C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma push
#pragma auto_inline on
#pragma dont_inline off
void fn_800CCE88(void *arg0);
#pragma pop
#pragma inline_depth reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
void fn_800CD034(s32 arg0);

#pragma cplusplus on
#pragma push
#pragma common_subs off
extern "C" M2C_UNK fn_800CD074(void *arg0, s32 arg1);
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern u8 lbl_803ECF08[56];
extern "C" s32 fn_800D9CAC(void);
extern "C" void * fn_800CD2F8(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_800CD42C(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_800CD6B0(void *arg0);

void fn_800CD9DC(void *); void fn_800CDD40(void *); void fn_800CDE70(void *); void fn_800CDFA0(void *); void fn_800CE0D0(void *); void fn_800CE368(void *);
extern Triple stateCD770_0;
#pragma push
#pragma cplusplus on
#pragma opt_strength_reduction off
extern "C" void fn_800CD770(void *ptr);
#pragma pop

#pragma opt_common_subs off
void fn_800CD9DC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_common_subs reset

void fn_800CDD40(void *arg0);
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline int TaskIsReadyCDE70(void *p) { return !(M2C_FIELD(p,u32*,4)&0x80000000); }
#pragma pop
static inline void SetFlag10CDE70(void *p) {
    M2C_FIELD(p, u32 *, 4) |= 0x10000000;
}

#pragma dont_inline off
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
void fn_800CDE70(void *arg0);
#pragma pop
#pragma opt_common_subs reset

#pragma push
#pragma opt_propagation off
void fn_800CDFA0(void *arg0);
#pragma pop
void fn_800CE0D0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void fn_800CE368(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_800D1A60(void *, void *, s32);
extern "C" void *fn_800DF998(void *, void *, s32, s32);
extern "C" void *fn_800CAB6C(void *, void *, s32, s32);
extern "C" void *fn_800CF5F4(void *, void *, s32);
extern "C" void fn_800CE564(void *arg0);
void fn_800CE564(void *arg0);
#pragma cplusplus reset

void fn_800CE920(void *arg0);

void fn_800CE95C(void *arg0);

s32 fn_800CE9BC(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_800CE9D4(void *arg0);

#pragma use_lmw_stmw on
void fn_800CEAB0(void *arg0);
#pragma use_lmw_stmw reset

extern "C" void fn_800CED80(void *arg0);

#pragma cplusplus reset
void fn_800CEE94(void *arg0);

#pragma cplusplus on
extern "C" void fn_800CEFAC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_800CF050(void *arg0);
#pragma cplusplus reset

void fn_800CF0F4(void);

void fn_800CF0F8(void *arg0);

void * fn_800CF168(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void * fn_800CF238(u8 *arg0, s32 arg1);

#pragma cplusplus off
void fn_800CF2D4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void * fn_800CF5F4(void *arg0,void *arg1,s32 arg2);
#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8001BA34(void);
extern "C" s32 fn_8001BA3C(s32);
extern "C" void * fn_800CF70C(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;
extern "C" void fn_800CF81C(void *arg0);
#pragma cplusplus reset

void fn_800CF910(void *arg0);

#pragma cplusplus on
extern "C" void fn_800CF984(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8001B480(s32,s32,s32,s32);
extern "C" M2C_UNK fn_8000B2C0(s32,s32);
extern "C" void fn_800D0A24(void*,s32);
extern "C" void fn_800D125C(void*,s32);
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_80212E0C(f32);
extern "C" void fn_80011F40(f32);
extern "C" void fn_800D0180(void *arg0);
extern "C" M2C_UNK fn_8000B2C0(s32, s32);
extern "C" void fn_800D02A8(void *arg0);

#pragma cplusplus on
extern "C" void fn_800D0314(void *arg0);
#pragma dont_inline on
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_800D0A24(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_800D0CD0(void *arg0,s32 arg1);
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800D0DDC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma pop
void fn_800D125C(void *arg0, s32 arg1);

extern "C" s32 fn_800093DC(void);
extern "C" s32 fn_800094F8(void);
extern "C" s32 fn_80009614(void);
extern "C" s32 fn_80009740(void);
extern "C" s32 fn_80009854(void);
extern "C" s32 fn_8000997C(void);
extern "C" s32 fn_80009A94(void);
extern "C" s32 fn_80009B5C(s32);
extern "C" s32 fn_800D82F8(void *,s32);
extern "C" s32 fn_800D8640(void *,s32);
extern "C" void fn_800D1328(void *arg0);

extern "C" void fn_80009360(s32);
extern "C" void fn_80009480(s32);
extern "C" void fn_80009598(s32);
extern "C" void fn_800096B8(s32);
extern "C" void fn_800097E0(s32);
extern "C" void fn_800098F4(s32);
extern "C" void fn_80009A1C(s32);
extern "C" void fn_800D1594(void *arg0);

#pragma cplusplus reset

#pragma use_lmw_stmw reset

void fn_800D17D4(void *arg0);

void fn_800D1818(void *arg0, s32 arg1);

void fn_800D1864(void *arg0);

void fn_800D189C(void *arg0);

void fn_800D18D4(void *arg0);

void fn_800D190C(void *arg0);

void fn_800D1944(void *arg0);

void fn_800D197C(void *arg0);

void fn_800D19F0(void *arg0);

void fn_800D1A28(void *arg0);

#pragma cplusplus on
extern "C" void *fn_800D7E74(void*,s32);
extern "C" void *fn_8001480C(void*,s32);
extern "C" s32 fn_800160C8(void);
extern "C" s32 fn_800D6754(void);
extern "C" void *fn_800D88EC(void);
extern "C" void fn_800D2D08(void*);
extern "C" void * fn_800D1A60(void *arg0,void *arg1,s32 arg2);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 lbl_803ED120[];
extern "C" void fn_800D2D08(void *);
extern "C" void * fn_800D1CE0(void *arg0, s32 arg1);
#pragma cplusplus reset

typedef struct Obj800D1D80 {
    u8 pad0[0x70];
    s32 a[8];
    s32 b[6][8];
    u8 pad150[0x450 - 0x150];
    s32 c[2];
} Obj800D1D80;

#pragma use_lmw_stmw on
#pragma push
#pragma global_optimizer on
void fn_800D1D80(void *arg0, f32 arg1);
#pragma pop
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
M2C_UNK fn_800D1E4C(void *arg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

void fn_800D1F78(void *arg0);

#pragma dont_inline off
void fn_800D1FEC(void *arg0);
#pragma global_optimizer reset
void fn_800D2064(void *arg0);

#pragma global_optimizer off
void fn_800D2174(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus off
void fn_800D25A8(void *arg0);

extern s32 lbl_803ED0F0[3];
void fn_800D6630(s32 arg0);
void fn_800D28EC(void *arg0);

void fn_800D29B0(void *arg0);

void fn_800D2C44(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma push
#pragma global_optimizer off
extern "C" void fn_800D2D08(void *arg0);
#pragma pop
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_800D2E1C(void *arg0);

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_800D2ECC(void *arg0, s32 arg1, u32 arg2);

#pragma use_lmw_stmw on
void fn_800D3114(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_800D33B8(void *arg0);

#pragma cplusplus reset
#pragma global_optimizer on
#pragma push
#pragma dont_inline off
#pragma auto_inline on
void fn_800D3434(void *arg0);
#pragma pop

#pragma cplusplus on
extern "C" VMotion *fn_8000B3AC(s32,s32);
extern "C" M2C_UNK fn_8039E338(void*,void*,void*);
#pragma cplusplus on
extern "C" void fn_800D35D8(void *arg0);
#pragma cplusplus reset

#pragma global_optimizer reset

#pragma cplusplus on
extern "C" VMotion *fn_8000B3AC(s32, s32);
extern "C" void fn_800D3784(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_800D3830(void *arg0);
#pragma cplusplus off
#pragma cplusplus on
extern "C" void fn_800D3968(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off
#pragma opt_propagation off
extern "C" void fn_800D3AC0(void *arg0, u32 arg1, s32 arg2);
#pragma opt_propagation reset
#pragma global_optimizer reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800D3BC8(void *arg0, s32 arg1);

extern "C" M2C_UNK fn_800D3C6C(void *arg0,s32 arg1);

#pragma cplusplus on
extern "C" void fn_800D3D50(s32 arg0, u32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void fn_800D3D7C(s32 arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_800D3DE4(s32 arg0, s32 arg1);

void fn_800D3E4C(void *arg0);

void fn_800D3E9C(void *arg0);

void fn_800D3EE8(void *arg0);

void fn_800D3F40(void *arg0);

#pragma cplusplus on
extern "C" void fn_800D3F94(void *arg0);
#pragma cplusplus reset
void fn_800D4190(void);

#pragma opt_common_subs off
void fn_800D4194(void *arg0, void *arg1);
#pragma opt_common_subs reset
void * fn_800D4234(void *arg0);

#pragma cplusplus on
extern "C" void fn_800DB770(void);
extern "C" void fn_800D43A0(void *arg0);
#pragma cplusplus off

void fn_800D4A24(void *arg0);

void fn_800D4AD4(void *arg0);

void fn_800D4C6C(void *arg0);

void * fn_800D4D50(void *arg0, s32 arg1);

void * fn_800D4DB0(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_800D62DC(void);
extern "C" void *fn_800D6868(void *,s32,s32,s32,s32);
extern "C" void *fn_800D992C(void *,s32,s32);
extern "C" void fn_800D8064(s32,void *,s32);
extern "C" void fn_800C9F20(void *,s32,s32);
extern "C" void fn_800D4E40(void *arg0);
#pragma cplusplus reset

void fn_800D530C(void *arg0);

void * fn_800D53F0(void *arg0, s32 arg1);

void * fn_800D5450(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" void * fn_800D5500(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_800D564C(void *arg0);

void fn_800D5694(void *arg0);

void fn_800D5774(void *arg0);
#pragma dont_inline on

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_800D80E4(void *, s32);
extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" void fn_800D591C(void *arg0);

extern "C" void fn_8000BF74(s32, s32, s32 *, s32 *);
extern "C" void fn_800D59B0(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_800D8794(s32,s32);
extern "C" s32 fn_8000C10C(void);
extern "C" s32 fn_8000C150(void);
extern "C" s32 fn_8000CB78(void*);
extern "C" void *fn_8000E82C(void*,u8,void*,s32);
extern "C" M2C_UNK fn_8000C054(void*,s32);
extern "C" M2C_UNK fn_800D80E4(void*,s32);
extern "C" void fn_800D5D28(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset
void fn_800D5FA4(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK __ptmf_test(s32);
extern "C" M2C_UNK fn_8001788C(s32, void *, ...);
extern "C" void fn_800D8064(s32, void *, s32);
#pragma opt_strength_reduction off
#pragma global_optimizer off
extern "C" void fn_800D6068(s32 arg0);
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

M2C_UNK fn_800D6134(s32 arg0, s32 arg1);


#pragma push
#pragma auto_inline off
void fn_800D61E8(s32 arg0, s32 arg1);
#pragma pop

void fn_800D629C(void *arg0);

s32 fn_800D62DC(void);

s32 fn_800D62E8(void);

extern void *lbl_8056FEB4;

#pragma cplusplus on
extern "C" void fn_800D62F4(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset

void fn_800D63C0(s32 arg0);

void fn_800D63CC(s32 arg0);

#pragma push
#pragma auto_inline off
s32 fn_800D63D8(void);

s32 fn_800D63E4(s32 arg0);

u16 * fn_800D6420(void);

#pragma pop

void fn_800D6448(void);

void fn_800D6480(s32 arg0);

s32 fn_800D657C(void);

void fn_800D6588(void);

void fn_800D65AC(void);

void fn_800D65D0(void);

void fn_800D65FC(s32 arg0);

void fn_800D6630(s32 arg0);

void fn_800D6664(s32 arg0);

void fn_800D66A0(void);

void fn_800D66D8(void);

void fn_800D66FC(void);

s32 fn_800D6724(void);

s32 fn_800D6754(void);

s32 fn_800D6770(u32 arg0);

void * fn_800D67E0(void *arg0, s32 arg1);

void * fn_800D6868(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma opt_common_subs off
void fn_800D6918(void *self);
#pragma opt_common_subs reset
void fn_800D74F0(void *arg0);

void fn_800D7588(void *arg0);

void fn_800D7A74(void *arg0);

void fn_800D7A78(void *arg0);

void fn_800D7B60(void *arg0);

void * fn_800D7E14(void *arg0, s32 arg1);

void * fn_800D7E74(void *arg0, s32 arg1);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_800D7F0C(void *ptr);
#pragma cplusplus reset

#pragma scheduling on
M2C_UNK fn_800D7FE8(void *arg0, s32 arg1);
void fn_800D8064(s32 arg0, void *arg1, s32 arg2);

#pragma push
M2C_UNK fn_800D80E4(void *arg0, s32 arg1);
#pragma pop

void fn_800D8148(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800D8150(StateObj *arg0);
#pragma cplusplus reset

void * fn_800D8200(void *arg0, s32 arg1);

void * fn_800D825C(void *arg0, s32 arg1);

#pragma push
#pragma opt_propagation off
s32 fn_800D82F8(void *arg0, s32 arg1);
#pragma pop

#pragma use_lmw_stmw on
s32 fn_800D8434(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

void * fn_800D85C8(void *arg0, s32 arg1);

void * fn_800D861C(void *arg0, s32 arg1);

s32 fn_800D8640(void *arg0, s32 arg1);

#pragma global_optimizer off
void * fn_800D8670(void *arg0, void *arg1);
#pragma global_optimizer reset
void fn_800D86E4(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" void fn_800D8740(void *arg0);
#pragma cplusplus reset

s32 fn_800D8794(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma always_inline on
void fn_800D8848(M2C_UNK arg0);
#pragma pop
#pragma use_lmw_stmw reset
void * fn_800D88EC(void);

void fn_800D88F8(s32 arg0);

s32 fn_800D8970(void);

void fn_800D8980(u32 arg0, s32 arg1, s32 arg2);

s32 fn_800D89B8(void);

void * fn_800D89C0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
extern "C" void fn_8001BA88(s32, s32, s32);
extern "C" void fn_800D8B10(void *arg0);
#pragma cplusplus reset

#pragma use_lmw_stmw on
void * fn_800D8B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800D8C1C(void *arg0, const char *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma use_lmw_stmw reset
void * fn_800D8CA8(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800D8D14(void *arg0);
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_800121FC(void *);
extern "C" M2C_UNK fn_802A6B00(void *);
extern "C" void * fn_800D8DDC(void *arg0, s32 arg1);
#pragma cplusplus reset

void * fn_800D8E94(void *arg0, void *parent);

void fn_800D8F24(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

void fn_800D93F0(void *arg0);

void * fn_800D94D8(void *arg0, s32 arg1);

void * fn_800D95A4(void *arg0, s32 arg1);

void fn_800D9654(void *arg0);

#pragma push
#pragma auto_inline off
void * fn_800D9538(void *arg0, s32 arg1);
#pragma pop

void fn_800D96DC(s32 arg0);

s32 fn_800D971C(void);

s32 fn_800D9724(void);

s32 fn_800D9760(void);

s32 fn_800D9798();

s32 fn_800D97D4(void);

#pragma dont_inline on
s32 fn_800D980C();

u32 fn_800D9848(void);

s32 fn_800D987C(void);

#pragma dont_inline off

s32 fn_800D98EC(void);

void * fn_800D992C(void *arg0, s32 arg1, s32 arg2);

void fn_800D99A8(void *arg0);

void * fn_800D9AD0(void *arg0, s32 arg1);

void * fn_800D9B94(void *arg0, s32 arg1);

void fn_800D9C04(void *arg0);

#pragma push
#pragma auto_inline off
void * fn_800D9B30(void *arg0, s32 arg1);
#pragma pop

void fn_800D9C6C(s32 arg0);

s32 fn_800D9CAC(void);

void fn_800D9CB4(s32 arg0);

s32 fn_800D9CCC(void);

u32 fn_800D9CD8(u32 arg0);

u32 fn_800D9D00(u32 arg0);

#pragma push
#pragma auto_inline off
void * fn_800D9D38(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_800D9DD8(void *arg0,s32 arg1);

#pragma cplusplus on
extern "C" void *fn_80168DAC(void *);
extern "C" s32 fn_80168F60(void *,s32,s32);
extern "C" M2C_UNK fn_8000E67C(s32,s32);
#pragma cplusplus on
extern "C" void fn_800D9ED8(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma pop

void fn_800DA1F0(s32 arg0);

s32 fn_800DA230(void);

s32 fn_800DA240(void);

#pragma cplusplus on
extern "C" void * fn_800DA24C(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma dont_inline on
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void * fn_800DA3B0(void *arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
extern "C" void fn_800DA50C(void *arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_800DB120(void*);
#pragma cplusplus on
extern "C" void fn_800DA68C(void *arg0);
#pragma cplusplus off

extern Triple stateDA7B8_pad[3];
extern Triple stateDA7B8_0;
#pragma dont_inline off
#pragma global_optimizer off
void fn_800DA7B8(void *input);
#pragma global_optimizer reset
void fn_800DA9C4(void *arg0);

#pragma global_optimizer off
void fn_800DAAB4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_lifetimes off
#pragma global_optimizer off
extern "C" void fn_800DACBC(void *arg0);
#pragma global_optimizer reset
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma global_optimizer reset
void fn_800DAF28(void *arg0);

void fn_800DAFC4(void *arg0);

void fn_800DB058(void *arg0);

void fn_800DB120(void *arg0);

void fn_800DB170(void *arg0);

void fn_800DB208(void *arg0);

M2C_UNK fn_800DB2A4(void *arg0);

void fn_800DB414(void *arg0);

s32 fn_800DB4EC(void *arg0);

#pragma dont_inline on
s32 fn_800DB500(void);
#pragma dont_inline off

void fn_800DB518(void *arg0);

void fn_800DB550(void *arg0);

void fn_800DB588(void *arg0);

void fn_800DB5C0(void *arg0);

void fn_800DB600(void *arg0);

void fn_800DB638(void *arg0);

void fn_800DB6B4(void *arg0);

void fn_800DB6EC(void *arg0);

void fn_800DB724(s32 arg0);

void fn_800DB764(void);

void fn_800DB770(void);

s32 fn_800DB77C(void);

#pragma cplusplus on
extern "C" M2C_UNK fn_800DB784(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void * fn_800DB9CC(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_800DBAE8(void *arg0);
#pragma dont_inline on

#pragma cplusplus on
extern "C" void fn_800DBBF0(void *);
extern "C" void *fn_800D6868(void *, s32, s32, s32, s32);
extern "C" s32 fn_800DB77C(void);
void fn_800DBBF0(void *arg0);
#pragma cplusplus reset

void *fn_800DCA10(void *, s32);
M2C_UNK fn_8001941C(s32);
s32 fn_80011DF4(s32, s32, s32, s32);
s32 fn_80011F10(s32);
void fn_800DF8CC(void *);
void fn_800DBD68(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

typedef struct UnkDC004 { s32 a, b, c; } UnkDC004;
extern UnkDC004 lbl_803ED7FC;

void fn_800DC004(void *arg0);

#pragma global_optimizer off
void fn_800DC104(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset
void fn_800DC48C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

s32 fn_800193F8();
#pragma cplusplus on
extern "C" void fn_800E22A0(void);
extern "C" void *fn_800E0908(void *,s32);
extern "C" s32 fn_8001941C(s32);
#pragma push
#pragma global_optimizer off
extern "C" void fn_800DC5FC(void *arg0);
#pragma pop
#pragma cplusplus reset
void fn_800DC788(void *arg0);

#pragma global_optimizer reset
void fn_800DC998(void *arg0);

void * fn_800DCA10(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus on
extern "C" void * fn_800DCAA4(void *arg0, s32 arg1);
#pragma pop

void fn_800DCB30(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void * fn_800DCE94(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_800DCF7C(void *arg0,s32 arg1);
#pragma cplusplus reset

void fn_800DD048(void *arg0);

void fn_800DD110(void *arg0);

void fn_800DD168(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_8000BECC(void);
extern "C" s32 fn_8000C3A8(void);
extern "C" s32 fn_802C2DB0(s32, u32 *);
#pragma opt_address_propagation off
extern "C" void fn_800DD498(void *arg0);
#pragma opt_address_propagation reset
#pragma cplusplus reset
#pragma pop

void fn_800DDBB4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_800DDDD8(void *arg0);
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma pop

#pragma push
#pragma dont_inline off
void fn_800DDF50(void *arg0);
#pragma opt_common_subs off
void fn_800DE0C0(void *arg0);
#pragma opt_common_subs reset
void fn_800DE1F8(void *arg0);

#pragma cplusplus on
extern "C" void fn_800DE28C(void *arg0);

extern "C" void fn_800DEDC4(void *);
extern "C" void fn_800DE340(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_8000769C(s32);
extern "C" void fn_800DEDC4(void*);
extern "C" void *fn_800D6868(void*,s32,s32,s32,s32);
extern "C" void fn_800DE420(void *arg0);
#pragma cplusplus reset

extern "C" s32 fn_80010EB0(void);
extern "C" void *fn_800D1A60(void *, void *, M2C_UNK);
extern "C" void fn_800DE5B0(void *arg0);

extern "C" M2C_UNK fn_800DE768(void *arg0);

extern "C" void fn_800DE9AC(void *arg0);

#pragma global_optimizer off
extern "C" void fn_800DEBEC(void *arg0);
#pragma global_optimizer reset

#pragma global_optimizer off
extern "C" void fn_800DECD8(void *arg0);
#pragma global_optimizer reset
void fn_800DEDC4(void *arg0);

extern "C" s32 fn_800DF138(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_800DF2B0(void *arg0);
#pragma dont_inline on
#pragma cplusplus reset

extern "C" void fn_800DF420(void *arg0);

#pragma cplusplus reset
void fn_800DF4FC(void *arg0);

void * fn_800DF564(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma cplusplus on
extern "C" void * fn_800DF618(void *arg0, s32 arg1);
#pragma pop

#pragma dont_inline on
#pragma global_optimizer off
void fn_800DF6A4(void *arg0);
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_800DF8CC(void *arg0);

void fn_800DF8D8(void *arg0);

void * fn_800DF8F8(void *arg0, s32 arg1);

void fn_800DF938(void *arg0);

void * fn_800DF958(void *arg0, s32 arg1);

#pragma opt_common_subs off
void * fn_800DF998(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void *fn_800DF8F8(void *, s32);
extern "C" void *fn_800DF958(void *, s32);
extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
extern "C" void * fn_800DFC18(void *arg0,s32 arg1);
#pragma cplusplus reset

#pragma dont_inline on
void fn_800DFD18(void *arg0, s32 arg1);

void fn_800DFD4C(void *arg0, s32 arg1);

void fn_800DFD80(void *arg0, s32 arg1);

void fn_800DFDB4(void);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
void fn_800DFDD8(s32 arg0);

void fn_800DFDE0(s32 arg0);

void fn_800DFDE8(s32 arg0);

#pragma dont_inline off

void fn_800DFDF0(void *arg0);

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_800DFDFC(void *arg0);
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_800E0904(void);

void * fn_800E0908(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_800E09F0(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_800E0A94(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

extern "C" M2C_UNK fn_800E11BC(M2C_UNK *, s32, M2C_UNK);
extern "C" M2C_UNK fn_800E12F4();
extern "C" M2C_UNK GXBegin(M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXLoadTexObj(M2C_UNK *, M2C_UNK);
#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_800E1084(void *arg0);
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_800E11BC(M2C_UNK *arg0, s32 arg1, M2C_UNK arg2);
#pragma cplusplus on

#pragma cplusplus reset
M2C_UNK fn_800E12F4(void);
#pragma cplusplus on
extern "C" void fn_800E1464(s32 arg0,s32 arg1);

#pragma cplusplus reset
void * fn_800E15CC(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void * fn_800E164C(void *arg0, s32 arg1);

#pragma cplusplus reset
void fn_800E1720(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
s32 * fn_800E1BD0(void *arg0);

void fn_800E1CC0(void *arg0);

#pragma use_lmw_stmw on
void fn_800E1D9C(void *arg0);

void fn_800E1EC4(void *arg0);

#pragma cplusplus off
void fn_800E2080(void *arg0);

#pragma use_lmw_stmw reset

void fn_800E21C8(void *arg0);

void fn_800E2234(void);

void fn_800E2274(void);

void fn_800E2288(void);

void fn_800E22A0(void);

s32 fn_800E22B8(void);

void * fn_800E22D4(void *arg0);

void * fn_800E231C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_800E2374(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_800E2430(void);

void fn_800E2434(void);

void fn_800E2438(void);

#pragma dont_inline on
void fn_800E24CC(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_800E24F0(void);

#pragma scheduling on
s32 fn_800E2514(void *arg0, const s8 *arg1);

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_800E26B0(void *arg0);
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma opt_propagation off
void fn_800E2CA4(void *arg0);
#pragma opt_propagation reset
void * fn_800E2E9C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void * fn_800E2F84(void *arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_800E309C(void *arg0);

#pragma dont_inline off

void fn_800E3104(void);

#pragma use_lmw_stmw on
void fn_800E3108(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

s32 fn_800E33E4(void *arg0, s32 arg1);

s32 fn_800E3554(void *arg0, s32 arg1);

s32 fn_800E35D8(void *arg0);

void fn_800E3618(void *arg0);

void fn_800E36EC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer off
void * fn_800E3D24(void *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);
#pragma global_optimizer reset
void fn_800E3FA8(void *arg0);

void * fn_800E3FB4(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800E4040(void *arg0);

#pragma use_lmw_stmw on
extern "C" void fn_800E4204(void *arg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_800E4550(void *arg0);

#pragma use_lmw_stmw on
void fn_800E45D0(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw reset

void fn_800E476C(void *arg0);

void fn_800E47B8(void *arg0);

#pragma cplusplus on
extern "C" void fn_800E486C(void *arg0);
#pragma cplusplus reset

void fn_800E48F4(void *arg0, s32 arg1, s32 arg2);

void fn_800E4990(void *arg0, s32 arg1, s32 arg2);

s32 fn_800E49F4(void *arg0, s32 arg1, s32 arg2);

void fn_800E4A34(void *arg0);

#pragma cplusplus on
#pragma fp_contract off
#pragma dont_inline off
extern "C" void fn_800E4A6C(u8 *arg0);
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset
void * fn_800E57D4(void *arg0);

#pragma cplusplus on
extern "C" void * fn_800E5824(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_800E58E0(void);

void fn_800E58E4(void);

void fn_800E58E8(void *arg0);

#pragma use_lmw_stmw on
void fn_800E597C(void *arg0);
#pragma use_lmw_stmw reset

void fn_800E5B48(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
void fn_800E5C68(s32 arg0);
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
void * fn_800E5DE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" void * fn_800E5EB8(void *arg0, s32 arg1);

#pragma cplusplus reset
void fn_800E5FB8(FadeE5FB8 *arg0);
void fn_800E60F4(void);

s32 fn_800E60F8(void *arg0);

void fn_800E6138(void *arg0);

void fn_800E6280(void *arg0);

void fn_800E62DC(void *arg0);

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_800E63AC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma cplusplus reset
void * fn_800E6A88(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void * fn_800E6AD4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800E6B6C(void);

void fn_800E6B70(void);

void fn_800E6B74(void *arg0);

#pragma dont_inline on
void fn_800E6C08(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_800E6C2C(void);

s32 fn_800E6C50(void *arg0, const s8 *arg1);

f32 fn_800E6D20(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_800E6D3C(void *arg0);

#pragma global_optimizer off
void fn_800E6F10(void *arg0);
#pragma global_optimizer reset

void * fn_800E728C(void *arg0);

#pragma cplusplus on
extern "C" void * fn_800E7324(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma dont_inline off

void fn_800E7464(void);

void fn_800E7468(void *arg0);

M2C_UNK fn_800E74D4(void *arg0);

void fn_800E75C4(void *arg0);

#pragma use_lmw_stmw on
void fn_800E75D4(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset

void fn_800E76A0(void *arg0);

void fn_800E773C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

static inline void NotifyPageDone(void *self) {
    void fn_8009429C(void *, s32 *);
    s32 page;

    page = M2C_FIELD(self, s32 *, 0x260);
    fn_8009429C(self, &page);
}

static inline void CountActiveSlots(void *self) {
    s32 fn_801D2958(s32, M2C_UNK, s32);
    BOOL ok;
    s32 i;

    M2C_FIELD(self, s32 *, 0x268) = 0;
    for (i = 0; i < 0x28; i++) {
        ok = (fn_801D2958(M2C_FIELD(self, s32 *, 0x25C), 1, i) != 0);
        if (ok) {
            M2C_FIELD(self, s32 *, 0x268) = i + 1;
        }
    }
}

static inline void PlayUiSound105(void *self) {
    M2C_UNK fn_8009497C(void *, s32, s32, f32 *);
    M2C_UNK fn_80094904(void *, s32, s32);
    s32 fn_80095D1C(s32);
    extern const f32 lbl_805722A0;
    s32 handle;
    f32 volume;

    handle = fn_80095D1C(0x105);
    volume = lbl_805722A0;
    fn_8009497C(self, handle, 0x1051002, &volume);
    fn_80094904(self, handle, 0x1051005);
}

#pragma cplusplus on
extern "C" void fn_800E79F4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

void * fn_800E85D8(void *arg0);

#pragma cplusplus on
extern "C" void * fn_800E8620(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8009429C(void *,s32 *);
extern "C" void *fn_800EC924(void *,s32,s32,s32);
extern "C" void fn_800E86DC(void *arg0);

extern "C" void *fn_800EB9F4(void *, s32, s32);
extern "C" void fn_800E87C4(void *arg0);

#pragma cplusplus reset

#pragma cplusplus reset

void * fn_800E8938(void *arg0, s32 arg1, s32 arg2);

void * fn_800E89E4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800E8A3C(void *arg0);

#pragma push
extern "C" void fn_800E8B40(PotPage *arg0);
#pragma pop

#pragma cplusplus reset

void fn_800E8F80(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw off
extern "C" void fn_800E8FE4(void *arg0);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_800E9134(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800E918C(void *arg0);
#pragma cplusplus reset
void * fn_800E927C(void *arg0,void *arg1,s32 arg2);

void * fn_800E9368(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800E93C0(void *arg0);

#pragma global_optimizer off
#pragma fp_contract off
#pragma cplusplus on
extern "C" void fn_800E947C(void *arg0);
#pragma cplusplus reset
#pragma fp_contract reset
#pragma global_optimizer reset

#pragma cplusplus reset

void fn_800E9990(void *arg0);

s32 fn_800E9A48(s32 arg0, s32 arg1);

s32 fn_800E9A74(void *arg0);

s32 fn_800E9B18(void *arg0);

s32 fn_800E9BBC(void *arg0);

s32 fn_800E9C28(void *arg0);

void fn_800E9CA8(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_800E9D58(void*,u32,s32);
#pragma cplusplus reset
#pragma push
#pragma dont_inline on
#pragma cplusplus on
#pragma cplusplus reset
void fn_800E9D58(void *arg0,u32 arg1,s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

void fn_800EA140(void *arg0, s32 arg1);

void fn_800EA23C(void *arg0, s32 arg1);

s32 fn_800EA2E0(u8 *arg0);
#define GET(id) ((s32 (*)(s32, s32, s32))fn_800EC5FC)((s32)key, 1, id)
#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
#define SET_VAR(v, k, val) v.value.i = (val); v.obj = NULL; v.type = 0; fn_800A6BDC(4, k, &v); FREE_VAR(v)
#define FLAG_VAR(r, w, id, bit) \
#undef FLAG_VAR
#undef SET_VAR
#undef FREE_VAR
#undef GET

void fn_800EAB58(void);

void * fn_800EAD3C(void *arg0, s32 arg1, s32 arg2);

void * fn_800EADE4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800EAE3C(void *arg0);

#pragma cplusplus on
extern "C" void fn_800EAEF8(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma global_optimizer off
void fn_800EB1A4(void *arg0);
#pragma global_optimizer reset

void fn_800EB24C(void *arg0);

void fn_800EB2A8(void *arg0);
#define READ_VAR(v, k) fn_800A6B68(&v, 0, k); if (v.type == 0) value = v.value.i; else if (v.type == 1) value = (s32)v.value.f; else value = 0;
#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
#undef READ_VAR
#undef FREE_VAR

void * fn_800EB9F4(void *arg0, s32 arg1, s32 arg2);

void * fn_800EBAC4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800EBB1C(void *arg0);

#pragma cplusplus on
extern "C" void fn_800EC310(void *);
extern "C" void fn_800EC334(void *);
extern "C" void fn_800EC28C(void *,s32);
extern "C" s32 fn_800EC200(void *,s32);
#pragma cplusplus on
extern "C" void fn_800EBC44(void *arg0);
#pragma cplusplus off
#pragma push
#pragma opt_lifetimes off
void fn_800EC114(void *arg0);
#pragma pop

s32 fn_800EC200(void *obj, s32 arg1);

void fn_800EC28C(void *arg0, s32 arg1);

void fn_800EC3D4(void *);
void fn_800EC334(void *);
M2C_UNK fn_8001B480(s32, s32, s32, s32);
void fn_800EC310(void *arg0);

void fn_800EC334(void *arg0);

void fn_800EC3D4(void *arg0);

const void * fn_800EC4A4(s32 arg0);

s32 fn_800EC4D8(s32 arg0);

M2C_UNK fn_800EC504(s32 arg0, s32 arg1, s32 arg2, void *arg3);

M2C_UNK fn_800EC560(s32 arg0);

#pragma dont_inline on
s32 fn_800EC5AC(s32 arg0);
#pragma dont_inline off

s32 fn_800EC5D0(s32 arg0);

void fn_800EC5FC(s32 arg0, s32 arg1, s32 arg2);

void fn_800EC664(s32 arg0, s32 arg1, s32 arg2, u32 arg3);

#pragma use_lmw_stmw reset

void fn_800EC6D4(s32 arg0, s32 arg1);

void fn_800EC740(s32 arg0, s32 arg1);

s32 fn_800EC7AC(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_800EC864(s32 arg0, s32 arg1);
#pragma use_lmw_stmw reset

void * fn_800EC918(void);

void * fn_800EC924(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800EC990(void *arg0);

#pragma cplusplus on
extern "C" void fn_800EC9CC(void *arg0);

extern "C" void fn_800ECB1C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

s32 fn_800ECD8C(void *arg0, s32 arg1);

#pragma use_lmw_stmw off
s32 fn_800ECFC8(void *arg0, s32 *p);

#pragma global_optimizer reset
void * fn_800ED068(void *arg0, s32 arg1);

s32 fn_800ED0C0(u32 arg0);

void fn_800ED13C(u8 *arg0, u32 arg1, u32 arg2, u8 arg3);

void fn_800ED184(u8 *arg0, s32 arg1, s32 arg2, u8 arg3);

s32 fn_800ED1C8(u8 *arg0, u32 arg1, const u32 *arg2);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_800ED274(s32 base,s32 size,const void *info,u32 arg3);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

M2C_UNK fn_800ED39C(const void *arg0, s32 arg1);

M2C_UNK fn_800ED424(const void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

#pragma use_lmw_stmw on
s32 fn_800ED4A4(const void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_800ED510(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_800ED5C4(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4, u32 arg5);

s32 fn_800ED670(s32 arg0, s32 arg1, const void *arg2);

M2C_UNK fn_800ED740(s32 arg0, M2C_UNK arg1, void *arg2);

#pragma use_lmw_stmw reset

s32 fn_800ED7C0(s32 arg0, s32 arg1, void *arg2);

#pragma use_lmw_stmw on
#pragma global_optimizer on
void fn_800ED830(u8 *src, s32 count, u8 *dst, s32 dstLen);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_800EDEF0(s32 arg0,u32 arg1,u8 *arg2);
#pragma use_lmw_stmw reset

s32 fn_800EE138(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);

s32 fn_800EE1A4();

#pragma cplusplus on
extern "C" void fn_800EE1B8(u8 *arg0, u32 arg1, void *arg2);
#pragma cplusplus reset
void fn_800EE2A0(u8 *arg0, u32 arg1, void *arg2);

void * fn_800EE378(void *arg0);

#pragma cplusplus on
extern "C" void * fn_800EE3F4(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_800EE540(void);

void fn_800EE544(void *arg0);

#pragma push
#pragma auto_inline off
void fn_800EE55C(void *arg0, s32 arg1, s32 arg2);

#pragma pop

void fn_800EE604(void *arg0, s32 arg1);

void fn_800EE678(void *arg0);

void fn_800EE71C(void *arg0, s32 arg1);

#pragma optimization_level 3
void fn_800EE7F8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

void fn_800EEAD8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma optimization_level reset
M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

void fn_800EF38C(void *arg0);

void fn_800EF3B8(void *arg0);

#pragma global_optimizer on
#pragma opt_common_subs off
s32 fn_800BA140(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
void fn_800CFB4C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
extern const s32 lbl_803BA698[5];

/* .data 803EBFB0-803EC0D0 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
#pragma explicit_zero_data on
void *lbl_803EBFB0[3] = {
    0, 0, &fn_800A5030
};
void *lbl_803EBFBC[3] = {
    0, 0, &fn_800A5FB4
};
void *lbl_803EBFC8[14] = {
    0, 0, &fn_800A399C, &fn_800A3E7C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC000[14] = {
    0, 0, &fn_800A3064, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
char lbl_803EC038[23] = "script: Stack Overflow";
void *lbl_803EC050[14] = {
    0, 0, &fn_800A824C, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_800A86A4,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC088[14] = {
    0, 0, &fn_800A6CB0, &fn_803ABC60,
    &fn_803ABC64, &fn_800A6D68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_800A6FDC,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC0C0[4] = {
    0, 0, &fn_800A8784, 0
};
#pragma explicit_zero_data reset

/* .rodata 803B8BF8-803B8E98 */
#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const u32 lbl_803B8BF8[4] = { 1, 4, 2, 0 };
extern const u32 lbl_80571C78[], lbl_80571C80[];
__declspec(section ".rodata") s32 lbl_803B8C08[12] = { (s32)lbl_803B8BF8, 3, 1, 0, (s32)lbl_80571C78, 2, 0, 1, (s32)lbl_80571C80, 1, 0, 0 };
const s32 lbl_803B8C38[10] = { 0, 0, 1, 0, 4, 0, 2, 0, 3, 0 };
const char lbl_803B8C60[0x228] = "script:flag type invalid\0script:illigal flag type\0work not enough\0script:module name invalid\0script:fail alloc\0script:process invalid\0%s\0script:binary error\0Poor Memory Save Work\0ScrBinary\0script:script binary changed. Fail resume.\0ScrProcess\0script:ptr invalid\0script:bad script data.\0" "binaryId\0moduleId\0" "argNum\0" "codeIp\0result\0" "argStack\0" "callStack\0ScrInst\0" "flagId\0script:module\"%s\" not found.\0 = %s\n\0Temp flag %d:invalid\0Result flag %d:invalid\0script:instruction'%d' invalid\0script:fail create handle\0processId\0" "aheadCount\0logoff\0status\0ScrHandle\0ScrFlag";
__declspec(section ".rodata") char lbl_803B8E88[0xE] = "illigal chunk";
#pragma pop

#pragma push
#pragma cplusplus off
s32 lbl_8056FE38 = 0;
s32 lbl_8056FE3C = 0;
void *lbl_8056FE40 = 0;
#pragma pop
