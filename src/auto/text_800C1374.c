/* Functions from 0x800C1374 to 0x800C7EB0, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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
extern char lbl_803EC038[];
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
void * fn_800A2FC0(void *arg0, s32 arg1);
#pragma global_optimizer reset
void * fn_800A3064(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_800A311C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off
s32 fn_800A31C0(s32 arg0, s32 arg1);

M2C_UNK fn_800A3228(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_lmw_stmw on
void fn_800A3304(s32 arg0,s32 arg1,s32 arg2,void *arg3);
#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw reset

void fn_800A3420(s32 arg0, s32 arg1, s32 arg2);

void fn_800A3438(void *arg0, s32 arg1);

void fn_800A3448(s32 arg0);

void fn_800A3458(s32 arg0, s32 arg1, s32 arg2);

void fn_800A3470(s32 arg0, s32 arg1);

void fn_800A3484(s32 arg0);

void fn_800A3494(s32 arg0, s32 arg1, s32 arg2);

void fn_800A34AC(void *arg0, s32 arg1);

void fn_800A34C0(u8 *arg0, const u8 *arg1);

s32 fn_800A34E4(u8 *arg0, const s32 *arg1);

#pragma use_lmw_stmw on
#pragma opt_propagation off
s32 fn_800A3568(s32 arg0, const s32 *arg1, u8 *arg2, u32 arg3);
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

s32 fn_800A375C(void *arg0, s32 *arg1, s32 arg2);

void fn_800A3894(s32 arg0);

void fn_800A389C(s32 arg0, s32 arg1);

void fn_800A38A4(void *arg0, s32 arg1, s32 arg2);

void fn_800A38B0(s32 arg0);

M2C_UNK fn_800A38B8(void *arg0,s32 arg1);

#pragma cplusplus on
extern "C" void * fn_800A399C(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8009A20C(s32);
extern "C" void fn_800A3A90(void *arg0);
#pragma cplusplus reset

void fn_800A3B0C(void *arg0);

#pragma dont_inline on
s32 fn_800A3B20(void *arg0);
#pragma dont_inline off
void fn_800A3B60(void *arg0);

#pragma use_lmw_stmw on
s32 fn_800A3B68(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4);
#pragma use_lmw_stmw reset

s32 fn_800A3C44(void *arg0, void *arg1);

void * fn_800A3CB4(void *arg0, u32 arg1);

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" M2C_UNK fn_800A3CDC(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_800A3DA0(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma pop

void fn_800A3E7C(void *arg0);

s32 fn_800A3F18(void *arg0, void *arg1);

#pragma dont_inline on
s32 fn_800A3F6C(void *arg0, void *arg1);
#pragma dont_inline off

#pragma use_lmw_stmw on
void fn_800A3FE8(void *arg0);
#pragma use_lmw_stmw reset

void fn_800A4098(void *arg0, s32 arg1);

void fn_800A40AC(void *arg0);

void fn_800A40B4(void *arg0, s32 arg1);

u32 fn_800A40E0(void *arg0);

#pragma push
#pragma auto_inline off
void * fn_800A414C(void *arg0, s32 arg1);

void * fn_800A4198(void *arg0, s32 arg1);

void fn_800A41EC(void *arg0);

void fn_800A41F4(void *arg0);

#pragma cplusplus on
extern "C" void *fn_800A4684(void *);
extern "C" s32 fn_800A41FC(void *arg0, void *arg1, u32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK fn_803AE0A4(void *,void *,s32,s32);
extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);
extern "C" s32 fn_800A42D4(void *arg0);

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_800A440C(void *arg0, void *arg1);

#pragma cplusplus off
#pragma global_optimizer off
#pragma dont_inline off
#pragma inline_depth 8
#pragma use_lmw_stmw on
void * fn_800A4684(void *arg0);
#pragma use_lmw_stmw reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline off

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_800A4858(void *arg0, void *arg1);

void * fn_800A490C(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void * fn_800A4924(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma dont_inline off
void * fn_800A4B0C(void *arg0, void *arg1, void *arg2);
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
extern "C" void * fn_800A5030(void *arg0,s32 arg1);
#pragma pop
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 fn_800A51CC(Obj638 *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" M2C_UNK fn_8009AE54(void *, Elem14 *);
extern "C" M2C_UNK fn_8009AFF8(void *, void *);
extern "C" M2C_UNK fn_803AC664(void *, ...);
extern "C" void fn_800A5720(void *, s32);
#pragma dont_inline on
#pragma opt_strength_reduction off
extern "C" void fn_800A5274(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma opt_strength_reduction reset

void fn_800A5464(void *arg0,void *arg1,u32 arg2,s32 arg3);

void fn_800A55D0(void *arg0, void *arg1, s32 arg2);

void fn_800A55E8(void *arg0,u32 arg1,s32 arg2,Elem14 *arg3);

#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
void fn_800A5720(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_loop_invariants reset

#pragma global_optimizer reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void * fn_800A5950(void *arg0,s32 arg1);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void * fn_800A5A90(void *arg0, s32 arg1);

void * fn_800A5B0C(void *arg0);

#pragma use_lmw_stmw on
void * fn_800A5B40(void *arg0,s32 arg1,s32 arg2,void *arg3);
#pragma dont_inline on
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma dont_inline off
void * fn_800A5C9C(void *arg0,void *arg1);
#pragma use_lmw_stmw reset
#pragma pop

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void * fn_800A5FB4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800A60B4(void *arg0);

void * fn_800A6164(void *arg0);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
void fn_800A6188(s32 arg0, void *arg1);
#pragma pop

#pragma use_lmw_stmw on
void fn_800A653C(void *arg0, void *arg1);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_800A6AD8(s32 arg0);

s32 fn_800A6B18(void);

void fn_800A6B20(s32 arg0);

s32 fn_800A6B60(void);

void fn_800A6B68(void *arg0, s32 arg1, s32 arg2);

void fn_800A6BDC(s32 arg0, s32 arg1, void *arg2);

M2C_UNK fn_800A6C38(void *arg0, s32 arg1);

void * fn_800A6CB0(void *arg0, s32 arg1);

void fn_800A6D68(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_800A6FDC(void *arg0);

#pragma global_optimizer off
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_800A7038(void *arg0,void *arg1);
#pragma dont_inline reset
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

void * fn_800A736C(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_800A73C4(void *arg0,void *arg1);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800A78AC(s32 arg0, void *arg1);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800A7A28(s32 arg0,void *arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_800A7D3C(s32 arg0, void *arg1);

s32 fn_800A7DA8(void *arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4);

#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_800A7DD4(void *arg0, u32 arg1, void *arg2, u32 arg3, void *arg4);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

s32 fn_800A7EE4(void *arg0, u32 arg1, s32 arg2, u8 *arg3);

void * fn_800A7F5C(void *arg0, ResKey *arg1, s32 arg2, ResKey *arg3);

void fn_800A8010(void *arg0, void *arg1);

M2C_UNK fn_800A806C(s32 arg0, void *arg1);

M2C_UNK fn_800A8084(s32 arg0, void *arg1, s32 arg2);

void fn_800A809C(void *arg0, void *arg1);

M2C_UNK fn_800A80CC(void *arg0, void *arg1);

void * fn_800A812C(void *arg0, ResKey *arg1);

void * fn_800A81E0(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_800A824C(void *arg0, s32 arg1);

#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma optimization_level 2
s32 fn_800A8324(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma pop

s32 fn_800A8400(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_800A84D0(void *arg0, s32 arg1, s32 arg2);

#pragma opt_common_subs off
#pragma opt_common_subs off
s32 fn_800A8570(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma opt_common_subs reset
#pragma opt_common_subs reset

s32 fn_800A8688(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_800A86A4(void *arg0);
#pragma cplusplus reset

void fn_800A8704(s32 arg0);

void * fn_800A8744(void *arg0);

void * fn_800A8784(void *arg0, s32 arg1);

s32 fn_800A8804(ResourceA8804 *arg0,s32 arg1);

void fn_800A8954(void *arg0);

s32 fn_800A896C(void *arg0);

s32 fn_800A89D4(void *arg0, u32 arg1);

s32 fn_800A8A70(const void *arg0, s32 arg1);

s32 fn_800A8AD0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_800A8BDC(const void *arg0, u32 arg1, s32 arg2);

void * fn_800A8C9C(u32 *arg0, u32 arg1);

void * fn_800A8D38(u32 *arg0, u32 arg1, s32 arg2, s32 arg3);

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
#pragma cplusplus off
void * fn_800C1374(void *arg0, void *arg1, void *arg2, s32 arg3);
#pragma cplusplus reset
void *fn_800C1374(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_800C15BC();
    extern u8 lbl_803ECA28[];
    s32 var_r9;
    u32 temp_r7;

    var_r9 = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECA28;
    M2C_FIELD(arg0, s32 *, 0) = 0x54534241;
    M2C_FIELD(arg0, void **, 0x18) = arg2;
    temp_r7 = M2C_FIELD(M2C_FIELD(arg2, void **, 0x14), u32 *, 0x10);
    if (temp_r7 >= M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u32 *, 0x10)) {
        var_r9 = 0;
    } else {
        var_r9 = M2C_FIELD(arg1, s32 **, 0x18)[temp_r7];
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r9;
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    fn_800C15BC(arg0);
    return arg0;
}
#pragma dont_inline on

#pragma cplusplus on
extern "C" void *fn_800C140C(void *arg0, s32 arg1) {
    extern u8 lbl_803ECA28[];
    extern u8 lbl_803DF4E0[];
    VRelease *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VRelease **, 0x1C);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECA28;
        if (child != NULL) {
            if (child != NULL) {
                child->release(1);
            }
        }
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
#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off
void fn_800C14B0(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_800C14B0(void *arg0, f32 farg0) {
    M2C_UNK fn_8001A7F8(s32, f32);
    s32 fn_800C15BC(void *);
    if ((M2C_FIELD(arg0, s32 *, 4) & 0x20000000) || (fn_800C15BC(arg0) != 0)) {
        fn_8001A7F8(M2C_FIELD(arg0, s32 *, 0x1C), farg0);
    }
}

#pragma cplusplus off
void fn_800C1508(void *arg0);
#pragma cplusplus reset
void fn_800C1508(void *arg0) {
M2C_UNK fn_8001A974(s32);
u32 flags=M2C_FIELD(arg0,u32 *,4);
if ((flags&0x40000000) || !(flags&0x20000000)) return;
fn_8001A974(M2C_FIELD(arg0,s32 *,0x1C));
}

#pragma opt_strength_reduction off
#pragma cplusplus off
void fn_800C152C(void *arg0);
#pragma cplusplus reset
void fn_800C152C(void *arg0) {
    s32 fn_800C15BC(void *);
    M2C_UNK fn_8001AAF0(s32);
    s32 fn_8001B544(s32);
    u32 flags;
    flags = M2C_FIELD(arg0, u32 *, 4);
    if ((flags & 0x40000000) || !(flags & 0x20000000)) return;
    {
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u32 *, 4) &= ~0x08000000;
        if (fn_8001B544(M2C_FIELD(arg0, s32 *, 0x1C)) != 0) {
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x14), s32 *, 0x18) & 1) {
                fn_800C15BC(arg0);
            } else {
                M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
            }
        }
    }
}

#pragma opt_strength_reduction reset
#pragma cplusplus on
extern "C" s32 fn_800C15BC(void *arg0) {
void *fn_8001A024(f32);
M2C_UNK fn_8001AC78(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
M2C_UNK fn_8001B53C(void *,s32);
void *fn_8001BB14(M2C_UNK);
s32 fn_800C275C(void *,s32);
extern f32 lbl_80571F70;
void *p;

M2C_FIELD(arg0,u32 *,4)&=~0x20000000;
if(fn_800C275C(M2C_FIELD(arg0,void **,0x14),M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x18),void **,0x14),s32 *,0x14))==0) return 0;
{
DelObj4 *owned=M2C_FIELD(arg0,DelObj4 **,0x1C);
if(owned) delete owned;
}
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(lbl_80571F70);
M2C_FIELD(arg0,void **,0x1C)=p;
if(p==NULL) return 0;
fn_8001B53C(p,M2C_FIELD(arg0,s32 *,0x20));
fn_8001AC78(M2C_FIELD(arg0,void **,0x1C),M2C_FIELD(M2C_FIELD(arg0,void **,0x14),s32 *,0x18),M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x18),void **,0x14),s32 *,0x14),0,0,0);
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
return 1;
}

extern "C" void *fn_800C1A40(void *, void *);
extern "C" void *fn_800C29F0(void *, void *);
extern "C" s32 fn_800C4AEC(void *);
#pragma opt_propagation off
typedef s32 Arg800C16A4;
extern "C" void *fn_800C16A4(void *arg0, s32 arg1) {
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
M2C_UNK fn_8037EEDC(s32,u8,s32);
extern u8 lbl_803ECA74[];
s32 off;
u8 *src=(u8*)arg1;
void *obj;
M2C_FIELD(arg0,u32*,0x4)=0;
M2C_FIELD(arg0,u32*,0x8)=0;
M2C_FIELD(arg0,u32*,0xc)=0;
M2C_FIELD(arg0,u8**,0x10)=lbl_803ECA74;
M2C_FIELD(arg0,u32*,0x0)=0x54534241;
M2C_FIELD(arg0,void**,0x14)=0;
M2C_FIELD(arg0,void**,0x18)=0;
M2C_FIELD(arg0,void**,0x1c)=0;
M2C_FIELD(arg0,void**,0x20)=0;
if(fn_800C4AEC((void*)src)==0) goto fail;
M2C_FIELD(arg0,u8**,0x14)=src;
if(M2C_FIELD(src,u32*,0x10)!=0) {
u32 i;
M2C_FIELD(arg0,void**,0x18)=(void*)fn_8000D7B8(M2C_FIELD(src,u32*,0x10)*4);
if(M2C_FIELD(arg0,void**,0x18)==0) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x18),0,M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x10)*4);
for(i=0,off=0;src=M2C_FIELD(arg0,u8**,0x14),i<M2C_FIELD(src,u32*,0x10);off+=4,i++){
obj=fn_8000D760(0x30);
if(obj!=0) obj=fn_800C1A40(obj,*(void**)(M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u8**,0x14)+off));
*(void**)(M2C_FIELD(arg0,u8**,0x18)+off)=obj;
if(*(void**)(M2C_FIELD(arg0,u8**,0x18)+off)==0) goto fail;
}
}
if(M2C_FIELD(src,u32*,0x18)!=0) {
M2C_FIELD(arg0,void**,0x1c)=(void*)fn_8000D7B8(M2C_FIELD(src,u32*,0x18)*4);
if(M2C_FIELD(arg0,void**,0x1c)==0) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x1c),0,M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x18)*4);
for(arg1=0,off=0;(u32)arg1<M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x18);off+=4,arg1++){
obj=fn_8000D760(0x24);
if(obj!=0) obj=fn_800C29F0(obj,*(void**)(M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u8**,0x1c)+off));
*(void**)(M2C_FIELD(arg0,u8**,0x1c)+off)=obj;
if(*(void**)(M2C_FIELD(arg0,u8**,0x1c)+off)==0) goto fail;
}
M2C_FIELD(arg0,void**,0x20)=(void*)fn_8000D7B8(M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x18)*4);
if(M2C_FIELD(arg0,void**,0x20)==0) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x20),0,M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x18)*4);
}
return arg0;
fail:
M2C_FIELD(arg0,u32*,0x4)|=0x40000000;
return arg0;
}
#pragma opt_propagation reset

#pragma cplusplus on
#pragma use_lmw_stmw off
extern "C" void *fn_800C1894(void *arg0,s32 arg1) {
extern u8 lbl_803ECA74[];
extern u8 lbl_803DF4E0[];
VSlot10Arg *child;
u32 i;
if(arg0) {
M2C_FIELD(arg0,u8 **,0x10)=lbl_803ECA74;
if(M2C_FIELD(arg0,VSlot10Arg ***,24)) {
for(i=0;i<M2C_FIELD(M2C_FIELD(arg0,void **,0x14),u32 *,16) && (child=M2C_FIELD(arg0,VSlot10Arg ***,24)[i])!=NULL;i++) {
if(child) child->v00(1);
}
fn_8000D82C(M2C_FIELD(arg0,s32 *,24));
}
if(M2C_FIELD(arg0,VSlot10Arg ***,28)) {
for(i=0;i<M2C_FIELD(M2C_FIELD(arg0,void **,0x14),u32 *,24) && (child=M2C_FIELD(arg0,VSlot10Arg ***,28)[i])!=NULL;i++) {
if(child) child->v00(1);
}
fn_8000D82C(M2C_FIELD(arg0,s32 *,28));
}
if(M2C_FIELD(arg0,s32 *,0x20)) fn_8000D82C(M2C_FIELD(arg0,s32 *,0x20));
if(arg0) {
M2C_FIELD(arg0,u8 **,0x10)=lbl_803DF4E0;
M2C_FIELD(arg0,s32 *,0)=0x44414544;
}
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus off
void * fn_800C19F8(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800C19F8(void *arg0, s32 arg1) {
    u32 i;
    void *temp;

    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, 0x18); i++) {
        temp = M2C_FIELD(arg0, void ***, 0x1C)[i];
        if (arg1 == M2C_FIELD(M2C_FIELD(temp, void **, 0x14), s32 *, 0x10)) {
            return temp;
        }
    }
    return NULL;
}

#pragma cplusplus off
void * fn_800C1A40(void *arg0, void *arg1);
#pragma cplusplus reset
void *fn_800C1A40(void *arg0, void *arg1) {
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EEDC(s32,u8,s32); extern u8 lbl_803ECA68[];
s32 p;
M2C_FIELD(arg0,u32*,4)=0;
M2C_FIELD(arg0,u32*,8)=0;
M2C_FIELD(arg0,u32*,0xC)=0;
M2C_FIELD(arg0,u8**,0x10)=lbl_803ECA68;
M2C_FIELD(arg0,u32*,0)=0x44414241;
M2C_FIELD(arg0,void**,0x14)=arg1;
M2C_FIELD(arg0,s32*,0x18)=0;
M2C_FIELD(arg0,s32*,0x1C)=0;
M2C_FIELD(arg0,s32*,0x20)=0;
M2C_FIELD(arg0,s32*,0x24)=0;
M2C_FIELD(arg0,s32*,0x28)=0;
M2C_FIELD(arg0,s32*,0x2C)=0;
if(M2C_FIELD(arg1,u32*,0x30)!=0) {
p=fn_8000D7B8(M2C_FIELD(arg1,u32*,0x30)*8);
M2C_FIELD(arg0,s32*,0x1C)=p;
if(p==0) goto fail;
fn_8037EEDC(p,0,M2C_FIELD(arg1,u32*,0x30)*8);
p=fn_8000D7B8(M2C_FIELD(arg1,u32*,0x30)*4);
M2C_FIELD(arg0,s32*,0x20)=p;
if(p==0) goto fail;
fn_8037EEDC(p,0,M2C_FIELD(arg1,u32*,0x30)*4);
p=fn_8000D7B8(M2C_FIELD(arg1,u32*,0x30)*4);
M2C_FIELD(arg0,s32*,0x24)=p;
if(p==0) goto fail;
fn_8037EEDC(p,0,M2C_FIELD(arg1,u32*,0x30)*4);
p=fn_8000D7B8(M2C_FIELD(arg1,u32*,0x30)*8);
M2C_FIELD(arg0,s32*,0x2C)=p;
if(p==0) goto fail;
fn_8037EEDC(p,0,M2C_FIELD(arg1,u32*,0x30)*8);
}
return arg0;
fail:
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_800C1B78(void *arg0,s32 arg1){
extern u8 lbl_803ECA68[],lbl_803DF4E0[];
s32 p;
if(arg0){
p=M2C_FIELD(arg0,s32*,0x1C);
M2C_FIELD(arg0,void**,0x10)=lbl_803ECA68;
if(p)fn_8000D82C(p);
if(M2C_FIELD(arg0,s32*,0x24))fn_8000D82C(M2C_FIELD(arg0,s32*,0x24));
if(M2C_FIELD(arg0,s32*,0x20))fn_8000D82C(M2C_FIELD(arg0,s32*,0x20));
if(M2C_FIELD(arg0,s32*,0x2C))fn_8000D82C(M2C_FIELD(arg0,s32*,0x2C));
if(M2C_FIELD(arg0,void**,0x18))delete (DelObj4*)M2C_FIELD(arg0,void**,0x18);
if(arg0){M2C_FIELD(arg0,void**,0x10)=lbl_803DF4E0;M2C_FIELD(arg0,u32*,0)=0x44414544;}
if(arg1>0)fn_8000D810(arg0);
}
return (s32)arg0;
}
#pragma cplusplus reset

#pragma cplusplus off
void fn_800C1C5C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800C1C5C(void *arg0, s32 arg1) {
    M2C_UNK fn_8021C4B8(s32, void *);
    M2C_UNK strcpy(s32, s32);
    extern const u8 lbl_803B97A8[];

    strcpy(arg1, M2C_FIELD(arg0, s32 *, 0x14) + 0x10);
    fn_8021C4B8(arg1, (void *) lbl_803B97A8);
}

#pragma cplusplus off
void fn_800C1CA4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_800C1CA4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021C4B8(s32, void *);
    M2C_UNK strcpy(s32, s32);
    M2C_UNK sprintf(s32, void *, ...);
    extern const u8 lbl_803B97A8[];
    void *temp_r7;

    if (arg2 == 0) {
        strcpy(arg1, M2C_FIELD(arg0, s32 *, 0x14) + 0x10);
        fn_8021C4B8(arg1, (void *) (lbl_803B97A8 + 5));
        return;
    }
    temp_r7 = M2C_FIELD(arg0, void **, 0x14);
    sprintf(arg1, (void *) (lbl_803B97A8 + 0xA), (u8 *) temp_r7 + 0x10, M2C_FIELD(temp_r7, s32 **, 0x34)[arg2] - 1);
}

#pragma cplusplus off
void fn_800C1D2C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_800C1D2C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021C4B8(s32, void *);
    M2C_UNK strcpy(s32, s32);
    M2C_UNK sprintf(s32, void *, ...);
    extern const u8 lbl_803B97A8[];
    void *temp_r7;

    if (arg2 == 0) {
        strcpy(arg1, M2C_FIELD(arg0, s32 *, 0x14) + 0x10);
        fn_8021C4B8(arg1, (void *) (lbl_803B97A8 + 0x16));
        return;
    }
    temp_r7 = M2C_FIELD(arg0, void **, 0x14);
    sprintf(arg1, (void *) (lbl_803B97A8 + 0x1D), (u8 *) temp_r7 + 0x10, M2C_FIELD(temp_r7, s32 **, 0x34)[arg2] - 1);
}

#pragma cplusplus off
void fn_800C1DB4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_800C1DB4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021C4B8(s32, void *);
    M2C_UNK strcpy(s32, s32);
    M2C_UNK sprintf(s32, void *, ...);
    extern const u8 lbl_803B97A8[];
    void *temp_r7;

    if (arg2 == 0) {
        strcpy(arg1, M2C_FIELD(arg0, s32 *, 0x14) + 0x10);
        fn_8021C4B8(arg1, (void *) (lbl_803B97A8 + 0x2B));
        return;
    }
    temp_r7 = M2C_FIELD(arg0, void **, 0x14);
    sprintf(arg1, (void *) (lbl_803B97A8 + 0x32), (u8 *) temp_r7 + 0x10, M2C_FIELD(temp_r7, s32 **, 0x34)[arg2] - 1);
}

#pragma cplusplus off
s32 fn_800C1E3C(void *arg0,u32 arg1);
#pragma cplusplus reset
s32 fn_800C1E3C(void *arg0,u32 arg1){
s32 fn_8001FB40(s32*,u32*,s32);
s32 fn_80020690(s32*,s32,s32);
void fn_800C2208(void*,s32);
M2C_UNK fn_80379D08(const char*,...);
M2C_UNK fn_80379EB8(const char*,...);
extern const u8 lbl_803B97A8[];
char buf[0x28];
s32 idx;
s32 result;
u32 *value;
if(arg1>=M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x30)) value=0;
else value=(u32*)M2C_FIELD(arg0,s32**,0x2C)[arg1*2];
idx=arg1*2;
M2C_FIELD(arg0,s32**,0x1C)[idx]=fn_8001FB40(M2C_FIELD(arg0,s32**,0x18),value,0);
result=1;
fn_800C1D2C(arg0,(s32)buf,arg1);
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x18),u32*,0)&0x40000000)){
s32 v;
fn_80379D08((const char*)lbl_803B97A8+0x40,buf);
if(arg1>=M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x30)) v=0;
else v=M2C_FIELD(arg0,s32**,0x2C)[idx];
if(fn_80020690(M2C_FIELD(arg0,s32**,0x18),v,0)==0)result=0;
return result;
}
fn_80379EB8((const char*)lbl_803B97A8+0x5F,buf);
fn_800C2208(arg0,arg1);
return 0;
}

#pragma cplusplus off
s32 fn_800C1F64(void *arg0,u32 arg1);
#pragma cplusplus reset
s32 fn_800C1F64(void *arg0,u32 arg1){
s32 fn_8001FB40(s32*,u32*,s32);
s32 fn_80020690(s32*,s32,s32);
void fn_800C2208(void*,s32);
M2C_UNK fn_80379D08(const char*,...);
M2C_UNK fn_80379EB8(const char*,...);
extern const u8 lbl_803B97A8[];
char buf[0x28];
s32 idx;
s32 result;
u32 *value;
if(arg1>=M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x30)) value=0;
else value=(u32*)M2C_FIELD(arg0,s32**,0x2C)[(s32)(arg1*2+1)];
idx=arg1*2+1;
M2C_FIELD(arg0,s32**,0x1C)[idx]=fn_8001FB40(M2C_FIELD(arg0,s32**,0x18),value,0);
result=1;
fn_800C1DB4(arg0,(s32)buf,arg1);
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x18),u32*,0)&0x40000000)){
s32 v;
fn_80379D08((const char*)lbl_803B97A8+0x40,buf);
if(arg1>=M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x30)) v=0;
else v=M2C_FIELD(arg0,s32**,0x2C)[idx];
if(fn_80020690(M2C_FIELD(arg0,s32**,0x18),v,0)==0)result=0;
return result;
}
fn_80379EB8((const char*)lbl_803B97A8+0x5F,buf);
fn_800C2208(arg0,arg1);
return 0;
}

#pragma cplusplus off
s32 fn_800C209C(void *arg0,s32 arg1);
#pragma cplusplus reset
s32 fn_800C209C(void *arg0,s32 arg1){
s32 fn_8001FB40(s32*,u32*,s32);
s32 fn_80020690(s32*,s32,s32);
void fn_800C2338(void*,s32);
M2C_UNK fn_80379D08(const char*,...);
M2C_UNK fn_80379EB8(const char*,...);
extern const u8 lbl_803B97A8[];
char buf[0x28];
s32 idx;
s32 result;
idx=arg1*2;
M2C_FIELD(arg0,s32**,0x1C)[idx]=fn_8001FB40(M2C_FIELD(arg0,s32**,0x18),(u32*)M2C_FIELD(arg0,s32**,0x2C)[idx],0);
result=1;
fn_800C1CA4(arg0,(s32)buf,arg1);
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x18),u32*,0)&0x40000000)){
fn_80379D08((const char*)lbl_803B97A8+0x40,buf);
if(fn_80020690(M2C_FIELD(arg0,s32**,0x18),M2C_FIELD(arg0,s32**,0x2C)[idx],0)==0)result=0;
return result;
}
fn_80379EB8((const char*)lbl_803B97A8+0x5F,buf);
fn_800C2338(arg0,arg1);
return 0;
}

#pragma cplusplus off
s32 fn_800C218C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C218C(void *arg0, s32 arg1) {
    s32 fn_80020690(s32 *, s32, s32);
    void fn_800C2338();
    s32 var_r31;
    s32 *temp_r5;

    var_r31 = 1;
    temp_r5 = M2C_FIELD(arg0, s32 **, 0x18);
    if (temp_r5 == NULL) {
        return 1;
    }
    if (!(*temp_r5 & 0x40000000)) {
        if (fn_80020690(temp_r5, M2C_FIELD(arg0, s32 **, 0x2C)[arg1 * 2], 0) == 0) {
            var_r31 = 0;
        }
        return var_r31;
    }
    fn_800C2338();
    return 0;
}

#pragma cplusplus off
void fn_800C2208(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_800C2208(void *arg0,s32 arg1) {
M2C_UNK fn_8001FDAC(s32,s32,s32);
M2C_UNK fn_80379D08(const char *,...);
extern const u8 lbl_803B97A8[];
void fn_800C2338(void *,s32);
char buf[0x28];
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x14),s32 *,0x40)==0) {fn_800C2338(arg0,arg1);return;}
fn_8001FDAC(M2C_FIELD(arg0,s32 *,0x18),M2C_FIELD(arg0,s32 **,0x1C)[arg1*2],0);
M2C_FIELD(arg0,s32 **,0x1C)[arg1*2]=0;
fn_800C1D2C(arg0,(s32)buf,arg1);
fn_80379D08((const char *)lbl_803B97A8+0x8B,buf);
}

#pragma cplusplus off
void fn_800C22A8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800C22A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8001FDAC(s32, s32, s32);
    M2C_UNK fn_80379D08(const char *, ...);
    extern const u8 lbl_803B97A8[];
    char buf[0x28];
    s32 idx;

    idx = arg1 * 2 + 1;
    fn_8001FDAC(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 **, 0x1C)[idx], 0);
    M2C_FIELD(arg0, s32 **, 0x1C)[idx] = 0;
    fn_800C1DB4(arg0, (s32) buf, arg1);
    fn_80379D08((const char *) (lbl_803B97A8 + 0x8B), buf);
}

#pragma cplusplus off
void fn_800C2338(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800C2338(void *arg0, s32 arg1) {
    M2C_UNK fn_8001FDAC(s32, s32, s32);
    M2C_UNK fn_80379D08(const char *, ...);
    extern const u8 lbl_803B97A8[];
    char buf[0x28];

    fn_8001FDAC(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 **, 0x1C)[arg1 * 2], 0);
    M2C_FIELD(arg0, s32 **, 0x1C)[arg1 * 2] = 0;
    fn_800C1CA4(arg0, (s32) buf, arg1);
    fn_80379D08((const char *) (lbl_803B97A8 + 0x8B), buf);
}

#pragma cplusplus on
extern "C" void fn_800C23C0(void *arg0, s32 arg1) {
    extern const u8 lbl_803B97A8[];
    char buf[0x20];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0 == 0 || arg1 == 0) {
        return;
    }
    fn_800C3308(arg1, temp_r0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    fn_800C1C5C(arg0, (s32) buf);
    fn_80379D08((const char *) (lbl_803B97A8 + 0xAA), buf);
}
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

#pragma cplusplus off
void fn_800C2438(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_800C2438(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800C26B8(void *, s32, s32);
    M2C_UNK fn_80379D08(const char *, ...);
    extern const u8 lbl_803B97A8[];
    char buf[0x28];
    s32 temp_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x40) == 0) {
        fn_800C26B8(arg0, arg1, arg2);
        return;
    }
    if (M2C_FIELD(arg0, s32 **, 0x2C) == NULL ||
        (temp_r0 = M2C_FIELD(arg0, s32 **, 0x2C)[arg2 * 2]) == 0 || arg1 == 0) {
        return;
    }
    fn_800C3308(arg1, temp_r0);
    M2C_FIELD(arg0, s32 **, 0x2C)[arg2 * 2] = 0;
    fn_800C1D2C(arg0, (s32) buf, arg2);
    fn_80379D08((const char *) (lbl_803B97A8 + 0xCA), buf);
}

#pragma cplusplus off
s32 fn_800C24F4(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C24F4(void *arg0, s32 arg1) {
s32 fn_80020690(s32 *,s32,s32);
s32 result=1; s32 *p;
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x14),s32 *,0x40)==0) return 1;
p=M2C_FIELD(arg0,s32 **,0x18);
if(p==NULL) return 1;
if(!(*p&0x40000000)) {
if(fn_80020690(p,M2C_FIELD(arg0,s32 **,0x2C)[arg1*2],0)==0) result=0;
return result;
}
fn_800C2338(arg0,arg1); return 0;
}

#pragma cplusplus off
void fn_800C2588(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_800C2588(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(const char *, ...);
    extern const u8 lbl_803B97A8[];
    char buf[0x28];
    s32 temp_r0;
    s32 idx;
    if (M2C_FIELD(arg0, s32 **, 0x2C) == NULL) return;
    idx = arg2 * 2 + 1;
    if ((temp_r0 = M2C_FIELD(arg0, s32 **, 0x2C)[idx]) == 0 || arg1 == 0) return;
    fn_800C3308(arg1, temp_r0);
    M2C_FIELD(arg0, s32 **, 0x2C)[idx] = 0;
    fn_800C1DB4(arg0, (s32) buf, arg2);
    fn_80379D08((const char *) (lbl_803B97A8 + 0xCA), buf);
}

#pragma cplusplus off
s32 fn_800C2634(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C2634(void *arg0, s32 arg1) {
    s32 fn_80020690(s32 *, s32, s32);
    void fn_800C2338();
    s32 var_r31;
    s32 *temp_r5;
    s32 idx;

    var_r31 = 1;
    temp_r5 = M2C_FIELD(arg0, s32 **, 0x18);
    if (temp_r5 == NULL) {
        return 1;
    }
    if (!(*temp_r5 & 0x40000000)) {
        idx = arg1 * 2 + 1;
        if (fn_80020690(temp_r5, M2C_FIELD(arg0, s32 **, 0x2C)[idx], 0) == 0) {
            var_r31 = 0;
        }
        return var_r31;
    }
    fn_800C2338();
    return 0;
}

#pragma cplusplus off
M2C_UNK fn_800C26B8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_800C26B8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(const char *, ...);
    extern const u8 lbl_803B97A8[];
    char buf[0x28];
    s32 temp_r0;
    if (M2C_FIELD(arg0, s32 **, 0x2C) == NULL ||
        (temp_r0 = M2C_FIELD(arg0, s32 **, 0x2C)[arg2 * 2]) == 0 || arg1 == 0) {
        return;
    }
    fn_800C3308(arg1, temp_r0);
    M2C_FIELD(arg0, s32 **, 0x2C)[arg2 * 2] = 0;
    fn_800C1CA4(arg0, (s32) buf, arg2);
    fn_80379D08((const char *) (lbl_803B97A8 + 0xCA), buf);
}

#pragma cplusplus off
s32 fn_800C275C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C275C(void *arg0, s32 arg1) {
    void *inner;
    s32 *arr;
    s32 idx;
    s32 ret;

    inner = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(inner, s32 *, 0x40) != 0) {
        idx = M2C_FIELD(inner, s32 **, 0x3C)[arg1] * 2;
        arr = M2C_FIELD(arg0, s32 **, 0x1C);
        ret = 0;
        if (arr[idx] != 0) {
            idx = idx + 1;
            if (arr[idx] != 0) {
                ret = 1;
            }
        }
        return ret;
    }
    return M2C_FIELD(arg0, s32 **, 0x1C)[M2C_FIELD(inner, s32 **, 0x3C)[arg1] * 2] != 0;
}

#pragma cplusplus off
u32 fn_800C27D8(void *arg0, s32 arg1);
#pragma cplusplus reset
u32 fn_800C27D8(void *arg0, s32 arg1) {
    void *temp_r5;
    void *temp_r4;
    void *temp_r7;
    u32 temp_r0;
    u32 i2;
    s32 var_r6;
    s32 var_r7;
    s32 var_r3;

    temp_r5 = M2C_FIELD(arg0, void **, 0x14);
    temp_r0 = M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x3C), u32 *, arg1 * 4);
    if (M2C_FIELD(temp_r5, s32 *, 0x40) != 0) {
        temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
        if (M2C_FIELD(temp_r4, s32 *, 0) != 0) {
            var_r6 = 1;
        } else {
            if (M2C_FIELD(temp_r5, s32 *, 0x30) == 0) {
                var_r7 = 0;
            } else {
                var_r7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0);
            }
            var_r6 = (var_r7 != 0);
        }
        if (var_r6 == 0) {
            goto failA;
        }
        if (M2C_FIELD(temp_r4, s32 *, 4) != 0) {
            var_r6 = 1;
        } else {
            if (M2C_FIELD(temp_r5, s32 *, 0x30) == 0) {
                var_r7 = 0;
            } else {
                var_r7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 4);
            }
            var_r6 = (var_r7 != 0);
        }
        if (var_r6 != 0) {
            goto contA;
        }
    failA:
        return 0;
    contA:
        var_r6 = (temp_r0 == 0);
        if (var_r6 == 0) {
            i2 = temp_r0 * 2;
            if (M2C_FIELD(temp_r4, s32 *, temp_r0 * 8) != 0) {
                var_r7 = 1;
            } else {
                if (temp_r0 >= (u32)M2C_FIELD(temp_r5, s32 *, 0x30)) {
                    var_r7 = 0;
                } else {
                    var_r7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, temp_r0 * 8);
                }
                var_r7 = (var_r7 != 0);
            }
            var_r6 = (var_r7 != 0);
            if (var_r6 == 0) {
                goto retA;
            }
            if (M2C_FIELD(temp_r4, s32 *, (i2 + 1) * 4) != 0) {
                var_r3 = 1;
            } else {
                if (temp_r0 >= (u32)M2C_FIELD(temp_r5, s32 *, 0x30)) {
                    var_r3 = 0;
                } else {
                    var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, (i2 + 1) * 4);
                }
                var_r3 = (var_r3 != 0);
            }
            var_r6 = (var_r3 != 0);
        }
    retA:
        return var_r6;
    }
    temp_r7 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_r7, s32 *, 0) != 0) {
        var_r6 = 1;
    } else {
        if (M2C_FIELD(temp_r5, s32 *, 0x30) == 0) {
            var_r7 = 0;
        } else {
            var_r7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0);
        }
        var_r6 = (var_r7 != 0);
    }
    if (var_r6 == 0) {
        return 0;
    }
    var_r6 = (temp_r0 == 0);
    if (var_r6 == 0) {
        if (M2C_FIELD(temp_r7, s32 *, temp_r0 * 8) != 0) {
            var_r3 = 1;
        } else {
            if (temp_r0 >= (u32)M2C_FIELD(temp_r5, s32 *, 0x30)) {
                var_r3 = 0;
            } else {
                var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, temp_r0 * 8);
            }
            var_r3 = (var_r3 != 0);
        }
        var_r6 = (var_r3 != 0);
    }
    return var_r6;
}

#pragma cplusplus off
void * fn_800C29F0(void *arg0, void *arg1);
#pragma cplusplus reset
void *fn_800C29F0(void *arg0, void *arg1) {
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_800C2D44(void *,s32);
void *fn_800C2DD4(void *,void *);
M2C_UNK fn_8037EEDC(s32,u8,s32);
extern u8 lbl_803ECA5C[];
s32 off;
u32 i;
void *obj;
M2C_FIELD(arg0,u32*,0x4)=0;
M2C_FIELD(arg0,u32*,0x8)=0;
M2C_FIELD(arg0,u32*,0xc)=0;
M2C_FIELD(arg0,u8**,0x10)=lbl_803ECA5C;
M2C_FIELD(arg0,u32*,0x0)=0x43534241;
M2C_FIELD(arg0,void**,0x14)=arg1;
M2C_FIELD(arg0,void**,0x18)=0;
M2C_FIELD(arg0,void**,0x1c)=0;
M2C_FIELD(arg0,s32*,0x20)=-1;
if(M2C_FIELD(arg1,u32*,0x14)!=0) {
M2C_FIELD(arg0,void**,0x18)=(void*)fn_8000D7B8(M2C_FIELD(arg1,u32*,0x14)*4);
if(M2C_FIELD(arg0,void**,0x18)==0) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x18),0,M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x14)*4);
for(i=0,off=0;arg1=M2C_FIELD(arg0,void**,0x14),i<M2C_FIELD(arg1,u32*,0x14);off+=4,i++){
obj=fn_8000D760(0x18);
if(obj!=0) obj=fn_800C2D44(obj,*(s32*)(M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u8**,0x18)+off));
*(void**)(M2C_FIELD(arg0,u8**,0x18)+off)=obj;
if(*(void**)(M2C_FIELD(arg0,u8**,0x18)+off)==0) goto fail;
}
}
if(M2C_FIELD(arg1,u32*,0x1c)!=0) {
u32 j;
s32 offset;
M2C_FIELD(arg0,void**,0x1c)=(void*)fn_8000D7B8(M2C_FIELD(arg1,u32*,0x1c)*4);
if(M2C_FIELD(arg0,void**,0x1c)==0) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x1c),0,M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x1c)*4);
for(j=0,offset=0;j<M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x1c);offset+=4,j++){
obj=fn_8000D760(0x1c);
if(obj!=0) obj=fn_800C2DD4(obj,*(void**)(M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u8**,0x20)+offset));
*(void**)(M2C_FIELD(arg0,u8**,0x1c)+offset)=obj;
if(*(void**)(M2C_FIELD(arg0,u8**,0x1c)+offset)==0) goto fail;
}
}
return arg0;
fail:
M2C_FIELD(arg0,u32*,0x4)|=0x40000000;
return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800C2B9C(void *arg0, s32 arg1) {
    extern u8 lbl_803ECA5C[];
    extern u8 lbl_803DF4E0[];
    VSlot10Arg *child;
    u32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECA5C;
        if (M2C_FIELD(arg0, VSlot10Arg ***, 0x18) != NULL) {
            for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, 0x14) && (child = M2C_FIELD(arg0, VSlot10Arg ***, 0x18)[i]) != NULL; i++) {
                if (child != NULL) {
                    child->v00(1);
                }
            }
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x18));
        }
        if (M2C_FIELD(arg0, VSlot10Arg ***, 0x1C) != NULL) {
            for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, 0x1C) && (child = M2C_FIELD(arg0, VSlot10Arg ***, 0x1C)[i]) != NULL; i++) {
                if (child != NULL) {
                    child->v00(1);
                }
            }
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x1C));
        }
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
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_800C2CF0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C2CF0(void *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, 0x1C); i++) {
        if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1C)[i], void **, 0x14), s32 *, 0x14)) {
            M2C_FIELD(arg0, s32 *, 0x20) = arg1;
            M2C_FIELD(arg0, s32 *, 4) |= 1;
            break;
        }
    }
    return 0;
}

#pragma cplusplus off
void * fn_800C2D44(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800C2D44(void *arg0, s32 arg1) {
    extern u8 lbl_803ECA50[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECA50;
    M2C_FIELD(arg0, s32 *, 0) = 0x52544241;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    return arg0;
}

#pragma cplusplus off
void * fn_800C2D74(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800C2D74(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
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

#pragma cplusplus off
void * fn_800C2DD4(void *arg0, void *arg1);
#pragma cplusplus reset
void *fn_800C2DD4(void *arg0, void *arg1) {
s32 fn_8000D7B8(s32); void *fn_8000D760(s32); void *fn_800C2FD4(void *,s32);
M2C_UNK fn_8037EEDC(s32,u8,s32); extern u8 lbl_803ECA44[];
s32 off; u32 i; void *obj;
M2C_FIELD(arg0,u32*,4)=0;
M2C_FIELD(arg0,u32*,8)=0;
M2C_FIELD(arg0,u32*,0xC)=0;
M2C_FIELD(arg0,u8**,0x10)=lbl_803ECA44;
M2C_FIELD(arg0,u32*,0)=0x4E434241;
M2C_FIELD(arg0,void**,0x14)=arg1;
M2C_FIELD(arg0,void**,0x18)=0;
if(M2C_FIELD(arg1,u32*,0x20)!=0) {
M2C_FIELD(arg0,void**,0x18)=(void*)fn_8000D7B8(M2C_FIELD(arg1,u32*,0x20)*4);
if(M2C_FIELD(arg0,void**,0x18)==0) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x18),0,M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x20)*4);
for(i=0,off=0;i<M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u32*,0x20);off+=4,i++){
obj=fn_8000D760(0x18);
if(obj!=0) obj=fn_800C2FD4(obj,*(s32*)(M2C_FIELD(M2C_FIELD(arg0,void**,0x14),u8**,0x24)+off));
*(void**)(M2C_FIELD(arg0,u8**,0x18)+off)=obj;
if(*(void**)(M2C_FIELD(arg0,u8**,0x18)+off)==0) goto fail;
}
}
return arg0;
fail:
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800C2EE4(void *arg0, s32 arg1) {
    extern u8 lbl_803ECA44[];
    extern u8 lbl_803DF4E0[];
    VSlot10Arg *child;
    u32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECA44;
        if (M2C_FIELD(arg0, VSlot10Arg ***, 0x18) != NULL) {
            for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, 0x20) && (child = M2C_FIELD(arg0, VSlot10Arg ***, 0x18)[i]) != NULL; i++) {
                if (child != NULL) {
                    child->v00(1);
                }
            }
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x18));
        }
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
#pragma cplusplus reset

#pragma cplusplus off
void * fn_800C2FD4(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800C2FD4(void *arg0, s32 arg1) {
    extern u8 lbl_803ECA38[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECA38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D434241;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    return arg0;
}

#pragma cplusplus off
void * fn_800C3004(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800C3004(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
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

#pragma cplusplus off
void fn_800C3064(void *arg0);
#pragma cplusplus reset
void fn_800C3064(void *arg0) {
    extern u8 lbl_803ECA80[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECA80;
    M2C_FIELD(arg0, s32 *, 0) = 0x48534241;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

#pragma cplusplus off
void * fn_800C3094(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800C3094(void *arg0, s32 arg1) {
    void fn_800C31C8(void *);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803ECA80[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECA80;
        fn_800C31C8(arg0);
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

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_800C3114(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_800C3114(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    void *next;
    void *tail;
    void *node;

    if (arg1 == 0) {
        return 0;
    }
    tail = M2C_FIELD(arg0, void **, 0x14);
    if (tail == NULL) {
        node = fn_8000D760(0x14);
        M2C_FIELD(arg0, void **, 0x14) = node;
    } else {
        while ((next = M2C_FIELD(tail, void **, 0x10)) != NULL) {
            tail = next;
        }
        node = fn_8000D760(0x14);
        M2C_FIELD(tail, void **, 0x10) = node;
    }
    if (node == NULL) {
        return 0;
    }
    M2C_FIELD(node, s32 *, 0) = arg1;
    M2C_FIELD(node, s32 *, 4) = arg2;
    M2C_FIELD(node, s32 *, 8) = 0;
    M2C_FIELD(node, s32 *, 0xC) = arg3;
    M2C_FIELD(node, s32 *, 0x10) = 0;
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus off
void fn_800C31C8(void *arg0);
#pragma cplusplus reset
void fn_800C31C8(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = M2C_FIELD(arg0, void **, 0x14);
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0x10);
        fn_8000D810(e);
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
}

#pragma cplusplus off
s32 fn_800C3220(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_800C3220(void *arg0, s32 arg1, s32 arg2) {
s32 fn_800C3328(void *,s32,u32);
s32 fn_8037D2CC(s32,s32,s32);
s32 base, aligned;
u32 size;
void *node;
node=M2C_FIELD(arg0,void **,0x14);
if(!node) return 0;
size=arg1+0x4C;
while(node) {
if((arg2 || M2C_FIELD(node,s32 *,0xC)==0) && size<(u32)(M2C_FIELD(node,s32 *,4)-M2C_FIELD(node,s32 *,8)) && fn_800C3328(arg0,M2C_FIELD(node,s32 *,0),size)) {
base=fn_8037D2CC(M2C_FIELD(node,s32 *,0),size,0);
aligned=(base+0x4C)&~0x3F;
M2C_FIELD(aligned,s32 *,-4)=base;
M2C_FIELD(aligned,void **,-12)=node;
M2C_FIELD(aligned,u32 *,-8)=size;
M2C_FIELD(node,u32 *,8)+=size;
return aligned;
}
node=M2C_FIELD(node,void **,0x10);
}
return 0;
}

#pragma cplusplus off
void fn_800C3308(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_800C3308(s32 arg0, s32 arg1) {
    void fn_8037D0E8(void *, s32);
    void *heap = M2C_FIELD(arg1, void **, -0xC);
    void *block = M2C_FIELD(arg1, void **, -4);

    M2C_FIELD(heap, s32 *, 8) -= M2C_FIELD(arg1, s32 *, -8);
    fn_8037D0E8(block, 0);
}

#pragma cplusplus off
s32 fn_800C3328(void *arg0, s32 arg1, u32 arg2);
#pragma cplusplus reset
s32 fn_800C3328(void *arg0, s32 arg1, u32 arg2) {
    void fn_8037D40C(s32, void *, s32);
    s32 info[8];

    fn_8037D40C(arg1, info, 0);
    return arg2 < info[6];
}

#pragma cplusplus off
void * fn_800C3374(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_800C3374(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_803ECAB0[3];
    extern s32 lbl_803ECABC[3];

    fn_800C3374_init(arg0, lbl_803ECAB0);
    fn_800C3374_init((u8 *) arg0 + 0x28, lbl_803ECABC);
    fn_800C3374_init((u8 *) arg0 + 0x54, lbl_803ECABC);
    M2C_FIELD(arg0, s32 *, 0) = 0x464C5341;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, u8 *, 0xA0) = 0;
    M2C_FIELD(arg0, u8 *, 0x80) = 0;
    M2C_FIELD(arg0, void **, 0x50) = (u8 *) arg0 + 0x54;
    M2C_FIELD(arg0, void **, 0x78) = (u8 *) arg0 + 0x28;
    M2C_FIELD(arg0, s32 *, 0xD4) = 2;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    return arg0;
}

#pragma cplusplus off
void * fn_800C3420(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800C3420(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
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

#pragma cplusplus off
void * fn_800C3480(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800C3480(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800C3548(void *);
    extern s32 lbl_803ECAB0[3];
    extern u8 lbl_803DF4E0[];
    u8 *p;

    if (arg0 != 0) {
        M2C_FIELD(arg0, s32 **, 0x10) = lbl_803ECAB0;
        fn_800C3548(arg0);
        p = (u8 *)arg0 + 0x54;
        if (p != 0) {
            if (p != 0) {
                M2C_FIELD(p, u8 **, 0x10) = lbl_803DF4E0;
                M2C_FIELD(p, s32 *, 0) = 0x44414544;
            }
        }
        p = (u8 *)arg0 + 0x28;
        if (p != 0) {
            if (p != 0) {
                M2C_FIELD(p, u8 **, 0x10) = lbl_803DF4E0;
                M2C_FIELD(p, s32 *, 0) = 0x44414544;
            }
        }
        if (arg0 != 0) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800C4360(void *, s32);
extern "C" M2C_UNK fn_800C3548(void *arg0) {
    DelObj10 *end;
    DelObj10 *node;
    DelObj10 *next;

    end = (DelObj10 *) ((u8 *) arg0 + 0x54);
    node = M2C_FIELD(arg0, DelObj10 **, 0x50);
    while (node != end) {
        next = M2C_FIELD(node, DelObj10 **, 0x28);
        delete node;
        node = next;
    }
    M2C_FIELD(arg0, void **, 0x50) = end;
    M2C_FIELD(arg0, void **, 0x78) = (u8 *) arg0 + 0x28;
    fn_800C4360(arg0, 1);
}

#pragma cplusplus off
#pragma dont_inline on
#pragma cplusplus off
void fn_800C35D4(void *arg0);
#pragma cplusplus reset
void fn_800C35D4(void *arg0) {
M2C_UNK fn_80379D08(const char*,...);
M2C_UNK fn_80379EB8(const char*,...);
void fn_800C4360(void*,s32);
s32 fn_800C43FC(void*);
extern const char lbl_803B9898[];
void *end,*node,*owner,*sel,*file,*p;
s32 index;
u32 busy;
if (!(M2C_FIELD(arg0,u32*,4)&0x10000000) || (M2C_FIELD(arg0,u32*,4)&0x40000000))return;
switch(M2C_FIELD(arg0,u32*,0x14)){
case 0:
if(M2C_FIELD(arg0,s32*,0x24)==0)return;
node=M2C_FIELD(arg0,void**,0x50);end=(u8*)arg0+0x54;
if(node==end)return;
M2C_FIELD(arg0,void**,0xC0)=node;
for(;node!=end;node=M2C_FIELD(node,void**,0x28)){
if(M2C_FIELD(node,s32*,0x1C)<M2C_FIELD(M2C_FIELD(arg0,void**,0xC0),s32*,0x1C))M2C_FIELD(arg0,void**,0xC0)=node;
}
sel=M2C_FIELD(arg0,void**,0xC0);
owner=M2C_FIELD(sel,void**,0x14);M2C_FIELD(arg0,void**,0xC4)=owner;
switch(M2C_FIELD(sel,s32*,0x20)){
case 0:M2C_FIELD(arg0,s32*,0xC8)=M2C_FIELD(arg0,s32*,0x1C);fn_800C1C5C(owner,(s32)arg0+0x80);break;
case 1:M2C_FIELD(arg0,s32*,0xC8)=M2C_FIELD(arg0,s32*,0x20);fn_800C1CA4(owner,(s32)arg0+0x80,M2C_FIELD(sel,s32*,0x18));break;
case 2:M2C_FIELD(arg0,s32*,0xC8)=M2C_FIELD(arg0,s32*,0x20);fn_800C1D2C(owner,(s32)arg0+0x80,M2C_FIELD(sel,s32*,0x18));break;
case 3:M2C_FIELD(arg0,s32*,0xC8)=M2C_FIELD(arg0,s32*,0x20);fn_800C1DB4(owner,(s32)arg0+0x80,M2C_FIELD(sel,s32*,0x18));break;
}
fn_80379D08(lbl_803B9898,(u8*)arg0+0x80);
p=fn_8000D760(16);if(p)p=fn_8037A0D0(p,(const char*)arg0+0xA0,(s32)arg0+0x80,0);
M2C_FIELD(arg0,void**,0x18)=p;
if(!p){fn_80379EB8(lbl_803B9898+0x20);goto finish;}
++M2C_FIELD(arg0,s32*,0x14);
case 1:
fn_8037A3D8(M2C_FIELD(arg0,void**,0x18));
++M2C_FIELD(arg0,s32*,0x14);
case 2:
if(fn_8037A394(M2C_FIELD(arg0,void**,0x18))){
fn_80379EB8(lbl_803B9898+0x55,(u8*)arg0+0x80);M2C_FIELD(arg0,s32*,0x14)=1;return;
}
file=M2C_FIELD(arg0,void**,0x18);p=M2C_FIELD(file,void**,0);
if(p)busy=M2C_FIELD(p,u32*,4)&0x80000000;else busy=0;
if(busy)return;
M2C_FIELD(arg0,s32*,0xD0)=fn_8037A468(file);
if(!M2C_FIELD(arg0,s32*,0xD0)){fn_80379EB8(lbl_803B9898+0x84);goto finish;}
++M2C_FIELD(arg0,s32*,0x14);
case 3:
M2C_FIELD(arg0,s32*,0xCC)=fn_800C43FC(arg0);
if(!M2C_FIELD(arg0,s32*,0xCC))return;
++M2C_FIELD(arg0,s32*,0x14);
case 4:
fn_8037A3FC(M2C_FIELD(arg0,void**,0x18),M2C_FIELD(arg0,s32*,0xCC),0,M2C_FIELD(arg0,s32*,0xD0));
++M2C_FIELD(arg0,s32*,0x14);
case 5:
if(fn_8037A394(M2C_FIELD(arg0,void**,0x18))){
fn_80379EB8(lbl_803B9898+0xAC,(u8*)arg0+0x80);M2C_FIELD(arg0,s32*,0x14)=4;return;
}
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x18),void**,0);
if(p)busy=M2C_FIELD(p,u32*,4)&0x80000000;else busy=0;
if(busy)return;
sel=M2C_FIELD(arg0,void**,0xC0);
switch(M2C_FIELD(sel,s32*,0x20)){
case 0:M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),s32*,0x28)=M2C_FIELD(arg0,s32*,0xCC);break;
case 1:M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),s32**,0x2C)[M2C_FIELD(sel,s32*,0x18)*2]=M2C_FIELD(arg0,s32*,0xCC);break;
case 2:M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),s32**,0x2C)[M2C_FIELD(sel,s32*,0x18)*2]=M2C_FIELD(arg0,s32*,0xCC);break;
case 3:index=M2C_FIELD(sel,s32*,0x18)*2+1;M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),s32**,0x2C)[index]=M2C_FIELD(arg0,s32*,0xCC);break;
}
M2C_FIELD(arg0,s32*,0xCC)=0;
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xC0),void**,0x24),void**,0x28)=M2C_FIELD(M2C_FIELD(arg0,void**,0xC0),void**,0x28);
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xC0),void**,0x28),void**,0x24)=M2C_FIELD(M2C_FIELD(arg0,void**,0xC0),void**,0x24);
p=M2C_FIELD(arg0,void**,0xC0);
if(p){
#pragma cplusplus on
((VAt10*)p)->v01(1);
#pragma cplusplus off
}
fn_80379D08(lbl_803B9898+0xD7,(u8*)arg0+0x80);
M2C_FIELD(arg0,u32*,4)|=0x08000000;
++M2C_FIELD(arg0,s32*,0x14);
case 6:
finish:
if(!(M2C_FIELD(arg0,u32*,4)&0x08000000))fn_800C4360(arg0,1);else fn_800C4360(arg0,0);
M2C_FIELD(arg0,u32*,4)&=~0x08000000;
break;
case 7:
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x18),void**,0);
if(p)busy=M2C_FIELD(p,u32*,4)&0x80000000;else busy=0;
if(busy)return;
fn_800C4360(arg0,1);
break;
}
#pragma cplusplus on
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
extern "C" s32 fn_800C3A38(s32 arg0, void *arg1, u32 arg2) {
M2C_UNK fn_800C3C08(s32,s32,s32);
extern const char lbl_803B9898[];
void *p, *q, *t;
s32 offset;
u32 i, idx;
s32 entry, value;
if(arg2>=M2C_FIELD(M2C_FIELD(arg1,void**,0x14),u32*,0x18)) p=NULL;
else p=M2C_FIELD(arg1,void***,0x1C)[arg2];
fn_80379D08(lbl_803B9898+0xF5,M2C_FIELD(M2C_FIELD(p,void**,0x14),s32*,0x10),lbl_803B9898);
for(i=0,offset=0;i<M2C_FIELD(M2C_FIELD(p,void**,0x14),u32*,0x14);offset+=4,i++) {
if(i>=M2C_FIELD(M2C_FIELD(p,void**,0x14),u32*,0x14)) q=NULL;
else q=M2C_FIELD(M2C_FIELD(p,void**,0x18),void**,offset);
t=M2C_FIELD(q,void**,0x14);
idx=M2C_FIELD(t,u32*,0x10);
value=M2C_FIELD(t,s32*,0x14);
if(idx>=M2C_FIELD(M2C_FIELD(arg1,void**,0x14),u32*,0x10)) entry=0;
else entry=M2C_FIELD(arg1,s32**,0x18)[idx];
fn_800C3C08(arg0,entry,value);
}
return 1;
}

#pragma use_lmw_stmw on
extern "C" s32 fn_800C3B1C(s32 arg0, void *arg1, u32 arg2, s32 arg3) {
M2C_UNK fn_800C3D5C(s32,s32,s32,s32);
extern const char lbl_803B9898[];
void *p, *q, *t;
s32 offset;
u32 i, idx;
s32 entry, value;
if(arg2>=M2C_FIELD(M2C_FIELD(arg1,void**,0x14),u32*,0x18)) p=NULL;
else p=M2C_FIELD(arg1,void***,0x1C)[arg2];
fn_80379D08(lbl_803B9898+0x118,M2C_FIELD(M2C_FIELD(p,void**,0x14),s32*,0x10),lbl_803B9898);
for(i=0,offset=0;i<M2C_FIELD(M2C_FIELD(p,void**,0x14),u32*,0x14);offset+=4,i++) {
if(i>=M2C_FIELD(M2C_FIELD(p,void**,0x14),u32*,0x14)) q=NULL;
else q=M2C_FIELD(M2C_FIELD(p,void**,0x18),void**,offset);
t=M2C_FIELD(q,void**,0x14);
idx=M2C_FIELD(t,u32*,0x10);
value=M2C_FIELD(t,s32*,0x14);
if(idx>=M2C_FIELD(M2C_FIELD(arg1,void**,0x14),u32*,0x10)) entry=0;
else entry=M2C_FIELD(arg1,s32**,0x18)[idx];
fn_800C3D5C(arg0,entry,value,arg3);
}
return 1;
}

#pragma cplusplus on
extern "C" s32 fn_800C3E94(s32,void *,s32,s32);
extern "C" s32 fn_800C3C08(s32 arg0,void *arg1,s32 arg2) {
u32 index;
s32 v;
s32 state=3;
void *p;
index=M2C_FIELD(M2C_FIELD(arg1,void**,0x14),u32**,0x3C)[arg2];
if(M2C_FIELD(arg1,s32*,0x28)==0) {
fn_800C3E94(arg0,arg1,0,0);
state=0;
}
if(M2C_FIELD(M2C_FIELD(arg1,void**,0x1C),s32*,0)==0) {
if(M2C_FIELD(M2C_FIELD(arg1,void**,0x14),s32*,0x30)==0) v=0;
else v=M2C_FIELD(M2C_FIELD(arg1,void**,0x2C),s32*,0);
if(v==0) {
fn_800C3E94(arg0,arg1,1,0);
if(state>1)state=1;
}
}
if(index!=0) {
if(M2C_FIELD(M2C_FIELD(arg1,u8**,0x1C)+index*8,s32*,0)==0) {
if(index>=M2C_FIELD(M2C_FIELD(arg1,void**,0x14),u32*,0x30)) v=0;
else v=M2C_FIELD(M2C_FIELD(arg1,u8**,0x2C)+index*8,s32*,0);
if(v==0) {
fn_800C3E94(arg0,arg1,2,index);
if(state>2)state=2;
}
}
}
p=M2C_FIELD(arg0,void **,0xC0);
if(p && state<M2C_FIELD(p,s32 *,0x1C))M2C_FIELD(arg0,s32 *,0x14)=7;
return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_800C3E94(s32,void*,s32,s32);
extern "C" s32 fn_800C3D5C(s32 arg0,void *arg1,s32 arg2,s32 arg3) {
u32 index; s32 v;
index=M2C_FIELD(M2C_FIELD(arg1,void**,0x14),u32**,0x3C)[arg2];
if(M2C_FIELD(arg1,s32*,0x28)==0) fn_800C3E94(arg0,arg1,(arg3+1)*3,0);
if(M2C_FIELD(M2C_FIELD(arg1,void**,0x1C),s32*,0)==0) {
if(M2C_FIELD(M2C_FIELD(arg1,void**,0x14),s32*,0x30)==0) v=0;
else v=M2C_FIELD(M2C_FIELD(arg1,void**,0x2C),s32*,0);
if(v==0) fn_800C3E94(arg0,arg1,(arg3+1)*3+1,0);
}
if(index!=0) {
if(M2C_FIELD(M2C_FIELD(arg1,u8**,0x1C)+index*8,s32*,0)==0) {
if(index>=M2C_FIELD(M2C_FIELD(arg1,void**,0x14),u32*,0x30)) v=0;
else v=M2C_FIELD(M2C_FIELD(arg1,u8**,0x2C)+index*8,s32*,0);
if(v==0) fn_800C3E94(arg0,arg1,(arg3+1)*3+2,index);
}
}
return 1;
}

#pragma use_lmw_stmw on
extern "C" s32 fn_800C4034(void *, u32, s32, u32, s32);
#pragma use_lmw_stmw on
extern "C" s32 fn_800C3E94(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 v;
    s32 result;
    s32 idx2;

    if (arg2 % 3 == 0) {
        if (M2C_FIELD(arg1, s32 *, 0x18) == 0 && M2C_FIELD(arg1, s32 *, 0x28) == 0) {
            return fn_800C4034((void *)arg0, (u32)arg1, arg2, (u32)arg3, 0);
        }
    } else if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x40) != 0) {
        idx2 = arg3 * 2;
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), s32 *, arg3 * 8) == 0) {
            if (arg3 >= M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u32 *, 0x30)) v = 0;
            else v = M2C_FIELD(M2C_FIELD(arg1, void **, 0x2C), s32 *, arg3 * 8);
            if (v == 0) result = fn_800C4034((void *)arg0, (u32)arg1, arg2, (u32)arg3, 2);
        }
        if (result == 0) return 0;
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), s32 *, (idx2 + 1) * 4) == 0) {
            if (arg3 >= M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u32 *, 0x30)) v = 0;
            else v = M2C_FIELD(M2C_FIELD(arg1, void **, 0x2C), s32 *, (idx2 + 1) * 4);
            if (v == 0) return fn_800C4034((void *)arg0, (u32)arg1, arg2, (u32)arg3, 3);
        }
    } else {
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), s32 *, arg3 * 8) == 0) {
            if (arg3 >= M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u32 *, 0x30)) v = 0;
            else v = M2C_FIELD(M2C_FIELD(arg1, void **, 0x2C), s32 *, arg3 * 8);
            if (v == 0) return fn_800C4034((void *)arg0, (u32)arg1, arg2, (u32)arg3, 1);
        }
    }
    return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" s32 fn_800C4034(void *arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4) {
void *fn_8000D760(s32);
extern s32 lbl_803ECABC[3];
void *p;
s32 remainder=arg2%3;
s32 value;
void *it;
for (it=M2C_FIELD(arg0,void **,0x50); it!=(u8 *)arg0+0x54; it=M2C_FIELD(it,void **,0x28)) {
if(M2C_FIELD(it,u32 *,0x14)==arg1 && M2C_FIELD(it,u32 *,0x18)==arg3 && M2C_FIELD(it,s32 *,0x20)==arg4 && remainder==(value=M2C_FIELD(it,s32 *,0x1C))%3) {
if(arg2<value) M2C_FIELD(it,s32 *,0x1C)=arg2;
return 1;
}}
p=fn_8000D760(0x2C);
if(p) {
M2C_FIELD(p,u32 *,0)=0x45534142;
M2C_FIELD(p,s32 *,4)=0;
M2C_FIELD(p,s32 *,8)=0;
M2C_FIELD(p,s32 *,12)=0;
M2C_FIELD(p,void **,16)=lbl_803ECABC;
}
if(!p) return 0;
M2C_FIELD(p,u32 *,0x14)=arg1;
M2C_FIELD(p,u32 *,0x18)=arg3;
M2C_FIELD(p,s32 *,0x1C)=arg2;
M2C_FIELD(p,s32 *,0x20)=arg4;
M2C_FIELD(p,void **,0x28)=M2C_FIELD(arg0,void **,0x50);
M2C_FIELD(p,void **,0x24)=(u8 *)arg0+0x28;
M2C_FIELD(arg0,void **,0x50)=p;
M2C_FIELD(M2C_FIELD(p,void **,0x28),void **,0x24)=p;
return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus off
void fn_800C4170(s32 arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_800C4170(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    void fn_800C4224(s32, void *, s32, s32, s32);

    if (arg2 % 3 == 0) {
        fn_800C4224(arg0, arg1, arg2, arg3, 0);
    } else if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x40) != 0) {
        fn_800C4224(arg0, arg1, arg2, arg3, 2);
        fn_800C4224(arg0, arg1, arg2, arg3, 3);
    } else {
        fn_800C4224(arg0, arg1, arg2, arg3, 1);
    }
}

#pragma cplusplus on
extern "C" void fn_800C4224(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *list = (u8 *)arg0;
    void *node;
    s32 remainder = arg2 % 3;
    for (node = *(void **)(list + 0x50); node != list + 0x54; node = M2C_FIELD(node, void **, 0x28)) {
        if (M2C_FIELD(node, void **, 0x14) == arg1 &&
            M2C_FIELD(node, void **, 0x18) == (void *)arg3 &&
            M2C_FIELD(node, s32 *, 0x20) == arg4 &&
            remainder == M2C_FIELD(node, s32 *, 0x1C) % 3) {
            M2C_FIELD(M2C_FIELD(node, void **, 0x24), void **, 0x28) = M2C_FIELD(node, void **, 0x28);
            M2C_FIELD(M2C_FIELD(node, void **, 0x28), void **, 0x24) = M2C_FIELD(node, void **, 0x24);
            if (M2C_FIELD(list, void **, 0xC0) == node) M2C_FIELD(list, s32 *, 0x14) = 6;
            delete (VDeleteC4224 *)node;
            return;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus off
void fn_800C42F0(void *arg0);
#pragma cplusplus reset
void fn_800C42F0(void *arg0) {
    M2C_UNK fn_80379D08(const char *, ...);
    void fn_800C4360(void *, s32);
    extern const char lbl_803B9898[];

    fn_800C4360(arg0, 1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xEFFFFFFF);
    fn_80379D08(lbl_803B9898 + 0x163);
}

#pragma cplusplus off
void fn_800C4340(void *arg0);
#pragma cplusplus reset
void fn_800C4340(void *arg0) {
    M2C_UNK fn_80379D08(const char *, ...);
    extern const char lbl_803B9898[];

    M2C_FIELD(arg0, s32 *, 4) |= 0x10000000;
    fn_80379D08(lbl_803B9898 + 0x187);
}

#pragma cplusplus on
extern "C" void fn_800C4360(void *arg0, s32 arg1) {
    DelObjC *owned;
    s32 cc;

    owned = M2C_FIELD(arg0, DelObjC **, 0x18);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x18) = NULL;
    }
    if (arg1 != 0) {
        cc = M2C_FIELD(arg0, s32 *, 0xCC);
        if (cc != 0) {
            fn_800C3308(M2C_FIELD(arg0, s32 *, 0xC8), cc);
            M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

static inline void *ScnElem18o(void *o, u32 i, u32 off) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x10)) return NULL;
    return *(void **)((u8 *)M2C_FIELD(o, void ***, 0x18) + off);
}
static inline s32 ScnPair2Co(void *o, u32 i, u32 off, s32 k) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x30)) return 0;
    return *(s32 *)((u8 *)M2C_FIELD(o, s32 **, 0x2C) + off + k * 4);
}
#define PAIRO(o, off) ((ScnPair *)((u8 *)M2C_FIELD(o, ScnPair **, 0x1C) + (off)))
#pragma use_lmw_stmw on
#pragma opt_propagation off
#define PAIR2Q(o,i,k) if ((i) >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x30)) v = 0; else { qq = M2C_FIELD(o, s32 **, 0x2C); v = qq[(i)*2+(k)]; }
extern "C" s32 fn_800C43FC(void *arg0) {
    void *fn_8001BB14(s32);
    s32 *fn_8001E1F0(void *, u32 *);
    M2C_UNK fn_80379EB8(const char *, ...);
    extern const char lbl_803B9898[];
    u32 io3;
    void *elem;
    void *obj;
    u32 list;
    u32 i;
    u32 jo4;
    u32 io2;
    void *obj2;
    u32 io;
    u32 jo8;
    u32 j;
    u32 j3;
    u32 i3;
    u32 j2;
    u32 i2;
    u32 ret;
    ScnPair *pp;
    s32 *qq;
    s32 w;
    s32 v;

    list = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC4), u32 **, 0x24)[M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), u32 *, 0x18)];
    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;

    for (i = 0, io = 0; i < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x14), u32 *, 0x10); io += 4, i++) {
        obj = ScnElem18o(M2C_FIELD(arg0, void **, 0x24), i, io);
        for (j = 0; j < M2C_FIELD(M2C_FIELD(obj, void **, 0x14), u32 *, 0x30); j++) {
            if (M2C_FIELD(M2C_FIELD(obj, void **, 0x14), s32 *, 0x40) != 0) {
                PAIR2Q(obj,j,0)
                if (v != 0 && (pp = M2C_FIELD(obj, ScnPair **, 0x1C), (w = pp[j].a) != 0) && fn_800C24F4(obj, j) != 0) {
                    fn_800C2438(obj, M2C_FIELD(arg0, s32 *, 0x20), j);
                }
                PAIR2Q(obj,j,1)
                if (v != 0 && (pp = M2C_FIELD(obj, ScnPair **, 0x1C), (w = pp[j].b) != 0) && fn_800C2634(obj, j) != 0) {
                    fn_800C2588(obj, M2C_FIELD(arg0, s32 *, 0x20), j);
                }
            } else {
                PAIR2Q(obj,j,0)
                if (v != 0 && (pp = M2C_FIELD(obj, ScnPair **, 0x1C), (w = pp[j].a) != 0) && fn_800C218C(obj, j) != 0) {
                    fn_800C26B8(obj, M2C_FIELD(arg0, s32 *, 0x20), j);
                }
            }
        }
    }

    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;

    i2 = 0; io2 = 0;
    while (i2 < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x14), u32 *, 0x10)) {
        obj2 = ScnElem18o(M2C_FIELD(arg0, void **, 0x24), i2, io2);
        j2 = 0;
        while (j2 < M2C_FIELD(M2C_FIELD(obj2, void **, 0x14), u32 *, 0x30)) {
            if (M2C_FIELD(obj2, u32 **, 0x24)[j2] < list) {
                if (M2C_FIELD(M2C_FIELD(obj2, void **, 0x14), s32 *, 0x40) != 0) {
                    v = ScnPair2C(obj2,j2,0);
                    if (v != 0 && fn_800C24F4(obj2, j2) != 0) {
                        fn_800C2438(obj2, M2C_FIELD(arg0, s32 *, 0x20), j2);
                    }
                    v = ScnPair2C(obj2,j2,1);
                    if (v != 0 && fn_800C2634(obj2, j2) != 0) {
                        fn_800C2588(obj2, M2C_FIELD(arg0, s32 *, 0x20), j2);
                    }
                } else {
                    v = ScnPair2C(obj2,j2,0);
                    if (v != 0 && fn_800C218C(obj2, j2) != 0) {
                        fn_800C26B8(obj2, M2C_FIELD(arg0, s32 *, 0x20), j2);
                    }
                }
            }
            j2++;
        }
        if (M2C_FIELD(obj2, s32 *, 0x28) != 0 && M2C_FIELD(obj2, u32 **, 0x24)[0] < list) {
            fn_800C23C0(obj2, M2C_FIELD(arg0, s32 *, 0x1C));
        }
        io2 += 4; i2++;
    }

    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;
    if (list <= M2C_FIELD(arg0, u32 *, 0xD4)) return 0;

    i3 = 0; io3 = 0;
    while (i3 < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x14), u32 *, 0x10)) {
        elem = ScnElem18o(M2C_FIELD(arg0, void **, 0x24), i3, io3);
        if (M2C_FIELD(elem, u32 **, 0x24)[0] > M2C_FIELD(arg0, u32 *, 0xD4)) {
            v = M2C_FIELD(elem, s32 *, 0x18);
            if (v == 0 && M2C_FIELD(elem, s32 *, 0x28) != 0) {
                obj = fn_8001BB14(0x3C);
                if (obj != NULL) {
                    obj = fn_8001E1F0(obj, (u32 *) M2C_FIELD(elem, s32 *, 0x28));
                }
                v = (s32) obj;
                M2C_FIELD(elem, s32 *, 0x18) = v;
            }
            if (v != 0) {
                j3 = 0; jo4 = 0; jo8 = 0;
                while (j3 < M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
                    if (*(u32 *)((u8 *)M2C_FIELD(elem, u32 **, 0x24) + jo4) > M2C_FIELD(arg0, u32 *, 0xD4)) {
                        if (M2C_FIELD(M2C_FIELD(elem, void **, 0x14), s32 *, 0x40) != 0) {
                            if (PAIRO(elem, jo8)[0].a == 0) {
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v == 0) goto block_92;
                                if (fn_800C1E3C(elem, j3) != 0) {
                                    fn_800C2438(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            } else {
block_92:
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v != 0 && fn_800C24F4(elem, j3) != 0) {
                                    fn_800C2438(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            }
                            if (PAIRO(elem, jo8)[0].b == 0) {
                                v = ScnPair2Co(elem,j3,jo8,1);
                                if (v == 0) goto block_105;
                                if (fn_800C1F64(elem, j3) != 0) {
                                    fn_800C2588(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            } else {
block_105:
                                v = ScnPair2Co(elem,j3,jo8,1);
                                if (v != 0 && fn_800C2634(elem, j3) != 0) {
                                    fn_800C2588(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            }
                        } else {
                            if (PAIRO(elem, jo8)[0].a == 0) {
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v == 0) goto block_118;
                                if (fn_800C209C(elem, j3) != 0) {
                                    fn_800C26B8(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            } else {
block_118:
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v != 0 && fn_800C218C(elem, j3) != 0) {
                                    fn_800C26B8(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            }
                        }
                    }
                    jo4 += 4; jo8 += 8; j3++;
                }
            }
        }
        io3 += 4; i3++;
    }

    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;
    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 1);
    if (ret != 0) return ret;
    fn_80379EB8(lbl_803B9898 + 0x1AD, (u8 *) arg0 + 0x80);
    return 0;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

extern "C" s32 fn_800C4D7C(void *);
extern "C" s32 fn_800C4E24(void *);
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(4)
#pragma opt_lifetimes off
extern "C" s32 fn_800C4AEC(void *arg0) {
    u32 i;
    if ((M2C_FIELD(arg0, void **, 0x14) = (void *) SwapWordAD508(M2C_FIELD(arg0, u32 *, 0x14)), M2C_FIELD(arg0, u32 *, 0x10) = SwapWordAD508(M2C_FIELD(arg0, u32 *, 0x10)), M2C_FIELD(arg0, u32 *, 0x20) = SwapWordAD508(M2C_FIELD(arg0, u32 *, 0x20)), M2C_FIELD(arg0, void **, 0x14) != NULL)) {
        M2C_FIELD(arg0, void **, 0x14) = (u8 *) M2C_FIELD(arg0, void **, 0x14) + (s32) arg0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x10); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4) = SwapWordAD508(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4) + (u32) arg0;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x34) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x34));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x3C) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x3C));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x30) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x30));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x38) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x38));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x40) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4), u32 *, 0x40));
            if (fn_800C4D7C((void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u32 *, i * 4)) == 0) {
                return 0;
            }
        }
    }
    if (M2C_FIELD(arg0, void * volatile *, 0x1C) != NULL) {
        M2C_FIELD(arg0, void **, 0x1C) = (void *) SwapWordAD508(M2C_FIELD(arg0, u32 *, 0x1C));
        M2C_FIELD(arg0, u32 *, 0x18) = SwapWordAD508(M2C_FIELD(arg0, u32 *, 0x18));
        M2C_FIELD(arg0, void **, 0x1C) = (u8 *) M2C_FIELD(arg0, void **, 0x1C) + (s32) arg0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x18); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4) = SwapWordAD508(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4) + (u32) arg0;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x18) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x18));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x20) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x20));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x10) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x10));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x1C) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x1C));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x14) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4), u32 *, 0x14));
            if (fn_800C4E24((void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u32 *, i * 4)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma pop
extern "C" s32 fn_800C4D7C(void *arg0) {
    u32 i;

    if (M2C_FIELD(arg0, u8 **, 0x34) != NULL) {
        M2C_FIELD(arg0, u8 **, 0x34) = M2C_FIELD(arg0, u8 **, 0x34) + (s32) arg0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x30); i++) {
            u32 v = M2C_FIELD(arg0, u32 **, 0x34)[i];
            M2C_FIELD(arg0, u32 **, 0x34)[i] = __lwbrx(&v, 0);
        }
    }
    if (M2C_FIELD(arg0, u8 **, 0x3C) != NULL) {
        M2C_FIELD(arg0, u8 **, 0x3C) = M2C_FIELD(arg0, u8 **, 0x3C) + (s32) arg0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x38); i++) {
            u32 v = M2C_FIELD(arg0, u32 **, 0x3C)[i];
            M2C_FIELD(arg0, u32 **, 0x3C)[i] = __lwbrx(&v, 0);
        }
    }
    return 1;
}

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(4)
#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_800C4E24(void *arg0);
#pragma cplusplus reset
s32 fn_800C4E24(void *arg0) {
    s32 fn_800C5074();
    s32 fn_800C507C(void *);
    s32 off;
    u32 i;

    if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
        M2C_FIELD(arg0, void **, 0x18) = (u8 *) M2C_FIELD(arg0, void **, 0x18) + (s32) arg0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x14); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4) = SwapWordAD508(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4) + (u32) arg0;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x10) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x10));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x14) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x14));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x1C) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x1C));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x20) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x20));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x24) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x24));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x28) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4), u32 *, 0x28));
            if (((s32 (*)(void *)) fn_800C5074)((void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, i * 4)) == 0) {
                return 0;
            }
        }
    }
    if (M2C_FIELD(arg0, void **, 0x20) != NULL) {
        M2C_FIELD(arg0, void **, 0x20) = (u8 *) M2C_FIELD(arg0, void **, 0x20) + (s32) arg0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x1C); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4) = SwapWordAD508(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4) + (u32) arg0;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x10) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x10));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x14) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x14));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x20) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x20));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x18) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x18));
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x24) = SwapWordAD508(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4), u32 *, 0x24));
            if (fn_800C507C((void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, i * 4)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus off
s32 fn_800C5074(void);
#pragma cplusplus reset
s32 fn_800C5074(void) {
    return 1;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_800C507C(void *arg0);
#pragma cplusplus reset
s32 fn_800C507C(void *arg0) {
s32 fn_800C51C8(void*);
u32 a,b,c,d,e,f,g;
u32 i;
void *p;
if(M2C_FIELD(arg0,u32*,0x24)) {
M2C_FIELD(arg0,u32*,0x24)+=(u32)arg0;
for(i=0;i<M2C_FIELD(arg0,u32*,0x20);i++) {
a=M2C_FIELD(arg0,u32**,0x24)[i];
M2C_FIELD(arg0,u32**,0x24)[i]=__lwbrx(&a,0);
M2C_FIELD(arg0,u32**,0x24)[i]+=(u32)arg0;
p=M2C_FIELD(arg0,void***,0x24)[i];
b=M2C_FIELD(p,u32*,16);
M2C_FIELD(p,u32*,16)=__lwbrx(&b,0);
p=M2C_FIELD(arg0,void***,0x24)[i];
c=M2C_FIELD(p,u32*,20);
M2C_FIELD(p,u32*,20)=__lwbrx(&c,0);
p=M2C_FIELD(arg0,void***,0x24)[i];
d=M2C_FIELD(p,u32*,24);
M2C_FIELD(p,u32*,24)=__lwbrx(&d,0);
p=M2C_FIELD(arg0,void***,0x24)[i];
e=M2C_FIELD(p,u32*,28);
M2C_FIELD(p,u32*,28)=__lwbrx(&e,0);
p=M2C_FIELD(arg0,void***,0x24)[i];
f=M2C_FIELD(p,u32*,32);
M2C_FIELD(p,u32*,32)=__lwbrx(&f,0);
p=M2C_FIELD(arg0,void***,0x24)[i];
g=M2C_FIELD(p,u32*,36);
M2C_FIELD(p,u32*,36)=__lwbrx(&g,0);
if(!fn_800C51C8(M2C_FIELD(arg0,void***,0x24)[i])) return 0;
}
}
return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_800C51C8(void *arg0);
#pragma cplusplus reset
s32 fn_800C51C8(void *arg0) {
    return 1;
}

#pragma global_optimizer off
#pragma scheduling 750
#pragma cplusplus off
void * fn_800C51D0(void *arg0);
#pragma cplusplus reset
void *fn_800C51D0(void *arg0) {
extern u8 lbl_803ECB00[];
extern F32_71F78 lbl_80571F78;
void *fn_8000D760(s32);
void *obj;
f32 value;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,0)=0x45534142;
M2C_FIELD(arg0,s32 *,8)=0;
M2C_FIELD(arg0,s32 *,12)=0;
M2C_FIELD(arg0,void **,16)=lbl_803ECB00;
fn_800C3064((u8*)arg0+0x18);
fn_800C3064((u8*)arg0+0x30);
value=lbl_80571F78;
M2C_FIELD(arg0,s32 *,0)=0x54534147;
M2C_FIELD(arg0,s32 *,116)=0;
M2C_FIELD(arg0,s32 *,120)=0;
M2C_FIELD(arg0,s32 *,80)=0;
M2C_FIELD(arg0,s32 *,84)=-1;
M2C_FIELD(arg0,s32 *,72)=-1;
M2C_FIELD(arg0,s32 *,76)=0;
M2C_FIELD(arg0,s32 *,124)=0;
M2C_FIELD(arg0,f32 *,0x5c)=value;
M2C_FIELD(arg0,f32 *,0x60)=value;
M2C_FIELD(arg0,s32 *,100)=1;
M2C_FIELD(arg0,s32 *,20)=0;
M2C_FIELD(arg0,s32 *,108)=0;
M2C_FIELD(arg0,s32 *,112)=0;
M2C_FIELD(arg0,s32 *,128)=0;
obj=fn_8000D760(0xd8);
if(obj) obj=fn_800C3374(obj,(s32)arg0+0x18,(s32)arg0+0x30);
M2C_FIELD(arg0,void **,0x7c)=obj;
if(obj) return arg0;
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
return arg0;
}
#pragma scheduling reset
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void *fn_800C52C8(void *arg0, s32 arg1) {
    extern u8 lbl_803ECB00[];
    extern u8 lbl_803DF4E0[];
    VSlot10Arg *child;
    void *next;
    void *node;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECB00;
        fn_800C5EA0(arg0);
        child = M2C_FIELD(arg0, VSlot10Arg **, 0x7C);
        if (child != NULL) {
            if (child != NULL) {
                child->v00(1);
            }
        }
        node = M2C_FIELD(arg0, void **, 0x6C);
        while (node != NULL) {
            next = M2C_FIELD(node, void **, 0xC);
            fn_8000D810(node);
            node = next;
        }
        fn_800C3094((u8 *)arg0 + 0x30, -1);
        fn_800C3094((u8 *)arg0 + 0x18, -1);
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

#pragma cplusplus off
M2C_UNK fn_8039E270(s32, s32);
#pragma cplusplus reset
#pragma use_lmw_stmw on
extern "C" void fn_800C53A8(void *arg0, f32 farg0) {
    extern void *lbl_805709A0;
    void fn_8001AEA4(s32, s32);
    s32 fn_8001B764(s32, s32);
    s32 fn_8001B7A4(s32, s32);
    void fn_800C35D4(void *);
    void fn_800C5F60(void *);
    s32 fn_800C6158(void *);
    s32 fn_800C6740(void *);
    void fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_800C6CBC(void *);
    s32 fn_800C6EC8(void *);
    M2C_UNK fn_8039E270(s32, s32);
    void *saved;
    s32 off;
    void *cur;
    u32 i;
    u8 *obj;
    s32 a, b;
    s32 dst;
    u8 *desc;
    u8 *own;
    s32 idx;
    s32 src;
    s32 k;
    s32 key;
    s32 r1, r2;
    u8 *other;
    u32 flags;

    M2C_FIELD(arg0, f32 *, 0x68) = farg0;
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000) && (M2C_FIELD(arg0, u32 *, 4) & 2)) {
        if (!(M2C_FIELD(arg0, u32 *, 4) & 4) && fn_800C6CBC(arg0) != 0) {
            fn_800C6094(arg0);
            M2C_FIELD(arg0, u32 *, 4) |= 0x20;
        }
        if (M2C_FIELD(arg0, u32 *, 4) & 4) {
            a = fn_800C6EC8(arg0);
            b = fn_800C6158(arg0);
            if (M2C_FIELD(arg0, s32 *, 0x4C) < 0 && a != 0) {
                M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
                fn_800C5F60(arg0);
            } else {
                if (a != 0 && b != 0) {
                    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
                    if (fn_800C6740(arg0) != 0) {
                        M2C_FIELD(arg0, u32 *, 4) |= 0x10;
                    }
                }
                fn_800C685C(arg0, 0, 0, 1);
            }
        }
        if (M2C_FIELD(arg0, void **, 0x7C) != 0) {
            fn_800C35D4(M2C_FIELD(arg0, void **, 0x7C));
        }
        flags = M2C_FIELD(arg0, u32 *, 4);
        if (!(flags & 0x20000000) || !(flags & 0x10000000)) {
            return;
        }
        saved = lbl_805709A0;
        cur = 0;
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x78); off += 4, i++) {
            obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + off, u8 **, 0);
            if (obj == 0) continue;
            if ((M2C_FIELD(obj, u32 *, 4) & 0x08000000) && !(M2C_FIELD(desc = M2C_FIELD(M2C_FIELD(obj, u8 **, 0x18), u8 **, 0x14), u32 *, 0x18) & 2)) {
                own = M2C_FIELD(obj, u8 **, 0x14);
                idx = M2C_FIELD(M2C_FIELD(own, u8 **, 0x14), s32 **, 0x3C)[M2C_FIELD(desc, s32 *, 0x14)];
                (*M2C_FIELD(own, s32 **, 0x20))--;
                if (idx != 0) {
                    M2C_FIELD(own, s32 **, 0x20)[idx]--;
                }
                delete (VDeleteC4224 *)obj;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + off, u8 **, 0) = 0;
                continue;
            }
            dst = M2C_FIELD(obj, s32 *, 0x1C);
            desc = M2C_FIELD(M2C_FIELD(obj, u8 **, 0x18), u8 **, 0x14);
            src = M2C_FIELD(desc, s32 *, 0x1C);
            if (dst != 0 && src >= 0 && (u32)src < M2C_FIELD(arg0, u32 *, 0x78)) {
                other = M2C_FIELD(arg0, u8 ***, 0x74)[src];
                if (other != 0 && (key = M2C_FIELD(other, s32 *, 0x1C)) != 0 &&
                    (r1 = fn_8001B7A4(key, k = M2C_FIELD(desc, s32 *, 0x20))) != 0 &&
                    (r2 = fn_8001B764(key, k)) != 0) {
                    fn_8001AEA4(dst, r1);
                    fn_8039E270(dst + 0x10, r2);
                } else {
                    fn_8001AEA4(dst, 0);
                }
            }
            if (cur == 0 || M2C_FIELD(cur, u32 *, 0) != M2C_FIELD(M2C_FIELD(M2C_FIELD(obj, u8 **, 0x18), u8 **, 0x14), u32 *, 0x24)) {
                cur = fn_800C7C00(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(obj, u8 **, 0x18), u8 **, 0x14), u32 *, 0x24));
                lbl_805709A0 = M2C_FIELD(cur, void **, 4);
            }
            fn_800C14B0(obj, farg0);
        }
        lbl_805709A0 = saved;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" void fn_800C5698(void *arg0) {
void fn_800C59B0(void *);
s32 fn_8001B7A4(s32,s32);
s32 fn_8001B764(s32,s32);
void fn_800C1508(void *);
M2C_UNK fn_80362BB0(void *);
extern void *lbl_805709A0;
void *saved;
s32 byteOffset;
void *current;
s32 offset;
u16 base;
u32 i;
void *item,*info,*parent,*mgr;
s32 handle,key,newOffset;
u32 flags;
s32 restore;
s32 finalRestore;
if(M2C_FIELD(arg0,u32 *,4)&1) fn_800C59B0(arg0);
flags=M2C_FIELD(arg0,u32 *,4);
if(!(flags&0x40000000) && (flags&2) && (flags&0x10000000)) {
saved=lbl_805709A0;
current=0; offset=0; base=0;
for(i=0,byteOffset=0;i<M2C_FIELD(arg0,u32 *,0x78);byteOffset+=4,i++) {
item=M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,byteOffset);
if(!item) continue;
info=M2C_FIELD(M2C_FIELD(item,void **,0x18),void **,0x14);
key=M2C_FIELD(info,s32 *,0x1C);
if(M2C_FIELD(item,s32 *,0x1C) && key>=0 && (u32)key<M2C_FIELD(arg0,u32 *,0x78)) {
parent=M2C_FIELD(arg0,void ***,0x74)[key];
if(!parent) continue;
handle=M2C_FIELD(parent,s32 *,0x1C);
if(!handle) continue;
key=M2C_FIELD(info,s32 *,0x20);
if(!fn_8001B7A4(handle,key)) continue;
if(!fn_8001B764(handle,key)) continue;
}
if(!current || M2C_FIELD(current,u32 *,0)!=M2C_FIELD(M2C_FIELD(M2C_FIELD(item,void **,0x18),void **,0x14),u32 *,0x24)) {
if(offset) {
restore=(s32)lbl_805709A0;
fn_80362BB0((void *)restore);
M2C_FIELD(M2C_FIELD(restore,void **,0x120),u16 *,0x42)=(u64)base&0xFFFF;
}
current=fn_800C7C00(arg0,M2C_FIELD(M2C_FIELD(M2C_FIELD(item,void **,0x18),void **,0x14),u32 *,0x24));
mgr=M2C_FIELD(current,void **,4);
lbl_805709A0=mgr;
base=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42);
offset=M2C_FIELD(M2C_FIELD(M2C_FIELD(item,void **,0x18),void **,0x14),s32 *,0x28);
if(offset) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)(base+offset)&0xFFFF;
}
} else {
newOffset=M2C_FIELD(M2C_FIELD(M2C_FIELD(item,void **,0x18),void **,0x14),s32 *,0x28);
if(offset!=newOffset) {
mgr=lbl_805709A0; offset=newOffset; fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)(base+newOffset)&0xFFFF;
}
}
fn_800C1508(item);
}
if(offset) {
finalRestore=(s32)lbl_805709A0;
fn_80362BB0((void *)finalRestore);
M2C_FIELD(M2C_FIELD(finalRestore,void **,0x120),u16 *,0x42)=(u64)base&0xFFFF;
}
lbl_805709A0=saved;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
}
#pragma cplusplus off
void fn_800C58A4(void *arg0);
#pragma cplusplus reset
void fn_800C58A4(void *arg0) {
void fn_800C152C(void*); M2C_UNK fn_800C7DA8(void*); s32 fn_800C7E00(void*);
extern s32 lbl_8056FEA4;
u32 flags; u32 i; void *p;
flags=M2C_FIELD(arg0,u32*,4);
if(!(flags&0x40000000) && (flags&2)) {
flags=*(volatile u32 *)((u8 *)arg0 + 4);
M2C_FIELD(arg0,u32*,4)=flags&0xFFFFFF87;
if(flags&0x10000000) {
for(i=0;i<M2C_FIELD(arg0,u32*,0x78);i++) {
p=M2C_FIELD(arg0,void***,0x74)[i];
if(p) fn_800C152C(p);
}
if(lbl_8056FEA4) { M2C_FIELD(arg0,u32*,4)|=0x40; lbl_8056FEA4=0; }
if(fn_800C7E00(arg0)) fn_800C7DA8(arg0);
else {
for(p=M2C_FIELD(arg0,void**,0x70);p;p=M2C_FIELD(p,void**,0x10)) {
if(M2C_FIELD(p,u32*,4)==M2C_FIELD(p,u32*,8)) M2C_FIELD(p,s32*,0xC)=1;
}}
M2C_FIELD(arg0,f32*,0x5C)+=M2C_FIELD(arg0,f32*,0x68);
}}
}

void fn_800C1CA4(void *, s32, s32);
void fn_800C1D2C(void *, s32, s32);
void fn_800C1DB4(void *, s32, s32);
void fn_8039F0F0(const char *, ...);
extern const char lbl_803B9A80[];
extern f32 lbl_80571F7C;
extern f32 lbl_80571F80;
#pragma cplusplus on
#pragma scheduling 750
extern "C" void fn_800C59B0(void *arg0) {
    void fn_800C1CA4(void *, s32, s32);
    void fn_800C1D2C(void *, s32, s32);
    void fn_800C1DB4(void *, s32, s32);
    void *fn_800C19F8(void *, s32);
    void fn_8039F0F0(const char *, ...);
    extern const char lbl_803B9A80[];
    extern f32 lbl_80571F7C;
    extern f32 lbl_80571F80;
    char buf[0x20];
    u32 row;
    u32 i;
    void *obj;
    u32 j;
    u32 n;
    u32 k;
    void *e;
    struct {s32 i;} index;
    s32 v;
    struct ValueRef {s32 v;} valueRef;
    s32 w;
    const void *self=arg0;
    u32 pairOffset;

    row = 4;
    if (M2C_FIELD(self, void **, 0x14) == 0) {
        return;
    }
    for (i = 0; i < M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x14), void **, 0x14), u32 *, 0x10); i++) {
        obj = ScnElemC59B0(M2C_FIELD(self, void **, 0x14), i);
        for (j = 0, arg0 = 0; j < M2C_FIELD(M2C_FIELD(obj, void **, 0x14), u32 *, 0x30); arg0=(u8*)arg0+8, j++) {
            if (M2C_FIELD(M2C_FIELD(obj, void **, 0x14), s32 *, 0x40) != 0) {
                fn_800C1D2C(obj, (s32)buf, j);
                fn_8039F0F0(lbl_803B9A80, lbl_80571F7C, (f32)(row * 12), buf);
                if(j>=M2C_FIELD(M2C_FIELD(obj,void**,0x14),u32*,0x30)) v=0;
                else v=*(s32*)((u8*)M2C_FIELD(obj,s32**,0x2C)+(u32)arg0);
                valueRef=*(struct ValueRef*)&v;
                fn_8039F0F0(lbl_803B9A80 + 3, lbl_80571F80, (f32)((row+1)*12), M2C_FIELD(obj,s32**,0x20)[j], M2C_FIELD(obj,s32**,0x24)[j], (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x1C)+(u32)arg0)).a,valueRef.v);
                fn_800C1DB4(obj, (s32)buf, j);
                fn_8039F0F0(lbl_803B9A80, lbl_80571F7C, (f32)((row + 2) * 12), buf);
                fn_8039F0F0(lbl_803B9A80 + 3, lbl_80571F80, (f32)((row + 3) * 12), M2C_FIELD(obj, s32 **, 0x20)[j], M2C_FIELD(obj, s32 **, 0x24)[j],
                            (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x1C)+(u32)arg0)).b,
                            j >= M2C_FIELD(M2C_FIELD(obj, void **, 0x14), u32 *, 0x30) ? 0 : (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x2C)+(u32)arg0)).b);
                row += 4;
            } else {
                fn_800C1CA4(obj, (s32)buf, j);
                fn_8039F0F0(lbl_803B9A80, lbl_80571F7C, (f32)(row * 12), buf);
                fn_8039F0F0(lbl_803B9A80 + 3, lbl_80571F80, (f32)((row + 1) * 12), M2C_FIELD(obj, s32 **, 0x20)[j], M2C_FIELD(obj, s32 **, 0x24)[j],
                            (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x1C)+(u32)arg0)).a,
                            j >= M2C_FIELD(M2C_FIELD(obj, void **, 0x14), u32 *, 0x30) ? 0 : (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x2C)+(u32)arg0)).a);
                row += 2;
            }
        }
    }
    index.i = M2C_FIELD(self, s32 *, 0x48);
    if (index.i < 0) {
        w = -1;
    } else {
        w = M2C_FIELD(M2C_FIELD(ScnElem1C(M2C_FIELD(self, void **, 0x14), index.i), void **, 0x14), s32 *, 0x10);
    }
    fn_8039F0F0(lbl_803B9A80 + 0x11, lbl_80571F7C, (f32)((row + 1) * 12), w);
    w = ScnIndexValueC59B0(self, M2C_FIELD(self,s32*,0x4C));
    fn_8039F0F0(lbl_803B9A80 + 0x23, lbl_80571F7C, (f32)((row + 2) * 12), w);
    row += 4;
    n = M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x14), void **, 0x14), u32 *, 0x18);
    for (k = 0; k < n; k++) {
        e = ScnElem1C(M2C_FIELD(self, void **, 0x14), k);
        if (M2C_FIELD(e, u32 *, 4) & 1) {
            void *t = fn_800C19F8(M2C_FIELD(self, void **, 0x14), M2C_FIELD(e, s32 *, 0x20));
            fn_8039F0F0(lbl_803B9A80 + 0x35, lbl_80571F7C, (f32)(row * 12), M2C_FIELD(M2C_FIELD(e, void **, 0x14), s32 *, 0x10),
                        M2C_FIELD(M2C_FIELD(t, void **, 0x14), s32 *, 0x10));
            row++;
        }
    }
}
#pragma scheduling reset
#pragma cplusplus reset
#pragma opt_lifetimes reset

#pragma opt_common_subs reset
#pragma cplusplus off
s32 fn_800C5DE0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C5DE0(void *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    void *fn_800C16A4(void *, Arg800C16A4);
    M2C_UNK fn_80379D08(const char *, ...);
    extern const char lbl_803B9A80[];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x24);
    if (temp_r3 != NULL) {
        temp_r3 = fn_800C16A4(temp_r3, (Arg800C16A4)arg1);
    }
    M2C_FIELD(arg0, void **, 0x14) = temp_r3;
    if (temp_r3 != NULL && !(M2C_FIELD(temp_r3, s32 *, 4) & 0x40000000)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0x24) = temp_r3;
        fn_80379D08(lbl_803B9A80 + 0x44);
        M2C_FIELD(arg0, TaskFlags *, 4).b1 = 0;
        M2C_FIELD(arg0, TaskFlags *, 4).b2 = 0;
        M2C_FIELD(arg0, TaskFlags *, 4).b4 = 0;
        M2C_FIELD(arg0, TaskFlags *, 4).b30 = 1;
        return 1;
    }
    fn_80379D08(lbl_803B9A80 + 0x68);
    M2C_FIELD(arg0, TaskFlags *, 4).b1 = 1;
    return 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800C5FAC(void *arg0);
extern "C" void fn_800C5F60(void *arg0);
extern "C" M2C_UNK fn_800C3548(void *);
extern "C" M2C_UNK fn_800C7DA8(void *arg0);
extern "C" M2C_UNK fn_80379D08(const char *, ...);
extern "C" const char lbl_803B9A80[];
extern "C" void fn_800C5EA0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    fn_800C5FAC(arg0);
    if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
        fn_800C5F60(arg0);
        delete M2C_FIELD(arg0, DelObj10 **, 0x14);
        M2C_FIELD(arg0, void **, 0x14) = NULL;
        M2C_FIELD(arg0, TaskFlags *, 4).b2 = 0;
        M2C_FIELD(arg0, TaskFlags *, 4).b30 = 0;
    }
    fn_800C3548(M2C_FIELD(arg0, void **, 0x7C));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0x24) = NULL;
    fn_800C7DA8(arg0);
    M2C_FIELD(arg0, TaskFlags *, 4).b29 = 0;
    fn_80379D08(lbl_803B9A80 + 0x8D);
}
#pragma cplusplus reset

#pragma cplusplus off
void fn_800C5F60(void *arg0);
#pragma cplusplus reset
void fn_800C5F60(void *arg0) {
    M2C_UNK fn_800C5FAC(void *);
    void fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    fn_800C5FAC(arg0);
    fn_800C685C(arg0, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFFB);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" M2C_UNK fn_800C5FAC(void *arg0) {
    u32 i;

    if (M2C_FIELD(arg0, DelObj10 ***, 0x74) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x78); i++) {
            if (M2C_FIELD(arg0, DelObj10 ***, 0x74)[i] != NULL) {
                delete M2C_FIELD(arg0, DelObj10 ***, 0x74)[i];
            }
        }
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x74));
        M2C_FIELD(arg0, void **, 0x74) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x78) = 0;
}
#pragma cplusplus reset

#pragma cplusplus off
void fn_800C6050(void *arg0);
#pragma cplusplus reset
void fn_800C6050(void *arg0) {
    void fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);

    fn_800C685C(arg0, 0, 1, 0);
    M2C_FIELD(arg0, s32 *, 4) &= ~4;
}

#pragma cplusplus off
void fn_800C6094(void *arg0);
#pragma cplusplus reset
void fn_800C6094(void *arg0) {
    M2C_UNK fn_800C3A38();
    extern const char lbl_803B9A80[];
    extern F32_71F78 lbl_80571F78;
    void *entry;
    void *table;
    s32 id;
    s32 flags;
    s32 idx = M2C_FIELD(arg0, s32 *, 0x4C);
    if (idx < 0) entry = NULL;
    else {
        table = M2C_FIELD(arg0, void **, 0x14);
        if ((u32)idx >= M2C_FIELD(M2C_FIELD(table, void **, 0x14), u32 *, 0x18)) entry = NULL;
        else entry = M2C_FIELD(table, void ***, 0x1C)[idx];
    }
    if (entry) id = M2C_FIELD(M2C_FIELD(entry, void **, 0x14), s32 *, 0x10);
    else id = -1;
    fn_80379D08((const char *)lbl_803B9A80 + 0xA0, id);
    idx = M2C_FIELD(arg0, s32 *, 0x4C);
    flags = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_80571F78;
    M2C_FIELD(arg0, s32 *, 4) = flags | 4;
    if (idx < 0) return;
    fn_800C3A38(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, void **, 0x14), idx);
}

#pragma push
#pragma opt_loop_invariants off
#pragma cplusplus off
s32 fn_800C6158(void *arg0);
#pragma cplusplus reset
s32 fn_800C6158(void *arg0) {
    void *fn_8001BB14(s32);
    s32 *fn_8001E1F0(void *, u32 *);
    void *q;
    void *b;
    void *a;
    void *g;
    s32 off;
    s32 ret;
    s32 i;
    void *p;
    s32 idx;
    s32 n;
    s32 id;
    void *c;
    void *d;
    void *e;
    void *f;

    idx = M2C_FIELD(arg0, s32 *, 0x4C);
    if (idx < 0) {
        return 1;
    }
    p = M2C_FIELD(arg0, void **, 0x14);
    ret = 1;
    if ((u32) idx >= M2C_FIELD(M2C_FIELD(p, void **, 0x14), u32 *, 0x18)) {
        q = NULL;
    } else {
        q = M2C_FIELD((u8 *) M2C_FIELD(p, void **, 0x1C) + idx * 4, void **, 0);
    }
    for (i = 0, off = 0; (u32) i < M2C_FIELD(M2C_FIELD(q, void **, 0x14), u32 *, 0x14); off += 4, i++) {
        if ((u32) i >= M2C_FIELD(M2C_FIELD(q, void **, 0x14), u32 *, 0x14)) {
            a = NULL;
        } else {
            a = M2C_FIELD((u8 *) M2C_FIELD(q, void **, 0x18) + off, void **, 0);
        }
        p = M2C_FIELD(arg0, void **, 0x14);
        d = M2C_FIELD(a, void **, 0x14);
        id = M2C_FIELD(d, u32 *, 0x10);
        if ((u32) id >= M2C_FIELD(M2C_FIELD(p, void **, 0x14), u32 *, 0x10)) {
            b = NULL;
        } else {
            b = M2C_FIELD((u8 *) M2C_FIELD(p, void **, 0x18) + id * 4, void **, 0);
        }
        if (fn_800C27D8(b, M2C_FIELD(d, s32 *, 0x14)) == 0) {
            ret = 0;
        }
        n = M2C_FIELD(b, s32 *, 0x18);
        if (n == 0 && M2C_FIELD(b, s32 *, 0x28) != 0) {
            n = (s32) fn_8001BB14(0x3C);
            if (n != 0) {
                n = (s32) fn_8001E1F0((void *) n, (u32 *) M2C_FIELD(b, s32 *, 0x28));
            }
            M2C_FIELD(b, s32 *, 0x18) = n;
        }
        if (n != 0) {
            e = M2C_FIELD(b, void **, 0x14);
            c = M2C_FIELD(e, void **, 0x3C);
            f = M2C_FIELD(M2C_FIELD(a, void **, 0x14), void **, 0x14);
            g = M2C_FIELD((u8 *) c + (s32) f * 4, void **, 0);
            if (M2C_FIELD(e, s32 *, 0x40) != 0) {
                if (M2C_FIELD(M2C_FIELD(b, void **, 0x1C), s32 *, 0) == 0 &&
                    (M2C_FIELD(e, s32 *, 0x30) == 0 ? NULL : M2C_FIELD(M2C_FIELD(b, void **, 0x2C), void **, 0)) != NULL) {
                    if (fn_800C1E3C(b, 0) != 0) {
                        fn_800C2438(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                } else if ((M2C_FIELD(e, s32 *, 0x30) == 0 ? NULL : M2C_FIELD(M2C_FIELD(b, void **, 0x2C), void **, 0)) != NULL) {
                    if (fn_800C24F4(b, 0) != 0) {
                        fn_800C2438(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                }
                if (M2C_FIELD(M2C_FIELD(b, void **, 0x1C), s32 *, 4) == 0 &&
                    (M2C_FIELD(M2C_FIELD(b, void **, 0x14), s32 *, 0x30) == 0 ? NULL : M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x2C) + 4, void **, 0)) != NULL) {
                    if (fn_800C1F64(b, 0) != 0) {
                        fn_800C2588(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                } else if ((M2C_FIELD(M2C_FIELD(b, void **, 0x14), s32 *, 0x30) == 0 ? NULL : M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x2C) + 4, void **, 0)) != NULL) {
                    if (fn_800C2634(b, 0) != 0) {
                        fn_800C2588(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                }
                if (g != NULL && M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x1C) + (s32) g * 8, s32 *, 0) == 0 &&
                    ((u32) g >= M2C_FIELD(M2C_FIELD(b, void **, 0x14), u32 *, 0x30) ? NULL : M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x2C) + (s32) g * 8, void **, 0)) != NULL) {
                    if (fn_800C1E3C(b, (s32) g) != 0) {
                        fn_800C2438(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                } else if (((u32) g >= M2C_FIELD(M2C_FIELD(b, void **, 0x14), u32 *, 0x30) ? NULL : M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x2C) + (s32) g * 8, void **, 0)) != NULL) {
                    if (fn_800C24F4(b, (s32) g) != 0) {
                        fn_800C2438(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                }
                if (g != NULL && M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x1C) + (s32) g * 8, s32 *, 4) == 0 &&
                    ((u32) g >= M2C_FIELD(M2C_FIELD(b, void **, 0x14), u32 *, 0x30) ? NULL : M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x2C) + (s32) g * 8 + 4, void **, 0)) != NULL) {
                    if (fn_800C1F64(b, (s32) g) != 0) {
                        fn_800C2588(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                } else if (((u32) g >= M2C_FIELD(M2C_FIELD(b, void **, 0x14), u32 *, 0x30) ? NULL : M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x2C) + (s32) g * 8 + 4, void **, 0)) != NULL) {
                    if (fn_800C2634(b, (s32) g) != 0) {
                        fn_800C2588(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                }
            } else {
                if (M2C_FIELD(M2C_FIELD(b, void **, 0x1C), s32 *, 0) == 0 &&
                    (M2C_FIELD(e, s32 *, 0x30) == 0 ? NULL : M2C_FIELD(M2C_FIELD(b, void **, 0x2C), void **, 0)) != NULL) {
                    if (fn_800C209C(b, 0) != 0) {
                        fn_800C26B8(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                } else if ((M2C_FIELD(e, s32 *, 0x30) == 0 ? NULL : M2C_FIELD(M2C_FIELD(b, void **, 0x2C), void **, 0)) != NULL) {
                    if (fn_800C218C(b, 0) != 0) {
                        fn_800C26B8(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                }
                if (g != NULL && M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x1C) + (s32) g * 8, s32 *, 0) == 0 &&
                    ((u32) g >= M2C_FIELD(M2C_FIELD(b, void **, 0x14), u32 *, 0x30) ? NULL : M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x2C) + (s32) g * 8, void **, 0)) != NULL) {
                    if (fn_800C209C(b, (s32) g) != 0) {
                        fn_800C26B8(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                } else if (((u32) g >= M2C_FIELD(M2C_FIELD(b, void **, 0x14), u32 *, 0x30) ? NULL : M2C_FIELD((u8 *) M2C_FIELD(b, void **, 0x2C) + (s32) g * 8, void **, 0)) != NULL) {
                    if (fn_800C218C(b, (s32) g) != 0) {
                        fn_800C26B8(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                }
            }
        }
    }
    return ret;
}
#pragma pop

#pragma cplusplus off
s32 fn_800C6740(void *arg0);
#pragma cplusplus reset
s32 fn_800C6740(void *arg0) {
    extern const char lbl_803B9A80[];
    extern F32_71F78 lbl_80571F78;
    M2C_UNK fn_80379D08(const char *, ...);
    s32 fn_800C79B4(void *);
    void fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    u32 idx;
    void *obj;
    void *entry;
    u32 i;
    union {
        u32 word;
        struct {
            u32 a : 29;
            u32 b : 1;
            u32 c : 2;
        } bits;
    } flags;

    idx = M2C_FIELD(arg0, u32 *, 0x4C);
    M2C_FIELD(arg0, u32 *, 0x48) = idx;
    obj = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    if (idx >= M2C_FIELD(M2C_FIELD(obj, void **, 0x14), u32 *, 0x18)) {
        entry = NULL;
    } else {
        entry = M2C_FIELD(obj, void ***, 0x1C)[idx];
    }
    fn_80379D08(lbl_803B9A80 + 0xBE, M2C_FIELD(M2C_FIELD(entry, void **, 0x14), s32 *, 0x10));
    if (fn_800C79B4(arg0) == 0) {
        return 0;
    }
    fn_800C685C(arg0, 0, 0, 1);
    for (i = 0; i < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x14), u32 *, 0x18); i++) {
        obj = M2C_FIELD(arg0, void **, 0x14);
        if (M2C_FIELD(obj, s32 **, 0x20)[i] != 0) {
            fn_800C3B1C(M2C_FIELD(arg0, s32 *, 0x7C), obj, i, M2C_FIELD(obj, s32 **, 0x20)[i]);
        }
    }
    flags.word = M2C_FIELD(arg0, u32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80571F78;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    flags.bits.b = 0;
    M2C_FIELD(arg0, u32 *, 4) = flags.word;
    return 1;
}

#pragma cplusplus on
extern "C" void fn_800C7504(void *, s32, u32);
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
extern "C" void fn_800C685C(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    u32 off;
    u32 i;
    u32 ii;
    void *elem2;
    void *e2;
    s32 flag27, flag26;
    u32 j;
    u32 jj;
    void *elem; struct {u32 v;} oo;
    
    u32 v;
    s32 k, n;
    void *item;
    void *root;

    if (M2C_FIELD(arg0, void **, 0x14)) {
        fn_8037EEDC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x20), 0,
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x14), s32 *, 0x18) * 4);
        for (i = 0, off=0; (root=M2C_FIELD(arg0,void**,0x14), i < M2C_FIELD(M2C_FIELD(root,void**,0x14),u32*,0x10)); off+=4, i++) {
            elem = i >= M2C_FIELD(M2C_FIELD(root,void**,0x14),u32*,0x10) ? NULL : M2C_FIELD(M2C_FIELD(root,void**,0x18),void**,off);
            fn_8037EEDC((s32) M2C_FIELD(elem, void **, 0x20), 0,
                        M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30) * 4);
            root=M2C_FIELD(arg0,void**,0x14);
 elem = i >= M2C_FIELD(M2C_FIELD(root,void**,0x14),u32*,0x10) ? NULL : M2C_FIELD(M2C_FIELD(root,void**,0x18),void**,off);
            fn_8037EEDC((s32) M2C_FIELD(elem, void **, 0x24), 0,
                        M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30) * 4);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) >= 0) {
            fn_800C7504(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0);
            if (arg1 == 0) {
                u32 mo; u32 i;
                for (i = 0, mo = 0; i < M2C_FIELD(arg0, u32 *, 0x78); mo += 4, i++) {
                    item = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, mo);
                    if (!item) continue;
                    void *group=M2C_FIELD(item,void**,0x14);
                    k = M2C_FIELD(M2C_FIELD(group, void **, 0x14), s32 **, 0x3C)[M2C_FIELD(M2C_FIELD(M2C_FIELD(item, void **, 0x18), void **, 0x14), s32 *, 0x14)];
                    M2C_FIELD(group,u32**,0x20)[0]++;
                    if (k != 0) {
                        M2C_FIELD(group,u32**,0x20)[k]++;
                    }
                    group=M2C_FIELD(item,void**,0x14);
                    {
                    u32 *mx = M2C_FIELD(group,u32**,0x24);
                    v = M2C_FIELD(arg0, u32 *, 0x64) + 1;
                    k = M2C_FIELD(M2C_FIELD(group, void **, 0x14), s32 **, 0x3C)[M2C_FIELD(M2C_FIELD(M2C_FIELD(item, void **, 0x18), void **, 0x14), s32 *, 0x14)];
                    if (v > mx[0]) {
                        mx[0] = v;
                    }
                    }
                    if (k != 0 && v > M2C_FIELD(group,u32**,0x24)[k]) {
                        M2C_FIELD(group,u32**,0x24)[k] = v;
                    }
                }
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x48) >= 0 && arg1 == 0) {
            fn_800C7504(arg0, M2C_FIELD(arg0, s32 *, 0x48), 0);
        }
        for (ii = 0, oo.v=0; (root=M2C_FIELD(arg0,void**,0x14), ii < M2C_FIELD(M2C_FIELD(root,void**,0x14),u32*,0x10)); oo.v+=4,ii++) {
            if (ii >= M2C_FIELD(M2C_FIELD(root,void**,0x14),u32*,0x10)) elem2 = NULL; else elem2 = M2C_FIELD(M2C_FIELD(root,void**,0x18),void**,oo.v);
            e2 = elem2;
            flag27 = 0;
            flag26 = 0;
            for (j = 0, jj = 0, off=0; j < M2C_FIELD(M2C_FIELD(elem2, void **, 0x14), u32 *, 0x30); jj+=2,off+=4,j++) {
                if (M2C_FIELD(M2C_FIELD(elem2,void**,0x1C),s32*,(jj*4)) != 0) {
                    if (M2C_FIELD(M2C_FIELD(elem2,void**,0x20),u32*,off) == 0 || M2C_FIELD(M2C_FIELD(elem2,void**,0x24),u32*,off) <= M2C_FIELD(arg0, u32 *, 0x64)) {
                        fn_800C2208(elem2, j);
                    } else {
                        flag26 = 1;
                    }
                }
                if (M2C_FIELD((u8 *)M2C_FIELD(elem2,void**,0x1C)+(jj*4),s32*,4) != 0) {
                    if (M2C_FIELD(M2C_FIELD(elem2,void**,0x20),u32*,off) == 0 || M2C_FIELD(M2C_FIELD(elem2,void**,0x24),u32*,off) <= M2C_FIELD(arg0, u32 *, 0x64)) {
                        fn_800C22A8(elem2, j);
                    } else {
                        flag26 = 1;
                    }
                }
                if (M2C_FIELD(M2C_FIELD(elem2,void**,0x20),u32*,off) == 0 || (arg2 != 0 && M2C_FIELD(M2C_FIELD(elem2,void**,0x24),u32*,off) <= M2C_FIELD(arg0, u32 *, 0x64))) {
                    if (j >= M2C_FIELD(M2C_FIELD(elem2, void **, 0x14), u32 *, 0x30)) {
                        n = 0;
                    } else {
                        n = M2C_FIELD(M2C_FIELD(elem2,void**,0x2C),s32*,(jj*4));
                    }
                    if (n != 0) fn_800C2438(elem2, (s32) arg0 + 0x30, j);
                    if (j >= M2C_FIELD(M2C_FIELD(elem2, void **, 0x14), u32 *, 0x30)) {
                        n = 0;
                    } else {
                        n = M2C_FIELD((u8 *)M2C_FIELD(elem2,void**,0x2C)+(jj*4),s32*,4);
                    }
                    if (n != 0) fn_800C2588(elem2, (s32) arg0 + 0x30, j);
                    if (arg3 != 0) {
                        s32 manager=M2C_FIELD(arg0,s32*,0x7C);
                        struct ObjectRef {void *p;} object;
                        object=*(ObjectRef*)&e2;
                        n = 2;
                        if (j == 0) n = 1;
                        fn_800C4170(manager, object.p, n, j);
                    }
                } else {
                    flag27 = 1;
                }
            }
            if (flag26 == 0) {
                ScnOwnedResource *resource=(ScnOwnedResource*)M2C_FIELD(elem2,void**,0x18);
                if (resource) {
                    delete resource;
                    M2C_FIELD(elem2, void **, 0x18) = NULL;
                }
            }
            if (flag27 == 0) {
                if (M2C_FIELD(elem2, s32 *, 0x28) != 0) {
                    fn_800C23C0(elem2, (s32) arg0 + 0x18);
                }
                if (arg3 != 0) {
                    fn_800C4170(M2C_FIELD(arg0, s32 *, 0x7C), elem2, 0, 0);
                }
            }
        }
    }
}
#pragma opt_strength_reduction on
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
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

#pragma cplusplus off
s32 fn_800C6CBC(void *arg0);
#pragma cplusplus reset
s32 fn_800C6CBC(void *arg0) {
 s32 fn_800C7494(void*,void*); s32 fn_800C7CFC(void*,s32); s32 fn_800C7E30(void*,s32);
 extern s32 lbl_8056FE9C,lbl_8056FEA0;
 void *group,*entry,*header,*data,*root;
 u32 i; s32 flag,index,key; 
 index=M2C_FIELD(arg0,s32 *,0x48);
 if(index<0) return 1;
 root=M2C_FIELD(arg0,void **,0x14);
 if((u32)index>=M2C_FIELD(M2C_FIELD(root,void **,0x14),u32 *,0x18)) group=0;
 else group=M2C_FIELD(root,void ***,0x1C)[index];
 for(i=0;i<M2C_FIELD(M2C_FIELD(group,void **,0x14),u32 *,0x1C);i++) {
 header=M2C_FIELD(group,void **,0x14);
 if(i>=M2C_FIELD(header,u32 *,0x1C)) entry=0;
 else entry=M2C_FIELD(group,void ***,0x1C)[i];
 data=M2C_FIELD(entry,void **,0x14);
 flag=0;
 switch(M2C_FIELD(data,s32 *,0x10)) {
 case 0:
 index=M2C_FIELD(data,s32 *,0x18);
 if((u32)index>=M2C_FIELD(header,u32 *,0x14)) key=0;
 else key=M2C_FIELD(group,s32 **,0x18)[index];
 index=fn_800C7494(arg0,(void*)key);
 if(index<0 || (M2C_FIELD(M2C_FIELD(arg0,void ***,0x74)[index],u32 *,4)&0x8000000)) flag=1;
 break;
 case 1:
 if((M2C_FIELD(arg0,u32 *,4)&8) && M2C_FIELD(arg0,s32 *,0x58)==M2C_FIELD(data,s32 *,0x18)) flag=1;
 break;
 case 2:
 if(!(M2C_FIELD(arg0,f32 *,0x5C)<M2C_FIELD(data,f32 *,0x18))) flag=1;
 break;
 case 3:
 if((M2C_FIELD(arg0,u32 *,4)&0x40) && lbl_8056FE9C==M2C_FIELD(data,s32 *,0x18) && lbl_8056FEA0==M2C_FIELD(data,s32 *,0x1C)) flag=1;
 break;
 case 4: flag=fn_800C7CFC(arg0,M2C_FIELD(data,s32 *,0x18));break;
 }
 if(flag && (!(M2C_FIELD(group,u32 *,4)&1) || M2C_FIELD(group,s32 *,0x20)==M2C_FIELD(M2C_FIELD(entry,void **,0x14),s32 *,0x14))) {
 M2C_FIELD(arg0,u32 *,0x50)=i;
 M2C_FIELD(arg0,s32 *,0x4C)=fn_800C7E30(arg0,M2C_FIELD(M2C_FIELD(entry,void **,0x14),s32 *,0x14));
 M2C_FIELD(arg0,u32 *,4)|=4;
 return 1;
 }
 }
 return 0;
}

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
extern "C" s32 fn_800C6EC8(void *arg0) {
    extern s32 lbl_8056FE9C, lbl_8056FEA0;
    extern F32_71F78 lbl_80571F78;
    void *__restrict item;
    void *group, *tmp, *data;
    void *__restrict entry;
    u32 position, count;
    f32 save;
    s32 flag, index, key, idx;

    if (M2C_FIELD(arg0, s32 *, 0x48) < 0 || M2C_FIELD(arg0, s32 *, 0x54) < 0) return 1;
    group = ScnElem1C(M2C_FIELD(arg0, void **, 0x14), M2C_FIELD(arg0, s32 *, 0x48));
    if (M2C_FIELD(arg0, s32 *, 0x50) < 0 || (u32)M2C_FIELD(arg0, s32 *, 0x50) >= M2C_FIELD(M2C_FIELD(group, void **, 0x14), u32 *, 0x1C)) return 1;
    entry = ScnElem1Cb(group, M2C_FIELD(arg0, s32 *, 0x50));
    save = lbl_80571F78;
    for (; (position=(u32)M2C_FIELD(arg0, s32 *, 0x54)) < (count=M2C_FIELD(M2C_FIELD(entry, void **, 0x14), u32 *, 0x20)); M2C_FIELD(arg0, s32 *, 0x54)++) {
        item = (flag = 0, position >= count ? (void *)0 : M2C_FIELD(entry, void ***, 0x18)[position]);
        data = M2C_FIELD(item, void **, 0x14);
        switch (M2C_FIELD(data, s32 *, 0x10)) {
        case 0:
            key = (s32)ScnElem18(group, M2C_FIELD(data, s32 *, 0x14));
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], void **, 0x1C);
                if (tmp != 0 && fn_8001B544((s32)tmp) == 0) {
                    tmp = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], void **, 0x1C);
                    ((Vobj6EC8 *)tmp)->v0C(M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x18));
                }
            }
            flag = 1;
            break;
        case 1:
            key = (s32)ScnElem18(group, M2C_FIELD(data, s32 *, 0x14));
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], void **, 0x1C);
                if (tmp != 0)
                    ((Vobj6EC8 *)tmp)->v10(M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x18));
            }
            flag = 1;
            break;
        case 2:
            key = (s32)ScnElem18(group, M2C_FIELD(data, s32 *, 0x14));
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], void **, 0x1C);
                if (tmp != 0)
                    ((Vobj6EC8 *)tmp)->v14(M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x18), M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x1C));
            }
            flag = 1;
            break;
        case 3:
            key = (s32)ScnElem18(group, M2C_FIELD(data, s32 *, 0x14));
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], void **, 0x1C);
                if (tmp != 0)
                    ((Vobj6EC8 *)tmp)->v20(M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x18));
            }
            flag = 1;
            break;
        case 4:
            key = (s32)ScnElem18(group, M2C_FIELD(data, s32 *, 0x14));
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], void **, 0x1C);
                if (tmp != 0 && fn_8001B544((s32)tmp) == 0) break;
            }
            flag = 1;
            break;
        case 5:
            fn_8036C3AC();
            fn_80373900();
            flag = 1;
            break;
        case 6:
            if (!(M2C_FIELD(arg0, f32 *, 0x60) < M2C_FIELD(data, f32 *, 0x14))) flag = 1;
            break;
        case 7:
            key = (s32)ScnElem18(group, M2C_FIELD(data, s32 *, 0x14));
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], void **, 0x1C);
                if (tmp != 0)
                    fn_8001B480((s32)tmp, M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x18), M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x1C), M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x20));
            }
            flag = 1;
            break;
        case 8:
            key = (s32)ScnElem18(group, M2C_FIELD(data, s32 *, 0x14));
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], void **, 0x1C);
                if (tmp != 0)
                    fn_8001B6A0((s32)tmp, M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x18), M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x1C), M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x20), M2C_FIELD(M2C_FIELD(item, void **, 0x14), s32 *, 0x24));
            }
            flag = 1;
            break;
        case 9:
            if ((M2C_FIELD(arg0, u32 *, 4) & 0x8) && M2C_FIELD(arg0, s32 *, 0x58) == M2C_FIELD(data, s32 *, 0x14)) flag = 1;
            break;
        case 10:
            if ((M2C_FIELD(arg0, u32 *, 4) & 0x40) && lbl_8056FE9C == M2C_FIELD(data, s32 *, 0x14) && lbl_8056FEA0 == M2C_FIELD(data, s32 *, 0x18)) flag = 1;
            break;
        case 11:
            if (!(M2C_FIELD(arg0, const u32 *, 4) & 0x80)) {
                ((void (*)(s32, f32, s32, s32))fn_800C7790)(M2C_FIELD(data, s32 *, 0x14), M2C_FIELD(data, f32 *, 0x18), M2C_FIELD(data, s32 *, 0x1C), M2C_FIELD(data, s32 *, 0x20));
            } else {
                M2C_FIELD(arg0, u32 *, 4) &= ~0x80;
                flag = 1;
            }
            break;
        case 12: {
            void *__restrict selected;
            index = M2C_FIELD(data, s32 *, 0x14);
            selected = ScnElem1C(M2C_FIELD(arg0, void **, 0x14), M2C_FIELD(arg0, s32 *, 0x48));
            key = (s32)ScnElem18(selected, index);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], u32 *, 4) |= 0x8000000;
            }
            flag = 1;
            break;
        }
        case 13:
            if (fn_800C7CFC(arg0, M2C_FIELD(data, s32 *, 0x14)) != 0) flag = 1;
            break;
        }
        if (!flag) {
            M2C_FIELD(arg0, f32 *, 0x60) += M2C_FIELD(arg0, f32 *, 0x68);
            return 0;
        }
        M2C_FIELD(arg0, f32 *, 0x60) = save;
    }
    return 1;
}
#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus off
s32 fn_800C7494(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_800C7494(void *arg0, void *arg1) {
    void *elem;
    void *temp_r7;
    void *temp_r8;
    u32 i;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x78); i++) {
        elem = M2C_FIELD(arg0, void ***, 0x74)[i];
        if (elem != NULL) {
            temp_r7 = M2C_FIELD(arg1, void **, 0x14);
            temp_r8 = M2C_FIELD(M2C_FIELD(elem, void **, 0x18), void **, 0x14);
            if (M2C_FIELD(temp_r8, u32 *, 0x10) == M2C_FIELD(temp_r7, u32 *, 0x10) &&
                M2C_FIELD(temp_r8, u32 *, 0x14) == M2C_FIELD(temp_r7, u32 *, 0x14)) {
                return i;
            }
        }
    }
    return -1;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_800C7504(void *arg0, s32 arg1, u32 arg2);
#pragma cplusplus reset
void fn_800C7504(void *arg0, s32 arg1, u32 arg2) {
 s32 fn_800C7E30(void*,s32);
 void *group,*entry,*t,*root;
 u32 i; s32 k; u32 r; u32 *m;
 if(arg1>=0 && arg2<=M2C_FIELD(arg0,u32 *,0x64)) {
 group=ScnElem1C(M2C_FIELD(arg0,void **,0x14),arg1);
 for(i=0;i<M2C_FIELD(M2C_FIELD(group,void **,0x14),u32 *,0x14);i++) {
 entry=M2C_FIELD(ScnElem18(group,i),void **,0x14);
 t=ScnElem18b(M2C_FIELD(arg0,void **,0x14),M2C_FIELD(entry,u32 *,0x10));
 k=M2C_FIELD(M2C_FIELD(t,void **,0x14),s32 **,0x3C)[M2C_FIELD(entry,s32 *,0x14)];
 M2C_FIELD(t,s32 **,0x20)[0]++;
 if(k) M2C_FIELD(t,s32 **,0x20)[k]++;
 }
 root=M2C_FIELD(arg0,void **,0x14);
 k=M2C_FIELD(root,volatile s32 **,0x20)[arg1];
 if(k==0 || arg2<(u32)k) {
 M2C_FIELD(root,u32 **,0x20)[arg1]=arg2;
 for(i=0;i<M2C_FIELD(M2C_FIELD(group,void **,0x14),u32 *,0x14);i++) {
 entry=M2C_FIELD(ScnElem18(group,i),void **,0x14);
 t=ScnElem18b(M2C_FIELD(arg0,void **,0x14),M2C_FIELD(entry,u32 *,0x10));
 r=M2C_FIELD(arg0,u32 *,0x64)-arg2+1;
 k=M2C_FIELD(M2C_FIELD(t,void **,0x14),s32 **,0x3C)[M2C_FIELD(entry,s32 *,0x14)];
 m=M2C_FIELD(t,u32 **,0x24);
 if(r>m[0]) m[0]=r;
 if(k && r>M2C_FIELD(t,u32 **,0x24)[k]) M2C_FIELD(t,u32 **,0x24)[k]=r;
 }
 if(M2C_FIELD(group,u32 *,4)&1) {
 fn_800C7504(arg0,fn_800C7E30(arg0,M2C_FIELD(group,s32 *,0x20)),arg2+1);
 } else {
 for(i=0;i<M2C_FIELD(M2C_FIELD(group,void **,0x14),u32 *,0x1C);i++) {
 entry=M2C_FIELD(ScnElem1Cb(group,i),void **,0x14);
 if(M2C_FIELD(entry,s32 *,0x14)>=0)
 fn_800C7504(arg0,fn_800C7E30(arg0,M2C_FIELD(entry,s32 *,0x14)),arg2+1);
 }
 }
 }
 }
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_800C7790(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_800C7790(s32 arg0, s32 arg1, s32 arg2) {
    extern void (*lbl_8056FE98)(s32, s32, s32);
    extern s32 lbl_8056FE9C;
    extern s32 lbl_8056FEA0;
    extern s32 lbl_8056FEA4;

    lbl_8056FE9C = arg1;
    lbl_8056FEA0 = arg2;
    lbl_8056FEA4 = 1;
    if (lbl_8056FE98 != NULL) {
        lbl_8056FE98(arg0, arg1, arg2);
    }
}

#pragma cplusplus off
s32 fn_800C77B8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_800C77B8(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_800C7E30();
    s32 fn_800C2CF0();
    s32 idx;
    void *temp;
    s32 entry;

    if (M2C_FIELD(arg0, void **, 0x14) == NULL) {
        return 0;
    }
    idx = fn_800C7E30(arg0, arg1);
    if (idx < 0) {
        return 0;
    }
    temp = M2C_FIELD(arg0, void **, 0x14);
    if ((u32) idx >= M2C_FIELD(M2C_FIELD(temp, void **, 0x14), u32 *, 0x18)) {
        entry = 0;
    } else {
        entry = M2C_FIELD(temp, s32 **, 0x1C)[idx];
    }
    return fn_800C2CF0(entry, arg2);
}

#pragma cplusplus off
void fn_800C7844(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800C7844(void *arg0, s32 arg1) {
    s32 fn_800C7E30();
    s32 idx;
    void *temp;
    void *entry;

    if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
        idx = fn_800C7E30(arg0, arg1);
        if (idx >= 0) {
            temp = M2C_FIELD(arg0, void **, 0x14);
            if ((u32) idx >= M2C_FIELD(M2C_FIELD(temp, void **, 0x14), u32 *, 0x18)) {
                entry = NULL;
            } else {
                entry = M2C_FIELD(temp, void ***, 0x1C)[idx];
            }
            M2C_FIELD(entry, s32 *, 0x20) = -1;
            M2C_FIELD(entry, s32 *, 4) &= 0xFFFFFFFE;
        }
    }
}

#pragma cplusplus off
s32 fn_800C78C0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C78C0(void *arg0, s32 arg1) {
    M2C_UNK fn_800C5FAC(void *);
    s32 fn_800C7E30();
    M2C_UNK fn_800C7DA8();
    s32 temp_r3;

    fn_800C5FAC(arg0);
    temp_r3 = fn_800C7E30(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r3;
    fn_800C6094(arg0);
    fn_800C7DA8(arg0);
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 4) &= 0xF7FFFFFF;
    return 1;
}

#pragma cplusplus off
void fn_800C7938(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800C7938(void *arg0, s32 arg1) {
    s32 fn_800C7E30();
    void *temp_r3;

    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    if (arg1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = fn_800C7E30(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x14), s32 *, 0x20));
    } else {
        M2C_FIELD(arg0, s32 *, 0x4C) = fn_800C7E30(arg0, arg1);
    }
    fn_800C6094(arg0);
    temp_r3 = M2C_FIELD(arg0, void **, 0x7C);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 4);
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) | 0x10000000);
}

#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_800C79B4(void *arg0);
#pragma cplusplus reset
s32 fn_800C79B4(void *arg0) {
 s32 fn_8000D7B8(s32);
 void *fn_8000D760(s32);
 M2C_UNK fn_8000D82C(s32);
 s32 fn_8001B544(s32);
 M2C_UNK fn_8037EEDC(s32,u8,s32);
 void *self;
 void *group;
 u32 count;
 void *item;
 s32 found;
 void *old;
 s32 bytes;
 void *owner;
 u32 index;
 s32 offset;
 void **out;
 void **array;
 self=arg0;
 array=0;
 owner=M2C_FIELD(self,void**,0x14);
 index=M2C_FIELD(self,u32*,0x48);
 if(index>=M2C_FIELD(M2C_FIELD(owner,void**,0x14),u32*,0x18)) group=0;
 else group=M2C_FIELD(owner,void***,0x1C)[index];
 if(!group)return 0;
 count=M2C_FIELD(M2C_FIELD(group,void**,0x14),u32*,0x14);
 if((s32)index>=0) {
 bytes=count*4;
 array=(void**)fn_8000D7B8(bytes);
 if(!array) goto fail;
 fn_8037EEDC((s32)array,0,bytes);
 out=array;
 {u32 i;
 for(i=0,offset=0;i<count;offset+=4,out++,i++) {
 if(i>=M2C_FIELD(M2C_FIELD(group,void**,0x14),u32*,0x14))item=0;
 else item=M2C_FIELD(M2C_FIELD(group,void**,0x18),void**,offset);
 found=fn_800C7494(self,item);
 if(found>=0)old=M2C_FIELD(self,void***,0x74)[found]; else old=0;
 if(old && M2C_FIELD(old,s32*,0x1C) && !fn_8001B544(M2C_FIELD(old,s32*,0x1C))) {
 M2C_FIELD(old,void**,0x18)=item;
 *out=old;
 M2C_FIELD(self,void***,0x74)[found]=0;
 } else {
 void *p=fn_8000D760(0x24);
 if(p)p=fn_800C1374(p,M2C_FIELD(self,void**,0x14),item,(s32)fn_800C7790);
 *out=p;
 }
 }
 }
 }
 fn_800C5FAC(self);
 M2C_FIELD(self,void***,0x74)=array;
 if(!array)return 1;
 M2C_FIELD(self,u32*,0x78)=count;
 return 1;
fail:
 if(array)fn_8000D82C((s32)array);
 return 0;
}
#pragma opt_lifetimes reset

#pragma cplusplus off
s32 fn_800C7B58(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_800C7B58(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    void *next;
    void *e;
    void *node;

    e = fn_8000D760(0x10);
    if (e == NULL) {
        return 0;
    }
    M2C_FIELD(e, s32 *, 0) = arg2;
    M2C_FIELD(e, s32 *, 4) = arg1;
    M2C_FIELD(e, s32 *, 8) = arg3;
    M2C_FIELD(e, void **, 0xC) = NULL;
    node = M2C_FIELD(arg0, void **, 0x6C);
    if (node == NULL) {
        M2C_FIELD(arg0, void **, 0x6C) = e;
    } else {
        for (; (next = M2C_FIELD(node, void **, 0xC)) != NULL; node = next) {
        }
        M2C_FIELD(node, void **, 0xC) = e;
    }
    return 1;
}

#pragma cplusplus off
void * fn_800C7C00(void *arg0, u32 arg1);
#pragma cplusplus reset
void *fn_800C7C00(void *arg0, u32 arg1) {
    void *head;
    void *p;

    head = M2C_FIELD(arg0, void **, 0x6C);
    for (p = head; p != NULL; p = M2C_FIELD(p, void **, 0xC)) {
        if (M2C_FIELD(p, u32 *, 0) == arg1) {
            return p;
        }
    }
    return head;
}

#pragma cplusplus off
s32 fn_800C7C2C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C7C2C(void *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    void *e;
    void *temp_r3;
    void *tail;
    void *next;
    for (e = M2C_FIELD(arg0, void **, 0x70); e != NULL; e = M2C_FIELD(e, void **, 0x10)) {
        if (M2C_FIELD(e, s32 *, 0) == arg1) break;
    }
    if (e != NULL) {
        M2C_FIELD(e, s32 *, 8) = 1;
        return M2C_FIELD(e, s32 *, 0xC);
    }
    temp_r3 = fn_8000D760(0x14);
    if (temp_r3 == NULL) return 0;
    M2C_FIELD(temp_r3, s32 *, 0) = arg1;
    M2C_FIELD(temp_r3, s32 *, 4) = 0;
    M2C_FIELD(temp_r3, s32 *, 8) = 1;
    M2C_FIELD(temp_r3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r3, void **, 0x10) = NULL;
    tail = M2C_FIELD(arg0, void **, 0x70);
    if (tail != NULL) {
        while ((next = M2C_FIELD(tail, void **, 0x10)) != NULL) tail = next;
        M2C_FIELD(tail, void **, 0x10) = temp_r3;
    } else M2C_FIELD(arg0, void **, 0x70) = temp_r3;
    return 0;
}

#pragma cplusplus off
s32 fn_800C7CFC(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C7CFC(void *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    void *e;
    void *temp_r3;

    for (e = M2C_FIELD(arg0, void **, 0x70); e != NULL; e = M2C_FIELD(e, void **, 0x10)) {
        if (M2C_FIELD(e, s32 *, 0) == arg1) {
            break;
        }
    }
    if (e != NULL) {
        M2C_FIELD(e, s32 *, 4) = 1;
        return M2C_FIELD(e, s32 *, 0xC);
    }
    temp_r3 = fn_8000D760(0x14);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, s32 *, 0) = arg1;
    M2C_FIELD(temp_r3, s32 *, 4) = 1;
    M2C_FIELD(temp_r3, s32 *, 8) = 0;
    M2C_FIELD(temp_r3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r3, void **, 0x10) = M2C_FIELD(arg0, void **, 0x70);
    M2C_FIELD(arg0, void **, 0x70) = temp_r3;
    return 0;
}

#pragma cplusplus off
M2C_UNK fn_800C7DA8(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_800C7DA8(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = M2C_FIELD(arg0, void **, 0x70);
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0x10);
        fn_8000D810(e);
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x70) = NULL;
}

#pragma cplusplus off
s32 fn_800C7E00(void *arg0);
#pragma cplusplus reset
s32 fn_800C7E00(void *arg0) {
    void *var_r3;

    for (var_r3 = M2C_FIELD(arg0, void **, 0x70); var_r3 != NULL; var_r3 = M2C_FIELD(var_r3, void **, 0x10)) {
        if (M2C_FIELD(var_r3, s32 *, 0xC) != 0) {
            return 1;
        }
    }
    return 0;
}

static inline void *getElem1C(void *inner, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(inner, void **, 0x14), u32 *, 0x18)) {
        return NULL;
    }
    return M2C_FIELD(inner, void ***, 0x1C)[i];
}

#pragma cplusplus off
s32 fn_800C7E30(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800C7E30(void *arg0, s32 arg1) {
    u32 count;
    u32 i;

    if (arg1 < 0) {
        return -1;
    }
    count = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x14), u32 *, 0x18);
    for (i = 0; i < count; i++) {
        if (arg1 == M2C_FIELD(M2C_FIELD(getElem1C(M2C_FIELD(arg0, void **, 0x14), i), void **, 0x14), s32 *, 0x10)) {
            return i;
        }
    }
    return -1;
}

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
