/* Functions from 0x800A2FC0 to 0x800CA060, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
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
s32 fn_800AF76C(void *arg0,s32 *arg1) {
s32 fn_800AFD60(void*,s32*);
s32 fn_800AFEDC(void*,s32*);
s32 fn_800B0058(void*,s32*);
s32 fn_800B01D4(void*,s32*);
s32 fn_800B035C(void*,s32*);
s32 fn_800B04DC(void*,s32*);
s32 *fn_800BE5A4(s32*);
s32 result;
u32 a=arg1[1];
u32 b=arg1[2];
u32 offsetHigh, offset;
u32 size;
u32 end;
s32 *p;
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
offsetHigh=((b<<8)&0xff0000)|(b<<24);
offset=offsetHigh;
offset=(offset&0xffff00ff)|((b>>8)&0xff00);
offset=(offset&0xffffff00)|(b>>24);
p=(s32*)((u8*)arg1+offset);
end=size+(u32)p;

while(p && (u32)p<end) {
result=0;
switch((u32)*p) {
case 0x47334d44: result=fn_800AFD60(arg0,p); break;
case 0x47334d54: result=fn_800AFEDC(arg0,p); break;
case 0x47334d4f: result=fn_800B0058(arg0,p); break;
case 0x47335458: result=fn_800B01D4(arg0,p); break;
case 0x47334552: result=fn_800B035C(arg0,p); break;
case 0x4733454e: result=fn_800B04DC(arg0,p); break;
}
if(!result) return 0;
p=fn_800BE5A4(p);
}
return 1;
}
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
    extern u8 lbl_803EC000[];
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
        u = 0x10000000;
        M2C_FIELD(arg2, u32 *, 0) = 0x53504552;
        M2C_FIELD(arg2, u32 *, 8) = u;
        M2C_FIELD(arg2, u16 *, 0xE) = 0;
        M2C_FIELD(arg2, u16 *, 0xC) = 0;
        p = (u8 *)arg2 + (((u >> 24) | ((u >> 8) & 0xFF00)) | ((u << 24) | ((u << 8) & 0xFF0000)));
        arg3 -= 0x10;
        if (fn_8009BE50((void *)(arg0 + 0x34), (s32 *)arg1[0], arg1[1], p, arg3) >= 0) {
            u = M2C_FIELD(p, u32 *, 8);
            t = M2C_FIELD(p, u32 *, 4);
            a = u << 24;
            a = ((u << 8) & 0xFF0000) | (a & ~0xFF0000);
            a = ((u >> 8) & 0xFF00) | (a & ~0xFF00);
            a = (u >> 24) | (a & ~0xFF);
            b = t << 24;
            b = ((t << 8) & 0xFF0000) | (b & ~0xFF0000);
            b = ((t >> 8) & 0xFF00) | (b & ~0xFF00);
            b = (t >> 24) | (b & ~0xFF);
            arg3 -= a + b;
            p += a + b;
            if (arg1[2] != 0) {
                if (fn_80099F84(arg0 + 0x4C, p, arg3) < 0) goto fail;
                u = M2C_FIELD(p, u32 *, 8);
                t = M2C_FIELD(p, u32 *, 4);
                a = u << 24;
                a = ((u << 8) & 0xFF0000) | (a & ~0xFF0000);
                a = ((u >> 8) & 0xFF00) | (a & ~0xFF00);
                a = (u >> 24) | (a & ~0xFF);
                b = t << 24;
                b = ((t << 8) & 0xFF0000) | (b & ~0xFF0000);
                b = ((t >> 8) & 0xFF00) | (b & ~0xFF00);
                b = (t >> 24) | (b & ~0xFF);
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
extern u8 lbl_803EBFC8[];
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
    extern u8 lbl_803EBFC8[];
    extern s32 lbl_8056FE38;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EBFC8;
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
extern u8 lbl_803EBFB0[];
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
extern u8 lbl_803EBFB0[]; extern char lbl_803EBF7C[]; extern const s32 lbl_80571C88;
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
count=fn_800A31C0(fn_800A6B18(),5);range[0]=lbl_80571C88;range[1]=count;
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
extern u8 lbl_803EBFB0[],lbl_803DF4E0[];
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
extern char lbl_803EC038[],lbl_803EB334[];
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
extern u8 lbl_803EBFBC[];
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
 extern u8 lbl_803EBFBC[];extern const s32 lbl_80571C90;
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
 count=fn_800A31C0(fn_800A6B18(),6);range[0]=lbl_80571C90;range[1]=count;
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
    extern u8 lbl_803EBFBC[];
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
extern s32 lbl_80571C98;
extern s32 lbl_80571CA0;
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
range[0]=lbl_80571C98; range[1]=count;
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
extern s32 lbl_80571CA8;
extern s32 lbl_80571CB0;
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
range[0]=lbl_80571CA8; range[1]=n;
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
    extern M2C_UNK lbl_803EC088[14];
    extern void *lbl_8056FE40;
    extern const f32 lbl_80571CB8;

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
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_80571CB8;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return (M2C_UNK) arg0;
}

void *fn_800A6CB0(void *arg0, s32 arg1) {
    M2C_UNK fn_800A806C(s32, void *);
    extern M2C_UNK lbl_803EC088[14];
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
    extern u8 lbl_803EC050[];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC050;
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
extern u8 lbl_803EC050[];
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
M2C_UNK fn_8021C474(void *, s32, s32);
extern void *lbl_8056FE40;
if (*(volatile u32 *)((u8 *)arg0+4) & 0x80000000) return 0;
if (lbl_8056FE40 == 0) { *(volatile u32 *)((u8 *)arg0+4) |= 0x40000000; return 0; }
M2C_FIELD(arg0,s32 *,0x34) = arg4;
*(volatile u32 *)((u8 *)arg0+4) = (*(volatile u32 *)((u8 *)arg0+4) | 0x80000000) & 0x9FFFFFFF;
M2C_FIELD(arg0,s32 *,0x38) = arg5;
M2C_FIELD(arg0,u8 *,0x13B) = 0;
fn_8021C474((u8 *)arg0+0x3C,arg3,0xFF);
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
    M2C_UNK fn_8021C474(void *, s32, s32);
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
    fn_8021C474((u8 *) arg0 + 0x3C, arg2, 0xFF);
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
M2C_UNK fn_8021C474(void *,s32,s32);
extern void *lbl_8056FE40;
void *p;
if(*(volatile u32 *)((u8 *)arg0 + 4)&0x80000000) return 0;
if(!lbl_8056FE40) {*(volatile u32 *)((u8 *)arg0 + 4)|=0x40000000; return 0;}
M2C_FIELD(arg0,s32 *,0x34)=arg2;
*(volatile u32 *)((u8 *)arg0 + 4)=(*(volatile u32 *)((u8 *)arg0 + 4)|0x80000000)&0x9FFFFFFF;
M2C_FIELD(arg0,s32 *,0x38)=arg3;
M2C_FIELD(arg0,u8 *,0x13B)=0;
fn_8021C474((u8 *)arg0+0x3C,arg1,0xFF);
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
    extern u8 lbl_803EC0C0[];
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC0C0;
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
    extern u8 lbl_803EC0C0[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC0C0;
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

s32 fn_800A8DE0(s32 arg0) {
    extern s32 lbl_8056FE48;
    s32 temp_r3;

    temp_r3 = lbl_8056FE48;
    lbl_8056FE48 = arg0;
    return temp_r3;
}

f32 fn_800A8DF0(f32 arg0) {
    extern s32 lbl_8056FE48;
    extern const f32 lbl_80571CD0;
    u32 temp;

    temp = lbl_8056FE48 * 0x25 + 0x5F5E;
    lbl_8056FE48 = temp;
    return ((f32) temp * arg0) / lbl_80571CD0;
}

void fn_800A8E30(void *arg0) {
    extern const f32 lbl_80571CE0;
    void fn_800A8E78(void *, u16);
    f32 fn_8039E128(f32);

    fn_800A8E78(arg0, (u16) (s32) fn_8039E128(lbl_80571CE0));
}

void fn_800A8E78(void *arg0, u16 arg1) {
    s32 fn_800A9120();
    u32 fn_802158B4(f32);
    f32 fn_8039E128(f32);
    extern s32 lbl_8056FE4C;
    extern const f32 lbl_80571CD0;
    extern f32 lbl_80571CE4;
    f32 temp_f31;

    temp_f31 = lbl_80571CD0;
    while (lbl_8056FE4C == 0) {
        lbl_8056FE4C = fn_802158B4(temp_f31 * fn_8039E128(lbl_80571CE4)) & 0xFFFF0000;
        lbl_8056FE4C |= fn_802158B4(temp_f31 * fn_8039E128(lbl_80571CE4)) >> 16;
    }
    M2C_FIELD(arg0, s16 *, 6) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = fn_800A9120(arg0, 0);
    M2C_FIELD(arg0, u16 *, 4) = 0xE6CD;
}

void fn_800A8F28(void *arg0, s32 arg1) {
    s32 fn_800A9120();

    M2C_FIELD(arg0, s32 *, 0) = fn_800A9120(arg0, arg1);
    M2C_FIELD(arg0, u16 *, 4) = 0xE6CD;
}

void fn_800A8F64(void *arg0, f32 farg0) {
    s32 fn_800A9120();
    union {
        f32 f;
        s32 i;
    } u;

    u.f = farg0;
    M2C_FIELD(arg0, s32 *, 0) = fn_800A9120(arg0, u.i);
    M2C_FIELD(arg0, u16 *, 4) = 0xEFE8;
}

void fn_800A8FA8(void *arg0) {
    s32 fn_800A9120();
    M2C_FIELD(arg0, s32 *, 0) = fn_800A9120();
    M2C_FIELD(arg0, s16 *, 4) = 0x59EF;
}

s32 fn_800A8FE0(void *arg0) {
    s32 fn_800A91A0();
    union {
        f32 f;
        s32 i;
    } u;

    u.i = fn_800A91A0(arg0, M2C_FIELD(arg0, s32 *, 0));
    switch (M2C_FIELD(arg0, u16 *, 4)) {
    case 0xEFE8:
        return (s32) u.f;
    case 0xE6CD:
        return u.i;
    default:
        return 0;
    }
}

f32 fn_800A904C(void *arg0) {
    s32 fn_800A91A0();
    union {
        f32 f;
        s32 i;
    } u;

    u.i = fn_800A91A0(arg0, M2C_FIELD(arg0, s32 *, 0));
    switch (M2C_FIELD(arg0, u16 *, 4)) {
    case 0xEFE8:
        return u.f;
    case 0xE6CD:
        return (f32) u.i;
    default:
        return 0.0f;
    }
}

s32 *fn_800A90C8(s32 *arg0, s32 *arg1) {
    s32 fn_800A9120();
    s32 fn_800A91A0();

    if (arg0 != arg1) {
        M2C_FIELD(arg0, u16 *, 4) = M2C_FIELD(arg1, u16 *, 4);
        *arg0 = fn_800A9120(arg0, fn_800A91A0(arg1, *arg1));
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_800A9120(const void *arg0, s32 arg1) {
    u32 fn_802158B4(f32);
    extern s32 lbl_8056FE4C;
    extern const f32 lbl_80571CD0;
    u32 temp_r3;
    s32 temp_r31;
    s32 temp_r30;

    temp_r3 = M2C_FIELD(arg0, u16 *, 6);
    temp_r30 = fn_800A8DE0(lbl_8056FE4C + (temp_r3 | (temp_r3 << 16)));
    temp_r31 = fn_802158B4(fn_800A8DF0(lbl_80571CD0)) & 0xFFFF0000;
    temp_r31 |= fn_802158B4(fn_800A8DF0(lbl_80571CD0)) >> 16;
    fn_800A8DE0(temp_r30);
    return arg1 + temp_r31;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_800A91A0(const void *arg0, s32 arg1) {
    u32 fn_802158B4(f32);
    extern s32 lbl_8056FE4C;
    extern const f32 lbl_80571CD0;
    u32 temp_r3;
    s32 temp_r31;
    s32 temp_r30;

    temp_r3 = M2C_FIELD(arg0, u16 *, 6);
    temp_r30 = fn_800A8DE0(lbl_8056FE4C + (temp_r3 | (temp_r3 << 16)));
    temp_r31 = fn_802158B4(fn_800A8DF0(lbl_80571CD0)) & 0xFFFF0000;
    temp_r31 |= fn_802158B4(fn_800A8DF0(lbl_80571CD0)) >> 16;
    fn_800A8DE0(temp_r30);
    return arg1 - temp_r31;
}
#pragma dont_inline reset

void fn_800A9220(s32 *arg0, s32 arg1) {
    s32 fn_800A9120();
    s32 fn_800A91A0();
    extern s32 lbl_8056FE4C;
    s32 temp_r31;
    s32 temp_r3;

    temp_r31 = lbl_8056FE4C;
    lbl_8056FE4C = arg1;
    temp_r3 = fn_800A91A0(arg0, *arg0);
    lbl_8056FE4C = temp_r31;
    *arg0 = fn_800A9120(arg0, temp_r3);
}

M2C_UNK fn_800A9274(void *arg0, s32 * __restrict arg1, s32 arg2, s32 arg3) {
    void fn_800A9750(void *);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    s32 fn_80215470(s32, s32, s32, s32, s32);
    f32 fn_8039E128(f32);
    s32 fn_800A9A78(void *, s32);
    M2C_UNK fn_800A9720();
    s32 tmp = 0;
    s32 total = 0;
    s32 off = 0;
    s32 i;

    fn_800A9750(arg0);
    for (i = 0; i < arg2; i++) {
        total += arg1[i * 2 + 1];
    }
    if (arg3 > 0) {
        tmp = fn_8000D7B8((s32)fn_8039E128((f32)arg3));
    }
    M2C_FIELD(arg0, s32 *, 8) = fn_80215470(fn_8000D7B8(total * 8 + 0x10), (s32)fn_800A9720, 0, 8, total);
    M2C_FIELD(arg0, s32 *, 0) = fn_8000D7B8(arg2 * 16);
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    for (i = 0; i < arg2; i++) {
        M2C_FIELD(arg0, s32 **, 0)[i * 4] = arg1[i * 2];
        M2C_FIELD(arg0, s32 **, 0)[i * 4 + 1] = arg1[i * 2 + 1];
        M2C_FIELD(arg0, s32 **, 0)[i * 4 + 3] = M2C_FIELD(arg0, s32 *, 8) + off * 8;
        off += M2C_FIELD(arg0, s32 **, 0)[i * 4 + 1];
    }
    for (i = 0; i < arg2; i++) {
        M2C_FIELD(arg0, s32 **, 0)[i * 4 + 2] = fn_800A9A78(arg0, M2C_FIELD(arg0, s32 **, 0)[i * 4]);
    }
    if (tmp != 0) {
        fn_8000D82C(tmp);
    }
    return 1;
}

s32 fn_800A9720(s32 arg0) {
    void fn_800A8E30();
    fn_800A8E30();
    return arg0;
}

void fn_800A9750(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0);
    if (temp != 0) {
        fn_8000D82C(temp);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 8);
    if (temp != 0) {
        if ((u32) temp != 0) {
            fn_8000D82C(temp - 0x10);
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#pragma opt_propagation reset
void *fn_800A97BC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(void *, s32);
    void fn_800A8E30(void *);
    void fn_800A8F28(void *, s32);
    extern char lbl_803B8E98[];
    void *entry;
    u8 sp8[8];

    entry = fn_800A99EC(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= M2C_FIELD(entry, s32 *, 4)) {
        fn_8000ED4C(lbl_803B8E98, arg1, arg2);
        fn_800A8E30(sp8);
        fn_800A8F28(sp8, 0);
        return sp8;
    }
    return M2C_FIELD(entry, u8 **, 0xC) + arg2 * 8;
}

void fn_800A9850(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A9994(void *, s32);
    s32 *fn_800A90C8(s32 *, s32 *);
    extern char lbl_803B8E98[];
    void *entry;
    s32 *item;

    entry = fn_800A9994(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= M2C_FIELD(entry, s32 *, 4)) {
        fn_8000ED4C(lbl_803B8E98, arg1, arg2);
        return;
    }
    item = (s32 *) (M2C_FIELD(entry, u8 **, 0xC) + arg2 * 8);
    M2C_FIELD(entry, s32 *, 8) -= *item;
    fn_800A90C8(item, (s32 *) arg3);
    M2C_FIELD(entry, s32 *, 8) += *item;
}

u16 fn_800A9910(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(void *, s32);
    extern char lbl_803B8E98[];
    void *entry;

    entry = fn_800A99EC(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= M2C_FIELD(entry, s32 *, 4)) {
        fn_8000ED4C(lbl_803B8E98, arg1, arg2);
        return 0x7516;
    }
    return M2C_FIELD(M2C_FIELD(entry, u8 **, 0xC) + arg2 * 8, u16 *, 4);
}

void *fn_800A9994(void *arg0, s32 arg1) {
    s32 *base;
    s32 n;
    s32 i;

    base = M2C_FIELD(arg0, s32 **, 0);
    if (base == NULL) {
        return NULL;
    }
    n = M2C_FIELD(arg0, s32 *, 4);
    for (i = 0; i < n; i++) {
        if (base[i * 4] == arg1) {
            return &base[i * 4];
        }
    }
    return NULL;
}

#pragma push
#pragma auto_inline off
void *fn_800A99EC(void *arg0, s32 arg1) {
    s32 *base;
    s32 n;
    s32 i;

    base = M2C_FIELD(arg0, s32 **, 0);
    if (base == NULL) {
        return NULL;
    }
    n = M2C_FIELD(arg0, s32 *, 4);
    for (i = 0; i < n; i++) {
        if (base[i * 4] == arg1) {
            return &base[i * 4];
        }
    }
    return NULL;
}
#pragma pop

s32 fn_800A9A44(void) {
    void *fn_800A99EC();
    void *temp_r3;

    temp_r3 = fn_800A99EC();
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 4);
    }
    return 0;
}

typedef struct SumItem { s32 value; u16 tag; u16 flags; } SumItem;
typedef struct SumEntry { s32 id; s32 count; s32 total; SumItem *items; } SumEntry;
#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
s32 fn_800A9A78(void *arg0, s32 arg1) {
    SumEntry *entry;
    s32 i;
    s32 sum;
    entry = fn_800A9994(arg0, arg1);
    sum = 0;
    for (i = 0; i < entry->count; ++i) {
        sum += entry->items[i].value;
    }
    return sum;
}
#pragma pop

s32 fn_800A9B78(void **arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(void *, s32);
    extern char lbl_803B8E98[];

    if (fn_800A99EC(arg0, arg1) == NULL) {
        fn_8000ED4C(lbl_803B8E98 + 0x26, arg1);
        return -1;
    }
    return (M2C_FIELD(*arg0, s32 *, 4) * 8 + 0x2F) & ~0xF;
}

#pragma use_lmw_stmw on
s32 fn_800A9BEC(void **arg0, s32 arg1, void *arg2, s32 arg3) {
#pragma dont_inline on
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(void *, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    extern char lbl_803B8E98[];
    extern s32 lbl_8056FE4C;
    s32 size;
    void *entry;
    u32 len;

    size = fn_800A9B78(arg0, arg1);
    if (size < 0 || arg3 < size) {
        fn_8000ED4C(lbl_803B8E98 + 0x42);
        return -1;
    }
    entry = fn_800A99EC(arg0, arg1);
    if (entry == NULL) {
        fn_8000ED4C(lbl_803B8E98 + 0x26, arg1);
        return -1;
    }
    fn_8037EEDC((s32)arg2, 0, size);
    len = size - 0x10;
    M2C_FIELD(arg2, s32 *, 0) = 0x47434152;
    M2C_FIELD(arg2, s32 *, 8) = 0x10000000;
    M2C_FIELD(arg2, u32 *, 4) = ((len >> 24) | ((len >> 8) & 0xFF00)) | ((len << 24) | ((len << 8) & 0xFF0000));
    M2C_FIELD(arg2, s16 *, 0xC) = 0;
    M2C_FIELD(arg2, s16 *, 0xE) = 0;
    M2C_FIELD(arg2, s32 *, 0x10) = arg1;
    M2C_FIELD(arg2, s32 *, 0x14) = M2C_FIELD(entry, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0x18) = lbl_8056FE4C;
    M2C_FIELD(arg2, s32 *, 0x1C) = M2C_FIELD(entry, s32 *, 8);
    fn_8037EDD0((s32)arg2 + 0x20, M2C_FIELD(entry, s32 *, 0xC), M2C_FIELD(entry, s32 *, 4) * 8);
    return size;
}

#pragma use_lmw_stmw on
s32 fn_800A9D0C(void *arg0, void *arg1) {
M2C_UNK fn_8000ED4C(char *,...);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern char lbl_803B8E98[];
s32 offset, i;
s32 j, offset2;
void *entry;
if(!arg1 || M2C_FIELD(arg1,u32 *,0)!=0x47434152) {
fn_8000ED4C(lbl_803B8E98+0x6B); return 0;
}
entry=fn_800A9994(arg0,M2C_FIELD(arg1,s32 *,0x10));
if(!entry || M2C_FIELD(entry,s32 *,4)!=M2C_FIELD(arg1,s32 *,0x14)) {
fn_8000ED4C(lbl_803B8E98+0x26,M2C_FIELD(arg1,s32 *,0x10)); return 0;
}
fn_8037EDD0(M2C_FIELD(entry,s32 *,0xC),(s32)arg1+0x20,M2C_FIELD(entry,s32 *,4)*8);
if(M2C_FIELD(arg1,s32 *,0x1C)!=0 && (u32)M2C_FIELD(arg1,s32 *,0x1C)!=(u32)fn_800A9A78(arg0,M2C_FIELD(entry,s32 *,0))) {
fn_8000ED4C(lbl_803B8E98+0x8B);
for(i=0,offset=0;i<M2C_FIELD(entry,s32 *,4);offset+=8,i++)
fn_800A8F28((void *)(M2C_FIELD(entry,s32 *,0xC)+offset),0);
M2C_FIELD(entry,s32 *,8)=fn_800A9A78(arg0,M2C_FIELD(entry,s32 *,0)); return 0;
}
for(j=0,offset2=0;j<M2C_FIELD(arg1,s32 *,0x14);offset2+=8,j++)
fn_800A9220((s32 *)(M2C_FIELD(entry,s32 *,0xC)+offset2),M2C_FIELD(arg1,s32 *,0x18));
M2C_FIELD(entry,s32 *,8)=fn_800A9A78(arg0,M2C_FIELD(entry,s32 *,0)); return 1;
}

s32 fn_800A9E84(void *arg0, u32 *arg1) {
void *fn_800A99EC(void*,s32);
M2C_UNK fn_8000ED4C(char*,...);
extern char lbl_803B8E98[];
void *p;
s32 i;
u32 *entries;
u32 sum;
if(!arg1 || arg1[0]!=0x47434152) { fn_8000ED4C(lbl_803B8E98+0x6b); return 0; }
p=fn_800A99EC(arg0,arg1[4]);
if(!p || M2C_FIELD(p,s32*,4)!=(s32)arg1[5]) { fn_8000ED4C(lbl_803B8E98+0x26,arg1[4]); return 0; }
entries=arg1+8;
sum=0;
for(i=0;i<(s32)arg1[5];i++) sum+=entries[i*2];
if(arg1[7] && arg1[7]!=sum) { fn_8000ED4C(lbl_803B8E98+0x8b); return 0; }
return 1;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void *fn_800AA028(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C();
    extern u8 lbl_803EC0D0[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC0D0;
    M2C_FIELD(arg0, s32 *, 0) = 0x444F4347;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    fn_8039E28C((u8 *) arg0 + 0x20);
    return arg0;
}

void *fn_800AA090(void *arg0, s32 arg1) {
    void fn_800AA45C(void *);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803EC0D0[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC0D0;
        fn_800AA45C(arg0);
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

#pragma dont_inline off
s32 fn_800AA110(void *arg0, void *arg1) {
 void fn_800AA45C(void*);
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_8000D82C(s32);
 s32 offset;
 u8 *source;
 u32 i,v;
 u8 *record;
 s32 j;
 fn_800AA45C(arg0);
 if(M2C_FIELD(arg1,u32*,0)==0x47434F44){
 v=M2C_FIELD(arg1,u32*,4);
 v=__rlwimi((v>>8)&0xFF00,v,8,24,31)|__rlwimi((v<<8)&0xFF0000,v,24,0,7);
 M2C_FIELD(arg0,u32*,0x14)=v>>6;
 if(!M2C_FIELD(arg0,u32*,0x14))return 1;
 M2C_FIELD(arg0,s32*,0x18)=fn_8000D7B8(M2C_FIELD(arg0,u32*,0x14)<<7);
 if(!M2C_FIELD(arg0,s32*,0x18))goto error;
 v=M2C_FIELD(arg1,u32*,8);
 v=__rlwimi((v>>8)&0xFF00,v,8,24,31)|__rlwimi((v<<8)&0xFF0000,v,24,0,7);
 source=(u8*)arg1+v;
 for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x14);offset+=128,i++,source+=64){
 record=M2C_FIELD(arg0,u8**,0x18)+offset;
 for(j=0;j<4;j++)((f32*)record)[j]=((f32*)source)[j];
 for(j=0;j<4;j++)((u32*)(record+16))[j]=((u32*)(source+16))[j];
 for(j=0;j<4;j++)((f32*)(record+32))[j]=((f32*)(source+32))[j];
 M2C_FIELD(record,u32*,0x60)=M2C_FIELD(source,u32*,0x30);
 M2C_FIELD(record,u32*,0x64)=M2C_FIELD(source,u32*,0x34);
 M2C_FIELD(record,u32*,0x68)=0;M2C_FIELD(record,u32*,0x6C)=0;M2C_FIELD(record,u32*,0x70)=0;M2C_FIELD(record,u32*,0x74)=0;
 M2C_FIELD(record,f32*,0x78)=lbl_80571CF8;
 SwapFloatAD508((f32*)(record+0));
 SwapFloatAD508((f32*)(record+4));
 SwapFloatAD508((f32*)(record+8));
 SwapFloatAD508((f32*)(record+12));
 SwapWordPtrAD508((u32*)(record+16));
 SwapWordPtrAD508((u32*)(record+20));
 SwapWordPtrAD508((u32*)(record+24));
 SwapWordPtrAD508((u32*)(record+28));
 SwapFloatAD508((f32*)(record+32));
 SwapFloatAD508((f32*)(record+36));
 SwapFloatAD508((f32*)(record+40));
 SwapFloatAD508((f32*)(record+44));
 SwapWordPtrAD508((u32*)(record+96));
 SwapWordPtrAD508((u32*)(record+100));
 if(lbl_80571CF8!=M2C_FIELD(record,f32*,0)||lbl_80571CF8!=M2C_FIELD(record,f32*,4)||lbl_80571CF8!=M2C_FIELD(record,f32*,8))M2C_FIELD(record,u32*,0x6C)|=1;
 if(M2C_FIELD(record,u32*,0x10)||M2C_FIELD(record,u32*,0x14)||M2C_FIELD(record,u32*,0x18))M2C_FIELD(record,u32*,0x6C)|=2;
 if(lbl_80571CFC!=M2C_FIELD(record,f32*,0x20)||lbl_80571CFC!=M2C_FIELD(record,f32*,0x24)||lbl_80571CFC!=M2C_FIELD(record,f32*,0x28))M2C_FIELD(record,u32*,0x6C)|=4;
 }
 M2C_FIELD(arg0,u32*,4)|=0x20000000;
 return 1;
 }
 error:
 if(M2C_FIELD(arg0,s32*,0x18)){fn_8000D82C(M2C_FIELD(arg0,s32*,0x18));M2C_FIELD(arg0,s32*,0x18)=0;}
 M2C_FIELD(arg0,u32*,0x14)=0;
 M2C_FIELD(arg0,u32*,4)|=0x40000000;
 return 0;
}
#pragma dont_inline reset
void fn_800AA45C(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0 != 0) {
        fn_8000D82C(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, u32 *, 4) &= 0x9FFFFFFF;
}

s32 fn_800AA4B4(void *arg0, s32 arg1, s32 arg2) {
s32 fn_8036AFC8(void*);
void fn_8036B194(void*,void*,s32,s32);
M2C_UNK fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039EA48(void*,void*,s32,s32,s32);
M2C_UNK fn_8039E3D0(void*,void*,void*);
f32 f31, f30;
s32 index, a, b;
u8 *p, *q;
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return 0;
if((u32)arg1>=M2C_FIELD(arg0,u32*,0x14)) return 0;
q=M2C_FIELD(arg0,u8**,0x1c);
a=M2C_FIELD(q,s32*,0x40);
b=M2C_FIELD(q,s32*,0x48);
p=M2C_FIELD(arg0,u8**,0x18)+(arg1<<7);
f31=M2C_FIELD(q,f32*,0x4c);
f30=M2C_FIELD(q,f32*,0x68);
if(!a || !b || (index=M2C_FIELD(p,s32*,0x60))<0 || index>=fn_8036AFC8(q)) return 0;
if(!(M2C_FIELD(p,u32*,0x6c)&8) && (u32)arg2==M2C_FIELD(p,u32*,0x68) && (u32)a==M2C_FIELD(p,u32*,0x70) && (u32)b==M2C_FIELD(p,u32*,0x74) && f31==M2C_FIELD(p,f32*,0x78) && f30==M2C_FIELD(p,f32*,0x7c)) return (s32)(p+0x30);
fn_8036B194(M2C_FIELD(arg0,void**,0x1c),p+0x30,(s32)((u8*)arg0+0x20),index);
if((M2C_FIELD(p,u32*,0x6c)&1) && !(arg2&1)) fn_8039E338(p+0x30,p+0x30,p);
if((M2C_FIELD(p,u32*,0x6c)&2) && !(arg2&2)) fn_8039EA48(p+0x30,p+0x30,M2C_FIELD(p,s32*,0x10),M2C_FIELD(p,s32*,0x14),M2C_FIELD(p,s32*,0x18));
if((M2C_FIELD(p,u32*,0x6c)&4) && !(arg2&4)) fn_8039E3D0(p+0x30,p+0x30,p+0x20);
M2C_FIELD(p,u32*,0x6c)&=~8;
M2C_FIELD(p,u32*,0x70)=a;
M2C_FIELD(p,u32*,0x74)=b;
M2C_FIELD(p,f32*,0x78)=f31;
M2C_FIELD(p,f32*,0x7c)=f30;
M2C_FIELD(p,u32*,0x68)=arg2;
return (s32)(p+0x30);
}

void fn_800AA680(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_800AA4B4(void *, s32, s32);
    M2C_UNK fn_8039E270(s32, s32);
    s32 temp_r3;

    temp_r3 = fn_800AA4B4(arg0, arg2, arg3);
    if (temp_r3 != 0) {
        fn_8039E270(arg1, temp_r3);
    }
}

void fn_800AA6C8(void *arg0) {
    M2C_UNK fn_8039E270();
    s32 offset;
    u32 i;

    fn_8039E270((u8 *) arg0 + 0x20);
    for (i = 0, offset = 0; i < M2C_FIELD(arg0, u32 *, 0x14); i++) {
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x18) + offset, s32 *, 0x6C) |= 8;
        offset += 0x80;
    }
}

s32 fn_800AA72C(s32 arg0) {
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 1;
    var_r5 = 0;
    if ((u8) (arg0 + 0x7F) <= 0x1EU) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        var_r3 = 0;
        if ((u8) (arg0 + 0x20) <= 0x1CU) {
            var_r3 = 1;
        }
        if (var_r3 == 0) {
            var_r4 = 0;
        }
    }
    return var_r4;
}

M2C_UNK fn_800AA77C(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_80381E04(void *);
    void fn_800AAAB8(void *);
    void fn_800AB0C4(void *, s32);
    void fn_8000EBFC(void (*)());
    void fn_800AB53C();
    extern u8 lbl_803EC0E0[];
    extern s32 lbl_8056FE50;
    void *temp_r3;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC0E0;
    if (lbl_8056FE50 == 0) {
        lbl_8056FE50 = (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    temp_r3 = fn_8000D760(0x38);
    if (temp_r3 != NULL) {
        temp_r3 = fn_80381E04(temp_r3);
    }
    M2C_FIELD(arg0, void **, 0x5C) = temp_r3;
    fn_800AAAB8(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    fn_800AB0C4(arg0, 0);
    if ((u32) lbl_8056FE50 == (u32) arg0) {
        fn_8000EBFC(fn_800AB53C);
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void fn_800AB44C(s32);
extern "C" void fn_800AB470(s32);
extern "C" void fn_800AA900(void *);
extern "C" void fn_8000EBFC(void (*)());
extern "C" void *fn_800AA83C(void *arg0,s32 arg1) {
extern u8 lbl_803EC0E0[];
extern s32 lbl_8056FE50;
DelObj10 *p;
if(arg0) {
M2C_FIELD(arg0,void **,0x10)=lbl_803EC0E0;
fn_800AB44C((s32)arg0);
if((void *)lbl_8056FE50==arg0) {lbl_8056FE50=0;fn_8000EBFC(0);}
fn_800AA900(arg0);
fn_800AB470((s32)arg0);
p=M2C_FIELD(arg0,DelObj10 **,0x5C);
if(p) {delete p;M2C_FIELD(arg0,void **,0x5C)=NULL;}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw off
extern "C" void fn_800AA900(void *arg0) {
extern s32 lbl_8056F49C;
s32 offset,i;
if(M2C_FIELD(arg0,DelObj10 **,52)) { delete M2C_FIELD(arg0,DelObj10 **,52); M2C_FIELD(arg0,void **,52)=0; }
if(M2C_FIELD(arg0,DelObj10 **,56)) { delete M2C_FIELD(arg0,DelObj10 **,56); M2C_FIELD(arg0,void **,56)=0; }
if(M2C_FIELD(arg0,DelObj10 **,60)) { delete M2C_FIELD(arg0,DelObj10 **,60); M2C_FIELD(arg0,void **,60)=0; }
if(M2C_FIELD(arg0,DelObj10 **,76)) { delete M2C_FIELD(arg0,DelObj10 **,76); M2C_FIELD(arg0,void **,76)=0; }
if(M2C_FIELD(arg0,DelObj10 **,80)) { delete M2C_FIELD(arg0,DelObj10 **,80); M2C_FIELD(arg0,void **,80)=0; }
if(M2C_FIELD(arg0,void **,0x40)) {
for(i=0,offset=0;i<lbl_8056F49C;offset+=0x1C,i++) fn_8000D82C(M2C_FIELD(M2C_FIELD(arg0,void **,0x40),s32 *,offset));
fn_8000D82C(M2C_FIELD(arg0,s32 *,0x40));
M2C_FIELD(arg0,s32 *,0x40)=0;
}
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void *fn_800AAA60(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800AAAB8(void *arg0) {
 void fn_800AA900(void*);
 void fn_800B3E2C(void*,s32);
 void *fn_8000D760(s32);
 M2C_UNK fn_800B694C(void*);
 M2C_UNK fn_8000FD20(void);
 M2C_UNK fn_800BBE38(void*);
 void fn_800B6BC4(void*,void*);
 M2C_UNK fn_800B9868(void*,s32,s32);
 void fn_800BBADC(void*,f32);
 void fn_800BC1CC(void*,void*);
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_8037EEDC(s32,u8,s32);
 extern const f32 lbl_80571D00,lbl_80571D04,lbl_80571D08,lbl_80571D0C,lbl_80571D10,lbl_80571D14,lbl_80571D18,lbl_80571D1C;
 extern s32 lbl_8056F49C;
 extern s32 *lbl_8056F498;
 extern u8 lbl_803EC118[];
 u8 sp8[0x10];
 void *p;
 void *q;
 f32 f31,f30;
 s32 off,off2,i;
 fn_800AA900(arg0);
 fn_800B3E2C(sp8,0);
 f31=M2C_FIELD(sp8,f32*,8)-lbl_80571D00;
 f30=M2C_FIELD(sp8,f32*,0xC)-lbl_80571D00;
 M2C_FIELD(arg0,s32*,0x44)=(s32)(lbl_80571D04*(f31/lbl_80571D08));
 M2C_FIELD(arg0,s32*,0x48)=(s32)(f30/lbl_80571D08);
 p=fn_8000D760(0x110);
 if(p) p=(void*)fn_800B694C(p);
 M2C_FIELD(arg0,void**,0x50)=p;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0xe4)=fn_8000FD20();
 M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0xe8)=0xffff;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0xf0)|=0x2000;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0xf0)|=0x1000;
 p=fn_8000D760(0x114);
 if(p) p=(void*)fn_800BBE38(p);
 M2C_FIELD(arg0,void**,0x3c)=p;
 fn_800B6BC4(p,M2C_FIELD(arg0,void**,0x50));
 q=M2C_FIELD(arg0,void**,0x3c);
 M2C_FIELD(q,f32*,0xb4)=lbl_80571D0C;
 M2C_FIELD(q,f32*,0xa4)=lbl_80571D0C;
 M2C_FIELD(q,s32*,0xf0)|=0x80000000;
 p=fn_8000D760(0x110);
 if(p) {
  fn_800B694C(p);
  M2C_FIELD(p,void**,0x10)=lbl_803EC118;
 }
 M2C_FIELD(arg0,void**,0x4c)=p;
 fn_800B6BC4(p,M2C_FIELD(arg0,void**,0x50));
 q=M2C_FIELD(arg0,void**,0x4c);
 M2C_FIELD(q,f32*,0xb4)=lbl_80571D10;
 M2C_FIELD(q,f32*,0xa4)=lbl_80571D10;
 M2C_FIELD(q,s32*,0xf0)|=0x80000000;
 p=fn_8000D760(0xa0);
 if(p) p=(void*)fn_800B9868(p,M2C_FIELD(arg0,s32*,0x44),1);
 M2C_FIELD(arg0,void**,0x38)=p;
 M2C_FIELD(p,f32*,0x34)=lbl_80571D08;
 q=M2C_FIELD(arg0,void**,0x38);
 M2C_FIELD(q,f32*,0x24)=lbl_80571D14;
 M2C_FIELD(q,f32*,0x28)=lbl_80571D14;
 M2C_FIELD(q,f32*,0x2c)=f31;
 M2C_FIELD(q,f32*,0x30)=f30;
 p=fn_8000D760(0xa0);
 if(p) p=(void*)fn_800B9868(p,M2C_FIELD(arg0,s32*,0x44),M2C_FIELD(arg0,s32*,0x48));
 M2C_FIELD(arg0,void**,0x34)=p;
 M2C_FIELD(p,f32*,0x34)=lbl_80571D08;
 fn_800BBADC(M2C_FIELD(arg0,void**,0x34),lbl_80571D08);
 q=M2C_FIELD(arg0,void**,0x34);
 M2C_FIELD(q,f32*,0x24)=lbl_80571D14;
 M2C_FIELD(q,f32*,0x28)=lbl_80571D18;
 M2C_FIELD(q,f32*,0x2c)=f31;
 M2C_FIELD(q,f32*,0x30)=f30;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,4)|=0x400;
 fn_800BC1CC(M2C_FIELD(arg0,void**,0x3c),M2C_FIELD(arg0,void**,0x38));
 fn_800BC1CC(M2C_FIELD(arg0,void**,0x3c),M2C_FIELD(arg0,void**,0x34));
 M2C_FIELD(arg0,void**,0x40)=(void*)fn_8000D7B8(lbl_8056F49C*0x1c);
 for(i=0;i<lbl_8056F49C;i++) {
  off=i*0x1c;
  off2=i*0xc;
  M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,4)=M2C_FIELD(arg0,s32*,0x44);
  M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,8)=M2C_FIELD((u8*)lbl_8056F498+off2,s32*,8);
  M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,0xc)=0;
  M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,0x10)=0;
  M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,0x14)=0;
  M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,0x18)=0;
  M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,0)=fn_8000D7B8((M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,4)+1)*M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,8));
  fn_8037EEDC(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,0),0,(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,4)+1)*M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x40)+off,s32*,8));
 }
 M2C_FIELD(arg0,f32*,0x54)=lbl_80571D1C;
}

void fn_800AADE0(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056F49C;
    extern s32 *lbl_8056F498;
    extern const f32 lbl_80571D20;
    void fn_800AAE68(s32, void *, s32);
    void fn_800AB0C4(void *, s32);

    if (arg1 < 0 || arg1 >= lbl_8056F49C) {
        return;
    }
    fn_800AAE68(arg0, M2C_FIELD(arg0, u8 **, 0x40) + arg1 * 0x1C, arg2);
    if (M2C_FIELD((u8 *) lbl_8056F498 + arg1 * 0xC, s32 *, 4) != 0) {
        fn_800AB0C4((void *) arg0, arg1);
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80571D20;
    }
}

void fn_800AAE68(s32 arg0, void *arg1, s32 arg2) {
    void fn_800AAFC8(s32, void *);
    void fn_800AB050(void *, void *);
    void fn_800AB0A8(s32, void *, s32, s32, s32);
    s8 *p;

    if (arg2 != 0) {
        p = (s8 *) arg2;
        while (*p != 0) {
            if (fn_800AA72C((u8) *p) == 0) {
                if (*p == 0x0A) {
                    fn_800AAFC8(arg0, arg1);
                    p++;
                } else {
                    if (M2C_FIELD(arg1, s32 *, 0xC) >= M2C_FIELD(arg1, s32 *, 4)) {
                        fn_800AAFC8(arg0, arg1);
                    }
                    fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), (s8) (u8) p[0]);
                    p++;
                    M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xC) + 1;
                }
            } else {
                if (M2C_FIELD(arg1, s32 *, 0xC) + 1 >= M2C_FIELD(arg1, s32 *, 4)) {
                    fn_800AAFC8(arg0, arg1);
                }
                fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), (s8) (u8) p[0]);
                fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC) + 1, M2C_FIELD(arg1, s32 *, 0x10), (s8) (u8) p[1]);
                p += 2;
                M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xC) + 2;
            }
        }
        fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), 0);
        fn_800AB050((void *) arg0, arg1);
    }
}

void fn_800AAFC8(s32 arg0, void *arg1) {
    void fn_800AB0A8(s32, void *, s32, s32, s32);

    fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), 0);
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    if (++M2C_FIELD(arg1, s32 *, 0x10) >= M2C_FIELD(arg1, s32 *, 8)) {
        M2C_FIELD(arg1, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) == M2C_FIELD(arg1, s32 *, 0x10)) {
        if (++M2C_FIELD(arg1, s32 *, 0x14) >= M2C_FIELD(arg1, s32 *, 8)) {
            M2C_FIELD(arg1, s32 *, 0x14) = 0;
        }
    }
}

void fn_800AB050(void *arg0, void *arg1) {
    s32 temp_r5;
    s32 i;

    M2C_FIELD(arg1, s32 *, 0x18) = M2C_FIELD(arg1, s32 *, 0x10);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x48) - 4; i++) {
        temp_r5 = M2C_FIELD(arg1, s32 *, 0x18);
        if (temp_r5 == M2C_FIELD(arg1, s32 *, 0x14)) {
            return;
        }
        if (temp_r5 > 0) {
            M2C_FIELD(arg1, s32 *, 0x18) = temp_r5 - 1;
        } else {
            M2C_FIELD(arg1, s32 *, 0x18) = M2C_FIELD(arg1, s32 *, 8) - 1;
        }
    }
}

void fn_800AB0A8(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 w = M2C_FIELD(arg1, s32 *, 4);

    (M2C_FIELD(arg1, u8 **, 0) + arg2)[arg3 * (w + 1)] = arg4;
}

void fn_800AB0C4(void *arg0, s32 arg1) {
    extern s32 lbl_8056F49C;
    extern s32 *lbl_8056F498;
    void fn_800B9C4C();
    M2C_UNK fn_800BB240();

    if (arg1 < 0 || arg1 >= lbl_8056F49C) {
        return;
    }
    fn_800B9C4C(M2C_FIELD(arg0, void **, 0x38));
    fn_800BB240(M2C_FIELD(arg0, void **, 0x38), lbl_8056F498[arg1 * 3]);
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
}

void fn_800AB130(void *arg0) {
    void fn_800AB44C(s32);
    void fn_800AB470(s32);
    void fn_800AB390(void *);
    void fn_800BA7A4(void *);
    void fn_800BA7B4(void *);
    extern void *lbl_8043B948[4];
    extern s32 lbl_8056F49C;
    extern const f32 lbl_80571D1C;
    extern const f32 lbl_80571D24;
    void *pad;
    s32 old;
    u8 *e;

    fn_800AB44C((s32)arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x2000) {
        pad = lbl_8043B948[1];
        if ((M2C_FIELD(pad, u64 *, 0x48) & 0x20800) || M2C_FIELD(arg0, f32 *, 0x54) > lbl_80571D1C) {
            *(volatile s32 *)((u8 *)arg0 + 4) |= 0x8000;
        } else {
            *(volatile s32 *)((u8 *)arg0 + 4) &= ~0x8000;
        }
        if ((M2C_FIELD(arg0, s32 *, 4) & 0x8000) && !(M2C_FIELD(pad, u64 *, 0x48) & 0x10400)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xF0) |= 0x8000;
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xF0) &= ~0x8000;
        }
        if (M2C_FIELD(arg0, f32 *, 0x54) > lbl_80571D1C) {
            M2C_FIELD(arg0, f32 *, 0x54) -= lbl_80571D24;
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
            if (M2C_FIELD(pad, u64 *, 0x50) & 0x80000000) {
                if (++M2C_FIELD(arg0, s32 *, 0x58) >= lbl_8056F49C) {
                    M2C_FIELD(arg0, s32 *, 0x58) = 0;
                }
                fn_800AB0C4(arg0, M2C_FIELD(arg0, s32 *, 0x58));
            } else if (M2C_FIELD(pad, u64 *, 0x50) & 0x40000000) {
                if (--M2C_FIELD(arg0, s32 *, 0x58) < 0) {
                    M2C_FIELD(arg0, s32 *, 0x58) = lbl_8056F49C - 1;
                }
                fn_800AB0C4(arg0, M2C_FIELD(arg0, s32 *, 0x58));
            }
            e = M2C_FIELD(arg0, u8 **, 0x40) + M2C_FIELD(arg0, s32 *, 0x58) * 0x1C;
            if (M2C_FIELD(pad, u64 *, 0x48) & 0x10000000) {
                if (M2C_FIELD(e, s32 *, 0x18) != M2C_FIELD(e, s32 *, 0x14)) {
                    if (--M2C_FIELD(e, s32 *, 0x18) < 0) {
                        M2C_FIELD(e, s32 *, 0x18) = M2C_FIELD(e, s32 *, 8) - 1;
                    }
                }
            }
            if (M2C_FIELD(pad, u64 *, 0x48) & 0x20000000) {
                old = M2C_FIELD(e, s32 *, 0x18);
                if (old != M2C_FIELD(e, s32 *, 0x10)) {
                    if (++M2C_FIELD(e, s32 *, 0x18) >= M2C_FIELD(e, s32 *, 8)) {
                        M2C_FIELD(e, s32 *, 0x18) = 0;
                    }
                    if (M2C_FIELD(e, s32 *, 0x18) == M2C_FIELD(e, s32 *, 0x10)) {
                        M2C_FIELD(e, s32 *, 0x18) = old;
                    }
                }
            }
            fn_800AB390(arg0);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 4) & 0x2000) && (M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        if (M2C_FIELD(arg0, void **, 0x34) != NULL) fn_800BA7B4(M2C_FIELD(arg0, void **, 0x34));
        if (M2C_FIELD(arg0, void **, 0x38) != NULL) fn_800BA7B4(M2C_FIELD(arg0, void **, 0x38));
    } else {
        if (M2C_FIELD(arg0, void **, 0x34) != NULL) fn_800BA7A4(M2C_FIELD(arg0, void **, 0x34));
        if (M2C_FIELD(arg0, void **, 0x38) != NULL) fn_800BA7A4(M2C_FIELD(arg0, void **, 0x38));
    }
    fn_800AB470((s32)arg0);
}
#pragma opt_common_subs reset
void fn_800AB390(void *arg0) {
    void fn_800B9C4C();
    M2C_UNK fn_800BB240();
    void fn_800BBD30(s32);
    u8 *e;
    s32 j;
    s32 i;

    fn_800B9C4C(M2C_FIELD(arg0, s32 *, 0x34));
    e = M2C_FIELD(arg0, u8 **, 0x40) + M2C_FIELD(arg0, s32 *, 0x58) * 0x1C;
    j = M2C_FIELD(e, s32 *, 0x18);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x48) - 1; i++) {
        fn_800BB240(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(e, s32 *, 0) + (M2C_FIELD(e, s32 *, 4) + 1) * j);
        if (j == M2C_FIELD(e, s32 *, 0x10)) {
            break;
        }
        fn_800BBD30(M2C_FIELD(arg0, s32 *, 0x34));
        j++;
        if (j >= M2C_FIELD(e, s32 *, 8)) {
            j = 0;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_800AB44C(s32 arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x5C);
    if (child != NULL) {
        child->v01(-1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AB470(s32 arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x5C);
    if (child != NULL) {
        child->v02();
    }
}
#pragma cplusplus reset

void fn_800AB490(void *arg0) {
    void fn_800AB44C(s32);
    void fn_800AB470(s32);
    M2C_UNK fn_800B6C20(s32);
    extern const f32 lbl_80571D1C;
    extern const f32 lbl_80571D24;
    s32 flags;
    f32 t;

    fn_800AB44C((s32) arg0);
    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x2000) {
        if (flags & 0x8000) {
            fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x50));
        }
        t = M2C_FIELD(arg0, f32 *, 0x54);
        if (t > lbl_80571D1C) {
            M2C_FIELD(arg0, f32 *, 0x54) = t - lbl_80571D24;
        }
    }
    fn_800AB470((s32) arg0);
}

void fn_800AB4FC(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800AA77C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x60);
    if (temp_r3 != 0) {
        fn_800AA77C(temp_r3, arg0);
    }
}

void fn_800AB53C(s32 arg0, s32 arg1) {
    void fn_800AADE0(s32, s32, s32);
    void fn_800AB44C(s32);
    void fn_800AB470(s32);
    extern s32 lbl_8056FE50;
    if ((s32) lbl_8056FE50 != 0) {
        fn_800AB44C(lbl_8056FE50);
        fn_800AADE0(lbl_8056FE50, arg0, arg1);
        fn_800AB470(lbl_8056FE50);
    }
}

extern const QuadVtx lbl_803B9010[4];
void fn_80362410(void *, s32, s32);
void fn_800B3E2C(void *arg0, s32 arg1);
void fn_800AB59C(void) {
    f32 r[4];
    QuadVtx v[4];
    fn_800B3E2C(r, 0);
    v[0] = lbl_803B9010[0];
    v[1] = lbl_803B9010[1];
    v[2] = lbl_803B9010[2];
    v[3] = lbl_803B9010[3];
    v[0].x = r[0];
    v[0].y = r[1];
    v[1].x = r[0];
    v[1].y = r[3];
    v[2].x = r[2];
    v[2].y = r[1];
    v[3].x = r[2];
    v[3].y = r[3];
    fn_80362410(v, 4, 1);
}

#pragma global_optimizer off
void *fn_800AB698(void *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    M2C_UNK fn_8000D868(void *, s32);
    M2C_UNK fn_80379A38(s32 *, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    extern u8 lbl_803EC1C8[];
    s32 buf[4];
    fn_8000D868(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC1C8;
    fn_80379A38(buf, (s32)arg2);
    M2C_FIELD(arg0, u8 **, 0x20) = arg2;
    M2C_FIELD(arg0, u8 **, 0x24) = arg2 + arg3;
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = buf[0];
    M2C_FIELD(arg0, u8 *, 0x2034) = 1;
    M2C_FIELD(arg0, u8 *, 0x2035) = 0;
    fn_8037EEDC((s32) arg0 + 0x34, 0, 0x2000);
    return arg0;
}
#pragma global_optimizer reset
void fn_800AB744(void *arg0) {
    s32 fn_800AB7B4(void *);
    M2C_UNK fn_80379A38(s32 *, s32);
    s32 buf[4];

    fn_80379A38(buf, M2C_FIELD(arg0, s32 *, 0x20));
    if (buf[1] == 0x100U) {
        M2C_FIELD(arg0, s32 *, 0x20) += 0x10;
        M2C_FIELD(arg0, s32 *, 0x28) -= 0x10;
        M2C_FIELD(arg0, s32 *, 0x18) = fn_800AB7B4(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
}

#pragma push
#pragma dont_inline off
s32 fn_800AB7B4(void *arg0) {
s32 pos, length, offset;
s32 hi;
u8 *dst;
u8 a,b,c,bit;
dst=M2C_FIELD(arg0,u8**,0x2c);pos=0;
for(;;){
bit=ReadBitAB7B4(arg0);
while(bit){
c=~*M2C_FIELD(arg0,u8**,0x20)++;
M2C_FIELD((u8*)arg0+(pos++&0x1fff),u8*,0x34)=c;
*dst++=c;
bit=ReadBitAB7B4(arg0);
}
if(ReadBitAB7B4(arg0)){
length=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);
hi=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);
if((hi|length)==0)break;
offset=(hi<<5)+((u32)length>>3)-0x2000;
length &= 7;
if(length)length+=2;
else { length=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);length++; }
}else{
a=ReadBitAB7B4(arg0);
b=ReadBitAB7B4(arg0);
offset=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);
length=(a<<1)+(2+b);
offset-=0x100;
}
offset+=pos;
while(length--){
*dst++=M2C_FIELD((u8*)arg0+(pos&0x1fff),u8*,0x34)=M2C_FIELD((u8*)arg0+(offset&0x1fff),u8*,0x34);
pos++;offset++;
}
}
return 1;
}
#pragma pop

void *fn_800ABAC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800177E8(void *, s32);
    extern M2C_UNK lbl_803EC190[14];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC190;
    M2C_FIELD(arg0, s32 *, 0) = 0x43454453;
    if (arg2 == 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg4;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0x258;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg3;
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return arg0;
}

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma cplusplus on
extern "C" void fn_800ABB80(void *arg0) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8037D194(void *, s32);
    s32 fn_8001167C(s32, s32);
    void *fn_8000D760(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_80379A38(s32 *, s32);
    u32 fn_8037EF34(u32);
    s32 fn_800AC12C(void *);
    u32 fn_800AC140(void *);
    extern char lbl_803B9050[];
    s32 hdr[4];
    u32 rawSize, rawOffset;
    u32 magic;
    u8 *p;
    u32 nextSize, nextOffset;
    u16 v;
    s32 swapped;
    u32 finalSize, finalOffset;
    u32 used;
    void *obj;
    u8 *dest;
    u32 destOffset, sourceOffset, sourceSize;
    u8 *source;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x80000000)) {
        return;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x38)) {
    default:
    error:
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x40000000;
        return;
    case 0:
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        p = M2C_FIELD(arg0, u8 **, 0x34);
        for (;;) {
            M2C_FIELD(arg0, s32 *, 0x40) += fn_800AC140(p);
            magic = M2C_FIELD(p, u32 *, 0);
            rawOffset = M2C_FIELD(p, u32 *, 8);
        rawSize = M2C_FIELD(p, u32 *, 4);
        p = (u8 *) (Swap32_B071C(rawOffset) + (u32)p + Swap32_B071C(rawSize));
            if (magic == fn_8037EF34(0x454F4643)) {
                break;
            }
            if (M2C_FIELD(arg0, s32 *, 0x4C) >= 0 && (u32) (p - M2C_FIELD(arg0, u8 **, 0x34)) >= M2C_FIELD(arg0, u32 *, 0x4C)) {
                break;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
            M2C_FIELD(arg0, s32 *, 0x3C) = fn_8001167C(M2C_FIELD(arg0, s32 *, 0x40), fn_8037D194(arg0, 0));
            if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
                return;
            }
            M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
        }
        M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, s32 *, 0x54) = M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 2:
    state2:
        M2C_FIELD(arg0, s32 *, 0x38) = 2;
        if (fn_800AC12C(M2C_FIELD(arg0, void **, 0x50))) {
            goto state10;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u32 **, 0x50), u32 *, 0) != 0) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x4000;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 3:
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x50), fn_800AC140(M2C_FIELD(arg0, void **, 0x50)));
        M2C_FIELD(arg0, s32 *, 0x54) += fn_800AC140(M2C_FIELD(arg0, void **, 0x50));
        p = M2C_FIELD(arg0, u8 **, 0x50);
        nextOffset = M2C_FIELD(p, u32 *, 8);
        nextSize = M2C_FIELD(p, u32 *, 4);
        p = (u8 *) (Swap32_B071C(nextOffset) + (u32)p + Swap32_B071C(nextSize));
        M2C_FIELD(arg0, s32 *, 0x38)++;
        M2C_FIELD(arg0, u8 **, 0x50) = p;
        return;
    case 10:
    state10:
        M2C_FIELD(arg0, s32 *, 0x38) = 10;
        p = M2C_FIELD(arg0, u8 **, 0x50);
        nextOffset = M2C_FIELD(p, u32 *, 8);
        fn_80379A38(hdr, (s32) (p + Swap32_B071C(nextOffset)));
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x50), Swap32_B071C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u32 *, 8)));
        p = M2C_FIELD(arg0, u8 **, 0x54);
        v = GetFlagU16_ABB80(p);
        swapped = (u16) ((v >> 8) | (v << 8));
        swapped &= ~0x400;
        M2C_FIELD(p, u16 *, 0xC) = (swapped >> 8) | (swapped << 8);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x54), u32 *, 4) = Swap32_B071C(hdr[0]);
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 11:
        obj = M2C_FIELD(arg0, void **, 0x48);
        if (obj != NULL) {
            delete (DelObj10 *)obj;
        }
        obj = fn_8000D760(0x2038);
        if (obj != NULL) {
            source = M2C_FIELD(arg0, u8 **, 0x50);
            dest = M2C_FIELD(arg0, u8 **, 0x54);
            sourceOffset = M2C_FIELD(source, u32 *, 8);
            destOffset = M2C_FIELD(dest, u32 *, 8);
            sourceSize = M2C_FIELD(source, u32 *, 4);
            obj = fn_800AB698(obj, (s32)(dest + Swap32_B071C(destOffset)), source + Swap32_B071C(sourceOffset), Swap32_B071C(sourceSize));
        }
        M2C_FIELD(arg0, void **, 0x48) = obj;
        if (obj == NULL) {
            fn_8000ED4C(lbl_803B9050);
            goto error;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
        return;
    case 12:
        obj = M2C_FIELD(arg0, void **, 0x48);
        if (!(M2C_FIELD(obj, u32 *, 4) & 0x08000000)) {
            return;
        }
        if (M2C_FIELD(obj, s32 *, 0x18) == 0) {
            fn_8000ED4C(lbl_803B9050 + 0x12);
            goto error;
        }
        M2C_FIELD(arg0, s32 *, 0x54) += fn_800AC140(M2C_FIELD(arg0, void **, 0x50));
        p = M2C_FIELD(arg0, u8 **, 0x50);
        finalOffset = M2C_FIELD(p, u32 *, 8);
        finalSize = M2C_FIELD(p, u32 *, 4);
        p = (u8 *) (Swap32_B071C(finalOffset) + (u32)p + Swap32_B071C(finalSize));
        M2C_FIELD(arg0, s32 *, 0x38)++;
        M2C_FIELD(arg0, u8 **, 0x50) = p;
    case 4:
    case 13:
    case 20:
        M2C_FIELD(arg0, s32 *, 0x38) = 20;
        used = M2C_FIELD(arg0, u32 *, 0x54) - M2C_FIELD(arg0, s32 *, 0x3C);
        if (used < M2C_FIELD(arg0, u32 *, 0x40)) {
            goto state2;
        }
        if (used > M2C_FIELD(arg0, u32 *, 0x40)) {
            fn_8000ED4C(lbl_803B9050 + 0x1E);
            goto error;
        }
        M2C_FIELD(arg0, s32 *, 0x38) = 21;
    case 21:
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
        break;
    }
}
#pragma pop

void *fn_800AC004(void *arg0, s32 arg1) {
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

s32 fn_800AC05C(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r4 & 0x80000000) || !(temp_r4 & 0x20000000)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

s32 fn_800AC080(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r4 & 0x80000000) || !(temp_r4 & 0x20000000)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x40);
}

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma opt_lifetimes off
extern "C" void fn_800AC0A4(void *arg0) {
    DelObj10 *child = M2C_FIELD(arg0, DelObj10 **, 0x48);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        if (M2C_FIELD(arg0, void **, 0x3C) != NULL) {
            fn_8001169C(M2C_FIELD(arg0, void **, 0x3C));
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
            M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
        }
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

s32 fn_800AC12C(void *arg0) {
    u16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u16 *, 0xC);
    return ((((s32) temp_r3 >> 8) & ~0xFFFF00) | ((temp_r3 << 8) & 0xFFFF00)) & 0x400;
}

u32 fn_800AC140(void *arg0) {
s32 fn_800AC12C(void *);
M2C_UNK fn_80379A38(s32 *,s32);
s32 size; u32 b,a; u32 c;
if(fn_800AC12C(arg0)) {
a=M2C_FIELD(arg0,u32 *,8);
fn_80379A38(&size,(s32)arg0+((a>>24)|((a>>8)&0xff00)|((a<<24)|((a<<8)&0xff0000))));
a=M2C_FIELD(arg0,u32 *,8);
return size+((a>>24)|((a>>8)&0xff00)|((a<<24)|((a<<8)&0xff0000)));
}
c=M2C_FIELD(arg0,u32 *,4); b=M2C_FIELD(arg0,u32 *,8);
return ((b>>24)|((b>>8)&0xff00)|((b<<24)|((b<<8)&0xff0000)))+((c>>24)|((c>>8)&0xff00)|((c<<24)|((c<<8)&0xff0000)));
}

void *fn_800AC1F0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800AC0A4();
    extern M2C_UNK lbl_803EC190[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC190;
        fn_800AC0A4(arg0, lbl_803EC190);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800AC25C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    extern u8 lbl_803EC1F8[];
    extern const f32 lbl_80571D28;
    extern const f32 lbl_80571D2C;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC1F8;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80571D28;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_80571D2C;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80354900(u64);
extern "C" s32 fn_803718D8(void *);
extern "C" void *fn_800AC2D8(void *arg0, s32 arg1) {
extern u8 lbl_803EC1F8[];
VTask *p;
if(arg0!=NULL) {
M2C_FIELD(arg0,void**,0x10)=lbl_803EC1F8;
if(M2C_FIELD(arg0,s32*,0x4C)==2) {
while(fn_803718D8(M2C_FIELD(arg0,void**,0x40))==0)
fn_80354900((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
}
if(M2C_FIELD(arg0,s32*,0x38)!=0) fn_8000D82C(M2C_FIELD(arg0,s32*,0x38));
p=M2C_FIELD(arg0,VTask**,0x3C);
if(p!=NULL) p->v11();
p=M2C_FIELD(arg0,VTask**,0x40);
if(p!=NULL) p->v03();
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_800AD508(void *, void *);
void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);
#pragma cplusplus on
extern "C" void fn_800AC3D8(u8* arg0) {
    void* obj;
    u8* p;
    u32 v;
    switch (*(s32*)(arg0 + 0x4C)) {
    case -1:
    fail:
        *(s32*)(arg0 + 0x4C) = -1;
        *(u32*)(arg0 + 4) = (*(u32*)(arg0 + 4) & 0x7FFFFFFF) | 0x40000000;
        break;
    case 0:
        p = *(u8**)(arg0 + 0x34);
        v = *(u32*)(p + 8);
        fn_800AD508(arg0, p + ((v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24)));
        (*(s32*)(arg0 + 0x4C))++;
    case 1:
        v = *(u32*)(*(u8**)(arg0 + 0x3C) + 4);
        if (v & 0x80000000)
            break;
        if (v & 0x40000000)
            goto fail;
        obj = fn_8000D760(0x48);
        if (obj != 0)
            obj = fn_80370FFC(obj, fn_800AC05C(*(void**)(arg0 + 0x3C)), 0);
        *(void**)(arg0 + 0x40) = obj;
    case 2:
        *(s32*)(arg0 + 0x4C) = 2;
        if (fn_803718D8(*(void**)(arg0 + 0x40)) != 0) {
            (*(VTask**)(arg0 + 0x3C))->v11();
            *(void**)(arg0 + 0x3C) = 0;
            (*(s32*)(arg0 + 0x4C))++;
        }
        break;
    case 3:
        *(u32*)(arg0 + 4) = (*(u32*)(arg0 + 4) & 0x7FFFFFFF) | 0x20000000;
        break;
    }
}
#pragma cplusplus reset
void *fn_800AC524(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B694C(void *);
    extern u8 lbl_803EC1D8[];
    void *child;

    fn_800B694C(arg0);
    M2C_FIELD(arg0, s32 *, 0x118) = arg2;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC1D8;
    M2C_FIELD(arg0, void **, 0x114) = NULL;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s8 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = arg1;
    child = M2C_FIELD(arg0, void **, 0x114);
    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, u8 **, 0x10), void (**)(void *), 0x14)(child);
        M2C_FIELD(arg0, void **, 0x114) = NULL;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800B6A00(void *, s32);
extern "C" u8 lbl_803EC1D8[];
extern "C" void *fn_800AC5A0(void *arg0, s32 arg1) {
    VTask *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VTask **, 0x114);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC1D8;
        if (child != NULL) {
            child->v03();
            M2C_FIELD(arg0, void **, 0x114) = NULL;
        }
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void fn_800AC630(void *arg0) {
    M2C_UNK fn_80392E38(void *, s32);
    s32 off;
    s32 i;
    s32 count;

    off = 0;
    i = 0;
    count = M2C_FIELD(arg0, s32 *, 0x3C);
    while (i < count) {
        fn_80392E38((u8 *) *(void **) (M2C_FIELD(arg0, u8 **, 0x44) + off) + 0x68, 0);
        off += 4;
        i++;
    }
}

void fn_800AC6A4(void *arg0) {
    typedef struct { f32 x, y, z, u, v; u32 c; } V18;
    typedef struct { u32 c[4]; } C16;
    void *fn_8000D760(s32);
    void fn_800AC630(void *);
    u32 fn_800AD3B4(void *, s32, s32);
    s32 fn_800AD814(f32, f32);
    void fn_800AD88C(s32, s32, s32, s32, void *, void *, s32);
    void fn_800B3E2C(void *, s32);
    M2C_UNK fn_8036E2B0();
    M2C_UNK fn_8036E3A4();
    M2C_UNK fn_8036E4CC(s32, u32);
    M2C_UNK fn_8036E4D0();
    M2C_UNK fn_8036E624();
    M2C_UNK fn_8036E664(s32);
    M2C_UNK fn_8036E6B8();
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    M2C_UNK fn_8036E770();
    void *fn_8037158C();
    void fn_803744FC(s32, s32);
    s32 fn_803983B8();
    s32 fn_803983C0();
    f32 fn_8039DF20(f32);
    void fn_8039E5C8(s32, void *, s32);
    M2C_UNK fn_8039E6D0();
    extern C16 lbl_803B9088;
    extern char lbl_803B9100[];
    extern s32 lbl_8056FE58;
    extern f32 lbl_80571D30, lbl_80571D34, lbl_80571D38, lbl_80571D3C, lbl_80571D40;
    V18 verts[128];
    f32 quad[4][4];
    f32 tri[3][4];
    C16 colors;
    f32 rect[4];
    f32 pt[4];
    void *mtx;
    void *data;
    s32 lastTex;
    f32 sc, half, one, w, h, f255, zero;
    f32 scaleX, scaleY, scale;
    f32 rad;
    s32 i, j, k, hasTex, cull, multi, nquads, ntris, a, b, n;
    u32 tex0, tex1;
    f32 texWidth, texHeight;
    u32 col;
    u8 *strip;
    u8 *hdr;
    struct {u8 *p;} q20, q30, q40, q50;
    V18 *v;
    void *obj;
    void *tex;
    s32 idx;
    s32 triangleIndex;

    colors = lbl_803B9088;
    if (M2C_FIELD(arg0, void **, 0x110) == NULL || !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), u32 *, 4) & 0x20000000)) return;
    idx = M2C_FIELD(arg0, s32 *, 0x11C);
    data = M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0x38);
    if (idx < 0 || idx >= M2C_FIELD(data, s32 *, 0xC)) return;
    if (M2C_FIELD(arg0, s32 *, 0x124) == 0) {
        u8 *s = (u8 *)data + M2C_FIELD(data, s32 *, 0x10);
        u8 *e;
        e = s + M2C_FIELD(s, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x124) = 1;
        for (i = M2C_FIELD(s, s16 *, 2); i > 0; i--) {
            n = M2C_FIELD(e, s32 *, 4);
            if ((n - 2) % 2 != 0) {
                M2C_FIELD(arg0, s32 *, 0x124) = 2;
                break;
            }
            e = e + (n - 1) * 0x10 + 0x30;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x114) == NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x124) == 1) {
            fn_800AC630(M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0x40));
        }
        obj = fn_8000D760(0x48);
        if (obj != NULL) {
            obj = fn_8037158C(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0x40));
        }
        M2C_FIELD(arg0, void **, 0x114) = obj;
        while (fn_803718D8(M2C_FIELD(arg0, void **, 0x114)) == 0) {
            fn_80354900((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
        }
        if (M2C_FIELD(arg0, s32 *, 0x118) != 0) {
            s32 t = M2C_FIELD(arg0, s32 *, 0x118);
            obj = M2C_FIELD(arg0, void **, 0x114);
            for (i = 0; i < M2C_FIELD(obj, s32 *, 0x3C); i++) {
                fn_803744FC(M2C_FIELD(obj, s32 **, 0x44)[i], t);
            }
        }
    }
    w = M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), f32 *, 0x44);
    h = M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), f32 *, 0x48);
    fn_800B3E2C(rect, 0);
    mtx = (u8 *)arg0 + 0x14;
    scaleY = fn_8039DF20(M2C_FIELD(mtx, f32 *, 4) * M2C_FIELD(mtx, f32 *, 4) + M2C_FIELD(mtx, f32 *, 0x14) * M2C_FIELD(mtx, f32 *, 0x14));
    scaleX = fn_8039DF20(M2C_FIELD(mtx, f32 *, 0) * M2C_FIELD(mtx, f32 *, 0) + M2C_FIELD(mtx, f32 *, 0x10) * M2C_FIELD(mtx, f32 *, 0x10));
    scale = fn_8039DF20(scaleX * scaleY);
    hasTex = 1;
    if ((M2C_FIELD(arg0, u32 *, 0x84) >> 24) == 0 && (M2C_FIELD(arg0, u32 *, 0x88) >> 24) == 0 &&
        (M2C_FIELD(arg0, u32 *, 0x8C) >> 24) == 0 && (M2C_FIELD(arg0, u32 *, 0x90) >> 24) == 0) {
        hasTex = 0;
        if (!(M2C_FIELD(arg0, u8 *, 0x120) & 0x80)) return;
    }
    lastTex = -1;
    hdr = (u8 *)data + M2C_FIELD(data, s32 *, 0x10);
    hdr += M2C_FIELD(arg0, s32 *, 0x11C) * 8;
    strip = hdr + M2C_FIELD(hdr, s32 *, 4);
    fn_8036E2B0();
    fn_8036E4CC(3, 1);
    if (hasTex) {
        col = M2C_FIELD(arg0, u32 *, 0x84);
        multi = 0;
        if (col != M2C_FIELD(arg0, u32 *, 0x88)) {
            multi = 1;
        } else if (col != M2C_FIELD(arg0, u32 *, 0x8C)) {
            multi = 1;
        } else if (col != M2C_FIELD(arg0, u32 *, 0x90)) {
            multi = 1;
        }
        f255 = lbl_80571D40;
        zero = lbl_80571D30;
        sc = lbl_80571D3C;
        one = lbl_80571D34;
        half = lbl_80571D38;
        for (k = 0; k < M2C_FIELD(hdr, s16 *, 2); k++) {
            cull = 1;
            if (M2C_FIELD(data, u32 *, 4) < 400) {
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x14); x=M2C_FIELD(strip, f32 *, 0x10); quad[0][0]=x; quad[0][1]=y; }
                quad[0][2] = zero;
                quad[0][3] = one;
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x1C); x=M2C_FIELD(strip, f32 *, 0x10); quad[1][0]=x; quad[1][1]=y; }
                quad[1][2] = zero;
                quad[1][3] = one;
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x14); x=M2C_FIELD(strip, f32 *, 0x18); quad[2][0]=x; quad[2][1]=y; }
                quad[2][2] = zero;
                quad[2][3] = one;
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x1C); x=M2C_FIELD(strip, f32 *, 0x18); quad[3][0]=x; quad[3][1]=y; }
                quad[3][2] = zero;
                quad[3][3] = one;
                fn_8039E6D0(quad, mtx, quad, 4);
                { f32 bottom, top, right, left; left=rect[0]; bottom=rect[3]; top=rect[1]; right=rect[2];
                if (left <= quad[0][0] && right >= quad[0][0] && top <= quad[0][1] && bottom >= quad[0][1]) {
                    cull = 0;
                } else if (left <= quad[1][0] && right >= quad[1][0] && top <= quad[1][1] && bottom >= quad[1][1]) {
                    cull = 0;
                } else if (left <= quad[2][0] && right >= quad[2][0] && top <= quad[2][1] && bottom >= quad[2][1]) {
                    cull = 0;
                } else if (left <= quad[3][0] && right >= quad[3][0] && top <= quad[3][1] && bottom >= quad[3][1]) {
                    cull = 0;
                }
                }
            } else {
                rad = M2C_FIELD(strip, f32 *, 0x18) * half * scale;
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x14); x=M2C_FIELD(strip, f32 *, 0x10); pt[0]=x; pt[1]=y; }
                pt[2] = zero;
                pt[3] = one;
                fn_8039E5C8((s32)pt, mtx, (s32)pt);
                if (pt[0] + rad < rect[0] || pt[0] - rad > rect[2] || pt[1] + rad < rect[1] || pt[1] - rad > rect[3]) {
                    cull = 1;
                } else {
                    cull = 0;
                }
            }
            if (cull) {
                strip = strip + (M2C_FIELD(strip, s32 *, 4) - 1) * 0x10 + 0x30;
                continue;
            }
            n = M2C_FIELD(strip, s32 *, 4) - 2;
            nquads = n / 2;
            ntris = n % 2;
            if (nquads + ntris > 0x20) {
                fn_8000ED4C(lbl_803B9100);
                continue;
            }
            if (lastTex != M2C_FIELD(strip, s32 *, 0)) {
                fn_8036E4D0(M2C_FIELD(arg0, void **, 0x114));
                fn_8036E664(M2C_FIELD(arg0, s32 *, 0x98));
                lastTex = M2C_FIELD(strip, s32 *, 0);
            }
            fn_8036E6B8(3);
            fn_8036E624(colors.c[lbl_8056FE58]);
            obj = M2C_FIELD(arg0, void **, 0x114);
            if (M2C_FIELD(strip, s32 *, 0) < M2C_FIELD(obj, s32 *, 0x3C)) {
                tex0 = fn_803983B8((u8 *)M2C_FIELD(obj, void ***, 0x44)[M2C_FIELD(strip, s32 *, 0)] + 0x68);
            } else {
                tex0 = 0;
            }
            texWidth = tex0;
            obj = M2C_FIELD(arg0, void **, 0x114);
            if (M2C_FIELD(strip, s32 *, 0) < M2C_FIELD(obj, s32 *, 0x3C)) {
                tex1 = fn_803983C0((u8 *)M2C_FIELD(obj, void ***, 0x44)[M2C_FIELD(strip, s32 *, 0)] + 0x68);
            } else {
                tex1 = 0;
            }
            texHeight = tex1;
            q20.p = strip + 0x20;
            q30.p = strip + 0x30;
            q40.p = strip + 0x40;
            q50.p = strip + 0x50;
            a = 0;
            b = 0;
            j = 0;
            if (M2C_FIELD(arg0, s32 *, 0x124) == 1) {
                tex = M2C_FIELD(M2C_FIELD(arg0, void **, 0x114), void ***, 0x44)[M2C_FIELD(strip, s32 *, 0)];
                a = ((s32 (*)(f32, f32, void *, u16, u16))fn_800AD814)(M2C_FIELD(strip, f32 *, 0x28), M2C_FIELD(strip, f32 *, 0x2C), arg0, M2C_FIELD(tex, u16 *, 0x6C), M2C_FIELD(tex, u16 *, 0x6E));
                b = ((s32 (*)(f32, f32, void *, u16, u16))fn_800AD814)(M2C_FIELD(strip, f32 *, 0x48), M2C_FIELD(strip, f32 *, 0x4C), arg0, M2C_FIELD(tex, u16 *, 0x6C), M2C_FIELD(tex, u16 *, 0x6E));
                j = 1;
            }
            v = verts;
            i = 0;
            for (k = 0; k < nquads; k++) {
                if (j) {
                    fn_800AD88C((s32)(sc * (M2C_FIELD(strip, f32 *, 0x48) - M2C_FIELD(strip, f32 *, 0x28))),
                                (s32)(sc * (M2C_FIELD(strip, f32 *, 0x4C) - M2C_FIELD(strip, f32 *, 0x2C))),
                                a, b, q20.p, v, col);
                } else {
                    i = 1;
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q30.p, f32 *, 0xC); u=M2C_FIELD(q30.p, f32 *, 8); y=M2C_FIELD(q30.p, f32 *, 4); x=M2C_FIELD(q30.p, f32 *, 0);
                        v[0].x=x; v[0].y=y; v[0].z=zero;
                        v[0].u=u; v[0].v=t; v[0].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q20.p, f32 *, 0xC); u=M2C_FIELD(q20.p, f32 *, 8); y=M2C_FIELD(q20.p, f32 *, 4); x=M2C_FIELD(q20.p, f32 *, 0);
                        v[1].x=x; v[1].y=y; v[1].z=zero;
                        v[1].u=u; v[1].v=t; v[1].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q40.p, f32 *, 0xC); u=M2C_FIELD(q40.p, f32 *, 8); y=M2C_FIELD(q40.p, f32 *, 4); x=M2C_FIELD(q40.p, f32 *, 0);
                        v[2].x=x; v[2].y=y; v[2].z=zero;
                        v[2].u=u; v[2].v=t; v[2].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q50.p, f32 *, 0xC); u=M2C_FIELD(q50.p, f32 *, 8); y=M2C_FIELD(q50.p, f32 *, 4); x=M2C_FIELD(q50.p, f32 *, 0);
                        v[3].x=x; v[3].y=y; v[3].z=zero;
                        v[3].u=u; v[3].v=t; v[3].c=col;
                    }
                }
                v += 4;
                q30.p += 0x20;
                q40.p += 0x20;
                q50.p += 0x20;
            }
            if (multi) {
                v = verts;
                for (k = 0; k < nquads * 4; k++) {
                    s32 x = (s32)(f255 * (v->x / w));
                    s32 y;
                    if (x > 0xFF) x = 0xFF;
                    if (x < 0) x = 0;
                    y = (s32)(f255 * (v->y / h));
                    if (y > 0xFF) y = 0xFF;
                    if (y < 0) y = 0;
                    v->c = fn_800AD3B4(arg0, x, y);
                    v++;
                }
            }
            if (i) {
                fn_8036E6F8((s32)verts, nquads * 4, 4);
            }
            if (ntris > 0) {
                v = verts;
                for (triangleIndex = 0; triangleIndex < ntris; triangleIndex++) {
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q30.p, f32 *, 0xC); u=M2C_FIELD(q30.p, f32 *, 8); y=M2C_FIELD(q30.p, f32 *, 4); x=M2C_FIELD(q30.p, f32 *, 0);
                        v[0].x=x; v[0].y=y; v[0].z=zero;
                        v[0].u=u; v[0].v=t; v[0].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q20.p, f32 *, 0xC); u=M2C_FIELD(q20.p, f32 *, 8); y=M2C_FIELD(q20.p, f32 *, 4); x=M2C_FIELD(q20.p, f32 *, 0);
                        v[1].x=x; v[1].y=y; v[1].z=zero;
                        v[1].u=u; v[1].v=t; v[1].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q40.p, f32 *, 0xC); u=M2C_FIELD(q40.p, f32 *, 8); y=M2C_FIELD(q40.p, f32 *, 4); x=M2C_FIELD(q40.p, f32 *, 0);
                        v[2].x=x; v[2].y=y; v[2].z=zero;
                        v[2].u=u; v[2].v=t; v[2].c=col;
                    }
                    v += 3;
                    q30.p += 0x10;
                    q40.p += 0x10;
                }
                if (multi) {
                    v = verts;
                    for (k = 0; k < nquads * 4; k++) {
                        s32 x = (s32)(f255 * (v->x / w));
                        s32 y;
                        if (x > 0xFF) x = 0xFF;
                        if (x < 0) x = 0;
                        y = (s32)(f255 * (v->y / h));
                        if (y > 0xFF) y = 0xFF;
                        if (y < 0) y = 0;
                        v->c = fn_800AD3B4(arg0, x, y);
                        v++;
                    }
                }
                fn_8036E6F8((s32)verts, ntris * 3, 3);
            }
            strip = strip + (M2C_FIELD(strip, s32 *, 4) - 1) * 0x10 + 0x30;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x120) & 0x80) {
        fn_8036E4CC(8, 1);
        zero = lbl_80571D30;
        strip = hdr + M2C_FIELD(hdr, s32 *, 4);
        for (k = 0; k < M2C_FIELD(hdr, s16 *, 2); k++) {
            u8 *q = strip;
            tri[0][2] = tri[1][2] = tri[2][2] = zero;
            for (j = 0; j < M2C_FIELD(strip, s32 *, 4) - 2; j++) {
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x24); x=M2C_FIELD(strip, f32 *, 0x20); tri[0][0]=x; tri[0][1]=y; }
                { f32 x,y; y=M2C_FIELD(q, f32 *, 0x34); x=M2C_FIELD(q, f32 *, 0x30); tri[1][0]=x; tri[1][1]=y; }
                { f32 x,y; y=M2C_FIELD(q, f32 *, 0x44); x=M2C_FIELD(q, f32 *, 0x40); tri[2][0]=x; tri[2][1]=y; }
                fn_8036E770(tri, 3, 3, -1);
                q += 0x10;
            }
            q = strip + j * 0x10;
            { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x24); x=M2C_FIELD(strip, f32 *, 0x20); tri[0][0]=x; tri[0][1]=y; }
            { f32 x,y; y=M2C_FIELD(q, f32 *, 0x34); x=M2C_FIELD(q, f32 *, 0x30); tri[1][0]=x; tri[1][1]=y; }
            fn_8036E770(tri, 2, 2, -1);
            strip = strip + (M2C_FIELD(strip, s32 *, 4) - 1) * 0x10 + 0x30;
        }
    }
    fn_8036E3A4();
}

u32 fn_800AD3B4(void *arg0, s32 arg1, s32 arg2) {
    u32 fn_800AD438(void *, u32, u32, s32);
    u32 temp_r31;

    temp_r31 = fn_800AD438(arg0, M2C_FIELD(arg0, u32 *, 0x84), M2C_FIELD(arg0, u32 *, 0x8C), arg1);
    return fn_800AD438(arg0, temp_r31, fn_800AD438(arg0, M2C_FIELD(arg0, u32 *, 0x88), M2C_FIELD(arg0, u32 *, 0x90), arg1), arg2);
}

#pragma use_lmw_stmw on
u32 fn_800AD438(void *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 fn_800AD4D0(void *, s32, s32, s32);

    return (fn_800AD4D0(arg0, arg1 >> 24, arg2 >> 24, arg3) << 24)
         | ((fn_800AD4D0(arg0, (arg1 >> 16) & 0xFF, (arg2 >> 16) & 0xFF, arg3) & 0xFF) << 16)
         | ((fn_800AD4D0(arg0, (arg1 >> 8) & 0xFF, (arg2 >> 8) & 0xFF, arg3) & 0xFF) << 8)
         | (fn_800AD4D0(arg0, arg1 & 0xFF, arg2 & 0xFF, arg3) & 0xFF);
}
#pragma use_lmw_stmw reset

s32 fn_800AD4D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp;

    if (arg2 >= arg1) {
        temp = arg2 - arg1;
        return arg1 + ((u32) ((temp * arg3) + 0xFF) >> 8U);
    }
    temp = arg1 - arg2;
    return arg1 - ((u32) ((temp * arg3) + 0xFF) >> 8U);
}

#pragma push
#pragma opt_lifetimes off
void fn_800AD508(void *arg0,void *data) {
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
ScriptValue original,swapped;
u32 h0,h1,h2,h3,h4,h5;
f32 h6,h7;
u32 offset,a,b,hi,lo;
f32 f0,f1,f2,f3,v0,v1,v2,v3;
u16 id;
s16 count;
u8 *group;
u32 *px;
u8 *v;
u32 *py,*pz,*pw;
s32 i,j,k;
s32 record;
u8 *arg1=(u8*)data;

h0=M2C_FIELD(arg1,u32*,0);M2C_FIELD(arg1,u32*,0)=__lwbrx(&h0,0);
h1=M2C_FIELD(arg1,u32*,4);M2C_FIELD(arg1,u32*,4)=__lwbrx(&h1,0);
h2=M2C_FIELD(arg1,u32*,8);M2C_FIELD(arg1,u32*,8)=__lwbrx(&h2,0);
h3=M2C_FIELD(arg1,u32*,12);M2C_FIELD(arg1,u32*,12)=__lwbrx(&h3,0);
h4=M2C_FIELD(arg1,u32*,16);M2C_FIELD(arg1,u32*,16)=__lwbrx(&h4,0);
h5=M2C_FIELD(arg1,u32*,20);M2C_FIELD(arg1,u32*,20)=__lwbrx(&h5,0);
h6=M2C_FIELD(arg1,f32*,24);M2C_FIELD(arg1,u32*,24)=__lwbrx(&h6,0);
h7=M2C_FIELD(arg1,f32*,28);M2C_FIELD(arg1,u32*,28)=__lwbrx(&h7,0);
M2C_FIELD(arg0,s32*,0x38)=fn_8000D7B8(M2C_FIELD(arg1,s32*,0x14));
fn_8037EDD0(M2C_FIELD(arg0,s32*,0x38),(s32)arg1,M2C_FIELD(arg1,s32*,0x14));
M2C_FIELD(arg0,f32*,0x44)=M2C_FIELD(M2C_FIELD(arg0,void**,0x38),f32*,0x18);
M2C_FIELD(arg0,f32*,0x48)=M2C_FIELD(M2C_FIELD(arg0,void**,0x38),f32*,0x1C);
{ void *obj; u8 *tail;
tail=arg1+M2C_FIELD(arg1,s32*,0x14);
obj=fn_8001787C(0x58);
if(obj)obj=fn_800ABAC8(obj,(s32)arg0,(s32)tail,0,0);
M2C_FIELD(arg0,void**,0x3C)=obj;
}
group=M2C_FIELD(arg0,u8**,0x38)+M2C_FIELD(M2C_FIELD(arg0,u8**,0x38),s32*,0x10);
for(i=0;i<M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0xC);group+=8,i++) {
record=M2C_FIELD(group,u16*,0);id=record;record=__lhbrx(&id,0);M2C_FIELD(group,u16*,0)=record;
record=M2C_FIELD(group,s16*,2);count=record;record=__lhbrx(&count,0);M2C_FIELD(group,s16*,2)=record;
record=M2C_FIELD(group,u32*,4);offset=record;record=__lwbrx(&offset,0);M2C_FIELD(group,u32*,4)=record;
record=(s32)(group+record);
j=0;
if(M2C_FIELD(group,s16*,2)>0) {
for(;j<M2C_FIELD(group,s16*,2);j++) {
k=M2C_FIELD((u8*)record,u32*,0);a=k;k=__lwbrx(&a,0);M2C_FIELD((u8*)record,u32*,0)=k;
k=M2C_FIELD((u8*)record,u32*,4);b=k;k=__lwbrx(&b,0);M2C_FIELD((u8*)record,u32*,4)=k;
original.value=M2C_FIELD((u8*)record,u64*,8);
lo=original.words[0]; swapped.words[1]=__lwbrx(&lo,0);
hi=original.words[1]; swapped.words[0]=__lwbrx(&hi,0);
M2C_FIELD((u8*)record,u64*,8)=swapped.value;
f0=M2C_FIELD((u8*)record,f32*,16);k=__lwbrx(&f0,0);M2C_FIELD((u8*)record,u32*,16)=k;
f1=M2C_FIELD((u8*)record,f32*,20);k=__lwbrx(&f1,0);M2C_FIELD((u8*)record,u32*,20)=k;
f2=M2C_FIELD((u8*)record,f32*,24);k=__lwbrx(&f2,0);M2C_FIELD((u8*)record,u32*,24)=k;
f3=M2C_FIELD((u8*)record,f32*,28);k=__lwbrx(&f3,0);M2C_FIELD((u8*)record,u32*,28)=k;
px=(u32*)(record+0x20);py=(u32*)(record+0x24);pz=(u32*)(record+0x28);pw=(u32*)(record+0x2C);
for(k=0,v=(u8*)record;k<M2C_FIELD((u8*)record,s32*,4);px+=4,v+=16,py+=4,pz+=4,pw+=4,k++) {
v0=*(f32*)px;*px=__lwbrx(&v0,0);
v1=M2C_FIELD(v,f32*,36);*py=__lwbrx(&v1,0);
v2=M2C_FIELD(v,f32*,40);*pz=__lwbrx(&v2,0);
v3=M2C_FIELD(v,f32*,44);*pw=__lwbrx(&v3,0);
}
record=record+(M2C_FIELD((u8*)record,s32*,4)-1)*16;
record+=0x30;
}
}
}
}
#pragma pop
s32 fn_800AD814(f32 arg0, f32 arg1) {
    s32 table[5][5] = {
        { 0, 1, 2, 3, 4 },
        { 4, 5, 6, 7, 8 },
        { 8, 9, 10, 11, 12 },
        { 12, 13, 14, 15, 16 },
        { 16, 17, 18, 19, 20 },
    };
    s32 x = 4.0f * arg0;
    s32 y = 4.0f * arg1;

    return table[y][x];
}

void fn_800AD88C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, void *arg5, s32 arg6) {
    M2C_UNK fn_8036E5F0(s32, s32);
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    extern f32 lbl_80571D30;
    extern f32 lbl_80571D34;
    f32 sp[8];
    f32 c, a, temp_f29, b, temp_f27, temp_f26, temp_f25, d;
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;

    temp_f26 = (M2C_FIELD(arg4, f32 *, 0x10) - M2C_FIELD(arg4, f32 *, 0)) / (f32) arg0;
    temp_f27 = lbl_80571D30;
    var_r29 = arg2;
    sp[4] = temp_f27;
    var_r31 = 0;
    temp_f29 = lbl_80571D34;
    sp[7] = temp_f27;
    sp[5] = temp_f26;
    temp_f25 = (M2C_FIELD(arg4, f32 *, 0x24) - M2C_FIELD(arg4, f32 *, 0x14)) / (f32) arg1;
    sp[6] = temp_f26;
    sp[0] = temp_f27;
    sp[1] = temp_f27;
    sp[2] = temp_f25;
    sp[3] = temp_f25;
    goto check5;
loop_5:
    {
        b = sp[1];
        a = sp[0];
        c = sp[2];
        d = sp[3];
        var_r30 = 0;
        goto check3;
loop_3:
        {
            fn_8036E5F0(arg2, arg3);
            {
                f32 y = M2C_FIELD(arg4, f32 *, 0x14) + b;
                f32 x = M2C_FIELD(arg4, f32 *, 0) + sp[5];
                M2C_FIELD(arg5, f32 *, 0x8) = temp_f27;
                M2C_FIELD(arg5, f32 *, 0) = x;
                M2C_FIELD(arg5, f32 *, 4) = y;
            }
            M2C_FIELD(arg5, f32 *, 0xC) = temp_f29;
            M2C_FIELD(arg5, f32 *, 0x10) = temp_f27;
            M2C_FIELD(arg5, s32 *, 0x14) = arg6;
            {
                f32 y = M2C_FIELD(arg4, f32 *, 4) + a;
                f32 x = M2C_FIELD(arg4, f32 *, 0) + sp[4];
                M2C_FIELD(arg5, f32 *, 0x20) = temp_f27;
                M2C_FIELD(arg5, f32 *, 0x18) = x;
                M2C_FIELD(arg5, f32 *, 0x1C) = y;
            }
            M2C_FIELD(arg5, f32 *, 0x24) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0x28) = temp_f27;
            M2C_FIELD(arg5, s32 *, 0x2C) = arg6;
            {
                f32 y = M2C_FIELD(arg4, f32 *, 0x14) + c;
                f32 x = M2C_FIELD(arg4, f32 *, 0x30) + sp[6];
                M2C_FIELD(arg5, f32 *, 0x38) = temp_f27;
                M2C_FIELD(arg5, f32 *, 0x30) = x;
                M2C_FIELD(arg5, f32 *, 0x34) = y;
            }
            M2C_FIELD(arg5, f32 *, 0x3C) = temp_f29;
            M2C_FIELD(arg5, f32 *, 0x40) = temp_f29;
            M2C_FIELD(arg5, s32 *, 0x44) = arg6;
            {
                f32 y = M2C_FIELD(arg4, f32 *, 4) + d;
                f32 x = M2C_FIELD(arg4, f32 *, 0x30) + sp[7];
                M2C_FIELD(arg5, f32 *, 0x50) = temp_f27;
                M2C_FIELD(arg5, f32 *, 0x48) = x;
                M2C_FIELD(arg5, f32 *, 0x4C) = y;
            }
            M2C_FIELD(arg5, f32 *, 0x54) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0x58) = temp_f29;
            M2C_FIELD(arg5, s32 *, 0x5C) = arg6;
            fn_8036E6F8((s32)arg5,4,4);
            arg2 += 1;
            var_r30 += 1;
            sp[4] += temp_f26;
            sp[5] += temp_f26;
            sp[6] += temp_f26;
            sp[7] += temp_f26;
check3:
            if (var_r30 < arg0) goto loop_3;
        }
        var_r29 += 4;
        arg2 = var_r29;
        sp[0] += temp_f25;
        sp[1] += temp_f25;
        var_r31 += 1;
        sp[2] += temp_f25;
        sp[3] += temp_f25;
        sp[4] = temp_f27;
        sp[5] = temp_f26;
        sp[6] = temp_f26;
        sp[7] = temp_f27;
check5:
        if (var_r31 < arg1) goto loop_5;
    }
}

#pragma push
#pragma opt_lifetimes off
M2C_UNK fn_800ADB50(s32 arg0, s32 arg1, f32 ax, f32 ay, f32 height) {
M2C_UNK fn_80362950(void*); M2C_UNK fn_80363004(void*); M2C_UNK fn_80362BB0(void*); M2C_UNK fn_80362980(void*); M2C_UNK fn_80363074(void*); M2C_UNK fn_80362968(void*);
M2C_UNK fn_8035E06C(void*,s32,s32); M2C_UNK fn_8039E28C();
void fn_80360E3C(void); void fn_80360E18(s32); void fn_80360EA0(void);
void fn_8039F0F0(const char*,...);
M2C_UNK fn_8036E2B0(); M2C_UNK fn_8036E3A4(); s32 fn_8036E4CC(s32,u32);
void fn_8036E734(void*,s32,s32); void fn_8037D40C(s32,void*,s32); f32 fn_80381588(s32);
extern void *lbl_805709A0;
ColorVertex v[4];
s32 info[8];
f32 width=lbl_80571D50;
void *mgr=lbl_805709A0;
f32 denom,used,ratio,x=ax,y=ay,left;
u32 color,i;
if(arg0) {
fn_8000FC28(); fn_8000FCF8(); fn_8037D40C(arg0,info,0);
fn_80362950(mgr); fn_80363004(mgr); fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u32*,0x10)&=~0x40;
fn_80362BB0(mgr); fn_8035E06C(M2C_FIELD(mgr,void**,0x120),0,0x800);
fn_80362BB0(mgr); M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=0xffff;
fn_80362980(mgr); fn_8039E28C(); fn_80360E3C(); fn_80360E18(10);
fn_8039F0F0(lbl_803B9118,(s8)arg1,x-lbl_80571D50,lbl_80571D58+y);
fn_80360EA0(); fn_8036E2B0(); fn_8036E4CC(4,0);
denom=fn_80381588(info[0]); ratio=fn_80381588(info[0]-info[5])/denom;
denom=fn_80381588(info[0]); used=fn_80381588(info[2])/denom;
v[0].x=x-width*lbl_80571D5C; v[0].y=y; v[0].z=lbl_80571D54;
v[1].x=x+width*lbl_80571D5C; v[1].y=y; v[1].z=lbl_80571D54;
v[2].x=x-width*lbl_80571D5C; v[2].y=y-height*ratio; v[2].z=lbl_80571D54;
v[3].x=x+width*lbl_80571D5C; v[3].y=y-height*ratio; v[3].z=lbl_80571D54;
v[0].color=0xff00ff00;v[1].color=0xff00ff00;v[2].color=0xff00ff00;v[3].color=0xff00ff00;
fn_8036E734(v,4,4);
v[0].x=x-width*lbl_80571D5C; v[0].y=y; v[0].z=lbl_80571D60;
v[1].x=x+width*lbl_80571D5C; v[1].y=y; v[1].z=lbl_80571D60;
v[2].x=x-width*lbl_80571D5C; v[2].y=y-height*used; v[2].z=lbl_80571D60;
v[3].x=x+width*lbl_80571D5C; v[3].y=y-height*used; v[3].z=lbl_80571D60;
color=0xffff0000; if(ratio>lbl_80571D64) color=0xff0000ff;
v[0].color=color;v[1].color=color;v[2].color=color;v[3].color=color; fn_8036E734(v,4,4);
left=x-width; x=x+width; ratio=y-lbl_80571D58; width=height*lbl_80571D68; used=lbl_80571D6C;
for(i=0;i<5;i++) {
v[0].x=left;v[0].y=y-width*(f32)i;v[0].z=used;
v[1].x=left;v[1].y=ratio-width*(f32)i;v[1].z=used;
v[2].x=x;v[2].y=y-width*(f32)i;v[2].z=used;
v[3].x=x;v[3].y=ratio-width*(f32)i;v[3].z=used;
v[0].color=-1;v[1].color=-1;v[2].color=-1;v[3].color=-1;fn_8036E734(v,4,4);
}
fn_8036E3A4();fn_80363074(mgr);fn_80362968(mgr);fn_8000FC40();
}
}
#pragma pop

void *fn_800ADEE0(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK fn_800B694C(void *);
void fn_800AE038(void *,s32);
extern u8 lbl_803EC290[];
extern const f32 lbl_80571D78,lbl_80571D7C;
f32 y,x;
fn_800B694C(arg0);
x=lbl_80571D78; y=lbl_80571D7C;
M2C_FIELD(arg0,void **,0x10)=lbl_803EC290;
M2C_FIELD(arg0,s32 *,0x110)=arg1;
M2C_FIELD(arg0,f32 *,0x114)=x;
M2C_FIELD(arg0,f32 *,0x118)=y;
M2C_FIELD(arg0,u16 *,0x11C)=0x8000;
if(arg3) M2C_FIELD(arg0,u16 *,0x11C)|=0x2000;
M2C_FIELD(arg0,s32 *,0x120)=0;
M2C_FIELD(arg0,s32 *,0x124)=0;
fn_800AE038(arg0,arg2);
return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800ADF8C(void *arg0,s32 arg1) {
extern u8 lbl_803EC290[];
DelObj4 *p;
if(arg0) {
p=M2C_FIELD(arg0,DelObj4 **,0x120);
M2C_FIELD(arg0,void **,0x10)=lbl_803EC290;
if(p) {delete p; M2C_FIELD(arg0,void **,0x120)=0;}
if(M2C_FIELD(arg0,void **,0x110)) fn_800AECB8(M2C_FIELD(arg0,void **,0x110),(u32)arg0);
fn_800B6A00(arg0,0);
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AE038(void *arg0,s32 arg1) {
void *fn_8001A024(f32);
M2C_UNK fn_8001AC78(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
void *fn_8001BB14(M2C_UNK);
extern const f32 lbl_80571D78;
DelObj4 *owned=M2C_FIELD(arg0,DelObj4 **,0x120);
void *p;
if(owned) {delete owned;M2C_FIELD(arg0,void **,0x120)=NULL;}
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(lbl_80571D78);
M2C_FIELD(arg0,void **,0x120)=p;
M2C_FIELD(arg0,s32 *,0x124)=arg1;
M2C_FIELD(p,s32 *,0xA4)=1;
fn_8001AC78(M2C_FIELD(arg0,void **,0x120),M2C_FIELD(M2C_FIELD(arg0,void **,0x110),s32 *,0x34),M2C_FIELD(arg0,s32 *,0x124),0,0,0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AE0E4(void *arg0) {
    DelObj4 *owned = M2C_FIELD(arg0, DelObj4 **, 0x120);

    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x120) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x124) = -1;
}

#pragma cplusplus off
#pragma global_optimizer off
void fn_800AE144(void *arg0) {
M2C_UNK fn_8039E28C();
void fn_800B3CA0(void*,s32,s32,void*,void*);
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
M2C_UNK fn_8036298C(void*,void*);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8035E06C(void*,s32,s32);
M2C_UNK fn_8001A7F8(s32,f32);
M2C_UNK fn_8001A974(s32);
M2C_UNK fn_8001AAF0(s32);
s32 fn_8001B544(s32);
extern void *lbl_805709A0;
extern const f32 lbl_80571D78,lbl_80571D7C,lbl_80571D80;
u8 result[0x30],matrix[0x30];
f32 base;
Vec4B111C color;
s32 enabled;
u32 flags,c;
void *mgr,*p;
p=M2C_FIELD(arg0,void**,0x120);
if(p) {
c=M2C_FIELD(arg0,u32*,0x84);
if(c==0xFFFFFFFF) {
M2C_FIELD(p,s32*,0x90)=0;
M2C_FIELD(p,f32*,0xA0)=lbl_80571D78;
M2C_FIELD(p,f32*,0x94)=lbl_80571D78;
M2C_FIELD(p,f32*,0x98)=lbl_80571D78;
M2C_FIELD(p,f32*,0x9C)=lbl_80571D78;
} else {
color.w=lbl_80571D80*((s32)(c>>24)-255);
color.z=lbl_80571D80*((s32)((c>>16)&255)-255);
color.y=lbl_80571D80*((s32)((c>>8)&255)-255);
color.x=lbl_80571D80*((s32)(c&255)-255);
M2C_FIELD(p,s32*,0x90)=1;

M2C_FIELD(p,f32*,0xA0)=lbl_80571D78+color.w;
M2C_FIELD(p,f32*,0x94)=lbl_80571D78+color.x;
M2C_FIELD(p,f32*,0x98)=lbl_80571D78+color.y;
M2C_FIELD(p,f32*,0x9C)=lbl_80571D78+color.z;
}
fn_8039E28C(matrix);
fn_800B3CA0(result,M2C_FIELD(lbl_805709A0,s32*,0x28),M2C_FIELD(lbl_805709A0,s32*,0x24),matrix,(u8*)arg0+0x14);
mgr=lbl_805709A0;
fn_80362950(mgr);
flags=M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u32*,0x10);
fn_80362BB0(mgr);
fn_8035E06C(M2C_FIELD(mgr,void**,0x120),-1,8);
fn_8036298C(mgr,result);
enabled=(M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u32*,0x10)>>11)&1;
if(enabled) { fn_80362BB0(mgr); fn_8035E06C(M2C_FIELD(mgr,void**,0x120),-0x801,0); }
fn_8001A7F8(M2C_FIELD(arg0,s32*,0x120),M2C_FIELD(arg0,f32*,0x114)*((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44)));
fn_8001A974(M2C_FIELD(arg0,s32*,0x120));
fn_8001AAF0(M2C_FIELD(arg0,s32*,0x120));
if(enabled) { fn_80362BB0(mgr); fn_8035E06C(M2C_FIELD(mgr,void**,0x120),-1,0x800); }
if(fn_8001B544(M2C_FIELD(arg0,s32*,0x120))) {
if(M2C_FIELD(arg0,u16*,0x11C)&0x4000) fn_800AE038(arg0,M2C_FIELD(arg0,s32*,0x124));
else M2C_FIELD(arg0,u16*,0x11C)&=0x7FFF;
}
fn_80362BB0(mgr);
fn_8035E06C(M2C_FIELD(mgr,void**,0x120),0,flags);
M2C_FIELD(arg0,f32*,0x118)=lbl_80571D7C;
fn_80362968(mgr);
}
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

void *fn_800AE3C4(void *arg0, s32 arg1, u32 *arg2, u32 *arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800AE5C0(void *);
    M2C_UNK fn_800B694C(void *);
    extern u8 lbl_803EC258[];
    extern char lbl_803B9120[];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC258;
    fn_800B694C((u8 *) arg0 + 0x54);
    fn_800AE5C0(arg0);
    M2C_FIELD(arg0, u32 **, 0x38) = arg2;
    M2C_FIELD(arg0, u32 **, 0x3C) = arg3;
    if (arg2 == NULL || arg3 == NULL || *arg2 != 0x41424441 || *arg3 != 0x41425253) {
        fn_800179FC((s32) arg0, lbl_803B9120);
        M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, u32 *, 0x4) |= 0x80000000;
    return arg0;
}

void *fn_800AE494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    void fn_800AE5C0(void *);
    void *fn_800AEEC0();
    M2C_UNK fn_800B694C(void *);
    extern u8 lbl_803EC258[];
    void *temp_r3;
    void *var_r4;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC258;
    fn_800B694C((u8 *) arg0 + 0x54);
    fn_800AE5C0(arg0);
    temp_r3 = fn_8001787C(0x168);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_800AEEC0(temp_r3, arg0, arg2, arg3, arg4, 0, 0);
    }
    M2C_FIELD(arg0, void **, 0x48) = var_r4;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_800AE548(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800AE5E8(void *);
    M2C_UNK fn_800B6A00(void *, s32);
    extern u8 lbl_803EC258[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC258;
        fn_800AE5E8(arg0);
        fn_800B6A00((u8 *) arg0 + 0x54, -1);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800AE5C0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_80020690(s32 *,s32,s32);
extern "C" void fn_800AE768(void *,void **);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800AE5E8(void *arg0) {
void *node;
void *next;
VTask *p;
DelObj4 *obj;
if(M2C_FIELD(arg0,s32 *,0x4C)==7) {
while(!fn_80020690(M2C_FIELD(arg0,s32 **,0x34),M2C_FIELD(arg0,s32 *,0x3C),0))
fn_80354900((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
}
p=M2C_FIELD(arg0,VTask **,0x48);
if(p) {p->v11(); M2C_FIELD(arg0,void **,0x48)=0;}
p=M2C_FIELD(arg0,VTask **,0x40);
if(p) {p->v11(); M2C_FIELD(arg0,void **,0x40)=0;}
p=M2C_FIELD(arg0,VTask **,0x44);
if(p) {p->v11(); M2C_FIELD(arg0,void **,0x44)=0;}
node=M2C_FIELD(arg0,void **,0x50);
while(node) {
next=M2C_FIELD(node,void **,8);
fn_800AE768(arg0,(void **)node);
fn_8000D810(node);
node=next;
}
obj=M2C_FIELD(arg0,DelObj4 **,0x34);
M2C_FIELD(arg0,void **,0x50)=0;
if(obj) {delete obj; M2C_FIELD(arg0,void **,0x34)=0;}
if(M2C_FIELD(arg0,u32 *,4)&0x4000) {
fn_80010E90(M2C_FIELD(arg0,s32 *,0x38),0);
M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,u32 *,4)&=~0x4000;
}
 #pragma cplusplus reset
#pragma use_lmw_stmw reset
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
void fn_800AE768(void *arg0, void **arg1) {
    void *temp_r3;

    temp_r3 = *arg1;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0x110) = 0;
    }
}

s32 fn_800AE780(void *arg0, u32 *arg1, u32 *arg2) {
    extern char lbl_803B9120[];
    void *fn_8001BB14(s32);
    s32 *fn_8001E1F0(void *, u32 *);
    s32 fn_8001FB40(s32 *, u32 *, s32);
    s32 fn_80020690(s32 *, s32, s32);
    s32 *obj;

    if (*arg1 != 0x41424441 || *arg2 != 0x41425253) {
        fn_800179FC((s32)arg0, (void *)(lbl_803B9120 + 0xE));
        return 0;
    }
    obj = (s32 *)fn_8001BB14(0x3C);
    if (obj != 0) {
        obj = fn_8001E1F0(obj, arg1);
    }
    M2C_FIELD(arg0, s32 **, 0x34) = obj;
    fn_8001FB40(obj, arg2, 0);
    if (fn_80020690(M2C_FIELD(arg0, s32 **, 0x34), (s32)arg2, 0) == 0) {
        return 0;
    }
    return 1;
}

#pragma push
#pragma dont_inline on
void fn_800AE84C(void *arg0) {
 extern char lbl_803B9120[];
 s32 fn_80010E2C(s32,s32);
 void *p; u32 flags,a,b,size; s32 memory;
 if(M2C_FIELD(arg0,u32*,4)&0x20000000)return;
 switch(M2C_FIELD(arg0,s32*,0x4C)) {
 case -1:
 error:
 M2C_FIELD(arg0,s32*,0x4C)=-1; fn_800AE5E8(arg0);
 M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7FFFFFFF)|0x40000000;
 M2C_FIELD(arg0,u32*,0x18)|=0x0EF08000;
 return;
 case 0:
 p=M2C_FIELD(arg0,void**,0x48);
 if(!p)goto stage2;
 flags=M2C_FIELD(p,u32*,4);
 if(flags&0x80000000)break;
 if((flags&0x40000000)||!(flags&0x20000000))goto error;
 M2C_FIELD(arg0,s32*,0x4C)++;
 case 1:
 p=M2C_FIELD(arg0,void**,0x48);
 M2C_FIELD(arg0,void**,0x38)=((void*(*)(void*,u32,s32))fn_800A8C9C)(M2C_FIELD(p,void**,0x48),0x41424441,M2C_FIELD(p,s32*,0x4C));
 p=M2C_FIELD(arg0,void**,0x48);
 M2C_FIELD(arg0,void**,0x3C)=((void*(*)(void*,u32,s32))fn_800A8C9C)(M2C_FIELD(p,void**,0x48),0x41425253,M2C_FIELD(p,s32*,0x4C));
 if(!M2C_FIELD(arg0,void**,0x38)||!M2C_FIELD(arg0,void**,0x3C)) {fn_800179FC((s32)arg0,lbl_803B9120+0x23);goto error;}
 M2C_FIELD(arg0,s32*,0x4C)++;
 case 2:
 stage2:
 M2C_FIELD(arg0,s32*,0x4C)=2;
 if(!fn_800AC12C(M2C_FIELD(arg0,void**,0x38)))goto stage4;
 p=fn_8001787C(0x58);
 if(p)p=fn_800ABAC8(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x38),0,0);
 M2C_FIELD(arg0,void**,0x40)=p;M2C_FIELD(arg0,s32*,0x4C)++;
 case 3:
 p=M2C_FIELD(arg0,void**,0x40);flags=M2C_FIELD(p,u32*,4);
 if(flags&0x80000000)break;
 if((flags&0x40000000)||!(flags&0x20000000)){fn_800179FC((s32)arg0,lbl_803B9120+0x37);goto error;}
 M2C_FIELD(arg0,s32*,0x38)=fn_800AC05C(p);M2C_FIELD(arg0,s32*,0x4C)++;
 case 4:
 stage4:
 M2C_FIELD(arg0,s32*,0x4C)=4;
 if(!fn_800AC12C(M2C_FIELD(arg0,void**,0x3C)))goto stage6;
 p=fn_8001787C(0x58);
 if(p)p=fn_800ABAC8(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x3C),0,0);
 M2C_FIELD(arg0,void**,0x44)=p;M2C_FIELD(arg0,s32*,0x4C)++;
 case 5:
 p=M2C_FIELD(arg0,void**,0x44);flags=M2C_FIELD(p,u32*,4);
 if(flags&0x80000000)break;
 if((flags&0x40000000)||!(flags&0x20000000)){fn_800179FC((s32)arg0,lbl_803B9120+0x37);goto error;}
 M2C_FIELD(arg0,s32*,0x3C)=fn_800AC05C(p);M2C_FIELD(arg0,s32*,0x4C)++;
 case 6:
 stage6:
 M2C_FIELD(arg0,s32*,0x4C)=6;
 p=M2C_FIELD(arg0,void**,0x38);a=M2C_FIELD(p,u32*,4);b=M2C_FIELD(p,u32*,8);
 size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
 memory=fn_80010E2C(size,0);
 ((M2C_UNK(*)(s32,s32,s32))fn_8037EDD0)(memory,M2C_FIELD(arg0,s32*,0x38),size);
 M2C_FIELD(arg0,s32*,0x38)=memory;
 fn_800AE780(arg0,(u32*)memory,M2C_FIELD(arg0,u32**,0x3C));
 M2C_FIELD(arg0,s32*,0x4C)++;break;
 case 7:
 if(!fn_80020690(M2C_FIELD(arg0,s32**,0x34),M2C_FIELD(arg0,s32*,0x3C),0))break;
 M2C_FIELD(arg0,u32*,4)|=0x4000;
 p=M2C_FIELD(arg0,void**,72);if(p){
#pragma cplusplus on
((VChild*)p)->v0B();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,72)=0;}
p=M2C_FIELD(arg0,void**,64);if(p){
#pragma cplusplus on
((VChild*)p)->v0B();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,64)=0;}
p=M2C_FIELD(arg0,void**,68);if(p){
#pragma cplusplus on
((VChild*)p)->v0B();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,68)=0;}
 M2C_FIELD(arg0,s32*,0x4C)++;
 M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7FFFFFFF)|0x20000000;
 }
 if(M2C_FIELD(arg0,u32*,4)&0x20000000)return;
}
#pragma pop

void fn_800AEBF8(s32 arg0) {
    M2C_UNK fn_800B6C20(s32);
    fn_800B6C20(arg0 + 0x54);
}

void *fn_800AEC00(void *arg0, s32 arg1, s32 arg2) {
    void *fn_8000D760(M2C_UNK);
    void *fn_800ADEE0();
    void fn_800B6BC4(void *, void *);
    void *entry;
    void *obj;

    M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        obj = fn_8000D760(0x128);
        if (obj != NULL) {
            obj = fn_800ADEE0(obj, arg0, arg1, arg2);
        }
        entry = fn_8000D760(0xC);
        M2C_FIELD(entry, void **, 0) = obj;
        M2C_FIELD(entry, s32 *, 4) = arg2;
        M2C_FIELD(entry, s32 *, 8) = M2C_FIELD(arg0, s32 *, 0x50);
        M2C_FIELD(arg0, void **, 0x50) = entry;
        fn_800B6BC4(obj, (u8 *) arg0 + 0x54);
        return obj;
    }
    return NULL;
}

void fn_800AECB8(void *arg0, u32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void *var_r5;
    void *var_r6;

    var_r5 = M2C_FIELD(arg0, void **, 0x50);
    var_r6 = NULL;
    while (var_r5 != NULL) {
        if (M2C_FIELD(var_r5, u32 *, 0) == arg1) {
            if (var_r6 == NULL) {
                M2C_FIELD(arg0, void **, 0x50) = M2C_FIELD(var_r5, void **, 8);
                fn_8000D810(var_r5);
                return;
            }
            M2C_FIELD(var_r6, void **, 8) = M2C_FIELD(var_r5, void **, 8);
            fn_8000D810(var_r5);
            return;
        }
        var_r6 = var_r5;
        var_r5 = M2C_FIELD(var_r5, void **, 8);
    }
}

#pragma push
#pragma use_lmw_stmw on
#pragma opt_common_subs off
M2C_UNK fn_800AED0C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);
    extern u8 lbl_803EC2B0[];
    extern void *lbl_805709A0;
    void *mgr;
    u64 value;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC2B0;
    M2C_FIELD(arg0, s32 *, 0) = 0x47484347;
    fn_8000FC28();
    fn_8000FB90(arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(M2C_FIELD(lbl_805709A0, void **, 0x120), u16 *, 0x42);
    mgr = lbl_805709A0;
    fn_80362BB0(mgr);
    value = (u32)arg2;
    M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = value & 0xFFFF;
    if (arg3) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
        fn_80362950(lbl_805709A0);
    }
    if (arg4) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x4000;
        fn_80363004(lbl_805709A0);
    }
    return (s32)arg0;
}
#pragma use_lmw_stmw reset
#pragma pop
#pragma global_optimizer off
s32 fn_800AEDE4(void *arg0, s32 arg1) {
extern u8 lbl_803EC2B0[], lbl_803DF4E0[];
extern void *lbl_805709A0;
M2C_UNK fn_80363074(void *); M2C_UNK fn_80362968(void *); M2C_UNK fn_80362BB0(void *); M2C_UNK fn_8000FC40(void); M2C_UNK fn_8000D810(void *);
u64 value;
void *p;
if(arg0){
M2C_FIELD(arg0,void**,0x10)=lbl_803EC2B0;
if(M2C_FIELD(arg0,u32*,4)&0x4000) fn_80363074(lbl_805709A0);
if(M2C_FIELD(arg0,u32*,4)&0x8000) fn_80362968(lbl_805709A0);
p=lbl_805709A0;
value=M2C_FIELD(arg0,u32*,0x14);
fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void**,0x120),u16*,0x42)=value & 0xFFFF;
fn_8000FC40();
if(arg0){M2C_FIELD(arg0,void**,0x10)=lbl_803DF4E0;M2C_FIELD(arg0,u32*,0)=0x44414544;}
if(arg1>0) fn_8000D810(arg0);
}
return (s32)arg0;
}
#pragma global_optimizer reset

#pragma use_lmw_stmw on
void *fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    s32 fn_80010E2C(s32, s32);
    M2C_UNK strcpy(s32, s32);
    s32 strlen(s32);
    extern u8 lbl_803EC2F0[];
    void *var_r3;
    union {
        u32 word;
        struct {
            u32 valid : 1;
            u32 b : 2;
            u32 rest : 29;
        } bits;
    } flags;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC2F0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = arg4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = arg5;
    M2C_FIELD(arg0, s32 *, 0x64) = arg6;
    var_r3 = fn_8001787C(0x158);
    if (var_r3 != 0) {
        var_r3 = fn_800A81E0(var_r3, (s32)arg0);
    }
    M2C_FIELD(arg0, void **, 0x58) = var_r3;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = fn_80010E2C(strlen(arg2) + 1, 0);
        strcpy(M2C_FIELD(arg0, s32 *, 0x3C), arg2);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = fn_80010E2C(strlen(arg3) + 1, 0);
        strcpy(M2C_FIELD(arg0, s32 *, 0x40), arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    flags.word = M2C_FIELD(arg0, u32 *, 4);
    flags.bits.valid = 1;
    flags.bits.b = 0;
    M2C_FIELD(arg0, u32 *, 4) = flags.word;
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void *fn_800AEFCC(void *arg0, s32 arg1) {
    extern u8 lbl_803EC2F0[];
    void *p;

    if (arg0 != NULL) {
        p = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC2F0;
        if (p != NULL) {
            fn_80010E90((s32) p, 0);
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        if (M2C_FIELD(arg0, void **, 0x40) != NULL) {
            fn_80010E90((s32) M2C_FIELD(arg0, void **, 0x40), 0);
            M2C_FIELD(arg0, void **, 0x40) = NULL;
        }
        if (M2C_FIELD(arg0, void **, 0x48) != NULL) {
            fn_8001169C(M2C_FIELD(arg0, void **, 0x48));
            M2C_FIELD(arg0, void **, 0x48) = NULL;
        }
        p = M2C_FIELD(arg0, void **, 0x5C);
        if (p != NULL) {
            delete (DelObjC *) p;
            M2C_FIELD(arg0, void **, 0x5C) = NULL;
        }
        if (M2C_FIELD(arg0, VTask **, 0x58) != NULL) {
            M2C_FIELD(arg0, VTask **, 0x58)->v11();
            M2C_FIELD(arg0, void **, 0x58) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_800AF0D8(void *arg0) {
    void *p;
    s32 v;
    u32 w;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
        sprintf((s32) ((u8 *) arg0 + 0x68), (void *) lbl_803B9168, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40));
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_800A8570(M2C_FIELD(arg0, void **, 0x58), (s32) arg0 + 0x68, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x34) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x34) = 2;
        }
        break;
    case 1:
        p = M2C_FIELD(arg0, void **, 0x58);
        w = M2C_FIELD(p, u32 *, 4);
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                M2C_FIELD(arg0, s32 *, 0x34) = 2;
            } else if (w & 0x20000000) {
                M2C_FIELD(arg0, s32 *, 0x34) = 7;
            } else {
                M2C_FIELD(arg0, s32 *, 0x34) = 2;
            }
        }
        break;
    case 2:
        p = fn_8000D760(0x10);
        if (p != NULL) {
            p = fn_8037A0D0(p, (const char *) M2C_FIELD(arg0, void **, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        M2C_FIELD(arg0, void **, 0x5C) = p;
        if (fn_8037A394(p) != 0) {
            fn_800AF4F4(arg0);
            break;
        }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x5C));
        M2C_FIELD(arg0, s32 *, 0x44) = 0x258;
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x5C)) != 0) {
            fn_800AF4F4(arg0);
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x5C);
        w = (M2C_FIELD(p, void **, 0) != NULL) ? (M2C_FIELD(M2C_FIELD(p, void **, 0), u32 *, 4) & 0x80000000U) : 0;
        if (w != 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x44) < 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x64);
        } else {
            v = fn_8037A468(M2C_FIELD(arg0, void **, 0x5C));
            M2C_FIELD(arg0, s32 *, 0x4C) = v;
            if (v == 0) {
                fn_800AF4F4(arg0);
                break;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x54) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
    case 4:
        v = fn_8001167C(M2C_FIELD(arg0, s32 *, 0x4C), fn_8037D194(arg0, 0));
        M2C_FIELD(arg0, s32 *, 0x48) = v;
        if (v == 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x54) <= 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x5C), v, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x44) = 0x258;
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
    case 5:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x5C)) != 0) {
            fn_800AF4F4(arg0);
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x5C);
        w = (M2C_FIELD(p, void **, 0) != NULL) ? (M2C_FIELD(M2C_FIELD(p, void **, 0), u32 *, 4) & 0x80000000U) : 0;
        if (w != 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x44) < 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        fn_800A8324(M2C_FIELD(arg0, void **, 0x58), M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), (s32) ((u8 *) arg0 + 0x68), M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
    case 6:
        w = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u32 *, 4);
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                fn_8000ECA8(lbl_803B9168 + 6);
            }
            w = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x34) = 10;
            M2C_FIELD(arg0, u32 *, 4) = (w & 0x7FFFFFFF) | 0x20000000;
        }
        break;
    case 7:
        v = fn_800A8688(M2C_FIELD(arg0, void **, 0x58));
        M2C_FIELD(arg0, s32 *, 0x4C) = v;
        if (v == 0) {
            fn_800AF4F4(arg0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x54) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0x34) = 8;
    case 8:
        v = fn_8001167C(M2C_FIELD(arg0, s32 *, 0x4C), fn_8037D194(arg0, 0));
        M2C_FIELD(arg0, s32 *, 0x48) = v;
        if (v == 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x54) <= 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        fn_800A8400(M2C_FIELD(arg0, void **, 0x58), v, (s32) ((u8 *) arg0 + 0x68), M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x34) = 9;
    case 9:
        w = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u32 *, 4);
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                M2C_FIELD(arg0, s32 *, 0x34) = 2;
                break;
            }
            w = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x34) = 10;
            M2C_FIELD(arg0, u32 *, 4) = (w & 0x7FFFFFFF) | 0x20000000;
        }
        break;
    case 11:
        if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
            fn_8000ED4C((char *) (lbl_803B9168 + 0x27));
            w = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x50) = 1;
            M2C_FIELD(arg0, u32 *, 4) = (w & 0x7FFFFFFF) | 0x40000000;
        }
        break;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AF4F4(void *arg0) {
    extern const char lbl_803B9168[];
    DelObjC *owned = M2C_FIELD(arg0, DelObjC **, 0x5C);
    void *p;

    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x5C) = NULL;
    }
    p = M2C_FIELD(arg0, void **, 0x48);
    if (p != NULL) {
        fn_8001169C(p);
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    fn_800179FC((s32) arg0, (void *) (lbl_803B9168 + 0x40), (u8 *) arg0 + 0x68);
    M2C_FIELD(arg0, s32 *, 0x34) = 2;
}
#pragma cplusplus reset

void *fn_800AF588(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_800AF6DC(void *, s32 *, s32 *);
    extern u8 lbl_803EC328[];

    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC328;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x334F5247;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    if (arg1 != NULL || arg2 != NULL) {
        fn_800AF6DC(arg0, arg1, arg2);
    }
    return arg0;
}

void *fn_800AF65C(void *arg0, s32 arg1) {
    void fn_800AF8A8(void *);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803EC328[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC328;
        fn_800AF8A8(arg0);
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

s32 fn_800AF76C(void *, s32 *);
s32 fn_800AF6DC(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_800AF76C(void *, s32 *);

    if ((arg1 == NULL || (*arg1 == 0x47524F33 && fn_800AF76C(arg0, arg1) != 0))
        && (arg2 == NULL || (*arg2 == 0x47524F33 &&
 fn_800AF76C(arg0, arg2)
 != 0))) {
        return 1;
    }
    return 0;
}

void fn_800AF8A8(void *arg0) {
    void fn_800AF908(void *);
    void fn_800AF9D4(void *);
    void fn_800AFAA0(void *);
    void fn_800AFB6C(void *);
    void fn_800AFC38(void *);
    void fn_800AFCCC(void *);

    fn_800AF908(arg0);
    fn_800AF9D4(arg0);
    fn_800AFAA0(arg0);
    fn_800AFB6C(arg0);
    fn_800AFC38(arg0);
    fn_800AFCCC(arg0);
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}

#pragma cplusplus on
extern "C" void fn_800AF908(void *arg0) {
s32 ofs;
u32 i;
VChild *p;
if(M2C_FIELD(arg0,s32 *,0x18)) {
for(i=0,ofs=0;i<M2C_FIELD(arg0,u32 *,0x14) && (p=M2C_FIELD(M2C_FIELD(arg0,void **,0x18),VChild **,ofs))!=0;ofs+=4,i++) {
p->v03();
}
fn_8000D82C(M2C_FIELD(arg0,s32 *,0x18));
M2C_FIELD(arg0,s32 *,0x18)=0;
}
if(M2C_FIELD(arg0,s32 *,0x1C)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x1C));M2C_FIELD(arg0,s32 *,0x1C)=0;}
if(M2C_FIELD(arg0,s32 *,0x20)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x20));M2C_FIELD(arg0,s32 *,0x20)=0;}
M2C_FIELD(arg0,s32 *,0x14)=0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AF9D4(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 ofs;
    u32 i;
    VChild *p;
    if (M2C_FIELD(arg0, s32 *, 0x28)) {
        for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u32 *, 0x24) && (p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), VChild **, ofs)) != 0; ofs += 4, i++) {
            p->v03();
        }
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x30));
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x24) = 0;
}
#pragma cplusplus on
extern "C" void fn_800AFAA0(void *arg0) {
M2C_UNK fn_8000D82C(s32);
s32 ofs;
u32 i;
VChild *p;
if(M2C_FIELD(arg0,s32 *,0x38)) {
for(i=0,ofs=0;i<M2C_FIELD(arg0,u32 *,0x34) && (p=M2C_FIELD(M2C_FIELD(arg0,void **,0x38),VChild **,ofs))!=0;ofs+=4,i++) {
p->v03();
}
fn_8000D82C(M2C_FIELD(arg0,s32 *,0x38));
M2C_FIELD(arg0,s32 *,0x38)=0;
}
if(M2C_FIELD(arg0,s32 *,0x3C)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x3C));M2C_FIELD(arg0,s32 *,0x3C)=0;}
if(M2C_FIELD(arg0,s32 *,0x40)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x40));M2C_FIELD(arg0,s32 *,0x40)=0;}
M2C_FIELD(arg0,u32 *,0x34)=0;
}
#pragma cplusplus reset
extern "C" void fn_800AFB6C(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    u32 i;

    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x44); i++) {
            if (M2C_FIELD(arg0, VTask ***, 0x48)[i] != NULL) {
                M2C_FIELD(arg0, VTask ***, 0x48)[i]->v03();
            }
        }
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x50));
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x44) = 0;
}

#pragma cplusplus reset
#pragma cplusplus reset

void fn_800AFC38(void *arg0) {
    M2C_UNK fn_8000D82C(s32);

    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x5C));
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x58));
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x60));
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
}

void fn_800AFCCC(void *arg0) {
    M2C_UNK fn_8000D82C(s32);

    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x70));
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x6C));
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x74));
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_800AFD60(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8035F4FC(void *,s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
void *p;
s32 *cur;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x14)=count;
if(!count) return 1;
M2C_FIELD(arg0,s32 *,0x18)=fn_8000D7B8(count*4);
if(!M2C_FIELD(arg0,s32 *,0x18)) goto fail;
M2C_FIELD(arg0,s32 *,0x1C)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x14)*4);
if(!M2C_FIELD(arg0,s32 *,0x1C)) goto fail;
M2C_FIELD(arg0,s32 *,0x20)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x14)*4);
if(!M2C_FIELD(arg0,s32 *,0x20)) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x1C),(s32)table,M2C_FIELD(arg0,s32 *,0x14)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x20),(s32)table+M2C_FIELD(arg0,s32 *,0x14)*4,M2C_FIELD(arg0,s32 *,0x14)*4);
a=arg1[1];b=arg1[2];
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
cur=(s32 *)((u8 *)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)cur;
for(index=0;cur && (u32)cur<end;) {
if(*cur==0x4E554C4C) M2C_FIELD(M2C_FIELD(arg0,void **,0x18),void **,index)=0;
else {
p=fn_8000D760(0x98);
if(p) p=fn_8035F4FC(p,cur);
M2C_FIELD(M2C_FIELD(arg0,void **,0x18),void **,index)=p;
p=M2C_FIELD(M2C_FIELD(arg0,void **,0x18),void **,index);
if(!p || (M2C_FIELD(p,u32 *,4)&0x40000000)) goto fail;
}
index+=4;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
s32 fn_800AFEDC(void *arg0,s32 *arg1) {
#pragma use_lmw_stmw on
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8035F900(void *,s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 index;
u8 *table;
u32 end;
u32 offset,size;
struct A800AFEDC { u32 value; } a;
struct B800AFEDC { u32 value; } b;
void *p;
s32 *cur;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x24)=count;
if(!count) return 1;
M2C_FIELD(arg0,s32 *,0x28)=fn_8000D7B8(count*4);
if(!M2C_FIELD(arg0,s32 *,0x28)) goto fail;
M2C_FIELD(arg0,s32 *,0x2C)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x24)*4);
if(!M2C_FIELD(arg0,s32 *,0x2C)) goto fail;
M2C_FIELD(arg0,s32 *,0x30)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x24)*4);
if(!M2C_FIELD(arg0,s32 *,0x30)) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x2C),(s32)table,M2C_FIELD(arg0,s32 *,0x24)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x30),(s32)table+M2C_FIELD(arg0,s32 *,0x24)*4,M2C_FIELD(arg0,s32 *,0x24)*4);
a.value=arg1[1];
b.value=arg1[2];
size=((a.value>>24)|((a.value>>8)&0xff00))|((a.value<<24)|((a.value<<8)&0xff0000));
offset=b.value<<24;
offset=((b.value<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b.value>>8)&0xff00)|(offset&0xffff00ff);
offset=(b.value>>24)|(offset&0xffffff00);
cur=(s32 *)((u8 *)arg1+offset);
end=size+(u32)cur;
for(index=0;cur && (u32)cur<end;) {
if(*cur==0x4E554C4C) M2C_FIELD(M2C_FIELD(arg0,void **,0x18),void **,index)=0;
else {
p=fn_8000D760(0x48);
if(p) p=fn_8035F900(p,cur);
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,index)=p;
p=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,index);
if(!p || (M2C_FIELD(p,u32 *,4)&0x40000000)) goto fail;
}
index+=4;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}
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
s32 fn_800B0058(void *arg0, s32 *arg1) {
    s32 fn_800BE65C(s32 *);
    s32 fn_8000D7B8(s32);
    void *fn_8000D760(s32);
    void *fn_8036F634(void *,s32 *);
    M2C_UNK fn_8037EDD0(s32,s32,s32);
    s32 *fn_800BE5A4(s32 *);
    s32 index;
    u8 *table;
    u32 end;
    u32 offset,size;
    void *p;
    s32 *cur;
    s32 count=fn_800BE65C(arg1);
    M2C_FIELD(arg0,s32 *,0x34)=count;
    if(!count) return 1;
    M2C_FIELD(arg0,s32 *,0x38)=fn_8000D7B8(count*4);
    if(!M2C_FIELD(arg0,s32 *,0x38)) goto fail;
    M2C_FIELD(arg0,s32 *,0x3C)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x34)*4);
    if(!M2C_FIELD(arg0,s32 *,0x3C)) goto fail;
    M2C_FIELD(arg0,s32 *,0x40)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x34)*4);
    if(!M2C_FIELD(arg0,s32 *,0x40)) goto fail;
    table=(u8 *)arg1+0x10;
    fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x3C),(s32)table,M2C_FIELD(arg0,s32 *,0x34)*4);
    fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x40),(s32)table+M2C_FIELD(arg0,s32 *,0x34)*4,M2C_FIELD(arg0,s32 *,0x34)*4);
    offset=(u32)arg1[2]<<24;
    offset=(((u32)arg1[2]<<8)&0xff0000)|(offset&0xff00ffff);
    offset=(((u32)arg1[2]>>8)&0xff00)|(offset&0xffff00ff);
    offset=((u32)arg1[2]>>24)|(offset&0xffffff00);
    cur=(s32 *)((u8 *)arg1+offset);
    size=(((u32)arg1[1]>>24)|(((u32)arg1[1]>>8)&0xff00))|(((u32)arg1[1]<<24)|(((u32)arg1[1]<<8)&0xff0000));
    end=size+(u32)cur;
    for(index=0;cur && (u32)cur<end;) {
        if(*cur==0x4E554C4C) M2C_FIELD(M2C_FIELD(arg0,void **,0x18),void **,index)=0;
        else {
            p=fn_8000D760(0x150);
            if(p) p=fn_8036F634(p,cur);
            M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,index)=p;
            p=M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,index);
            if(!p || (M2C_FIELD(p,u32 *,4)&0x40000000)) goto fail;
        }
        index+=4;
        cur=fn_800BE5A4(cur);
    }
    return 1;
fail:
    return 0;
}
#pragma pop
#pragma use_lmw_stmw reset

#pragma global_optimizer off
s32 fn_800B01D4(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_80370FFC(void *,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 *cur;
u8 *table;
u32 end;
u32 offset,size;
void *p;
s32 index;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x44)=count;
if(!count) return 1;
M2C_FIELD(arg0,s32 *,0x48)=fn_8000D7B8(count*4);
if(!M2C_FIELD(arg0,s32 *,0x48)) goto fail;
M2C_FIELD(arg0,s32 *,0x4C)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x44)*4);
if(!M2C_FIELD(arg0,s32 *,0x4C)) goto fail;
M2C_FIELD(arg0,s32 *,0x50)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x44)*4);
if(!M2C_FIELD(arg0,s32 *,0x50)) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x4C),(s32)table,M2C_FIELD(arg0,s32 *,0x44)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x50),(s32)table+M2C_FIELD(arg0,s32 *,0x44)*4,M2C_FIELD(arg0,s32 *,0x44)*4);

offset=((u32)arg1[2])<<24;
offset=((((u32)arg1[2])<<8)&0xff0000)|(offset&0xff00ffff);
offset=((((u32)arg1[2])>>8)&0xff00)|(offset&0xffff00ff);
offset=(((u32)arg1[2])>>24)|(offset&0xffffff00);
cur=(s32 *)((u8 *)arg1+offset);
size=((((u32)arg1[1])>>24)|((((u32)arg1[1])>>8)&0xff00))|((((u32)arg1[1])<<24)|((((u32)arg1[1])<<8)&0xff0000));
end=size+(u32)cur;
index=0;
for(;cur && (u32)cur<end;cur=fn_800BE5A4(cur)) {
if(*cur==0x4E554C4C) M2C_FIELD(M2C_FIELD(arg0,void **,0x18),void **,index)=0;
else {
p=fn_8000D760(0x48);
if(p) p=fn_80370FFC(p,(s32)cur,M2C_FIELD(M2C_FIELD(arg0,void **,0x50),u32 *,index)&1);
M2C_FIELD(M2C_FIELD(arg0,void **,0x48),void **,index)=p;
p=M2C_FIELD(M2C_FIELD(arg0,void **,0x48),void **,index);
if(!p || (M2C_FIELD(p,u32 *,4)&0x40000000)) goto fail;
}
index+=4;
}
return 1;
fail:
return 0;
}
#pragma global_optimizer reset

#pragma use_lmw_stmw reset
#pragma opt_lifetimes off
s32 fn_800B035C(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x54)=count;
if(!count) return 1;
M2C_FIELD(arg0,s32 *,0x5C)=fn_8000D7B8(count*4);
if(!M2C_FIELD(arg0,s32 *,0x5C)) goto fail;
M2C_FIELD(arg0,s32 *,0x58)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x54)*4);
if(!M2C_FIELD(arg0,s32 *,0x58)) goto fail;
M2C_FIELD(arg0,s32 *,0x60)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x54)*4);
if(!M2C_FIELD(arg0,s32 *,0x60)) goto fail;
M2C_FIELD(arg0,s32 *,0x64)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x54)*4);
if(!M2C_FIELD(arg0,s32 *,0x64)) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x60),(s32)table,M2C_FIELD(arg0,s32 *,0x54)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x64),(s32)table+M2C_FIELD(arg0,s32 *,0x54)*4,M2C_FIELD(arg0,s32 *,0x54)*4);
a=arg1[1];b=arg1[2];
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
p=(s32 *)((u32)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==0x4E554C4C) {
M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),void **,index)=0;
M2C_FIELD(M2C_FIELD(arg0,void **,0x58),void **,index)=0;
} else {
M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),void **,index)=p;
M2C_FIELD(M2C_FIELD(arg0,void **,0x58),void **,index)=p;
}
index+=4;
p=fn_800BE5A4(p);
}
return 1;
fail: return 0;
}
#pragma opt_lifetimes reset

#pragma push
#pragma global_optimizer off
s32 fn_800B04DC(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x68)=count;
if(!count) return 1;
M2C_FIELD(arg0,s32 *,0x70)=fn_8000D7B8(count*4);
if(!M2C_FIELD(arg0,s32 *,0x70)) goto fail;
M2C_FIELD(arg0,s32 *,0x6C)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x68)*4);
if(!M2C_FIELD(arg0,s32 *,0x6C)) goto fail;
M2C_FIELD(arg0,s32 *,0x74)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x68)*4);
if(!M2C_FIELD(arg0,s32 *,0x74)) goto fail;
M2C_FIELD(arg0,s32 *,0x78)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x68)*4);
if(!M2C_FIELD(arg0,s32 *,0x78)) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x74),(s32)table,M2C_FIELD(arg0,s32 *,0x68)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x78),(s32)table+M2C_FIELD(arg0,s32 *,0x68)*4,M2C_FIELD(arg0,s32 *,0x68)*4);
a=arg1[1];b=arg1[2];
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
p=(s32 *)((u8 *)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==0x4E554C4C) {
M2C_FIELD(M2C_FIELD(arg0,void **,0x70),void **,index)=0;
M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),void **,index)=0;
} else {
M2C_FIELD(M2C_FIELD(arg0,void **,0x70),void **,index)=p;
M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),void **,index)=p;
}
index+=4;
p=fn_800BE5A4(p);
}
return 1;
fail: return 0;
}
#pragma pop
s32 fn_800B065C(void *arg0) {
    s32 fn_803718D8(void *);
    u32 i;
    void *p;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x14); i++) {
        p = M2C_FIELD(arg0, void ***, 0x18)[i];
        if (p != NULL && M2C_FIELD(p, s32 *, 0x90) == 0) {
            return 0;
        }
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x44); i++) {
        p = M2C_FIELD(arg0, void ***, 0x48)[i];
        if (p != NULL && fn_803718D8(p) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma global_optimizer off
#pragma push
#pragma dont_inline off
M2C_UNK fn_800B071C(void *arg0, void *arg1) {
void *fn_800B09F4(void*,u32);
u32 count,x,i,n,zero;
u32 *base;
u32 *entry;
s8 *p;
u32 flags,flags2;
M2C_FIELD(arg0,s32*,0)=(s32)arg1;
zero=0;
M2C_FIELD(arg0,s32*,4)=zero;
if(arg1 && M2C_FIELD(arg1,u32*,0)==0x47545041){
flags=M2C_FIELD(arg1,u16*,0xC);
if((((s32)flags>>8)|(flags<<8))&0x100){
x=M2C_FIELD(arg1,u32*,8);
M2C_FIELD(arg0,s32*,4)=(s32)arg1+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
} else {
x=M2C_FIELD(arg1,u32*,8);
M2C_FIELD(arg0,s32*,4)=(s32)arg1+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
x=M2C_FIELD(M2C_FIELD(arg0,void**,4),u32*,0);
count=(x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
for(i=0,n=0;i<count;i++,n+=4){
base=M2C_FIELD(arg0,u32**,4);
entry=(u32*)((u8*)base+n);
x=entry[1];
entry[1]=(u32)base+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
}
flags2=M2C_FIELD(arg1,u16*,0xE);
if((((s32)flags2>>8)|(flags2<<8))&1){
for(i=0;i<count;i++){
p=(s8*)fn_800B09F4(arg0,i);
while(*p){(*p)--;p++;}
}
}
M2C_FIELD(arg1,u16*,0xC)=1;
}
}
return (s32)arg0;
}
#pragma pop
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off
u32 fn_800B0960(void *arg0) {
    u32 *p = M2C_FIELD(arg0, u32 **, 4);
    u32 x;
    u32 result = 0;

    if (p != NULL) {
        x = *p;
        result = (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
    }
    return result;
}
#pragma pop

s32 fn_800B098C(void *arg0, u32 arg1) {
    u32 fn_800B0960();
    s32 temp_r4;
    s32 var_r31;
    u32 temp_r3;

    var_r31 = 0;
    temp_r3 = fn_800B0960();
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r4 != 0) && (arg1 < temp_r3)) {
        var_r31 = M2C_FIELD((temp_r4 + (arg1 * 4)), s32 *, 4);
    }
    return var_r31;
}

#pragma dont_inline on
void *fn_800B09F4(void *arg0, u32 arg1) {
    extern const char lbl_803B91D8[];
    void *def = (void *) lbl_803B91D8;
    u32 *p;
    u32 x;

    p = (u32 *) fn_800B098C(arg0, arg1);
    if (p != NULL) {
        x = *p;
        return &p[((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))) + 1];
    }
    return def;
}

#pragma dont_inline on
s32 fn_800B0A58(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    u32 *p;
    u32 x;
    u32 *items;

    p = (u32 *) fn_800B098C(arg0, arg1);
    if (p != NULL) {
        x = *p;
        items = p + 1;
        if (arg2 < (s32) ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
            x = items[arg2];
            arg3 = (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
        }
    }
    return arg3;
}

#pragma dont_inline on
f32 fn_800B0ADC(void *arg0, u32 arg1, s32 arg2, f32 arg3) {
    u32 *p;
    u32 x;
    f32 *items;
    f32 v;
    u32 u;

    p = (u32 *) fn_800B098C(arg0, arg1);
    if (p != NULL) {
        x = *p;
        items = (f32 *) (p + 1);
        if (arg2 < (s32) ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
            v = items[arg2];
            u = __lwbrx(&v, 0);
            arg3 = *(f32 *) &u;
        }
    }
    return arg3;
}

s32 fn_800B0B68(u32 arg0,u32 arg1,f32 farg0) {
s32 fn_80381544(f32);
f32 fn_80381560(s32);
f32 fn_8039DFA8(s32);
extern const f32 lbl_80571D98,lbl_80571D9C;
s32 r,a,g,b,red,alpha,green,blue,angle;
f32 f,delta;
angle=fn_80381544(lbl_80571D98*(lbl_80571D9C*farg0));
red=(arg0>>16)&255;
f=fn_8039DFA8(angle);
delta=fn_80381560(((arg1>>16)&255)-red);
r=red+fn_80381544(delta*f);
angle=fn_80381544(lbl_80571D98*(lbl_80571D9C*farg0));
alpha=arg0>>24;
f=fn_8039DFA8(angle);
delta=fn_80381560((arg1>>24)-alpha);
a=alpha+fn_80381544(delta*f);
angle=fn_80381544(lbl_80571D98*(lbl_80571D9C*farg0));
green=(arg0>>8)&255;
f=fn_8039DFA8(angle);
delta=fn_80381560(((arg1>>8)&255)-green);
g=green+fn_80381544(delta*f);
angle=fn_80381544(lbl_80571D98*(lbl_80571D9C*farg0));
blue=arg0&255;
f=fn_8039DFA8(angle);
delta=fn_80381560((arg1&255)-blue);
b=blue+fn_80381544(delta*f);
return (b&255)|((g<<8)&0xFF00)|((a<<24)|((r<<16)&0xFF0000));
}

void fn_800B0CB4(void *arg0,s32 arg1,s32 arg2) {
extern u8 lbl_803EC338[];
extern const f32 lbl_80571DA0,lbl_80571DA4,lbl_80571DA8,lbl_80571DAC,lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0x4)=0;
M2C_FIELD(arg0,s32 *,0x8)=0;
M2C_FIELD(arg0,s32 *,0xc)=0;
M2C_FIELD(arg0,void * *,0x10)=lbl_803EC338;
M2C_FIELD(arg0,s32 *,0x0)=0x434C5547;
M2C_FIELD(arg0,s32 *,0x14)=arg1;
M2C_FIELD(arg0,s32 *,0x18)=arg2;
M2C_FIELD(arg0,s32 *,0x24)=1;
M2C_FIELD(arg0,s32 *,0x28)=0;
M2C_FIELD(arg0,s32 *,0x2c)=0;
M2C_FIELD(arg0,f32 *,0x20)=lbl_80571DA0;
M2C_FIELD(arg0,f32 *,0x1c)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0x30)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x34)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x38)=lbl_80571DAC;
M2C_FIELD(arg0,f32 *,0x3c)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0x40)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x44)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x48)=lbl_80571DAC;
M2C_FIELD(arg0,f32 *,0x4c)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0x50)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x54)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x58)=lbl_80571DAC;
M2C_FIELD(arg0,f32 *,0x5c)=lbl_80571DA4;
M2C_FIELD(arg0,s32 *,0x60)=2;
M2C_FIELD(arg0,f32 *,0x64)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0x68)=lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0x6c)=1;
M2C_FIELD(arg0,f32 *,0x78)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x74)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x70)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x7c)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0x80)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x84)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x88)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x8c)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0x90)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x94)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x98)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x9c)=lbl_80571DA4;
M2C_FIELD(arg0,s32 *,0xa0)=2;
M2C_FIELD(arg0,f32 *,0xa4)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0xa8)=lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0xac)=1;
M2C_FIELD(arg0,s32 *,0xb0)=0x2AAA;
M2C_FIELD(arg0,s32 *,0xb4)=0x2AAA;
M2C_FIELD(arg0,s32 *,0xb8)=0x2AAA;
M2C_FIELD(arg0,s32 *,0xbc)=2;
M2C_FIELD(arg0,f32 *,0xc0)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0xc4)=lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0xc8)=1;
M2C_FIELD(arg0,s32 *,0xcc)=0;
M2C_FIELD(arg0,s32 *,0xd0)=0;
M2C_FIELD(arg0,s32 *,0xd4)=0;
M2C_FIELD(arg0,s32 *,0xd8)=2;
M2C_FIELD(arg0,f32 *,0xdc)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0xe0)=lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0xe4)=1;
M2C_FIELD(arg0,s32 *,0xe8)=0;
M2C_FIELD(arg0,s32 *,0xec)=0;
M2C_FIELD(arg0,f32 *,0xf4)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0xf8)=lbl_80571DA4;
M2C_FIELD(arg0,s32 *,0xfc)=0;
M2C_FIELD(arg0,f32 *,0x108)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x104)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x100)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x10c)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0x118)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x114)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x110)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x11c)=lbl_80571DA4;
M2C_FIELD(arg0,s32 *,0x120)=0;
M2C_FIELD(arg0,s32 *,0x124)=0;
M2C_FIELD(arg0,f32 *,0x130)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x12c)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x128)=lbl_80571DA8;
M2C_FIELD(arg0,f32 *,0x134)=lbl_80571DA4;
M2C_FIELD(arg0,s32 *,0x140)=0;
M2C_FIELD(arg0,s32 *,0x13c)=0;
M2C_FIELD(arg0,s32 *,0x138)=0;
}

#pragma cplusplus on
extern "C" void *fn_800B0E2C(void *arg0, s32 arg1) {
    extern u8 lbl_803EC338[];
    extern u8 lbl_803DF4E0[];
    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 0xE8);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC338;
        if (child != NULL) {
            child->v03();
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
void fn_800B0EC8(void *arg0) {
s32 fn_800B111C(void*,void*,void*,s32,void*,void*,f32);
s32 fn_800B12AC(void*,s32*,f32*,s32,s32,s32,f32);
void fn_800B13AC(void*);
void fn_8035E7B8(s32,void*,void*,s32);
void fn_8036EBB0(s32,s32);
if (M2C_FIELD(arg0,s32*,0x14)) {
if (!M2C_FIELD(arg0,s32*,0x28)) {
if (!M2C_FIELD(arg0,s32*,0xE8)) {
if(!M2C_FIELD(arg0,s32*,108)) M2C_FIELD(arg0,s32*,108)=fn_800B111C(arg0,(u8*)arg0+48,(u8*)arg0+100,M2C_FIELD(arg0,s32*,96),(u8*)arg0+64,(u8*)arg0+80,M2C_FIELD(arg0,f32*,104));
if(!M2C_FIELD(arg0,s32*,172)) M2C_FIELD(arg0,s32*,172)=fn_800B111C(arg0,(u8*)arg0+112,(u8*)arg0+164,M2C_FIELD(arg0,s32*,160),(u8*)arg0+128,(u8*)arg0+144,M2C_FIELD(arg0,f32*,168));
if(!M2C_FIELD(arg0,s32*,200)) M2C_FIELD(arg0,s32*,200)=fn_800B12AC(arg0,(s32*)((u8*)arg0+176),(f32*)((u8*)arg0+192),M2C_FIELD(arg0,s32*,188),M2C_FIELD(arg0,s32*,180),M2C_FIELD(arg0,s32*,184),M2C_FIELD(arg0,f32*,196));
if(!M2C_FIELD(arg0,s32*,228)) M2C_FIELD(arg0,s32*,228)=fn_800B12AC(arg0,(s32*)((u8*)arg0+204),(f32*)((u8*)arg0+220),M2C_FIELD(arg0,s32*,216),M2C_FIELD(arg0,s32*,208),M2C_FIELD(arg0,s32*,212),M2C_FIELD(arg0,f32*,224));
} else fn_800B13AC(arg0);
}
if(M2C_FIELD(arg0,s32*,0x24)) {
if(M2C_FIELD(arg0,s32*,0xE8)) {
fn_8035E7B8(M2C_FIELD(arg0,s32*,0x14),(u8*)arg0+0x100,(u8*)arg0+0x110,M2C_FIELD(arg0,s32*,0x124));
fn_8036EBB0(M2C_FIELD(arg0,s32*,0x18),M2C_FIELD(arg0,s32*,0x120));
} else {
fn_8035E7B8(M2C_FIELD(arg0,s32*,0x14),(u8*)arg0+0x30,(u8*)arg0+0x70,M2C_FIELD(arg0,s32*,0xCC));
fn_8036EBB0(M2C_FIELD(arg0,s32*,0x18),M2C_FIELD(arg0,s32*,0xB0));
}
}
}
}

#pragma cplusplus reset
void fn_800B1034(void *arg0){
extern void *lbl_805709A0;
extern const f32 lbl_80571DA4;
s32 fn_80362950(void *);
s32 fn_80362980(void *);
M2C_UNK fn_80362968(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8036DAF8(void *,s32);
DrawParams1034 p;
void *m;
if(M2C_FIELD(arg0,s32*,0x2C)){
p.x=M2C_FIELD(arg0,f32*,0x20);p.y=p.x;p.z=p.x;
p.w=lbl_80571DA4;
p.color=-1;p.a=10;p.b=10;
if(fn_80362950(lbl_805709A0)){
m=(void*)fn_80362980(lbl_805709A0);fn_8039E338(m,m,(u8*)arg0+0x70);
fn_8036DAF8(&p,0);fn_80362968(lbl_805709A0);
}
if(!M2C_FIELD(arg0,s32*,0x24)){
p.color=0xFF0000FF;
if(fn_80362950(lbl_805709A0)){
m=(void*)fn_80362980(lbl_805709A0);fn_8039E338(m,m,(u8*)arg0+0x30);
fn_8036DAF8(&p,0);fn_80362968(lbl_805709A0);
}
}
}
}

s32 fn_800B111C(void *self,void *out,void *progress,s32 mode,void *start,void *end,f32 speed) {
 void fn_803A1308(void *,void *,void *,f32);
 void fn_803A1240(void *,void *,void *);
 void fn_803A12B0(void *,void *,f32);
 void fn_803A11D0(void *,void *,void *);
 extern const f32 lbl_80571DA4;
 Vec4B111C result,scaled,delta,tmpDelta,tmpScaled,tmpResult;
 f32 t,ease;
 s32 done=0;
 *(f32 *)progress=speed*M2C_FIELD(self,f32 *,0x1c)+*(f32 *)progress;
 if(*(f32 *)progress>lbl_80571DA4) {*(f32 *)progress=lbl_80571DA4;done=1;}
 switch(mode) {
 default: {
 f32 w,z,y,x;
 y=M2C_FIELD(end,f32 *,4);z=M2C_FIELD(end,f32 *,8);w=M2C_FIELD(end,f32 *,12);x=M2C_FIELD(end,f32 *,0);
 M2C_FIELD(out,f32 *,0)=x;M2C_FIELD(out,f32 *,4)=y;M2C_FIELD(out,f32 *,8)=z;M2C_FIELD(out,f32 *,12)=w;
 *(f32 *)progress=lbl_80571DA4;
 done=1;break;
 }
 case 1: fn_803A1308(out,start,end,*(f32 *)progress);break;
 case 2:
 t=lbl_80571DA4-*(f32 *)progress;
 ease=lbl_80571DA4-t*t;
 fn_803A1240(&tmpDelta,end,start);
 delta=tmpDelta;
 fn_803A12B0(&tmpScaled,&delta,ease);
 scaled=tmpScaled;
 fn_803A11D0(&tmpResult,start,&scaled);
 result=tmpResult;
 {f32 w,z,y,x;
 x=result.x;y=result.y;z=result.z;w=result.w;
 M2C_FIELD(out,f32 *,0)=x;M2C_FIELD(out,f32 *,4)=y;M2C_FIELD(out,f32 *,8)=z;M2C_FIELD(out,f32 *,12)=w;
 }
 break;
 }
 return done;
}

s32 fn_800B12AC(void *arg0,s32 *out,f32 *t,s32 mode,s32 start,s32 end,f32 delta){
 s32 fn_80381544(f32);
 f32 fn_80381560(s32);
 extern const f32 lbl_80571DA4;
 s32 done=0;
 u16 a,b;
 *t=delta*M2C_FIELD(arg0,f32 *,0x1c)+*t;
 if(*t>lbl_80571DA4){*t=lbl_80571DA4;done=1;}
 switch(mode){
 default:*out=end;done=1;*t=lbl_80571DA4;break;
 case 1:{
 f32 f;
 start=(u16)start;b=end;
 f=*t;
 *out=(s16)((s16)start+(s16)fn_80381544(f*fn_80381560((s16)b-(s16)start)));
 break;
 }
 case 2:{
 f32 f=lbl_80571DA4-*t;
 f=lbl_80571DA4-f*f;
 *out=start+fn_80381544(f*fn_80381560(end-start));
 break;
 }
 }
 return done;
}

#pragma global_optimizer off
void fn_800B13AC(void *arg0) {
    void fn_800B14F4(void *);
    M2C_UNK fn_8035E844(s32, void *);
    M2C_UNK fn_8035E898(s32, void *);
    s32 fn_8035E8D8(s32);
    M2C_UNK fn_8035EB68(s32, s32);
    M2C_UNK fn_8035EC28(s32, s32);
    M2C_UNK fn_8035F110(s32, f32);
    f32 fn_8035F120(s32);
    s32 fn_8036EC20(s32);
    extern const f32 lbl_80571DA4;

    if (M2C_FIELD(arg0, s32 *, 0xE8) != 0) {
        fn_8035F110(M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(arg0, f32 *, 0xF4));
        if (M2C_FIELD(arg0, s32 *, 0xF0) != 0) {
            fn_8035EC28(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xE8));
        } else {
            fn_8035EB68(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xE8));
        }
        fn_8035E844(M2C_FIELD(arg0, s32 *, 0x14), (u8 *)arg0 + 0x100);
        fn_8035E898(M2C_FIELD(arg0, s32 *, 0x14), (u8 *)arg0 + 0x110);
        M2C_FIELD(arg0, s32 *, 0x124) = fn_8035E8D8(M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0x120) = fn_8036EC20(M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(arg0, f32 *, 0xF4) += M2C_FIELD(arg0, f32 *, 0xF8);
        if (M2C_FIELD(arg0, s32 *, 0xFC) < 0) {
            if (M2C_FIELD(arg0, f32 *, 0xF4) >= fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8))) {
                M2C_FIELD(arg0, f32 *, 0xF4) -= fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8));
            }
        } else if (M2C_FIELD(arg0, s32 *, 0xFC) == 0) {
            if (M2C_FIELD(arg0, f32 *, 0xF4) > fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8)) - lbl_80571DA4) {
                fn_800B14F4(arg0);
            }
        } else {
            if (M2C_FIELD(arg0, f32 *, 0xF4) >= fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8))) {
                M2C_FIELD(arg0, f32 *, 0xF4) -= fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8));
                M2C_FIELD(arg0, s32 *, 0xFC)--;
            }
        }
    }
}
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void fn_800B14F4(void *arg0) {
extern const f32 lbl_80571DA4;
f32 temp_f1,temp_f2,temp_f3,temp_f4,temp_f5,temp_f6,temp_f7,temp_f8;
if(M2C_FIELD(arg0,VObj10_800B14F4 **,0xE8)) {
M2C_FIELD(arg0,VObj10_800B14F4 **,0xE8)->v14();
M2C_FIELD(arg0,void **,0xE8)=0;
}
if(M2C_FIELD(arg0,s32 *,0xEC)) {
M2C_FIELD(arg0,s32 *,0xEC)=0;
temp_f8=M2C_FIELD(arg0,f32 *,0x100);
temp_f7=M2C_FIELD(arg0,f32 *,0x104);
temp_f6=M2C_FIELD(arg0,f32 *,0x108);
temp_f5=M2C_FIELD(arg0,f32 *,0x10c);
temp_f4=M2C_FIELD(arg0,f32 *,0x110);
temp_f3=M2C_FIELD(arg0,f32 *,0x114);
temp_f2=M2C_FIELD(arg0,f32 *,0x118);
temp_f1=M2C_FIELD(arg0,f32 *,0x11c);
M2C_FIELD(arg0,f32 *,0x50)=temp_f8;
M2C_FIELD(arg0,f32 *,0x54)=temp_f7;
M2C_FIELD(arg0,f32 *,0x58)=temp_f6;
M2C_FIELD(arg0,f32 *,0x5c)=temp_f5;
M2C_FIELD(arg0,f32 *,0x30)=temp_f8;
M2C_FIELD(arg0,f32 *,0x34)=temp_f7;
M2C_FIELD(arg0,f32 *,0x38)=temp_f6;
M2C_FIELD(arg0,f32 *,0x3c)=temp_f5;
M2C_FIELD(arg0,f32 *,0x90)=temp_f4;
M2C_FIELD(arg0,f32 *,0x94)=temp_f3;
M2C_FIELD(arg0,f32 *,0x98)=temp_f2;
M2C_FIELD(arg0,f32 *,0x9c)=temp_f1;
M2C_FIELD(arg0,f32 *,0x70)=temp_f4;
M2C_FIELD(arg0,f32 *,0x74)=temp_f3;
M2C_FIELD(arg0,f32 *,0x78)=temp_f2;
M2C_FIELD(arg0,f32 *,0x7c)=temp_f1;
M2C_FIELD(arg0,s32 *,0xb0)=M2C_FIELD(arg0,s32 *,0xb8)=M2C_FIELD(arg0,s32 *,0x120);
M2C_FIELD(arg0,s32 *,0xcc)=M2C_FIELD(arg0,s32 *,0xd4)=M2C_FIELD(arg0,s32 *,0x124);
M2C_FIELD(arg0,f32 *,0xdc)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0xc0)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0xa4)=lbl_80571DA4;
M2C_FIELD(arg0,f32 *,0x64)=lbl_80571DA4;
M2C_FIELD(arg0,s32 *,0xe4)=1;
M2C_FIELD(arg0,s32 *,0xc8)=1;
M2C_FIELD(arg0,s32 *,0xac)=1;
M2C_FIELD(arg0,s32 *,0x6c)=1;
}
}
#pragma cplusplus reset
#pragma global_optimizer reset
void fn_800B15F8(void *arg0, const void *arg1) {
    if ((M2C_FIELD(arg0, f32 *, 0x50) != M2C_FIELD(arg1, f32 *, 0)) || (M2C_FIELD(arg0, f32 *, 0x54) != M2C_FIELD(arg1, f32 *, 4)) || (M2C_FIELD(arg0, f32 *, 0x58) != M2C_FIELD(arg1, f32 *, 8))) {
        f32 k, h, g, f, e, d, c, b, a;
        a = M2C_FIELD(arg0, f32 *, 0x30);
        b = M2C_FIELD(arg0, f32 *, 0x34);
        c = M2C_FIELD(arg0, f32 *, 0x38);
        d = M2C_FIELD(arg0, f32 *, 0x3C);
        e = M2C_FIELD(arg1, f32 *, 0);
        f = M2C_FIELD(arg1, f32 *, 4);
        g = M2C_FIELD(arg1, f32 *, 8);
        h = M2C_FIELD(arg1, f32 *, 0xC);
        k = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x40) = a;
        M2C_FIELD(arg0, f32 *, 0x44) = b;
        M2C_FIELD(arg0, f32 *, 0x48) = c;
        M2C_FIELD(arg0, f32 *, 0x4C) = d;
        M2C_FIELD(arg0, f32 *, 0x50) = e;
        M2C_FIELD(arg0, f32 *, 0x54) = f;
        M2C_FIELD(arg0, f32 *, 0x58) = g;
        M2C_FIELD(arg0, f32 *, 0x5C) = h;
        M2C_FIELD(arg0, f32 *, 0x64) = k;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
}

void fn_800B167C(void *arg0, const void *arg1) {
    if ((M2C_FIELD(arg0, f32 *, 0x90) != M2C_FIELD(arg1, f32 *, 0)) || (M2C_FIELD(arg0, f32 *, 0x94) != M2C_FIELD(arg1, f32 *, 4)) || (M2C_FIELD(arg0, f32 *, 0x98) != M2C_FIELD(arg1, f32 *, 8))) {
        f32 k, h, g, f, e, d, c, b, a;
        a = M2C_FIELD(arg0, f32 *, 0x70);
        b = M2C_FIELD(arg0, f32 *, 0x74);
        c = M2C_FIELD(arg0, f32 *, 0x78);
        d = M2C_FIELD(arg0, f32 *, 0x7C);
        e = M2C_FIELD(arg1, f32 *, 0);
        f = M2C_FIELD(arg1, f32 *, 4);
        g = M2C_FIELD(arg1, f32 *, 8);
        h = M2C_FIELD(arg1, f32 *, 0xC);
        k = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = a;
        M2C_FIELD(arg0, f32 *, 0x84) = b;
        M2C_FIELD(arg0, f32 *, 0x88) = c;
        M2C_FIELD(arg0, f32 *, 0x8C) = d;
        M2C_FIELD(arg0, f32 *, 0x90) = e;
        M2C_FIELD(arg0, f32 *, 0x94) = f;
        M2C_FIELD(arg0, f32 *, 0x98) = g;
        M2C_FIELD(arg0, f32 *, 0x9C) = h;
        M2C_FIELD(arg0, f32 *, 0xA4) = k;
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
}

M2C_UNK fn_800B1700(void *arg0, s32 arg1) {
M2C_UNK fn_800177E8(void *,s32);
s32 NANDInit(void);
M2C_UNK fn_8001788C(s32,void *,...);
extern M2C_UNK lbl_803EC370[14];
extern const char lbl_803B91E0[];
extern s32 lbl_8056FE60;
extern s32 lbl_8056FE64, lbl_8056FE6C;
s32 i;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void**,0x10)=lbl_803EC370;
M2C_FIELD(arg0,s32*,0x34)=0;
M2C_FIELD(arg0,s32*,0x38)=0;
M2C_FIELD(arg0,s32*,0x3C)=0;
M2C_FIELD(arg0,s32*,0xCC)=-1;
M2C_FIELD(arg0,s32*,0x1F4)=-10;
lbl_8056FE64=-128;
lbl_8056FE6C=0;
for(i=0;i<10;i++) {
M2C_FIELD(arg0,s32*,0x194+i*4)=0;
M2C_FIELD(arg0,s32*,0x1BC+i*4)=0;
}
if(lbl_8056FE60!=0) return (s32)arg0;
lbl_8056FE60=(s32)arg0;
NANDInit();
fn_8001788C((s32)arg0,(void *)lbl_803B91E0);
M2C_FIELD(arg0,u32*,4)|=0x20000000;
return (s32)arg0;
}

void *fn_800B17F4(void *arg0, s32 arg1) {
    M2C_UNK fn_800B18EC();
    extern M2C_UNK lbl_803EC370[14];
    extern s32 lbl_8056FE60;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC370;
        fn_800B18EC(arg0);
        if ((u32) lbl_8056FE60 == (u32) arg0) {
            lbl_8056FE60 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_800B1874(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_800B187C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 1;
}

void fn_800B1898(void *arg0) {
    M2C_UNK fn_8001741C();
    M2C_UNK fn_8001941C(M2C_UNK);
    extern s32 lbl_8056FCE8;
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        fn_8001741C();
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
    }
    lbl_8056FCE8 = 1;
    fn_8001941C(1);
}

M2C_UNK fn_800B18EC(void *arg0) {
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    extern s32 lbl_8056FCE8;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        fn_800173EC();
        M2C_FIELD(arg0, s32 *, 4) &= ~0x8000;
    }
    lbl_8056FCE8 = 0;
    fn_800193F8();
}

u32 fn_800B193C(void *arg0) {
    return (u32) M2C_FIELD(arg0, u32 *, 4) >> 0x1FU;
}

s32 fn_800B1948(void) {
    return 0;
}

s32 fn_800B1950(void) {
    return 0;
}

s32 fn_800B1958(void *arg0) {
    s32 result;

    if (M2C_FIELD(arg0, s32 *, 0x1E4) != 0) {
        return -0xA;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1EC) != 0) {
        result = 0;
        if (M2C_FIELD(arg0, s32 *, 0x1F0) != 0) {
            result = 3;
        }
        return result;
    }
    result = 2;
    if (M2C_FIELD(arg0, s32 *, 0x1E8) != 0) {
        result = 1;
    }
    return result;
}

void fn_800B19A8(void *arg0) {
    M2C_UNK fn_800B3520(void *, s32);
    fn_800B3520(arg0, 2);
}

#pragma use_lmw_stmw on
s32 fn_800B19B0(void *arg0,s32 arg1,s32 arg2,s32 *arg3,s32 *arg4) {
s32 fn_800B3520(void *,s32);
s32 result;
s32 i;
result=fn_800B3520(arg0,3);
if(result) {
for(i=0;i<8;i++) {
M2C_FIELD((u8 *)arg0+i*4,s32 *,0x194)=0;
M2C_FIELD((u8 *)arg0+i*4,s32 *,0x1BC)=0;
}
for(i=0;i<M2C_FIELD(M2C_FIELD(arg0,void **,0x34),s32 *,0x14);i++) {
M2C_FIELD((u8 *)arg0+i*4,s32 *,0x194)=arg3[i];
M2C_FIELD((u8 *)arg0+i*4,s32 *,0x1BC)=arg4[i];
}
M2C_FIELD(arg0,s32 *,0x1B8)=arg1;
M2C_FIELD(arg0,s32 *,0x1E0)=arg2;
M2C_FIELD(arg0,s32 *,0x1B4)=arg3[8];
M2C_FIELD(arg0,s32 *,0x1DC)=arg4[8];
}
return result;
}
#pragma use_lmw_stmw reset

void fn_800B1A98(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B3520(void *, s32);

    if (fn_800B3520(arg0, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1B8) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1E0) = arg2;
    }
}

void fn_800B1AF0(void *arg0) {
    M2C_UNK fn_800B3520(void *, s32);
    fn_800B3520(arg0, 5);
}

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
void fn_800B1AF8(void *arg0) {
    switch (M2C_FIELD(arg0, u32 *, 0x38)) {
    case 0:
        goto done;
    case 1:
        goto one;
    case 2:
        fn_800B1B50(arg0);
        return;
    case 3:
        fn_800B24E8(arg0);
        return;
    case 4:
        fn_800B2EC4(arg0);
        return;
    case 5:
        fn_800B329C(arg0);
        return;
    case 6:
        fn_800B3514();
        return;
    case 7:
        fn_800B3518();
        return;
    case 8:
        fn_800B351C();
        return;
    }
    return;
done:
    return;
one:
    fn_800B3584(arg0, 1);
}
#pragma peephole reset
#pragma push
#pragma optimization_level 4
#pragma opt_propagation off
void fn_800B1B50(void *arg0){
void fn_800B1898(void*);
s32 fn_803489A0(void*);
s32 fn_800B379C(void*,s32);
void fn_800B3568(void*);
void fn_800B3584(void*,s32);
M2C_UNK fn_8001788C(s32,void*,...);
void fn_800B36FC(s32);void fn_800B370C(s32);void fn_800B371C(s32);void fn_800B3744(s32);void fn_800B376C(s32);void fn_800B377C(s32);
s32 NANDOpenAsync(void*,void*,s32,void*,void*);
s32 fn_80347230(void*,s32,s32,void*,void*);
s32 NANDCloseAsync(void*,void*,void*);
s32 fn_80347AC0(void*,void*,void*,void*);
s32 fn_80347020(void*,void (*)(s32),void*);
s32 fn_80348EE0(s32,s32,void*,void*,void*);
M2C_UNK sprintf(s32,void*,...);
extern const char lbl_803B91E0[];
extern char lbl_8043BD00[],lbl_8043BD40[];
extern s32 lbl_8056FE64,lbl_8056FE68,lbl_8056FE6C;
switch(M2C_FIELD(arg0,s32*,0x3C)){
case 0:
fn_800B1898(arg0);
M2C_FIELD(arg0,s32*,0x1E4)=0;
if(fn_800B379C(arg0,fn_803489A0(lbl_8043BD00)))goto error;
case 10:
M2C_FIELD(arg0,s32*,0x3C)=10;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,fn_80347AC0(path,(u8*)arg0+0x1F8,fn_800B370C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 11:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
switch(lbl_8056FE64){
case -6:
case 0:
goto state20;
case -12:
goto state40;
default:
break;
}
break;
case 20:
state20:
M2C_FIELD(arg0,s32*,0x3C)=20;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,NANDOpenAsync(path,(u8*)arg0+0x40,1,fn_800B36FC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 21:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
case 22:
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,fn_80347230((u8*)arg0+0x40,(s32)lbl_8043BD40,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x1C),fn_800B3744,(u8*)arg0+0xD0)))goto close;
M2C_FIELD(arg0,s32*,0x3C)++;
case 23:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto close;
M2C_FIELD(arg0,s32*,0x3C)++;
case 24:
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
case 25:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if((s64)lbl_8056FE68==M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s64*,0x18))goto state40;
case 30:
M2C_FIELD(arg0,s32*,0x3C)=30;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x10));
if(fn_800B379C(arg0,fn_80347020(path,fn_800B376C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 31:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
M2C_FIELD(arg0,s32*,0x1EC)=0;
goto state50;
case 40:
state40:
M2C_FIELD(arg0,s32*,0x3C)=40;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x10));
if(fn_800B379C(arg0,fn_80347AC0(path,(u8*)arg0+0x1F8,fn_800B370C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 41:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
switch(lbl_8056FE64){
case -6:
M2C_FIELD(arg0,s32*,0x1EC)=1;
M2C_FIELD(arg0,s32*,0x1E8)=1;
break;
case 0:
M2C_FIELD(arg0,s32*,0x1EC)=1;
M2C_FIELD(arg0,s32*,0x1E8)=1;
break;
case -12:
goto state60;
default:
break;
}
goto state200;
case 50:
state50:
M2C_FIELD(arg0,s32*,0x3C)=50;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x10));
if(fn_800B379C(arg0,fn_80347020(path,fn_800B376C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 51:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 60:
state60:
M2C_FIELD(arg0,s32*,0x3C)=60;
{
u8 *base=M2C_FIELD(arg0,void**,0x34);
u64 pos;
u32 lo,hi;
s32 type=M2C_FIELD(base,s32*,4);
s32 result=-128;
s32 fail;
pos=M2C_FIELD(base,u64*,8);
pos+=0x3FFF;
lo=(u32)(pos>>14);
hi=(u32)(pos>>32);
lo+=(M2C_FIELD(base,u32*,0x14)*0x1200+0xA09F)>>14;
lbl_8056FE64=result;lbl_8056FE6C=0;
M2C_FIELD(arg0,s32*,0xCC)=-1;
fail=0;
if(fn_800B379C(arg0,fn_80348EE0((s32)lo,type,(u8*)arg0+0xCC,fn_800B377C,(u8*)arg0+0xD0))){
M2C_FIELD(arg0,s32*,0x1E8)=fail;
goto error;
}
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 61:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64)){
M2C_FIELD(arg0,s32*,0x1E8)=0;
goto error;
}
if(M2C_FIELD(arg0,s32*,0xCC)==0){
M2C_FIELD(arg0,s32*,0x1E8)=1;
goto state200;
}
if(M2C_FIELD(arg0,s32*,0xCC)&1){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x2A));M2C_FIELD(arg0,s32*,0x1F4)=8;}
if(M2C_FIELD(arg0,s32*,0xCC)&2){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x6A));M2C_FIELD(arg0,s32*,0x1F4)=8;}
if(M2C_FIELD(arg0,s32*,0xCC)&4){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0xB0));M2C_FIELD(arg0,s32*,0x1F4)=1;}
else if(M2C_FIELD(arg0,s32*,0xCC)&8){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0xE6));M2C_FIELD(arg0,s32*,0x1F4)=2;}
M2C_FIELD(arg0,s32*,0x1E8)=0;
goto error;
case 200:
state200:
M2C_FIELD(arg0,s32*,0x3C)=200;
fn_800B3584(arg0,1);
break;
case 100:
error:
M2C_FIELD(arg0,s32*,0x3C)=100;
fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x11E));
fn_800B3568(arg0);
fn_800B3584(arg0,0);
break;
case 300:
close:
M2C_FIELD(arg0,s32*,0x3C)=300;
lbl_8056FE68=lbl_8056FE64;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto doneError;
M2C_FIELD(arg0,s32*,0x3C)++;
case 301:
if(lbl_8056FE6C!=1)break;
fn_800B379C(arg0,lbl_8056FE64);
case 302:
doneError:
M2C_FIELD(arg0,s32*,0x3C)=302;
fn_800B379C(arg0,lbl_8056FE68);
fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x134));
fn_800B3568(arg0);
fn_800B3584(arg0,0);
break;
}
}
#pragma pop

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_800B24E8(void *arg0){
void fn_800B1898(void*);s32 fn_803489A0(void*);s32 fn_800B379C(void*,s32);void fn_800B3568(void*);void fn_800B3584(void*,s32);M2C_UNK fn_8001788C(s32,void*,...);
void fn_800B36EC(s32);void fn_800B36FC(s32);void fn_800B371C(s32);void fn_800B378C(s32);
void fn_800B3604(void*,void*,void**);
s32 fn_80346CB0(void*,s32,s32,void*,void*);
s32 fn_80347700(void*,void*,void*,void*);
s32 NANDOpenAsync(void*,void*,s32,void*,void*);s32 fn_80347320(void*,void*,s32,void*,void*);s32 NANDCloseAsync(void*,void*,void*);
M2C_UNK sprintf(s32,void*,...);
extern const char lbl_803B91E0[];extern char lbl_8043BD00[],lbl_8043BD40[];extern s32 lbl_8056FE64,lbl_8056FE68,lbl_8056FE6C;
switch(M2C_FIELD(arg0,s32*,0x3C)){
case 0:
fn_800B1898(arg0);
if(!M2C_FIELD(arg0,s32*,0x1E8)){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x158));goto error;}
if(fn_800B379C(arg0,fn_803489A0(lbl_8043BD00)))goto error;
case 20: M2C_FIELD(arg0,s32*,0x3C)=20;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,fn_80346CB0(path,0x30,0,fn_800B36EC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 21: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if(lbl_8056FE64==-12)goto error;
case 30: M2C_FIELD(arg0,s32*,0x3C)=30;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,NANDOpenAsync(path,(u8*)arg0+0x40,2,fn_800B36FC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 31: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 40: M2C_FIELD(arg0,s32*,0x3C)=40;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,fn_80347320((u8*)arg0+0x40,M2C_FIELD(arg0,void**,0x1B8),M2C_FIELD(arg0,s32*,0x1E0),fn_800B371C,(u8*)arg0+0xD0)))goto closeError;
M2C_FIELD(arg0,s32*,0x3C)++;

case 41: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto closeError;
case 50: M2C_FIELD(arg0,s32*,0x3C)=50;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;

case 51: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 60: M2C_FIELD(arg0,s32*,0x3C)=60;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,fn_80347700(path,lbl_8043BD00,fn_800B378C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 61: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if(lbl_8056FE64==-12)goto error;
case 120: M2C_FIELD(arg0,s32*,0x3C)=120;
if(M2C_FIELD(arg0,s32*,0x1EC))goto success;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,fn_80346CB0(path,0x30,0,fn_800B36EC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 121: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if(lbl_8056FE64==-12)goto error;
case 130: M2C_FIELD(arg0,s32*,0x3C)=130;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,NANDOpenAsync(path,(u8*)arg0+0x40,2,fn_800B36FC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 131: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 140: M2C_FIELD(arg0,s32*,0x3C)=140;
lbl_8056FE64=-128;lbl_8056FE6C=0;
fn_800B3604(lbl_8043BD40,M2C_FIELD(arg0,void**,0x34),(void**)((u8*)arg0+0x194));
if(fn_800B379C(arg0,fn_80347320((u8*)arg0+0x40,lbl_8043BD40,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x1C),fn_800B371C,(u8*)arg0+0xD0)))goto closeError;
M2C_FIELD(arg0,s32*,0x3C)++;

case 141: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto closeError;
case 150: M2C_FIELD(arg0,s32*,0x3C)=150;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;

case 151: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 160: M2C_FIELD(arg0,s32*,0x3C)=160;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,fn_80347700(path,lbl_8043BD00,fn_800B378C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 161: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if(lbl_8056FE64==-12)goto error;
case 200:success:
M2C_FIELD(arg0,s32*,0x3C)=200;M2C_FIELD(arg0,s32*,0x1E8)=1;M2C_FIELD(arg0,s32*,0x1EC)=1;M2C_FIELD(arg0,u32*,0x1F0)=0;fn_800B3584(arg0,1);break;
case 100:error:
M2C_FIELD(arg0,s32*,0x3C)=100;fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x199));fn_800B3568(arg0);fn_800B3584(arg0,0);break;
case 300:closeError:
M2C_FIELD(arg0,s32*,0x3C)=300;lbl_8056FE68=lbl_8056FE64;lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto doneError;
M2C_FIELD(arg0,s32*,0x3C)++;
case 301:
if(lbl_8056FE6C!=1)break;fn_800B379C(arg0,lbl_8056FE64);
case 302:doneError:
M2C_FIELD(arg0,s32*,0x3C)=302;fn_800B379C(arg0,lbl_8056FE68);fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x1AE));
if(M2C_FIELD(arg0,u32*,0x1F0)!=1){M2C_FIELD(arg0,s32*,0x1EC)=0;M2C_FIELD(arg0,s32*,0x1E8)=0;M2C_FIELD(arg0,s32*,0x1E4)=1;}
fn_800B3584(arg0,0);break;
}}
#pragma opt_propagation reset
#pragma scheduling reset

#pragma opt_common_subs reset
void fn_800B2EC4(void *arg0){
void fn_800B1898(void*);s32 fn_803489A0(void*);s32 fn_800B379C(void*,s32);void fn_800B3568(void*);void fn_800B3584(void*,s32);M2C_UNK fn_8001788C(s32,void*,...);
void fn_800B36FC(s32);void fn_800B371C(s32);void fn_800B3744(s32);
s32 NANDOpenAsync(void*,void*,s32,void*,void*);s32 fn_80347230(void*,s32,s32,void*,void*);s32 NANDCloseAsync(void*,void*,void*);
M2C_UNK sprintf(s32,void*,...);
extern const char lbl_803B91E0[];extern char lbl_8043BD00[];extern s32 lbl_8056FE64,lbl_8056FE68,lbl_8056FE6C;
switch(M2C_FIELD(arg0,s32*,0x3C)){
case 0:
fn_800B1898(arg0);
if(M2C_FIELD(arg0,s32*,0x1EC)==0){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x1D1));goto error;}
if(fn_800B379C(arg0,fn_803489A0(lbl_8043BD00)))goto error;
case 20:
M2C_FIELD(arg0,s32*,0x3C)=20;
{
s32 path[16]={0};
lbl_8056FE64=-128;lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,NANDOpenAsync(path,(u8*)arg0+0x40,1,fn_800B36FC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 21:
if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 30:
M2C_FIELD(arg0,s32*,0x3C)=30;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,fn_80347230((u8*)arg0+0x40,M2C_FIELD(arg0,s32*,0x1B8),M2C_FIELD(arg0,s32*,0x1E0),fn_800B3744,(u8*)arg0+0xD0)))goto closeError;
M2C_FIELD(arg0,s32*,0x3C)++;
case 31:
if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto closeError;
if(lbl_8056FE68!=M2C_FIELD(arg0,s32*,0x1E0)){lbl_8056FE64=-15;goto closeError;}
case 40:
M2C_FIELD(arg0,s32*,0x3C)=40;lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
case 41:
if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
fn_800B3584(arg0,1);break;
case 100:error:
M2C_FIELD(arg0,s32*,0x3C)=100;fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x199));fn_800B3568(arg0);fn_800B3584(arg0,0);break;
case 300:closeError:
M2C_FIELD(arg0,s32*,0x3C)=300;lbl_8056FE68=lbl_8056FE64;lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto doneError;
M2C_FIELD(arg0,s32*,0x3C)++;
case 301:
if(lbl_8056FE6C!=1)break;fn_800B379C(arg0,lbl_8056FE64);
case 302:doneError:
M2C_FIELD(arg0,s32*,0x3C)=302;fn_800B379C(arg0,lbl_8056FE68);fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x1AE));
if(M2C_FIELD(arg0,u32*,0x1F0)!=1){M2C_FIELD(arg0,s32*,0x1EC)=0;M2C_FIELD(arg0,s32*,0x1E8)=0;M2C_FIELD(arg0,s32*,0x1E4)=1;}
fn_800B3584(arg0,0);break;
}
}

void fn_800B329C(void *arg0) {
void fn_800B1898(void*);
s32 fn_803489A0(void*);
s32 fn_80347020(void*,void (*)(s32),void*);
void fn_800B376C(s32);
s32 fn_800B379C(void*,s32);
void fn_800B3568(void*);
void fn_800B3584(void*,s32);
M2C_UNK fn_8001788C(s32,void*,...);
M2C_UNK sprintf(s32,void*,...);
extern char lbl_8043BD00[];
extern const char lbl_803B91E0[];
extern s32 lbl_8056FE64,lbl_8056FE6C;
switch(M2C_FIELD(arg0,s32*,0x3C)) {
case 0:
fn_800B1898(arg0);
if(fn_800B379C(arg0,fn_803489A0(lbl_8043BD00))) goto error;
case 20:
M2C_FIELD(arg0,s32*,0x3C)=20;
{
char path[64]={0};
lbl_8056FE64=-128; lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,fn_80347020(path,fn_800B376C,(u8*)arg0+0xD0))) goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 21:
if(lbl_8056FE6C!=1) break;
if(fn_800B379C(arg0,lbl_8056FE64)) goto error;
case 30:
M2C_FIELD(arg0,s32*,0x3C)=30;
{
char path[64]={0};
lbl_8056FE64=-128; lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,fn_80347020(path,fn_800B376C,(u8*)arg0+0xD0))) goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 31:
if(lbl_8056FE6C!=1) break;
if(fn_800B379C(arg0,lbl_8056FE64)) goto error;
M2C_FIELD(arg0,s32*,0x1EC)=0;
M2C_FIELD(arg0,s32*,0x1F0)=0;
fn_800B3584(arg0,1);
break;
case 100:
error:
M2C_FIELD(arg0,s32*,0x3C)=100;
fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x20A));
fn_800B3568(arg0);
fn_800B3584(arg0,0);
break;
}
}

void fn_800B3514(void) {

}

void fn_800B3518(void) {

}

void fn_800B351C(void) {

}

#pragma opt_propagation off
s32 fn_800B3520(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x80000000) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) | 0x80000000) & 0x9FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return 1;
}
#pragma opt_propagation reset
void fn_800B3568(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 1;
}

void fn_800B3584(void *arg0, s32 arg1) {
    M2C_UNK fn_800B18EC();
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 | 0x20000000);
    } else {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 | 0x40000000);
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    fn_800B18EC();
}

void fn_800B35BC(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800B1700(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x200);
    if (temp_r3 != 0) {
        fn_800B1700(temp_r3, arg0);
    }
}

s32 fn_800B35FC(void) {
    extern s32 lbl_8056FE60;
    return lbl_8056FE60;
}

#pragma use_lmw_stmw on
void fn_800B3604(void *arg0, void *arg1, void **arg2) {
    M2C_UNK fn_80348E00(void *, s32, void *, void *);
    extern u8 lbl_803EC3A8[];
    s32 i;
    s32 n;

    fn_80348E00(arg0, M2C_FIELD(arg1, s32 *, 0x24), lbl_803EC3A8, lbl_803EC3A8 + 0x18);
    memcpy((u8 *)arg0 + 0xA0, arg2[8], 0x6000);
    for (i = 0; i < M2C_FIELD(arg1, s32 *, 0x14); i++) {
        memcpy((u8 *)arg0 + 0x60A0 + i * 0x1200, arg2[i], 0x1200);
        M2C_FIELD(arg0, u16 *, 8) = (M2C_FIELD(arg0, u16 *, 8) & ~(3 << (i * 2))) | (((s32 *)arg1)[0xA + i] << (i * 2));
    }
    n = M2C_FIELD(arg1, s32 *, 0x14);
    if (n < 8) {
        M2C_FIELD(arg0, u16 *, 8) = M2C_FIELD(arg0, u16 *, 8) & ~(3 << (n * 2));
    }
    M2C_FIELD(arg0, u32 *, 4) |= M2C_FIELD(arg1, u32 *, 0x24);
}
#pragma use_lmw_stmw reset

void fn_800B36EC(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B36FC(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B370C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B371C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE68;
    extern s32 lbl_8056FE6C;

    if (arg0 > 0) {
        lbl_8056FE68 = arg0;
        lbl_8056FE64 = 0;
    } else {
        lbl_8056FE64 = arg0;
    }
    lbl_8056FE6C = 1;
}

void fn_800B3744(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE68;
    extern s32 lbl_8056FE6C;

    if (arg0 > 0) {
        lbl_8056FE68 = arg0;
        lbl_8056FE64 = 0;
    } else {
        lbl_8056FE64 = arg0;
    }
    lbl_8056FE6C = 1;
}

void fn_800B376C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B377C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B378C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

s32 fn_800B379C(void *arg0, s32 arg1) {
extern const char lbl_803B91E0[];
M2C_UNK fn_8001788C(s32,void *,...);

s32 result = 1;
switch(arg1) {
case 0: result=0; M2C_FIELD(arg0,s32*,0x1F4)=0; break;
case -6: case -12: result=0; M2C_FIELD(arg0,s32*,0x1F4)=0; break;
case -1: case -8: case -10: case -14: case -128:
fn_8001788C((s32)arg0,(void *)(lbl_803B91E0+0x221),arg1);
M2C_FIELD(arg0,s32*,0x1F4)=8; break;
case -4: M2C_FIELD(arg0,s32*,0x1F4)=9; break;
case -5: case -15: M2C_FIELD(arg0,s32*,0x1F0)=1; M2C_FIELD(arg0,s32*,0x1F4)=7; break;
case -2: case -3: M2C_FIELD(arg0,s32*,0x1F4)=3; break;
case -9: M2C_FIELD(arg0,s32*,0x1F4)=4; break;
case -11: M2C_FIELD(arg0,s32*,0x1F4)=5; break;
default: fn_8001788C((s32)arg0,(void *)(lbl_803B91E0+0x23E),arg1); M2C_FIELD(arg0,s32*,0x1F4)=6; break;
}
return result;
}

void *fn_800B3900(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000D868(void *, s32);
    extern M2C_UNK lbl_803EC3E8[4];

    fn_8000D868(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC3E8;
    M2C_FIELD(arg0, s32 *, 0) = 0x54434D47;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    return arg0;
}

void fn_800B3988(void *arg0) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x08000000);
}

void fn_800B39D0(f32 *arg0, s32 arg1) {
    extern const f32 lbl_80571DB8;
    extern const f32 lbl_80571DBC;
    extern const f32 lbl_80571DC0;
    f32 fn_8036EC88(s32);
    M2C_UNK fn_8036ECB0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECF0(s32, f32 *, f32 *);
    f32 x, y;
    f32 ox, oy;
    f32 sx, sy;
    f32 s;
    f32 a,b;

    fn_8036ECB0(arg1, &x, &y);
    fn_8036ECD0(arg1, &ox, &oy);
    fn_8036ECF0(arg1, &sx, &sy);
    s = fn_8036EC88(arg1);
    x -= ox;
    y -= oy;
    a = sx * s;
    b = -sy * s;
    arg0[0] = a;
    arg0[1] = lbl_80571DB8;
    arg0[2] = lbl_80571DB8;
    arg0[3] = lbl_80571DB8;
    arg0[4] = lbl_80571DB8;
    arg0[5] = b;
    arg0[6] = lbl_80571DB8;
    arg0[7] = lbl_80571DB8;
    arg0[8] = -x;
    arg0[9] = -y;
    arg0[10] = lbl_80571DB8;
    arg0[11] = lbl_80571DC0;
    arg0[12] = lbl_80571DB8;
    arg0[13] = lbl_80571DB8;
    arg0[14] = lbl_80571DBC;
    arg0[15] = lbl_80571DB8;
}

void fn_800B3ACC(f32 *m, s32 arg1) {
    extern const f32 lbl_80571DB8;
    extern const f32 lbl_80571DBC;
    extern const f32 lbl_80571DC0;
    f32 fn_8036EC88(s32);
    M2C_UNK fn_8036ECB0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECF0(s32, f32 *, f32 *);
    f32 x0, y0, x1, y1, w, h;
    f32 sx, sy, s;

    fn_8036ECB0(arg1, &x0, &y0);
    fn_8036ECD0(arg1, &x1, &y1);
    fn_8036ECF0(arg1, &w, &h);
    s = fn_8036EC88(arg1);
    x0 -= x1;
    y0 -= y1;
    sx = w * s;
    sy = -h * s;
    m[0] = lbl_80571DBC / sx;
    m[1] = lbl_80571DB8;
    m[2] = lbl_80571DB8;
    m[3] = lbl_80571DB8;
    m[4] = lbl_80571DB8;
    m[5] = lbl_80571DBC / sy;
    m[6] = lbl_80571DB8;
    m[7] = lbl_80571DB8;
    m[8] = lbl_80571DB8;
    m[9] = lbl_80571DB8;
    m[10] = lbl_80571DB8;
    m[11] = lbl_80571DBC;
    m[12] = -x0 / sx;
    m[13] = -y0 / sy;
    m[14] = lbl_80571DC0;
    m[15] = lbl_80571DB8;
}

void fn_800B3BD8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0x38);
}

void fn_800B3C3C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0x2C);
}

#pragma push
#pragma dont_inline on
void fn_800B3CA0(void *arg0,s32 arg1,s32 arg2,void *arg3,void *arg4) {
void fn_8035EAF4(s32,void*);
M2C_UNK fn_8039E28C();
void fn_80293720(void*);
void fn_80346750(void*,void*);
M2C_UNK fn_8036ED10(s32,f32*,f32*);
void fn_80381A0C(void*,void*);
void fn_80346A20(void*,f32,f32,f32);
extern const f32 lbl_80571DBC;
f32 sp200[16],sp1C0[16],sp180[16],sp140[16],sp100[16],spC0[16],sp80[16],sp40[16],sp10[12];
f32 spC,sp8;
fn_8035EAF4(arg2,sp10);
fn_8039E28C(arg0);
fn_80293720(sp40);
fn_80293720(sp180);
fn_80293720(sp1C0);
fn_80293720(sp140);
fn_80293720(sp80);
fn_80293720(spC0);
fn_800B3C3C(sp140,sp10);
fn_800B3C3C(spC0,arg4);
fn_800B3C3C(sp80,arg3);
fn_80346750(sp140,sp180);
fn_800B39D0(sp200,arg1);
fn_800B3ACC(sp1C0,arg1);
fn_8036ED10(arg1,&spC,&sp8);
fn_80293720(sp100);
fn_80381A0C(sp100,sp180);
fn_80381A0C(sp100,sp1C0);
fn_80346A20(sp40,spC,sp8,lbl_80571DBC);
fn_80381A0C(sp100,sp40);
fn_80381A0C(sp100,spC0);
fn_80346A20(sp40,lbl_80571DBC/spC,lbl_80571DBC/sp8,lbl_80571DBC);
fn_80381A0C(sp100,sp40);
fn_80381A0C(sp100,sp200);
fn_80381A0C(sp100,sp140);
fn_80381A0C(sp100,sp80);
fn_800B3BD8(arg0,sp100);
}
#pragma pop

void fn_800B3E2C(void *arg0, s32 arg1) {
    M2C_UNK fn_8036EB8C(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    extern void *lbl_805709A0;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 var_r31;

    var_r31 = arg1;
    if (arg1 == 0) {
        var_r31 = M2C_FIELD(lbl_805709A0, s32 *, 0x28);
    }
    fn_8036EB8C(var_r31, &sp1C, &sp18);
    fn_8036ED10(var_r31, &sp14, &sp10);
    fn_8036ECD0(var_r31, &spC, &sp8);
    M2C_FIELD(arg0, f32 *, 0) = (f32) -spC;
    M2C_FIELD(arg0, f32 *, 4) = (f32) -sp8;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (-spC + (sp1C / sp14));
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (-sp8 + (sp18 / sp10));
}

void fn_800B3EF0(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    f64 fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    f32 fn_8039DF20(f32);
    extern const f32 lbl_80571DC4;

    M2C_FIELD(arg0, s32 *, 4) = fn_80381544(lbl_80571DC4 * (f32) fn_8022457C(farg0, farg2));
    M2C_FIELD(arg0, s32 *, 0) = -fn_80381544(lbl_80571DC4 * (f32) fn_8022457C(farg1, fn_8039DF20(farg0 * farg0 + farg2 * farg2)));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void fn_800B3FA8(void *arg0) {
    extern u8 lbl_803EC3F8[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC3F8;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C444D47;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

void *fn_800B3FE8(void *arg0, s32 arg1) {
    void fn_800B4350(void *);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803EC3F8[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC3F8;
        fn_800B4350(arg0);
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

s32 fn_800B4068(void *arg0, void *arg1) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_800B4350(void *);
    s32 off;
    void *p;
    u8 *v;
    u8 *base;
    u8 *end;
    u32 i;
    u32 j;
    s32 size;
    u32 sp1C;
    u32 sp18;
    u32 sp14;
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 hdr;
    u8 *t1;
    u8 *t2;
    u8 *e;

    if (arg1 == 0) {
        return 0;
    }
    if (M2C_FIELD(arg1, u32 *, 0) != 0x4D444C49) {
        goto fail;
    }
    size = Swap32_B071C(M2C_FIELD(arg1, u32 *, 4)) + Swap32_B071C(M2C_FIELD(arg1, u32 *, 8));
    M2C_FIELD(arg0, void **, 0x14) = (void *) fn_8000D7B8(size);
    fn_8037EDD0((s32) M2C_FIELD(arg0, void **, 0x14), (s32) arg1, size);
    p = M2C_FIELD(arg0, void **, 0x14);
    hdr = M2C_FIELD(p, u32 *, 8);
    v = (u8 *) p + Swap32_B071C(hdr);
    M2C_FIELD(arg0, void **, 0x18) = v;
    t1 = v + 0x10;
    M2C_FIELD(v, void **, 0) = t1;
    t2 = t1 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 4) = t2;
    base = t2 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4;
    sp1C = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8) = __lwbrx(&sp1C, 0);
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC); i++) {
        ((void **) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0))[i] = base;
        base += 0x20;
    }
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC); i++) {
        ((void **) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 4))[i] = base;
        base += 0x20;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) != 0) {
        M2C_FIELD(arg0, void **, 0x20) = (void *) fn_8000D7B8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4);
        if (M2C_FIELD(arg0, void **, 0x20) == 0) {
            goto fail;
        }
        M2C_FIELD(arg0, void **, 0x24) = (void *) fn_8000D7B8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4);
        if (M2C_FIELD(arg0, void **, 0x24) == 0) {
            goto fail;
        }
    }
    M2C_FIELD(arg0, void **, 0x1C) = base;
    end = base + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8) * 0xC;
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8); i++) {
        if (M2C_FIELD(base, u8 *, 8) != 0) {
            u32 k;

            M2C_FIELD(base, void **, 0) = end;
            for (k = 0, off = 0; k < M2C_FIELD(base, u8 *, 8); off += 0x28, k++) {
                e = (u8 *) M2C_FIELD(base, void **, 0) + off;
                sp18 = M2C_FIELD(e, u32 *, 0x10);
                M2C_FIELD(e, u32 *, 0x10) = __lwbrx(&sp18, 0);
                e = (u8 *) M2C_FIELD(base, void **, 0) + off;
                sp14 = M2C_FIELD(e, u32 *, 0x14);
                M2C_FIELD(e, u32 *, 0x14) = __lwbrx(&sp14, 0);
                e = (u8 *) M2C_FIELD(base, void **, 0) + off;
                sp10 = M2C_FIELD(e, u32 *, 0x18);
                M2C_FIELD(e, u32 *, 0x18) = __lwbrx(&sp10, 0);
                e = (u8 *) M2C_FIELD(base, void **, 0) + off;
                spC = M2C_FIELD(e, u32 *, 0x1C);
                M2C_FIELD(e, u32 *, 0x1C) = __lwbrx(&spC, 0);
            }
            end += M2C_FIELD(base, u8 *, 8) * 0x28;
        }
        if (M2C_FIELD(base, u8 *, 9) != 0) {
            M2C_FIELD(base, void **, 4) = end;
            for (j = 0, off = 0; j < M2C_FIELD(base, u8 *, 9); off += 0xC, j++) {
                e = (u8 *) M2C_FIELD(base, void **, 4) + off;
                sp8 = M2C_FIELD(e, u32 *, 4);
                M2C_FIELD(e, u32 *, 4) = __lwbrx(&sp8, 0);
            }
            end += M2C_FIELD(base, u8 *, 9) * 0xC;
        }
        base += 0xC;
    }
    return 1;
fail:
    fn_800B4350(arg0);
    return 0;
}

#pragma opt_common_subs off
void fn_800B4350(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        fn_8000D82C(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x20));
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x24));
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
#pragma opt_common_subs reset

void fn_800B43DC(u8 *arg0, u8 arg1, u8 *arg2) {
    u32 i;
    u8 *grp;
    u32 j;
    s8 idx;
    u8 *e;
    s32 *tbl;
    s32 v;

    if (arg2 == NULL) return;
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u32 *, 8); i++) {
        grp = M2C_FIELD(arg0, u8 **, 0x1C) + i * 0xC;
        for (j = 0; j < grp[8]; j++) {
            e = M2C_FIELD(grp, u8 **, 0) + j * 0x28;
            if (arg1 == e[0x20] && (idx = e[0x24]) >= 0) {
                tbl = M2C_FIELD(arg2, s32 **, 0x18);
                if (tbl == NULL || (u32)idx >= M2C_FIELD(arg2, u32 *, 0x14)) v = 0; else v = tbl[idx];
                M2C_FIELD(e, s32 *, 0) = v;
            }
            if (arg1 == e[0x21] && (idx = e[0x25]) >= 0) {
                tbl = M2C_FIELD(arg2, s32 **, 0x28);
                if (tbl == NULL || (u32)idx >= M2C_FIELD(arg2, u32 *, 0x24)) v = 0; else v = tbl[idx];
                M2C_FIELD(e, s32 *, 4) = v;
            }
            if (arg1 == e[0x22] && (idx = e[0x26]) >= 0) {
                tbl = M2C_FIELD(arg2, s32 **, 0x38);
                if (tbl == NULL || (u32)idx >= M2C_FIELD(arg2, u32 *, 0x34)) v = 0; else v = tbl[idx];
                M2C_FIELD(e, s32 *, 8) = v;
            }
            if (arg1 == e[0x23] && (idx = e[0x27]) >= 0) {
                tbl = M2C_FIELD(arg2, s32 **, 0x48);
                if (tbl == NULL || (u32)idx >= M2C_FIELD(arg2, u32 *, 0x44)) v = 0; else v = tbl[idx];
                M2C_FIELD(e, s32 *, 0xC) = v;
            }
        }
    }
    M2C_FIELD(arg0, u8 ***, 0x24)[arg1] = arg2;
}

void fn_800B4568(void *arg0, u32 arg1) {
    typedef struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s32 unkC;
        u8 pad10[0x10];
        u8 unk20;
        u8 unk21;
        u8 unk22;
        u8 unk23;
        u8 pad24[4];
    } Entry;
    typedef struct {
        Entry *unk0;
        s32 unk4;
        u8 unk8;
        u8 pad9[3];
    } Group;
    u32 i;
    Group *g;
    u32 j;

    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8); i++) {
        g = &M2C_FIELD(arg0, Group **, 0x1C)[i];

        for (j = 0; j < g->unk8; j++) {
            Entry *e = &g->unk0[j];

            if (arg1 == e->unk20) {
                e->unk0 = 0;
            }
            if (arg1 == e->unk21) {
                e->unk4 = 0;
            }
            if (arg1 == e->unk22) {
                e->unk8 = 0;
            }
            if (arg1 == e->unk23) {
                e->unkC = 0;
            }
        }
    }
    M2C_FIELD(arg0, s32 **, 0x24)[(u8) arg1] = 0;
}

void fn_800B4614(void *arg0, u32 arg1, s32 arg2) {
    typedef struct {
        s32 unk0;
        u8 pad4[4];
        u8 unk8;
        s8 unk9;
        u8 padA[2];
    } Entry;
    typedef struct {
        s32 unk0;
        Entry *unk4;
        u8 unk8;
        u8 unk9;
        u8 padA[2];
    } Group;
    u32 i;
    Group *g;
    u32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8); i++) {
        g = &M2C_FIELD(arg0, Group **, 0x1C)[i];

        for (j = 0; j < g->unk9; j++) {
            Entry *e = &g->unk4[j];

            if (arg1 == e->unk8 && e->unk9 >= 0) {
                e->unk0 = arg2;
            }
        }
    }
    M2C_FIELD(arg0, s32 **, 0x20)[(u8) arg1] = arg2;
}

void fn_800B469C(void *arg0, u32 arg1) {
    typedef struct {
        s32 unk0;
        u8 pad4[4];
        u8 unk8;
        u8 pad9[3];
    } Entry;
    typedef struct {
        s32 unk0;
        Entry *unk4;
        u8 unk8;
        u8 unk9;
        u8 padA[2];
    } Group;
    u32 i;
    Group *g;
    u32 j;

    for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8); i++) {
        g = &M2C_FIELD(arg0, Group **, 0x1C)[i];

        for (j = 0; j < g->unk9; j++) {
            Entry *e = &g->unk4[j];

            if (arg1 == e->unk8) {
                e->unk0 = 0;
            }
        }
    }
    M2C_FIELD(arg0, s32 **, 0x20)[(u8) arg1] = 0;
}

s32 fn_800B4718(s32 arg0) {
    s32 fn_80381544(f32);
    s32 fn_8021E40C(s32);

    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 1:
        return M2C_FIELD(arg0, s32 *, 0);
    case 2:
        return fn_80381544(M2C_FIELD(arg0, f32 *, 0));
    case 3:
        return fn_8021E40C(M2C_FIELD(arg0, s32 *, 0));
    default:
        return 0;
    }
}

f32 fn_800B4758(s32 arg0) {
    f64 fn_8021DA4C(s32);
    f32 fn_80381560(s32);
    extern const f32 lbl_80571DC8;

    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 1:
        return fn_80381560(M2C_FIELD(arg0, s32 *, 0));
    case 2:
        return M2C_FIELD(arg0, f32 *, 0);
    case 3:
        return fn_8021DA4C(M2C_FIELD(arg0, s32 *, 0));
    default:
        return lbl_80571DC8;
    }
}

s32 fn_800B47BC(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 3) {
        return M2C_FIELD(arg0, s32 *, 0);
    }
    return 0;
}

s32 fn_800B47D8(void *arg0, void *arg1) {
    s32 fn_800B4718(s32);
    f32 fn_800B4758(s32);
    s32 fn_800B47BC(void *);
    s32 fn_8021C530(void *, void *);
    f32 temp_f31;
    f32 temp_f1;
    s32 temp_r31;
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 4) == 2 || M2C_FIELD(arg1, s32 *, 4) == 2) {
        temp_f31 = fn_800B4758((s32) arg1);
        temp_f1 = fn_800B4758((s32) arg0);
        return temp_f1 == temp_f31;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 3 && M2C_FIELD(arg1, s32 *, 4) == 3) {
        return fn_8021C530((void *) M2C_FIELD(arg0, s32 *, 0), (void *) fn_800B47BC(arg1)) == 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_r31 = fn_800B4718((s32) arg1);
        temp_r3 = fn_800B4718((s32) arg0);
        return temp_r3 == temp_r31;
    }
    return 0;
}

s32 fn_800B48AC(void) {
    s32 fn_800B47D8();
    return fn_800B47D8() == 0;
}

void *fn_800B48D4(struct { union { f32 f; s32 i; } v; s32 type; } *arg0, s32 arg1) {
    s32 fn_800B4718(s32);
    f32 fn_800B4758(s32);

    if (arg0->type == 2) {
        arg0->v.f += fn_800B4758(arg1);
        return arg0;
    }
    if (arg0->type == 1) {
        arg0->v.i += fn_800B4718(arg1);
        return arg0;
    }
    return arg0;
}

void *fn_800B4944(struct { union { f32 f; s32 i; } v; s32 type; } *arg0, s32 arg1) {
    s32 fn_800B4718(s32);
    f32 fn_800B4758(s32);

    if (arg0->type == 2) {
        arg0->v.f -= fn_800B4758(arg1);
        return arg0;
    }
    if (arg0->type == 1) {
        arg0->v.i -= fn_800B4718(arg1);
        return arg0;
    }
    return arg0;
}

void *fn_800B49B4(struct { void *vt; f32 unk4; s32 unk8; s32 unkC; s32 unk10; } *arg0) {
    extern u8 lbl_803EC440[];
    extern const f32 lbl_80571DD0;

    arg0->unk4 = lbl_80571DD0;
    arg0->vt = lbl_803EC440;
    arg0->unk10 = 0;
    arg0->unkC = 0;
    arg0->unk8 = 0;
    return arg0;
}

void *fn_800B49DC(void *arg0, s32 arg1) {
    extern u8 lbl_803EC440[];
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8000D810(void *);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, void **, 0) = lbl_803EC440;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            M2C_FIELD(arg0, s32 *, 8) = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800B4A54(struct { u8 pad[4]; f32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } *arg0, s32 arg1, s32 arg2, f32 farg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);

    arg0->unk10 = 0;
    arg0->unk4 = farg0;
    arg0->unk14 = arg1;
    arg0->unkC = arg2;
    if (arg0->unk8 != 0) {
        fn_8000D82C(arg0->unk8);
        arg0->unk8 = 0;
    }
    if (arg0->unkC > 0) {
        arg0->unk8 = fn_8000D7B8(arg0->unkC * 0x14);
    }
}

s32 fn_800B4AC8(void *arg0, f32 start, f32 end, f32 a, f32 b, f32 blend) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8037EDD0(s32,s32,s32);
    M2C_UNK fn_8000ED4C(char*,...);
    extern char lbl_803B9430[];
    extern const f32 lbl_80571DD0, lbl_80571DD4;
    s32 buffer;
    s32 count;
    if(M2C_FIELD(arg0,s32*,0x10)>=M2C_FIELD(arg0,s32*,0xC)) {
        buffer=fn_8000D7B8((M2C_FIELD(arg0,s32*,0xC)+8)*20);
        fn_8037EDD0(buffer,M2C_FIELD(arg0,s32*,8),M2C_FIELD(arg0,s32*,0xC)*20);
        if(M2C_FIELD(arg0,s32*,8)) {
            fn_8000D82C(M2C_FIELD(arg0,s32*,8));
            M2C_FIELD(arg0,s32*,8)=0;
        }
        M2C_FIELD(arg0,s32*,8)=buffer;
        M2C_FIELD(arg0,s32*,0xC)+=8;
    }
    if(start==end) return 0;
    if(start>end) { fn_8000ED4C(lbl_803B9430); return 0; }
    count=M2C_FIELD(arg0,s32*,0x10);
    if(count>0 && M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(count-1)*20,f32*,16)>start) {
        fn_8000ED4C(lbl_803B9430); return 0;
    }
    if(blend<lbl_80571DD0) blend=lbl_80571DD0;
    if(blend>lbl_80571DD4) blend=lbl_80571DD4;
    M2C_FIELD(M2C_FIELD(arg0,u8**,8)+count*20,f32*,0)=a;
    M2C_FIELD(M2C_FIELD(arg0,u8**,8)+M2C_FIELD(arg0,s32*,0x10)*20,f32*,4)=a*(lbl_80571DD4-blend)+b*blend;
    M2C_FIELD(M2C_FIELD(arg0,u8**,8)+M2C_FIELD(arg0,s32*,0x10)*20,f32*,8)=b;
    M2C_FIELD(M2C_FIELD(arg0,u8**,8)+M2C_FIELD(arg0,s32*,0x10)*20,f32*,12)=start;
    M2C_FIELD(M2C_FIELD(arg0,u8**,8)+M2C_FIELD(arg0,s32*,0x10)*20,f32*,16)=end;
    M2C_FIELD(arg0,s32*,0x10)++;
    return 1;
}

#pragma global_optimizer off
f32 fn_800B4CC0(void *arg0, f32 t) {
M2C_UNK fn_8000ED4C(char *,...);
f32 fn_800B4E48(void *,Arg800B4E48T,f32);
extern char lbl_803B9430[];
extern const f32 lbl_80571DD0;
u8 *base;
s32 off;
u8 *p;
s32 count,i,n;
f32 d,duration,end,start;
count=M2C_FIELD(arg0,s32*,16);
if(count==0) {fn_8000ED4C(lbl_803B9430+24); return lbl_80571DD0;}
if(t<lbl_80571DD0) t=lbl_80571DD0;
duration=M2C_FIELD(arg0,f32*,4);
if(t>duration) {
if(M2C_FIELD(arg0,s32*,20)) {d=t-duration;t=d-duration*(s32)(d/duration);}
else t=duration;
}
n=M2C_FIELD(arg0,s32*,16);
for(i=0,off=0;n>0;--n) {
base=M2C_FIELD(arg0,u8**,8);
p=base+off;
start=M2C_FIELD(p,f32*,12);
if(t==start) return M2C_FIELD(base+i*20,f32*,0);
end=M2C_FIELD(p,f32*,16);
if(t==end) return M2C_FIELD(base+i*20,f32*,8);
if(t>start && t<end) {
base+=i*20;
return fn_800B4E48(arg0,base,(t-M2C_FIELD(base,f32*,12))/(M2C_FIELD(base,f32*,16)-M2C_FIELD(base,f32*,12)));
}
if(t<M2C_FIELD(p,f32*,12)) {
if(i>0) return M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(i-1)*20,f32*,8);
return M2C_FIELD(M2C_FIELD(arg0,u8**,8),f32*,0);
}
off+=20; ++i;
}
return M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(count-1)*20,f32*,8);
}
#pragma global_optimizer reset
f32 fn_800B4E48(void *arg0, const void *arg1, f32 farg0) {
    extern const f32 lbl_80571DD4;
    extern const f32 lbl_80571DE0;
    f32 temp_f4;
    f32 temp_f1;

    temp_f4 = lbl_80571DD4 - farg0;
    return (farg0 * (M2C_FIELD(arg1, f32 *, 8) * farg0)) + ((temp_f4 * (M2C_FIELD(arg1, f32 *, 0) * temp_f4)) + (temp_f4 * ((lbl_80571DE0 * M2C_FIELD(arg1, f32 *, 4)) * (temp_f1 = farg0))));
}

void *fn_800B4E80(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800B4F3C(void *);
    extern M2C_UNK lbl_803EC408[14];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC408;
    fn_800B4F3C(arg0);
    M2C_FIELD(arg0, s32 *, 0) = 0x54434147;
    return arg0;
}

void *fn_800B4ED0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800B4F78();
    extern M2C_UNK lbl_803EC408[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC408;
        fn_800B4F78(arg0, lbl_803EC408);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B4F3C(void *arg0) {
    extern const f32 lbl_80571DD0;
    extern const f32 lbl_80571DD4;

    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571DD0;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_80571DD0;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80571DD0;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_80571DD4;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) & 0xFFFF0000;
}

void fn_800B4F78(void *arg0) {
    void *e;

    while ((e = M2C_FIELD(arg0, void **, 0x34)) != NULL) {
        void *next = M2C_FIELD(e, void **, 0x24);

        if (e != NULL) {
            fn_800B49DC(e, -1);
            fn_8000D810(e);
        }
        M2C_FIELD(arg0, void **, 0x34) = next;
    }
    while (M2C_FIELD(arg0, void **, 0x38) != NULL) {
        void *next = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 8);

        fn_8000D810(M2C_FIELD(arg0, void **, 0x38));
        M2C_FIELD(arg0, void **, 0x38) = next;
    }
}

void fn_800B5000(void *arg0, void *arg1) {
    void *fn_8000D760(M2C_UNK);
    void *temp_r3;

    temp_r3 = fn_8000D760(0xC);
    M2C_FIELD(temp_r3, void **, 0) = arg1;
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x108);
    M2C_FIELD(temp_r3, void **, 8) = (void *) M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, void **, 0x38) = temp_r3;
}

void fn_800B5054(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x40) = farg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
    M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x44) = farg1;
    M2C_FIELD(arg0, f32 *, 0x48) = farg2;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
}

void fn_800B5078(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void fn_800B5124(void *, s32);
    void *fn_800B64AC(void *, u32);
    s32 fn_800B7580(void);
    void *var_r31;
    void *var_r30;

    var_r30 = NULL;
    var_r31 = M2C_FIELD(arg0, void **, 0x38);
    while (var_r31 != NULL) {
        if (fn_800B64AC((void *)fn_800B7580(), M2C_FIELD(var_r31, u32 *, 4)) == NULL) {
            if (var_r30 == NULL) {
                M2C_FIELD(arg0, void **, 0x38) = M2C_FIELD(var_r31, void **, 8);
                fn_8000D810(var_r31);
                var_r31 = M2C_FIELD(arg0, void **, 0x38);
            } else {
                M2C_FIELD(var_r30, void **, 8) = M2C_FIELD(var_r31, void **, 8);
                fn_8000D810(var_r31);
                var_r31 = M2C_FIELD(var_r30, void **, 8);
            }
        } else {
            fn_800B5124(arg0, M2C_FIELD(var_r31, s32 *, 0));
            var_r30 = var_r31;
            var_r31 = M2C_FIELD(var_r31, void **, 8);
        }
    }
}

void fn_800B5124(void *arg0, s32 arg1) {
    f32 fn_800B4CC0(void *, f32);
    void fn_800B527C(void *, s32, u32, u32, f32);
    void *var_r31;

    if (arg1 != 0) {
        for (var_r31 = M2C_FIELD(arg0, void **, 0x34); var_r31 != NULL; var_r31 = M2C_FIELD(var_r31, void **, 0x24)) {
            f32 value = fn_800B4CC0(var_r31, M2C_FIELD(arg0, f32 *, 0x3C));
            fn_800B527C(arg0, arg1, M2C_FIELD(var_r31, s32 *, 0x18), M2C_FIELD(var_r31, s32 *, 0x1C), value);
        }
    }
}

s32 fn_800B519C(void *arg0, s32 arg1, s32 arg2) {
    void *fn_8000D760(s32);
    void *temp_r31;
    s32 temp_r0;

    temp_r31 = fn_8000D760(0x28);
    if (temp_r31 != NULL) {
        fn_800B49B4(temp_r31);
    }
    M2C_FIELD(temp_r31, s32 *, 0x18) = arg1;
    M2C_FIELD(temp_r31, s32 *, 0x1C) = arg2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50) + 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    M2C_FIELD(temp_r31, s32 *, 0x20) = temp_r0;
    M2C_FIELD(temp_r31, void **, 0x24) = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, void **, 0x34) = temp_r31;
    return M2C_FIELD(temp_r31, s32 *, 0x20);
}

void *fn_800B5224(void *arg0, u32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern char lbl_803B9430[];
    void *var_r3;

    for (var_r3 = M2C_FIELD(arg0, void **, 0x34); var_r3 != NULL; var_r3 = M2C_FIELD(var_r3, void **, 0x24)) {
        if (M2C_FIELD(var_r3, u32 *, 0x20) == arg1) {
            return var_r3;
        }
    }
    fn_8000ED4C(lbl_803B9430 + 0x38);
    return NULL;
}

#pragma push
#pragma global_optimizer on
#pragma scheduling on
#pragma opt_propagation off
void fn_800B527C(void *arg0, s32 arg1, u32 arg2, u32 arg3, f32 farg0) {
extern char lbl_803B9430[]; extern const f32 lbl_80571DE4,lbl_80571DE8;
    TransformB527C *obj=(TransformB527C*)arg1;
    u32 temp_r0;
    TransformB527C *temp_r3_2;
    TransformB527C *temp_r3_3;
    TransformB527C *temp_r3_4;
    TransformB527C *temp_r3_5;

    temp_r0 = arg2 - 4;
        switch (arg2) {
        case 0:
            switch (arg3) {
            case 0:
                { u32 flags=obj->flags; obj->position[0] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 1:
                { u32 flags=obj->flags; obj->position[1] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 2:
                { u32 flags=obj->flags; obj->position[2] = farg0; obj->flags=flags|0x80000000; }
                return;
            }
            break;
        case 1: {
            arg2 = (s32) ((lbl_80571DE4 * farg0) / lbl_80571DE8);
            switch (arg3) {
            case 0:
                { u32 flags=obj->flags; obj->rotation[0] = arg2; obj->flags=flags|0x80000000; }
                return;
            case 1:
                { u32 flags=obj->flags; obj->rotation[1] = arg2; obj->flags=flags|0x80000000; }
                return;
            case 2:
                { u32 flags=obj->flags; obj->rotation[2] = arg2; obj->flags=flags|0x80000000; }
                return;
            }
            break;
        } case 2:
            switch (arg3) {
            case 0:
                { u32 flags=obj->flags; obj->scale[0] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 1:
                { u32 flags=obj->flags; obj->scale[1] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 2:
                { u32 flags=obj->flags; obj->scale[2] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 3:
                { u32 flags=obj->flags; obj->scale[0] = farg0; obj->flags=flags|0x80000000; }
                obj->scale[1] = farg0;
                return;
            }
            break;
        case 3:
            switch (arg3) {
            case 0:
                { u32 flags=obj->flags; obj->offset[0] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 1:
                { u32 flags=obj->flags; obj->offset[1] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 2:
                { u32 flags=obj->flags; obj->offset[2] = farg0; obj->flags=flags|0x80000000; }
                return;
            }
            break;
        case 4: case 5: case 6: case 7: {
        s32 temp_r5 = (s32) farg0;
        switch (arg3) {
        case 0:
            temp_r3_2 = (TransformB527C*)((u8*)obj + (temp_r0 * 4));
            temp_r3_2->colors[0] &= 0xFFFFFF; temp_r3_2->colors[0] |= temp_r5 << 24;
            return;
        case 1:
            temp_r3_3 = (TransformB527C*)((u8*)obj + (temp_r0 * 4));
            temp_r3_3->colors[0] &= 0xFFFFFF00; temp_r3_3->colors[0] |= temp_r5 & 0xFF;
            return;
        case 2:
            temp_r3_4 = (TransformB527C*)((u8*)obj + (temp_r0 * 4));
            temp_r3_4->colors[0] = (s32) ((temp_r3_4->colors[0] & 0xFFFF00FF & ~0xFF00) | ((temp_r5 << 8) & 0xFF00));
            return;
        case 3:
            temp_r3_5 = (TransformB527C*)((u8*)obj + (temp_r0 * 4));
            temp_r3_5->colors[0] = (s32) ((temp_r3_5->colors[0] & 0xFF00FFFF & ~0xFF0000) | ((temp_r5 << 0x10) & 0xFF0000));
            return;
        }
 break;
        } case 8: {
            s32 v = (s32) farg0;
            u32 c0,c1,c2,c3;
            switch (arg3) {
            case 0:
                                                c2 = (v << 24); c2 |= (obj->colors[2] & 0xFFFFFF);
c0 = (obj->colors[0] & 0xFFFFFF) | (v << 24);
                c1 = (v << 24); c1 |= (obj->colors[1] & 0xFFFFFF);
                c3 = (v << 24); c3 |= (obj->colors[3] & 0xFFFFFF);
                obj->colors[0]=c0; obj->colors[1]=c1; obj->colors[2]=c2; obj->colors[3]=c3;
                return;
            case 1:
                                                c2 = (v & 0xFF); c2 |= (obj->colors[2] & 0xFFFFFF00);
c0 = (obj->colors[0] & 0xFFFFFF00) | (v & 0xFF);
                c1 = (v & 0xFF); c1 |= (obj->colors[1] & 0xFFFFFF00);
                c3 = (v & 0xFF); c3 |= (obj->colors[3] & 0xFFFFFF00);
                obj->colors[0]=c0; obj->colors[1]=c1; obj->colors[2]=c2; obj->colors[3]=c3;
                return;
            case 2:
                                c1 = (obj->colors[1] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
                c2 = (obj->colors[2] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
                c3 = (obj->colors[3] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
                c0 = (obj->colors[0] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
                obj->colors[0]=c0; obj->colors[1]=c1; obj->colors[2]=c2; obj->colors[3]=c3;
                return;
            case 3:
                                c1 = (obj->colors[1] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
                c2 = (obj->colors[2] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
                c3 = (obj->colors[3] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
                c0 = (obj->colors[0] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
                obj->colors[0]=c0; obj->colors[1]=c1; obj->colors[2]=c2; obj->colors[3]=c3;
                return;
            }
            break;
 } }
 fn_8000ED4C(lbl_803B9430 + 0x52);
}
#pragma pop
#pragma push
#pragma optimization_level 1
void fn_800B5660(void *arg0) {
    void fn_800B5078(void *);
    extern const f32 lbl_80571DD0;
    u32 cnt;
    f32 max;
    f32 prior;
    f32 speed;
    f32 coef;
    f32 converted;
    f32 cur;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        cnt = lbl_8043B210[0];
        coef = M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        speed = M2C_FIELD(arg0, f32 *, 0x48);
        prior = M2C_FIELD(arg0, f32 *, 0x3C);
        converted = (f32)cnt;
        coef = converted * coef;
        cur = speed * coef + prior;
        M2C_FIELD(arg0, f32 *, 0x3C) = cur;
        max = M2C_FIELD(arg0, f32 *, 0x44);
        if (max >= lbl_80571DD0 && cur >= max) {
            if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
                while (M2C_FIELD(arg0, f32 *, 0x3C) >= M2C_FIELD(arg0, f32 *, 0x44)) {
                    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x3C) - (M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(arg0, f32 *, 0x40));
                }
            } else {
                M2C_FIELD(arg0, f32 *, 0x3C) = max;
                M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
            }
        }
        fn_800B5078(arg0);
    }
}
#pragma pop

#pragma opt_common_subs off
void fn_800B5738(void *arg0, void *arg1, const char *arg2) {
    extern char lbl_803B9430[];
    void *group, *item, *node;
    struct {const char *p;} actionName,keyName;
    s32 i;

    group=fn_803AF448(arg1);
M2C_FIELD(group,s32*,4)=1; M2C_FIELD(group,s32*,0x10)=2;
ReleaseValueB5738(group);
{void *str; s32 len; const char *name=arg2; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=fn_803ACD98((u8*)group+8,(char*)name,len,0); M2C_FIELD(group,void**,8)=str;} else M2C_FIELD(group,void**,8)=0;}
    AppendFloatB5738(group, M2C_FIELD(arg0,f32*,0x3C));
    AppendFloatB5738(group, M2C_FIELD(arg0,f32*,0x40));
    AppendFloatB5738(group, M2C_FIELD(arg0,f32*,0x44));
    AppendFloatB5738(group, M2C_FIELD(arg0,f32*,0x48));
    AppendIntB5738(group, M2C_FIELD(arg0,s32*,0x4C));
    AppendIntB5738(group, M2C_FIELD(arg0,s32*,0x50));
    {u16 value=(u16)M2C_FIELD(arg0,u32*,4); void *entry=fn_803AF448(group);
M2C_FIELD(entry,s32*,4)=0; M2C_FIELD(entry,s32*,0x10)=0; M2C_FIELD(entry,s32*,0xC)=value; ReleaseValueB5738(entry); M2C_FIELD(entry,void**,8)=0;}
    item=M2C_FIELD(arg0,void**,0x34);
    if(item) {
        actionName.p=lbl_803B9430+0x6E;
        for(;item;item=M2C_FIELD(item,void**,0x24)) {
            node=fn_803AF448(group);
M2C_FIELD(node,s32*,4)=1; M2C_FIELD(node,s32*,0x10)=2;
ReleaseValueB5738(node);
{void *str; s32 len; const char *name=actionName.p; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=fn_803ACD98((u8*)node+8,(char*)name,len,0); M2C_FIELD(node,void**,8)=str;} else M2C_FIELD(node,void**,8)=0;}
            AppendIntB5738(node, M2C_FIELD(item,s32*,0x18));
            AppendIntB5738(node, M2C_FIELD(item,s32*,0x1C));
            AppendIntB5738(node, M2C_FIELD(item,s32*,0x20));
            AppendFloatB5738(node, M2C_FIELD(item,f32*,4));
            AppendIntB5738(node, M2C_FIELD(item,s32*,0x14));
            AppendIntB5738(node, M2C_FIELD(item,s32*,0xC));
            i=0;
            if(M2C_FIELD(item,s32*,0x10)>0) {
                keyName.p=lbl_803B9430+0x75;
                for(;i<M2C_FIELD(item,s32*,0x10);i++) {
                    void *child=fn_803AF448(node);
M2C_FIELD(child,s32*,4)=1; M2C_FIELD(child,s32*,0x10)=2;
ReleaseValueB5738(child);
{void *str; s32 len; const char *name=keyName.p; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=fn_803ACD98((u8*)child+8,(char*)name,len,0); M2C_FIELD(child,void**,8)=str;} else M2C_FIELD(child,void**,8)=0;}
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,0));
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,4));
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,8));
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,0xC));
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,0x10));
                }
            }
        }
    }
}
#pragma opt_common_subs reset
void fn_800B5EAC(void *arg0,void *arg1) {
u64 fn_803AD394(void*);
u64 fn_803AD5E0(void*,s32);
u64 fn_803AD6E0(void*,s32,s32);
u64 fn_803AD7F8(void*);
s32 fn_803AD36C(void*);
void *fn_8000D760(s32);
extern char lbl_803B9430[];
ScriptValue outer,inner,element;
ScriptValue t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,t23,t24,t25,t26,t27,t28,t29,t30,t31,t32,t33,t34,t35,t36,t37,t38,t39;
void *node;
f32 a,b,c,d,e;
fn_800B4F78(arg0);
fn_800B4F3C(arg0);
t0.value=fn_803AD5E0(arg1,0);
outer.words[0]=t0.words[0];outer.words[1]=t0.words[1];
t1.value=fn_803AD394(&outer);
M2C_FIELD(arg0,f32*,60)=M2C_FIELD(&t1,f32*,4);
t2.value=fn_803AD7F8(&outer);
outer.words[0]=t2.words[0];outer.words[1]=t2.words[1];
t3.value=fn_803AD394(&outer);
M2C_FIELD(arg0,f32*,64)=M2C_FIELD(&t3,f32*,4);
t4.value=fn_803AD7F8(&outer);
outer.words[0]=t4.words[0];outer.words[1]=t4.words[1];
t5.value=fn_803AD394(&outer);
M2C_FIELD(arg0,f32*,68)=M2C_FIELD(&t5,f32*,4);
t6.value=fn_803AD7F8(&outer);
outer.words[0]=t6.words[0];outer.words[1]=t6.words[1];
t7.value=fn_803AD394(&outer);
M2C_FIELD(arg0,f32*,72)=M2C_FIELD(&t7,f32*,4);
t8.value=fn_803AD7F8(&outer);
outer.words[0]=t8.words[0];outer.words[1]=t8.words[1];
t9.value=fn_803AD394(&outer);
M2C_FIELD(arg0,u32*,76)=t9.words[1];
t10.value=fn_803AD7F8(&outer);
outer.words[0]=t10.words[0];outer.words[1]=t10.words[1];
t11.value=fn_803AD394(&outer);
M2C_FIELD(arg0,u32*,80)=t11.words[1];
t12.value=fn_803AD7F8(&outer);
outer.words[0]=t12.words[0];outer.words[1]=t12.words[1];
M2C_FIELD(arg0,u32*,4)&=0xffff0000;
t13.value=fn_803AD394(&outer);
M2C_FIELD(arg0,u32*,4)|=(u16)t13.words[1];
t14.value=fn_803AD6E0(arg1,(s32)(lbl_803B9430+0x6e),0);
outer.words[0]=t14.words[0];outer.words[1]=t14.words[1];
while(fn_803AD36C(&outer)!=0xc0){
t15.value=fn_803AD5E0(&outer,0);
inner.words[0]=t15.words[0];inner.words[1]=t15.words[1];
node=fn_8000D760(0x28);if(node)fn_800B49B4(node);
t16.value=fn_803AD394(&inner);
M2C_FIELD(node,u32*,24)=t16.words[1];
t17.value=fn_803AD7F8(&inner);
inner.words[0]=t17.words[0];inner.words[1]=t17.words[1];
t18.value=fn_803AD394(&inner);
M2C_FIELD(node,u32*,28)=t18.words[1];
t19.value=fn_803AD7F8(&inner);
inner.words[0]=t19.words[0];inner.words[1]=t19.words[1];
t20.value=fn_803AD394(&inner);
M2C_FIELD(node,u32*,32)=t20.words[1];
t21.value=fn_803AD7F8(&inner);
inner.words[0]=t21.words[0];inner.words[1]=t21.words[1];
M2C_FIELD(node,void**,0x24)=M2C_FIELD(arg0,void**,0x34);
M2C_FIELD(arg0,void**,0x34)=node;
t22.value=fn_803AD394(&inner);
a=M2C_FIELD(&t22,f32*,4);
t23.value=fn_803AD7F8(&inner);
inner.words[0]=t23.words[0];inner.words[1]=t23.words[1];
t24.value=fn_803AD394(&inner);
t25.value=fn_803AD7F8(&inner);
inner.words[0]=t25.words[0];inner.words[1]=t25.words[1];
t26.value=fn_803AD394(&inner);
fn_800B4A54(node,t24.words[1],t26.words[1],a);
t27.value=fn_803AD6E0(&outer,(s32)(lbl_803B9430+0x75),0);
inner.words[0]=t27.words[0];inner.words[1]=t27.words[1];
while(fn_803AD36C(&inner)!=0xc0){
t28.value=fn_803AD5E0(&inner,0);
element.words[0]=t28.words[0];element.words[1]=t28.words[1];
t29.value=fn_803AD394(&element);
a=M2C_FIELD(&t29,f32*,4);
t30.value=fn_803AD7F8(&element);
element.words[0]=t30.words[0];element.words[1]=t30.words[1];
t31.value=fn_803AD394(&element);
b=M2C_FIELD(&t31,f32*,4);
t32.value=fn_803AD7F8(&element);
element.words[0]=t32.words[0];element.words[1]=t32.words[1];
t33.value=fn_803AD394(&element);
c=M2C_FIELD(&t33,f32*,4);
t34.value=fn_803AD7F8(&element);
element.words[0]=t34.words[0];element.words[1]=t34.words[1];
t35.value=fn_803AD394(&element);
d=M2C_FIELD(&t35,f32*,4);
t36.value=fn_803AD7F8(&element);
element.words[0]=t36.words[0];element.words[1]=t36.words[1];
t37.value=fn_803AD394(&element);
e=M2C_FIELD(&t37,f32*,4);
fn_800B4AC8(node,d,e,a,c,(b-a)/(c-a));
t38.value=fn_803AD7F8(&inner);
inner.words[0]=t38.words[0];inner.words[1]=t38.words[1];
}
t39.value=fn_803AD7F8(&outer);
outer.words[0]=t39.words[0];outer.words[1]=t39.words[1];
}
}

void *fn_800B6370(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800B644C(void *);
    extern M2C_UNK lbl_803EC470[14];
    extern s32 lbl_8056FE70;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC470;
    M2C_FIELD(arg0, s32 *, 0) = 0x52475047;
    fn_800B644C(arg0);
    if (lbl_8056FE70 == 0) {
        lbl_8056FE70 = (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_800B63DC(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern s32 lbl_8056FE70;

    if (arg0 != NULL) {
        if ((u32) lbl_8056FE70 == (u32) arg0) {
            lbl_8056FE70 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B644C(void *arg0) {
    s32 i;

    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    for (i = 0; i < 16; i++) {
        ((s32 *) ((u8 *) arg0 + 0x44))[i] = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
}

void *fn_800B64AC(void *arg0, u32 arg1) {
    s32 fn_800B6618();
    void *p;

    p = M2C_FIELD((u8 *) arg0 + fn_800B6618(arg0, arg1) * 4, void **, 0x44);
    while (p != NULL) {
        if (arg1 == M2C_FIELD(p, u32 *, 0x108)) {
            return p;
        }
        p = M2C_FIELD(p, void **, 0x10C);
    }
    return NULL;
}

s32 fn_800B6514(void *arg0) {
    s32 id;

    id = M2C_FIELD(arg0, s32 *, 0x40);
    if (id == 0x7FFFFFFF) {
        M2C_FIELD(arg0, s32 *, 0x40) = 0x10000000;
    } else {
        M2C_FIELD(arg0, s32 *, 0x40) = id + 1;
    }
    return id;
}

void fn_800B6540(void *arg0, void *arg1) {
    s32 fn_800B6618();
    u8 *slot;

    slot = (u8 *) arg0 + fn_800B6618(arg0, M2C_FIELD(arg1, s32 *, 0x108)) * 4;
    M2C_FIELD(arg1, s32 *, 0x10C) = M2C_FIELD(slot, s32 *, 0x44);
    M2C_FIELD(slot, void **, 0x44) = arg1;
}

void fn_800B6590(void *arg0, void *arg1) {
    s32 fn_800B6618();
    u8 *slot;
    void *p;
    void *prev;

    slot = (u8 *) arg0 + fn_800B6618(arg0, M2C_FIELD(arg1, s32 *, 0x108)) * 4;
    prev = NULL;
    p = M2C_FIELD(slot, void **, 0x44);
    while (p != NULL) {
        if (p == arg1) {
            if (prev == NULL) {
                M2C_FIELD(slot, void **, 0x44) = M2C_FIELD(p, void **, 0x10C);
            } else {
                M2C_FIELD(prev, void **, 0x10C) = M2C_FIELD(p, void **, 0x10C);
            }
            return;
        }
        prev = p;
        p = M2C_FIELD(p, void **, 0x10C);
    }
}

s32 fn_800B6618(s32 arg0, s32 arg1) {
    return arg1 & 0xF;
}

s32 fn_800B6620(void *arg0, s32 arg1, u32 arg2) {
    s32 fn_800B6764(void *);
    s32 fn_8036E4CC(s32, u32);

    if (fn_800B6764(arg0) == 0) {
        return fn_8036E4CC(arg1, arg2);
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) == arg1 && M2C_FIELD(arg0, u32 *, 0x38) == arg2) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, u32 *, 0x38) = arg2;
    return fn_8036E4CC(arg1, arg2);
}

void fn_800B66B0(void *arg0) {
    s32 fn_800B6764(void *);

    if (fn_800B6764(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = -1;
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
    }
}

void fn_800B66F4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803B94D0[];

    if (M2C_FIELD(arg0, s32 *, 0x884) >= 0x100) {
        fn_8000ED4C((char *) lbl_803B94D0);
        return;
    }
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x884) * 4, s32 *, 0x84) = arg1;
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x884) * 4, s32 *, 0x484) = arg2;
    M2C_FIELD(arg0, s32 *, 0x884) += 1;
}

void fn_800B673C(void *arg0) {
    M2C_UNK fn_8036E2B0();

    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    fn_8036E2B0(arg0);
}

void fn_800B6758(void *arg0) {
    M2C_UNK fn_8036E3A4();
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    fn_8036E3A4();
}

s32 fn_800B6764(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

void fn_800B676C(void *arg0,s32 arg1,s32 arg2) {
u32 pivot;
s32 right;
s32 left;
u32 *items;
u32 *keys;
keys=(u32 *)((u8 *)arg0+0x484);
items=(u32 *)((u8 *)arg0+0x84);
left=arg1;
right=arg2;
pivot=keys[arg1+(arg2-arg1)/2];
while(left<right) {
if(keys[left]<pivot) left++;
else if(keys[right]>pivot) right--;
else {
u32 ti=items[left];
u32 tk;
items[left]=items[right]; items[right]=ti;
tk=keys[left]; keys[left]=keys[right]; keys[right]=tk;
left++; right--;
}
}
if(left==right) {
if(arg2-arg1==1) return;
if(pivot>keys[left]) left++;
else right--;
}
if(arg1<right) fn_800B676C(arg0,arg1,right);
if(left<arg2) fn_800B676C(arg0,left,arg2);
}

#pragma cplusplus on

extern "C" M2C_UNK fn_80362980(void *);
extern "C" M2C_UNK fn_8039E28C();
extern "C" void fn_800B673C(void *);
extern "C" void fn_800B6758(void *);
extern "C" void fn_800B68AC(void *arg0) {
    extern void *lbl_805709A0;
    u8 *p;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x884) > 0) {
        fn_800B676C(arg0, 0, M2C_FIELD(arg0, s32 *, 0x884) - 1);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        fn_800B673C(arg0);
        p = (u8 *) arg0;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x884); i++) {
            M2C_FIELD(p, VTask **, 0x84)->v01();
            p += 4;
        }
        fn_800B6758(arg0);
    }
}
#pragma cplusplus reset

M2C_UNK fn_800B694C(void *arg0) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_800B6514(void *);
    void fn_800B6540(void *, void *);
    void fn_800B6AC0(void *);
    extern const char lbl_803B94D0[];
    extern u8 lbl_803EC450[];
    extern s32 lbl_8056FE70;
    s32 zero = 0;

    M2C_FIELD(arg0, s32 *, 4) = zero;
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC450;
    fn_800B6AC0(arg0);
    M2C_FIELD(arg0, s32 *, 0xF8) = zero;
    M2C_FIELD(arg0, s32 *, 0xFC) = zero;
    M2C_FIELD(arg0, s32 *, 0x100) = zero;
    M2C_FIELD(arg0, s32 *, 0x104) = zero;
    if (lbl_8056FE70 != 0) {
        M2C_FIELD(arg0, s32 *, 0x108) = fn_800B6514((void *) lbl_8056FE70);
        fn_800B6540((void *) lbl_8056FE70, arg0);
    } else {
        fn_8000ED4C((char *) (lbl_803B94D0 + 0xF));
        M2C_FIELD(arg0, s32 *, 0x108) = zero;
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    return (M2C_UNK) arg0;
}

M2C_UNK fn_800B6A00(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_800B6590(void *, void *);
    void fn_800B6B1C(void);
    M2C_UNK fn_800B72FC();
    extern u8 lbl_803DF4E0[];
    extern u8 lbl_803EC450[];
    extern s32 lbl_8056FE70;
    void *p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC450;
        fn_800B6B1C();
        fn_800B72FC(arg0);
        p = M2C_FIELD(arg0, void **, 0xFC);
        while (p != NULL) {
            M2C_FIELD(p, s32 *, 0xF8) = 0;
            p = M2C_FIELD(p, void **, 0x104);
        }
        M2C_FIELD(arg0, void **, 0xFC) = NULL;
        if (lbl_8056FE70 != 0) {
            fn_800B6590((void *) lbl_8056FE70, arg0);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus reset

void fn_800B6AC0(void *arg0) {
    s32 fn_8000FD20();
    void fn_800B6B20(void *);

    fn_800B6B20(arg0);
    M2C_FIELD(arg0, s32 *, 0xE4) = fn_8000FD20();
    M2C_FIELD(arg0, void **, 0xF0) = (void *)0x8000C000;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
}

void fn_800B6B1C(void) {

}

void fn_800B6B20(void *arg0) {
    extern const f32 lbl_80571DF8;
    extern const f32 lbl_80571DFC;
    M2C_UNK fn_8039E28C();

    fn_8039E28C((u8 *) arg0 + 0x14);
    fn_8039E28C((u8 *) arg0 + 0x44);
    M2C_FIELD(arg0, f32 *, 0x9C) = M2C_FIELD(arg0, f32 *, 0xA0) = M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80571DF8;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80571DFC;
    M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(arg0, f32 *, 0xB4) = lbl_80571DF8;
    M2C_FIELD(arg0, f32 *, 0xB8) = lbl_80571DFC;
    M2C_FIELD(arg0, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0xC0) = M2C_FIELD(arg0, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0xC8) = lbl_80571DFC;
    M2C_FIELD((unsigned short)arg0, s32 *, 0xD8) = 1;
    M2C_FIELD(arg0, s32 *, 0xCC) = M2C_FIELD(arg0, s32 *, 0xD0) = M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = -1;
    M2C_FIELD(arg0, s32 *, 0x7C) = -1;
    M2C_FIELD(arg0, s32 *, 0x80) = -1;
    M2C_FIELD(arg0, s32 *, 0x94) = 3;
}

void fn_800B6BC4(void *arg0, void *arg1) {
    M2C_UNK fn_800B72FC();
    void *temp_r3;

    fn_800B72FC();
    if (arg1 != NULL) {
        M2C_FIELD(arg0, void **, 0xF8) = arg1;
        temp_r3 = M2C_FIELD(arg1, void **, 0xFC);
        M2C_FIELD(arg0, void **, 0x104) = temp_r3;
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0x100) = arg0;
        }
        M2C_FIELD(arg1, void **, 0xFC) = arg0;
    }
}

M2C_UNK fn_800B6C20(s32 arg0) {
    extern void *lbl_805709A0;
    extern const u8 lbl_803B94B0[];
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    void fn_800B6D98(s32, s32, s32, const void *, s32, s32);

    fn_80362950(lbl_805709A0);
    fn_800B6D98(arg0, 1, 0, lbl_803B94B0, 3, 0);
    fn_80362968(lbl_805709A0);
}

#pragma global_optimizer reset
void fn_800B6C78(void *arg0) {
#pragma dont_inline on
extern void *lbl_805709A0;
extern s32 lbl_8056FE70;
extern const char lbl_803B94C0[];
M2C_UNK fn_80362950(void *); M2C_UNK fn_80362968(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8000FC28(void); M2C_UNK fn_8000FC40(void); M2C_UNK fn_8000FB90(s32);
void fn_800B6D98(s32,s32,s32,const void *,s32,s32);
u64 value;
u64 saved;
void *mgr;
fn_80362950(lbl_805709A0);
M2C_FIELD(lbl_8056FE70,s32 *,0x884)=0;
fn_800B6D98((s32)arg0,1,0,lbl_803B94C0,3,1);
if(M2C_FIELD(arg0,u32 *,0xF0)&0x2000) {
fn_8000FC28(); fn_8000FB90(M2C_FIELD(arg0,s32 *,0xE4)); fn_80362950(lbl_805709A0);
}
if(M2C_FIELD(arg0,u32 *,0xF0)&0x1000) {
mgr=lbl_805709A0; value=M2C_FIELD(arg0,u32 *,0xE8);
saved=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=value&0xFFFF;
}
fn_800B68AC((void *)lbl_8056FE70);
if(M2C_FIELD(arg0,u32 *,0xF0)&0x1000) {
u32 restore=(u32)lbl_805709A0;
fn_80362BB0((void *)restore);
M2C_FIELD(M2C_FIELD((void *)restore,void **,0x120),u16 *,0x42)=saved&0xFFFF;
}
if(M2C_FIELD(arg0,u32 *,0xF0)&0x2000) { fn_80362968(lbl_805709A0); fn_8000FC40(); }
fn_80362968(lbl_805709A0);
}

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
void fn_800B6D98(s32 arg0, s32 arg1, s32 arg2, const void *arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8039E270();
    void fn_8039E2A8(s32, void *, void *);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8036298C(void *, void *);
    M2C_UNK fn_8036E2B0();
    M2C_UNK fn_8036E3A4();
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC40();
    s32 fn_800B735C(void *, void *, s32, u32 *);
    extern void *lbl_805709A0;
    extern s32 lbl_8056FE70;
    void *mgr;
    u8 *buf;
    u32 flags;
    s32 count;
    f32 sp18[12];
    u32 sp8[4];

    flags = M2C_FIELD(arg0, u32 *, 0xF0);
    if (!(flags & 0x8000)) {
        arg1 = 0;
    }
    if (flags & 0x2000) {
        fn_8000FC28();
        fn_8000FB90(M2C_FIELD(arg0, s32 *, 0xE4));
    }
    mgr = lbl_805709A0;
    if (M2C_FIELD(arg0, u32 *, 0xF0) & 0x800) {
        s32 v;
        fn_80363004(mgr);
        v = M2C_FIELD(arg0, s32 *, 0x94);
        fn_80362BB0(mgr);
        M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u8 *, 0x4C) = (u8) v;
    }
    if (M2C_FIELD(arg0, u32 *, 0xF0) & 0x1000) {
        void *m;
        s32 v;
        m = M2C_FIELD(mgr, void **, 0x120);
        v = M2C_FIELD(arg0, s32 *, 0xE8);
        M2C_FIELD(arg0, s32 *, 0xEC) = M2C_FIELD(m, u16 *, 0x42);
        fn_80362BB0(mgr);
        M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = (u64) v & 0xFFFF;
    }
    if (M2C_FIELD(arg0, u32 *, 0xF0) & 0x80000000) {
        NodeCallB6D98_v04((void *) arg0);
        M2C_FIELD(arg0, u32 *, 0xF0) &= 0x7FFFFFFF;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0 && (M2C_FIELD(arg0, u32 *, 0xF0) & 0x4000)) {
        s32 out;
        if (arg2 != 0) {
            fn_8039E2A8((s32) ((u8 *) arg0 + 0x14), (void *) arg2, (u8 *) arg0 + 0x44);
        } else {
            fn_8039E270((u8 *) arg0 + 0x14, (u8 *) arg0 + 0x44);
        }
        out = arg0;
        {
s32 dst;
u32 *colors=(u32*)arg3;
    s32 i;
    u32 a;
    u32 c;
    for (i = 0; i < 4; i++) {
c = colors[i];
        dst=out+i*4;
        if (c != 0xFFFFFFFF) {
            a = M2C_FIELD(dst, u32 *, 0x74);
            M2C_FIELD(dst, u32 *, 0x84) = ((((c >> 24) * (a >> 24) + 0xFF) >> 8) << 24) |
                (((((c >> 16) & 0xFF) * ((a >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                (((((c >> 8) & 0xFF) * ((a >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                (((c & 0xFF) * (a & 0xFF) + 0xFF) >> 8);
        } else {
            M2C_FIELD(dst, u32 *, 0x84) = M2C_FIELD(dst, u32 *, 0x74);
        }

    }
}
    } else {
        fn_8039E270((u8 *) arg0 + 0x14, (u8 *) arg0 + 0x44);
        fn_8037EDD0((s32) ((u8 *) arg0 + 0x84), (s32) ((u8 *) arg0 + 0x74), 0x10);
        M2C_FIELD(arg0, s32 *, 0x98) = M2C_FIELD(arg0, s32 *, 0x94);
    }
    if (M2C_FIELD(arg0, u32 *, 0xF0) & 0x800) {
        M2C_FIELD(arg0, s32 *, 0x98) = M2C_FIELD(arg0, s32 *, 0x94);
    } else {
        M2C_FIELD(arg0, s32 *, 0x98) = arg4;
    }
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xF4) == 0) {
            if (arg5 == 0) {
                fn_8036298C(mgr, (u8 *) arg0 + 0x14);
                NodeCallB6D98_v01((void *) arg0);
            }
        } else if (arg5 == 0) {
            fn_8036298C(mgr, (u8 *) arg0 + 0x14);
            fn_8036E2B0();
            NodeCallB6D98_v01((void *) arg0);
            fn_8036E3A4();
        } else {
            fn_800B66F4((void *) lbl_8056FE70, (s32) arg0, M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42));
        }
    }
    count = 0;
    {
        s32 p;
        p = M2C_FIELD(arg0, s32 *, 0xFC);
        while (p != 0) {
            if (M2C_FIELD(p, s32 *, 0xE0) != 0) {
                M2C_FIELD(p, s32 *, 0xDC) = NodeCallB6D98_v03Arg((void *) arg0, M2C_FIELD(p,s32*,0xE0));
            }
            if (M2C_FIELD(p, s32 *, 0xDC) >= 0) {
                count++;
            }
            p = M2C_FIELD(p, s32 *, 0x104);
        }
    }
    buf = (u8 *) __alloca(count * 0x38);
    {
        u8 *out;
        out = buf;
        arg2 = M2C_FIELD(arg0, s32 *, 0xFC);
        while (arg2 != 0) {
            if (M2C_FIELD(arg2, s32 *, 0xDC) >= 0) {
                NodeCallB6D98_v02Args((void *) arg0, (s32) out, M2C_FIELD(arg2,s32*,0xDC));
                out += 0x38;
            }
            arg2 = M2C_FIELD(arg2, s32 *, 0x104);
        }
    }
    {
        s32 p;
        p = M2C_FIELD(arg0, s32 *, 0xFC);
        while (p != 0) {
            if (M2C_FIELD(p, s32 *, 0xDC) >= 0) {
                if (fn_800B735C((void *) arg0, buf, (s32) sp18, (u32 *) sp8) != 0) {
                    fn_800B6D98(p, arg1, (s32) sp18, sp8, M2C_FIELD(arg0, s32 *, 0x98), arg5);
                    buf += 0x38;
                }
            } else {
                fn_800B6D98(p, arg1, (s32) ((u8 *) arg0 + 0x14), (u8 *) arg0 + 0x84, M2C_FIELD(arg0, s32 *, 0x98), arg5);
            }
            p = M2C_FIELD(p, s32 *, 0x104);
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0xF0) & 0x1000) {
        s32 v;
        v = M2C_FIELD(arg0, s32 *, 0xEC);
        fn_80362BB0(mgr);
        M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = (u64) v & 0xFFFF;
    }
    if (M2C_FIELD(arg0, u32 *, 0xF0) & 0x800) {
        fn_80363074(mgr);
    }
    if (M2C_FIELD(arg0, u32 *, 0xF0) & 0x2000) {
        fn_8000FC40();
    }
}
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
void fn_800B7230(Transform7230 *arg0) {
M2C_UNK fn_8039E28C();
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039E3D0(void *,void *,void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
f32 v[4]; f32 x,y,z;
fn_8039E28C(&arg0->matrix);
fn_8039E338(&arg0->matrix,&arg0->matrix,&arg0->position);
fn_8039E338(&arg0->matrix,&arg0->matrix,&arg0->pivot);
if(arg0->rotation[2]) fn_8039EA48(&arg0->matrix,&arg0->matrix,arg0->rotation[0],arg0->rotation[1],*(volatile s32 *)((u8 *)arg0+0xD4));
fn_8039E3D0(&arg0->matrix,&arg0->matrix,&arg0->scale);
z=-M2C_FIELD(arg0,f32 *,0xB4); y=-M2C_FIELD(arg0,f32 *,0xB0); x=-M2C_FIELD(arg0,f32 *,0xAC);
((u32 *)v)[1]=0; ((u32 *)v)[0]=0; ((u32 *)v)[2]=0; ((u32 *)v)[3]=0;
v[0]=x; v[1]=y; v[2]=z;
fn_8039E338(&arg0->matrix,&arg0->matrix,v);
}
#pragma pop
M2C_UNK fn_800B72FC(void *arg0) {
    typedef struct Node {
        u8 pad[0xF8];
        struct Node *owner;
        struct Node *head;
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = arg0;

    if (node->owner != NULL && node->owner->head == node) {
        node->owner->head = node->next;
    }
    if (node->prev != NULL) {
        node->prev->next = node->next;
    }
    if (node->next != NULL) {
        node->next->prev = node->prev;
    }
    node->prev = NULL;
    node->next = NULL;
    node->owner = NULL;
}

void fn_800B7358(void) {

}

#pragma scheduling 750
s32 fn_800B735C(void *arg0, void *arg1, s32 arg2, u32 *arg3) {
    void fn_8039E2A8(s32, void *, void *);
    u8 *p = arg0;
    u8 i;
    s32 j;
    u32 c;
    u32 a;

    if (M2C_FIELD(arg1, s32 *, 0x34) != 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            c = M2C_FIELD(arg1, u32 *, 0x30);
            if (c != 0xFFFFFFFF) {
                a = ((u32 *)(p + 0x84))[j];
                arg3[j] = ((((a >> 24) * (c >> 24) + 0xFF) >> 8) << 24) |
                          (((((a >> 16) & 0xFF) * ((c >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                          (((((a >> 8) & 0xFF) * ((c >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                          (((a & 0xFF) * (c & 0xFF) + 0xFF) >> 8);
            } else {
                arg3[j] = ((u32 *)(p + 0x84))[j];
            }
        }
        p += 8;
        arg3 += 2;
    }
    fn_8039E2A8(arg2, (u8 *)arg0 + 0x14, arg1);
    return 1;
}
#pragma scheduling reset

void fn_800B74E0(void *arg0, void *arg1) {
    M2C_UNK fn_8039EBA4(void *);

    fn_8039EBA4(arg1);
    M2C_FIELD(arg1, s32 *, 0x30) = -1;
    M2C_FIELD(arg1, s32 *, 0x34) = 0;
}

s32 fn_800B7520(void) {
    return -1;
}

#pragma dont_inline on
s32 fn_800B7528(void *arg0, s32 arg1, u32 arg2) {
    s32 fn_800B6620(void *, s32, u32);
    extern s32 lbl_8056FE70;
    return fn_800B6620((void *) lbl_8056FE70, arg1, arg2);
}

void fn_800B7530(void) {
    void fn_800B66B0(void *);
    extern s32 lbl_8056FE70;
    fn_800B66B0((void *) lbl_8056FE70);
}
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800B7538(void) {
    extern s32 lbl_8056FE70;

    return fn_800B6764((void *) lbl_8056FE70);
}

void fn_800B7540(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_800B6370(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x888);
    if (temp_r3 != NULL) {
        fn_800B6370(temp_r3, arg0);
    }
}

#pragma dont_inline off
s32 fn_800B7580(void) {
    extern s32 lbl_8056FE70;
    return lbl_8056FE70;
}

void fn_800B7588(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = farg3;
    M2C_FIELD(arg0, f32 *, 0x10) = farg4;
    M2C_FIELD(arg0, f32 *, 0x14) = farg5;
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

#pragma global_optimizer off
void fn_800B75A8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    f32 fn_8039DFA8(s32);
    f32 fn_8039DFF4(s32);
    s32 fn_803A0C8C(s32, s32, f32);
    extern u8 lbl_803B9500[];
    extern void *lbl_805709A0;
    extern const f32 lbl_80571E00;
    s32 verts;
    u8 *buf;
    s32 n;
    s32 forward;
    s32 dist;
    s32 i;
    s32 dir;
    s32 pos;
    s32 color;
    f32 sv,cv,t;
struct {f32 value;} z;
    u8 *q;
    u8 *p;
s32 tailOffset;
    s32 v[4];

    forward = 1;
    dir = arg2 - arg1;
    if (arg1 == arg2) {
        return;
    }
    if (dir < 0) {
        dir = -dir;
        forward = 0;
    }
    n = (dir + M2C_FIELD(arg0, s32 *, 0x18) - 1) / M2C_FIELD(arg0, s32 *, 0x18);
    verts = (n + 1) * 2;
    buf = (u8 *) fn_8000D7B8((n + 1) * 0x20);
    if (buf == 0) {
        fn_8000ED4C((char *) lbl_803B9500);
        return;
    }
    dist = 0;
    i = 0;
    while (i < n) {
        z.value=lbl_80571E00;
        pos = forward ? arg1 + dist : arg1 - dist;
        sv = fn_8039DFA8(pos);
        cv = fn_8039DFF4(pos);
        pos = (s32)((u32)buf+i*32);
        M2C_FIELD((void*)pos, f32 *, 0x00) = M2C_FIELD(arg0, f32 *, 0x08) * cv + M2C_FIELD(arg0, f32 *, 0x00);
        M2C_FIELD((void*)pos, f32 *, 0x04) = M2C_FIELD(arg0, f32 *, 0x04) - M2C_FIELD(arg0, f32 *, 0x0C) * sv;
        t = (f32) dist / (f32) dir;
        M2C_FIELD((void*)pos, f32 *, 0x10) = M2C_FIELD(arg0, f32 *, 0x10) * cv + M2C_FIELD(arg0, f32 *, 0x00);
        M2C_FIELD((void*)pos, f32 *, 0x14) = M2C_FIELD(arg0, f32 *, 0x04) - M2C_FIELD(arg0, f32 *, 0x14) * sv;
        M2C_FIELD((void*)pos, f32 *, 0x18) = z.value;
        M2C_FIELD((void*)pos, f32 *, 0x08) = z.value;
        color = fn_803A0C8C(arg3, arg4, t);
        M2C_FIELD((void*)pos, s32 *, 0x1C) = color;
        M2C_FIELD((void*)pos, s32 *, 0x0C) = color;
        i++;
        dist += M2C_FIELD(arg0, s32 *, 0x18);
    }
    pos = arg2;
    sv = fn_8039DFA8(pos);
    cv = fn_8039DFF4(pos);
    tailOffset = n * 0x20;
    p = buf + tailOffset;
    q = buf + (n * 2 + 1) * 0x10;
    M2C_FIELD(buf + tailOffset, f32 *, 0x00) = M2C_FIELD(arg0, f32 *, 0x08) * cv + M2C_FIELD(arg0, f32 *, 0x00);
    M2C_FIELD(p, f32 *, 0x04) = M2C_FIELD(arg0, f32 *, 0x04) - M2C_FIELD(arg0, f32 *, 0x0C) * sv;
    M2C_FIELD(q, f32 *, 0x00) = M2C_FIELD(arg0, f32 *, 0x10) * cv + M2C_FIELD(arg0, f32 *, 0x00);
    M2C_FIELD(q, f32 *, 0x04) = M2C_FIELD(arg0, f32 *, 0x04) - M2C_FIELD(arg0, f32 *, 0x14) * sv;
    M2C_FIELD(q, f32 *, 0x08) = lbl_80571E00;
    M2C_FIELD(p, f32 *, 0x08) = lbl_80571E00;
    M2C_FIELD(p, s32 *, 0x0C) = arg4;
    M2C_FIELD(q, s32 *, 0x0C) = arg4;
    fn_80362950(lbl_805709A0);
    p = (u8 *) fn_80362980(lbl_805709A0);
    v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0;
    ((f32 *) v)[2] = farg0;
    fn_8039E338(p, p, v);
    fn_80362410(buf, verts, arg5);
    fn_80362968(lbl_805709A0);
    fn_8000D82C((s32) buf);
}
#pragma global_optimizer reset

void *fn_800B784C(struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; void *unk10; s32 unk14; s32 unk18; s32 unk1C; f32 unk20; } *arg0, s32 arg1) {
    s32 fn_8000D7B8(s32);
    s32 fn_80215470(s32, s32, s32, s32, s32);
    extern u8 lbl_803EC4A8[];
    extern const f32 lbl_80571E00;

    arg0->unk0 = 0x45534142;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = lbl_803EC4A8;
    arg0->unk18 = arg1;
    arg0->unk1C = 0;
    arg0->unk14 = fn_80215470(fn_8000D7B8(arg1 * 0x4C + 0x10), 0, 0, 0x4C, arg1);
    arg0->unk20 = lbl_80571E00;
    arg0->unk0 = 0x45475047;
    return arg0;
}

void *fn_800B78EC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    extern u8 lbl_803EC4A8[];
    extern u8 lbl_803DF4E0[];
    s32 temp_r5;

    if (arg0 != NULL) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC4A8;
        if (temp_r5 != 0) {
            if ((u32)temp_r5 != 0) {
                fn_8000D82C(temp_r5 - 0x10);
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

void fn_800B7980(void *arg0, const void *arg1, const void *arg2, const void *arg3, const void *arg4) {
    f32 y4, x4, y3, x3, y2, x2, y1, x1;
    f32 d;

    if (M2C_FIELD(arg0, s32 *, 0x1C) < M2C_FIELD(arg0, s32 *, 0x18)) {
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(arg0, s32 *, 0x1C) * 0x4C, s32 *, 0) = 0;
        d = fn_8039DF20((M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0)) * (M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4)) * (M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4)));
        x1 = M2C_FIELD(arg1, f32 *, 0);
        y1 = M2C_FIELD(arg1, f32 *, 4);
        x2 = M2C_FIELD(arg2, f32 *, 0);
        y2 = M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(arg0, s32 *, 0x1C) * 0x4C, f32 *, 4) = d;
        x3 = M2C_FIELD(arg3, f32 *, 0);
        y3 = M2C_FIELD(arg3, f32 *, 4);
        x4 = M2C_FIELD(arg4, f32 *, 0);
        y4 = M2C_FIELD(arg4, f32 *, 4);
        Vec2_Set((f32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(arg0, s32 *, 0x1C) * 0x4C + 8), x1, y1);
        Vec2_Set((f32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(arg0, s32 *, 0x1C) * 0x4C + 0x10), x2, y2);
        Vec2_Set((f32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(arg0, s32 *, 0x1C) * 0x4C + 0x18), x3, y3);
        Vec2_Set((f32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(arg0, s32 *, 0x1C) * 0x4C + 0x20), x4, y4);
        M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg0, f32 *, 0x20) + M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(arg0, s32 *, 0x1C) * 0x4C, f32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
    }
}

void fn_800B7AC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
f32 fn_8039DF18(f32);
extern const f32 lbl_80571E10, lbl_80571E14;
f32 angle;
f32 sum, scale;
if(M2C_FIELD(arg0,s32*,0x1c)<M2C_FIELD(arg0,s32*,0x18)) {
sum=farg4+farg5;
scale=lbl_80571E10*sum;
angle=scale*(f32)(arg3-arg2)/lbl_80571E14;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x14),s32*,M2C_FIELD(arg0,s32*,0x1c)*0x4c)=1;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x1c)*0x4c,f32*,4)=fn_8039DF18(angle);
fn_800B7588(M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x1c)*0x4c+0x28,arg1,farg0,farg1,farg2,farg3,farg4,farg5);
M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x1c)*0x4c,s32*,0x44)=arg2;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x1c)*0x4c,s32*,0x48)=arg3;
M2C_FIELD(arg0,f32*,0x20)+=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x1c)*0x4c,f32*,4);
M2C_FIELD(arg0,s32*,0x1c)++;
}
}

s32 fn_800B7C78(void *arg0, f32 farg0) {
    typedef struct Entry {
        u8 pad0[4];
        f32 unk4;
        u8 pad8[0x44];
    } Entry;
    extern const f32 lbl_80571E00;
    s32 i;
    f32 t;

    t = farg0 * M2C_FIELD(arg0, f32 *, 0x20);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1C) - 1; i++) {
        t -= M2C_FIELD(arg0, Entry **, 0x14)[i].unk4;
        if (t < lbl_80571E00) {
            break;
        }
    }
    return i;
}

#pragma opt_lifetimes off
void fn_800B7CC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_803629A8(void *,s32,s32);
    M2C_UNK fn_80362428(void *,s32,s32);
    M2C_UNK fn_8039E338(void *,void *,void *);
    s32 fn_800B81E0(void *,s32,s32,f32,f32,f32);
    extern const f32 lbl_80571E00;
    extern f32 lbl_80571E18;
    extern void *lbl_805709A0;
    QuadVertex textured[4];
    ColorVertex plain[4];
    s32 v[4], vt[4];
    f32 one, distance, t0, t1; register f32 a;
    s32 i, off, c1;
    u8 *record;
    void *matrix;
    farg0=farg0*M2C_FIELD(arg0,f32*,0x20);
    farg1=farg1*M2C_FIELD(arg0,f32*,0x20);
    if (farg0 >= farg1) return;
    distance = lbl_80571E00;
    one=lbl_80571E18;
    i=0;
    while (i<M2C_FIELD(arg0,s32*,0x1c)) {
        off=i*0x4c;
        if (distance > farg1) break;
        record=M2C_FIELD(arg0,u8**,0x14)+off;
        if (distance+M2C_FIELD(record,f32*,4)<farg0) {
            distance+=M2C_FIELD(record,f32*,4);
        } else {
            s32 c0;
            if(distance>=farg0) t0=lbl_80571E00;
            else t0=(farg0-distance)/M2C_FIELD(record,f32*,4);
            c0=fn_800B81E0(arg0,arg1,arg2,farg0,farg1,t0*M2C_FIELD(record,f32*,4)+distance);
            record=M2C_FIELD(arg0,u8**,0x14)+off;
            if(distance+M2C_FIELD(record,f32*,4)<=farg1) t1=lbl_80571E18;
            else t1=(farg1-distance)/M2C_FIELD(record,f32*,4);
            c1=fn_800B81E0(arg0,arg1,arg2,farg0,farg1,t1*M2C_FIELD(record,f32*,4)+distance);
            record=M2C_FIELD(arg0,u8**,0x14)+off;
            if(M2C_FIELD(record,s32*,0)==0) {
                if(arg4==0) {
                    a=one-t0;
                    plain[0].x=a*M2C_FIELD(record,f32*,8)+t0*M2C_FIELD(record,f32*,24);
plain[0].y=a*M2C_FIELD(record,f32*,12)+t0*M2C_FIELD(record,f32*,28);
plain[1].x=a*M2C_FIELD(record,f32*,16)+t0*M2C_FIELD(record,f32*,32);
plain[1].y=a*M2C_FIELD(record,f32*,20)+t0*M2C_FIELD(record,f32*,36);
{ struct { f32 v; } b2;
b2.v=one-t1;
plain[2].x=b2.v*M2C_FIELD(record,f32*,8)+t1*M2C_FIELD(record,f32*,24);
plain[2].y=b2.v*M2C_FIELD(record,f32*,12)+t1*M2C_FIELD(record,f32*,28);
plain[3].x=b2.v*M2C_FIELD(record,f32*,16)+t1*M2C_FIELD(record,f32*,32);
plain[3].y=b2.v*M2C_FIELD(record,f32*,20)+t1*M2C_FIELD(record,f32*,36);
}
plain[0].z=plain[1].z=plain[2].z=plain[3].z=lbl_80571E00;
plain[0].color=plain[1].color=c0;
plain[2].color=plain[3].color=c1;

                    fn_80362950(lbl_805709A0);
                    matrix=(void*)fn_80362980(lbl_805709A0);
                    v[0]=0;v[1]=0;v[2]=0;v[3]=0;
                    ((f32*)v)[2]=farg2;
                    fn_8039E338(matrix,matrix,v);
                    fn_80362410(plain,4,arg3);
                    fn_80362968(lbl_805709A0);
                } else {
 a=one-t0;
 textured[0].x=a*M2C_FIELD(record,f32*,8)+t0*M2C_FIELD(record,f32*,24);
textured[0].y=a*M2C_FIELD(record,f32*,12)+t0*M2C_FIELD(record,f32*,28);
textured[1].x=a*M2C_FIELD(record,f32*,16)+t0*M2C_FIELD(record,f32*,32);
textured[1].y=a*M2C_FIELD(record,f32*,20)+t0*M2C_FIELD(record,f32*,36);
{ struct { f32 v; } b2;
b2.v=one-t1;
textured[2].x=b2.v*M2C_FIELD(record,f32*,8)+t1*M2C_FIELD(record,f32*,24);
textured[2].y=b2.v*M2C_FIELD(record,f32*,12)+t1*M2C_FIELD(record,f32*,28);
textured[3].x=b2.v*M2C_FIELD(record,f32*,16)+t1*M2C_FIELD(record,f32*,32);
textured[3].y=b2.v*M2C_FIELD(record,f32*,20)+t1*M2C_FIELD(record,f32*,36);
}
textured[0].z=textured[1].z=textured[2].z=textured[3].z=lbl_80571E00;
textured[0].color=textured[1].color=c0;
textured[2].color=textured[3].color=c1;

                    textured[0].u=textured[1].u=M2C_FIELD(arg4,f32*,4);
                    textured[2].u=textured[3].u=M2C_FIELD(arg4,f32*,8);
                    textured[0].v=textured[2].v=M2C_FIELD(arg4,f32*,12);
                    textured[1].v=textured[3].v=M2C_FIELD(arg4,f32*,16);
                    fn_803629A8(lbl_805709A0,M2C_FIELD(arg4,s32*,0),0);
                    fn_80362950(lbl_805709A0);
                    matrix=(void*)fn_80362980(lbl_805709A0);
                    vt[0]=0;vt[1]=0;vt[2]=0;vt[3]=0;
                    ((f32*)vt)[2]=farg2;
                    fn_8039E338(matrix,matrix,vt);
                    fn_80362428(textured,4,arg3);
                    fn_80362968(lbl_805709A0);
                }
            } else if(M2C_FIELD(record,s32*,0)==1) {
                a=one-t0;
                fn_800B75A8(record+0x28,
                    (s32)(a*(f32)M2C_FIELD(record,s32*,0x44)+t0*(f32)M2C_FIELD(record,s32*,0x48)),
                    (s32)((f32)M2C_FIELD(record,s32*,0x44)*(one-t1)+t1*(f32)M2C_FIELD(record,s32*,0x48)),
                    c0,c1,arg3,farg2);
            }
            distance+=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+off,f32*,4);
        }
        i++;
    }
#pragma opt_lifetimes reset
}

s32 fn_800B81E0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    s32 fn_803A0C8C(s32, s32, f32);
    extern const f32 lbl_80571E00;
    extern f32 lbl_80571E18;
    f32 var_f1;

    var_f1 = (farg2 - farg0) / (farg1 - farg0);
    if (var_f1 > lbl_80571E18) {
        var_f1 = lbl_80571E18;
    }
    if (var_f1 < lbl_80571E00) {
        var_f1 = lbl_80571E00;
    }
    return fn_803A0C8C(arg1, arg2, var_f1);
}

void *fn_800B8218(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    void *fn_800AEEC0();
    void fn_800B84BC(void *);
    extern M2C_UNK lbl_803EC4F8[14];
    void *temp_r3;
    void *var_r4;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC4F8;
    M2C_FIELD(arg0, s32 *, 0) = 0x5250534D;
    fn_800B84BC(arg0);
    temp_r3 = fn_8001787C(0x168);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_800AEEC0(temp_r3, arg0, arg2, arg3, arg4, 0, 0);
    }
    M2C_FIELD(arg0, void **, 0x34) = var_r4;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_800B82D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_800177E8(void *, s32);
M2C_UNK fn_800179FC(s32, void *, ...);
void fn_800B84BC(void *);
extern M2C_UNK lbl_803EC4F8[];
extern char lbl_803B9520[];
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803EC4F8;
M2C_FIELD(arg0,s32 *,0)=0x5250534D;
fn_800B84BC(arg0);
M2C_FIELD(arg0,s32 *,0x38)=arg2;
M2C_FIELD(arg0,s32 *,0x3C)=arg3;
if(arg2==0 || arg3==0) {
fn_800179FC((s32)arg0,(void *)lbl_803B9520);
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
return arg0;
}
M2C_FIELD(arg0,s32 *,0x54)=-1;
M2C_FIELD(arg0,f32 *,0x58)=0.0f;
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
return arg0;
}

void fn_800B8394(void *arg0, s32 arg1) {
    M2C_UNK fn_8036FD1C(s32);
    M2C_UNK fn_8036FDD4(s32, f32);

    if ((arg1 != M2C_FIELD(arg0, s32 *, 0x54)) && (M2C_FIELD(arg0, s32 *, 0x48) != 0)) {
        fn_8036FD1C(M2C_FIELD(arg0, s32 *, 0x48));
        fn_8036FDD4(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, f32 *, 0x58));
        M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    }
}

void fn_800B83F4(void *arg0, f32 farg0) {
    M2C_UNK fn_8036FDD4(s32, f32);

    if ((farg0 != M2C_FIELD(arg0, f32 *, 0x58)) && (M2C_FIELD(arg0, s32 *, 0x48) != 0)) {
        fn_8036FDD4(M2C_FIELD(arg0, s32 *, 0x48), farg0);
        M2C_FIELD(arg0, f32 *, 0x58) = farg0;
    }
}

void *fn_800B8450(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800B84E4(void *, void *);
    extern M2C_UNK lbl_803EC4F8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC4F8;
        fn_800B84E4(arg0, lbl_803EC4F8);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B84BC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}

#pragma cplusplus on
extern "C" void fn_800B84E4(void *arg0, void *arg1) {
    VChild *child;
    u8 *p;

    child = M2C_FIELD(arg0, VChild **, 0x34);
    if (child != NULL) {
        child->v0B();
        M2C_FIELD(arg0, void **, 0x34) = NULL;
    }
    if (M2C_FIELD(arg0, VChild **, 0x4C) != NULL) {
        M2C_FIELD(arg0, VChild **, 0x4C)->v0B();
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    if (M2C_FIELD(arg0, VChild **, 0x48) != NULL) {
        M2C_FIELD(arg0, VChild **, 0x48)->v03();
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    p = M2C_FIELD(arg0, u8 **, 0x50);
    while (p != NULL) {
        M2C_FIELD(p, s32 *, 0x110) = 0;
        p = M2C_FIELD(p, u8 **, 0x130);
    }
}

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void *fn_8036FC04(void *,s32,s32);
extern "C" void *fn_800BC7FC(void *,s32,s32);
extern "C" void fn_800B8598(void *arg0) {
extern char lbl_803B9520[];
void *p,*q;
u32 flags;
if (!(M2C_FIELD(arg0,u32*,4)&0x80000000) || (M2C_FIELD(arg0,u32*,4)&0x40000000)) return;
switch(M2C_FIELD(arg0,s32*,0x44)) {
default:
error:
M2C_FIELD(arg0,s32*,0x44)=-1;
((void(*)(void*))fn_800B84E4)(arg0);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7fffffff)|0x40000000;
return;
case 0:
if (!M2C_FIELD(arg0,void**,0x34)) goto stage2;
case 1:
p=M2C_FIELD(arg0,void**,0x34);
flags=M2C_FIELD(p,u32*,4);
if(flags&0x80000000) return;
if((flags&0x40000000)||!(flags&0x20000000)){
fn_800179FC((s32)arg0,lbl_803B9520+0xd);goto error;
}
M2C_FIELD(arg0,void**,0x38)=((void*(*)(void*,u32,s32))fn_800A8C9C)(M2C_FIELD(p,void**,0x48),0x48535052,M2C_FIELD(p,s32*,0x4c));
p=M2C_FIELD(arg0,void**,0x34);
M2C_FIELD(arg0,void**,0x3c)=((void*(*)(void*,u32,s32))fn_800A8C9C)(M2C_FIELD(p,void**,0x48),0x48544558,M2C_FIELD(p,s32*,0x4c));
++M2C_FIELD(arg0,s32*,0x44);
case 2:
stage2:
M2C_FIELD(arg0,s32*,0x44)=2;
p=M2C_FIELD(arg0,void**,0x38);
if(!p||!(q=M2C_FIELD(arg0,void**,0x3c))||M2C_FIELD(p,u32*,0)!=0x48535052||M2C_FIELD(q,u32*,0)!=0x48544558){
fn_800179FC((s32)arg0,lbl_803B9520+0x1c);goto error;
}
if(!fn_800AC12C(p)) goto stage4;
p=fn_8001787C(0x58);
if(p) p=fn_800ABAC8(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x38),0,0);
M2C_FIELD(arg0,void**,0x40)=p;
++M2C_FIELD(arg0,s32*,0x44);
case 3:
p=M2C_FIELD(arg0,void**,0x40);
flags=M2C_FIELD(p,u32*,4);
if(flags&0x80000000) return;
if((flags&0x40000000)||!(flags&0x20000000)){
fn_800179FC((s32)arg0,lbl_803B9520+0x28);goto error;
}
M2C_FIELD(arg0,s32*,0x38)=fn_800AC05C(p);
++M2C_FIELD(arg0,s32*,0x44);
case 4:
stage4:
M2C_FIELD(arg0,s32*,0x44)=4;
p=fn_8001787C(0x48);
if(p) p=fn_800BC7FC(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x3c));
M2C_FIELD(arg0,void**,0x4c)=p;
++M2C_FIELD(arg0,s32*,0x44);
case 5:
p=M2C_FIELD(arg0,void**,0x4c);
flags=M2C_FIELD(p,u32*,4);
if(flags&0x80000000) return;
if((flags&0x40000000)||!(flags&0x20000000)){
fn_800179FC((s32)arg0,lbl_803B9520+0x32);goto error;
}
p=fn_8000D760(0x80);
if(p) {
q=M2C_FIELD(arg0,void**,0x4c);
p=fn_8036FC04(p,M2C_FIELD(arg0,s32*,0x38),(M2C_FIELD(q,u32*,4)&0x20000000)?M2C_FIELD(q,s32*,0x3c):0);
}
M2C_FIELD(arg0,void**,0x48)=p;
++M2C_FIELD(arg0,s32*,0x44);
case 6:
if(M2C_FIELD(arg0,VChild**,0x34)) {
M2C_FIELD(arg0,VChild**,0x34)->v0B();
M2C_FIELD(arg0,void**,0x34)=0;
}
if(M2C_FIELD(arg0,DelObj10**,0x40)) {
delete M2C_FIELD(arg0,DelObj10**,0x40);
M2C_FIELD(arg0,void**,0x40)=0;
}
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7fffffff)|0x20000000;
++M2C_FIELD(arg0,s32*,0x44);
case 7: break;
}
#pragma cplusplus reset
#pragma global_optimizer reset
}

#pragma cplusplus reset

void fn_800B88B4(void *arg0) {
    void fn_800B8CB0(void *);
    void *var_r31;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        var_r31 = M2C_FIELD(arg0, void **, 0x50);
        while (var_r31 != NULL) {
            fn_800B8CB0(var_r31);
            var_r31 = M2C_FIELD(var_r31, void **, 0x130);
        }
    }
}

void fn_800B8900(void *arg0, void *arg1) {
    void *temp_r5;

    M2C_FIELD(arg1, s32 *, 0x12C) = 0;
    M2C_FIELD(arg1, void **, 0x130) = (void *) M2C_FIELD(arg0, void **, 0x50);
    temp_r5 = M2C_FIELD(arg0, void **, 0x50);
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, void **, 0x12C) = arg1;
    }
    M2C_FIELD(arg0, void **, 0x50) = arg1;
}

void fn_800B8928(s32 arg0, void *arg1) {
    typedef struct Node {
        u8 pad[0x12C];
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = arg1;
    Node *next;

    if (M2C_FIELD(arg0, Node **, 0x50) == node) {
        next = node->next;
        M2C_FIELD(arg0, Node **, 0x50) = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->prev = NULL;
    node->next = NULL;
}

void *fn_800B8988(void *arg0, s32 arg1) {
    M2C_UNK fn_800B694C(void *);
    s32 fn_800B8A9C(void *, s32);
    void fn_800B8900(void *, void *);
    extern M2C_UNK lbl_803EC4D8[8];
    extern const f32 lbl_80571E24;

    fn_800B694C(arg0);
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC4D8;
    M2C_FIELD(arg0, s32 *, 0x110) = arg1;
    M2C_FIELD(arg0, f32 *, 0x11C) = lbl_80571E24;
    M2C_FIELD(arg0, s16 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    fn_800B8A9C(arg0, 0);
    M2C_FIELD(arg0, f32 *, 0x118) = M2C_FIELD(arg0, f32 *, 0x120);
    fn_800B8900(M2C_FIELD(arg0, void **, 0x110), arg0);
    return arg0;
}

void *fn_800B8A14(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800B6A00(void *, s32);
    void fn_800B8928(s32, void *);
    extern M2C_UNK lbl_803EC4D8[8];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x110);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC4D8;
        if (temp_r0 != 0) {
            fn_800B8928(temp_r0, arg0);
        }
        if (arg0 != NULL) {
            fn_800B6A00(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800B8A9C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8036FD00(s32);
    f32 fn_8036FD5C(s32);
    f32 fn_8036FD98(s32);
    extern char lbl_803B9520[];
    void *p;

    p = M2C_FIELD(arg0, void **, 0x110);
    if (p == NULL) {
        return 0;
    }
    if (arg1 < 0 || arg1 >= fn_8036FD00(M2C_FIELD(p, s32 *, 0x48))) {
        fn_8000ED4C(lbl_803B9520 + 0x46);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x114) = arg1;
    fn_800B8394(M2C_FIELD(arg0, void **, 0x110), arg1);
    M2C_FIELD(arg0, f32 *, 0x120) = fn_8036FD5C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0x48));
    M2C_FIELD(arg0, f32 *, 0x124) = fn_8036FD98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0x48));
    return 1;
}

s32 fn_800B8B4C(void *arg0) {
    s32 fn_8036FD00(s32);
    void *p;

    p = M2C_FIELD(arg0, void **, 0x110);
    if (p == NULL) {
        return 0;
    }
    return fn_8036FD00(M2C_FIELD(p, s32 *, 0x48));
}

void fn_800B8B6C(void *arg0, f32 arg1) {
    extern const f32 lbl_80571E28;
    f32 lo;
    f32 hi;
    f32 range;

    if (!(M2C_FIELD(arg0, u16 *, 0x128) & 0x4000)) {
        hi = M2C_FIELD(arg0, f32 *, 0x124);
        lo = M2C_FIELD(arg0, f32 *, 0x120);
        if (arg1 > hi) {
            arg1 = hi;
        }
        if (arg1 < lo) {
            arg1 = lo;
        }
        M2C_FIELD(arg0, f32 *, 0x118) = arg1;
        return;
    }
    hi = M2C_FIELD(arg0, f32 *, 0x124);
    range = hi - M2C_FIELD(arg0, f32 *, 0x120);
    if (range <= lbl_80571E28) {
        M2C_FIELD(arg0, f32 *, 0x118) = hi;
        return;
    }
    while (arg1 < M2C_FIELD(arg0, f32 *, 0x120)) {
        arg1 += range;
    }
    while (arg1 > M2C_FIELD(arg0, f32 *, 0x124)) {
        arg1 -= range;
    }
    M2C_FIELD(arg0, f32 *, 0x118) = arg1;
}

s32 fn_800B8BF4(void *arg0, s32 arg1) {
    s32 fn_8036FE6C(s32, s32);
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_r0 == NULL) {
        return 0;
    }
    fn_800B8394(temp_r0, M2C_FIELD(arg0, s32 *, 0x114));
    fn_800B83F4(M2C_FIELD(arg0, void **, 0x110), M2C_FIELD(arg0, f32 *, 0x118));
    return fn_8036FE6C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0x48), arg1);
}

s32 fn_800B8C64(void *arg0) {
    s32 fn_8036FED0(s32, s32);

    if (M2C_FIELD(arg0, void **, 0x110) != NULL) {
        return fn_8036FED0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x114));
    }
    return 0;
}

s32 fn_800B8C88(void *arg0, s32 arg1) {
    s32 fn_8036FEC8(s32, s32, s32);

    if (M2C_FIELD(arg0, void **, 0x110) != NULL) {
        return fn_8036FEC8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x114), arg1);
    }
    return 0;
}

void fn_800B8CB0(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];

    if (M2C_FIELD(arg0, u16 *, 0x128) & 0x8000) {
        fn_800B8B6C(arg0, M2C_FIELD(arg0, f32 *, 0x11C) * ((f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44)) + M2C_FIELD(arg0, f32 *, 0x118));
    }
}

#pragma opt_common_subs off
void fn_800B8D14(void *arg0) {
    extern const f32 lbl_80571E28;
    extern const f32 lbl_80571E38;
    extern const f32 lbl_803B9510[4];
    extern void *lbl_805709A0;
    void fn_803A0C68(void *, const f32 *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_8035E06C(void *, s32, s32);
    void fn_8036E890(void *, void *, s32, f32);
    void fn_8036E7F8(void *, s32, f32);
    void *obj;
    u32 color;
    void *mgr;
    f32 c[4];

    if (M2C_FIELD(arg0, void **, 0x110) != NULL && (M2C_FIELD(arg0, u32 *, 0x74) >> 24) != 0) {
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0x48);
        fn_800B8394(M2C_FIELD(arg0, void **, 0x110), M2C_FIELD(arg0, s32 *, 0x114));
        fn_800B83F4(M2C_FIELD(arg0, void **, 0x110), M2C_FIELD(arg0, f32 *, 0x118));
        color = M2C_FIELD(arg0, u32 *, 0x84);
        if (color != 0xFFFFFFFF) {
            c[3] = lbl_80571E38 * (f32)(color >> 24);
            c[2] = lbl_80571E38 * (f32)((color >> 16) & 0xFF);
            c[1] = lbl_80571E38 * (f32)((color >> 8) & 0xFF);
            c[0] = lbl_80571E38 * (f32)(color & 0xFF);
            M2C_FIELD(obj, s32 *, 0x74) = 1;
            fn_803A0C68((u8 *)obj + 0x5C, c);
        }
        if (M2C_FIELD(arg0, u16 *, 0x128) & 0x2000) {
            mgr = lbl_805709A0;
            fn_80363004(mgr);
            fn_80362BB0(mgr);
            fn_8035E06C(M2C_FIELD(mgr, void **, 0x120), -1, 0x02000000);
            fn_80362BB0(mgr);
            M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u8 *, 0x4C) = 4;
            if (((s32 (*)(void *))fn_800B7538)(arg0) != 0) {
                fn_8036E890(obj, (u8 *)arg0 + 0x14, 0, lbl_80571E28);
            } else {
                fn_8036E7F8(obj, 0, lbl_80571E28);
            }
            fn_80363074(mgr);
        } else if (((s32 (*)(void *))fn_800B7538)(arg0) != 0) {
            fn_8036E890(obj, (u8 *)arg0 + 0x14, 1, lbl_80571E28);
        } else {
            fn_8036E7F8(obj, 1, lbl_80571E28);
        }
        ((void (*)(void *))fn_800B7530)(arg0);
        if (color != 0xFFFFFFFF) {
            M2C_FIELD(obj, s32 *, 0x74) = 1;
            fn_803A0C68((u8 *)obj + 0x5C, lbl_803B9510);
        }
    }
}
#pragma opt_common_subs reset
void fn_800B8F0C(void *arg0, void *arg1, s32 arg2) {
    void fn_8039759C(void *, s32);
    s32 temp_r3;

    if (arg2 < 0 || arg2 >= fn_800B8C64(arg0)) {
        M2C_FIELD(arg1, s32 *, 0x34) = 1;
        return;
    }
    temp_r3 = fn_800B8BF4(arg0, arg2);
    M2C_FIELD(arg1, s32 *, 0x34) = M2C_FIELD(temp_r3, s32 *, 0x94);
    M2C_FIELD(arg1, s32 *, 0x30) = M2C_FIELD(temp_r3, s32 *, 0x90);
    fn_8039759C(arg1, temp_r3);
}

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma opt_strength_reduction off
s32 fn_800B8F94(void *arg0, s32 arg1) {
M2C_UNK fn_800177E8(void *,s32);
s32 fn_8000F660(u32);
u32 fn_8037EF34(u32);
void *fn_80363E1C(void*,void*,void*,void*,void*);
void *fn_80363EEC(void *);
void fn_8036491C(void *,s32);
extern M2C_UNK lbl_803EC750[14];
extern const char lbl_803B9640[];
extern s32 lbl_8056FE78;
u8 *a,*b,*c,*d,*e,*base;
void *font;
u32 magic, offset, size;
s32 i;
FontOwnerB8F94 *owner=arg0;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void**,0x10)=lbl_803EC750;
if(!lbl_8056FE78)lbl_8056FE78=(s32)arg0;
M2C_FIELD(arg0,u32*,0)=0x4D585447;
M2C_FIELD(arg0,u32*,0x1610)=0;
magic=*(u32*)fn_8000F660(5);
if(magic!=fn_8037EF34(0x53464E54)) {fn_800179FC((s32)arg0,(void*)lbl_803B9640);goto error;}
base=(u8*)fn_8000F660(5);
a=base+Swap32_B071C(M2C_FIELD(base,u32*,8));
offset=M2C_FIELD(a,u32*,4); size=M2C_FIELD(a,u32*,8);
b=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)a));
offset=M2C_FIELD(b,u32*,4); size=M2C_FIELD(b,u32*,8);
c=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)b));
offset=M2C_FIELD(c,u32*,4); size=M2C_FIELD(c,u32*,8);
d=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)c));
offset=M2C_FIELD(d,u32*,4); size=M2C_FIELD(d,u32*,8);
e=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)d));
magic=*(u32*)e;
if(magic!=fn_8037EF34(0x48465052))e=0;
font=fn_80363E1C(a,b,c,d,e);
if(!font){fn_800179FC((s32)arg0,(void*)(lbl_803B9640+0x17));goto error;}
fn_8036491C(fn_80363EEC(font),7);
M2C_FIELD(arg0,void**,0x5c)=0;
M2C_FIELD(arg0,void**,0x58)=(u8*)arg0+0x60;
M2C_FIELD(arg0,u32*,0x54)=0;
M2C_FIELD(arg0,u16*,0x52)=0;
M2C_FIELD(arg0,void**,0x1604)=(u8*)arg0+0x15b0;
M2C_FIELD(arg0,u32*,0x1600)=0;
M2C_FIELD(arg0,u32*,0x15fc)=0;
M2C_FIELD(arg0,u16*,0x15fa)=0;
for(i=1;i<125;i++) {
owner->nodes[i].prev=&owner->nodes[i-1];
owner->nodes[i].next=&owner->nodes[i+1];
owner->nodes[i].unk20=0;
owner->nodes[i].unk1E=0;
}
M2C_FIELD(arg0,void**,0x160c)=(u8*)arg0+0x34;
M2C_FIELD(arg0,u32*,0x1608)=0;
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7fffffff)|0x20000000;
return (s32)arg0;
error:
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7fffffff)|0x40000000;
return (s32)arg0;
}
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

void *fn_800B93D0(void *arg0, s32 arg1) {
    M2C_UNK fn_80363EA0(void);
    extern M2C_UNK lbl_803EC750[14];
    extern const char lbl_803B9640[];
    extern s32 lbl_8056FE78;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC750;
        if (M2C_FIELD(arg0, s32 *, 0x1608) != 0) {
            fn_800179FC((s32) arg0, (void *) (lbl_803B9640 + 0x30));
        }
        if ((u32) lbl_8056FE78 == (u32) arg0) {
            lbl_8056FE78 = 0;
        }
        fn_80363EA0();
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_800B9470(void *arg0, void *arg1) {
    void fn_800B94D8();
    void *temp_r0;

    fn_800B94D8();
    temp_r0 = M2C_FIELD(arg0, void **, 0x1610);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 0x1610) = arg1;
        M2C_FIELD(arg1, void **, 0x5C) = NULL;
        M2C_FIELD(arg1, s32 *, 0x58) = 0;
        return;
    }
    M2C_FIELD(arg1, void **, 0x5C) = temp_r0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1610), void **, 0x58) = arg1;
    M2C_FIELD(arg0, void **, 0x1610) = arg1;
}

void fn_800B94D8(void *arg0, void *arg1) {
    typedef struct Node {
        u8 pad[0x58];
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = arg1;
    Node *next;

    if (M2C_FIELD(arg0, Node **, 0x1610) == node) {
        next = node->next;
        M2C_FIELD(arg0, Node **, 0x1610) = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->next = NULL;
    node->prev = NULL;
}

typedef struct Flags4Bits {
    u8 pad[4];
    u32 hi : 16;
    u32 b8000 : 1;
    u32 lo : 15;
} Flags4Bits;

#pragma push
void fn_800B9538(void *arg0) {
    void fn_800BB8A8(void *);
    M2C_UNK fn_800BBCE0(void *);
    M2C_UNK fn_80363EF4();
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x1610);
    if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x8000) {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x8000;
        while (var_r31 != NULL) {
            fn_800BB8A8(var_r31);
            fn_800BBCE0(var_r31);
            var_r31 = M2C_FIELD(var_r31, void **, 0x5C);
        }
        fn_80363EF4();
        M2C_FIELD(arg0, s32 *, 4) |= 0x4000;
    } else {
        while (var_r31 != NULL) {
            fn_800BBCE0(var_r31);
            var_r31 = M2C_FIELD(var_r31, void **, 0x5C);
        }
    }
}
#pragma pop

#pragma global_optimizer off
void fn_800B95D0(void *arg0) {
    M2C_UNK fn_80363F2C();

    if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x4000) {
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        fn_80363F2C();
    }
}
#pragma global_optimizer reset
#pragma use_lmw_stmw on
s8 fn_800B95F0(void *arg0, UnkBB714 *arg1, u8 arg2) {
u16 fn_800B97C4(void*,u16*);
s32 fn_8021864C(void*,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_800179FC(s32,void*,...);
extern const char lbl_803B9640[];
void *entry;
u16 hash;
void *p;
hash=fn_800B97C4(arg0,(u16*)arg1);
for(p=M2C_FIELD(arg0,void**,0x1608);p;p=M2C_FIELD(p,void**,0x24)) {
if(M2C_FIELD(p,u16*,0x1C)==hash && fn_8021864C(p,(s32)arg1,0x1C)==0) {
M2C_FIELD(p,s32*,0x20)++;
return (s8)((u32)((u8*)p-((u8*)arg0+0x34))/44);
}
}
entry=M2C_FIELD(arg0,void**,0x160C);
if(!entry){fn_800179FC((s32)arg0,(void*)(lbl_803B9640+0x40));return 0;}
if(M2C_FIELD(entry,void**,0x24)) M2C_FIELD(M2C_FIELD(entry,void**,0x24),void**,0x28)=0;
M2C_FIELD(arg0,void**,0x160C)=M2C_FIELD(entry,void**,0x24);
M2C_FIELD(entry,void**,0x24)=M2C_FIELD(arg0,void**,0x1608);
if(M2C_FIELD(arg0,void**,0x1608)) M2C_FIELD(M2C_FIELD(arg0,void**,0x1608),void**,0x28)=entry;
M2C_FIELD(arg0,void**,0x1608)=entry;
fn_8037EDD0((s32)entry,(s32)arg1,0x1C);
M2C_FIELD(entry,s32*,0x20)=1;
M2C_FIELD(entry,u16*,0x1C)=hash;
M2C_FIELD(entry,u16*,0x1E)=1;
return (s8)((u32)((u8*)entry-((u8*)arg0+0x34))/44);
}
#pragma use_lmw_stmw reset

void fn_800B972C(void *arg0, s8 arg1) {
    typedef struct Node {
        u8 pad[0x1E];
        s16 unk1E;
        s32 unk20;
        struct Node *next;
        struct Node *prev;
    } Node;
    typedef struct Owner {
        u8 pad[0x34];
        Node nodes[1];
    } Owner;
    Node *node = &((Owner *) arg0)->nodes[arg1];
    Node *head;

    if (--node->unk20 <= 0) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            M2C_FIELD(arg0, Node **, 0x1608) = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
        node->prev = NULL;
        node->next = M2C_FIELD(arg0, Node **, 0x160C);
        head = M2C_FIELD(arg0, Node **, 0x160C);
        if (head != NULL) {
            head->prev = node;
        }
        M2C_FIELD(arg0, Node **, 0x160C) = node;
        node->unk1E = 0;
    }
}

s32 fn_800B97B0(s32 arg0, s8 arg1) {
    return arg0 + (arg1 * 0x2C) + 0x34;
}

u16 fn_800B97C4(void *arg0, u16 *arg1) {
    u32 hash;
    s32 i;

    hash = 0;
    for (i = 0; i < 0xE; i++) {
        hash *= 17;
        hash = (hash + *arg1) & 0xFFFF;
        arg1++;
    }
    return hash;
}

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2) {
    void fn_800B9AD4(void *, s32, s32);
    void fn_800B9470(void *, void *);
    extern u8 lbl_803EC724[];
    extern const f32 lbl_80571E40;
    extern const f32 lbl_80571E44;
    extern const f32 lbl_80571E48;
    extern const f32 lbl_80571E4C;
    extern const f32 lbl_80571E50;
    extern s32 lbl_8056FE78;

    M2C_FIELD(arg0, s32 *, 0x0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC724;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = lbl_80571E40;
    M2C_FIELD(arg0, f32 *, 0x28) = lbl_80571E40;
    M2C_FIELD(arg0, f32 *, 0x2C) = lbl_80571E44;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571E48;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_80571E40;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80571E40;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80571E44;
    M2C_FIELD(arg0, f32 *, 0x80) = lbl_80571E48;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571E4C;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80571E4C;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571E40;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571E50;
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    M2C_FIELD(arg0, u32 *, 0x44) = 0xFF808080;
    M2C_FIELD(arg0, u8 *, 0x48) = 0;
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    M2C_FIELD(arg0, u16 *, 0x4A) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80571E40;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80571E4C;
    M2C_FIELD(arg0, s32 *, 0x8C) = -1;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    fn_800B9AD4(arg0, arg1, arg2);
    if (lbl_8056FE78 != 0) {
        fn_800B9470((void *) lbl_8056FE78, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x0) = 0x54584554;
    return (M2C_UNK) arg0;
}

#pragma use_lmw_stmw on
void *fn_800B9988(void *arg0,s32 arg1) {
void fn_8037D0E8(void *,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_8000D82C(s32);
void fn_800BC238(void *,void *);
extern u8 lbl_803EC724[],lbl_803DF4E0[];
extern s32 lbl_8056FE78;
s32 offset,count,i;
s8 value;
struct {u8 pad[0x90]; void *ref;} *self=arg0;
if(arg0) {
M2C_FIELD(arg0,void **,0x10)=lbl_803EC724;
if(M2C_FIELD(arg0,void **,0x14)) {
count=(M2C_FIELD(arg0,s32 *,0x1C)+1)*M2C_FIELD(arg0,s32 *,0x20);
for(i=0,offset=0;i<count;offset+=2,i++) {
value=M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14)+offset,s8 *,1);
if(value>=0) fn_800B972C((void *)lbl_8056FE78,value);
}
if(M2C_FIELD(arg0,void **,0x14)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x14)); M2C_FIELD(arg0,void **,0x14)=NULL;}
}
if(M2C_FIELD(arg0,void **,0x18)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x18)); M2C_FIELD(arg0,void **,0x18)=NULL;}
if(lbl_8056FE78) fn_800B94D8((void *)lbl_8056FE78,arg0);
if(M2C_FIELD(arg0,void **,0x68)) fn_800BC238(M2C_FIELD(arg0,void **,0x68),arg0);
if(&self->ref != NULL) {
void *ptr=self->ref;
if(ptr && --M2C_FIELD(ptr,s32 *,8)==0) fn_8037D0E8(ptr,0);
}
if(arg0) {M2C_FIELD(arg0,void **,0x10)=lbl_803DF4E0; M2C_FIELD(arg0,s32 *,0)=0x44414544;}
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}

#pragma use_lmw_stmw on
void fn_800B9AD4(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056FE78;
    s32 fn_8000D7B8(s32);
    void fn_800BB828(void *, void *, s32);
    s32 j;
    s32 i;
    s32 k;
    s32 n;
    u8 c;
    s32 src;
    s32 ent;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        n = (M2C_FIELD(arg0, s32 *, 0x1C) + 1) * M2C_FIELD(arg0, s32 *, 0x20);
        i = 0;
        j = 0;
        while (i < n) {
            c = M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14) + j, u8 *, 1);
            if ((s8) c >= 0) {
                fn_800B972C((void *) lbl_8056FE78, (s8) c);
            }
            j += 2;
            i++;
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x14));
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = fn_8000D7B8((arg1 + 1) * arg2 * 2);
    M2C_FIELD(arg0, s32 *, 0x18) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x20) * 0x18);
    k = 0;
    j = 0;
    while (k < M2C_FIELD(arg0, s32 *, 0x20)) {
        src = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD((u8 *) M2C_FIELD(arg0, s32 *, 0x18) + j, s32 *, 0) =
            src + k * (M2C_FIELD(arg0, s32 *, 0x1C) + 1) * 2;
        fn_800BB828(arg0, (void *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x18) + j), src);
        k++;
        ent = *(s32 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x18) + j);
        *((u8 *) ent + M2C_FIELD(arg0, s32 *, 0x1C) * 2) = 0x0A;
        ent = *(s32 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x18) + j);
        *((s8 *) ent + M2C_FIELD(arg0, s32 *, 0x1C) * 2 + 1) = -1;
        j += 0x18;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_800B9C4C(void *arg0) {
    f32 fn_800BB714(void *, u8 *, BB714Arg, s32, s32);
    s32 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 **, 0x18);
    if (temp_r4 != NULL) {
        fn_800BB714(arg0, (u8 *) *temp_r4, 0, 0, 0);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s16 *, 0xE) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s16 *, 0x10) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s16 *, 0x12) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s16 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
}

#pragma use_lmw_stmw on
void fn_800B9CC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern s32 lbl_8056FE78;
    UnkBB714 buf;
    s32 x;
    s32 rowOff;
    s32 xEnd;
    s32 yEnd;
    u8 *cell;
    s32 y;
    u8 *rowPtr;
    s32 col;
    s32 type;
    s32 var_r6, var_r7, var_r0, var_r5;

    var_r6 = arg3;
    var_r7 = arg4;
    x = arg1;
    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (arg1 > var_r0) x = var_r0;
    if (x < 0) x = 0;
    var_r5 = M2C_FIELD(arg0, s32 *, 0x20);
    y = arg2;
    if (arg2 > var_r5) y = var_r5;
    if (y < 0) y = 0;
    var_r0 = var_r0 - x;
    if (var_r6 > var_r0) var_r6 = var_r0;
    if (var_r6 < 0) var_r6 = 0;
    var_r0 = var_r5 - y;
    if (var_r7 > var_r0) var_r7 = var_r0;
    if (var_r7 < 0) var_r7 = 0;
    rowOff = y * 0x18;
    xEnd = x + var_r6;
    yEnd = y + var_r7;
    for (; y < yEnd; rowOff += 0x18, y++) {
        rowPtr = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18) + rowOff, u8 **, 0);
        for (col = x; col < xEnd; col++) {
            cell = &rowPtr[col * 2];
            type = CharType_BB44C(cell[0]);
            if (type != 3) {
                fn_8037EDD0((s32) &buf, fn_800B97B0(lbl_8056FE78, (s8) cell[1]), 0x1C);
                fn_800B972C((void *) lbl_8056FE78, (s8) cell[1]);
                if (arg6 != 0) {
                    M2C_FIELD(&buf, s32 *, 0x18) = arg5;
                } else {
                    M2C_FIELD(&buf, s32 *, 0xC) = arg5;
                }
                cell[1] = ((s8 (*)(void *, UnkBB714 *)) fn_800B95F0)((void *) lbl_8056FE78, &buf);
                if (type == 1) {
                    col++;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

f32 fn_800B9EA0(void *arg0) {
extern const f32 lbl_80571E40;
s32 i;
f32 sum=lbl_80571E40;
for(i=0;i<M2C_FIELD(arg0,s32 *,0x84);i++) {
u8 *p=M2C_FIELD(arg0,u8 **,0x18)+i*0x18;
sum+=M2C_FIELD(p,f32 *,8)+M2C_FIELD(p,f32 *,4);
}
if(M2C_FIELD(arg0,s32 *,0x88)>0) return sum+M2C_FIELD(M2C_FIELD(arg0,u8 **,0x18)+M2C_FIELD(arg0,s32 *,0x84)*0x18,f32 *,8);
if(i>0) return sum-M2C_FIELD(M2C_FIELD(arg0,u8 **,0x18)+(i-1)*0x18,f32 *,4);
return sum;
}

#pragma use_lmw_stmw on
M2C_UNK fn_800BA014(void *arg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    s32 fn_800BA140(void *, s32, s32, s32, s32 *);
    M2C_UNK fn_8036E2B0();
    M2C_UNK fn_8036E3A4();
    s32 fn_8036E4CC(s32, u32);
    M2C_UNK fn_8036E564(s32);
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 temp_r3;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;

    if ((M2C_FIELD(arg0, u32 *, 0x8C) >> 24) == 0) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x70);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_r31 = temp_r4 * 4;
    if (temp_r0 > temp_r4) {
        var_r31 = temp_r0 * 4;
    }
    if (var_r31 != 0) {
        var_r30 = fn_8000D7B8(var_r31 * 0x18);
        var_r29 = 1;
    } else {
        var_r30 = 0;
        var_r29 = 0;
    }
    sp8 = 0;
    fn_8036E2B0();
    fn_8036E4CC(3, 1);
    temp_r3 = fn_800BA140(arg0, 0, var_r30, var_r31, &sp8);
    if (temp_r3 > 0 && sp8 != 0) {
        fn_8036E564(sp8);
        fn_8036E6F8(var_r30, temp_r3, 4);
    }
    sp8 = 0;
    var_r31 = fn_800BA140(arg0, 1, var_r30, var_r31, &sp8);
    if (var_r31 > 0 && sp8 != 0) {
        fn_8036E564(sp8);
        fn_8036E6F8(var_r30, var_r31, 4);
    }
    fn_8036E3A4();
    if (var_r29 != 0) {
        fn_8000D82C(var_r30);
    }
}
#pragma use_lmw_stmw reset

void fn_800BA7A4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x40);
}

void fn_800BA7B4(void *arg0) {
    extern s32 lbl_8056FE78;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x40) {
        if (lbl_8056FE78 != 0) {
            M2C_FIELD(lbl_8056FE78, s32 *, 4) |= 0x8000;
        }
        M2C_FIELD(arg0, s32 *, 4) &= ~0x40;
    }
}

s32 fn_800BA7E8(void *arg0, void *arg1, u32 color, f32 x, f32 y, f32 w, f32 h, f32 u0, f32 v0, f32 u1, f32 v1) {
    extern const f32 lbl_80571E40;
    u32 v;
    f32 dx, dy;
    f32 uu0, vv0;
    f32 x0, y0, w0, h0;

    v = M2C_FIELD(arg0, u32 *, 0x8C);
    if ((u32) (v + 0x10000) != 0xFFFFU) {
        color = (((u32) (((color & 0xFF) * (v & 0xFF)) + 0xFF) >> 8)
               | (((((color >> 8) & 0xFF) * ((v >> 8) & 0xFF)) + 0xFF) & 0xFFFFFF00))
              | ((((((color >> 24) * (v >> 24)) + 0xFF) << 16) & 0xFF000000)
               | ((((((color >> 16) & 0xFF) * ((v >> 16) & 0xFF)) + 0xFF) << 8) & 0xFFFF0000));
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x2000)) {
        M2C_FIELD(arg1, f32 *, 0x0) = x;
        M2C_FIELD(arg1, f32 *, 0x4) = y;
        M2C_FIELD(arg1, f32 *, 0x8) = lbl_80571E40;
        M2C_FIELD(arg1, f32 *, 0xC) = u0;
        M2C_FIELD(arg1, f32 *, 0x10) = v0;
        M2C_FIELD(arg1, u32 *, 0x14) = color;
        M2C_FIELD(arg1, f32 *, 0x18) = x;
        M2C_FIELD(arg1, f32 *, 0x1C) = y + h;
        M2C_FIELD(arg1, f32 *, 0x20) = lbl_80571E40;
        M2C_FIELD(arg1, f32 *, 0x24) = u0;
        M2C_FIELD(arg1, f32 *, 0x28) = v1;
        M2C_FIELD(arg1, u32 *, 0x2C) = color;
        M2C_FIELD(arg1, f32 *, 0x30) = x + w;
        M2C_FIELD(arg1, f32 *, 0x34) = y;
        M2C_FIELD(arg1, f32 *, 0x38) = lbl_80571E40;
        M2C_FIELD(arg1, f32 *, 0x3C) = u1;
        M2C_FIELD(arg1, f32 *, 0x40) = v0;
        M2C_FIELD(arg1, u32 *, 0x44) = color;
        M2C_FIELD(arg1, f32 *, 0x48) = x + w;
        M2C_FIELD(arg1, f32 *, 0x4C) = y + h;
        M2C_FIELD(arg1, f32 *, 0x50) = lbl_80571E40;
        M2C_FIELD(arg1, f32 *, 0x54) = u1;
        M2C_FIELD(arg1, f32 *, 0x58) = v1;
        M2C_FIELD(arg1, u32 *, 0x5C) = color;
        return 1;
    }
    dx = x - M2C_FIELD(arg0, f32 *, 0x74);
    dy = y - M2C_FIELD(arg0, f32 *, 0x78);
    if ((dx >= (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C)))
     || (dy >= (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80)))
     || ((dx + w) <= M2C_FIELD(arg0, f32 *, 0x24))
     || ((dy + h) <= M2C_FIELD(arg0, f32 *, 0x28))) {
        return 0;
    }
    uu0 = u0;
    vv0 = v0;
    x0 = dx;
    y0 = dy;
    w0 = w;
    h0 = h;
    if (dx < M2C_FIELD(arg0, f32 *, 0x24)) {
        x0 = M2C_FIELD(arg0, f32 *, 0x24);
        uu0 = u0 + (((u1 - u0) * (M2C_FIELD(arg0, f32 *, 0x24) - dx)) / w);
        w0 = w - (M2C_FIELD(arg0, f32 *, 0x24) - dx);
    }
    if (dy < M2C_FIELD(arg0, f32 *, 0x28)) {
        y0 = M2C_FIELD(arg0, f32 *, 0x28);
        vv0 = v0 + (((v1 - v0) * (M2C_FIELD(arg0, f32 *, 0x28) - dy)) / h);
        h0 = h - (M2C_FIELD(arg0, f32 *, 0x28) - dy);
    }
    if ((dx + w) > (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C))) {
        u1 -= (((u1 - u0) * ((dx + w) - (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C)))) / w);
        w0 -= (dx + w) - (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C));
    }
    if ((dy + h) > (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80))) {
        v1 -= (((v1 - v0) * ((dy + h) - (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80)))) / h);
        h0 -= (dy + h) - (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80));
    }
    M2C_FIELD(arg1, f32 *, 0x0) = x0;
    M2C_FIELD(arg1, f32 *, 0x4) = y0;
    M2C_FIELD(arg1, f32 *, 0x8) = lbl_80571E40;
    M2C_FIELD(arg1, f32 *, 0xC) = uu0;
    M2C_FIELD(arg1, f32 *, 0x10) = vv0;
    M2C_FIELD(arg1, u32 *, 0x14) = color;
    M2C_FIELD(arg1, f32 *, 0x18) = x0;
    M2C_FIELD(arg1, f32 *, 0x1C) = y0 + h0;
    M2C_FIELD(arg1, f32 *, 0x20) = lbl_80571E40;
    M2C_FIELD(arg1, f32 *, 0x24) = uu0;
    M2C_FIELD(arg1, f32 *, 0x28) = v1;
    M2C_FIELD(arg1, u32 *, 0x2C) = color;
    M2C_FIELD(arg1, f32 *, 0x30) = x0 + w0;
    M2C_FIELD(arg1, f32 *, 0x34) = y0;
    M2C_FIELD(arg1, f32 *, 0x38) = lbl_80571E40;
    M2C_FIELD(arg1, f32 *, 0x3C) = u1;
    M2C_FIELD(arg1, f32 *, 0x40) = vv0;
    M2C_FIELD(arg1, u32 *, 0x44) = color;
    M2C_FIELD(arg1, f32 *, 0x48) = x0 + w0;
    M2C_FIELD(arg1, f32 *, 0x4C) = y0 + h0;
    M2C_FIELD(arg1, f32 *, 0x50) = lbl_80571E40;
    M2C_FIELD(arg1, f32 *, 0x54) = u1;
    M2C_FIELD(arg1, f32 *, 0x58) = v1;
    M2C_FIELD(arg1, u32 *, 0x5C) = color;
    return 1;
}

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
u8 *fn_800BAA9C(void *arg0, u8 *arg1) {
    void fn_800BB80C(void*,void*);
    void fn_800BBD30(s32);
    f32 fn_800BB714(void*,u8*,BB714Arg,s32,s32);
    s32 fn_800BBC18(void*,u8**,f32*);
    s32 fn_800BBC7C(void*,u8**,s32*);
    void fn_800BBAA4(void*,f32);
    void fn_800BBAC0(void*,s32);
    void fn_800BBADC(void*,f32);
    void fn_800B972C(void*,s8);
    s8 fn_800B95F0(void*,UnkBB714*,u8);
    M2C_UNK fn_8037EEDC(s32,u8,s32);
    extern s32 lbl_8056FE78;
    extern u8 *lbl_8056F4A8;
    extern const char lbl_803B9588[];
    u8 *p;
    u8 *line;
    u8 *cur;
    u8 c;
    u32 v;
    s32 islead,half;
    f32 fTab;
    u32 fontColor;
    f32 fontSize,fontKern,fontMargin,fontAlpha;
    u32 drawColor;
    f32 drawBorder,drawType;
    f32 move,align,leading;
    u8 buf[0x1c];

    if(lbl_8056FE78) M2C_FIELD(lbl_8056FE78,u32*,4)|=0x8000;
    p=arg1;
loop:
    line=(u8*)M2C_FIELD(arg0,void**,0x18)+M2C_FIELD(arg0,s32*,0x84)*0x18;
    cur=(u8*)M2C_FIELD(line,u32*,0)+M2C_FIELD(arg0,s32*,0x88)*2;
    fn_800BB80C(arg0,line);
    if(M2C_FIELD(arg0,s32*,0x88)>=M2C_FIELD(arg0,s32*,0x1c)) {
        if((s32)*p!=0x0A) { fn_800BBD30((s32)arg0); goto loop; }
    }
    c=*p;
    if((s32)c==0) { fn_800BB714(arg0,cur,0,0,0); return p; }
    if((s32)c==0x0A) { fn_800BBD30((s32)arg0); p++; goto loop; }
    if(!(M2C_FIELD(arg0,u32*,4)&0x400)) {
        if((s32)c=='/' && (s32)p[1]=='/') { fn_800BBD30((s32)arg0); p+=2; goto loop; }
        if((s32)c!='@') goto charpath;
        p++;
        c=*p;
        switch(c) {
        case '/':case '@':goto charpath;
        case 'X':case 'x':fn_800B9C4C(arg0);p++;goto loop;
        case 'N':case 'n':fn_800BBD30((s32)arg0);p++;goto loop;
        case 'T':case 't':p++;if(!fn_800BBC18(arg0,&p,&fTab))goto loop;
        fn_8037EEDC((s32)buf,0,0x1c);M2C_FIELD(buf,f32*,4)=fTab;cur[0]=9;
        if((s8)cur[1]>=0)fn_800B972C((void*)lbl_8056FE78,(s8)cur[1]);
        cur[1]=((s8(*)(void*,UnkBB714*))fn_800B95F0)((void*)lbl_8056FE78,(UnkBB714*)buf);goto end;
        case 'F':case 'f':
            p++;switch((s32)*p){
            case 'C':case 'c':p++;if(fn_800BBC7C(arg0,&p,(s32*)&fontColor))M2C_FIELD(arg0,u32*,0x40)=(((fontColor>>16)&0xFF)|(fontColor&0xFF00)) | ((fontColor&0xFF000000)|((fontColor&0xFF)<<16));goto loop;
            case 'S':case 's':p++;if(fn_800BBC18(arg0,&p,&fontSize))M2C_FIELD(arg0,f32*,0x34)=fontSize;goto loop;
            case 'K':case 'k':p++;if(fn_800BBC18(arg0,&p,&fontKern)){M2C_FIELD(arg0,f32*,0x54)=fontKern;M2C_FIELD(arg0,u32*,4)|=0x4000;}goto loop;
            case 'M':case 'm':p++;if(fn_800BBC18(arg0,&p,&fontMargin))M2C_FIELD(arg0,f32*,0x38)=fontMargin;goto loop;
            case 'A':case 'a':p++;if(fn_800BBC18(arg0,&p,&fontAlpha))M2C_FIELD(arg0,u8*,0x49)=(s32)fontAlpha;goto loop;
            default:goto loop;
            }
        case 'D':case 'd':
            p++;
            switch((s32)*p){
            case 'c':case 'C':goto cmdDc;
            case 'b':case 'B':goto cmdDb;
            case 't':case 'T':goto cmdDt;
            }
            goto loop;

            cmdDc: {p++;if(fn_800BBC7C(arg0,&p,(s32*)&drawColor))M2C_FIELD(arg0,u32*,0x44)=(((drawColor>>16)&0xFF)|(drawColor&0xFF00)) | ((drawColor&0xFF000000)|((drawColor&0xFF)<<16));goto loop;}
            cmdDb: {p++;if(fn_800BBC18(arg0,&p,&drawBorder))M2C_FIELD(arg0,f32*,0x3c)=drawBorder;goto loop;}
            cmdDt: {p++;if(fn_800BBC18(arg0,&p,&drawType))M2C_FIELD(arg0,u8*,0x48)=(s32)drawType;goto loop;}
            goto loop;
        case 'P':case 'p':p++;
            switch((s32)*p){
            case 'm':case 'M':goto cmdPm;
            case 't':case 'T':goto cmdPt;
            case 'l':case 'L':goto cmdPl;
            }
            goto loop;

        cmdPm: {p++;if(fn_800BBC18(arg0,&p,&move))fn_800BBAA4(arg0,move);goto loop;}
        cmdPt: {p++;if(fn_800BBC18(arg0,&p,&align))fn_800BBAC0(arg0,(s32)align);goto loop;}
        cmdPl: {p++;if(fn_800BBC18(arg0,&p,&leading))fn_800BBADC(arg0,leading);goto loop;}
        default:goto loop;
        }
    }
charpath:
    c=*p;
    half=IsHalfChar_BB44C(c);
    if(half) {
        fn_800BB714(arg0,cur,c,1,0);
        M2C_FIELD(line,u16*,0x10)++;
        M2C_FIELD(line,u16*,0x14)+=(u8)lbl_803B9588[(u8)M2C_FIELD(arg0,u8*,0x48)*10];
        M2C_FIELD(arg0,s32*,0x6c)+=(u8)lbl_803B9588[(u8)M2C_FIELD(arg0,u8*,0x48)*10];
        p++;
        goto end;
    }
    if(!IsLeadByte_BB44C(c) && !IsKana_BAA9C(c)) goto invalid;
    if(M2C_FIELD(arg0,s32*,0x88)>=M2C_FIELD(arg0,s32*,0x1c)-1) { fn_800BBD30((s32)arg0); goto loop; }
    islead=1;half=0;if((u8)((u32)c+0x7FU)<=0x1E)half=1;
    if(!half){half=0;if((u32)c>=0xE0)half=1;if(!half)islead=0;}
    if(islead) {
        v=p[1];
        p+=2;
    } else {
        v=ConvertKana_BAA9C(c);
        c=(v>>8)&255;v&=255;p++;
    }
    half=0;if((u16)((((c<<8)&0xFF00)|(u8)v)+0x7D61)<=0xF7)half=1;
    fn_800BB714(arg0,cur,(u8)c,1,half);
    M2C_FIELD(line,u16*,0xE)++;
    M2C_FIELD(line,u16*,0x12)+=(u8)lbl_803B9588[(u8)M2C_FIELD(arg0,u8*,0x48)*10];
    M2C_FIELD(arg0,s32*,0x70)+=(u8)lbl_803B9588[(u8)M2C_FIELD(arg0,u8*,0x48)*10];
    M2C_FIELD(arg0,s32*,0x88)++;
    fn_800BB714(arg0,cur+2,(u8)(v&0xFF),0,0);
    goto end;
invalid:
    return p+1;
end:
    M2C_FIELD(arg0,s32*,0x88)++;
    fn_800BB714(arg0,(u8*)(M2C_FIELD(line,u32*,0)+M2C_FIELD(arg0,s32*,0x88)*2),0,0,0);
    return p;
}

M2C_UNK fn_800BB240(void *arg0, void *arg1) {
    u8 *fn_800BAA9C(void *, u8 *);

    while (*(s8 *) arg1 != 0) {
        arg1 = fn_800BAA9C(arg0, (u8 *)arg1);
    }
}

void fn_800BB284(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    extern const f32 lbl_80571E40;
    extern const f32 lbl_80571E68;
    void fn_800BB2C4(void *, s32);
    f64 d = farg1;

    M2C_FIELD(arg0, f32 *, 0x94) = lbl_80571E40;
    M2C_FIELD(arg0, f32 *, 0x98) = farg0;
    M2C_FIELD(arg0, f32 *, 0x9C) = farg1;
    if ((f32)d < lbl_80571E40) {
        M2C_FIELD(arg0, f32 *, 0x9C) = lbl_80571E40;
    }
    if (M2C_FIELD(arg0, f32 *, 0x98) <= lbl_80571E68) {
        M2C_FIELD(arg0, f32 *, 0x98) = lbl_80571E68;
        M2C_FIELD(arg0, f32 *, 0x94) = lbl_80571E68;
    }
    fn_800BB2C4(arg0, arg1);
}

void fn_800BB2C4(void *arg0, s32 arg1) {
    extern const f32 lbl_80571E40;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) | 0x1000;
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) lbl_80571E40;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 | 0x800);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 & 0xFFFFF7FF);
}

#pragma global_optimizer off
f32 fn_800BB2F8(void *arg0, u32 arg1, f32 farg0) {
void *fn_80363EEC(void *);
u8 fn_803653D4(void *, u8);
extern const f32 lbl_80571E40;
f32 var_f0, var_f1;
s32 var_r0, var_r4, var_r4_2, var_r4_3, var_r5;
void *temp_r3;
temp_r3 = fn_80363EEC(arg0);
if (!temp_r3) return lbl_80571E40;
var_r4=0;
if((u8)arg1>=0x20U && (u8)arg1<=0x7EU) var_r4=1;
if(var_r4) var_r0=0;
else {
var_r5=1; var_r4_2=0;
if((u8)arg1>=0x81U && (u8)arg1<=0x9FU) var_r4_2=1;
if(!var_r4_2) {
var_r4_3=0;
if((u8)arg1>=0xE0U) var_r4_3=1;
if(!var_r4_3) var_r5=0;
}
var_r0=3; if(var_r5) var_r0=1;
}
if(!var_r0) {
var_f1=(f32)fn_803653D4(temp_r3,arg1);
var_f0=(f32)M2C_FIELD(temp_r3,u16*,0xDE2);
} else {
var_f1=(f32)M2C_FIELD(temp_r3,u16*,0xDE0);
var_f0=(f32)M2C_FIELD(temp_r3,u16*,0xDE2);
}
return var_f1*(farg0/var_f0);
}

f32 fn_800BB44C(void *arg0, u8 **arg1) {
    struct Iter { void *vt; s32 pad[2]; u8 name[4]; s32 state; };
    extern const f32 lbl_80571E40;
    extern s32 lbl_8056FE78;
    extern u8 lbl_80439F78[];
    s32 fn_8021C530(void *, void *);
    void fn_803AD000(void *);
    void fn_803AD01C(void *, s32);
    void fn_803AD05C(void *, void *);
    void fn_803AD0C0(void *);
    void fn_803AD110(void *, s32);
    u8 *last;
    s32 i;
    u8 *p;
    s32 type;
    f32 total;
    f32 adv;
    f32 width;
    f32 prev;
    u8 ch;
    s32 c;
    f32 *glyph;
    u8 buf[4];
    struct Iter it;

    total = lbl_80571E40;
    last = NULL;
    adv = total;
    width = total;
    prev = total;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1C); i++) {
        p = *arg1 + i * 2;
        c = *p;
        if (c == 0 || c == 10) break;
        type = CharType_BB44C(c);
        if (type != 3) {
            glyph = (f32 *)fn_800B97B0(lbl_8056FE78, (s8)p[1]);
            prev = width;
            if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                width = glyph[2];
                adv = glyph[0];
            } else {
                width = glyph[2];
                adv = glyph[1];
            }
            last = p;
            total += width + adv;
            if (type == 1) {
                i++;
            }
        }
    }
    total -= width;
    if ((M2C_FIELD(arg0, u32 *, 4) & 0x200) && last) {
        fn_803AD000(&it);
        it.vt = lbl_80439F78;
        fn_803AD05C(&it, (u8 *)arg0 + 0x90);
        ch = last[0];
        if (CharType_BB44C(ch) == 0) {
            buf[0] = ch;
            buf[1] = 0;
        } else {
            buf[0] = ch;
            buf[1] = last[2];
            buf[2] = 0;
        }
        fn_803AD0C0(&it);
        while (it.state != 2) {
            if (fn_8021C530(it.name, buf) == 0) {
                total -= adv + prev;
                break;
            }
            fn_803AD110(&it, 1);
        }
        fn_803AD01C(&it, 0);
    }
    return total;
}

#pragma global_optimizer reset
f32 fn_800BB714(void *arg0,u8 *arg1,BB714Arg arg2,s32 arg3,s32 arg4){
extern s32 lbl_8056FE78;
extern const f32 lbl_80571E40;
void fn_800B972C(void *,s8);


UnkBB714 sp;
s8 temp;

temp=arg1[1];
if(temp>=0) fn_800B972C((void *)lbl_8056FE78,temp);
arg1[0]=arg2;
if(arg3==0){
*((s8 *)arg1+1)=-1;
return lbl_80571E40;
}
if((M2C_FIELD(arg0,u32 *,4)&0x4000)&&arg4!=0){
sp.unk0=M2C_FIELD(arg0,f32 *,0x54);
}else{
sp.unk0=M2C_FIELD(arg0,f32 *,0x34);
}
sp.unk4=fn_800BB2F8(arg0,arg2,sp.unk0);
sp.unk8=M2C_FIELD(arg0,f32 *,0x38);
sp.unkC=M2C_FIELD(arg0,s32 *,0x40);
sp.unk10=M2C_FIELD(arg0,u8 *,0x49);
sp.unk11=M2C_FIELD(arg0,u8 *,0x48);
sp.unk12=0;
sp.unk14=M2C_FIELD(arg0,f32 *,0x3C);
sp.unk18=M2C_FIELD(arg0,s32 *,0x44);
arg1[1]=fn_800B95F0((void *)lbl_8056FE78,&sp,M2C_FIELD(arg0,u8 *,0x48));
return sp.unk4;
}

void fn_800BB80C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg1, u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0x4A);
}

void fn_800BB828(void *arg0, void *arg1, s32 arg2) {
    typedef struct Entry {
        s8 a;
        s8 b;
    } Entry;
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1C); i++) {
        M2C_FIELD(arg1, Entry **, 0)[i].a = 0;
        M2C_FIELD(arg1, Entry **, 0)[i].b = -1;
    }
    fn_800BB80C(arg0, arg1);
    M2C_FIELD(arg1, s16 *, 0xE) = 0;
    M2C_FIELD(arg1, s16 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0x12) = 0;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
}

#pragma opt_loop_invariants off
void fn_800BB8A8(void *self) {
 void *fn_80363EEC(void *);
 void fn_80364C90(void *, u16);
 extern const f32 lbl_80571E40;
 s32 lineoff;
 void *font;
 s32 line;
 void *row;
 s32 col;
 void *arg0=self;
 f32 y;
 if (M2C_FIELD(arg0,u32*,4)&0x40) return;
 font=fn_80363EEC(arg0);
 if (!font) return;
 y=lbl_80571E40;
 for(line=0,lineoff=0;line<M2C_FIELD(arg0,s32*,0x20);lineoff+=0x18,line++) {
 row=(u8*)M2C_FIELD(arg0,void**,0x18)+lineoff;
 if(M2C_FIELD(arg0,u32*,4)&0x8000) {
 f32 top, sum, h;
 h=M2C_FIELD(row,f32*,8);
 top=M2C_FIELD(arg0,f32*,0x74);
 sum=y+h;
 if(sum<=-top) continue;
 if(y>=M2C_FIELD(arg0,f32*,0x7C)-top) continue;
 y-=h+M2C_FIELD(row,f32*,4);
 } else {
 f32 top=M2C_FIELD(arg0,f32*,0x78);
 f32 h=M2C_FIELD(row,f32*,8);
 if(y+h<=top) continue;
 if(y>=top+M2C_FIELD(arg0,f32*,0x80)) continue;
 y+=h+M2C_FIELD(row,f32*,4);
 }
 for(col=0;col<M2C_FIELD(arg0,s32*,0x1C);col++) {
 u8 c=M2C_FIELD(col*2,u8*,M2C_FIELD(row,s32*,0));
 u8 *p=M2C_FIELD(row,u8**,0)+col*2;
 if(!c) return;
 if((s32)c==10) break;
 switch(CharType_BB44C(c)) {
 case 1: fn_80364C90(font,(u16)((c<<8)|p[2])); col++;break;
 case 0: fn_80364C90(font,c);break;
 }
 }
 }
}
#pragma opt_loop_invariants reset
void fn_800BBAA4(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x84) * 0x18)), f32 *, 4) = farg0;
}

void fn_800BBAC0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x4A) = arg1;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x84) * 0x18)), s16 *, 0xC) = arg1;
}

void fn_800BBADC(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x50) = farg0;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x84) * 0x18)), f32 *, 8) = farg0;
}

f32 fn_800BBAF8(void *arg0,u8 **arg1) {
extern const f32 lbl_80571E40,lbl_80571E68,lbl_80571E78,lbl_80571E7C;
f32 value;
f32 scale;
u8 ch;
s32 digit;
s32 decimal;
s32 negative;
u8 *p;
decimal=0;
value=lbl_80571E40;
negative=0;
p=*arg1;
scale=lbl_80571E68;
if((s32)*p=='-') {negative=1;p++;}
for(;;p++) {
ch=*p;digit=ch-'0';
if((u32)digit<=9) {
if(!decimal) value=lbl_80571E78*value+(f32)digit;
else {value+=scale*(f32)digit;scale*=lbl_80571E7C;}
} else if((s32)ch=='.' && !decimal) {decimal=1;scale=lbl_80571E7C;}
else break;
}
*arg1=p;
if(negative) value=-value;
return value;
}

s32 fn_800BBBC0(void *arg0, u8 **arg1) {
    u8 c;
    u8 *p;
    s32 result;
    u32 digit;

    result = 0;
    p = *arg1;
    while (1) {
        c = *p;
        if ((u32) (c - 0x30) <= 9) {
            digit = c - 0x30;
        } else if ((u32) (c - 0x61) <= 5) {
            digit = c - 0x57;
        } else if ((u32) (c - 0x41) <= 5) {
            digit = c - 0x37;
        } else {
            break;
        }
        result = digit + (result << 4);
        p++;
    }
    *arg1 = p;
    return result;
}

s32 fn_800BBC18(void *arg0, u8 **arg1, f32 *arg2) {
    f32 fn_800BBAF8(void *, u8 **);
    u8 *sp8;
    u8 *var_r3;

    sp8 = *arg1;
    *arg2 = fn_800BBAF8(arg0, &sp8);
    var_r3 = sp8;
    if ((s32) *var_r3 == 0x3A) {
        var_r3 += 1;
    }
    *arg1 = var_r3;
    return 1;
}

s32 fn_800BBC7C(void *arg0, u8 **arg1, s32 *arg2) {
    s32 fn_800BBBC0(void *, u8 **);
    u8 *sp8;
    u8 *var_r3;

    sp8 = *arg1;
    *arg2 = fn_800BBBC0(arg0, &sp8);
    var_r3 = sp8;
    if ((s32) *var_r3 == 0x3A) {
        var_r3 += 1;
    }
    *arg1 = var_r3;
    return 1;
}

M2C_UNK fn_800BBCE0(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f1;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x1800) {
        temp_f1 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x94) + temp_f1;
    }
}

typedef struct BBD30StateView {
 u8 pad0[0x18]; void *entries; s32 width; s32 count;
 u8 pad24[0x48]; s32 totalHeight; s32 totalWidth;
 u8 pad74[0x10]; s32 row; s32 column;
} BBD30StateView;
#pragma push
#pragma opt_common_subs off
void fn_800BBD30(s32 arg0) {
    typedef struct ElemBBD30 {
        u8 *unk0;
        u8 pad4[0xA];
        u16 unkE;
        u16 unk10;
        u16 unk12;
        u16 unk14;
        u16 unk16;
    } ElemBBD30;
    f32 fn_800BB714(void *, u8 *, BB714Arg, s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    BBD30StateView *state=(BBD30StateView*)arg0;
    u8 *first;
    s32 i;
    s32 n;

    i = state->row;
    M2C_FIELD(((ElemBBD30*)state->entries)[i].unk0, u8 *, state->column * 2) = 0xA;
    i = state->row + 1;
    n = state->count;
    state->row = i;
    state->column = 0;
    if (i == n) {
        ElemBBD30 *elem;
        ElemBBD30 *array;
        s32 height;
        struct {s32 v;} width;

        i--;
        n--;
        array = ((ElemBBD30*)state->entries);
        state->row = i;
        width.v=state->totalWidth;
        elem = &array[i];
        height=state->totalHeight;
        width.v -= elem->unk12;
        state->totalWidth = width.v;
        state->totalHeight = height-elem->unk14;
        first = array[0].unk0;
        fn_8037EDD0((s32) array, (s32) (array + 1), n * 0x18);
        ((ElemBBD30*)state->entries)[state->row].unk0 = first;
    }
    {
        ElemBBD30 *elem = &((ElemBBD30*)state->entries)[state->row];

        fn_800BB714((void *) arg0, elem->unk0, 0, 0, 0);
        elem->unkE = 0;
        elem->unk10 = 0;
        elem->unk12 = 0;
        elem->unk14 = 0;
    }
}
#pragma pop

M2C_UNK fn_800BBE38(void *arg0) {
    M2C_UNK fn_800B694C();
    extern M2C_UNK lbl_803EC730[8];

    fn_800B694C(arg0);
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC730;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    return (M2C_UNK) arg0;
}

void *fn_800BBE84(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    void *var_r4;
    void *temp_r5;

    if (arg0 != NULL) {
        var_r4 = M2C_FIELD(arg0, void **, 0x110);
        while (var_r4 != NULL) {
            temp_r5 = M2C_FIELD(var_r4, void **, 0x64);
            M2C_FIELD(var_r4, s32 *, 0x60) = 0;
            M2C_FIELD(var_r4, s32 *, 0x64) = 0;
            M2C_FIELD(var_r4, s32 *, 0x68) = 0;
            var_r4 = temp_r5;
        }
        if (arg0 != NULL) {
            fn_800B6A00(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_800BBF10(void *arg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    s32 fn_800B7528(void *, s32, u32);
    s32 fn_800B7538();
    s32 fn_800BA140(void *, s32, s32, s32, s32 *);
    M2C_UNK fn_8036E564(s32);
    M2C_UNK fn_8036E664(s32);
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    s32 fn_8036E7B4(s32, s32, s32, s32);
    u32 check;
    u32 m16;
    u32 m24;
    u32 m8;
    u32 m0;
    s32 i;
    s32 count;
    void *buf;
    s32 alloced;
    s32 used;
    void *self;
    void *node;
    u32 mul;
    void *p;
    s32 left;
    void *q;
    s32 size;
    s32 n;
    s32 max;
    s32 sp8;
    u32 color;
    s32 j;
    void *cur;

    self = arg0;
    cur = M2C_FIELD(self, void **, 0x110);
    if ((s32) cur == 0) {
        return;
    }
    if ((M2C_FIELD(self, u32 *, 0x74) >> 24) == 0) {
        return;
    }
    count = 0;
    while ((s32) cur != 0) {
        max = M2C_FIELD(cur, s32 *, 0x70);
        n = M2C_FIELD(cur, s32 *, 0x6C);
        size = max * 4;
        if (n > max) {
            size = n * 4;
        }
        count += size;
        cur = M2C_FIELD(cur, void **, 0x64);
    }
    if (count != 0) {
        buf = (void *) fn_8000D7B8(count * 0x18);
        alloced = 1;
    } else {
        buf = NULL;
        alloced = 0;
    }
    mul = M2C_FIELD(self, u32 *, 0x84);
    fn_800B7528(self, 3, 1);
    m16 = (mul >> 16) & 0xFF;
    m24 = mul >> 24;
    m8 = (mul >> 8) & 0xFF;
    m0 = mul & 0xFF;
    check = mul + 0x10000;
    for (i = 0; i < 2; i++) {
        used = 0;
        sp8 = 0;
        p = buf;
        left = count;
        node = M2C_FIELD(self, void **, 0x110);
        while ((s32) node != 0) {
            n = fn_800BA140(node, (u16) i, (s32) p, left, &sp8);
            node = M2C_FIELD(node, void **, 0x64);
            left -= n;
            used += n;
            p = (u8 *) p + n * 0x18;
        }
        if (check != 0xFFFFU) {
            q = buf;
            for (j = 0; j < used; j++) {
                color = M2C_FIELD(q, u32 *, 0x14);
                M2C_FIELD(q, u32 *, 0x14) =
                    (((u32) (((color & 0xFF) * m0) + 0xFF) >> 8)
                    | (((((color >> 8) & 0xFF) * m8) + 0xFF) & 0xFFFFFF00))
                    | ((((((color >> 24) * m24) + 0xFF) << 16) & 0xFF000000)
                    | ((((((color >> 16) & 0xFF) * m16) + 0xFF) << 8) & 0xFFFF0000));
                q = (u8 *) q + 0x18;
            }
        }
        if (sp8 != 0 && used > 0) {
            fn_8036E564(sp8);
            fn_8036E664(M2C_FIELD(self, s32 *, 0x98));
            if (fn_800B7538(self) != 0) {
                fn_8036E7B4((s32) buf, used, 4, (s32) self + 0x14);
            } else {
                fn_8036E6F8((s32) buf, used, 4);
            }
        }
    }
    if (alloced != 0) {
        fn_8000D82C((s32) buf);
    }
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_800BC1CC(void *arg0, void *arg1) {
    void fn_800BC238();
    void *temp_r0;

    fn_800BC238();
    temp_r0 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 0x110) = arg1;
        M2C_FIELD(arg1, void **, 0x64) = NULL;
        M2C_FIELD(arg1, s32 *, 0x60) = 0;
    } else {
        M2C_FIELD(arg1, void **, 0x64) = temp_r0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0x60) = arg1;
        M2C_FIELD(arg0, void **, 0x110) = arg1;
    }
    M2C_FIELD(arg1, void **, 0x68) = arg0;
}

void fn_800BC238(void *arg0, void *arg1) {
    typedef struct Node {
        u8 pad[0x60];
        struct Node *prev;
        struct Node *next;
        s32 unk68;
    } Node;
    Node *node = arg1;
    Node *next;

    if (M2C_FIELD(arg0, Node **, 0x110) == node) {
        next = node->next;
        M2C_FIELD(arg0, Node **, 0x110) = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->next = NULL;
    node->prev = NULL;
    node->unk68 = 0;
}

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer on
#pragma cplusplus on
extern "C" s32 fn_800BC29C(s32 a0,s32 a1,s32 index){
extern const f32 lbl_80571E40,lbl_80571E80;
void *arg0=(void*)a0;void *arg1=(void*)a1;u8 table[16];s32 width,lines,maxwidth; s32 ascii,lead,low,high; s8 *p;u32 color,packed,flags;u8 ch; f32 a,b,c,d;
fn_800B071C(table,arg1);
if(index<0 || index>=(s32)fn_800B0960(table))return 0;
width=0;lines=1;maxwidth=0;
p=(s8*)fn_800B09F4(table,index);
while(*p){
ch=*p;
if(IsHalfChar_BB44C(ch)){width++;p++;}
else{
if(IsLeadByte_BB44C(ch)){width+=2;p+=2;}
else if((s8)ch==10){if(maxwidth<width)maxwidth=width;width=0;p++;lines++;}
else p++;
}}
if(maxwidth<width)maxwidth=width;
fn_800B9C4C(arg0);
lines=lines>fn_800B0A58(table,index,1,0)?lines:fn_800B0A58(table,index,1,0);
maxwidth=maxwidth>fn_800B0A58(table,index,0,0)?maxwidth:fn_800B0A58(table,index,0,0);
fn_800B9AD4(arg0,maxwidth,lines);
a=fn_800B0ADC(table,index,5,lbl_80571E40);
b=fn_800B0ADC(table,index,4,lbl_80571E40);
c=fn_800B0ADC(table,index,3,lbl_80571E40);
M2C_FIELD(arg0,f32*,0x24)=fn_800B0ADC(table,index,2,lbl_80571E40);
M2C_FIELD(arg0,f32*,0x28)=c;M2C_FIELD(arg0,f32*,0x2C)=b;M2C_FIELD(arg0,f32*,0x30)=a;
color=fn_800B0A58(table,index,6,0);
packed=(color&0xFF000000)|(color&0xFF00);
packed=(packed&~0xFF0000)|((color<<16)&0xFF0000);packed=(packed&~0xFF)|((color>>16)&0xFF);
M2C_FIELD(arg0,f32*,0x34)=lbl_80571E80;
M2C_FIELD(arg0,u32*,0x40)=packed;
fn_800BBADC(arg0,lbl_80571E80);
d=fn_800B0ADC(table,index,9,lbl_80571E40);
flags=M2C_FIELD(arg0,u32*,4)|0x4000;
M2C_FIELD(arg0,f32*,0x54)=d;M2C_FIELD(arg0,u32*,4)=flags;
M2C_FIELD(arg0,f32*,0x38)=fn_800B0ADC(table,index,10,lbl_80571E40);
fn_800BBAA4(arg0,fn_800B0ADC(table,index,11,lbl_80571E40));
M2C_FIELD(arg0,u8*,0x49)=fn_800B0A58(table,index,12,0);
fn_800BBAC0(arg0,fn_800B0A58(table,index,13,0));
color=fn_800B0A58(table,index,14,0);
M2C_FIELD(arg0,u32*,0x44)=(color&0xFF000000)|(color&0xFF00)|((color<<16)&0xFF0000)|((color>>16)&0xFF);
M2C_FIELD(arg0,f32*,0x3C)=fn_800B0ADC(table,index,15,lbl_80571E40);
M2C_FIELD(arg0,u8*,0x48)=fn_800B0A58(table,index,16,0);
fn_800BB284(arg0,1,fn_800B0ADC(table,index,17,lbl_80571E40),fn_800B0ADC(table,index,18,lbl_80571E40));
return 1;
}
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma pop

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B071C();
    u8 sp8[0x10];

    fn_800B071C(sp8, arg1);
    if (arg2 < 0 || arg2 >= (s32) fn_800B0960(sp8)) {
        return 0;
    }
    fn_800B9C4C((void *) arg0);
    fn_800BB240((void *) arg0, fn_800B09F4(sp8, arg2));
    return 1;
}

void fn_800BC6DC(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800B8F94(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x1614);
    if (temp_r3 != 0) {
        fn_800B8F94(temp_r3, arg0);
    }
}

void fn_800BC71C(void) {
    void fn_800B9538(void *);
    extern s32 lbl_8056FE78;

    if (lbl_8056FE78 != 0) {
        fn_800B9538((void *) lbl_8056FE78);
    }
}

void fn_800BC730(void) {
    void fn_800B95D0(void *);
    extern s32 lbl_8056FE78;

    if (lbl_8056FE78 != 0) {
        fn_800B95D0((void *) lbl_8056FE78);
    }
}

void *fn_800BC744(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    void *fn_800AEEC0();
    void fn_800BC8F0(void *);
    extern M2C_UNK lbl_803EC788[14];
    void *temp_r3;
    void *var_r4;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC788;
    M2C_FIELD(arg0, s32 *, 0) = 0x5845544D;
    fn_800BC8F0(arg0);
    temp_r3 = fn_8001787C(0x168);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_800AEEC0(temp_r3, arg0, arg2, arg3, arg4, 0, 0);
    }
    M2C_FIELD(arg0, void **, 0x34) = var_r4;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_800BC7FC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800BC8F0(void *);
    extern M2C_UNK lbl_803EC788[14];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC788;
    M2C_FIELD(arg0, s32 *, 0) = 0x5845544D;
    fn_800BC8F0(arg0);
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_800BC884(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800BC90C(void *, void *);
    extern M2C_UNK lbl_803EC788[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC788;
        fn_800BC90C(arg0, lbl_803EC788);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800BC8F0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800BC90C(void *arg0, void *unused) {
 VTask *p;
 if(M2C_FIELD(arg0,s32 *,0x44)==5) {
 while(fn_803718D8(M2C_FIELD(arg0,void **,0x3C))==0)
 fn_80354900(((s64)5 * ((*(u32 *)0x800000F8 / 4) / 125000))/8);
 }
 p=M2C_FIELD(arg0,VTask **,0x34);
 if(p) {p->v11(); M2C_FIELD(arg0,void **,0x34)=0;}
 p=M2C_FIELD(arg0,VTask **,0x38);
 if(p) {p->v11(); M2C_FIELD(arg0,void **,0x38)=0;}
 p=M2C_FIELD(arg0,VTask **,0x3C);
 if(p) {p->v03(); M2C_FIELD(arg0,void **,0x3C)=0;}
}

#pragma cplusplus on
extern "C" void fn_800BCA14(void *arg0) {
    extern char lbl_803B96E8[];
    VTask *p;
    VSlot10Arg *q;
    u32 flags;
    s32 v;
    void *obj;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (!(flags & 0x80000000) || (flags & 0x40000000)) return;
    switch (M2C_FIELD(arg0, s32 *, 0x44)) {
    default:
    fail:
        M2C_FIELD(arg0, s32 *, 0x44) = -1;
        ((void (*)(void *)) fn_800BC90C)(arg0);
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x40000000;
        break;
    case 0:
        if (M2C_FIELD(arg0, VTask **, 0x34) == NULL) goto state2;
        /* fallthrough */
    case 1:
        p = M2C_FIELD(arg0, VTask **, 0x34);
        v = M2C_FIELD(p, u32 *, 4);
        if (v & 0x80000000) break;
        if ((v & 0x40000000) || !(v & 0x20000000)) {
            fn_800179FC((s32) arg0, lbl_803B96E8);
            goto fail;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(p, s32 *, 0x48);
        M2C_FIELD(arg0, s32 *, 0x44)++;
        goto state2;
    state2:
    case 2:
        M2C_FIELD(arg0, s32 *, 0x44) = 2;
        if (fn_800AC12C((void *) M2C_FIELD(arg0, s32 *, 0x40)) != 0) {
            obj = fn_8001787C(0x58);
            if (obj != NULL) {
                obj = fn_800ABAC8(obj, (s32) arg0, M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
            }
            M2C_FIELD(arg0, void **, 0x38) = obj;
            M2C_FIELD(arg0, s32 *, 0x44)++;
        } else goto state4;
        /* fallthrough */
    case 3:
        q = M2C_FIELD(arg0, VSlot10Arg **, 0x38);
        v = M2C_FIELD(q, u32 *, 4);
        if (v & 0x80000000) break;
        if ((v & 0x40000000) || !(v & 0x20000000)) {
            fn_800179FC((s32) arg0, (void *) (lbl_803B96E8 + 0xF));
            goto fail;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = fn_800AC05C(q);
        M2C_FIELD(arg0, s32 *, 0x44)++;
        goto state4;
    state4:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x44) = 4;
        obj = fn_8000D760(0x48);
        if (obj != NULL) {
            obj = fn_80370FFC(obj, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, u32 *, 4) & 0x8000);
        }
        M2C_FIELD(arg0, void **, 0x3C) = obj;
        if (obj == NULL) goto fail;
        M2C_FIELD(arg0, s32 *, 0x44)++;
        /* fallthrough */
    case 5:
        if (fn_803718D8(M2C_FIELD(arg0, void **, 0x3C)) == 0) break;
        p = M2C_FIELD(arg0, VTask **, 0x34);
        if (p != NULL) {
            p->v11();
            M2C_FIELD(arg0, void **, 0x34) = NULL;
        }
        q = M2C_FIELD(arg0, VSlot10Arg **, 0x38);
        if (q != NULL) {
            if (q != NULL) {
                q->v00(1);
            }
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x44)++;
        break;
    case 6:
        break;
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *fn_800BCC64(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_803AD26C(M2C_UNK *);
    M2C_UNK fn_803B0344(s32, s32);
    M2C_UNK fn_800B9868(void *, s32, s32);
    void *fn_8000D760(s32);
    extern u8 lbl_803EC7C0[];
    u8 *end;
    u8 *p;
    void *obj;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC7C0;
    p = (u8 *) arg0 + 0x38;
    end = (u8 *) arg0 + 0xB8;
    do {
        fn_803AD26C((M2C_UNK *) p);
        p += 8;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    fn_803B0344(arg2, 0xFF);
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = -1;
    M2C_FIELD(arg0, s32 *, 0x100) = -1;
    M2C_FIELD(arg0, s32 *, 0x104) = -1;
    obj = fn_8000D760(0xA0);
    if (obj != NULL) {
        obj = (void *) fn_800B9868(obj, 1, 1);
    }
    M2C_FIELD(arg0, void **, 0x108) = obj;
    return arg0;
}

#pragma cplusplus on
extern "C" u8 lbl_803EC7C0[];
extern "C" void *fn_800BCD20(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC7C0;
        fn_800BCF68(arg0);
        if (M2C_FIELD(arg0, DelObj10 **, 0x108) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0x108);
            M2C_FIELD(arg0, void **, 0x108) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800BCDB8(void *arg0) {
    M2C_UNK fn_800BCF68(void *);

    fn_800BCF68(arg0);
    M2C_FIELD(arg0, u32 *, 0x18) = M2C_FIELD(arg0, u32 *, 0x18) | 0x80000000;
}

#pragma use_lmw_stmw off
void fn_800BCDF0(void *arg0,s32 arg1) {
M2C_UNK fn_800179FC(s32,void *,...);
M2C_UNK fn_803AD26C(M2C_UNK *);
void fn_803AD31C(void *,void *);
s32 fn_803AD36C(void *);
u64 fn_803AD6E0(void *,s32,s32);
u64 fn_803ADAB8(void *,const char *);
u64 fn_803AD888(void *,s32);
extern const char lbl_803B9708[];
extern s32 *lbl_8056FE80;
ScriptValue it,first,value,next;
if(M2C_FIELD(arg0,s32 *,0xF8)>=16) { fn_800179FC((s32)arg0,(void *)lbl_803B9708);return; }
if(!lbl_8056FE80) { fn_800179FC((s32)arg0,(void *)(lbl_803B9708+11));return; }
fn_803AD26C((M2C_UNK *)&it);
fn_803AD31C(&it,lbl_8056FE80);
first.value=fn_803AD6E0(&it,(s32)(lbl_803B9708+0x1D),0);
it.words[0]=first.words[0];it.words[1]=first.words[1];
while(fn_803AD36C(&it)!=0xC0) {
value.value=fn_803ADAB8(&it,lbl_803B9708+0x27);
if(arg1==(s32)value.words[1]) {
u8 *entry=(u8 *)arg0+M2C_FIELD(arg0,s32 *,0xF8)*8;
M2C_FIELD(entry,u32 *,0x38)=it.words[0];
M2C_FIELD(entry,u32 *,0x3C)=it.words[1];
M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0xF8)*4,s32 *,0xB8)=1;
M2C_FIELD(arg0,s32 *,0xF8)++;
return;
}
next.value=fn_803AD888(&it,(s32)(lbl_803B9708+0x1D));
it.words[0]=next.words[0];it.words[1]=next.words[1];
}
M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0xF8)*4,s32 *,0xB8)=0;
M2C_FIELD(arg0,s32 *,0xF8)++;
}
#pragma use_lmw_stmw reset

void fn_800BCF58(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
}

#pragma push
#pragma dont_inline on
#pragma opt_common_subs off
M2C_UNK fn_800BCF68(void *arg0) {
if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x4000) {
M2C_FIELD(arg0, s32 *, 4) &= ~0x4000;
fn_800BDB70();
}
if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x2000) {
void *p = M2C_FIELD(arg0, void **, 0x108);
M2C_FIELD(arg0, s32 *, 4) &= ~0x2000;
fn_800B9C4C(p);
}
}
#pragma pop

#pragma use_lmw_stmw on
void fn_800BCFCC(void *arg0) {
    void fn_800B9C4C(void *);
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);
    M2C_UNK fn_800BCF68(void *);
    s32 fn_800BD29C(void *, s32, u32, s32);
    void fn_800BDB64(s32);
    s32 fn_800BDBBC(void);
    u64 fn_803AD394(void *);
    u64 fn_803AD5E0(void *, s32);
    u64 fn_803AD6E0(void *, s32, s32);
    u64 fn_803AD7F8(void *);
    extern const char lbl_803B9708[];
    extern s32 lbl_8056FE84;
    u32 flags;
    s32 temp_r0;
    s32 var_r31;
    s32 var_r30;
    s32 temp_r29;
    s32 temp_r28;
    ScriptValue a, b, c;
    ScriptValue d, e, f, g;
    ScriptValue t0, t1, t2, t3;
    ScriptValue u0, u1, u2, u3;
    ScriptValue v0, v1, v2;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (flags & 0x8000) {
        if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0), u32 *, 4) & 0x08000000)
            || (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0), u32 *, 4) & 0x40000000)) {
            fn_800BCF68(arg0);
            return;
        }
        if ((flags & 0x4000) && (fn_800BDBBC() == 0)) {
            M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xF8);
        if (temp_r0 > 0) {
            if (temp_r0 == 1) {
                var_r31 = 0;
                var_r30 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0), s32 *, 0xAC);
            } else {
                var_r31 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0), s32 *, 0xB8);
                var_r30 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0), s32 *, 0xBC);
            }
            if (M2C_FIELD(arg0, s32 *, 0xFC) != var_r31) {
                M2C_FIELD(arg0, s32 *, 0xFC) = var_r31;
                M2C_FIELD(arg0, s32 *, 0x100) = -1;
                M2C_FIELD(arg0, s32 *, 0x104) = -1;
            }
            temp_r29 = fn_800BD29C(arg0, var_r31, (u32) var_r30, (s32) (lbl_803B9708 + 0x2F));
            temp_r28 = fn_800BD29C(arg0, var_r31, (u32) var_r30, (s32) (lbl_803B9708 + 0x35));
            if (M2C_FIELD((u8 *) arg0 + var_r31 * 4, s32 *, 0xB8) != 0) {
                if (temp_r29 > M2C_FIELD(arg0, s32 *, 0x100)) {
                    t0.value = fn_803AD6E0((u8 *) arg0 + var_r31 * 8 + 0x38, (s32) (lbl_803B9708 + 0x2F), temp_r29);
                    a = t0;
                    t1.value = fn_803AD5E0(&a, 0);
                    b = t1;
                    t2.value = fn_803AD7F8(&b);
                    c = t2;
                    t3.value = fn_803AD394(&c);
                    fn_800BDB64(t3.words[1]);
                    M2C_FIELD(arg0, u32 *, 4) |= 0x4000;
                }
                if ((lbl_8056FE84 != 0) && (temp_r28 >= 0)) {
                    u0.value = fn_803AD6E0((u8 *) ((s32) arg0 + var_r31 * 8 + 0x38), (s32) (lbl_803B9708 + 0x35), temp_r28);
                    d = u0;
                    u1.value = fn_803AD5E0(&d, 0);
                    e = u1;
                    u2.value = fn_803AD7F8(&e);
                    f = u2;
                    u3.value = fn_803AD7F8(&f);
                    g = u3;
                    if (temp_r28 > M2C_FIELD(arg0, s32 *, 0x104)) {
                        v0.value = fn_803AD394(&g);
                        fn_800BC29C(M2C_FIELD(arg0, s32 *, 0x108), lbl_8056FE84, v0.words[1]);
                        v1.value = fn_803AD394(&g);
                        fn_800BC65C(M2C_FIELD(arg0, s32 *, 0x108), lbl_8056FE84, v1.words[1]);
                        M2C_FIELD(arg0, u32 *, 4) |= 0x2000;
                    } else {
                        v2.value = fn_803AD394(&f);
                        if (var_r30 >= (s32) v2.words[1]) {
                            M2C_FIELD(arg0, u32 *, 4) &= ~0x2000;
                            fn_800B9C4C((void *) M2C_FIELD(arg0, s32 *, 0x108));
                        }
                    }
                }
            }
            M2C_FIELD(arg0, s32 *, 0xFC) = var_r31;
            M2C_FIELD(arg0, s32 *, 0x100) = temp_r29;
            M2C_FIELD(arg0, s32 *, 0x104) = temp_r28;
        }
    }
}
#pragma use_lmw_stmw reset

void fn_800BD298(void) {

}

s32 fn_800BD29C(void *arg0,s32 arg1,u32 arg2,s32 arg3) {
 s32 fn_803AD36C(void *);
 u64 fn_803AD394(void *);
 u64 fn_803AD5E0(void *,s32);
 u64 fn_803AD6E0(void *,s32,s32);
 u64 fn_803AD888(void *,s32);
 ScriptValue it, element, first, fetched, value, next;
 s32 result, index;
 if(arg1<0 || arg1>=M2C_FIELD(arg0,s32 *,0xF8) || M2C_FIELD((u8 *)arg0+arg1*4,s32 *,0xB8)==0) return -1;
 first.value=fn_803AD6E0((u8 *)arg0+0x38+arg1*8,arg3,0);
 result=-1; index=0;
 it.words[0]=first.words[0]; it.words[1]=first.words[1];
 while(fn_803AD36C(&it)!=0xC0) {
 fetched.value=fn_803AD5E0(&it,0);
 element.words[0]=fetched.words[0]; element.words[1]=fetched.words[1];
 value.value=fn_803AD394(&element);
 if(value.words[1]<=arg2) result=index;
 next.value=fn_803AD888(&it,arg3);
 index++;
 it.words[0]=next.words[0]; it.words[1]=next.words[1];
 }
 return result;
}

s32 fn_800BD3B0(s32 *arg0, s32 arg1) {
    M2C_UNK fn_803AD26C(M2C_UNK *);
    M2C_UNK fn_803AD27C(M2C_UNK *, s32 *);
    extern s32 *lbl_8056FE80;
    extern s32 lbl_8056FE84;
    M2C_UNK sp8;

    if ((arg0 == NULL) || ((u32) (*arg0 + 0xB8B80000) != 0x534CU)) {
        return 0;
    }
    lbl_8056FE80 = arg0;
    fn_803AD26C(&sp8);
    fn_803AD27C(&sp8, lbl_8056FE80);
    lbl_8056FE84 = arg1;
    return 1;
}

void fn_800BD418(s32 arg0) {
    void *fn_8001787C(s32);
    s32 fn_800BD45C(void *, s32);
    extern s32 lbl_8056FE88;
    void *var_r3;

    var_r3 = fn_8001787C(0x9C);
    if (var_r3 != NULL) {
        var_r3 = (void *) fn_800BD45C(var_r3, arg0);
    }
    lbl_8056FE88 = (s32) var_r3;
}

s32 fn_800BD45C(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    extern u8 lbl_803EC7F8[];
    void *temp_r3;
    void *var_r3;
    void *temp_r3_2;
    void *var_r3_2;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC7F8;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, u8 *, 0x7C) = 0;
    M2C_FIELD(arg0, u8 *, 0x7D) = 0;
    M2C_FIELD(arg0, u8 *, 0x7E) = 1;
    M2C_FIELD(arg0, s32 *, 0x80) = 1;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r3 = temp_r3;
    if (temp_r3 != NULL) {
        var_r3 = fn_8001480C(temp_r3, 0);
    }
    M2C_FIELD(arg0, void **, 0x8C) = var_r3;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    temp_r3_2 = fn_8000D760(0x218);
    var_r3_2 = temp_r3_2;
    if (temp_r3_2 != NULL) {
        var_r3_2 = fn_8001480C(temp_r3_2, 1);
    }
    M2C_FIELD(arg0, void **, 0x94) = var_r3_2;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x54435653;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    return (s32) arg0;
}

#pragma cplusplus on
extern "C" void *fn_800BD524(void *arg0, s32 arg1) {
    extern u8 lbl_803EC7F8[];
    DelObj10 *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, DelObj10 **, 0x8C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC7F8;
        if (obj != NULL) {
            delete obj;
            M2C_FIELD(arg0, void **, 0x8C) = NULL;
        }
        if (M2C_FIELD(arg0, DelObj10 **, 0x94) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0x94);
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800BD5E8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
}

void fn_800BD5F4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
}

void fn_800BD600(void *arg0, s32 arg1) {
    M2C_UNK fn_802C3350(s32, M2C_UNK);
    s32 var_r31;

    var_r31 = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 3;
    do {
        fn_802C3350(var_r31, 0);
        var_r31 += 1;
    } while (var_r31 < 4);
}

void fn_800BD648(void *arg0) {
    void fn_800BDAF4(void *);
    M2C_UNK fn_802C3350(s32, s32);
    s32 fn_802C3460(void);
    s32 fn_8037F874(s32);
    u8 fn_8037F970(s32);
    const u32 *timing = (const u32 *)lbl_8043B210;
    s32 state;
    s32 i;
    u32 interval;
    u8 next;
    u8 round;
    u8 *entry;

    state = M2C_FIELD(arg0,s32*,0x8C);
    if (state != 0) {
        state = fn_8037F874(state);
        if (M2C_FIELD(arg0,s32*,0x90) == 0 && state != 0) fn_800BDAF4(arg0);
        M2C_FIELD(arg0,s32*,0x90) = state;
    }
    if (M2C_FIELD(arg0,s32*,0x94) != 0) {
        state = fn_8037F874(M2C_FIELD(arg0,s32*,0x94));
        if (M2C_FIELD(arg0,s32*,0x98) == 0 && state != 0) fn_800BDAF4(arg0);
        M2C_FIELD(arg0,s32*,0x98) = state;
    }
    if (fn_8037F970(M2C_FIELD(arg0,s32*,0x8C)) == 2) M2C_FIELD(arg0,u32*,0x78) = 0;
    switch (M2C_FIELD(arg0,u32*,0x78)) {
    case 1:
        M2C_FIELD(arg0,u8*,0x7C) = 0;
        M2C_FIELD(arg0,u8*,0x7D) = 0;
        M2C_FIELD(arg0,u8*,0x7E) = 1;
        M2C_FIELD(arg0,u32*,0x78) = 2;
    case 2:
        interval = 6U / timing[0];
        if (interval == 0) interval = 1;
        if (M2C_FIELD(arg0,s32*,0x88) != 0) interval = 1;
        if (M2C_FIELD(arg0,u8*,0x7C) % interval == 0) {
            entry = (u8 *)arg0 + M2C_FIELD(arg0,u8*,0x7D);
            if (lbl_8056F4B0[0] != entry[0x56] || lbl_8056F4B0[1] != entry[0x38]) {
                if (M2C_FIELD(arg0,s32*,0x80) != 0) {
                    if (fn_802C3460() != 0) {
                        for (i = 0; i < 4; i++) fn_802C3350(i,1);
                    } else fn_800BDAF4(arg0);
                }
            } else fn_800BDAF4(arg0);
            next = M2C_FIELD(arg0,u8*,0x7D) + 1;
            M2C_FIELD(arg0,u8*,0x7D) = next;
            if ((s32)next >= M2C_FIELD(arg0,u16*,0x34)) {
                M2C_FIELD(arg0,u8*,0x7D) = 0;
                M2C_FIELD(arg0,u8*,0x7E)++;
                if ((s32)M2C_FIELD(arg0,u8*,0x7E) > M2C_FIELD(arg0,u16*,0x36)) fn_800BDAF4(arg0);
            }
        }
        M2C_FIELD(arg0,u8*,0x7C)++;
        break;
    }
}

M2C_UNK fn_800BD848(s32 arg0, s32 arg1) {
    u32 fn_8037EF34(u32);
    u32 temp_r31;

    if (arg1 != 0) {
        temp_r31 = *(u32 *) arg1;
        if (temp_r31 == fn_8037EF34(0x41534144)) {
            M2C_FIELD(arg0, s32 *, 0x74) = arg1;
        }
    }
    return 0;
}

s32 fn_800BD8AC(void *arg0, u8 *arg1) {
u32 fn_8037EF34(u32);
u16 a,b;
u32 offset;
u32 magic;
BDRecord *record;
if(arg1) {
magic=M2C_FIELD(arg1,u32*,0);
if(magic==fn_8037EF34(0x41534144)){
offset=M2C_FIELD(arg1,u32*,8);
offset=((offset>>24)|((offset>>8)&0xFF00))|((offset<<24)|((offset<<8)&0xFF0000));
record=(BDRecord*)(arg1+offset);
M2C_FIELD(arg0,u16*,0x34)=record->a;
M2C_FIELD(arg0,u16*,0x36)=record->b;
M2C_FIELD(arg0,BDRecordPart*,0x38)=record->parts[0];
M2C_FIELD(arg0,BDRecordPart*,0x56)=record->parts[1];
a=M2C_FIELD(arg0,u16*,0x34);
M2C_FIELD(arg0,u16*,0x34)=__lhbrx(&a,0);
b=M2C_FIELD(arg0,u16*,0x36);
M2C_FIELD(arg0,u16*,0x36)=__lhbrx(&b,0);
fn_800BD5F4(arg0);
M2C_FIELD(arg0,s32*,0x84)=1;
return 1;
}
}
return 0;
}

#pragma use_lmw_stmw on
s32 fn_800BD9F0(void *arg0, u32 arg1) {
    s32 fn_800BD8AC(void *, u8 *);
    u32 fn_8037EF34(u32);
    u32 magic;
    u32 i;
    u32 a;
    u32 b;
    u8 *p;

    p = M2C_FIELD(arg0, u8 **, 0x74);
    if (p != NULL) {
        i = 0;
        for (;;) {
            magic = M2C_FIELD(p, u32 *, 0);
            if (magic != fn_8037EF34(0x41534144)) {
                break;
            }
            if (i != arg1) {
                b = M2C_FIELD(p, u32 *, 8);
                i++;
                a = M2C_FIELD(p, u32 *, 4);
                p = (u8 *) (((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000)))
                            + (((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000))) + (u32) p));
            } else {
                return fn_800BD8AC(arg0, p);
            }
        }
    }
    return 0;
}

void fn_800BDAA0(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        fn_800BD600(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x78) = 2;
        M2C_FIELD(arg0, s32 *, 0x84) = 1;
    }
}

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_800BDAF4(void *arg0) {
    M2C_UNK fn_802C3350(s32, M2C_UNK);
    s32 i;

    fn_800BD5E8(arg0);
    i = 0;
    do {
        fn_802C3350(i, 0);
        i++;
    } while (i < 4);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
}
#pragma dont_inline off

void fn_800BDB50(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
}

void fn_800BDB58(s32 arg0) {
    M2C_UNK fn_800BD848(s32, s32);
    extern s32 lbl_8056FE88;
    fn_800BD848(lbl_8056FE88, arg0);
}

void fn_800BDB64(s32 arg0) {
    s32 fn_800BD9F0(void *, u32);
    extern s32 lbl_8056FE88;
    fn_800BD9F0((void *) lbl_8056FE88, arg0);
}

void fn_800BDB70(void) {
    void fn_800BDAF4(void *);
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 != 0) {
        fn_800BDAF4((void *) lbl_8056FE88);
    }
}

#pragma dont_inline on
void fn_800BDB84(s32 arg0) {
    void fn_800BDB50(void *, s32);
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 != 0) {
        fn_800BDB50((void *) lbl_8056FE88, arg0);
    }
}
#pragma dont_inline off
void fn_800BDBA0(s32 arg0) {
    void fn_800BDAA0(void *, s32);
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 != 0) {
        fn_800BDAA0((void *) lbl_8056FE88, arg0);
    }
}

s32 fn_800BDBBC(void) {
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 == 0) {
        return 0;
    }
    return M2C_FIELD(lbl_8056FE88, s32 *, 0x84);
}

#pragma push
#pragma optimization_level 3
M2C_UNK fn_800BDBD8(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_800BD5F4(void *);
    u8 *p;
    u32 i;
    u32 n;

    p = (u8 *) arg0;
    M2C_FIELD(p, u16 *, 0x34) = arg1;
    M2C_FIELD(p, u16 *, 0x36) = 0;
    for (i = 0; i < 0x1E; i++) {
        M2C_FIELD(p, u8 *, 0x38 + i) = 0;
        M2C_FIELD(p, u8 *, 0x56 + i) = 0;
    }
    n = arg1;
    if (n > 0x1E) {
        n = 0x1E;
    }
    i = 0;
    while (i < n) {
        M2C_FIELD(p + i++, u8 *, 0x56) = 1;
    }
    fn_800BD5F4(p);
    M2C_FIELD(p, s32 *, 0x84) = 1;
    M2C_FIELD(p, s32 *, 0x88) = 1;
}
#pragma pop
s32 fn_800BDDB8(s32 arg0) {
    M2C_UNK fn_800BDBD8(M2C_UNK, M2C_UNK);
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 != 0) {
        fn_800BDBD8(lbl_8056FE88, arg0);
        return 1;
    }
    return 0;
}

void *fn_800BDDF8(void *arg0, s32 arg1) {
    void fn_800BE2D4(void *arg0, u32 arg1, u32 arg2, u32 arg3);
    extern u8 lbl_803EC830[];
    extern const f32 lbl_80571E88;
    extern const f32 lbl_80571E8C;
    extern const f32 lbl_80571E90;
    extern const f32 lbl_80571E94;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC830;
    M2C_FIELD(arg0, s32 *, 0) = 0x46415547;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = lbl_80571E88;
    M2C_FIELD(arg0, f32 *, 0x24) = lbl_80571E8C;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = lbl_80571E90;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80571E88;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571E94;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571E94;
    M2C_FIELD(arg0, f32 *, 0x2C) = lbl_80571E94;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571E90;
    fn_800BE2D4(arg0, 1, 2, 2);
    return arg0;
}

void *fn_800BDEA8(void *arg0, s32 arg1) {
    M2C_UNK fn_800BDF8C(void *);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803EC830[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC830;
        fn_800BDF8C(arg0);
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

s32 fn_800BDF28(void *arg0) {
    s32 fn_8000D7B8(s32);
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r0 == 0) {
        return 1;
    }
    temp_r3 = fn_8000D7B8(temp_r0 * 0x10);
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return 1;
}

s32 fn_800BDF8C(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r0 != 0) {
        fn_8000D82C(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    return 1;
}

void fn_800BDFE0(void *arg0) {
    M2C_UNK fn_800BE044();

    if (M2C_FIELD(arg0, s32 *, 0x18) == 0 && M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        fn_800BE044(arg0);
    }
}

void fn_800BE000(void *arg0) {
    M2C_UNK fn_803629CC();

    if (M2C_FIELD(arg0, s32 *, 0x18) == 0 && M2C_FIELD(arg0, s32 *, 0x1C) == 0 &&
        M2C_FIELD(arg0, s32 *, 0x14) != 0 && M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        fn_803629CC(M2C_FIELD(arg0, s32 *, 0x14), (u8 *) arg0 + 0x3C);
    }
}

#pragma opt_common_subs off
s32 fn_800BE044(void *arg0) {
    M2C_UNK fn_8035E898(s32, void *);
    f32 fn_80377728(void *, void *);
    f32 fn_80381588(s32);
    M2C_UNK fn_800BDF28(void *);
    extern const f32 lbl_80571E98;
    void *temp;
    f32 *ptr;
    u8 n, m;
    u8 i, j, k;
    f32 dist;
    f32 value;

    temp = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x24);
    if (temp == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        fn_8035E898((s32) temp, (u8 *) arg0 + 0x2C);
    }
    dist = fn_80377728((u8 *) temp + 0xC0, (u8 *) arg0 + 0x2C);
    value = -dist + M2C_FIELD(arg0, f32 *, 0x20);
    value = value < lbl_80571E98 ? value : lbl_80571E98;
    M2C_FIELD(arg0, f32 *, 0x44) = value;
    M2C_FIELD(arg0, f32 *, 0x48) = -dist - M2C_FIELD(arg0, f32 *, 0x20);
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        fn_800BDF28(arg0);
    }
    ptr = M2C_FIELD(arg0, f32 **, 0x3C);
    i = 0;
    while (i < M2C_FIELD(arg0, u8 *, 0x57)) {
        M2C_FIELD(ptr, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0x24);
        switch (i % M2C_FIELD(arg0, u8 *, 0x56)) {
        case 0:
            M2C_FIELD(ptr, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(ptr, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0x28);
            break;
        case 1:
            M2C_FIELD(ptr, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(ptr, f32 *, 0xC) = -M2C_FIELD(arg0, f32 *, 0x28);
            break;
        case 2:
            M2C_FIELD(ptr, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(ptr, f32 *, 0xC) = -M2C_FIELD(arg0, f32 *, 0x28);
            break;
        case 3:
            M2C_FIELD(ptr, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(ptr, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0x28);
            break;
        }
        i++;
        ptr += 4;
    }
    n = M2C_FIELD(arg0, u8 *, 0x54) * M2C_FIELD(arg0, u8 *, 0x56);
    j = 0;
    ptr = M2C_FIELD(arg0, f32 **, 0x3C);
    while (j < n) {
        M2C_FIELD(ptr, f32 *, 0) =
            (M2C_FIELD(arg0, f32 *, 0x44) * fn_80381588((s32) j / (s32) M2C_FIELD(arg0, u8 *, 0x56) + 1)) / fn_80381588(M2C_FIELD(arg0, u8 *, 0x54)) < lbl_80571E98 ?
            (M2C_FIELD(arg0, f32 *, 0x44) * fn_80381588((s32) j / (s32) M2C_FIELD(arg0, u8 *, 0x56) + 1)) / fn_80381588(M2C_FIELD(arg0, u8 *, 0x54)) :
            lbl_80571E98;
        j++;
        ptr += 4;
    }
    m = M2C_FIELD(arg0, u8 *, 0x55) * M2C_FIELD(arg0, u8 *, 0x56);
    k = 0;
    while (k < m) {
        M2C_FIELD(ptr, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x4C) * fn_80381588((s32) k / (s32) M2C_FIELD(arg0, u8 *, 0x56));
        k++;
        ptr += 4;
    }
    return 1;
}
#pragma opt_common_subs reset
void fn_800BE2D4(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    M2C_UNK fn_800BDF8C(void *);
    u32 temp;

    if ((M2C_FIELD(arg0, u8 *, 0x54) != arg1) || (M2C_FIELD(arg0, u8 *, 0x55) != arg2) || (M2C_FIELD(arg0, u8 *, 0x56) != arg3)) {
        fn_800BDF8C(arg0);
        temp = arg3 * (arg1 + arg2);
        M2C_FIELD(arg0, u8 *, 0x54) = arg1;
        M2C_FIELD(arg0, u8 *, 0x55) = arg2;
        M2C_FIELD(arg0, u8 *, 0x56) = arg3;
        M2C_FIELD(arg0, u8 *, 0x57) = temp;
        M2C_FIELD(arg0, s32 *, 0x40) = (u8) temp;
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    }
}

void *fn_800BE374(void *arg0, u32 arg1, s32 arg2) {
    u32 *pa;
    u32 count;
    u32 *b;
    u32 *pb;
    s32 i;
    u32 *a;
    a = (u32 *)((u8 *)arg0 + (((M2C_FIELD(arg0, u32 *, 0x14) >> 24) | ((M2C_FIELD(arg0, u32 *, 0x14) >> 8) & 0xFF00)) | ((M2C_FIELD(arg0, u32 *, 0x14) << 24) | ((M2C_FIELD(arg0, u32 *, 0x14) << 8) & 0xFF0000))));
    b = (u32 *)((u8 *)arg0 + (((M2C_FIELD(arg0, u32 *, 0x18) >> 24) | ((M2C_FIELD(arg0, u32 *, 0x18) >> 8) & 0xFF00)) | ((M2C_FIELD(arg0, u32 *, 0x18) << 24) | ((M2C_FIELD(arg0, u32 *, 0x18) << 8) & 0xFF0000))));
    pa = a;
    pb = b;
    count = (((M2C_FIELD(arg0, u32 *, 0x10) >> 24) | ((M2C_FIELD(arg0, u32 *, 0x10) >> 8) & 0xFF00)) | ((M2C_FIELD(arg0, u32 *, 0x10) << 24) | ((M2C_FIELD(arg0, u32 *, 0x10) << 8) & 0xFF0000)));
    for (i = 0; i < count; i++) {
        if ((((*pa >> 24) | ((*pa >> 8) & 0xFF00)) | ((*pa << 24) | ((*pa << 8) & 0xFF0000))) != 0 && arg1 == (((*pb >> 24) | ((*pb >> 8) & 0xFF00)) | ((*pb << 24) | ((*pb << 8) & 0xFF0000)))) {
            if (!arg2) return (u8 *)arg0 + (((a[i] >> 24) | ((a[i] >> 8) & 0xFF00)) | ((a[i] << 24) | ((a[i] << 8) & 0xFF0000)));
            arg2 -= 1;
        }
        pa++;
        pb++;
    }
    return NULL;
}

void *fn_800BE474(void *arg0, u32 arg1) {
    u32 x;
    u32 *p;
    u32 off;

    x = M2C_FIELD(arg0, u32 *, 0x10);
    if (arg1 >= (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
        return NULL;
    }
    x = M2C_FIELD(arg0, u32 *, 0x14);
    p = (u32 *) ((u8 *) arg0 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))));
    x = p[arg1];
    off = x << 24;
    off = __rlwimi(off, x, 8, 8, 15);
    off = __rlwimi(off, x, 24, 16, 23);
    off |= x >> 24;
    if (off != 0) {
        return (u8 *) arg0 + off;
    }
    return NULL;
}

u32 fn_800BE4E4(void *arg0, u32 arg1) {
    u32 x;
    u32 *p;

    x = M2C_FIELD(arg0, u32 *, 0x10);
    if (arg1 >= (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
        return 0;
    }
    x = M2C_FIELD(arg0, u32 *, 0x18);
    p = (u32 *) ((u8 *) arg0 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))));
    x = p[arg1];
    return ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
}

s32 *fn_800BE548(s32 *arg0, s32 arg1) {
    s32 *fn_800BE5A4(s32 *);

    while (arg0 != NULL) {
        if (*arg0 == 0x454F4643) {
            break;
        }
        if (arg1 == 0) {
            return arg0;
        }
        arg1--;
        arg0 = fn_800BE5A4(arg0);
    }
    return NULL;
}

s32 *fn_800BE5A4(s32 *arg0) {
    u32 y;
    u32 x;
    s32 *cur;

    if (arg0 == NULL) {
        return NULL;
    }
    x = arg0[2];
    y = arg0[1];
    cur = (s32 *) ((u32) (((y << 24) | ((y << 8) & 0xFF0000) | ((y >> 8) & 0xFF00) | (y >> 24)) + (u8 *) ((u8 *) ((x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24)) + (u32) arg0) + 0xF) & ~0xF);
    while (*cur != 0x454F4643) {
        if (cur[0] == 0 && (x = cur[1], ((x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24)) == 0) && (x = cur[2], ((x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24)) == 0)) {
            cur += 4;
        } else {
            return cur;
        }
    }
    return NULL;
}

s32 fn_800BE65C(s32 *arg0) {
    s32 *fn_800BE5A4(s32 *);
    s32 count;
    u32 x;
    u32 y;
    u32 len;
    u32 size;
    u8 *cur;
    u8 *end;

    count = 0;
    x = arg0[1];
    y = arg0[2];
    len = (x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24);
    size = ((y << 8) & 0xFF0000) | (y << 24);
    size = (size & ~0xFF00) | ((y >> 8) & 0xFF00);
    size = (size & ~0xFF) | (y >> 24);
    cur = (u8 *) arg0 + size;
    end = (u8 *) (len + (u32) cur);
    while (cur != NULL && (u32) cur < (u32) end) {
        count++;
        cur = (u8 *) fn_800BE5A4((s32 *) cur);
    }
    return count;
}

void *fn_800BE6E0(void *arg0) {
    M2C_UNK fn_800BF080();
    extern M2C_UNK lbl_803EC840[18];

    fn_800BF080(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC840;
    M2C_FIELD(arg0, s32 *, 0x68C) = 0;
    M2C_FIELD(arg0, s32 *, 0x690) = 0;
    M2C_FIELD(arg0, s32 *, 0x680) = 0;
    M2C_FIELD(arg0, s32 *, 0x684) = 0;
    M2C_FIELD(arg0, s32 *, 0x688) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800BF1D8(void *, s32);
#pragma cplusplus on
extern "C" void fn_8037D0E8(void *, s32);
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *fn_800BE734(void *arg0, s32 arg1) {
 VTask *p;
 extern M2C_UNK lbl_803EC840[18];
 if(arg0) {
 M2C_FIELD(arg0,void **,0x10)=lbl_803EC840;
 u32 flags=M2C_FIELD(M2C_FIELD(arg0,void **,0x688),u32 *,4);
 if(!(flags&0x80000000) && (flags&0x20000000) && M2C_FIELD(arg0,void **,0x680)) {
 while(fn_803718D8(M2C_FIELD(arg0,void **,0x680))==0)
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 p=M2C_FIELD(arg0,VTask **,0x688);
 if(p) {p->v11(); M2C_FIELD(arg0,void **,0x688)=0;}
 p=M2C_FIELD(arg0,VTask **,0x684);
 if(p) {p->v03(); M2C_FIELD(arg0,void **,0x684)=0;}
 p=M2C_FIELD(arg0,VTask **,0x680);
 if(p) {p->v03(); M2C_FIELD(arg0,void **,0x680)=0;}
 if((u8*)arg0+0x690) { void *ref=M2C_FIELD(arg0,void **,0x690); if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8(ref,0); }
 if((u8*)arg0+0x68C) { void *ref=M2C_FIELD(arg0,void **,0x68C); if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8(ref,0); }
 fn_800BF1D8(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus off
#pragma global_optimizer off
void fn_800BE8E4(void *arg0, char *arg1, char *arg2, f32 a, f32 b) {
    struct Str { u8 pad[8]; s32 ref; };
    void fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, char *, s32, s32);
    s32 strlen(s32);
    struct Str *s;
    struct Str *r;
    struct Str *t;
    s32 len;
    if (b > a) {
        b = a;
    }
    M2C_FIELD(arg0, f32 *, 0x678) = a;
    M2C_FIELD(arg0, f32 *, 0x67C) = b;
    s = M2C_FIELD(arg0, struct Str **, 0x68C);
    if (s != 0 && --s->ref == 0) {
        fn_8037D0E8(s, 0);
    }
    if (arg1 != 0 && *arg1 != 0) {
        len = strlen((s32)arg1);
        if (arg1 == 0 || len <= 0) {
            r = 0;
        } else {
            r = fn_803ACD98((u8 *)arg0 + 0x68C, arg1, len, 0);
        }
        M2C_FIELD(arg0, struct Str **, 0x68C) = r;
    } else {
        M2C_FIELD(arg0, struct Str **, 0x68C) = 0;
    }
    t = M2C_FIELD(arg0, struct Str **, 0x690);
    if (t != 0 && --t->ref == 0) {
        fn_8037D0E8(t, 0);
    }
    if (arg2 != 0 && *arg2 != 0) {
        len = strlen((s32)arg2);
        if (arg2 == 0 || len <= 0) {
            r = 0;
        } else {
            r = fn_803ACD98((u8 *)arg0 + 0x690, arg2, len, 0);
        }
        M2C_FIELD(arg0, struct Str **, 0x690) = r;
    } else {
        M2C_FIELD(arg0, struct Str **, 0x690) = 0;
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer on
extern "C" void fn_800BEA34(void *arg0) {
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_800BF56C(void *);
    void *fn_8001787C(s32);
    void *fn_800AEEC0(void *, s32, s32, s32, s32, s32, s32);
    void *fn_8000D760(s32);
    void *fn_80370FFC(void *, s32, s32);
    void *fn_8036C860(void *, s32, s32, void *);
    s32 fn_803718D8(void *);
    void fn_803744FC(s32, s32);
    extern u8 lbl_803B9748[];
    extern void *lbl_8056FC10;
    VTask *t;
    s32 src;
    s32 dst;
    s32 p;
    u32 flags;
    s32 i, j, off;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case -1:
    fail:
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_800179FC((s32) arg0, lbl_803B9748);
        fn_800BF56C(arg0);
        break;
    case 0:
        for (i = 0; i < 0x100; i++) {
            M2C_FIELD((u32) arg0 + i, u8 *, 0x74) = 0x80;
            M2C_FIELD((u32) arg0 + i, u8 *, 0x174) = 0x80;
            ((u32 *) arg0)[i + 0x9D] = 0x80000000;
        }
        p = (s32) fn_8001787C(0x168);
        if (p != 0) {
            p = (s32) fn_800AEEC0((void *) p, (s32) arg0,
                M2C_FIELD(arg0, s32 *, 0x68C) ? M2C_FIELD(arg0, s32 *, 0x68C) + 0xC : (s32) lbl_8056FC10,
                M2C_FIELD(arg0, s32 *, 0x690) ? M2C_FIELD(arg0, s32 *, 0x690) + 0xC : (s32) lbl_8056FC10,
                1, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x688) = p;
        M2C_FIELD(arg0, s32 *, 0x680) = 0;
        M2C_FIELD(arg0, s32 *, 0x38)++;
        break;
    case 1:
        flags = M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x688), u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x20000000) || (flags & 0x40000000)) {
            goto fail;
        }
        if (M2C_FIELD(arg0, s32 *, 0x680) == 0) {
            p = (s32) fn_8000D760(0x48);
            if (p != 0) {
                p = (s32) fn_80370FFC((void *) p, M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x688), s32 *, 0x48), 0);
            }
            M2C_FIELD(arg0, s32 *, 0x680) = p;
            p = (s32) fn_8000D760(0x40);
            if (p != 0) {
                p = (s32) fn_8036C860((void *) p, 2, 0x100, (u8 *) arg0 + 0x274);
            }
            M2C_FIELD(arg0, s32 *, 0x684) = p;
            goto finish;
        }
        if (fn_803718D8((void *) M2C_FIELD(arg0, s32 *, 0x680)) == 0) {
            break;
        }
        dst = M2C_FIELD(arg0, s32 *, 0x684);
        src = M2C_FIELD(arg0, s32 *, 0x680);
        for (j = 0, off = 0; j < M2C_FIELD(src, s32 *, 0x3C); off += 4, j++) {
            fn_803744FC(M2C_FIELD(M2C_FIELD(src, s32 *, 0x44), s32 *, off), dst);
        }
        t = M2C_FIELD(arg0, VTask **, 0x688);
        if (t != NULL) {
            t->v11();
            M2C_FIELD(arg0, s32 *, 0x688) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    finish:
    case 3:
        fn_800BF56C(arg0);
        break;
    }
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma global_optimizer on
#pragma opt_strength_reduction off
void fn_800BED00(void *arg0) {
    u32 fn_800BF5A0(void *, u32, u32, u32);
    M2C_UNK fn_8036CDEC(void *, void *);
    M2C_UNK fn_800BF56C(void *);
    extern f32 lbl_80571EA0;
    f32 step;
    u8 *p;
    s32 i, v;
    u32 r;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
        M2C_FIELD(arg0, f32 *, 0x674) = lbl_80571EA0;
        M2C_FIELD(arg0, s32 *, 0x38)++;
        /* fallthrough */
    case 1:
        M2C_FIELD(arg0, f32 *, 0x674) = M2C_FIELD(arg0, f32 *, 0x60) * ((f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44)) + M2C_FIELD(arg0, f32 *, 0x674);
        if (M2C_FIELD(arg0, f32 *, 0x674) >= M2C_FIELD(arg0, f32 *, 0x678)) {
            M2C_FIELD(arg0, f32 *, 0x674) = M2C_FIELD(arg0, f32 *, 0x678);
        }
        step = (M2C_FIELD(arg0, f32 *, 0x678) - M2C_FIELD(arg0, f32 *, 0x67C)) / 256.0f;
        for (i = 0; i < 0x100; i++) {
            v = (s32) (128.0f * (1.0f - ((M2C_FIELD(arg0, f32 *, 0x674) - step * (f32) i) / M2C_FIELD(arg0, f32 *, 0x67C))));
            if (v > 0x80) {
                v = 0x80;
            }
            if (v < 0) {
                v = 0;
            }
            p = (u8 *) arg0 + i;
            r = fn_800BF5A0(arg0, M2C_FIELD(p, u8 *, 0x74), v, 0x80);
            M2C_FIELD(p, u8 *, 0x174) = r;
            M2C_FIELD(p, u8 *, 0x74) = v;
            M2C_FIELD((u8 *) arg0 + ((((i << 1) & 0x10) | ((i >> 1) & 8)) | (i & 0xE7)) * 4, s32 *, 0x274) = (s32) (r << 24);
        }
        fn_8036CDEC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x684), void **, 0x3C), (u8 *) arg0 + 0x274);
        if (M2C_FIELD(arg0, f32 *, 0x674) == M2C_FIELD(arg0, f32 *, 0x678)) {
            M2C_FIELD(arg0, s32 *, 0x38)++;
        }
        break;
    case 2:
        fn_800BF56C(arg0);
        break;
    }
}
#pragma opt_strength_reduction reset
#pragma global_optimizer reset

#pragma push
#pragma auto_inline on
#pragma dont_inline off
void fn_800BEEE8(void *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
M2C_UNK fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E4D0(s32,s32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
extern f32 lbl_80571EC0,lbl_80571EA0,lbl_80571EAC;
QuadVertex v[4];
f32 x,y,z,bottom,right;
fn_8036E2B0();
fn_8036E4CC(3,1);
fn_8036E4D0(M2C_FIELD(arg0,s32*,0x680),0);
fn_8036E664(4);
z=M2C_FIELD(arg0,f32*,0x4c);
y=M2C_FIELD(arg0,f32*,0x40)-lbl_80571EC0;
x=M2C_FIELD(arg0,f32*,0x3c)-lbl_80571EC0;
v[0].y=y; v[0].x=x; v[0].z=z; v[0].u=lbl_80571EA0; v[0].v=lbl_80571EA0; v[0].color=-1;
bottom=lbl_80571EC0+M2C_FIELD(arg0,f32*,0x48);
v[1].x=x; v[1].y=bottom; v[1].z=z; v[1].u=lbl_80571EA0; v[1].v=lbl_80571EAC; v[1].color=-1;
right=lbl_80571EC0+M2C_FIELD(arg0,f32*,0x44);
v[2].y=y; v[2].x=right; v[2].z=z; v[2].u=lbl_80571EAC; v[2].v=lbl_80571EA0; v[2].color=-1;
v[3].x=right; v[3].y=bottom; v[3].z=z; v[3].u=lbl_80571EAC; v[3].v=lbl_80571EAC; v[3].color=-1;
fn_8036E6F8((s32)v,4,4);
fn_8036E564(M2C_FIELD(arg0,s32*,0x34));
QuadVertex_Set(&v[0],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x50),M2C_FIELD(arg0,f32*,0x54),-1);
QuadVertex_Set(&v[1],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x50),M2C_FIELD(arg0,f32*,0x5c),-1);
QuadVertex_Set(&v[2],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x58),M2C_FIELD(arg0,f32*,0x54),-1);
QuadVertex_Set(&v[3],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x58),M2C_FIELD(arg0,f32*,0x5c),-1);
fn_8036E6F8((s32)v,4,4);
fn_8036E3A4();
}
#pragma pop

M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8036EB8C(s32, f32 *, f32 *);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    void *fn_8000D760(s32);
    void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
    M2C_UNK fn_8000FC40();
    extern u8 lbl_803EC888[];
    extern void *lbl_805709A0;
    extern const f32 lbl_80571EC8;
    extern const f32 lbl_80571ECC;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 var_r31;
    void *obj;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC888;
    fn_8000FC28();
    fn_8000FB90(arg2);
    var_r31 = M2C_FIELD(lbl_805709A0, s32 *, 0x28);
    fn_8036EB8C(var_r31, &sp1C, &sp18);
    fn_8036ED10(var_r31, &sp14, &sp10);
    fn_8036ECD0(var_r31, &spC, &sp8);
    obj = fn_8000D760(0x40);
    if (obj) obj = fn_80370B34(obj, 0, 0, 0xF2000000, 0, 0, 0);
    M2C_FIELD(arg0, void **, 0x34) = obj;
    M2C_FIELD(arg0, f32 *, 0x3C) = spC;
    M2C_FIELD(arg0, f32 *, 0x40) = sp8;
    M2C_FIELD(arg0, f32 *, 0x44) = spC + (sp1C / sp14);
    M2C_FIELD(arg0, f32 *, 0x48) = sp8 + (sp18 / sp10);
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80571EC8;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80571EC8;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80571EC8;
    M2C_FIELD(arg0, f32 *, 0x58) = sp1C / sp1C;
    M2C_FIELD(arg0, f32 *, 0x5C) = sp18 / sp18;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_80571ECC;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x70) = arg3;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    fn_8000FC40();
    return (M2C_UNK) arg0;
}

#pragma global_optimizer reset
#pragma cplusplus on
extern "C" M2C_UNK fn_800BF1D8(void *arg0, s32 arg1) {
    extern u8 lbl_803EC888[];
    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 0x34);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC888;
        if (child != NULL) {
            child->v03();
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

extern u8 lbl_803B9758[];
#pragma cplusplus on
extern "C" void fn_800BF260(VTask *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x64)) {
    case 1:
        arg0->v12();
        break;
    case 3:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x64) = 4;
        arg0->v13();
        break;
    }
}
#pragma cplusplus reset
void fn_800BF2A4(void) {
    M2C_UNK fn_800BF56C();
    fn_800BF56C();
}

void fn_800BF2A8(void) {
    M2C_UNK fn_800BF56C();
    fn_800BF56C();
}

void fn_800BF2AC(void *arg0) {
M2C_UNK fn_8000FC28(void); M2C_UNK fn_8000FC40(void); M2C_UNK fn_8000FB90(s32);
M2C_UNK fn_80363004(void *); M2C_UNK fn_80363074(void *);
M2C_UNK fn_80362BB0(void *); M2C_UNK fn_80362998(void *,s32);
M2C_UNK fn_80362950(void *); M2C_UNK fn_80362980(void *); M2C_UNK fn_80362968(void *);
M2C_UNK fn_8039E28C(void);
M2C_UNK fn_80362420(QuadVertex *,s32,s32,s32);
extern void *lbl_805709A0;
QuadVertex v[4];
u64 value;
u64 saved;
void *mgr;
fn_8000FC28();
fn_8000FB90(M2C_FIELD(arg0,s32 *,0x6c));
fn_80363004(lbl_805709A0);
mgr=lbl_805709A0;
value=M2C_FIELD(arg0,u32 *,0x70);
saved=M2C_FIELD(M2C_FIELD(mgr,void* *,0x120),u16 *,0x42);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void* *,0x120),u16 *,0x42)=value&0xffff;
{
u32 restore=(u32)lbl_805709A0;
fn_80362BB0((void *)restore);
M2C_FIELD(M2C_FIELD((void *)restore,void* *,0x120),u8 *,0x4d)&=0xf8;
}
fn_80362998(lbl_805709A0,M2C_FIELD(arg0,s32 *,0x34));
fn_80362950(lbl_805709A0);
fn_80362980(lbl_805709A0);
fn_8039E28C();
switch(M2C_FIELD(arg0,s32 *,0x64)) {
case 0: case 1: case 2: case 3:
if(M2C_FIELD(arg0,s32 *,0x68)!=0) {
QuadVertex_Set(&v[0],M2C_FIELD(arg0,f32 *,0x3c),M2C_FIELD(arg0,f32 *,0x40),M2C_FIELD(arg0,f32 *,0x4c),M2C_FIELD(arg0,f32 *,0x50),M2C_FIELD(arg0,f32 *,0x54),-1);
QuadVertex_Set(&v[1],M2C_FIELD(arg0,f32 *,0x3c),M2C_FIELD(arg0,f32 *,0x48),M2C_FIELD(arg0,f32 *,0x4c),M2C_FIELD(arg0,f32 *,0x50),M2C_FIELD(arg0,f32 *,0x5c),-1);
QuadVertex_Set(&v[2],M2C_FIELD(arg0,f32 *,0x44),M2C_FIELD(arg0,f32 *,0x40),M2C_FIELD(arg0,f32 *,0x4c),M2C_FIELD(arg0,f32 *,0x58),M2C_FIELD(arg0,f32 *,0x54),-1);
QuadVertex_Set(&v[3],M2C_FIELD(arg0,f32 *,0x44),M2C_FIELD(arg0,f32 *,0x48),M2C_FIELD(arg0,f32 *,0x4c),M2C_FIELD(arg0,f32 *,0x58),M2C_FIELD(arg0,f32 *,0x5c),-1);
fn_80362420(v,4,4,1);
}
break;
case 4: TaskCall14(arg0); break;
}
fn_80362968(lbl_805709A0);
{
u32 restore=(u32)lbl_805709A0;
fn_80362BB0((void *)restore);
M2C_FIELD(M2C_FIELD((void *)restore,void* *,0x120),u16 *,0x42)=saved&0xffff;
}
fn_80363074(lbl_805709A0);
fn_8000FC40();
}

void fn_800BF474(void) {

}

#pragma dont_inline on
s32 fn_800BF478(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
    return 1;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800179FC(s32, void *, ...);
extern "C" u8 lbl_803B9758[];
extern "C" M2C_UNK fn_800BF484(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        fn_800179FC((s32) arg0, lbl_803B9758);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    ((VTask *) arg0)->v12();
    return 1;
}
#pragma cplusplus reset

M2C_UNK fn_800BF4E8(void *arg0) {
    M2C_UNK fn_800179FC(s32, void *, ...);
    extern u8 lbl_803B9758[];

    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        fn_800179FC((s32) arg0, lbl_803B9758);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = 1;
    M2C_FIELD(arg0, s32 *, 0x64) = 3;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return 1;
}

#pragma dont_inline off

s32 fn_800BF544(void *arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x64);
    if (((u32) (temp_r3 - 3) <= 1U) || (temp_r3 == 1)) {
        return 1;
    }
    return 0;
}

M2C_UNK fn_800BF56C(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x64)) {
    case 1:
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
        break;
    case 3:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x64) = 5;
        break;
    }
}

void fn_800BF59C(void) {

}

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    extern const f32 lbl_80571ED0;
    u32 var_r3;

    if (arg1 == 0) {
        return 0;
    }
    var_r3 = (arg2 * arg3) / arg1;
    if ((f32)var_r3 > lbl_80571ED0 * (f32)arg3) {
        var_r3 = arg3;
    }
    return var_r3;
}

#pragma global_optimizer off
void *fn_800BF600(void *arg0) {
    M2C_UNK fn_800BF080();
    f32 fn_8039DF20(f32);
    extern u8 lbl_803EC8D0[];
    extern const f32 lbl_80571EE0;
    extern const f32 lbl_80571EE4;
    extern const f32 lbl_80571EE8;
    f32 len;
    f32 dy;
    f32 k;
    f32 dx;
    f32 x;
    fn_800BF080(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC8D0;
    dx = M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(arg0, f32 *, 0x3C);
    dy = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x40);
    k = lbl_80571EE0;
    x = dx * k;
    dy *= k;
    M2C_FIELD(arg0, f32 *, 0x74) = x;
    M2C_FIELD(arg0, f32 *, 0x78) = dy;
    len = fn_8039DF20(x * x + dy * dy) / lbl_80571EE4;
    M2C_FIELD(arg0, s32 *, 0x80) = 1;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x90) = lbl_80571EE8;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = len;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    return arg0;
}
#pragma global_optimizer reset
void *fn_800BF6A0(void *arg0, s32 arg1) {
    extern u8 lbl_803EC8D0[];
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800BF1D8(void *, s32);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x8C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC8D0;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        }
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800BF724(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    extern const f32 lbl_80571EEC;
    f64 d = farg2;

    M2C_FIELD(arg0, f32 *, 0x74) = farg0;
    M2C_FIELD(arg0, f32 *, 0x78) = farg1;
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(arg0, f32 *, 0x7C) = farg2;
    if ((f32)d < lbl_80571EEC) {
        M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80571EEC;
    }
    M2C_FIELD(arg0, s32 *, 0x84) = arg2;
}

#pragma global_optimizer off
#pragma cplusplus off
#pragma push
#pragma opt_strength_reduction_strict on
void fn_800BF750(void *arg0) {
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_800179FC(s32,void *,...);
 M2C_UNK fn_800BF56C(void *);
 f32 fn_8039DF20(f32);
 f32 fn_8039DFA8(s32);
 f32 fn_8039DFF4(s32);
 extern const f32 lbl_80571EE0,lbl_80571EE8;
 extern char lbl_803B9770[24];
 void *self=arg0;
 s32 accum;
 f32 *tp;
 s32 angle,k;
 f32 trig[30][2];
 f32 radius,w,h,dx,dy,inner,outer,left,x,u,umax,y,s,c,top,v,vmax;
 s32 offset;
 s32 j;
s32 next;
 f32 *pair;
 QuadVertex *vertex;
 s32 i;
 w=M2C_FIELD(self,f32*,0x44);dx=M2C_FIELD(self,f32*,0x74);
 if(dx<w*lbl_80571EE0)dx=w-dx;
 h=M2C_FIELD(self,f32*,0x48);dy=M2C_FIELD(self,f32*,0x78);
 if(dy<h*lbl_80571EE0)dy=h-dy;
 radius=fn_8039DF20(dx*dx+dy*dy);
 tp=&trig[0][0];k=0;accum=0;
 for(;k<30;k++,accum+=0x10000,tp+=2){
 angle=accum/29;
 tp[0]=fn_8039DFF4(angle);
 tp[1]=fn_8039DFA8(angle);
 }
 if(M2C_FIELD(self,f32*,0x7c)<radius)M2C_FIELD(self,s32*,0x88)=(s32)(radius/M2C_FIELD(self,f32*,0x7c));
 else M2C_FIELD(self,s32*,0x88)=1;
 M2C_FIELD(self,s32*,0x8c)=fn_8000D7B8(M2C_FIELD(self,s32*,0x88)*0x5b0);
 if(!M2C_FIELD(self,void**,0x8c)){
 fn_800179FC((s32)self,lbl_803B9770);fn_800BF56C(self);return;
 }
 for(i=0,offset=0;i<M2C_FIELD(self,s32*,0x88);i++,offset+=0x5b0){
 inner=M2C_FIELD(self,f32*,0x7c)*(f32)i;
 outer=M2C_FIELD(self,f32*,0x7c)*(f32)(i+1);
 pair=&trig[0][0];
 for(j=0,next=1;j<60;j+=2,next+=2,pair+=2){
 c=pair[0];s=pair[1];
 vertex=(QuadVertex*)((M2C_FIELD(self,u8**,0x8c)+offset)+j*24);
 x=inner*c+(M2C_FIELD(self,f32*,0x3c)+M2C_FIELD(self,f32*,0x74));
 vertex->x=x;
 y=inner*s+(M2C_FIELD(self,f32*,0x40)+M2C_FIELD(self,f32*,0x78));
 vertex->y=y;vertex->z=lbl_80571EE8;
 left=M2C_FIELD(self,f32*,0x3c);umax=M2C_FIELD(self,f32*,0x58);u=M2C_FIELD(self,f32*,0x50);
 vertex->u=(umax-u)*((x-left)/(M2C_FIELD(self,f32*,0x44)-left))+u;
 top=M2C_FIELD(self,f32*,0x40);vmax=M2C_FIELD(self,f32*,0x5c);v=M2C_FIELD(self,f32*,0x54);
 vertex->v=(vmax-v)*((y-top)/(M2C_FIELD(self,f32*,0x48)-top))+v;
 vertex->color=0xffffffff;
 vertex=(QuadVertex*)((M2C_FIELD(self,u8**,0x8c)+offset)+next*24);
 x=outer*c+(M2C_FIELD(self,f32*,0x3c)+M2C_FIELD(self,f32*,0x74));
 vertex->x=x;
 y=outer*s+(M2C_FIELD(self,f32*,0x40)+M2C_FIELD(self,f32*,0x78));
 vertex->y=y;vertex->z=lbl_80571EE8;
 left=M2C_FIELD(self,f32*,0x3c);umax=M2C_FIELD(self,f32*,0x58);u=M2C_FIELD(self,f32*,0x50);
 vertex->u=(umax-u)*((x-left)/(M2C_FIELD(self,f32*,0x44)-left))+u;
 top=M2C_FIELD(self,f32*,0x40);vmax=M2C_FIELD(self,f32*,0x5c);v=M2C_FIELD(self,f32*,0x54);
 vertex->v=(vmax-v)*((y-top)/(M2C_FIELD(self,f32*,0x48)-top))+v;
 vertex->color=0xffffffff;
 }
 M2C_FIELD(M2C_FIELD(self,u8**,0x8c)+offset,s32*,0x5a0)=255;
 M2C_FIELD(M2C_FIELD(self,u8**,0x8c)+offset,s32*,0x5a4)=255;
 M2C_FIELD(M2C_FIELD(self,u8**,0x8c)+offset,s32*,0x5a8)=255;
 M2C_FIELD(M2C_FIELD(self,u8**,0x8c)+offset,s32*,0x5ac)=255;
 }
 fn_800BF56C(self);
}
#pragma pop
#pragma dummy
#pragma global_optimizer reset
void fn_800BFA74(void *arg0) {
u32 fn_802158B4(f32);
f32 fn_80381588(s32);
extern const f32 lbl_80571EF8,lbl_80571EE8,lbl_80571F04,lbl_80571F00,lbl_80571EFC;
s32 a,b,offset,done,i;
f32 x,y,denom;
done=0; i=0; offset=0;
M2C_FIELD(arg0,f32*,0x90)=M2C_FIELD(arg0,f32*,0x60)*((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44))+M2C_FIELD(arg0,f32*,0x90);
while(i<M2C_FIELD(arg0,s32*,0x88)) {
denom=fn_80381588(M2C_FIELD(arg0,s32*,0x80));
x=lbl_80571EF8-(M2C_FIELD(arg0,f32*,0x90)-fn_80381588(i))/denom;
denom=fn_80381588(M2C_FIELD(arg0,s32*,0x80));
y=lbl_80571EF8-(M2C_FIELD(arg0,f32*,0x90)-fn_80381588(i+1))/denom;
if(x<=lbl_80571EE8 && y<=lbl_80571EE8) done++;
if(x<lbl_80571EE8) x=lbl_80571EE8;
if(lbl_80571EF8<x) x=lbl_80571EF8;
if(y<lbl_80571EE8) y=lbl_80571EE8;
if(lbl_80571EF8<y) y=lbl_80571EF8;
a=fn_802158B4(lbl_80571EFC*((lbl_80571F00-lbl_80571F04*x)*(x*x)));
b=fn_802158B4(lbl_80571EFC*((lbl_80571F00-lbl_80571F04*y)*(y*y)));
if(M2C_FIELD(arg0,s32*,0x84)==0) {
M2C_FIELD(M2C_FIELD(arg0,u8**,0x8C)+offset,s32*,0x5A0)=a;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x8C)+offset,s32*,0x5A4)=b;
} else {
M2C_FIELD(M2C_FIELD(arg0,u8**,0x8C)+(M2C_FIELD(arg0,s32*,0x88)-1-i)*0x5B0,s32*,0x5A0)=b;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x8C)+(M2C_FIELD(arg0,s32*,0x88)-1-i)*0x5B0,s32*,0x5A4)=a;
}
offset+=0x5B0; i++;
}
if(M2C_FIELD(arg0,s32*,0x88)==done) fn_800BF56C(arg0);
}

#pragma use_lmw_stmw on
#pragma opt_lifetimes on
void fn_800BFCB8(void *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
M2C_UNK fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
s32 offset;
s32 i;
VoiceEntry18 *base;
s32 n;
u32 a,b;
void *p;
fn_8036E2B0();
fn_8036E4CC(3,1);
fn_8036E564(M2C_FIELD(arg0,s32*,0x34));
for(i=0,offset=0;i<M2C_FIELD(arg0,s32*,0x88);offset+=0x5B0,i++){
p=(u8*)M2C_FIELD(arg0,void**,0x8C)+offset;
a=fn_800BF5A0(arg0,M2C_FIELD(p,s32*,0x5A8),M2C_FIELD(p,s32*,0x5A0),255);
p=(u8*)M2C_FIELD(arg0,void**,0x8C)+offset;
b=fn_800BF5A0(arg0,M2C_FIELD(p,s32*,0x5AC),M2C_FIELD(p,s32*,0x5A4),255);
p=(u8*)M2C_FIELD(arg0,void**,0x8C)+offset;
M2C_FIELD(p,s32*,0x5A8)=M2C_FIELD(p,s32*,0x5A0);
p=(u8*)M2C_FIELD(arg0,void**,0x8C)+offset;
M2C_FIELD(p,s32*,0x5AC)=M2C_FIELD(p,s32*,0x5A4);
if(a || b){
base=(VoiceEntry18*)((u8*)M2C_FIELD(arg0,void**,0x8C)+offset);
for(n=0;n<30;n++){
base[n<<1].field14=(a<<24)|(base[n<<1].field14&0xFFFFFF);
base[(n<<1)+1].field14=(b<<24)|(base[(n<<1)+1].field14&0xFFFFFF);
}
fn_8036E6F8((s32)M2C_FIELD(arg0,void**,0x8C)+offset,0x3C,0x3C);
}
}
fn_8036E3A4();
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
void *fn_800BFEDC(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800BF080();
    extern M2C_UNK lbl_803EC918[18];
    extern const f32 lbl_80571F10;

    fn_800BF080(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC918;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80571F10;
    return arg0;
}

void *fn_800BFF20(void *arg0, s32 arg1) {
    M2C_UNK fn_800BF1D8(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_800BFF78(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x7C) = farg0;
}

void fn_800BFF80(void) {
    M2C_UNK fn_800BF56C();
    fn_800BF56C();
}

void fn_800BFF84(void *arg0) {
u32 fn_802158B4(f32);
extern M2C_UNK lbl_8043B210[24];
extern const f32 lbl_80571F14,lbl_80571F18;
s32 state;
u32 value;
f32 time;
state=M2C_FIELD(arg0,s32*,0x38);
switch(state) {
case 0:
M2C_FIELD(arg0,s32*,0x74)=255;
M2C_FIELD(arg0,s32*,0x78)=255;
M2C_FIELD(arg0,f32*,0x80)=M2C_FIELD(arg0,f32*,0x7C);
M2C_FIELD(arg0,s32*,0x38)=state+1;
case 1:
time=M2C_FIELD(arg0,f32*,0x80)-M2C_FIELD(arg0,f32*,0x60)*((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
M2C_FIELD(arg0,f32*,0x80)=time;
if(time<lbl_80571F14) M2C_FIELD(arg0,f32*,0x80)=lbl_80571F14;
value=fn_802158B4(lbl_80571F18*(M2C_FIELD(arg0,f32*,0x80)/M2C_FIELD(arg0,f32*,0x7C)));
M2C_FIELD(arg0,u32*,0x78)=fn_800BF5A0(arg0,M2C_FIELD(arg0,u32*,0x74),value,255);
M2C_FIELD(arg0,u32*,0x74)=value;
if(lbl_80571F14==M2C_FIELD(arg0,f32*,0x80)) M2C_FIELD(arg0,s32*,0x38)++;
break;
case 2:
fn_800BF56C(arg0);
break;
}
}

#pragma push
#pragma auto_inline on
#pragma dont_inline off
void fn_800C0098(void *arg0) {
M2C_UNK fn_80362420(QuadVertex *,s32,s32,s32);
QuadVertex v[4];
u32 color=(M2C_FIELD(arg0,u32 *,0x78)<<24)|0xFFFFFF;
QuadVertex_Set(&v[0],M2C_FIELD(arg0,f32 *,0x3C),M2C_FIELD(arg0,f32 *,0x40),M2C_FIELD(arg0,f32 *,0x4C),M2C_FIELD(arg0,f32 *,0x50),M2C_FIELD(arg0,f32 *,0x54),color);
QuadVertex_Set(&v[1],M2C_FIELD(arg0,f32 *,0x3C),M2C_FIELD(arg0,f32 *,0x48),M2C_FIELD(arg0,f32 *,0x4C),M2C_FIELD(arg0,f32 *,0x50),M2C_FIELD(arg0,f32 *,0x5C),color);
QuadVertex_Set(&v[2],M2C_FIELD(arg0,f32 *,0x44),M2C_FIELD(arg0,f32 *,0x40),M2C_FIELD(arg0,f32 *,0x4C),M2C_FIELD(arg0,f32 *,0x58),M2C_FIELD(arg0,f32 *,0x54),color);
QuadVertex_Set(&v[3],M2C_FIELD(arg0,f32 *,0x44),M2C_FIELD(arg0,f32 *,0x48),M2C_FIELD(arg0,f32 *,0x4C),M2C_FIELD(arg0,f32 *,0x58),M2C_FIELD(arg0,f32 *,0x5C),color);
fn_80362420(v,4,4,1);
}
#pragma pop

void *fn_800C015C(void *arg0) {
    M2C_UNK fn_800BF080();
    extern u8 lbl_803EC960[];

    fn_800BF080();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC960;
    return arg0;
}

void *fn_800C0198(void *arg0, s32 arg1) {
    M2C_UNK fn_800BF1D8(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800C01F0(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x80) = farg0;
    M2C_FIELD(arg0, f32 *, 0x84) = farg1;
    M2C_FIELD(arg0, f32 *, 0x88) = farg2;
    M2C_FIELD(arg0, s32 *, 0x90) = arg1;
}

void fn_800C0204(void) {
    M2C_UNK fn_800BF56C();
    fn_800BF56C();
}

void fn_800C0208(void *arg0) {
u32 fn_802158B4(f32);
extern M2C_UNK lbl_8043B210[24];
extern const f32 lbl_80571F28,lbl_80571F2C;
s32 state;
u32 value,delta;
s32 old;
s32 alpha;
f32 time,end;
state=M2C_FIELD(arg0,s32*,0x38);
switch(state) {
case 0:
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,s32*,0x78)=255;
M2C_FIELD(arg0,s32*,0x7C)=0;
M2C_FIELD(arg0,f32*,0x8C)=lbl_80571F28;
M2C_FIELD(arg0,s32*,0x38)=state+1;
case 1:
time=M2C_FIELD(arg0,f32*,0x8C)+M2C_FIELD(arg0,f32*,0x60)*((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
M2C_FIELD(arg0,f32*,0x8C)=time;
if(time<M2C_FIELD(arg0,f32*,0x80)) {
value=fn_802158B4(lbl_80571F2C*(time/M2C_FIELD(arg0,f32*,0x80)));
old=M2C_FIELD(arg0,u32*,0x74);
M2C_FIELD(arg0,s32*,0x78)=255;
if(old==255) M2C_FIELD(arg0,u32*,0x7C)=old;
else {
delta=value-old; alpha=(delta*255)/(255-old);
if(alpha>255) alpha=255;
if(alpha<0) alpha=0;
M2C_FIELD(arg0,s32*,0x7C)=alpha;
}
M2C_FIELD(arg0,u32*,0x74)=value;
return;
}
end=M2C_FIELD(arg0,f32*,0x80)+M2C_FIELD(arg0,f32*,0x84);
if(time<end) { M2C_FIELD(arg0,s32*,0x78)=0; M2C_FIELD(arg0,s32*,0x7C)=255; return; }
end=M2C_FIELD(arg0,f32*,0x88)+end;
if(time<end) { M2C_FIELD(arg0,s32*,0x78)=0; M2C_FIELD(arg0,u32*,0x7C)=fn_802158B4(lbl_80571F2C*((end-time)/M2C_FIELD(arg0,f32*,0x88))); return; }
fn_800BF56C(arg0);
}
}

#pragma global_optimizer off
#pragma dont_inline off
#pragma inline auto
void fn_800C0378(void *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
s32 fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
void fn_8036E734(void*,s32,s32);
QuadVertex tex[4];
ColorVertex plain[4];
u32 color;
if (M2C_FIELD(arg0,s32*,0x78)>0 || M2C_FIELD(arg0,s32*,0x7c)>0) {
fn_8036E2B0();
if(M2C_FIELD(arg0,s32*,0x78)>0) {
color=M2C_FIELD(arg0,u32*,0x78)<<24;
color = (M2C_FIELD(arg0,u32*,0x90)&0xffffff) | (color & 0xff000000);
fn_8036E4CC(3,1); fn_8036E564(M2C_FIELD(arg0,s32*,0x34));
QuadVertex_Set(&tex[0],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x50),M2C_FIELD(arg0,f32*,0x54),color);
QuadVertex_Set(&tex[1],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x50),M2C_FIELD(arg0,f32*,0x5c),color);
QuadVertex_Set(&tex[2],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x58),M2C_FIELD(arg0,f32*,0x54),color);
QuadVertex_Set(&tex[3],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x58),M2C_FIELD(arg0,f32*,0x5c),color);


fn_8036E6F8((s32)tex,4,4);
}
if(M2C_FIELD(arg0,s32*,0x7c)>0) {
color=M2C_FIELD(arg0,u32*,0x7c)<<24;
color = (M2C_FIELD(arg0,u32*,0x90)&0xffffff) | (color & 0xff000000);
fn_8036E4CC(4,1);
ColorVertex_Set(&plain[0],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),color);
ColorVertex_Set(&plain[1],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),color);
ColorVertex_Set(&plain[2],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),color);
ColorVertex_Set(&plain[3],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),color);


fn_8036E734(plain,4,4);
}
fn_8036E3A4();
}
}
#pragma global_optimizer reset
void *fn_800C0510(void *arg0) {
    M2C_UNK fn_800BF080();
    extern M2C_UNK lbl_803EC9A8[18];

    fn_800BF080();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC9A8;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    return arg0;
}

void *fn_800C0554(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_803EC9A8[18];
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800BF1D8(void *, s32);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x80);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC9A8;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            M2C_FIELD(arg0, s32 *, 0x80) = 0;
        }
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800C05D8(void *arg0, s32 arg1, s32 arg2, u32 arg3) {
    extern const f32 lbl_80571F38;
    extern const f32 lbl_80571F3C;

    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80571F38;
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) arg2 / lbl_80571F38;
    if (M2C_FIELD(arg0, f32 *, 0x88) < lbl_80571F3C) {
        M2C_FIELD(arg0, f32 *, 0x88) = lbl_80571F3C;
    }
    M2C_FIELD(arg0, u32 *, 0x8C) = arg3;
    if (M2C_FIELD(arg0, u32 *, 0x8C) < 1) {
        M2C_FIELD(arg0, u32 *, 0x8C) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (arg1 << 0x10) / 360;
}

#pragma push
#pragma opt_strength_reduction off
void fn_800C0658(void *arg0) {
#pragma dont_inline off
s32 fn_8000D7B8(s32);
M2C_UNK fn_800BF56C(void*);
s32 fn_800C0DF0(void*,f32*,f32*,f32*);
f32 fn_8039DFA8(s32); f32 fn_8039DFF4(s32);
extern const f32 lbl_80571F48,lbl_80571F4C;
extern const f64 lbl_80571F50;
QuadVertex v[2];
PointC0658 corners[4];
f32 scratch[8],hits[8];
PointC0658 start,step,dir,p,q;
f32 top,left,right,bottom,t;
PointC0658 *corner;
s32 angle;
s32 i,offset,j;
QuadVertex *dst;
left=M2C_FIELD(arg0,f32*,0x3C)-lbl_80571F48;
top=M2C_FIELD(arg0,f32*,0x40)-lbl_80571F48;
right=lbl_80571F48+M2C_FIELD(arg0,f32*,0x44);
bottom=lbl_80571F48+M2C_FIELD(arg0,f32*,0x48);
corners[0].x=left;corners[0].y=bottom;corners[1].x=left;corners[1].y=top;corners[2].x=right;corners[2].y=top;corners[3].x=right;corners[3].y=bottom;
angle=M2C_FIELD(arg0,s32*,0x74);
corner=&corners[(angle/16384)&3];
start.x=corner->x;start.y=corner->y;
step.x=M2C_FIELD(arg0,f32*,0x78)*fn_8039DFA8(angle);
step.y=-M2C_FIELD(arg0,f32*,0x78)*fn_8039DFF4(M2C_FIELD(arg0,s32*,0x74));
dir.x=fn_8039DFF4(M2C_FIELD(arg0,s32*,0x74));
dir.y=fn_8039DFA8(M2C_FIELD(arg0,s32*,0x74));
t=lbl_80571F4C<dir.x?dir.x:-dir.x;if(t<=lbl_80571F50)dir.x=lbl_80571F4C;
t=lbl_80571F4C<dir.y?dir.y:-dir.y;if(t<=lbl_80571F50)dir.y=lbl_80571F4C;
p=start;i=0;
while(fn_800C0DF0(arg0,(f32*)&p,(f32*)&dir,scratch)){i++;p.x+=step.x;p.y+=step.y;}
M2C_FIELD(arg0,s32*,0x7C)=i-1;
M2C_FIELD(arg0,s32*,0x80)=fn_8000D7B8((i-1)*0x70);
q=start;j=0;offset=0;
while(fn_800C0DF0(arg0,(f32*)&q,(f32*)&dir,hits)){
{ f32 y=hits[1],x=hits[0];
v[0].x=x; v[0].y=y; v[0].z=lbl_80571F4C;
v[0].u=(M2C_FIELD(arg0,f32*,0x58)-M2C_FIELD(arg0,f32*,0x50))*((x-M2C_FIELD(arg0,f32*,0x3C))/(M2C_FIELD(arg0,f32*,0x44)-M2C_FIELD(arg0,f32*,0x3C)))+M2C_FIELD(arg0,f32*,0x50);
v[0].v=(M2C_FIELD(arg0,f32*,0x5C)-M2C_FIELD(arg0,f32*,0x54))*((y-M2C_FIELD(arg0,f32*,0x40))/(M2C_FIELD(arg0,f32*,0x48)-M2C_FIELD(arg0,f32*,0x40)))+M2C_FIELD(arg0,f32*,0x54);
v[0].color=-1;
}
InitQuad3C0658(&v[1],arg0,&hits[2]);
if(j>=0 && j<M2C_FIELD(arg0,s32*,0x7C)){
dst=(QuadVertex*)(M2C_FIELD(arg0,u8**,0x80)+offset);
CopyQuadC0658(dst,&v[0]);
dst=(QuadVertex*)(M2C_FIELD(arg0,u8**,0x80)+offset+0x30);
CopyQuadC0658(dst,&v[1]);
M2C_FIELD(M2C_FIELD(arg0,u8**,0x80)+offset,s32*,0x60)=255;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x80)+offset,s32*,0x64)=255;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x80)+offset,s32*,0x68)=255;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x80)+offset,s32*,0x6C)=255;
}
if(j-1>=0 && j-1<M2C_FIELD(arg0,s32*,0x7C)){
s32 previous=(j-1)*0x70;
dst=(QuadVertex*)(M2C_FIELD(arg0,u8**,0x80)+previous+0x18);
CopyQuadC0658(dst,&v[0]);
dst=(QuadVertex*)(M2C_FIELD(arg0,u8**,0x80)+previous+0x48);
CopyQuadC0658(dst,&v[1]);
}
offset+=0x70;j++;q.x+=step.x;q.y+=step.y;
}
M2C_FIELD(arg0,f32*,0x84)=lbl_80571F4C;fn_800BF56C(arg0);
}
#pragma pop

#pragma global_optimizer off
void fn_800C0A58(void *arg0) {
    M2C_UNK fn_800BF56C(void *);
    u32 fn_802158B4(f32);
    extern const f32 lbl_80571F4C;
    extern const f32 lbl_80571F58, lbl_80571F5C, lbl_80571F60, lbl_80571F64;
    f32 f2;
    f32 f24;
    s32 off;
    s32 count;
    s32 i;

    off = 0;
    count = 0;
    i = 0;
    M2C_FIELD(arg0, f32 *, 0x84) = M2C_FIELD(arg0, f32 *, 0x60) * ((f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44)) + M2C_FIELD(arg0, f32 *, 0x84);
    while (i < M2C_FIELD(arg0, s32 *, 0x7C)) {
        f2 = lbl_80571F58 - ((M2C_FIELD(arg0, f32 *, 0x84) - (f32) i / M2C_FIELD(arg0, f32 *, 0x88)) / (f32) M2C_FIELD(arg0, u32 *, 0x8C));
        f24 = lbl_80571F58 - ((M2C_FIELD(arg0, f32 *, 0x84) - (f32) (i + 1) / M2C_FIELD(arg0, f32 *, 0x88)) / (f32) M2C_FIELD(arg0, u32 *, 0x8C));
        if (f2 <= lbl_80571F4C && f24 <= lbl_80571F4C) {
            count++;
        }
        if (f2 < lbl_80571F4C) {
            f2 = lbl_80571F4C;
        }
        if (lbl_80571F58 < f2) {
            f2 = lbl_80571F58;
        }
        if (f24 < lbl_80571F4C) {
            f24 = lbl_80571F4C;
        }
        if (lbl_80571F58 < f24) {
            f24 = lbl_80571F58;
        }
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x80) + off, s32 *, 0x60) = fn_802158B4(lbl_80571F5C * ((lbl_80571F60 - lbl_80571F64 * f2) * (f2 * f2)));
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x80) + off, s32 *, 0x64) = fn_802158B4(lbl_80571F5C * ((lbl_80571F60 - lbl_80571F64 * f24) * (f24 * f24)));
        i++;
        off += 0x70;
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) == count) {
        fn_800BF56C(arg0);
    }
}
#pragma global_optimizer reset
void fn_800C0C98(void *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
M2C_UNK fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
s32 offset;
s32 i;
s32 value0,value1;
u32 a,b;
void *p;
fn_8036E2B0();
fn_8036E4CC(3,1);
fn_8036E564(M2C_FIELD(arg0,s32*,0x34));
for(i=0,offset=0;i<M2C_FIELD(arg0,s32*,0x7C);offset+=0x70,i++){
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
value0=M2C_FIELD(p,s32*,0x60);
value1=M2C_FIELD(p,s32*,0x64);
if(value0!=0 || value1!=0){
a=fn_800BF5A0(arg0,M2C_FIELD(p,u32*,0x68),value0,255);
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
b=fn_800BF5A0(arg0,M2C_FIELD(p,u32*,0x6C),M2C_FIELD(p,u32*,0x64),255);
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
M2C_FIELD(p,u32*,0x68)=M2C_FIELD(p,u32*,0x60);
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
M2C_FIELD(p,u32*,0x6C)=M2C_FIELD(p,u32*,0x64);
p=(u8*)M2C_FIELD(arg0,void**,0x80)+offset;
M2C_FIELD(p,u32*,0x14)=(M2C_FIELD(p,u32*,0x14)&0xFFFFFF)|(a<<24);
M2C_FIELD(p,u32*,0x2C)=(M2C_FIELD(p,u32*,0x2C)&0xFFFFFF)|(b<<24);
M2C_FIELD(p,u32*,0x44)=(a<<24)|(M2C_FIELD(p,u32*,0x44)&0xFFFFFF);
M2C_FIELD(p,u32*,0x5C)=(b<<24)|(M2C_FIELD(p,u32*,0x5C)&0xFFFFFF);
if(a || b)fn_8036E6F8((s32)M2C_FIELD(arg0,void**,0x80)+offset,4,4);
}
}
fn_8036E3A4();
}

s32 fn_800C0DF0(void *arg0, f32 *p, f32 *d, f32 *out) {
    M2C_UNK fn_800179FC(s32, void *, ...);
    extern const f32 lbl_80571F48, lbl_80571F4C;
    extern u8 lbl_803B9788[];
    typedef struct { f32 x, y; } Pt;
    Pt tmp;
    u32 n = 0;
    f32 xmin = M2C_FIELD(arg0, f32 *, 0x3C) - lbl_80571F48;
    f32 ymin = M2C_FIELD(arg0, f32 *, 0x40) - lbl_80571F48;
    f32 xmax = lbl_80571F48 + M2C_FIELD(arg0, f32 *, 0x44);
    f32 ymax = lbl_80571F48 + M2C_FIELD(arg0, f32 *, 0x48);
    f32 v;

    if (lbl_80571F4C != d[1]) {
        v = p[0] + d[0] * (ymin - p[1]) / d[1];
        if (xmin <= v && v <= xmax) {
            out[n * 2] = v;
            out[n * 2 + 1] = ymin;
            n++;
        }
    }
    if (lbl_80571F4C != d[0]) {
        v = p[1] + d[1] * (xmax - p[0]) / d[0];
        if (ymin <= v && v <= ymax) {
            out[n * 2] = xmax;
            out[n * 2 + 1] = v;
            n++;
        }
    }
    if (lbl_80571F4C != d[1]) {
        v = p[0] + d[0] * (ymax - p[1]) / d[1];
        if (xmin <= v && v <= xmax) {
            out[n * 2] = v;
            out[n * 2 + 1] = ymax;
            n++;
        }
    }
    if (lbl_80571F4C != d[0]) {
        v = p[1] + d[1] * (xmin - p[0]) / d[0];
        if (ymin <= v && v <= ymax) {
            out[n * 2] = xmin;
            out[n * 2 + 1] = v;
            n++;
        }
    }
    if (n == 0) return 0;
    if (n != 2) {
        fn_800179FC((s32)arg0, lbl_803B9788);
        return 0;
    }
    if (out[2] < out[0] || (out[0] == out[2] && out[3] < out[1])) {
        tmp = ((Pt *)out)[0];
        out[0] = out[2];
        out[1] = out[3];
        out[2] = tmp.x;
        out[3] = tmp.y;
    }
    return 1;
}

M2C_UNK fn_800C1018(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    s32 fn_8000FD20();
    M2C_UNK fn_800BF080();
    extern u8 lbl_803EC9F0[];
    extern s32 lbl_8056FE90;
    void *temp_r3;
    void *var_r31;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EC9F0;
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    temp_r3 = fn_8001787C(0x74);
    var_r31 = temp_r3;
    if (temp_r3 != NULL) {
        var_r31 = (void *) fn_800BF080(temp_r3, arg1, fn_8000FD20(), 0);
    }
    M2C_FIELD(arg0, void **, 0x38) = var_r31;
    if (lbl_8056FE90 == 0) {
        lbl_8056FE90 = (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void *fn_800C10C0(void *arg0,s32 arg1) {
extern u8 lbl_803EC9F0[];
extern s32 lbl_8056FE90;
VTask *p;
if(arg0) {
p=M2C_FIELD(arg0,VTask **,0x34);
M2C_FIELD(arg0,void **,0x10)=lbl_803EC9F0;
if(p) {p->v11(); M2C_FIELD(arg0,void **,0x34)=0;}
p=M2C_FIELD(arg0,VTask **,0x38);
if(p) {p->v11(); M2C_FIELD(arg0,void **,0x38)=0;}
if((u32)lbl_8056FE90==(u32)arg0) lbl_8056FE90=0;
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

void fn_800C1188(void *arg0, s32 arg1) {
    void *temp = M2C_FIELD(arg0, void **, 0x34);

    if (temp != NULL) {
        fn_800BF478(temp, arg1);
        return;
    }
    fn_800BF478(M2C_FIELD(arg0, void **, 0x38), arg1);
}

s32 fn_800C11A4(void *arg0) {
    M2C_UNK fn_800BF484(void *);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r3 != 0) {
        return fn_800BF484((void *) temp_r3);
    }
    return 0;
}

s32 fn_800C11BC(void *arg0) {
    M2C_UNK fn_800BF4E8(void *);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r3 != 0) {
        return fn_800BF4E8((void *) temp_r3);
    }
    return 0;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" s32 fn_800C11D4(void *arg0) {
    VTask *temp_r4 = M2C_FIELD(arg0, VTask **, 0x34);

    if (temp_r4 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x64) == 5) {
        if (temp_r4 != NULL) {
            temp_r4->v11();
            M2C_FIELD(arg0, void **, 0x34) = NULL;
        }
        return 0;
    }
    return fn_800BF544(temp_r4);
}
#pragma cplusplus reset
#pragma pop
s32 fn_800C124C(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, void **, 0x34) != NULL) {
        return 0;
    }
    M2C_FIELD(arg0, void **, 0x34) = arg1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x68) != 0) {
        fn_800BF478(arg1, 1);
        fn_800BF478(M2C_FIELD(arg0, void **, 0x38), 0);
    }
    return 1;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void fn_800C12B8(void *arg0) {
    VTask *temp_r4 = M2C_FIELD(arg0, VTask **, 0x34);

    if (temp_r4 != NULL && M2C_FIELD(temp_r4, s32 *, 0x64) == 5) {
        if (temp_r4 != NULL) {
            temp_r4->v11();
            M2C_FIELD(arg0, void **, 0x34) = NULL;
        }
    }
}
#pragma cplusplus reset
#pragma pop
void fn_800C1318(void *arg0, f32 farg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, f32 *, 0x60) = farg0;
    }
}

void fn_800C132C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800C1018(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3C);
    if (temp_r3 != 0) {
        fn_800C1018(temp_r3, arg0);
    }
}

#pragma dont_inline on
s32 fn_800C136C(void) {
    extern s32 lbl_8056FE90;
    return lbl_8056FE90;
}

inline s32 fn_800C1374_get(void *arg1, u32 idx) {
    if (idx < M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u32 *, 0x10)) {
        return M2C_FIELD(arg1, s32 **, 0x18)[idx];
    }
    return 0;
}

#pragma dont_inline off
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

void fn_800C14B0(void *arg0, f32 farg0) {
    M2C_UNK fn_8001A7F8(s32, f32);
    s32 fn_800C15BC(void *);
    if ((M2C_FIELD(arg0, s32 *, 4) & 0x20000000) || (fn_800C15BC(arg0) != 0)) {
        fn_8001A7F8(M2C_FIELD(arg0, s32 *, 0x1C), farg0);
    }
}

void fn_800C1508(void *arg0) {
M2C_UNK fn_8001A974(s32);
u32 flags=M2C_FIELD(arg0,u32 *,4);
if ((flags&0x40000000) || !(flags&0x20000000)) return;
fn_8001A974(M2C_FIELD(arg0,s32 *,0x1C));
}

#pragma opt_strength_reduction off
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

void fn_800C1C5C(void *arg0, s32 arg1) {
    M2C_UNK fn_8021C4B8(s32, void *);
    M2C_UNK strcpy(s32, s32);
    extern const u8 lbl_803B97A8[];

    strcpy(arg1, M2C_FIELD(arg0, s32 *, 0x14) + 0x10);
    fn_8021C4B8(arg1, (void *) lbl_803B97A8);
}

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

void fn_800C3064(void *arg0) {
    extern u8 lbl_803ECA80[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECA80;
    M2C_FIELD(arg0, s32 *, 0) = 0x48534241;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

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

void fn_800C3308(s32 arg0, s32 arg1) {
    void fn_8037D0E8(void *, s32);
    void *heap = M2C_FIELD(arg1, void **, -0xC);
    void *block = M2C_FIELD(arg1, void **, -4);

    M2C_FIELD(heap, s32 *, 8) -= M2C_FIELD(arg1, s32 *, -8);
    fn_8037D0E8(block, 0);
}

s32 fn_800C3328(void *arg0, s32 arg1, u32 arg2) {
    void fn_8037D40C(s32, void *, s32);
    s32 info[8];

    fn_8037D40C(arg1, info, 0);
    return arg2 < info[6];
}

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
void fn_800C42F0(void *arg0) {
    M2C_UNK fn_80379D08(const char *, ...);
    void fn_800C4360(void *, s32);
    extern const char lbl_803B9898[];

    fn_800C4360(arg0, 1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xEFFFFFFF);
    fn_80379D08(lbl_803B9898 + 0x163);
}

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

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void ScnPass1Elem(void *arg0, void *elem) {
    u32 j;
    s32 v;

    j = 0;
    while (j < M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
        if (M2C_FIELD(M2C_FIELD(elem, void **, 0x14), s32 *, 0x40) != 0) {
            v = ScnPair2C(elem, j, 0);
            if (v != 0 && M2C_FIELD(elem, ScnPair **, 0x1C)[j].a != 0 && fn_800C24F4(elem, j) != 0) {
                fn_800C2438(elem, M2C_FIELD(arg0, s32 *, 0x20), j);
            }
            v = ScnPair2C(elem, j, 1);
            if (v != 0 && M2C_FIELD(elem, ScnPair **, 0x1C)[j].b != 0 && fn_800C2634(elem, j) != 0) {
                fn_800C2588(elem, M2C_FIELD(arg0, s32 *, 0x20), j);
            }
        } else {
            v = ScnPair2C(elem, j, 0);
            if (v != 0 && M2C_FIELD(elem, ScnPair **, 0x1C)[j].a != 0 && fn_800C218C(elem, j) != 0) {
                fn_800C26B8(elem, M2C_FIELD(arg0, s32 *, 0x20), j);
            }
        }
        j++;
    }
}

static inline s32 ScnCleanupPasses(void *arg0) {
    void *fn_8001BB14(s32);
    s32 *fn_8001E1F0(void *, u32 *);
    M2C_UNK fn_80379EB8(const char *, ...);
    extern const char lbl_803B9898[];
    u32 list;
    void *elem;
    void *obj;
    u32 j3,i3,j2,i2,j,i;
    u32 ret;
    s32 v;

    list = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC4), u32 **, 0x24)[M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), u32 *, 0x18)];
    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;

    i = 0;
    while (i < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x14), u32 *, 0x10)) {
        elem = ScnElem18b(M2C_FIELD(arg0, void **, 0x24), i);
        ScnPass1Elem(arg0, elem);
        i++;
    }

    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;

    i2 = 0;
    while (i2 < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x14), u32 *, 0x10)) {
        elem = ScnElem18b(M2C_FIELD(arg0, void **, 0x24), i2);
        j2 = 0;
        while (j2 < M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
            if (M2C_FIELD(elem, u32 **, 0x24)[j2] < list) {
                if (M2C_FIELD(M2C_FIELD(elem, void **, 0x14), s32 *, 0x40) != 0) {
                    v = ScnPair2C(elem,j2,0);
                    if (v != 0 && fn_800C24F4(elem, j2) != 0) {
                        fn_800C2438(elem, M2C_FIELD(arg0, s32 *, 0x20), j2);
                    }
                    v = ScnPair2C(elem,j2,1);
                    if (v != 0 && fn_800C2634(elem, j2) != 0) {
                        fn_800C2588(elem, M2C_FIELD(arg0, s32 *, 0x20), j2);
                    }
                } else {
                    v = ScnPair2C(elem,j2,0);
                    if (v != 0 && fn_800C218C(elem, j2) != 0) {
                        fn_800C26B8(elem, M2C_FIELD(arg0, s32 *, 0x20), j2);
                    }
                }
            }
            j2++;
        }
        if (M2C_FIELD(elem, s32 *, 0x28) != 0 && M2C_FIELD(elem, u32 **, 0x24)[0] < list) {
            fn_800C23C0(elem, M2C_FIELD(arg0, s32 *, 0x1C));
        }
        i2++;
    }

    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;
    if (list <= M2C_FIELD(arg0, u32 *, 0xD4)) return 0;

    i3 = 0;
    while (i3 < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x14), u32 *, 0x10)) {
        elem = ScnElem18b(M2C_FIELD(arg0, void **, 0x24), i3);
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
                j3 = 0;
                while (j3 < M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
                    if (M2C_FIELD(elem, u32 **, 0x24)[j3] > M2C_FIELD(arg0, u32 *, 0xD4)) {
                        if (M2C_FIELD(M2C_FIELD(elem, void **, 0x14), s32 *, 0x40) != 0) {
                            if (M2C_FIELD(elem, ScnPair **, 0x1C)[j3].a == 0) {
                                v = ScnPair2C(elem,j3,0);
                                if (v == 0) goto block_92;
                                if (fn_800C1E3C(elem, j3) != 0) {
                                    fn_800C2438(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            } else {
block_92:
                                v = ScnPair2C(elem,j3,0);
                                if (v != 0 && fn_800C24F4(elem, j3) != 0) {
                                    fn_800C2438(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            }
                            if (M2C_FIELD(elem, ScnPair **, 0x1C)[j3].b == 0) {
                                v = ScnPair2C(elem,j3,1);
                                if (v == 0) goto block_105;
                                if (fn_800C1F64(elem, j3) != 0) {
                                    fn_800C2588(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            } else {
block_105:
                                v = ScnPair2C(elem,j3,1);
                                if (v != 0 && fn_800C2634(elem, j3) != 0) {
                                    fn_800C2588(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            }
                        } else {
                            if (M2C_FIELD(elem, ScnPair **, 0x1C)[j3].a == 0) {
                                v = ScnPair2C(elem,j3,0);
                                if (v == 0) goto block_118;
                                if (fn_800C209C(elem, j3) != 0) {
                                    fn_800C26B8(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            } else {
block_118:
                                v = ScnPair2C(elem,j3,0);
                                if (v != 0 && fn_800C218C(elem, j3) != 0) {
                                    fn_800C26B8(elem, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            }
                        }
                    }
                    j3++;
                }
            }
        }
        i3++;
    }

    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;
    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 1);
    if (ret != 0) return ret;
    fn_80379EB8(lbl_803B9898 + 0x1AD, (u8 *) arg0 + 0x80);
    return 0;
}
#pragma pop
#pragma use_lmw_stmw on
#pragma opt_propagation off
extern "C" s32 fn_800C43FC(void *arg0) {
    void *fn_8001BB14(s32);
    s32 *fn_8001E1F0(void *, u32 *);
    M2C_UNK fn_80379EB8(const char *, ...);
    extern const char lbl_803B9898[];
    u32 list;
    void *elem;
    void *elem2;
    void *elem3;
    void *obj;
    u32 j3,i3,j2,i2,j,i;
    u32 ret;
    s32 v;

    list = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC4), u32 **, 0x24)[M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), u32 *, 0x18)];
    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;

    i = 0;
    while (i < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x14), u32 *, 0x10)) {
        elem = ScnElem18b(M2C_FIELD(arg0, void **, 0x24), i);
        j = 0;
        while (j < M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
            if (M2C_FIELD(M2C_FIELD(elem, void **, 0x14), s32 *, 0x40) != 0) {
                v = ScnPair2C(elem,j,0);
                if (v != 0 && M2C_FIELD(elem, ScnPair **, 0x1C)[j].a != 0 && fn_800C24F4(elem, j) != 0) {
                    fn_800C2438(elem, M2C_FIELD(arg0, s32 *, 0x20), j);
                }
                v = ScnPair2C(elem,j,1);
                if (v != 0 && M2C_FIELD(elem, ScnPair **, 0x1C)[j].b != 0 && fn_800C2634(elem, j) != 0) {
                    fn_800C2588(elem, M2C_FIELD(arg0, s32 *, 0x20), j);
                }
            } else {
                v = ScnPair2C(elem,j,0);
                if (v != 0 && M2C_FIELD(elem, ScnPair **, 0x1C)[j].a != 0 && fn_800C218C(elem, j) != 0) {
                    fn_800C26B8(elem, M2C_FIELD(arg0, s32 *, 0x20), j);
                }
            }
            j++;
        }
        i++;
    }

    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;

    i2 = 0;
    while (i2 < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x14), u32 *, 0x10)) {
        elem2 = ScnElem18b(M2C_FIELD(arg0, void **, 0x24), i2);
        j2 = 0;
        while (j2 < M2C_FIELD(M2C_FIELD(elem2, void **, 0x14), u32 *, 0x30)) {
            if (M2C_FIELD(elem2, u32 **, 0x24)[j2] < list) {
                if (M2C_FIELD(M2C_FIELD(elem2, void **, 0x14), s32 *, 0x40) != 0) {
                    v = ScnPair2C(elem2,j2,0);
                    if (v != 0 && fn_800C24F4(elem2, j2) != 0) {
                        fn_800C2438(elem2, M2C_FIELD(arg0, s32 *, 0x20), j2);
                    }
                    v = ScnPair2C(elem2,j2,1);
                    if (v != 0 && fn_800C2634(elem2, j2) != 0) {
                        fn_800C2588(elem2, M2C_FIELD(arg0, s32 *, 0x20), j2);
                    }
                } else {
                    v = ScnPair2C(elem2,j2,0);
                    if (v != 0 && fn_800C218C(elem2, j2) != 0) {
                        fn_800C26B8(elem2, M2C_FIELD(arg0, s32 *, 0x20), j2);
                    }
                }
            }
            j2++;
        }
        if (M2C_FIELD(elem2, s32 *, 0x28) != 0 && M2C_FIELD(elem2, u32 **, 0x24)[0] < list) {
            fn_800C23C0(elem2, M2C_FIELD(arg0, s32 *, 0x1C));
        }
        i2++;
    }

    ret = fn_800C3220((void *) M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xD0), 0);
    if (ret != 0) return ret;
    if (list <= M2C_FIELD(arg0, u32 *, 0xD4)) return 0;

    i3 = 0;
    while (i3 < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x14), u32 *, 0x10)) {
        elem3 = ScnElem18b(M2C_FIELD(arg0, void **, 0x24), i3);
        if (M2C_FIELD(elem3, u32 **, 0x24)[0] > M2C_FIELD(arg0, u32 *, 0xD4)) {
            v = M2C_FIELD(elem3, s32 *, 0x18);
            if (v == 0 && M2C_FIELD(elem3, s32 *, 0x28) != 0) {
                obj = fn_8001BB14(0x3C);
                if (obj != NULL) {
                    obj = fn_8001E1F0(obj, (u32 *) M2C_FIELD(elem3, s32 *, 0x28));
                }
                v = (s32) obj;
                M2C_FIELD(elem3, s32 *, 0x18) = v;
            }
            if (v != 0) {
                j3 = 0;
                while (j3 < M2C_FIELD(M2C_FIELD(elem3, void **, 0x14), u32 *, 0x30)) {
                    if (M2C_FIELD(elem3, u32 **, 0x24)[j3] > M2C_FIELD(arg0, u32 *, 0xD4)) {
                        if (M2C_FIELD(M2C_FIELD(elem3, void **, 0x14), s32 *, 0x40) != 0) {
                            if (M2C_FIELD(elem3, ScnPair **, 0x1C)[j3].a == 0) {
                                v = ScnPair2C(elem3,j3,0);
                                if (v == 0) goto block_92;
                                if (fn_800C1E3C(elem3, j3) != 0) {
                                    fn_800C2438(elem3, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            } else {
block_92:
                                v = ScnPair2C(elem3,j3,0);
                                if (v != 0 && fn_800C24F4(elem3, j3) != 0) {
                                    fn_800C2438(elem3, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            }
                            if (M2C_FIELD(elem3, ScnPair **, 0x1C)[j3].b == 0) {
                                v = ScnPair2C(elem3,j3,1);
                                if (v == 0) goto block_105;
                                if (fn_800C1F64(elem3, j3) != 0) {
                                    fn_800C2588(elem3, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            } else {
block_105:
                                v = ScnPair2C(elem3,j3,1);
                                if (v != 0 && fn_800C2634(elem3, j3) != 0) {
                                    fn_800C2588(elem3, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            }
                        } else {
                            if (M2C_FIELD(elem3, ScnPair **, 0x1C)[j3].a == 0) {
                                v = ScnPair2C(elem3,j3,0);
                                if (v == 0) goto block_118;
                                if (fn_800C209C(elem3, j3) != 0) {
                                    fn_800C26B8(elem3, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            } else {
block_118:
                                v = ScnPair2C(elem3,j3,0);
                                if (v != 0 && fn_800C218C(elem3, j3) != 0) {
                                    fn_800C26B8(elem3, M2C_FIELD(arg0, s32 *, 0x20), j3);
                                }
                            }
                        }
                    }
                    j3++;
                }
            }
        }
        i3++;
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
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_common_subs off
extern "C" s32 fn_800C4AEC(void *arg0) {
    u32 sp48;
    u32 sp44;
    u32 sp40;
    u32 sp3C;
    u32 sp38;
    u32 sp34;
    u32 sp30;
    u32 sp2C;
    u32 sp28;
    u32 sp24;
    u32 sp20;
    u32 sp1C;
    u32 sp18;
    u32 sp14;
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 i;
struct {u32 value;} off;
    u32 n;
    u32 n2;

    sp48 = M2C_FIELD(arg0, u32 *, 0x14);
    n = __lwbrx(&sp48, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = n;
    sp44 = M2C_FIELD(arg0, u32 *, 0x10);
    n2 = __lwbrx(&sp44, 0);
    M2C_FIELD(arg0, u32 *, 0x10) = n2;
    sp40 = M2C_FIELD(arg0, u32 *, 0x20);
    M2C_FIELD(arg0, u32 *, 0x20) = __lwbrx(&sp40, 0);
    if (n != 0) {
        M2C_FIELD(arg0, u32 *, 0x14) = n + (u32) arg0;
        for (i = 0, off.value = 0; i < M2C_FIELD(arg0, u32 *, 0x10); off.value += 4, ++i) {
            sp3C = M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value);
            M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value) = __lwbrx(&sp3C, 0);
            M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value) += (u32) arg0;
            sp38 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x34);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x34) = __lwbrx(&sp38, 0);
            sp34 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x3C);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x3C) = __lwbrx(&sp34, 0);
            sp30 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x30);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x30) = __lwbrx(&sp30, 0);
            sp2C = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x38);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x38) = __lwbrx(&sp2C, 0);
            sp28 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x40);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value), u32 *, 0x40) = __lwbrx(&sp28, 0);
            if (fn_800C4D7C((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14),u32 *,off.value)) == 0) {
                return 0;
            }
        }
    }
    if (M2C_FIELD(arg0, volatile u32 *, 0x1C) != 0) {
        sp24 = M2C_FIELD(arg0, u32 *, 0x1C);
        M2C_FIELD(arg0, u32 *, 0x1C) = __lwbrx(&sp24, 0);
        sp20 = M2C_FIELD(arg0, u32 *, 0x18);
        M2C_FIELD(arg0, u32 *, 0x18) = __lwbrx(&sp20, 0);
        M2C_FIELD(arg0, u32 *, 0x1C) += (u32) arg0;
        for (i = 0, off.value = 0; i < M2C_FIELD(arg0, u32 *, 0x18); off.value += 4, ++i) {
            sp1C = M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value);
            M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value) = __lwbrx(&sp1C, 0);
            M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value) += (u32) arg0;
            sp18 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x18);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x18) = __lwbrx(&sp18, 0);
            sp14 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x20);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x20) = __lwbrx(&sp14, 0);
            sp10 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x10);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x10) = __lwbrx(&sp10, 0);
            spC = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x1C);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x1C) = __lwbrx(&spC, 0);
            sp8 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x14);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value), u32 *, 0x14) = __lwbrx(&sp8, 0);
            if (fn_800C4E24((void *) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1C),u32 *,off.value)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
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

s32 fn_800C5074(void) {
    return 1;
}

#pragma use_lmw_stmw on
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

s32 fn_800C51C8(void *arg0) {
    return 1;
}

#pragma global_optimizer off
#pragma scheduling 750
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

#pragma opt_lifetimes off
void fn_800C59B0(void *arg0) {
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
    s32 idx;
    s32 v;
    struct ValueRef {s32 v;} valueRef;
    s32 w;
    void *self;
    u32 pairOffset;

    row = 4;
    if (M2C_FIELD(arg0, void **, 0x14) == 0) {
        return;
    }
    self = (void *)((u32)arg0 + 0);
    for (i = 0; i < M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x14), void **, 0x14), u32 *, 0x10); i++) {
        obj = ScnElemC59B0(M2C_FIELD(self, void **, 0x14), i);
        for (j = 0, pairOffset = 0; j < M2C_FIELD(M2C_FIELD(obj, void **, 0x14), u32 *, 0x30); j++, pairOffset+=8) {
            if (M2C_FIELD(M2C_FIELD(obj, void **, 0x14), s32 *, 0x40) != 0) {
                fn_800C1D2C(obj, (s32)buf, j);
                fn_8039F0F0(lbl_803B9A80, lbl_80571F7C, (f32)(row * 12), buf);
                if(j>=M2C_FIELD(M2C_FIELD(obj,void**,0x14),u32*,0x30)) v=0;
                else v=M2C_FIELD(obj,s32**,0x2C)[j*2];
                valueRef=*(struct ValueRef*)&v;
                fn_8039F0F0(lbl_803B9A80 + 3, lbl_80571F80, (f32)((row+1)*12), M2C_FIELD(obj,s32**,0x20)[j], M2C_FIELD(obj,s32**,0x24)[j], (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x1C)+pairOffset)).a,valueRef.v);
                fn_800C1DB4(obj, (s32)buf, j);
                fn_8039F0F0(lbl_803B9A80, lbl_80571F7C, (f32)((row + 2) * 12), buf);
                fn_8039F0F0(lbl_803B9A80 + 3, lbl_80571F80, (f32)((row + 3) * 12), M2C_FIELD(obj, s32 **, 0x20)[j], M2C_FIELD(obj, s32 **, 0x24)[j],
                            (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x1C)+pairOffset)).b,
                            j >= M2C_FIELD(M2C_FIELD(obj, void **, 0x14), u32 *, 0x30) ? 0 : (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x2C)+pairOffset)).b);
                row += 4;
            } else {
                fn_800C1CA4(obj, (s32)buf, j);
                fn_8039F0F0(lbl_803B9A80, lbl_80571F7C, (f32)(row * 12), buf);
                fn_8039F0F0(lbl_803B9A80 + 3, lbl_80571F80, (f32)((row + 1) * 12), M2C_FIELD(obj, s32 **, 0x20)[j], M2C_FIELD(obj, s32 **, 0x24)[j],
                            (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x1C)+pairOffset)).a,
                            j >= M2C_FIELD(M2C_FIELD(obj, void **, 0x14), u32 *, 0x30) ? 0 : (*(ScnPair*)((u8*)M2C_FIELD(obj,ScnPair**,0x2C)+pairOffset)).a);
                row += 2;
            }
        }
    }
    idx = M2C_FIELD(self, s32 *, 0x48);
    if (idx < 0) {
        w = -1;
    } else {
        w = M2C_FIELD(M2C_FIELD(ScnElem1C(M2C_FIELD(self, void **, 0x14), idx), void **, 0x14), s32 *, 0x10);
    }
    fn_8039F0F0(lbl_803B9A80 + 0x11, lbl_80571F7C, (f32)((row + 1) * 12), w);
    idx = M2C_FIELD(self, s32 *, 0x4C);
    if (idx < 0) {
        w = -1;
    } else {
        w = M2C_FIELD(M2C_FIELD(ScnElem1C(M2C_FIELD(self, void **, 0x14), idx), void **, 0x14), s32 *, 0x10);
    }
    fn_8039F0F0(lbl_803B9A80 + 0x23, lbl_80571F7C, (f32)((row + 2) * 12), w);
    row += 4;
    n = M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x14), void **, 0x14), u32 *, 0x18);
    for (k = 0; k < n; row++, k++) {
        e = ScnElem1C(M2C_FIELD(self, void **, 0x14), k);
        if (M2C_FIELD(e, u32 *, 4) & 1) {
            void *t = fn_800C19F8(M2C_FIELD(self, void **, 0x14), M2C_FIELD(e, s32 *, 0x20));
            fn_8039F0F0(lbl_803B9A80 + 0x35, lbl_80571F7C, (f32)(row * 12), M2C_FIELD(M2C_FIELD(e, void **, 0x14), s32 *, 0x10),
                        M2C_FIELD(M2C_FIELD(t, void **, 0x14), s32 *, 0x10));
        }
    }
}
#pragma opt_lifetimes reset

#pragma opt_common_subs reset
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

void fn_800C6050(void *arg0) {
    void fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);

    fn_800C685C(arg0, 0, 1, 0);
    M2C_FIELD(arg0, s32 *, 4) &= ~4;
}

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
extern "C" void fn_800C685C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    u32 off;
    u32 i;
    u32 ii;
    u32 outerOff;
    void *elem;
    s32 flag27, flag26;
    u32 j;
    u32 pairOff;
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
                u32 i;
                for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x78); i++) {
                    item = M2C_FIELD(arg0, void ***, 0x74)[i];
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
        for (ii = 0, outerOff=0; (root=M2C_FIELD(arg0,void**,0x14), ii < M2C_FIELD(M2C_FIELD(root,void**,0x14),u32*,0x10)); outerOff+=4,ii++) {
            elem = ii >= M2C_FIELD(M2C_FIELD(root,void**,0x14),u32*,0x10) ? NULL : M2C_FIELD(M2C_FIELD(root,void**,0x18),void**,outerOff);
            flag27 = 0;
            flag26 = 0;
            for (j = 0, off=0,pairOff=0; j < M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30); pairOff+=8,off+=4,j++) {
                if (M2C_FIELD(M2C_FIELD(elem,void**,0x1C),s32*,pairOff) != 0) {
                    if (M2C_FIELD(M2C_FIELD(elem,void**,0x20),u32*,off) == 0 || M2C_FIELD(M2C_FIELD(elem,void**,0x24),u32*,off) <= M2C_FIELD(arg0, u32 *, 0x64)) {
                        fn_800C2208(elem, j);
                    } else {
                        flag26 = 1;
                    }
                }
                if (M2C_FIELD(M2C_FIELD(elem,void**,0x1C),s32*,pairOff+4) != 0) {
                    if (M2C_FIELD(M2C_FIELD(elem,void**,0x20),u32*,off) == 0 || M2C_FIELD(M2C_FIELD(elem,void**,0x24),u32*,off) <= M2C_FIELD(arg0, u32 *, 0x64)) {
                        fn_800C22A8(elem, j);
                    } else {
                        flag26 = 1;
                    }
                }
                if (M2C_FIELD(M2C_FIELD(elem,void**,0x20),u32*,off) == 0 || (arg2 != 0 && M2C_FIELD(M2C_FIELD(elem,void**,0x24),u32*,off) <= M2C_FIELD(arg0, u32 *, 0x64))) {
                    if (j >= M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
                        n = 0;
                    } else {
                        n = M2C_FIELD(M2C_FIELD(elem,void**,0x2C),s32*,pairOff);
                    }
                    if (n != 0) fn_800C2438(elem, (s32) arg0 + 0x30, j);
                    if (j >= M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
                        n = 0;
                    } else {
                        n = M2C_FIELD(M2C_FIELD(elem,void**,0x2C),s32*,pairOff+4);
                    }
                    if (n != 0) fn_800C2588(elem, (s32) arg0 + 0x30, j);
                    if (arg3 != 0) {
                        s32 manager=M2C_FIELD(arg0,s32*,0x7C);
                        void *object=elem;
                        n = 2;
                        if (j == 0) n = 1;
                        fn_800C4170(manager, object, n, j);
                    }
                } else {
                    flag27 = 1;
                }
            }
            if (flag26 == 0) {
                ScnOwnedResource *resource=(ScnOwnedResource*)M2C_FIELD(elem,void**,0x18);
                if (resource) {
                    delete resource;
                    M2C_FIELD(elem, void **, 0x18) = NULL;
                }
            }
            if (flag27 == 0) {
                if (M2C_FIELD(elem, s32 *, 0x28) != 0) {
                    fn_800C23C0(elem, (s32) arg0 + 0x18);
                }
                if (arg3 != 0) {
                    fn_800C4170(M2C_FIELD(arg0, s32 *, 0x7C), elem, 0, 0);
                }
            }
        }
    }
}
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
    void *entry, *tmp, *data, *group;
    f32 save;
    s32 flag, index, key, idx;

    if (M2C_FIELD(arg0, s32 *, 0x48) < 0 || M2C_FIELD(arg0, s32 *, 0x54) < 0) return 1;
    group = ScnElem1C(M2C_FIELD(arg0, void **, 0x14), M2C_FIELD(arg0, s32 *, 0x48));
    if (M2C_FIELD(arg0, s32 *, 0x50) < 0 || (u32)M2C_FIELD(arg0, s32 *, 0x50) >= M2C_FIELD(M2C_FIELD(group, void **, 0x14), u32 *, 0x1C)) return 1;
    entry = ScnElem1Cb(group, M2C_FIELD(arg0, s32 *, 0x50));
    save = lbl_80571F78;
    for (; (u32)M2C_FIELD(arg0, s32 *, 0x54) < M2C_FIELD(M2C_FIELD(entry, void **, 0x14), u32 *, 0x20); M2C_FIELD(arg0, s32 *, 0x54)++) {
        void *item;
        flag = 0;
        item = ScnElem18c(entry, M2C_FIELD(arg0, s32 *, 0x54));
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
        case 12:
            index = M2C_FIELD(data, s32 *, 0x14);
            tmp = ScnElem1C(M2C_FIELD(arg0, void **, 0x14), M2C_FIELD(arg0, s32 *, 0x48));
            key = (s32)ScnElem18(tmp, index);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                M2C_FIELD(M2C_FIELD(arg0, void ***, 0x74)[idx], u32 *, 4) |= 0x8000000;
            }
            flag = 1;
            break;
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
extern "C" void fn_800C7EB0(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v01(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C7F2C(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v02(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C7FA8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v03(arg1, arg2);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C802C(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v06(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C80A8(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VSwitch *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VSwitch **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v04(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800C8124(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VSwitch *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VSwitch **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v05(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_800C81A0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x1C);
            if (temp_r0 != 0) {
                fn_8001B480(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_800C8220(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B6A0(s32, s32, s32, s32, s32);
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x1C);
            if (temp_r0 != 0) {
                fn_8001B6A0(temp_r0, arg1, arg2, arg3, arg4);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_800C82A8(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK fn_8001B7E4(s32, s32, s32, s8);
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x1C);
            if (temp_r0 != 0) {
                fn_8001B7E4(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C8328(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK fn_8001B8D0(s32, s32, s32, s8);
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x1C);
            if (temp_r0 != 0) {
                fn_8001B8D0(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void *fn_800C83A8(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void *fn_800D7E74(void *,s32);
s32 fn_800116AC(void);
extern s32 lbl_803ECB10[3];
extern u8 lbl_803ECB58[];
fn_800D7E74(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803ECB58;
M2C_FIELD(arg0,s32 *,0)=0x43535953;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,176)=0;
M2C_FIELD(arg0,s32 *,180)=-1;
M2C_FIELD(arg0,s32 *,184)=-1;
M2C_FIELD(arg0,s32 *,80)=-1;
M2C_FIELD(arg0,s32 *,84)=-1;
M2C_FIELD(arg0,s32 *,92)=4;
M2C_FIELD(arg0,s32 *,88)=0;
M2C_FIELD(arg0,s32 *,100)=-1;
M2C_FIELD(arg0,s32 *,104)=0;
M2C_FIELD(arg0,s32 *,108)=-1;
M2C_FIELD(arg0,s32 *,112)=-1;
M2C_FIELD(arg0,s32 *,116)=-1;
M2C_FIELD(arg0,s32 *,120)=0;
M2C_FIELD(arg0,s32 *,128)=0;
arg4 = arg4 ? arg4 : fn_800116AC();
M2C_FIELD(arg0,s32 *,132)=arg4;
M2C_FIELD(arg0,s32 *,144)=0;
M2C_FIELD(arg0,s32 *,148)=0;
M2C_FIELD(arg0,s32 *,152)=arg2;
M2C_FIELD(arg0,s32 *,156)=arg3;
M2C_FIELD(arg0,s32 *,160)=0;
M2C_FIELD(arg0,s32 *,164)=0;
M2C_FIELD(arg0,s32 *,168)=0;
M2C_FIELD(arg0,s32 *,172)=0;
M2C_FIELD(arg0,s32 *,136)=0;
M2C_FIELD(arg0,s32 *,140)=0;
M2C_FIELD(arg0,s32 *,124)=0;
M2C_FIELD(arg0,s32 *,188)=1;
M2C_FIELD(arg0,s32 *,192)=1;
M2C_FIELD(arg0,s32 *,196)=1;
M2C_FIELD(arg0,s32 *,64)=1;
M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ECB10;
M2C_FIELD(arg0,s32 *,0x4C)=0;
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8037D388(s32,s32,s32);
extern "C" void *fn_800C84E4(void *arg0,s32 arg1) {
 extern u8 lbl_803ECB58[];
 if(arg0) {
 M2C_FIELD(arg0,void**,0x10)=lbl_803ECB58;
 if(M2C_FIELD(arg0,DelObjC**,0x90)) {delete M2C_FIELD(arg0,DelObjC**,0x90); M2C_FIELD(arg0,void**,0x90)=0;}
 if(M2C_FIELD(arg0,DelObj10**,0xAC)) {delete M2C_FIELD(arg0,DelObj10**,0xAC); M2C_FIELD(arg0,void**,0xAC)=0;}
 if(M2C_FIELD(arg0,DelObj10**,0xA8)) {delete M2C_FIELD(arg0,DelObj10**,0xA8); M2C_FIELD(arg0,void**,0xA8)=0;}
 if(M2C_FIELD(arg0,s32*,0x84) && M2C_FIELD(arg0,s32*,0xA0)) {
 fn_8037D388(M2C_FIELD(arg0,s32*,0x84),M2C_FIELD(arg0,s32*,0xA0),0);
 M2C_FIELD(arg0,s32*,0xA0)=0;
 }
 M2C_FIELD(arg0,s32*,0x84)=0;
 if(M2C_FIELD(arg0,void**,0xA4)) {fn_8000D810(M2C_FIELD(arg0,void**,0xA4));M2C_FIELD(arg0,void**,0xA4)=0;}
 if(M2C_FIELD(arg0,DelObj10**,0x80)) {delete M2C_FIELD(arg0,DelObj10**,0x80); M2C_FIELD(arg0,void**,0x80)=0;}
 if(M2C_FIELD(arg0,DelObj10**,0x68)) {delete M2C_FIELD(arg0,DelObj10**,0x68); M2C_FIELD(arg0,void**,0x68)=0;}
 if(arg0) fn_80017824(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}

#pragma cplusplus on
extern "C" void fn_800C8680(void *arg0) {
 void *o;
 s32 v;
 u32 w;
 switch(M2C_FIELD(arg0,s32*,0x4c)) {
 case 0:
  o=M2C_FIELD(arg0,void**,0x80);
  if(o) {
   if(o) ((VAt10 *)o)->v01(1);
   M2C_FIELD(arg0,void**,0x80)=0;
  }
  o=fn_8000D760(0x218);
  if(o) o=fn_8001480C(o,0);
  M2C_FIELD(arg0,void**,0x80)=o;
  M2C_FIELD(o,f32*,0x30)=lbl_80571F90;
  M2C_FIELD(o,f32*,0x34)=lbl_80571F94;
  M2C_FIELD(M2C_FIELD(arg0,void**,0x80),void**,0x1b0)=fn_800D88EC();
  if(M2C_FIELD(arg0,s32*,0x9c)==0) { M2C_FIELD(arg0,s32*,0x4c)=0xc8; return; }
  M2C_FIELD(arg0,s32*,0x4c)=0x64;
  return;
 case 0x64:
  o=M2C_FIELD(arg0,void**,0x90);
  if(o) {
   if(o) ((VAtC *)o)->v01(1);
   M2C_FIELD(arg0,void**,0x90)=0;
  }
  o=fn_8000D760(0x10);
  if(o) o=fn_8037A0D0(o,(const char *)M2C_FIELD(arg0,void**,0x98),M2C_FIELD(arg0,s32*,0x9c),0);
  M2C_FIELD(arg0,void**,0x90)=o;
  if(fn_8037A394(o)!=0) { M2C_FIELD(arg0,s32*,0x4c)=0x64; return; }
  fn_8037A3D8(M2C_FIELD(arg0,void**,0x90));
  M2C_FIELD(arg0,s32*,0x4c)++;
  return;
 case 0x65:
  if(fn_8037A394(M2C_FIELD(arg0,void**,0x90))!=0) { M2C_FIELD(arg0,s32*,0x4c)=0x64; return; }
  o=M2C_FIELD(arg0,void**,0x90);
  v=(M2C_FIELD(o,void**,0)!=0)?(M2C_FIELD(M2C_FIELD(o,void**,0),u32*,4)&0x80000000U):0;
  if(v!=0) return;
  v=fn_8037A468(M2C_FIELD(arg0,void**,0x90));
  M2C_FIELD(arg0,s32*,0x94)=v;
  if(v==0) { M2C_FIELD(arg0,s32*,0x4c)=0x64; return; }
  M2C_FIELD(arg0,s32*,0x4c)++;
  return;
 case 0x66:
  if(M2C_FIELD(arg0,void**,0x84)!=0 && M2C_FIELD(arg0,void**,0xa0)!=0) {
   fn_8037D388(M2C_FIELD(arg0,s32*,0x84),M2C_FIELD(arg0,s32*,0xa0),0);
   M2C_FIELD(arg0,void**,0xa0)=0;
  }
  v=fn_8037D2CC(M2C_FIELD(arg0,s32*,0x84),M2C_FIELD(arg0,s32*,0x94),0);
  M2C_FIELD(arg0,s32*,0xa0)=v;
  if(v!=0) {
   fn_8037A3FC(M2C_FIELD(arg0,void**,0x90),v,0,0);
   M2C_FIELD(arg0,s32*,0x4c)++;
   return;
  }
  break;
 case 0x67:
  if(fn_8037A394(M2C_FIELD(arg0,void**,0x90))!=0) { M2C_FIELD(arg0,s32*,0x4c)=0x64; return; }
  o=M2C_FIELD(arg0,void**,0x90);
  v=(M2C_FIELD(o,void**,0)!=0)?(M2C_FIELD(M2C_FIELD(o,void**,0),u32*,4)&0x80000000U):0;
  if(v!=0) return;
  if(o) {
   if(o) ((VAtC *)o)->v01(1);
   M2C_FIELD(arg0,void**,0x90)=0;
  }
  if(M2C_FIELD(arg0,void**,0xa4)!=0) {
   fn_8000D810(M2C_FIELD(arg0,void**,0xa4));
   M2C_FIELD(arg0,void**,0xa4)=0;
  }
  o=fn_8000D760(8);
  if(o) o=(void *)fn_800B071C(o,M2C_FIELD(arg0,void**,0xa0));
  M2C_FIELD(arg0,void**,0xa4)=o;
  M2C_FIELD(arg0,s32*,0x4c)=0xc8;
  return;
 case 0xc8:
  o=M2C_FIELD(arg0,void**,0x88);
  if(o) {
   ((VAt10b *)o)->v13();
   M2C_FIELD(arg0,void**,0x88)=0;
  }
  o=fn_8001787C(0x80);
  if(o) o=fn_8000A7C0(o,arg0,M2C_FIELD(arg0,s32*,0x84),lbl_803B9B58,lbl_803B9B58+0xf,3);
  M2C_FIELD(arg0,void**,0x88)=o;
  fn_8000B440(o,0xfc17);
  M2C_FIELD(arg0,s32*,0x4c)++;
  return;
 case 0xc9:
  o=M2C_FIELD(arg0,void**,0x88);
  if((M2C_FIELD(o,u32*,4)&0x20000000U)!=0) {
   s32 n=fn_8000B214(M2C_FIELD(arg0,s32*,0x88),0);
   M2C_FIELD(arg0,void**,0x8c)=(void *)n;
   ((VEntry *)(void *)n)->v06(-1);
   w=M2C_FIELD(arg0,u32*,4);
   w|=0x20000000;
   M2C_FIELD(arg0,u32*,4)=w;
   M2C_FIELD(arg0,Triple*,0x34)=lbl_803C9750;
   M2C_FIELD(arg0,s32*,0x4c)=0;
  }
  break;
 }
}

#pragma global_optimizer on
extern "C" void fn_800C8A48(void *arg0) {
#pragma dont_inline off
extern const f32 lbl_80571F98,lbl_80571F9C,lbl_80571FA0;
extern u8 lbl_80570B6C;
s32 a,b,count,direction,old,id;void *node;u32 flags;
switch(M2C_FIELD(arg0,s32*,0x4c)){
case 0:if(M2C_FIELD(arg0,s32*,0xa8)){fn_800C91EC(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F98;}M2C_FIELD(arg0,s32*,0x4c)++;break;
case 1:
if(M2C_FIELD(arg0,s32*,0x50)==0 && M2C_FIELD(arg0,s32*,0x54)==-1){SetStateDA7B8(arg0,&lbl_803C9750);break;}
M2C_FIELD(arg0,s32*,0x4c)++;break;
case 2:
if(M2C_FIELD(arg0,s32*,0x58)){
fn_800C9264(arg0,&a,0);{s32 av=*(volatile s32*)&a;if(M2C_FIELD(arg0,s32*,0x5c)!=av){fn_800C9520(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F9C;}
else{fn_800C9264(arg0,0,&b);{s32 bv=*(volatile s32*)&b;if(M2C_FIELD(arg0,s32*,0x60)!=bv){fn_800C95B0(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F9C;}}}}}
M2C_FIELD(arg0,s32*,0x4c)++;break;
case 3:if(!M2C_FIELD(arg0,s32*,0x58)){fn_800C93A0(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F9C;}M2C_FIELD(arg0,s32*,0x4c)++;break;
case 4:fn_800C9640(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F9C;M2C_FIELD(arg0,s32*,0x4c)++;break;
case 5:
node=M2C_FIELD(arg0,void**,0x68);count=M2C_FIELD(node,s32*,0x34);count=count<=0?0:count;
if(!count){fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x1b),M2C_FIELD(arg0,s32*,0x54));SetStateDA7B8(arg0,&lbl_803C9750);break;}
switch(M2C_FIELD(arg0,s32*,0x50)){
case 0:M2C_FIELD(arg0,s32*,0x7c)=fn_800B0A58(M2C_FIELD(arg0,void**,0xa4),M2C_FIELD(arg0,u32*,0x54),22,0)!=0;break;
case 1:case 2:case 3:case 4:M2C_FIELD(arg0,s32*,0x7c)=1;break;
case 5:M2C_FIELD(arg0,s32*,0x7c)=0;break;}
M2C_FIELD(arg0,s32*,0x4c)++;break;
case 6:
if(M2C_FIELD(arg0,s32*,0xb0)){fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x2d),M2C_FIELD(arg0,s32*,0x54));fn_800C9A94(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F98;M2C_FIELD(arg0,s32*,0x4c)++;break;}
if(M2C_FIELD(arg0,s32*,0x7c) && (M2C_FIELD(M2C_FIELD(arg0,void**,0x80),u32*,0x54)&0x02000000)){
node=M2C_FIELD(arg0,void**,0x68);count=M2C_FIELD(node,s32*,0x34);count=count<=0?0:count;
switch(count){case 1:M2C_FIELD(arg0,s32*,0x78)=1;break;case 2:case 3:M2C_FIELD(arg0,s32*,0x78)=2;break;}
switch(M2C_FIELD(arg0,s32*,0x78)){case 1:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x42),M2C_FIELD(arg0,s32*,0x54));break;case 2:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x5f),M2C_FIELD(arg0,s32*,0x54));break;default:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x7f),M2C_FIELD(arg0,s32*,0x54));break;}
fn_800C9A94(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F98;M2C_FIELD(arg0,s32*,0x4c)++;break;}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x80),u32*,0x54)&0x01000000){
node=M2C_FIELD(arg0,void**,0x68);
if(__rlwnm(1,__cntlzw(M2C_FIELD(node,u32*,0x34)),31,31))id=-1;else id=M2C_FIELD(fn_800D85C8(node,M2C_FIELD(node,s32*,0x1c)),s32*,0x14);
M2C_FIELD(arg0,s32*,0x78)=id;
switch(id){case 1:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x42),M2C_FIELD(arg0,s32*,0x54));break;case 2:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x5f),M2C_FIELD(arg0,s32*,0x54));break;case 3:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x99),M2C_FIELD(arg0,s32*,0x54));break;default:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x7f),M2C_FIELD(arg0,s32*,0x54));break;}
fn_800C9B68(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F98;M2C_FIELD(arg0,s32*,0x4c)++;break;}
direction=0;flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x80),u32*,0x64);if(flags&0x10000000)direction=-1;if(flags&0x20000000)direction++;
node=M2C_FIELD(arg0,void**,0x68);count=M2C_FIELD(node,s32*,0x34);count=count<=0?0:count;
if(count>=2 && direction){old=M2C_FIELD(node,s32*,0x1c);fn_800D8434(node,direction);if(old!=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1c)){fn_800C9C98(arg0);}M2C_FIELD(arg0,f32*,0x44)=lbl_80571FA0;}break;
case 7:lbl_80570B6C &= 0x10;SetStateDA7B8(arg0,&lbl_803C9750);break;
}
}
#pragma global_optimizer reset

#pragma cplusplus reset
extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;
extern "C" void fn_800C91EC(void *);
extern "C" void fn_800C9520(void *);
extern "C" void fn_800C8F70(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (M2C_FIELD(arg0, void **, 0xA8) != NULL) {
            fn_800C91EC(arg0);
            M2C_FIELD(arg0, f32 *, 0x44) = lbl_80571F98;
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
            fn_800C9520(arg0);
            M2C_FIELD(arg0, f32 *, 0x44) = lbl_80571F9C;
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 2:
        if (M2C_FIELD(arg0, DelObj10 **, 0xA8) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0xA8);
            M2C_FIELD(arg0, void **, 0xA8) = NULL;
        }
        if (M2C_FIELD(arg0, DelObj10 **, 0xAC) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = NULL;
        }
        M2C_FIELD(arg0, VEntry **, 0x8C)->v06(-1);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 3:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803C9750;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000D760(s32);
extern "C" f32 fn_800B9EA0(void *);
extern "C" M2C_UNK fn_800BC29C(s32, s32, s32);
extern "C" const f32 lbl_80571FA4;
extern "C" void fn_800C90B4(void *arg0) {
    s32 n;
    s32 off;
    void *obj;
    f32 h;

    if (M2C_FIELD(arg0, s32 *, 0x54) != -1) {
        n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x34);
        switch (n <= 0 ? 0 : n) {
        case 0:
            off = 0xE0;
            break;
        case 1:
            off = 0xC4;
            break;
        case 2:
            off = 0xBC;
            break;
        }
        if (M2C_FIELD(arg0, DelObj10 **, 0xA8) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0xA8);
            M2C_FIELD(arg0, void **, 0xA8) = NULL;
        }
        obj = fn_8000D760(0xA0);
        if (obj != NULL) {
            obj = (void *)fn_800B9868(obj, 1, 1);
        }
        M2C_FIELD(arg0, void **, 0xA8) = obj;
        fn_800BC29C(M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0x54));
        fn_800BC65C(M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0x54));
        fn_800BBAC0(M2C_FIELD(arg0, void **, 0xA8), 1);
        h = fn_800B9EA0(M2C_FIELD(arg0, void **, 0xA8));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), f32 *, 0x28) = (f32)off - h * lbl_80571FA4;
        fn_800BC65C(M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0x54));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C91EC(void *arg0) {
    DelObj10 *owned;
    void *next;

    if (M2C_FIELD(arg0, void **, 0xA8) != NULL) {
        owned = M2C_FIELD(arg0, DelObj10 **, 0xAC);
        if (owned != NULL) {
            delete owned;
            M2C_FIELD(arg0, void **, 0xAC) = NULL;
        }
        next = M2C_FIELD(arg0, void **, 0xA8);
        M2C_FIELD(arg0, void **, 0xAC) = next;
        M2C_FIELD(arg0, void **, 0xA8) = NULL;
        fn_800BB2C4(next, 0);
    }
}

extern "C" void fn_800C9264(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    s32 fn_800B0A58(s32, s32, M2C_UNK, M2C_UNK);
    extern const char lbl_803B9B58[];
    s32 a;
    s32 b;
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0x50)) {
    case 0:
        r = fn_800B0A58(M2C_FIELD(arg0, s32 *, 0xA4), M2C_FIELD(arg0, s32 *, 0x54), 0x13, 0);
        switch (r) {
        default:
            fn_800179FC(arg0, lbl_803B9B58 + 0xB4, M2C_FIELD(arg0, s32 *, 0x54), r);
        case 0:
            a = 1; b = 1;
            break;
        case 1:
            a = 1; b = 0;
            break;
        case 2:
            a = 1; b = 2;
            break;
        case 3:
            a = 3; b = 1;
            break;
        case 4:
            a = 3; b = 0;
            break;
        case 5:
            a = 3; b = 2;
            break;
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        a = 2; b = 1;
        break;
    case 5:
        a = 4; b = 0;
        break;
    }
    if (arg1 != NULL) {
        *arg1 = a;
    }
    if (arg2 != NULL) {
        *arg2 = b;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C93A0(void *arg0) {
    struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
    s32 mode;
    s32 sub;
    s32 a;
    s32 b;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 1;
        fn_8000CD34(4, 0, 0);
        fn_800C9264(arg0, &mode, 0);
        switch (mode) {
        case 0: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
        case 1: M2C_FIELD(arg0, s32 *, 0x64) = 1; break;
        case 2: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
        case 3: M2C_FIELD(arg0, s32 *, 0x64) = 0xB; break;
        case 4: M2C_FIELD(arg0, s32 *, 0x64) = 0x1E; break;
        case 5: M2C_FIELD(arg0, s32 *, 0x64) = 0x1F; break;
        }
        fn_800C9264(arg0, 0, &sub);
        switch (sub) {
        case 1: value = 1; break;
        case 0: value = 0; break;
        case 2: value = 0xA; break;
        }
        M2C_FIELD(arg0, V4 **, 0x8C)->v03(M2C_FIELD(arg0, s32 *, 0x64), 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 0x64), 1, value);
        fn_800C9264(arg0, &a, 0);
        M2C_FIELD(arg0, s32 *, 0x5C) = a;
        fn_800C9264(arg0, 0, &b);
        M2C_FIELD(arg0, s32 *, 0x60) = b;
    }
}
#pragma cplusplus reset
void fn_800C9520(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        fn_8000CD34(5, 0, 0);
        switch (M2C_FIELD(arg0, s32 *, 0x60)) {
        case 1:
            value = 5;
            break;
        case 0:
            value = 4;
            break;
        case 2:
            value = 0xC;
            break;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 0x64), 1, value);
    }
}

void fn_800C95B0(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
        s32 mode;
    s32 next;
    s32 value;

    fn_800C9264(arg0, 0, &mode);
    switch (mode) {
    case 1:
        value = 8;
        break;
    case 0:
        value = 7;
        break;
    case 2:
        value = 0xB;
        break;
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 0x64), 1, value);
    fn_800C9264(arg0, 0, &next);
    M2C_FIELD(arg0, s32 *, 0x60) = next;
}

#pragma cplusplus on
extern "C" void fn_800C9640(void *arg0) {
#pragma dont_inline on
void *fn_8000D760(s32);
void *fn_800D8200(void *, s32);
void *fn_800D8670(void *, void *);
s32 fn_800D8640(void *, s32);
s32 fn_800D82F8(void *, s32);
s32 fn_800B0A58(void *, u32, s32, s32);
void fn_800C90B4(void *);
M2C_UNK fn_800179FC(s32, void *, ...);
M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern u8 lbl_80570B6C;
extern const char lbl_803B9B58[];
void *p, *e;
VSlot10Arg *old;
void *slot;
s32 *idp;
s32 sel, count, i, n;
old=M2C_FIELD(arg0,VSlot10Arg**,0x68);
if(old) {
if(old) old->v00(1);
M2C_FIELD(arg0,void**,0x68)=0;
}
M2C_FIELD(arg0,s32*,0x6C)=-1;
M2C_FIELD(arg0,s32*,0x70)=-1;
M2C_FIELD(arg0,s32*,0x74)=-1;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,-1);
M2C_FIELD(arg0,void**,0x68)=p;
M2C_FIELD(p,s32*,0x28)=1;
M2C_FIELD(p,s32*,0x24)=0;
switch(M2C_FIELD(arg0,s32*,0x50)) {
case 0:
sel=fn_800B0A58(M2C_FIELD(arg0,void**,0xA4),M2C_FIELD(arg0,u32*,0x54),0x15,0);
count=fn_800B0A58(M2C_FIELD(arg0,void**,0xA4),M2C_FIELD(arg0,u32*,0x54),0x14,0);
if(count>1 && (sel<0 || count<=sel)) {
fn_800179FC((s32)arg0,(void*)(lbl_803B9B58+0xDA),M2C_FIELD(arg0,s32*,0x54),sel,count);
sel=0;
}
if(count>=1) { e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p); }
if(count>=2) { e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p); }
fn_800D82F8(M2C_FIELD(arg0,void**,0x68),sel);
break;
case 1: case 3: case 4:
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,3); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); fn_800D82F8(e,fn_800D8640(e,1));
break;
case 2: case 5:
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); fn_800D82F8(e,fn_800D8640(e,1));
break;
}
switch(M2C_FIELD(arg0,s32*,0x50)) {
case 0:
n=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34);
switch(n<=0?0:n) {
case 1: M2C_FIELD(arg0,s32*,0x6C)=4; break;
case 2: M2C_FIELD(arg0,s32*,0x6C)=2; M2C_FIELD(arg0,s32*,0x70)=3; lbl_80570B6C|=1; break;
}
break;
case 1: M2C_FIELD(arg0,s32*,0x6C)=6; M2C_FIELD(arg0,s32*,0x70)=7; M2C_FIELD(arg0,s32*,0x74)=8; break;
case 2: M2C_FIELD(arg0,s32*,0x6C)=0x29; M2C_FIELD(arg0,s32*,0x70)=0x2A; break;
case 3: case 4: M2C_FIELD(arg0,s32*,0x6C)=5; M2C_FIELD(arg0,s32*,0x70)=7; M2C_FIELD(arg0,s32*,0x74)=8; break;
case 5: M2C_FIELD(arg0,s32*,0x6C)=0x15; M2C_FIELD(arg0,s32*,0x70)=0x16; break;
}
fn_800C90B4(arg0);
slot=arg0;
for(i=0;i<(n=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34),n<=0?0:n);i++) {
idp=(s32*)M2C_FIELD(slot,s32*,0x6C);
if((s32)idp>=0) {
M2C_FIELD(arg0,VObj4Set**,0x8C)->v03((s32)idp,1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x8C),(s32)idp,1,i!=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1C));
}
slot=(s32*)slot+1;
}
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C9A94(void *arg0) {
s32 *p;
s32 i;
fn_800C91EC(arg0);
p=(s32*)arg0;
for(i=0;i<(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34)<=0?0:M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34));i++){
if(M2C_FIELD(p,s32*,0x6C)>=0) fn_8001B480(M2C_FIELD(arg0,s32*,0x8C),M2C_FIELD(p,s32*,0x6C),1,(i==M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1C))+5);
p++;
}
if(M2C_FIELD(arg0,void**,0x68)){
delete (VDeleteC4224*)M2C_FIELD(arg0,void**,0x68);
M2C_FIELD(arg0,void**,0x68)=0;
}
M2C_FIELD(arg0,s32*,0x6C)=-1;
M2C_FIELD(arg0,s32*,0x70)=-1;
M2C_FIELD(arg0,s32*,0x74)=-1;
}

#pragma cplusplus on
extern "C" void fn_800D8980(u32, s32, s32);
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);
#pragma cplusplus on
extern "C" void fn_800C9B68(void *arg0) {
s32 *p;
s32 i;
s32 v;
if(M2C_FIELD(arg0,s32*,0x78)==1) v=M2C_FIELD((u8*)arg0+M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1C)*4,s32*,0xBC);
else v=1;
if(v>=0x9C41) fn_800D8980(v,0,0);
else fn_8000CD34(v,0,0);
fn_800C91EC(arg0);
p=(s32*)arg0;
for(i=0;i<(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34)<=0?0:M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34));i++){
if(M2C_FIELD(p,s32*,0x6C)>=0) fn_8001B480(M2C_FIELD(arg0,s32*,0x8C),M2C_FIELD(p,s32*,0x6C),1,i==M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1C)?4:5);
p++;
}
if(M2C_FIELD(arg0,void**,0x68)){
delete (VDeleteC4224*)M2C_FIELD(arg0,void**,0x68);
M2C_FIELD(arg0,void**,0x68)=0;
}
M2C_FIELD(arg0,s32*,0x6C)=-1;
M2C_FIELD(arg0,s32*,0x70)=-1;
M2C_FIELD(arg0,s32*,0x74)=-1;
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset
void fn_800C9C98(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 *p;
    s32 i;

    fn_8000CD34(7, 0, 0);
    p = arg0;
    for (i = 0; i < (M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x34) <= 0 ? 0 : M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x34)); i++) {
        if (M2C_FIELD(p, s32 *, 0x6C) >= 0) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(p, s32 *, 0x6C), 1, i == M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x1C) ? 2 : 3);
        }
        p++;
    }
}

M2C_UNK fn_800C9D44(void *arg0) {
M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FC40();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_800BA014(void *);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
M2C_UNK fn_80362980(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E28C();
extern void *lbl_805709A0;
void *p;
if(M2C_FIELD(arg0,s32 *,0x58)) {
fn_8000FC28(); fn_8000FCF8();
p=lbl_805709A0;
fn_80362950(p); fn_80363004(p); fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void **,0x120),u32 *,0x10)&=~0x40;
fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void **,0x120),u16 *,0x42)=0xffff;
fn_80362980(p); fn_8039E28C();
if(M2C_FIELD(arg0,void **,0xAC)) fn_800BA014(M2C_FIELD(arg0,void **,0xAC));
if(M2C_FIELD(arg0,void **,0xA8)) fn_800BA014(M2C_FIELD(arg0,void **,0xA8));
fn_80363074(p); fn_80362968(p); fn_8000FC40();
}
}

void fn_800C9E0C(void *arg0) {
 M2C_UNK fn_8001788C(s32,void *,...);
 s32 __ptmf_test(s32);
 extern const char lbl_803B9B58[];
 Vec12 state = M2C_FIELD(arg0,Vec12 *,0x34);
 if (__ptmf_test((s32)&state)==0) {
 if (M2C_FIELD(arg0,s32 *,0xB0)) {
 M2C_FIELD(arg0,s32 *,0xB0)=0;
 M2C_FIELD(arg0,s32 *,0x78)=0;
 if (M2C_FIELD(arg0,s32 *,0xA8) && M2C_FIELD(arg0,s32 *,0x54)==M2C_FIELD(arg0,s32 *,0xB8)) {
 fn_8001788C((s32)arg0,(void *)(lbl_803B9B58+0x107),M2C_FIELD(arg0,s32 *,0xB8)); return;
 }
 if (M2C_FIELD(arg0,s32 *,0xB4)!=-1) {
 M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(arg0,s32 *,0xB4);
 M2C_FIELD(arg0,s32 *,0x54)=M2C_FIELD(arg0,s32 *,0xB8);
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ECB3C;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 } else {
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ECB48;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 }
 } else M2C_FIELD(arg0,u32 *,4)&=0x7FFFFFFF;
 }
}

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8001788C(s32, void *, ...);
    extern const char lbl_803B9B58[];
    u32 flags;
    s32 valid;
    s32 value;

    flags = M2C_FIELD(arg0, u32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    M2C_FIELD(arg0, u32 *, 4) = flags | 0x80000000;
    valid = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    if (arg2 >= 0) {
        valid = 1;
    }
    value = -1;
    if (valid != 0) {
        value = arg2;
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = value;
    fn_8001788C((s32) arg0, (void *) (lbl_803B9B58 + 0x11A));
}

#pragma push
#pragma scheduling 7400
M2C_UNK fn_800C9F70(s32 arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);
    extern const char lbl_803B9B58[];
    s32 flags;
    s32 off;

    flags = M2C_FIELD(arg0, s32 *, 4);
    off = -1;
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = flags | (s32) 0x80000000;
    M2C_FIELD(arg0, s32 *, 0xB4) = off;
    M2C_FIELD(arg0, s32 *, 0xB8) = off;
    return fn_8001788C(arg0, (void *)(lbl_803B9B58 + 0x12B), M2C_FIELD(arg0, s32 *, 0xB0), flags | (s32) 0x80000000);
}
#pragma pop
#pragma scheduling reset

s32 fn_800C9FA4(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x78);
}

void fn_800C9FC0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xBC) = arg2;
}

void fn_800C9FD0(s32 arg0, s32 arg1) {
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xBC) = 1;
}

void fn_800C9FE4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x08000000);
}

void fn_800C9FF4(void) {
    M2C_UNK fn_800C9D44();
    fn_800C9D44();
}

void fn_800C9FF8(void *arg0) {
    void fn_800C9E0C();
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800C9E0C();
    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
}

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
s32 fn_800BA140(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_800B97B0(s32, s8);
    s32 fn_800BA7E8(void *, void *, u32, f32, f32, f32, f32, f32, f32, f32, f32);
    f32 fn_800BB44C(void *, u8 **);
    void *fn_80363EEC();
    s32 fn_80365764(void *, f32 *, u32);
    s32 fn_803658C4(void *, f32 *, u32);
    extern const char lbl_803B9588[];
    extern const char lbl_803B9640[];
    extern s32 lbl_8056FE78;
    extern const f32 lbl_80571E40;
    extern const f32 lbl_80571E54;
    extern const f32 lbl_80571E58;
    extern const f64 lbl_80571E60;
    f32 lineHeight;
    f32 advance;
    f32 lineAdvance;
    f32 fade;
    f32 offsetY;
    f32 x, y, h;
    f32 sp8[4];
    s32 c, t;
    u32 flags;
    u8 *p;
    s32 lineIndex;
    s32 type;
    u8 *tp;
    u32 color;
    s32 count;
    void *entry;
    s32 i;
    void *glyph;
    s32 alpha;
    u8 *tbl;
    s32 col;
    s32 row;

    if (fn_80363EEC() == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, void **, 0x18) == 0) {
        return 0;
    }
    advance = lbl_80571E40;
    lineAdvance = advance;
    fade = M2C_FIELD(arg0, f32 *, 0x94);
    count = 0;
    for (lineIndex = 0; lineIndex < M2C_FIELD(arg0, s32 *, 0x20); lineIndex++) {
        entry = (u8 *) M2C_FIELD(arg0, void **, 0x18) + lineIndex * 0x18;
        if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
            lineHeight = M2C_FIELD(arg0, f32 *, 0x30);
        } else {
            lineHeight = M2C_FIELD(arg0, f32 *, 0x2C);
        }
        h = lbl_80571E40;
        if (M2C_FIELD(entry, u16 *, 0xC) != 0) {
            h = fn_800BB44C(arg0, (u8 **) entry);
        }
        switch (M2C_FIELD(entry, u16 *, 0xC)) {
        case 0:
            advance = lbl_80571E40;
            break;
        case 1:
            advance = (lineHeight - h) / 2.0f;
            break;
        case 2:
            advance = lineHeight - h;
            break;
        }
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1C); i++) {
            glyph = NULL;
            p = (u8 *) M2C_FIELD(entry, void **, 0) + i * 2;
            if ((s8) p[1] >= 0) {
                glyph = (void *) fn_800B97B0(lbl_8056FE78, (s8) p[1]);
            }
            c = p[0];
            type = CharType_BB44C(c);
            if (c == 9) {
                advance = M2C_FIELD(glyph, f32 *, 4);
                continue;
            }
            if (c == 0) {
                goto done;
            }
            if (c == 10) {
                break;
            }
            if (type == 3) {
                continue;
            }
            flags = M2C_FIELD(arg0, u32 *, 4);
            alpha = 0xFF;
            if (flags & 0x1000) {
                alpha = (s32) (lbl_80571E58 * (fade / M2C_FIELD(arg0, f32 *, 0x98)));
                if (alpha > 0xFF) alpha = 0xFF;
                if (alpha < 0) alpha = 0;
                if (flags & 0x800) alpha = 0xFF - alpha;
                fade = fade - M2C_FIELD(arg0, f32 *, 0x9C);
            }
            if (type == arg1) {
                if (arg1 == 0) {
                    t = fn_80365764(fn_80363EEC(), sp8, (u8) c);
                } else {
                    t = fn_803658C4(fn_80363EEC(), sp8, (u16) ((p[2] & ~0xFF00) | ((c << 8) & 0xFF00)));
                }
                if (t != 0) {
                    if (*arg4 == 0) {
                        *arg4 = t;
                    } else if ((u32) *arg4 != (u32) t) {
                        fn_8000ED4C((char *) (lbl_803B9640 + 0x4F));
                        return count;
                    }
                    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                        h = M2C_FIELD(glyph, f32 *, 4);
                    } else {
                        h = M2C_FIELD(glyph, f32 *, 0);
                    }
                    switch (M2C_FIELD(glyph, u8 *, 0x10)) {
                    case 0:
                        offsetY = lbl_80571E40;
                        break;
                    case 1:
                        offsetY = (M2C_FIELD(entry, f32 *, 8) - h) / 2.0f;
                        break;
                    case 2:
                        offsetY = M2C_FIELD(entry, f32 *, 8) - h;
                        break;
                    }
                    if (M2C_FIELD(glyph, u8 *, 0x11) != 0) {
                        tbl = (u8 *) lbl_803B9588 + M2C_FIELD(glyph, u8 *, 0x11) * 10;
                        color = M2C_FIELD(glyph, u32 *, 0x18);
                        color = (color & 0xFFFFFF) | ((((color >> 24) * alpha + 0xFF) << 16) & 0xFF000000);
                        for (col = 0; col < 3; col++) {
                            for (row = 0; row < 3; row++) {
                                if (tbl[col + row * 3 + 1] != 0) {
                                    if (count + 4 > arg3) {
                                        fn_8000ED4C((char *) (lbl_803B9640 + 0x70));
                                        return count;
                                    }
                                    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                                        x = (f32) (col - 1) * M2C_FIELD(glyph, f32 *, 0x14)
                                          + ((M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x2C)) - lineAdvance)
                                          - offsetY - M2C_FIELD(glyph, f32 *, 4);
                                        y = (f32) (row - 1) * M2C_FIELD(glyph, f32 *, 0x14)
                                          + (M2C_FIELD(arg0, f32 *, 0x28) + advance);
                                    } else {
                                        x = (f32) (col - 1) * M2C_FIELD(glyph, f32 *, 0x14)
                                          + (M2C_FIELD(arg0, f32 *, 0x24) + advance);
                                        y = offsetY + ((f32) (row - 1) * M2C_FIELD(glyph, f32 *, 0x14)
                                          + (M2C_FIELD(arg0, f32 *, 0x28) + lineAdvance));
                                    }
                                    if (fn_800BA7E8(arg0, (void *) arg2, color, x, y,
                                            M2C_FIELD(glyph, f32 *, 4), M2C_FIELD(glyph, f32 *, 0),
                                            sp8[0], sp8[1], sp8[2], sp8[3]) != 0) {
                                        arg2 = (s32) ((u8 *) arg2 + 0x60);
                                        count += 4;
                                    }
                                }
                            }
                        }
                    }
                    if (count + 4 > arg3) {
                        fn_8000ED4C((char *) (lbl_803B9640 + 0x70));
                        return count;
                    }
                    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                        x = ((M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x2C)) - lineAdvance)
                          - offsetY - M2C_FIELD(glyph, f32 *, 4);
                        y = M2C_FIELD(arg0, f32 *, 0x28) + advance;
                    } else {
                        x = M2C_FIELD(arg0, f32 *, 0x24) + advance;
                        y = offsetY + (M2C_FIELD(arg0, f32 *, 0x28) + lineAdvance);
                    }
                    color = M2C_FIELD(glyph, u32 *, 0xC);
                    color = (color & 0xFFFFFF) | ((((color >> 24) * alpha + 0xFF) << 16) & 0xFF000000);
                    if (fn_800BA7E8(arg0, (void *) arg2, color, x, y,
                            M2C_FIELD(glyph, f32 *, 4), M2C_FIELD(glyph, f32 *, 0),
                            sp8[0], sp8[1], sp8[2], sp8[3]) != 0) {
                        arg2 = (s32) ((u8 *) arg2 + 0x60);
                        count += 4;
                    }
                }
            }
            if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                advance = advance + M2C_FIELD(glyph, f32 *, 8)
                        + M2C_FIELD(glyph, f32 *, 0);
            } else {
                advance = advance + M2C_FIELD(glyph, f32 *, 8)
                        + M2C_FIELD(glyph, f32 *, 4);
            }
            if (type == 1) {
                i++;
            }
        }
        lineAdvance = lineAdvance + M2C_FIELD(entry, f32 *, 8)
                    + M2C_FIELD(entry, f32 *, 4);
    }
done:
    if (fade >= M2C_FIELD(arg0, f32 *, 0x98)) {
        fade = lbl_80571E40;
    }
    return count;
}
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
void fn_800CFB4C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
extern const s32 lbl_803BA698[5];
