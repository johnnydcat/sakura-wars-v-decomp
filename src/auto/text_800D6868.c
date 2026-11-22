/* Functions from 0x800D6868 to 0x800DA24C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803BA128[];
extern const u8 lbl_803BA4C0[];
extern const char lbl_803BA550[];
extern const u8 lbl_803BA568[];
extern void *lbl_803ED348[];
extern M2C_UNK lbl_803ED380[];
extern void *lbl_803ED3B8[];
extern void *lbl_803ED3F0[];
extern void *lbl_803ED400[];
extern void *lbl_803ED438[];
extern u8 lbl_803ED470[];
extern char lbl_803ED47C[];
extern void *lbl_803ED490[];
extern void *lbl_803ED49C[];
extern M2C_UNK lbl_803ED4A8[];
extern void *lbl_803ED4E0[];
extern void *lbl_803ED518[];
extern void *lbl_803ED528[];
extern void *lbl_803ED560[];
extern void *lbl_803ED598[];
extern void *lbl_803ED5A4[];
extern void *lbl_803ED5B0[];
extern void *lbl_803ED5C0[];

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
static inline void SwapFloatAD508(f32 *p) { f32 value=*p; *(u32*)p=__lwbrx(&value,0); }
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
Triple lbl_803ED2E8={0,-1,(s32)fn_800D6918};
static Triple menuStateD6918_1={0,-1,(s32)fn_800D74F0};
static Triple menuStateD6918_2={0,-1,(s32)fn_800D7588};
static Triple menuStateD6918_3={0,-1,(s32)fn_800D7A74};
static Triple menuStateD6918_4={0,-1,(s32)fn_800D7A78};
static Triple menuStateD6918_5={0,-1,(s32)fn_800D7B60};
static Triple menuStateD6918_6={0,-1,(s32)fn_800D6918};
static Triple menuStateD6918_7={0,-1,(s32)fn_800D6918};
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
s32 fn_800AA110(void *arg0, void *arg1);
#pragma dont_inline reset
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
#pragma push
#pragma opt_lifetimes off
extern "C" void fn_800AC0A4(void *arg0);
#pragma pop
#pragma cplusplus reset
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
void fn_800AD508(void *arg0,void *data);
#pragma pop
s32 fn_800AD814(f32 arg0, f32 arg1);

void fn_800AD88C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, void *arg5, s32 arg6);

#pragma push
#pragma opt_lifetimes off
void fn_800ADB50(s32 arg0, s32 arg1, f32 ax, f32 ay, f32 height);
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
#pragma global_optimizer off
void fn_800AE144(void *arg0);
#pragma global_optimizer reset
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

#pragma global_optimizer off
s32 fn_800B01D4(void *arg0,s32 *arg1);
#pragma global_optimizer reset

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
static inline void State800B1AF8_0(void *arg0) {}
static inline void State800B1AF8_1(void *arg0) { fn_800B3584(arg0, 1); }
#pragma optimization_level 4
#pragma peephole off
void fn_800B1AF8(void *arg0);
#pragma peephole reset
#pragma push
#pragma optimization_level 3
void fn_800B1B50(void *arg0);
#pragma pop

#pragma opt_common_subs off
void fn_800B24E8(void *arg0);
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
#pragma global_optimizer on
#pragma scheduling on
#pragma opt_propagation off
void fn_800B527C(void *arg0, s32 arg1, u32 arg2, u32 arg3, f32 farg0);
#pragma pop
#pragma push
#pragma optimization_level 1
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
s32 fn_800B735C(void *arg0, void *arg1, s32 arg2, u32 *arg3);
#pragma scheduling reset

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

typedef struct BBD30StateView {
 u8 pad0[0x18]; void *entries; s32 width; s32 count;
 u8 pad24[0x48]; s32 totalHeight; s32 totalWidth;
 u8 pad74[0x10]; s32 row; s32 column;
} BBD30StateView;
#pragma push
#pragma opt_common_subs off
void fn_800BBD30(s32 arg0);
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
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_common_subs off
extern "C" s32 fn_800C4AEC(void *arg0);
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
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

#pragma opt_lifetimes off
void fn_800C59B0(void *arg0);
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
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void fn_800C685C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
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
#pragma push
#pragma cplusplus on
extern "C" s32 fn_800C6EC8(void *arg0);
#pragma pop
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
#pragma scheduling 7400
M2C_UNK fn_800C9F70(s32 arg0);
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

void *fn_800D6868(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800D7FE8(void *, s32);
    extern Triple lbl_803ED2E8;


    fn_800D7FE8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED348;
    M2C_FIELD(arg0, s32 *, 0) = 0x434D4C53;
    M2C_FIELD(arg0, s32 *, 0x74) = arg3;
    M2C_FIELD(arg0, s32 *, 0x78) = arg4;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED2E8;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return arg0;
}

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
/* the pads are cleared through an inline getter in a loop: the array base is then a late backend temp
   (the target colours it before the element loads) */
extern void *lbl_8043B948[4];
static inline void *GetPadD6918(s32 i) { return lbl_8043B948[i]; }
void fn_800D6918(void *self) {

extern Triple lbl_803ED2E8;

void *arg0=self;
u8 *data=(u8*)&lbl_803ED2E8;
Triple tmp0,tmp1,tmp2,tmp3,tmp4;
s32 __ptmf_test(s32);
void fn_8000BE78(void); void fn_8000BF20(void); s32 fn_8000C10C(void); u64 fn_8000C3EC(void);
void fn_800D8064(s32,void*,s32);
void fn_800C9F20(void*,s32,s32); s32 fn_800C9FA4(void*);
void fn_80019518(void);
extern void *lbl_8043B948[4]; extern s32 lbl_8056FCE4,lbl_8056FCE8;
extern const f32 lbl_80572088,lbl_8057208C;
    f32 timer;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r3_10;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0,s32*,0x4C);
    switch (temp_r5) {
    case 0x0:
        fn_8001788C((s32)arg0,(void*)(lbl_803BA128));
        if ((s32) M2C_FIELD(arg0,s32*,0x74) != 0) {
            fn_800D6448();
        }
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x1:
        if (fn_800D62DC() == 0) {
            fn_800D6588();
            M2C_FIELD(arg0,s32*,0x4C) = 0x64;
        }
        return;
    case 0x64:
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (temp_r5 + 1);
    case 0x65:
        if (fn_8000C10C() == 0) {
            fn_8000BE78();
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x66:
        if (fn_8000C10C() == 0) {
            fn_8000BF20();
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x67:
        if(fn_8000C10C()==0) {
            switch(fn_8000C3EC()) {
            case 0: M2C_FIELD(arg0,s32*,0x4C)=0x12C; break;
            case 1: case 2: M2C_FIELD(arg0,s32*,0x4C)=0xBB8; break;
            case 6: case 8: case 9: M2C_FIELD(arg0,s32*,0x4C)=0xC80; break;
            default: M2C_FIELD(arg0,s32*,0x4C)=0xC1C; break;
            }
        }
        break;
    case 0x12C:
        tmp0=menuStateD6918_1;
        fn_800D8064((s32)arg0,&tmp0,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x12D:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0) {
            case 9:
                M2C_FIELD(arg0,s32*,0x4C) = 0x190;
                return;
            case 10:
                M2C_FIELD(arg0,s32*,0x4C) = 0x3E8;
                return;
            }
        }
        break;
    case 0x190:
        tmp1=menuStateD6918_2;
        fn_800D8064((s32)arg0,&tmp1,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x191:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_2 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0_2) {
            case 11:
                M2C_FIELD(arg0,s32*,0x4C) = 0x1F4;
                return;
            case 12:
                M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
                return;
            case 13:
                M2C_FIELD(arg0,s32*,0x4C) = 0x834;
                return;
            default:
                switch(fn_8000C3EC()) {
                case 6: case 8: case 9: M2C_FIELD(arg0,s32*,0x4C)=0xC80; break;
                default: M2C_FIELD(arg0,s32*,0x4C)=0xC1C; break;
                }
                return;
            }
        }
        break;
    case 0x192:
        if (fn_8000C10C() == 0) {
            fn_8000BF20();
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x193:
        if(fn_8000C10C()==0) {
            switch(fn_8000C3EC()) {
            case 0: M2C_FIELD(arg0,s32*,0x4C)=0x194; break;
            case 1: case 2: M2C_FIELD(arg0,s32*,0x4C)=0xBB8; break;
            case 6: case 8: case 9: M2C_FIELD(arg0,s32*,0x4C)=0xC80; break;
            default: M2C_FIELD(arg0,s32*,0x4C)=0xC1C; break;
            }
        }
        break;
    case 0x194:
        tmp2=menuStateD6918_3;
        fn_800D8064((s32)arg0,&tmp2,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x195:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_3 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0_3) {
            case 7:
                M2C_FIELD(arg0,s32*,0x4C) = 0x514;
                return;
            case 8:
                M2C_FIELD(arg0,s32*,0x4C) = 0x7D0;
                return;
            }
        }
        break;
    case 0x1F4:
        if ((s32) M2C_FIELD(arg0,s32*,0x74) == 0) {
            fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, -1);
            M2C_FIELD(arg0,s32*,0x4C) = 0x8FC;
            return;
        }
        fn_800D65D0();
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x1F5:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x2F);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x1F6:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            M2C_FIELD(arg0,s32*,0x40) = 0;
            M2C_FIELD(arg0,f32*,0x44) = lbl_80572088;
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (temp_r5 + 1);
            return;
        }
        break;
    case 0x1F7:
        timer=M2C_FIELD(arg0,f32*,0x44);
        if (!(lbl_8057208C < timer)) {
            fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, -1);
            M2C_FIELD(arg0,s32*,0x4C) = 0x8FC;
            return;
        }
        break;
    case 0x3E8:
        tmp3=menuStateD6918_4;
        fn_800D8064((s32)arg0,&tmp3,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x3E9:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_4 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0_4) {
            case 7:
                M2C_FIELD(arg0,s32*,0x4C) = 0x44C;
                return;
            case 8:
                M2C_FIELD(arg0,s32*,0x4C) = 0x7D0;
                return;
            }
        }
        break;
    case 0x44C:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x2A);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x44D:
        temp_r3_4 = fn_800C9FA4(M2C_FIELD(arg0,void**,0x70));
        switch (temp_r3_4) {
        case 1:
            M2C_FIELD(arg0,s32*,0x4C) = 0x514;
            return;
        case 2:
            M2C_FIELD(arg0,s32*,0x4C) = 0x834;
            return;
        }
        break;
    case 0x514:
        tmp4=menuStateD6918_5;
        fn_800D8064((s32)arg0,&tmp4,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x515:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_5 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0_5) {
            case 14:
                M2C_FIELD(arg0,s32*,0x4C) = 0x8FC;
                return;
            case 15:
                M2C_FIELD(arg0,s32*,0x4C) = 0x834;
                return;
            default:
                M2C_FIELD(arg0,s32*,0x4C) = 0xC80;
                return;
            }
        }
        break;
    case 0x7D0:
        if (fn_8000C10C() == 0) {
            if ((s32) M2C_FIELD(arg0,s32*,0x78) == 0) {
                M2C_FIELD(arg0,s32*,0x4C) = 0x960;
                return;
            }
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x7D1:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x30);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x7D2:
        temp_r3_5 = fn_800C9FA4(M2C_FIELD(arg0,void**,0x70));
        switch (temp_r3_5) {
        case 1:
            M2C_FIELD(arg0,s32*,0x4C) = 0x960;
            return;
        case 2:
            M2C_FIELD(arg0,Triple*,0x34)=menuStateD6918_6;
            M2C_FIELD(arg0,s32*,0x4C) = 0;
            return;
        }
        break;
    case 0x834:
        if (fn_8000C10C() == 0) {
            if ((s32) M2C_FIELD(arg0,s32*,0x78) == 0) {
                M2C_FIELD(arg0,s32*,0x4C) = 0x960;
                return;
            }
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x835:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x2C);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x836:
        temp_r3_7 = fn_800C9FA4(M2C_FIELD(arg0,void**,0x70));
        switch (temp_r3_7) {
        case 1:
            M2C_FIELD(arg0,s32*,0x4C) = 0x960;
            return;
        case 2:
            M2C_FIELD(arg0,Triple*,0x34)=menuStateD6918_7;
            M2C_FIELD(arg0,s32*,0x4C) = 0;
            return;
        }
        break;
    case 0x8FC:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, -1);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x8FD:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x1D));
            M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) & 0x3FFFFFFF);
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x960:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, -1);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x961:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x3C));
            M2C_FIELD(arg0,s32*,0x4) = (s32) ((M2C_FIELD(arg0,s32*,0x4) | 0x40000000) & 0x7FFFFFFF);
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0xBB8:
        switch(fn_8000C3EC()) {
        case 1: fn_800C9F20(M2C_FIELD(arg0,void**,0x70),0,0x62); break;
        case 2: fn_800C9F20(M2C_FIELD(arg0,void**,0x70),0,0x63); break;
        }
        M2C_FIELD(arg0,s32*,0x4C)++;
        return;
    case 0xBB9:
        temp_r3_10 = fn_800C9FA4(M2C_FIELD(arg0,void**,0x70));
        switch (temp_r3_10) {
        case 1:
            M2C_FIELD(arg0,s32*,0x4C) = 0xBBB;
            return;
        case 2:
            M2C_FIELD(arg0,s32*,0x4C) = 0xBBA;
            return;
        }
        break;
    case 0xBBA:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x58));
            M2C_FIELD(arg0,s32*,0x4C) = 0x7D0;
            return;
        }
        break;
    case 0xBBB:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            lbl_8056FCE4 = 1;
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x71));
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0xC1C:
        fn_8000C3EC();
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0xC1D:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x9A));
            M2C_FIELD(arg0,s32*,0x4C) = 0x834;
            return;
        }
        break;
    case 0xC80:
        switch(fn_8000C3EC()) {
        case 8: case 9: fn_800C9F20(M2C_FIELD(arg0,void**,0x70),0,0x61); break;
        case 6: fn_800C9F20(M2C_FIELD(arg0,void**,0x70),0,0x65); break;
        }
        M2C_FIELD(arg0,s32*,0x4C)++;
        break;
    case 0xC81:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0xB9));
            {s32 i; M2C_FIELD(arg0,s32*,0x4C)++; for(i=0;i<4;i++){void *pad=GetPadD6918(i); M2C_FIELD(pad,s32*,0x40)=0;}}
            lbl_8056FCE8 = 1;
            fn_80019518();
        }
        break;
    }
}
#pragma opt_common_subs reset
void fn_800D74F0(void *arg0) {
s32 fn_8000C10C();
s32 fn_8000C21C();
M2C_UNK fn_8001788C(s32, void *, ...);
M2C_UNK fn_800D80E4(void *, s32);

if(M2C_FIELD(arg0,s32 *,0x6C)==0 && fn_8000C10C()==0) {
if(fn_8000C21C()!=0) {
fn_8001788C((s32)arg0,(void *)(lbl_803BA128+0x11A));
fn_800D80E4(arg0,9);
} else {
fn_8001788C((s32)arg0,(void *)(lbl_803BA128+0x12E));
fn_800D80E4(arg0,10);
}
}
}

void fn_800D7588(void *arg0) {
    s32 fn_8000C10C();
    s32 fn_8000C2C4();
    s32 fn_8000C118();
    M2C_UNK fn_8000C0B8();
    u64 fn_8000C3EC(void);
    s32 fn_800116AC();
    void fn_800D63CC(s32);
    s32 fn_800D62DC(void);
    s32 fn_800D62E8();
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    M2C_UNK fn_8001941C(M2C_UNK);

    extern s32 lbl_8056FCE8;

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        if (fn_8000C10C() != 0) {
            break;
        }
        if (fn_8000C2C4() != 0) {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x12C;
        } else {
            fn_800D63CC(fn_800116AC());
            M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        }
        break;
    case 1:
        if (fn_800D62DC() != 0) {
            break;
        }
        if (fn_800D62E8() == 0) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x142));
            fn_800D80E4(arg0, 0xB);
            break;
        }
        if (fn_8000C10C() != 0) {
            break;
        }
        switch (fn_8000C3EC()) {
        case 8:
        case 9:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x157));
            fn_800D80E4(arg0, 0);
        case 6:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x16F));
            fn_800D80E4(arg0, 0);
            break;
        case 0:
        case 7:
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x12C;
            break;
        default:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x18D), fn_8000C3EC());
            M2C_FIELD(arg0, s32 *, 0x64) = 1;
            fn_800D80E4(arg0, 0);
            break;
        }
        break;
    case 0x12C:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x36);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x12D:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        }
        break;
    case 0x12E:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x37);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x12F:
        switch (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70))) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x190;
            break;
        case 2:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x16F));
            fn_800D80E4(arg0, 0xD);
            break;
        }
        break;
    case 0x190:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x191:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        }
        break;
    case 0x192:
        if (fn_8000C10C() == 0) {
            fn_8000C0B8();
            M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        }
        break;
    case 0x193:
        if (fn_8000C10C() != 0) {
            break;
        }
        fn_800173EC();
        lbl_8056FCE8 = 0;
        fn_800193F8();
        if (fn_8000C118() == 0) {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x1F4;
            break;
        }
        switch (fn_8000C3EC()) {
        case 0:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x1AE));
            break;
        case 6:
        case 8:
        case 9:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x1D5));
            fn_800D80E4(arg0, 0);
            break;
        default:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x1ED), fn_8000C3EC());
            fn_800D80E4(arg0, 0);
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x258;
            break;
        }
        break;
    case 0x1F4:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x39);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x1F5:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x20E));
            fn_800D80E4(arg0, 0xC);
        }
        break;
    case 0x258:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x3A);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x259:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x16F));
            fn_800D80E4(arg0, 0xD);
        }
        break;
    }
}

void fn_800D7A74(void *arg0) {
    void fn_800D7A78(void *);
    fn_800D7A78(arg0);
}

void fn_800D7A78(void *arg0) {
    s32 fn_8000C10C();
    s32 fn_8000C270();
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);

    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_r0) {
    case 0:
        if (fn_8000C10C() != 0) {
            break;
        }
        if (fn_8000C270() != 0) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x22F));
            fn_800D80E4(arg0, 7);
        } else {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x64;
        }
        break;
    case 0x64:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x2E);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x65:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x242));
            fn_800D80E4(arg0, 8);
        }
        break;
    }
}

void fn_800D7B60(void *arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);

    extern s32 lbl_8056FCE8;
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    s32 fn_8000C10C(void);
    u64 fn_8000C3EC(void);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_8001941C(M2C_UNK);
    s32 fn_800116AC();
    void fn_800D63C0();
    s32 fn_800D62DC(void);
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    s32 fn_800D62E8();

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x6C)++;
        }
        break;
    case 2:
        if (fn_8000C10C() == 0) {
            fn_800116AC();
            fn_800D63C0();
            M2C_FIELD(arg0, s32 *, 0x6C)++;
        }
        break;
    case 3:
        if (fn_800D62DC() == 0) {
            fn_800173EC();
            lbl_8056FCE8 = 0;
            fn_800193F8();
            if (fn_800D62E8() == 0) {
                M2C_FIELD(arg0, s32 *, 0x6C) = 0x64;
                break;
            }
            switch (fn_8000C3EC()) {
            case 0:
                fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x2B6));
                break;
            case 8:
            case 9:
                fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x2DD));
                fn_800D80E4(arg0, 0);
                break;
            case 5:
            case 6:
            case 7:
                M2C_FIELD(arg0, s32 *, 0x6C) = 0xC8;
                break;
            default:
                fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x2F5), fn_8000C3EC());
                fn_800D80E4(arg0, 0);
                break;
            }
        }
        break;
    case 0x64:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x2B);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0x65:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x316));
            fn_800D80E4(arg0, 0xE);
        }
        break;
    case 0xC8:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x3C);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0xC9:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x32F));
            fn_800D80E4(arg0, 0xF);
        }
        break;
    }
}

void *fn_800D7E14(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800D7E74(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);

    extern const f32 lbl_80572090;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED438;
    M2C_FIELD(arg0, s32 *, 0) = 0x42544C53;
    M2C_FIELD(arg0, Triple *, 0x34) = lbl_803C9750;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572090;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return arg0;
}

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0) {
    extern const f32 lbl_80572090;

    if (lbl_80572090 < M2C_FIELD(arg0, f32 *, 0x44)) {
        M2C_FIELD(arg0, f32 *, 0x44) -= farg0;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800D7F0C(void *ptr) {
s32 prev4C;
StateObj34 *arg0=(StateObj34 *)ptr;
extern const f32 lbl_80572090;
if(arg0->unk48>0) arg0->unk48--;
while(arg0->state) {
if(arg0->unk48>0) break;
if(arg0->unk40 && lbl_80572090 < arg0->unk44) break;
void (StateObj34::*prev)()=arg0->state;
prev4C=arg0->unk4C;
(arg0->*arg0->state)();
if(prev==arg0->state && prev4C==arg0->unk4C) break;
}
}
#pragma cplusplus reset

#pragma scheduling on
M2C_UNK fn_800D7FE8(void *arg0, s32 arg1) {
    void *fn_800D7E74(void *, s32);

    fn_800D7E74(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED400;
    M2C_FIELD(arg0, s32 *, 0) = 0x424C5353;
    M2C_FIELD(arg0, Triple *, 0x50) = lbl_803C9750;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return (M2C_UNK)arg0;
}
void fn_800D8064(s32 arg0, void *arg1, s32 arg2) {
s32 __ptmf_test(s32);
if (__ptmf_test(arg0+0x50)==0) {
s32 first=M2C_FIELD(arg1,s32*,0);
s32 second=M2C_FIELD(arg1,s32*,4);
M2C_FIELD(arg0,s32*,0x54)=second;
M2C_FIELD(arg0,s32*,0x50)=first;
M2C_FIELD(arg0,s32*,0x58)=M2C_FIELD(arg1,s32*,8);
M2C_FIELD(arg0,s32*,0x5C)=arg2;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x6C)=0;
M2C_FIELD(arg0,s32*,0x68)=0;
}}

#pragma push
M2C_UNK fn_800D80E4(void *arg0, s32 arg1) {
    s32 __ptmf_test(s32);
    const s32 *src;

    if (__ptmf_test((s32) arg0 + 0x50) != 0) {
        s32 first, second;
        src = (const s32 *)&lbl_803C9750;
        first = src[0];
        second = src[1];
        M2C_FIELD(arg0, s32 *, 0x54) = second;
        M2C_FIELD(arg0, s32 *, 0x50) = first;
        M2C_FIELD(arg0, s32 *, 0x58) = src[2];
        M2C_FIELD(arg0, s32 *, 0x60) = arg1;
        return first;
    }
}
#pragma pop

void fn_800D8148(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
}

#pragma cplusplus on
extern "C" void fn_800D8150(StateObj *arg0) {
    if (arg0->unk68 > 0) {
        arg0->unk68--;
    }
    while (arg0->state) {
        if (arg0->unk68 > 0) {
            break;
        }
        void (StateObj::*prev)() = arg0->state;
        s32 prev6C = arg0->unk6C;
        (arg0->*arg0->state)();
        if (prev == arg0->state && prev6C == arg0->unk6C) {
            break;
        }
    }
}
#pragma cplusplus reset

void *fn_800D8200(void *arg0, s32 arg1) {

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED3F0;
    M2C_FIELD(arg0, s32 *, 0) = 0x20494D53;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}

void *fn_800D825C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_800D86E4(void *, void *);
    void fn_800D8740(void *);

    extern u8 lbl_803DF4E0[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED3F0;
        if (temp_r0 != NULL) {
            fn_800D86E4(temp_r0, arg0);
        }
        fn_800D8740(arg0);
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

#pragma push
#pragma opt_propagation off
s32 fn_800D82F8(void *arg0, s32 arg1) {
    void *fn_800D85C8(void *, s32);
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r31;
    s32 var_r4;
    s32 sum;
    var_r31 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        if (arg1 < 0) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x34);
            if (temp_r5 <= 0) var_r0 = M2C_FIELD(arg0, s32 *, 0x20);
            else var_r0 = temp_r5 - 1;
            sum = var_r0 + arg1;
            var_r31 = sum + 1;
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_r4 <= 0) var_r0_2 = M2C_FIELD(arg0, s32 *, 0x20);
        else var_r0_2 = temp_r4 - 1;
        if (var_r0_2 < var_r31) {
            if (temp_r4 <= 0) var_r4 = M2C_FIELD(arg0, s32 *, 0x20);
            else var_r4 = temp_r4 - 1;
            var_r31 -= var_r4 + 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        if (var_r31 < 0) var_r31 = 0;
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_r4_2 <= 0) var_r0_3 = M2C_FIELD(arg0, s32 *, 0x20);
        else var_r0_3 = temp_r4_2 - 1;
        if (var_r0_3 < var_r31) {
            if (temp_r4_2 <= 0) var_r31 = M2C_FIELD(arg0, s32 *, 0x20);
            else var_r31 = temp_r4_2 - 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r31;
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0 || M2C_FIELD(fn_800D85C8(arg0, var_r31), s32 *, 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r31;
        return 1;
    }
    return 0;
}
#pragma pop

#pragma use_lmw_stmw on
s32 fn_800D8434(void *arg0, s32 arg1) {
    void *fn_800D85C8(void *, s32);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 var_r3;

    var_r30 = 0;
    var_r29 = arg1;
    var_r31 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (arg1 == 0) {
        return 1;
    }
loop_2:
    var_r31 += var_r29;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        if (var_r31 < 0) {
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x34);
            if (temp_r3 <= 0) {
                var_r0 = M2C_FIELD(arg0, s32 *, 0x20);
            } else {
                var_r0 = temp_r3 - 1;
            }
            var_r31 = var_r0 + var_r31 + 1;
        }
        temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_r3_2 <= 0) {
            var_r0_2 = M2C_FIELD(arg0, s32 *, 0x20);
        } else {
            var_r0_2 = temp_r3_2 - 1;
        }
        if (var_r0_2 < var_r31) {
            if (temp_r3_2 <= 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x20);
            } else {
                var_r3 = temp_r3_2 - 1;
            }
            var_r31 -= var_r3 + 1;
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        if (var_r31 < 0) {
            var_r31 = 0;
        }
        temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x34);
        if (temp_r3_3 <= 0) {
            var_r0_3 = M2C_FIELD(arg0, s32 *, 0x20);
        } else {
            var_r0_3 = temp_r3_3 - 1;
        }
        if (var_r0_3 < var_r31) {
            if (temp_r3_3 <= 0) {
                var_r31 = M2C_FIELD(arg0, s32 *, 0x20);
            } else {
                var_r31 = temp_r3_3 - 1;
            }
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x34) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r31;
        return 1;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x2C) == 0) || ((s32) M2C_FIELD(fn_800D85C8(arg0, var_r31), s32 *, 0x18) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r31;
        return 1;
    }
    var_r30 += 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        var_r29 = 1;
        if (arg1 > 0) {
            var_r29 = -1;
        }
    }
    temp_r3_4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r3_4 <= 0) {
        var_r0_4 = M2C_FIELD(arg0, s32 *, 0x20);
    } else {
        var_r0_4 = temp_r3_4 - 1;
    }
    if (var_r30 > var_r0_4) {
        return 0;
    }
    goto loop_2;
}
#pragma use_lmw_stmw reset

void *fn_800D85C8(void *arg0, s32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x30);
    while (arg1-- > 0) {
        p = M2C_FIELD(p, void **, 0x3C);
    }
    return p;
}

void *fn_800D861C(void *arg0, s32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x30);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x14) == arg1) {
            break;
        }
        p = M2C_FIELD(p, void **, 0x3C);
    }
    return p;
}

s32 fn_800D8640(void *arg0, s32 arg1) {
    void *p;
    s32 i;

    p = M2C_FIELD(arg0, void **, 0x30);
    i = 0;
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x14) == arg1) {
            return i;
        }
        p = M2C_FIELD(p, void **, 0x3C);
        i++;
    }
    return -1;
}

#pragma global_optimizer off
void *fn_800D8670(void *arg0, void *arg1) {
    void *fn_800D85C8(void *, s32);

    if (M2C_FIELD(arg0, volatile s32 *, 0x34) <= 0) {
        M2C_FIELD(arg0, void **, 0x30) = arg1;
    } else {
        M2C_FIELD(fn_800D85C8(arg0, M2C_FIELD(arg0, s32 *, 0x34) - 1), void **, 0x3C) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x34)++;
    M2C_FIELD(arg1, void **, 0x38) = arg0;
    M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    return arg1;
}
#pragma global_optimizer reset
void fn_800D86E4(void *arg0, void *arg1) {
    void *next;
    void *node;

    node = M2C_FIELD(arg0, void **, 0x30);
    if (node == arg1) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg1, void **, 0x3C);
    } else {
        for (; node != NULL; node = next) {
            next = M2C_FIELD(node, void **, 0x3C);
            if (next == arg1) {
                M2C_FIELD(node, void **, 0x3C) = M2C_FIELD(arg1, void **, 0x3C);
                break;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x34) -= 1;
    M2C_FIELD(arg1, s32 *, 0x38) = 0;
    M2C_FIELD(arg1, void **, 0x3C) = NULL;
}

#pragma cplusplus on
extern "C" void fn_800D8740(void *arg0) {
    while (M2C_FIELD(arg0, DelObj10 **, 0x30) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x30);
    }
}
#pragma cplusplus reset

s32 fn_800D8794(s32 arg0, s32 arg1) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    s32 fn_8039E1C8(s32);
    s32 temp_r31;
    s32 var_r30;

    var_r30 = 0;
    temp_r31 = fn_8037D2CC(arg0, fn_8039E1C8(0x400), 0);
    if (temp_r31 != 0) {
        var_r30 = fn_8037D2CC(arg0, arg1, 0);
        if (var_r30 != 0) {
            fn_8037EEDC(var_r30, fn_8039E1C8(0xFF), arg1);
        }
        fn_8037D388(arg0, temp_r31, 0);
    }
    return var_r30;
}

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma always_inline on
void fn_800D8848(M2C_UNK arg0) {
    s32 fn_800A6B18(void);
    s32 fn_800A31C0(s32, s32);
    void fn_800A6BDC(s32, s32, void *);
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

    obj = arg0;
    count = fn_800A31C0(fn_800A6B18(), obj);
    i = 0;
    if (count > 0) {
        while (i < count) {
            entry.unk4 = NULL;
            entry.unk0 = 0;
            entry.unk10 = 0;
            fn_800A6BDC(obj, i, &entry);
            fn_800A3FE8_release(&entry.unk4);
            i++;
        }
    }
}
#pragma pop
#pragma use_lmw_stmw reset
void *fn_800D88EC(void) {


    return (void *)&lbl_803BA4C0;
}

void fn_800D88F8(s32 arg0) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);

    extern s32 lbl_8056FEB8;
    void *temp_r3;

    temp_r3 = fn_8001787C(0x40);
    if (temp_r3 != NULL) {
        fn_800177E8(temp_r3, arg0);
        M2C_FIELD(temp_r3, void **, 0x10) = lbl_803ED3B8;
        M2C_FIELD(temp_r3, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x38) = 0;
        lbl_8056FEB8 = (s32)temp_r3;
        M2C_FIELD(temp_r3, s32 *, 4) |= 0x80000000;
    }
}

s32 fn_800D8970(void) {
    extern s32 lbl_8056FEB8;

    return M2C_FIELD(lbl_8056FEB8, s32 *, 4) & 0x80000000;
}

void fn_800D8980(u32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056FEB8;
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_80011F5C(s32, u32, s32);
    s32 obj = lbl_8056FEB8;

    if (arg0 >= 40001) {
        if (M2C_FIELD(obj, s32 *, 4) & 0x20000000) {
            fn_80011F5C(obj + 0x3C, arg0 - 40000, arg2);
        }
    } else {
        fn_8000CD34(arg0, 0, 0);
    }
}

s32 fn_800D89B8(void) {
    extern s32 lbl_8056FEB8;
    return lbl_8056FEB8;
}

void *fn_800D89C0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
    void fn_800D8B10(void *);
    void fn_8001BA88(s32, s32, s32);
    void *obj;

    fn_800D8B10(arg0);
    obj = fn_8000D760(0x40);
    if (obj) obj = fn_80370B34(obj, arg2, arg3, 0xF3000002, 0, 0, 0);
    M2C_FIELD(arg0, void **, 0x34) = obj;
    if (!obj) { fn_800D8B10(arg0); return (void *)0; }
    obj = fn_8000D760(0x40);
    if (obj) obj = fn_80370B34(obj, arg2, arg3, 0xF3000002, 0, 0, 0);
    M2C_FIELD(arg0, void **, 0x38) = obj;
    if (!obj) { fn_800D8B10(arg0); return (void *)0; }
    if (arg1) {
        obj = fn_8000D760(0x40);
        if (obj) obj = fn_80370B34(obj, arg2, arg3, 0xF3000002, 0, 0, 1);
        M2C_FIELD(arg0, void **, 0x3C) = obj;
        if (!obj) { fn_800D8B10(arg0); return (void *)0; }
    }
    fn_8001BA88(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
    return (void *)1;
}

#pragma cplusplus on
extern "C" void fn_8001BA88(s32, s32, s32);
extern "C" void fn_800D8B10(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *)arg0 + i * 4, VChild **, 0x34) != NULL) {
            M2C_FIELD((u8 *)arg0 + i * 4, VChild **, 0x34)->v03();
            M2C_FIELD((u8 *)arg0 + i * 4, s32 *, 0x34) = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
void *fn_800D8B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_800D89C0(void *, s32, s32, s32);

    void *obj;

    obj = fn_8001787C(0x40);
    if (obj != NULL) {
        fn_800177E8(obj, arg0);
        M2C_FIELD(obj, void **, 0x10) = lbl_803ED380;
        M2C_FIELD(obj, s32 *, 0) = 0x4D424753;
        M2C_FIELD(obj, s32 *, 0x3C) = 0;
        M2C_FIELD(obj, s32 *, 0x38) = 0;
        M2C_FIELD(obj, s32 *, 0x34) = 0;
    }
    return fn_800D89C0(obj, arg1, arg2, arg3);
}

void fn_800D8C1C(void *arg0, const char *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    const s32 *var_r31;

    if (arg3 != -1) {
        fn_8001B480((s32) arg0, arg2, arg3, arg4);
    } else {
        for (var_r31 = (const s32 *) arg1; *var_r31 != -1; var_r31++) {
            fn_8001B480((s32) arg0, arg2, *var_r31, arg4);
        }
    }
}

#pragma use_lmw_stmw reset
void *fn_800D8CA8(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800D8B10();


    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED380;
        fn_800D8B10(arg0, lbl_803ED380);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800D8D14(void *arg0) {


    VTask *p;
    s32 state;
    u32 flags;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        p = (VTask *) fn_8001787C(0x68);
        if (p != NULL) {
            p = (VTask *) fn_8000D224(p, arg0, lbl_803ED47C, lbl_803ED470);
        }
        M2C_FIELD(arg0, VTask **, 0x38) = p;
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        break;
    case 1:
        p = M2C_FIELD(arg0, VTask **, 0x38);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            if (p != NULL) {
                p->v11();
                *(VTask * volatile *)((u8 *)arg0 + 0x38) = (VTask *) NULL;
            }
            flags = (M2C_FIELD(arg0, volatile u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
            state = M2C_FIELD(arg0, s32 *, 0x34);
            M2C_FIELD(arg0, volatile u32 *, 4) = flags;
            M2C_FIELD(arg0, s32 *, 0x34) = state + 1;
        }
        break;
    }
}
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_800121FC(void *);
extern "C" M2C_UNK fn_802A6B00(void *);
extern "C" void *fn_800D8DDC(void *arg0, s32 arg1) {

    extern s32 lbl_8056FEB8;
    VTask *child;
    s32 temp;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VTask **, 0x38);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED3B8;
        if (child != NULL) {
            child->v11();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        fn_800121FC((u8 *) arg0 + 0x3C);
        if ((u32) lbl_8056FEB8 == (u32) arg0) {
            lbl_8056FEB8 = 0;
        }
        temp = (s32) arg0 + 0x3C;
        if (temp != 0) {
            fn_802A6B00((void *) temp);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void *fn_800D8E94(void *arg0, void *parent) {
    s32 fn_800116AC(M2C_UNK *);
    void fn_800D62F4(void *, s32, M2C_UNK);
    M2C_UNK fn_800D7FE8();
    struct V3 {
        s32 a;
        s32 b;
        s32 c;
    };



    fn_800D7FE8();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803ED4A8;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    fn_800D62F4(arg0, fn_800116AC(lbl_803ED4A8), 0);
    *(struct V3 *) ((char *) arg0 + 0x34) = (*(struct V3 *)lbl_803ED490);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80000000);
    return arg0;
}

void fn_800D8F24(void *arg0) {
s32 __ptmf_test(s32); s32 fn_8000C308(void); s32 fn_800D62DC(void); s32 fn_800D6754(void); u16 *fn_800D6420(void);
void *fn_800D6868(void*,s32,s32,s32,s32); void *fn_800D992C(void*,s32,s32); void fn_800D8064(s32,void*,s32);


    Vec12 tmp;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3_5;
    s32 temp_r4;
    u8 temp_r0_3;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r4_2;
    void *var_r3;
    void *var_r3_2;

    temp_r0 = M2C_FIELD(arg0,s32*,0x4C);
    switch (temp_r0) {                              /* switch 1; irregular */
    case 0x0:                                       /* switch 1 */
        if (fn_800D62DC() == 0) {
            M2C_FIELD(arg0,s32*,0x70) = fn_800D6754();
            M2C_FIELD(arg0,s32*,0x4C) = 0x64;
        }
        return;
    case 0x64:                                      /* switch 1 */
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x4B);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x65:                                      /* switch 1 */
        if (fn_800C9FA4(M2C_FIELD(arg0,void**,0x70)) != 0) {
            if (fn_800C9FA4(M2C_FIELD(arg0,void**,0x70)) == 1) {
                M2C_FIELD(arg0,s32*,0x4C) = 0xC8;
                return;
            }
            M2C_FIELD(arg0,s32*,0x4C) = 0x2BC;
            return;
        }
        break;
    case 0xC8:                                      /* switch 1 */
        temp_r3 = M2C_FIELD(arg0,void**,0x74);
        if (temp_r3 != NULL) {
            #pragma cplusplus on
((VTask*)temp_r3)->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0,void**,0x74) = NULL;
        }
        var_r3 = fn_8001787C(0x84);
        if (var_r3 != NULL) {
            var_r3 = fn_800D6868(var_r3,(s32)arg0, M2C_FIELD(arg0,s32*,0x70), 0, 0);
        }
        M2C_FIELD(arg0,void**,0x74) = var_r3;
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0xC9:                                      /* switch 1 */
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0,void**,0x74),u32*,4);
        if (!(temp_r4 & 0x80000000)) {
            if (!(temp_r4 & 0x40000000)) {
                M2C_FIELD(arg0,s32*,0x4C) = 0x12C;
            } else {
                M2C_FIELD(arg0,s32*,0x4C) = 0x2BC;
            }
            temp_r3_2 = M2C_FIELD(arg0,void**,0x74);
            if (temp_r3_2 != NULL) {
                #pragma cplusplus on
((VTask*)temp_r3_2)->v11();
#pragma cplusplus reset
                M2C_FIELD(arg0,void**,0x74) = NULL;
                return;
            }
        }
        break;
    case 0x12C:                                     /* switch 1 */
        temp_r3_3 = M2C_FIELD(arg0,void**,0x74);
        if (temp_r3_3 != NULL) {
            #pragma cplusplus on
((VTask*)temp_r3_3)->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0,void**,0x74) = NULL;
        }
        var_r3_2 = fn_8001787C(0x78);
        if (var_r3_2 != NULL) {
            var_r3_2 = fn_800D992C(var_r3_2,(s32)arg0, M2C_FIELD(arg0,s32*,0x70));
        }
        M2C_FIELD(arg0,void**,0x74) = var_r3_2;
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x12D:                                     /* switch 1 */
        temp_r4_2 = M2C_FIELD(arg0,void**,0x74);
        if (!(M2C_FIELD(temp_r4_2,u32*,0x4) & 0x80000000)) {
            temp_r0_2 = M2C_FIELD(temp_r4_2,s32*,0x74);
            switch (temp_r0_2) {                    /* switch 2; irregular */
            case 1:                                 /* switch 2 */
                M2C_FIELD(arg0,s32*,0x4C) = 0x190;
                break;
            case 2:                                 /* switch 2 */
                M2C_FIELD(arg0,s32*,0x4C) = 0x190;
                break;
            case 3:                                 /* switch 2 */
                M2C_FIELD(arg0,s32*,0x4C) = 0x2BC;
                break;
            default:                                /* switch 2 */
                M2C_FIELD(arg0,s32*,0x4C) = 0xC8;
                break;
            }
            temp_r3_4 = M2C_FIELD(arg0,void**,0x74);
            if (temp_r3_4 != NULL) {
                #pragma cplusplus on
((VTask*)temp_r3_4)->v11();
#pragma cplusplus reset
                M2C_FIELD(arg0,void**,0x74) = NULL;
                return;
            }
        }
        break;
    case 0x190:                                     /* switch 1 */
        temp_r0_3 = M2C_FIELD(fn_800D6420(),u8*,4);
        M2C_FIELD(arg0,s32*,0x78) = (s32) temp_r0_3;
        if ((s32) temp_r0_3 == 0) {
            M2C_FIELD(arg0,s32*,0x4C) = 0x1F4;
            return;
        }
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x191:                                     /* switch 1 */
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x4F);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x192:                                     /* switch 1 */
        temp_r3_5 = fn_800C9FA4(M2C_FIELD(arg0,void**,0x70));
        switch (temp_r3_5) {                        /* switch 3; irregular */
        case 1:                                     /* switch 3 */
            M2C_FIELD(arg0,s32*,0x4C) = 0x1F4;
            return;
        case 2:                                     /* switch 3 */
            M2C_FIELD(arg0,s32*,0x4C) = 0x2BC;
            return;
        default:                                    /* switch 3 */
            if (fn_8000C308() != 0) {
                fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, -1);
                M2C_FIELD(arg0,s32*,0x4C) = 0x2BC;
                return;
            }
            break;
        }
        break;
    case 0x1F4:                                     /* switch 1 */
        tmp=(*(struct Vec12 *)lbl_803ED49C);
        fn_800D8064((s32)arg0,&tmp,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x1F5:                                     /* switch 1 */
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            if ((s32) M2C_FIELD(arg0,s32*,0x64) == 0) {
                M2C_FIELD(arg0,u32*,0x4) = (s32) (M2C_FIELD(arg0,u32*,0x4) | 0x08000000);
            }
            M2C_FIELD(arg0,s32*,0x4C) = 0x258;
            return;
        }
        break;
    case 0x258:                                     /* switch 1 */
        if (M2C_FIELD(arg0,u32*,0x4) & 0x08000000) {
            if ((s32) M2C_FIELD(arg0,s32*,0x78) == 0) {
                fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x4D);
            } else {
                fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x51);
            }
        } else if ((s32) M2C_FIELD(arg0,s32*,0x78) == 0) {
            fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x4E);
        } else {
            fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x52);
        }
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x259:                                     /* switch 1 */
        if (fn_800C9FA4(M2C_FIELD(arg0,void**,0x70)) != 0) {
            M2C_FIELD(arg0,s32*,0x4C) = 0x2BC;
            return;
        }
        break;
    case 0x2BC:                                     /* switch 1 */
        fn_800C9F70(M2C_FIELD(arg0,s32*,0x70));
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x2BD:                                     /* switch 1 */
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            M2C_FIELD(arg0,u32*,0x4) = (s32) (M2C_FIELD(arg0,u32*,0x4) & 0x7FFFFFFF);
        }
        break;
    }
}

void fn_800D93F0(void *arg0) {
M2C_UNK fn_800C9F70(s32);
M2C_UNK fn_8001743C();
M2C_UNK fn_8001941C(M2C_UNK);
void fn_800D65AC();
void fn_800D63C0();
s32 fn_800D62DC(void);
s32 fn_800D62E8();
M2C_UNK fn_800D80E4(void *,M2C_UNK);
s32 fn_800116AC();
M2C_UNK fn_800173EC();
M2C_UNK fn_800193F8();
extern s32 lbl_8056FCE8;
switch(M2C_FIELD(arg0,s32*,0x6C)) {
case 0:
fn_800C9F70(M2C_FIELD(arg0,s32*,0x70));
fn_8001743C(); lbl_8056FCE8=1; fn_8001941C(1);
M2C_FIELD(arg0,s32*,0x6C)++; break;
case 1:
fn_800D65AC(); fn_800D66A0();
M2C_FIELD(arg0,s32*,0x6C)++; break;
case 2:
fn_800116AC(); fn_800D63C0();
M2C_FIELD(arg0,s32*,0x6C)++; break;
case 3:
if(fn_800D62DC()==0) {
fn_800173EC(); lbl_8056FCE8=0; fn_800193F8();
if(fn_800D62E8()!=0) M2C_FIELD(arg0,s32*,0x64)=1;
fn_800D80E4(arg0,0);
} break;
}
}

void *fn_800D94D8(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_800D9538(void *arg0, s32 arg1) {
    s32 fn_80010EB0(void);
    M2C_UNK fn_800177E8(void *, s32);


    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED4E0;
    M2C_FIELD(arg0, s32 *, 0) = 0x20575353;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = fn_80010EB0();
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return arg0;
}
#pragma pop

void *fn_800D95A4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    extern s32 lbl_8056FEC0;
    s32 heap;

    if (arg0 != NULL) {
        heap = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED4E0;
        if (heap != 0 && M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_8037D388(heap, M2C_FIELD(arg0, s32 *, 0x3C), 0);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        if ((void *) lbl_8056FEC0 == arg0) {
            lbl_8056FEC0 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800D9654(void *arg0) {
    s32 fn_800D8794(s32, s32);
    M2C_UNK fn_800179FC(s32, void *, ...);

    extern s32 lbl_8056FEC0;
    s32 size;
    s32 temp_r3;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000)) {
        size = 0x106F0;
        M2C_FIELD(arg0, s32 *, 0x38) = size;
        temp_r3 = fn_800D8794(M2C_FIELD(arg0, s32 *, 0x34), size);
        M2C_FIELD(arg0, s32 *, 0x3C) = temp_r3;
        if (temp_r3 == 0) {
            fn_800179FC((s32) arg0, (void *) lbl_803BA550);
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            return;
        }
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) | 0x20000000) & 0x7FFFFFFF;
        lbl_8056FEC0 = (s32) arg0;
    }
}


void fn_800D96DC(s32 arg0) {
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x40);
    if (temp_r3 != 0) {
        fn_800D9538(temp_r3, arg0);
    }
}

s32 fn_800D971C(void) {
    extern s32 lbl_8056FEC0;
    return lbl_8056FEC0;
}

s32 fn_800D9724(void) {
    s32 fn_80008168(void);
    extern s32 lbl_8056FEC0;

    if (fn_80008168() != 0) {
        return 0;
    }
    return M2C_FIELD((void *)lbl_8056FEC0, s32 *, 0x3C) + 0x10;
}

s32 fn_800D9760(void) {
    s32 fn_80008168();
    s32 temp_r3;

    temp_r3 = fn_80008168();
    return temp_r3 != 0 ? 0 : 0x106E0;
}

s32 fn_800D9798() {
    s32 fn_8000812C(void);
    extern s32 lbl_8056FEC0;

    if (fn_8000812C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FEC0, s32 *, 0x3C) + 0x2390;
}

s32 fn_800D97D4(void) {
    s32 fn_8000812C();
    s32 temp_r3;

    temp_r3 = fn_8000812C();
    return temp_r3 != 0 ? 0 : 0xE360;
}

#pragma dont_inline on
s32 fn_800D980C() {
    s32 fn_8000812C(void);
    extern s32 lbl_8056FEC0;

    if (fn_8000812C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FEC0, s32 *, 0x3C) + 0x10;
}

u32 fn_800D9848(void) {
    s32 fn_8000812C();
    s32 temp_r3;

    temp_r3 = fn_8000812C();
    return temp_r3 != 0 ? 0 : 0x11C0;
}

s32 fn_800D987C(void) {
    u32 fn_800D9848();
    s32 fn_80213CA4(s32, u32);
    u32 fn_80213EA0();
    s32 temp_r31;
    u32 temp_r30;

    temp_r31 = fn_800D980C();
    temp_r30 = fn_800D9848();
    if ((temp_r31 == 0) || (temp_r30 < fn_80213EA0())) {
        return 0;
    }
    return fn_80213CA4(temp_r31, temp_r30) != 0;
}

#pragma dont_inline off

s32 fn_800D98EC(void) {
    s32 fn_800D980C();
    s32 fn_80213DF0();
    if (fn_800D980C() == 0) {
        return 0;
    }
    return fn_80213DF0() != 0;
}

void *fn_800D992C(void *arg0, s32 arg1, s32 arg2) {
    typedef struct {
        s32 a, b, c;
    } Vec12;



    fn_800D7FE8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED528;
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, Vec12 *, 0x34) = (*(Vec12 *)lbl_803ED518);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void fn_800D99A8(void *arg0) {
    s32 fn_8000C308(void);
    union {
        u32 word;
        struct {
            u32 a : 1;
            u32 b : 1;
            u32 rest : 30;
        } bits;
    } flags;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (fn_800D657C() == 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x64;
        } else {
            M2C_FIELD(arg0, s32 *, 0x74) = 1;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x190;
        }
        break;
    case 0x64:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x26);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0x65:
        switch (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70))) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0x74) = 2;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x190;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x74) = 3;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x190;
            break;
        default:
            if (fn_8000C308() != 0) {
                fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, -1);
                flags.word = M2C_FIELD(arg0, u32 *, 4);
                M2C_FIELD(arg0, s32 *, 0x74) = 0;
                flags.bits.b = 1;
                M2C_FIELD(arg0, u32 *, 4) = flags.word;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0x190;
            }
            break;
        }
        break;
    case 0x190:
        flags.word = M2C_FIELD(arg0, u32 *, 4);
        flags.bits.a = 0;
        M2C_FIELD(arg0, u32 *, 4) = flags.word;
        break;
    }
}

void *fn_800D9AD0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_800D9B30(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);

    extern s32 lbl_8056FEC8;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED560;
    M2C_FIELD(arg0, s32 *, 0) = 0x43545053;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    lbl_8056FEC8 = (s32) arg0;
    return arg0;
}
#pragma pop

void *fn_800D9B94(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern s32 lbl_8056FEC8;

    if (arg0 != NULL) {
        if ((u32) lbl_8056FEC8 == (u32) arg0) {
            lbl_8056FEC8 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800D9C04(void *arg0) {
    u32 fn_80017C3C();
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r4;

    temp_r3 = fn_80017C3C();
    if (temp_r3 < (u32) M2C_FIELD(arg0, u32 *, 0x34)) {
        M2C_FIELD(arg0, u32 *, 0x34) = temp_r3;
    }
    temp_r4 = M2C_FIELD(arg0, u32 *, 0x34) + 0x3C;
    if (temp_r3 >= temp_r4) {
        temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x38);
        M2C_FIELD(arg0, u32 *, 0x34) = temp_r4;
        if (temp_r3_2 < -1U) {
            M2C_FIELD(arg0, u32 *, 0x38) = (u32) (temp_r3_2 + 1);
        }
    }
}


void fn_800D9C6C(s32 arg0) {
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3C);
    if (temp_r3 != 0) {
        fn_800D9B30(temp_r3, arg0);
    }
}

s32 fn_800D9CAC(void) {
    extern s32 lbl_8056FEC8;
    return lbl_8056FEC8;
}

void fn_800D9CB4(s32 arg0) {
    extern s32 lbl_8056FEC8;
    M2C_FIELD((void *) lbl_8056FEC8, s32 *, 0x34) = 0;
    M2C_FIELD((void *) lbl_8056FEC8, s32 *, 0x38) = arg0;
}

s32 fn_800D9CCC(void) {
    extern s32 lbl_8056FEC8;
    return M2C_FIELD((void *) lbl_8056FEC8, s32 *, 0x38);
}

u32 fn_800D9CD8(u32 arg0) {
    u32 hours;

    hours = (arg0 / 60) / 60;
    if (hours > 0x63U) {
        hours = 0x63U;
    }
    return hours;
}

u32 fn_800D9D00(u32 arg0) {
    u32 ret;
    u32 hours;

    ret = (arg0 / 60) % 60;
    hours = (arg0 / 60) / 60;
    if (hours > 0x63U) {
        ret = 0x3B;
    }
    return ret;
}

#pragma push
#pragma auto_inline off
void *fn_800D9D38(void *arg0, s32 arg1) {
    s32 fn_80010EB0(void);
    void *fn_800D7E74(void *, s32);


    extern void *lbl_8056FED0;

    fn_800D7E74(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED5C0;
    M2C_FIELD(arg0, s32 *, 0) = 0x49474345;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = fn_80010EB0();
    lbl_8056FED0 = arg0;
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
    M2C_FIELD(arg0, Triple *, 0x34) = (*(struct Triple *)lbl_803ED598);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800D9DD8(void *arg0,s32 arg1) {

extern void *lbl_8056FED0;
VTask *p;
DelObj10 *q;
if(arg0) {
p=M2C_FIELD(arg0,VTask**,0x50);
M2C_FIELD(arg0,void**,0x10)=lbl_803ED5C0;
if(p) {p->v11(); M2C_FIELD(arg0,void**,0x50)=NULL;}
if(M2C_FIELD(arg0,s32*,0x54)!=0 && M2C_FIELD(arg0,s32*,0x58)!=0) {
fn_8037D388(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x58),0);
M2C_FIELD(arg0,s32*,0x58)=0;
}
q=M2C_FIELD(arg0,DelObj10**,0x5C);
if(q) {delete q; M2C_FIELD(arg0,void**,0x5C)=NULL;}
if(lbl_8056FED0==arg0) lbl_8056FED0=NULL;
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus on
extern "C" void *fn_80168DAC(void *);
extern "C" s32 fn_80168F60(void *,s32,s32);
extern "C" M2C_UNK fn_8000E67C(s32,s32);
#pragma cplusplus on
extern "C" void fn_800D9ED8(void *arg0) {


void *p;
s32 state=M2C_FIELD(arg0,s32*,0x4C);
switch(state) {
case 0: {
p=M2C_FIELD(arg0,void**,0x50);
if(p) { ((VTask*)p)->v11(); M2C_FIELD(arg0,void**,0x50)=0; }
p=fn_8001787C(0x168);
if(p) p=fn_800AEEC0(p,(s32)arg0,(s32)lbl_803BA568,(s32)(lbl_803BA568+14),1,0,0);
M2C_FIELD(arg0,void**,0x50)=p;
M2C_FIELD(arg0,s32*,0x4C)++;
break;
} case 1: {
void *child=M2C_FIELD(arg0,void**,0x50);
u32 flags=M2C_FIELD(child,u32*,4);
if(!(flags&0x80000000)) {
if(!(flags&0x20000000)) {
if(child) { ((VTask*)child)->v11(); M2C_FIELD(arg0,void**,0x50)=0; }
M2C_FIELD(arg0,Vec12*,0x34)=*(const Vec12*)&lbl_803ED5A4;
M2C_FIELD(arg0,s32*,0x4C)=0;
} else M2C_FIELD(arg0,s32*,0x4C)=state+1;
}
break;
} case 2: {
if(M2C_FIELD(arg0,s32*,0x54)&&M2C_FIELD(arg0,s32*,0x58)) {
fn_8037D388(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x58),0);
M2C_FIELD(arg0,s32*,0x58)=0;
}
s32 buffer=fn_800D8794(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0x4C));
M2C_FIELD(arg0,s32*,0x58)=buffer;
p=M2C_FIELD(arg0,void**,0x50);
fn_8037EDD0(buffer,M2C_FIELD(p,s32*,0x48),M2C_FIELD(p,s32*,0x4C));
p=M2C_FIELD(arg0,void**,0x50);
if(p) { ((VTask*)p)->v11(); M2C_FIELD(arg0,void**,0x50)=0; }
M2C_FIELD(arg0,s32*,0x4C)++;
break;
} case 3: {
fn_8000E67C(0x7F,M2C_FIELD(arg0,s32*,0x58));
M2C_FIELD(arg0,s32*,0x4C)++;
break;
} case 4: {
p=M2C_FIELD(arg0,void**,0x5C);
if(p) { delete (DelObj10*)p; M2C_FIELD(arg0,void**,0x5C)=0; }
p=fn_8000D760(0xB9C);
if(p) p=fn_80168DAC(p);
M2C_FIELD(arg0,void**,0x5C)=p;
if(fn_80168F60(p,M2C_FIELD(arg0,s32*,0x58),0)==0) {
if(M2C_FIELD(arg0,s32*,0x54)&&M2C_FIELD(arg0,s32*,0x58)) {
fn_8037D388(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x58),0);
M2C_FIELD(arg0,s32*,0x58)=0;
}
p=M2C_FIELD(arg0,void**,0x5C);
if(p) { delete (DelObj10*)p; M2C_FIELD(arg0,void**,0x5C)=0; }
M2C_FIELD(arg0,Vec12*,0x34)=*(const Vec12*)&lbl_803ED5B0;
M2C_FIELD(arg0,s32*,0x4C)=0;
} else {
if(M2C_FIELD(arg0,s32*,0x54)&&M2C_FIELD(arg0,s32*,0x58)) {
fn_8037D388(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x58),0);
M2C_FIELD(arg0,s32*,0x58)=0;
}
M2C_FIELD(arg0,s32*,0x4C)++;
}
break;
} case 5: {
M2C_FIELD(arg0,volatile u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7FFFFFFF)|0x20000000;
M2C_FIELD(arg0,Vec12*,0x34)=*(const Vec12*)&lbl_803C9750;
M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
}
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma pop

void fn_800DA1F0(s32 arg0) {
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x60);
    if (temp_r3 != 0) {
        fn_800D9D38(temp_r3, arg0);
    }
}

s32 fn_800DA230(void) {
    extern void *lbl_8056FED0;

    return M2C_FIELD(lbl_8056FED0, s32 *, 4) & 0x80000000;
}

s32 fn_800DA240(void) {
    extern void *lbl_8056FED0;
    return M2C_FIELD(lbl_8056FED0, s32 *, 0x5C);
}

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
extern "C" M2C_UNK fn_800C9F70(s32);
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
extern "C" s32 fn_800C9F70(s32);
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

/* .data 803ED348-803ED5F8 */
void fn_800074F8();
void fn_8000B634();
void fn_8000B690();
void fn_8000C3FC();
void fn_8000C40C();
void fn_8000C41C();
void fn_8000C47C();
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
void *lbl_803ED348[14] = {
    0, 0, &fn_800D7E14, &fn_8000C47C,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
M2C_UNK lbl_803ED380[14] = {
    0, 0, (M2C_UNK)&fn_800D8CA8, (M2C_UNK)&fn_803ABC60,
    (M2C_UNK)&fn_803ABC64, (M2C_UNK)&fn_803ABC68, (M2C_UNK)&fn_803ABC6C, (M2C_UNK)&fn_803ABC70,
    (M2C_UNK)&fn_803ABC74, (M2C_UNK)&fn_803ABC78, (M2C_UNK)&fn_803ABC7C, (M2C_UNK)&fn_803ABC80,
    (M2C_UNK)&fn_803ABC88, (M2C_UNK)&fn_800074F8
};
void *lbl_803ED3B8[14] = {
    0, 0, &fn_800D8DDC, &fn_803ABC60,
    &fn_803ABC64, &fn_800D8D14, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED3F0[4] = {
    0, 0, &fn_800D825C, 0
};
void *lbl_803ED400[14] = {
    0, 0, &fn_8000B634, &fn_8000C47C,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED438[14] = {
    0, 0, &fn_8000B690, &fn_800C9FE4,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
u8 lbl_803ED470[11] = {
    0x73, 0x32, 0x73, 0x5F, 0x30, 0x31, 0x2E, 0x73, 0x64, 0x62, 0
};
char lbl_803ED47C[20] = "def+SOUND/SE";
void *lbl_803ED490[3] = {
    0, (void *)0xFFFFFFFF, &fn_800D8F24
};
void *lbl_803ED49C[3] = {
    0, (void *)0xFFFFFFFF, &fn_800D93F0
};
M2C_UNK lbl_803ED4A8[14] = {
    0, 0, (M2C_UNK)&fn_800D94D8, (M2C_UNK)&fn_8000C47C,
    (M2C_UNK)&fn_803ABC64, (M2C_UNK)&fn_8000C41C, (M2C_UNK)&fn_803ABC6C, (M2C_UNK)&fn_8000C40C,
    (M2C_UNK)&fn_803ABC74, (M2C_UNK)&fn_8000C3FC, (M2C_UNK)&fn_803ABC7C, (M2C_UNK)&fn_803ABC80,
    (M2C_UNK)&fn_803ABC88, (M2C_UNK)&fn_800074F8
};
void *lbl_803ED4E0[14] = {
    0, 0, &fn_800D95A4, &fn_803ABC60,
    &fn_803ABC64, &fn_800D9654, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED518[4] = {
    0, (void *)0xFFFFFFFF, &fn_800D99A8, 0
};
void *lbl_803ED528[14] = {
    0, 0, &fn_800D9AD0, &fn_8000C47C,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED560[14] = {
    0, 0, &fn_800D9B94, &fn_800D9C04,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED598[3] = {
    0, (void *)0xFFFFFFFF, &fn_800D9ED8
};
void *lbl_803ED5A4[3] = {
    0, (void *)0xFFFFFFFF, &fn_800D9ED8
};
void *lbl_803ED5B0[4] = {
    0, (void *)0xFFFFFFFF, &fn_800D9ED8, 0
};
void *lbl_803ED5C0[14] = {
    0, 0, &fn_800D9DD8, &fn_800C9FE4,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
#pragma explicit_zero_data reset

/* .rodata 803BA128-803BA588 */
#pragma explicit_zero_data on
const char lbl_803BA128[920] = "Memcard Check Sequence Start\0Memcard Check Sequence Success\0Memcard Check Sequence Fail\0NAND ERROR : NOT VOLUME.\0NAND ERROR : Return to Wii Data Maneger.\0Nand ERROR RETURN TO WII MENU.\0NAND ERROR : State of holding.\0SlotCheck > OK\0SlotCheck > NG\0SlotCheck > Retry\0SlotCheck > Error\0" "DataExistCheck > OK\0" "DataExistCheck > NG\0" "DataBrokenCheck > OK\0" "DataBrokenCheck > Error\0" "DataBrokenCheck > Delete Fail\0" "DataBrokenCheck --> default (%d)\0" "DataDeleteCheck --> GNU_NAND_STATUS_OK\0" "DataDeleteCheck > Error\0" "DataDeleteCheck --> default (%d)\0" "DataBrokenCheck > Delete Success\0" "CapacityCheck > OK\0" "CapacityCheck > NG\0" "FormatCheck > OK\0" "FormatCheck > FAIL\0" "FormatCheck > Error\0" "FormatCheck > Success\0" "FormatCheck > Fail\0" "DataCreateCheck --> GNU_NAND_STATUS_OK\0" "DataCreateCheck > Error\0" "DataCreateCheck --> default (%d)\0GameFileCreate > Success\0GameFileCreate > Fail\0" "AnotherGameLink(%d) > OK\0" "AnotherGameLink(%d) > NG\0" "AnotherGameLink(%d) > Error";
const u8 lbl_803BA4C0[144] = {
    0, 0, 0, 0, 0, 0x10, 0, 0x10, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 0, 0x20, 0, 0x20, 0, 0, 0, 0, 2, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 4, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 8, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0x10, 0, 0, 0,
    0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0, 0x20, 0, 0, 0,
    0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 0x40, 0, 0, 0,
    0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 0, 0x80, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
const char lbl_803BA550[24] = "Suspend Work Alloc Fail";
const u8 lbl_803BA568[32] = {
    0x64, 0x65, 0x66, 0x2B, 0x49, 0x46, 0x2F, 0x45, 0x43, 0x41, 0x54, 0x43, 0x48, 0, 0x47, 0x41,
    0x4D, 0x45, 0x49, 0x4E, 0x46, 0x4F, 0x2E, 0x42, 0x49, 0x4E, 0, 0, 0, 0, 0, 0
};
#pragma explicit_zero_data reset
