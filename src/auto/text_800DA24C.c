/* Functions from 0x800DA24C to 0x800EF3E4, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */
u32 data_803ED5F8[9] = { 0x00000000, 0xFFFFFFFF, 0x800DA50C, 0x00000000, 0xFFFFFFFF, 0x800DA68C, 0x00000000, 0xFFFFFFFF, 0x800DA7B8 };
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
extern "C" void *fn_800DA24C(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
#pragma dont_inline on
void *fn_800D7E74(void *,s32);
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_800D88EC(void);
extern u8 lbl_803ED6F0[];
  extern s32 lbl_803ED5F8[3];
extern const f32 lbl_80572098,lbl_8057209C;
extern s32 lbl_8056FED8;
void *p;
s32 i;
fn_800D7E74(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803ED6F0;
M2C_FIELD(arg0,s32 *,0x54)=arg3;
M2C_FIELD(arg0,s32 *,0x58)=arg2;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,0x50)=0;
for(i=0;i<4;i++) M2C_FIELD(arg0,s32 *,0x5C+i*4)=0;
for(i=0;i<14;i++) M2C_FIELD(arg0,s32 *,0x70+i*4)=0;
M2C_FIELD(arg0,s32 *,0xA8)=arg4;
M2C_FIELD(arg0,s32 *,0xC4)=0;
M2C_FIELD(arg0,s32 *,0xC8)=0;
p=M2C_FIELD(arg0,void **,0x50);
if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x50)=0; }
p=fn_8000D760(0x218);
if(p) p=fn_8001480C(p,0);
M2C_FIELD(arg0,void **,0x50)=p;
M2C_FIELD(p,f32 *,0x30)=lbl_80572098;
M2C_FIELD(p,f32 *,0x34)=lbl_8057209C;
M2C_FIELD(M2C_FIELD(arg0,void **,0x50),void **,0x1B0)=fn_800D88EC();
M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,u32 *,4)&0xDFFFFFFF)|0x80000000;
lbl_8056FED8=(s32)arg0;
M2C_FIELD(arg0,s32 *,0x40)=1;
M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ED5F8;
M2C_FIELD(arg0,s32 *,0x4C)=0;
return arg0;
}
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *fn_800DA3B0(void *arg0, s32 arg1) {
    extern u8 lbl_803ED6F0[];
    extern s32 lbl_8056FED8;
    DelObj10 *p;
    VTask *q;
    s32 offset;
    s32 i;
    if (arg0) {
        p = M2C_FIELD(arg0, DelObj10 **, 0x50);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED6F0;
        if (p) { delete p; M2C_FIELD(arg0, void **, 0x50) = 0; }
        q = M2C_FIELD(arg0, VTask **, 0xC8);
        if (q) { q->v11(); M2C_FIELD(arg0, void **, 0xC8) = 0; }
        M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
        fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
        q = M2C_FIELD(arg0, VTask **, 0x5C);
        if (q) { q->v11(); M2C_FIELD(arg0, void **, 0x5C) = 0; }
        fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
        for (i = 0, offset = 0; i < 12; i++, offset += 4) {
            if (M2C_FIELD((u8 *)arg0 + offset, DelObj10 **, 0x70)) { delete M2C_FIELD((u8 *)arg0 + offset, DelObj10 **, 0x70); M2C_FIELD((u8 *)arg0 + offset, DelObj10 **, 0x70) = 0; }
        }
        if ((u32)lbl_8056FED8 == (u32)arg0) lbl_8056FED8 = 0;
        if (arg0) fn_80017824(arg0, 0);
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
extern "C" void fn_800DA50C(void *arg0) {
s32 fn_800081A4(void); s32 fn_80008058(void);
s32 fn_8021AD08(char*,s32,const char*,...);
void fn_8000B1DC(void*,const char*,char*,s32,s32);
extern const char lbl_803BA588[];
extern char lbl_8044ADF0[16];
extern Triple lbl_803ED604;
void *p;
s32 n;
switch(M2C_FIELD(arg0,s32*,0x4c)) {
case 0:
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,M2C_FIELD(arg0,s32*,0x58),lbl_803BA588,lbl_803BA588+13,3);
M2C_FIELD(arg0,void**,0x5c)=p;
fn_8000B440(p,1000);
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x5c),u32*,4)&0x20000000) {
n=fn_800081A4()?0:fn_80008058();
if(n<0 || 8<n) { fn_800179FC((s32)arg0,(void*)(lbl_803BA588+0x1b),lbl_803BA588+0x33,n); n=0; }
fn_8021AD08(lbl_8044ADF0,15,lbl_803BA588+0x35,lbl_803BA588+0x33,n);
fn_8000B1DC(M2C_FIELD(arg0,void**,0x5c),lbl_803BA588,lbl_8044ADF0,1,0);
M2C_FIELD(arg0,s32*,0x4c)++;
} break;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x5c),u32*,4)&0x20000000) {
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED604;
M2C_FIELD(arg0,s32*,0x4c)=0;
} break;
}
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_800DB120(void*);
#pragma cplusplus on
extern "C" void fn_800DA68C(void *arg0) {
extern f32 lbl_805720A0,lbl_805720A4,lbl_805720A8;
extern Triple lbl_803ED610;
s32 state; VMotion *p; f32 time;
state=M2C_FIELD(arg0,s32*,0x4C);
switch(state) {
case 0:
p=(VMotion*)fn_8000B214(M2C_FIELD(arg0,s32*,0x5C),0);
M2C_FIELD(arg0,VMotion**,0x60)=p;
M2C_FIELD(arg0,s32*,0xAC)=10;
if(!M2C_FIELD(arg0,s32*,0xA8)) { p->v06(11); M2C_FIELD(arg0,s32*,0xB0)=14; }
else { p->v06(14); M2C_FIELD(arg0,s32*,0xB0)=11; }
state=M2C_FIELD(arg0,s32*,0x4C);
time=lbl_805720A0;
M2C_FIELD(arg0,s32*,0xB4)=12;
M2C_FIELD(arg0,s32*,0xB8)=13;
M2C_FIELD(arg0,s32*,0xA0)=1;
M2C_FIELD(arg0,f32*,0x44)=time;
M2C_FIELD(arg0,s32*,0x4C)=state+1;
break;
case 1:
M2C_FIELD(arg0,f32*,0x44)=lbl_805720A4;
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)|0x20000000)&0x7FFFFFFF;
M2C_FIELD(arg0,s32*,0x4C)=state+1;
break;
case 2:
fn_800DB120(arg0);
M2C_FIELD(arg0,f32*,0x44)=lbl_805720A8;
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED610;
M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
#pragma cplusplus off
}

extern Triple stateDA7B8_pad[3];
static Triple stateDA7B8_0={0,-1,0}, stateDA7B8_1={0,-1,0}, stateDA7B8_2={0,-1,0}, stateDA7B8_3={0,-1,0}, stateDA7B8_4={0,-1,0};
#pragma dont_inline off
#pragma global_optimizer off
void fn_800DA7B8(void *input) {
    M2C_UNK fn_8000CD34(s32,s32,s32);
void fn_800DB170(void*);void fn_800DB208(void*);
extern const f32 lbl_805720AC;
    void *arg0=input;
    s32 mask;
    s32 temp_r0;
    s32 var_r29;
    void *temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        temp_r4 = M2C_FIELD(arg0, void **, 0x50);
        var_r29 = 0;
        temp_r5 = M2C_FIELD(temp_r4, s32 *, 0x64);
        if (temp_r5 & 0x20000000) {
            var_r29 = 1;
        }
        if (temp_r5 & 0x10000000) {
            var_r29 -= 1;
        }
        if (var_r29 != 0) {
            fn_8000CD34(7, 0, 0);
            if (var_r29 > 0) {
                fn_800DB208(arg0);
            } else {
                fn_800DB170(arg0);
            }
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) lbl_805720AC;
            return;
        }
        temp_r5_2 = M2C_FIELD(temp_r4, s32 *, 0x54);
        if ((temp_r5_2 & 0x02000000) || ((mask=0x41000), (temp_r5_2 & mask))) {
            fn_8000CD34(2, 0, 0);
            M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_0;
            M2C_FIELD(arg0,s32*,0x4C)=0;
            return;
        }
        if (temp_r5_2 & 0x01000000) {
            if (((s32) M2C_FIELD(arg0, s32 *, 0x68) == 1) && ((s32) M2C_FIELD(arg0, s32 *, 0xA8) == 0)) {
                fn_8000CD34(3, 0, 0);
                M2C_FIELD(arg0, f32 *, 0x44) = (f32) lbl_805720AC;
                return;
            }
            fn_8000CD34(1, 0, 0);
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
            if(temp_r0==0) goto state0;
if(temp_r0==1) goto state1;
if(temp_r0==2) goto state2;
goto stateDefault;
{
state0:
M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_1;
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
state1:
M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_2;
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
state2:
M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_3;
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
stateDefault:
M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_4;
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
            }
        }
    }
}
#pragma global_optimizer reset
void fn_800DA9C4(void *arg0) {
    M2C_UNK fn_800DB2A4(void *);
    void fn_800DB414(void *);
    extern s32 lbl_803ED658[3];
    extern f32 lbl_805720B0;
    s32 next;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (M2C_FIELD(arg0, void **, 0xA4) != NULL
            && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) & 0x80000000)) {
            fn_800DB2A4(arg0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) |= 0x10000000;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) & 0x10000000)
            && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 2:
        fn_800DB414(arg0);
        next = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_805720B0;
        M2C_FIELD(arg0, s32 *, 0x4C) = next;
        break;
    case 3:
        M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)lbl_803ED658;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}

#pragma global_optimizer off
void fn_800DAAB4(void *arg0) {
M2C_UNK fn_800DB2A4(void*);
void fn_800DB414(void*);
M2C_UNK fn_800160A8(s32);
void fn_8001595C();
void *p;
f32 t;
u32 next;
switch(((StateDAAB4*)arg0)->state){
case 0:
fn_800DB2A4(arg0);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->timer=lbl_805720B4;
((StateDAAB4*)arg0)->state=next;
break;
case 1:
p=fn_8001787C(0x7C);
if(p)p=fn_800D8E94(p,arg0);
next=((StateDAAB4*)arg0)->state+1;
lbl_8056FEDC=p;
((StateDAAB4*)arg0)->state=next;
break;
case 2:
if(M2C_FIELD(lbl_8056FEDC,u32*,4)&0x80000000)break;
if(M2C_FIELD(lbl_8056FEDC,u32*,4)&0x08000000)((StateDAAB4*)arg0)->state=10;
else ((StateDAAB4*)arg0)->state=20;
if(lbl_8056FEDC){
#pragma cplusplus on
((VTask*)lbl_8056FEDC)->v11();
#pragma cplusplus reset
lbl_8056FEDC=0;
}
break;
case 10:
#pragma cplusplus on
((VMotion*)M2C_FIELD(arg0,void**,0x60))->v03(0x33,1);
#pragma cplusplus reset
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->duration=lbl_805720B8;
((StateDAAB4*)arg0)->elapsed=lbl_805720BC;
((StateDAAB4*)arg0)->state=next;
break;
case 11:
t=(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44);
((StateDAAB4*)arg0)->elapsed+=t;
if(((StateDAAB4*)arg0)->elapsed<((StateDAAB4*)arg0)->duration)
fn_80011F40(lbl_805720C0-((StateDAAB4*)arg0)->elapsed/((StateDAAB4*)arg0)->duration);
else {
fn_80011E6C((void*)-1);
fn_80011F40(lbl_805720C0);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->timer=lbl_805720C4-((StateDAAB4*)arg0)->duration;
((StateDAAB4*)arg0)->state=next;
}
break;
case 12:
fn_800160A8(1);fn_8001595C();
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->state=next;
break;
case 20:
fn_800DB414(arg0);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->timer=lbl_805720B0;
((StateDAAB4*)arg0)->state=next;
break;
case 21:
M2C_FIELD(arg0,Vec12*,0x34)=lbl_803ED664;
((StateDAAB4*)arg0)->state=0;
break;
}
}

#pragma cplusplus on
#pragma opt_lifetimes off
#pragma global_optimizer off
extern "C" void fn_800DACBC(void *arg0) {
 M2C_UNK fn_800DB2A4(void *);
 void fn_800DB414(void *);
 s32 fn_800075F8(void);
 s32 fn_800081A4(void);
 s32 fn_80008058(void);
 void *fn_800CC838(void *, s32, s32);
 void OSReport(const char *, ...);
 extern const char lbl_803BA588[];
 extern s32 lbl_803ED6C8[3];
 void *self = arg0;
 s32 state;
 s32 mode;
 void *p;
 s32 next;
 s32 type;
 f32 f;
 state = M2C_FIELD(self,s32 *,0x4C);
 if (state == 0) goto s0;
 if (state == 1) goto s1;
 if (state == 2) goto s2;
 if (state == 3) goto s3;
 if (state == 4) goto s4;
 return;
s0:
  fn_800DB2A4(self);
  next=M2C_FIELD(self,s32 *,0x4C)+1;
  M2C_FIELD(self,f32 *,0x44)=lbl_805720B0;
  M2C_FIELD(self,s32 *,0x4C)=next;
  return;
s1:
  mode = M2C_FIELD(self,s32 *,0x54);
  if (mode == 1) goto m1;
  if (mode == 2) goto m2;
  if (mode == 3) goto m3;
  if (mode == 4) goto m4;
  if (mode == 5) goto m5;
   if (fn_800081A4()) {
    if (fn_800075F8()) type=0xB; else type=0xA;
   } else if (fn_800075F8()) type=1; else type=0;
   goto done;
m1:
   if (fn_800081A4()) type=0xC;
   else if (fn_80008058()==1) type=3;
   else type=2;
   goto done;
m2:
   OSReport(lbl_803BA588+0x40);
   type=4;
   goto done;
m3:
   OSReport(lbl_803BA588+0x68);
   type=6;
   goto done;
m4:
   type=7;
   goto done;
m5:
   next = fn_800075F8();
   type=8;
   if (next) type=9;
done:
  p=M2C_FIELD(self,void **,0xC8);
  if(p) { ((VTask *)p)->v11(); M2C_FIELD(self,void **,0xC8)=0; }
  p=fn_8001787C(0x8C);
  if(p) p=fn_800CC838(p,(s32)self,type);
  next=M2C_FIELD(self,volatile s32 *,0x4C)+1;
  f=*(volatile f32 *)&lbl_805720B0;
  M2C_FIELD(self,void * volatile *,0xC8)=p;
  M2C_FIELD(self,volatile f32 *,0x44)=f;
  M2C_FIELD(self,s32 *,0x4C)=next;
  return;
s2:
  p=M2C_FIELD(self,void **,0xC8);
  if(p && !(M2C_FIELD(p,u32 *,4)&0x80000000)) {
   fn_8000CD34(2,0,0);
   M2C_FIELD(self,s32 *,0x4C)++;
  }
  return;
s3:
  p=M2C_FIELD(self,void **,0xC8);
  if(p) { ((VTask *)p)->v11(); M2C_FIELD(self,void **,0xC8)=0; }
  fn_800DB414(self);
  next=M2C_FIELD(self,s32 *,0x4C)+1;
  M2C_FIELD(self,f32 *,0x44)=lbl_805720B0;
  M2C_FIELD(self,s32 *,0x4C)=next;
  return;
s4:
  M2C_FIELD(self,Vec12 *,0x34)=*(Vec12 *)lbl_803ED6C8;
  M2C_FIELD(self,s32 *,0x4C)=0;
}
#pragma global_optimizer reset
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma global_optimizer reset
void fn_800DAF28(void *arg0) {
M2C_UNK fn_800DB2A4(void *);
extern f32 lbl_805720A0;
s32 state=M2C_FIELD(arg0,s32 *,0x4C);
s32 next;
switch(state) {
case 0:
M2C_FIELD(arg0,s32 *,0x68)=3;
fn_800DB2A4(arg0);
next=M2C_FIELD(arg0,s32 *,0x4C)+1;
M2C_FIELD(arg0,f32 *,0x44)=lbl_805720A0;
M2C_FIELD(arg0,s32 *,0x4C)=next;
break;
case 1:
M2C_FIELD(arg0,f32 *,0x44)=lbl_805720A0;
M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,u32 *,4)&0xDFFFFFFF)|0x80000000;
M2C_FIELD(arg0,s32 *,0x4C)=state+1;
break;
case 2:
M2C_FIELD(arg0,u32 *,4)|=0x08000000;
break;
}
}

void fn_800DAFC4(void *arg0) {
void *fn_8001787C(s32);
void *fn_800CF5F4(void *, void *, s32);
void *p;
switch (M2C_FIELD(arg0,u32 *,0xA0)) {
case 1:
p=fn_8001787C(0x74);
if(p) p=fn_800CF5F4(p,arg0,M2C_FIELD(arg0,s32 *,0x58));
M2C_FIELD(arg0,void **,0xA4)=p;
M2C_FIELD(arg0,u32 *,0xA0)=2;
case 2:
p=M2C_FIELD(arg0,void **,0xA4);
if(!p) {M2C_FIELD(arg0,u32 *,0xA0)=1; return;}
if(!(M2C_FIELD(p,u32 *,4)&0x80000000)) M2C_FIELD(arg0,u32 *,0xA0)=3;
}
}

void fn_800DB058(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80362980(void *);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_800BA014(void *);
    extern void *lbl_805709A0;
    void *obj;
    u8 *p;
    s32 i;
    void *mgr;

    fn_8000FC28();
    fn_8000FCF8();
    mgr = lbl_805709A0;
    fn_80362950(mgr);
    fn_80363004(mgr);
    fn_80362BB0(mgr);
    obj = M2C_FIELD(mgr, void **, 0x120);
    M2C_FIELD(obj, u32 *, 0x10) &= ~0x40;
    fn_80362BB0(mgr);
    obj = M2C_FIELD(mgr, void **, 0x120);
    M2C_FIELD(obj, u16 *, 0x42) = 0xFFFF;
    fn_80362980(mgr);
    fn_8039E28C();
    p = (u8 *) arg0;
    for (i = 0; i < 12; i++) {
        if (M2C_FIELD(p, void **, 0x70) != NULL) {
            fn_800BA014(M2C_FIELD(p, void **, 0x70));
        }
        p += 4;
    }
    fn_80363074(mgr);
    fn_80362968(mgr);
    fn_8000FC40();
}

void fn_800DB120(void *arg0) {
    M2C_UNK fn_8001B480(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xA, 1, 2);
}

void fn_800DB170(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x68) * 4, s32 *, 0xAC), 1, 3);
    if (--M2C_FIELD(arg0, s32 *, 0x68) < 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = 3;
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x68) * 4, s32 *, 0xAC), 1, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, M2C_FIELD(arg0, s32 *, 0x68) + 5);
}

void fn_800DB208(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x68) * 4, s32 *, 0xAC), 1, 3);
    if (++M2C_FIELD(arg0, s32 *, 0x68) > 3) {
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x68) * 4, s32 *, 0xAC), 1, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, M2C_FIELD(arg0, s32 *, 0x68) + 5);
}

M2C_UNK fn_800DB2A4(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 index;

    if (M2C_FIELD(arg0, s32 *, 0x68) == 3) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 1, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, 9);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xA, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xB, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xC, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xD, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xE, 1, 1);
    } else {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 1, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, 9);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xA, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xB, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xC, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xD, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xE, 1, 4);
        index = M2C_FIELD(arg0, s32 *, 0x68);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *)arg0 + index * 4, s32 *, 0xAC), 1, 5);
    }
}

void fn_800DB414(void *arg0) {
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),1,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),2,1,M2C_FIELD(arg0,s32 *,0x68)+5);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),10,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),11,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),12,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),13,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),14,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0x68)*4,s32 *,0xAC),1,7);
}

s32 fn_800DB4EC(void *arg0) {
    return !(M2C_FIELD(arg0, s32 *, 4) & 0x80000000);
}

#pragma dont_inline on
s32 fn_800DB500(void) {
    s32 fn_800DB4EC(void *);
    extern s32 lbl_8056FED8;

    if (lbl_8056FED8 != 0) {
        return fn_800DB4EC((void *) lbl_8056FED8);
    }
    return 0;
}
#pragma dont_inline off

void fn_800DB518(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

void fn_800DB550(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
}

void fn_800DB588(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

void fn_800DB5C0(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);
    void fn_800DB058(void *);

    M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
    fn_800DB058(arg0);
}

void fn_800DB600(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

void fn_800DB638(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);

    extern M2C_UNK lbl_8043B210[24];

    M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
    fn_800DAFC4(arg0);
}

void fn_800DB6B4(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

void fn_800DB6EC(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
}

void fn_800DB724(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800DB784(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_800DB784(obj, arg0);
    }
}

void fn_800DB764(void) {
    extern s32 lbl_8056FEE0;
    lbl_8056FEE0 = 1;
}

void fn_800DB770(void) {
    extern s32 lbl_8056FEE0;
    lbl_8056FEE0 = 0;
}

s32 fn_800DB77C(void) {
    extern s32 lbl_8056FEE0;
    return lbl_8056FEE0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800DB784(void *arg0, s32 arg1) {
 void *fn_800D7E74(void *,s32);
 u32 VIGetTvFormat(void);
 void *fn_8000D760(s32);
 s32 fn_8000F530(void);
 s32 fn_8000F660(u32);
 void fn_8000FC58(s32, s32);
 void *fn_8001480C(void *,s32);
 void fn_800D62F4(void *,s32,s32);
 void *fn_800D8B90(s32, s32, s32, s32);
 void *fn_800DF564(void *, s32, s32, s32);
 void *fn_800E15CC(void *, s32, s32);
 void *fn_8037D1B4(void *, s32, s32, s32);
 extern s32 lbl_803ED728[3];
 extern const f32 lbl_805720D0, lbl_805720D4, lbl_805720D8, lbl_805720DC;
 s32 b;
 void *obj;
 void *p;
 fn_800D7E74(arg0,arg1);
 M2C_FIELD(arg0,s32 *,0x50)=0;
 M2C_FIELD(arg0,void **,0x10)=lbl_803ED858;
 M2C_FIELD(arg0,void **,0x70)=0;
 M2C_FIELD(arg0,void **,0x6C)=0;
 M2C_FIELD(arg0,s32 *,0x74)=0;
 M2C_FIELD(arg0,s32 *,0x54)=0;
 M2C_FIELD(arg0,void **,0x58)=0;
 M2C_FIELD(arg0,s32 *,0x78)=0;
 M2C_FIELD(arg0,s32 *,0x7C)=0;
 M2C_FIELD(arg0,s32 *,0x5C)=0;
 M2C_FIELD(arg0,s32 *,0x60)=0;
 M2C_FIELD(arg0,s32 *,0x90)=0;
 M2C_FIELD(arg0,s32 *,0x94)=0;
 M2C_FIELD(arg0,s32 *,0x64)=0;
 M2C_FIELD(arg0,s32 *,0x68)=0;
 M2C_FIELD(arg0,void **,0x80)=0;
 M2C_FIELD(arg0,s32 *,0x84)=0;
 M2C_FIELD(arg0,f32 *,0x88)=lbl_805720D0;
 M2C_FIELD(arg0,s32 *,0x8C)=0;
 if(VIGetTvFormat()==1) M2C_FIELD(arg0,f32 *,0x88)*=lbl_805720D4;
 fn_8000FC58(0,0);
 fn_8000FC58(1,0);
 p=M2C_FIELD(arg0,void **,0x6C);
 if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x6C)=0; }
 obj=fn_8000D760(0x24);
 if(obj) { b=fn_8000F530(); obj=fn_8037D1B4(obj,fn_8000F660(1),b,0x40); }
 M2C_FIELD(arg0,void **,0x6C)=obj;
 M2C_FIELD(obj,s32 *,0x18)=0;
 fn_800D8B90((s32)arg0,1,0x80,0x80);
 p=M2C_FIELD(arg0,void **,0x6C);
 fn_800D62F4(arg0,(s32)p,(s32)p);
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 M2C_FIELD(arg0,void **,0x70)=p;
 M2C_FIELD(p,f32 *,0x30)=lbl_805720D8;
 M2C_FIELD(p,f32 *,0x34)=lbl_805720DC;
 p=fn_8001787C(0x50);
 if(p) p=fn_800DF564(p,(s32)arg0,0,2);
 M2C_FIELD(arg0,void **,0x58)=p;
 p=M2C_FIELD(arg0,void **,0x80);
 if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x80)=0; }
 p=fn_8001787C(0x54);
 if(p) p=fn_800E15CC(p,(s32)arg0,3);
 M2C_FIELD(arg0,void **,0x80)=p;
 lbl_8044AE00[1]=(s32)p;
 M2C_FIELD(arg0,s32 *,0x40)=1;
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ED728;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 return (s32)arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_800DB9CC(void *arg0, s32 arg1) {
VDeleteC4224 *p;
if(arg0) {
M2C_FIELD(arg0,void**,0x10)=lbl_803ED858;
fn_80011E6C(M2C_FIELD(arg0,void**,0x74));
M2C_FIELD(arg0,void**,0x74)=0;
fn_800121F0(M2C_FIELD(arg0,void**,0x98));
p=M2C_FIELD(arg0,VDeleteC4224**,0x80); if(p) { delete p; M2C_FIELD(arg0,void**,0x80)=0; }
lbl_8044AE00[1]=0;
p=M2C_FIELD(arg0,VDeleteC4224**,0x70); if(p) { delete p; M2C_FIELD(arg0,void**,0x70)=0; }
p=M2C_FIELD(arg0,VDeleteC4224**,0x6c); if(p) { delete p; M2C_FIELD(arg0,void**,0x6c)=0; }
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
} return arg0;
}
#pragma cplusplus reset

void fn_800DBAE8(void *arg0) {
#pragma dont_inline on
 s32 fn_800121E8(void);
 extern s32 lbl_8056F4B8;
 extern s32 lbl_803ED734[3],lbl_803ED740[3];
 switch(M2C_FIELD(arg0,s32 *,0x4C)) {
 case 0:
 if(fn_800D62DC()==0) {
 M2C_FIELD(arg0,s32 *,0x64)=fn_800D6754();
 M2C_FIELD(arg0,s32 *,0x4C)++;
 } break;
 case 1:
 M2C_FIELD(arg0,s32 *,0x98)=fn_800121E8();
 fn_800D88F8((s32)arg0);
 M2C_FIELD(arg0,s32 *,0x4C)++;
 break;
 case 2:
 if(fn_800D8970()==0) M2C_FIELD(arg0,s32 *,0x4C)++;
 break;
 case 3:
 if(lbl_8056F4B8) {
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ED734;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 } else {
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ED740;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 } break;
 }
}

#pragma cplusplus on
extern "C" void fn_800DBBF0(void *);
extern "C" M2C_UNK fn_800C9F70(s32);
extern "C" void *fn_800D6868(void *, s32, s32, s32, s32);
extern "C" s32 fn_800DB77C(void);
void fn_800DBBF0(void *arg0) {
    extern Vec12 lbl_803ED74C;
    extern Vec12 lbl_803ED758;
    VObj10 *obj;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        obj = M2C_FIELD(arg0, VObj10 **, 0x68);
        M2C_FIELD(arg0, s32 *, 0x84) = 1;
        if (obj != 0) {
            obj->v11();
            M2C_FIELD(arg0, VObj10 **, 0x68) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0x84);
        if (obj != 0) {
            obj = (VObj10 *)fn_800D6868(obj, (s32)arg0, M2C_FIELD(arg0, s32 *, 0x64), 1, 1);
        }
        M2C_FIELD(arg0, VObj10 **, 0x68) = obj;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        obj = M2C_FIELD(arg0, VObj10 **, 0x68);
        if (!(M2C_FIELD(obj, u32 *, 4) & 0x80000000)) {
            if (obj != 0) {
                obj->v11();
                M2C_FIELD(arg0, VObj10 **, 0x68) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 2:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 3:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), u32 *, 4) & 0x80000000)) {
            if (fn_800DB77C() != 0) {
                M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)&lbl_803ED74C;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            } else {
                M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)&lbl_803ED758;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            }
        }
        break;
    }
#pragma cplusplus reset
    ;
}

void *fn_800DCA10(void *, s32);
#pragma cplusplus on
extern "C" s32 fn_8001941C(s32);
#pragma cplusplus reset
s32 fn_80011DF4(s32, s32, s32, s32);
s32 fn_80011F10(s32);
void fn_800DF8CC(void *);
void fn_800DBD68(void *arg0) {
    extern char lbl_803BA620[];
    extern u8 lbl_803ED764[];
    extern u8 lbl_803ED770[];
    extern const f32 lbl_805720E0;
    void *p;
    u32 flags;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (M2C_FIELD(arg0, void **, 0x54) != NULL) {
#pragma cplusplus on
            ((VTask *) M2C_FIELD(arg0, void **, 0x54))->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x54) = NULL;
        }
        p = fn_8001787C(0x4C);
        if (p != NULL) {
            p = fn_800DCA10(p, (s32) arg0);
        }
        M2C_FIELD(arg0, void **, 0x54) = p;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), volatile u32 *, 4) & 0x20000000) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4) |= 0x10000000;
            M2C_FIELD(arg0, s32 *, 0x4C) = 10;
        }
        break;
    case 10:
        if (M2C_FIELD(arg0, void **, 0x78) == NULL) {
            p = fn_8001787C(0x80);
            if (p != NULL) {
                p = fn_8000A7C0(p, arg0, 0, lbl_803BA620, lbl_803BA620 + 0xD, 2);
            }
            M2C_FIELD(arg0, void **, 0x78) = p;
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 11:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 4) & 0x20000000) {
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 12:
        if (M2C_FIELD(arg0, void **, 0x74) == NULL) {
            M2C_FIELD(arg0, s32 *, 0x74) = fn_80011DF4(0x1C, 0, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 13:
        if (fn_80011F10(M2C_FIELD(arg0, s32 *, 0x74)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x14;
        }
        break;
    case 20:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            M2C_FIELD(arg0, volatile f32 *, 0x44) = lbl_805720E0;
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 21:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            p = M2C_FIELD(arg0, void **, 0x58);
            M2C_FIELD(p, u32 *, 4) |= 0x10000000;
            M2C_FIELD(arg0, volatile s32 *, 0x90) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0x1E;
        break;
    case 30:
        flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if (flags & 0x04000000) {
            fn_800DF8CC(M2C_FIELD(arg0, void **, 0x58));
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 31:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4) & 0x04000000)) {
            M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *) lbl_803ED764;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        } else {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u32 *, 4) & 0x80000000) {
                break;
            }
            M2C_FIELD(arg0, s32 *, 0x90) = 0;
            M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *) lbl_803ED770;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        if (M2C_FIELD(arg0, void **, 0x54) != NULL) {
#pragma cplusplus on
            ((VTask *) M2C_FIELD(arg0, void **, 0x54))->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x54) = NULL;
        }
        break;
    }
}

typedef struct UnkDC004 { s32 a, b, c; } UnkDC004;
extern UnkDC004 lbl_803ED7FC;

void fn_800DC004(void *arg0) {
    extern const f32 lbl_805720E0;
    s32 state;
    s32 temp_r5_2;
    void *temp_r4;

    state = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (state) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            M2C_FIELD(arg0, f32 *, 0x44) = lbl_805720E0;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4) = temp_r5_2 | 0x10000000;
            M2C_FIELD(arg0, s32 *, 0x90) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4) & 0x20000000) {
            M2C_FIELD(arg0, s32 *, 0x4C) = state + 1;
        }
        return;
    case 3:
        temp_r4 = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(temp_r4, s32 *, 4) = M2C_FIELD(temp_r4, s32 *, 4) | 0x10000000;
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 4:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x90) = 0;
            M2C_FIELD(arg0, UnkDC004 *, 0x34) = lbl_803ED7FC;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        return;
    }
}

#pragma global_optimizer off
void fn_800DC104(void *arg0) {
s32 fn_800193F8();
void *fn_800DCE94(void *,s32);
void fn_8001595C();
void fn_80011EB8(s32);
s32 fn_8000F1B8();
M2C_UNK fn_800160A8(s32);
extern char lbl_803BA620[];
extern const f32 lbl_805720E4,lbl_805720E8,lbl_805720EC,lbl_805720F0,lbl_805720F4,lbl_805720F8,lbl_805720FC,lbl_80572100;
extern Vec12 lbl_803ED808,lbl_803ED814;
struct St { u8 pad[0x34]; Triple pos; u8 pad2[0x4C-0x40]; s32 state; };
void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0:
fn_800193F8();
if(!M2C_FIELD(arg0,void**,0x78)) {
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA620,lbl_803BA620+13,2);
M2C_FIELD(arg0,void**,0x78)=p;
}
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),u32*,4)&0x20000000) M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 2:
if(!M2C_FIELD(arg0,s32*,0x74)) M2C_FIELD(arg0,s32*,0x74)=fn_80011DF4(28,0,1,0);
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 3:
if(fn_80011F10(M2C_FIELD(arg0,s32*,0x74))) M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 4:
M2C_FIELD(arg0,s32*,0x7C)=fn_8000B214(M2C_FIELD(arg0,s32*,0x78),0);
M2C_FIELD(arg0,f32*,0x44)=lbl_805720E4;
if(!M2C_FIELD(arg0,void**,0x5C)) {
p=fn_8001787C(0x7C);
if(p) p=fn_800DCE94(p,(s32)arg0);
M2C_FIELD(arg0,void**,0x5C)=p;
}
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 5:
fn_80011EB8(M2C_FIELD(arg0,s32*,0x74));
M2C_FIELD(arg0,f32*,0x44)=lbl_805720E8;
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 6:
fn_800DB764();
M2C_FIELD(arg0,s32*,0x40)=0;
M2C_FIELD(arg0,f32*,0x44)=lbl_805720EC;
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 7:
if(fn_8000F1B8() && (M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u64*,0x50)&0x82000)) {
fn_800160A8(1010);
fn_8001595C();
((struct St*)arg0)->pos=lbl_803C9750;
((struct St*)arg0)->state=0;
break;
}
if((M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u64*,0x50)&0x41000) || (M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u64*,0x50)&0x100010)) {
fn_800D8980(40001,0,0);
fn_80011F34(M2C_FIELD(arg0,s32*,0x74),lbl_805720F0,lbl_805720F4);
fn_8001B480(M2C_FIELD(arg0,s32*,0x7C),10,1,2);
#pragma cplusplus on
M2C_FIELD(arg0,VEntry**,0x7C)->v01(10);
#pragma cplusplus reset
M2C_FIELD(arg0,s32*,0x40)=1;
M2C_FIELD(arg0,f32*,0x44)=lbl_805720F8;
M2C_FIELD(arg0,Vec12*,0x34)=lbl_803ED808;
M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
if(M2C_FIELD(arg0,f32*,0x44)<=lbl_805720F0) M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 8:
fn_8001B480(M2C_FIELD(arg0,s32*,0x7C),11,1,1);
fn_80011F34(M2C_FIELD(arg0,s32*,0x74),lbl_805720F0,lbl_805720FC);
M2C_FIELD(arg0,s32*,0x40)=1;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572100;
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 9:
p=M2C_FIELD(arg0,void**,0x78);
if(p) {
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x78)=0;
}
p=M2C_FIELD(arg0,void**,0x5C);
if(p) {
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x5C)=0;
}
fn_80011E6C(M2C_FIELD(arg0,void**,0x74));
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,Vec12*,0x34)=lbl_803ED814;
M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
}
#pragma global_optimizer reset
void fn_800DC48C(void *arg0) {
void *fn_800DCE94(void *,s32);
void fn_8001595C(void *);
extern const f32 lbl_80572104;
s32 state=M2C_FIELD(arg0,s32 *,0x4C);
void *p;
Triple *data;
switch(state) {
case 0:
fn_80011E6C(M2C_FIELD(arg0,void **,0x74));
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 1:
if(!M2C_FIELD(arg0,void **,0x5C)) {
p=fn_8001787C(0x7C);
if(p) p=fn_800DCE94(p,(s32)arg0);
M2C_FIELD(arg0,void **,0x5C)=p;
}
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),u32 *,4)&0x20000000) M2C_FIELD(arg0,s32 *,0x4C)=state+1;
break;
case 3:
M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),u32 *,4)|=0x10000000;
M2C_FIELD(arg0,f32 *,0x44)=lbl_80572104;
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 4:
p=M2C_FIELD(arg0,void **,0x78);
if(p) {
#pragma cplusplus on
((VTask *)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void **,0x78)=0;
}
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 5:
p=M2C_FIELD(arg0,void **,0x5C);
if(!(M2C_FIELD(p,u32 *,4)&0x80000000)) {
fn_8001595C(p);
data=(Triple *)&lbl_803C9750;
M2C_FIELD(arg0,s32 *,0x40)=1;
M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)data;
M2C_FIELD(arg0,s32 *,0x4C)=0;
} break;
}
}

s32 fn_800193F8();
#pragma cplusplus on
extern "C" void fn_800E22A0(void);
extern "C" void *fn_800E0908(void *,s32);
extern "C" s32 fn_8001941C(s32);
#pragma push
#pragma global_optimizer off
extern "C" void fn_800DC5FC(void *arg0) {
extern const f32 lbl_80572108,lbl_805720F0;
extern Vec12 lbl_803ED848;
extern s32 lbl_8056F4B8;
void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0:
fn_800E22A0();
if(M2C_FIELD(arg0,VObj10**,0x60)) {
M2C_FIELD(arg0,VObj10**,0x60)->v11();
M2C_FIELD(arg0,void**,0x60)=0;
}
p=fn_8001787C(0x6C);
if(p) p=fn_800E0908(p,(s32)arg0);
M2C_FIELD(arg0,void**,0x60)=p;
fn_8001941C(0);
M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 1:
p=M2C_FIELD(arg0,void**,0x60);
if((bool)(M2C_FIELD(p,u32*,4)&0x20000000)) {
M2C_FIELD(p,volatile u32*,4)|=0x10000000;
M2C_FIELD(arg0,s32*,0x4C)++;
}
break;
case 2:
if(!M2C_FIELD(arg0,s32*,0x8C)) {
M2C_FIELD(arg0,f32*,0x88)-=lbl_80572108;
if(M2C_FIELD(arg0,f32*,0x88)<=lbl_805720F0) {
M2C_FIELD(arg0,s32*,0x8C)=1;
fn_8001941C(1);
}
}
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),u32*,4)&0x80000000)) {
fn_800193F8();
M2C_FIELD(arg0,s32*,0x4C)++;
}
break;
case 3:
lbl_8056F4B8=0;
M2C_FIELD(arg0,Vec12*,0x34)=lbl_803ED848;
M2C_FIELD(arg0,s32*,0x4C)=0;
if(M2C_FIELD(arg0,VObj10**,0x60)) {
M2C_FIELD(arg0,VObj10**,0x60)->v11();
M2C_FIELD(arg0,void**,0x60)=0;
}
break;
}
#pragma pop
#pragma cplusplus reset
}
void fn_800DC788(void *arg0) {
 void *state,*child; u32 mode;
 switch(M2C_FIELD(arg0,u32 *,0x50)) {
 case 0:
 if(!M2C_FIELD(arg0,s32 *,0x84)) return;
 state=M2C_FIELD(arg0,void **,0x80);
 M2C_FIELD(state,u32 *,4)|=0x10000000;
 M2C_FIELD(arg0,u32 *,0x50)++;
 case 1:
 state=M2C_FIELD(arg0,void **,0x80);
 mode=M2C_FIELD(state,u32 *,0x3C);
 if(mode==1 && M2C_FIELD(state,s32 *,0x40)==0) {
 child=M2C_FIELD(arg0,void **,0x54); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x58); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x78); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x5c); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x64); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x68); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x70),s32 *,0x40)=0;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x80),s32 *,0x40)=1;
 } else if(mode==0 && M2C_FIELD(state,u32 *,0x40)==1) {
 child=M2C_FIELD(arg0,void **,0x54); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x58); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x78); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x5c); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x64); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x68); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x70),s32 *,0x40)=1;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x80),s32 *,0x40)=0;
 }
 }
}

#pragma global_optimizer reset
void fn_800DC998(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    void fn_800DC788(void *);
    extern M2C_UNK lbl_8043B210[24];

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 0x40) == 0) {
        fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
        fn_800D7F0C(arg0);
    }
    fn_800DC788(arg0);
}

void *fn_800DCA10(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    extern u8 lbl_803ED8C0[56];
    extern const f32 lbl_80572118;
    extern const f32 lbl_8057211C;
    void *temp_r3;
    void *var_r5;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED8C0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r5 = temp_r3;
    if (temp_r3 != NULL) {
        var_r5 = fn_8001480C(temp_r3, 0);
    }
    M2C_FIELD(arg0, void **, 0x3C) = var_r5;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(var_r5, f32 *, 0x30) = lbl_80572118;
    M2C_FIELD(var_r5, f32 *, 0x34) = lbl_8057211C;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" void *fn_800DCAA4(void *arg0, s32 arg1) {
    extern u8 lbl_803ED8C0[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ED8C0;
        if (temp_r0 != NULL) {
            ((VAt10 *) temp_r0)->v01(1);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_800DCB30(void *arg0) {
void *fn_8001787C(s32);
s32 fn_8001B544(s32);
void *p;
#pragma cplusplus on
if(lbl_8056FEE8 && (M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),u64*,0x50)&0x41000)) M2C_FIELD(arg0,s32*,0x48)=1;
switch(M2C_FIELD(arg0,u32*,0x34)) {
case 0:
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA640,lbl_803BA640+13,2);
M2C_FIELD(arg0,void**,0x40)=p;
M2C_FIELD(arg0,s32*,0x34)=1;
case 1:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x40),u32*,4)&0x20000000)) break;
M2C_FIELD(arg0,u32*,4)|=0x20000000;
M2C_FIELD(arg0,s32*,0x34)=2;
case 2:
if(!(M2C_FIELD(arg0,u32*,4)&0x10000000)) break;
M2C_FIELD(arg0,s32*,0x44)=fn_8000B214(M2C_FIELD(arg0,s32*,0x40),0);
if(lbl_8056FEE8) M2C_FIELD(arg0,s32*,0x34)=6;
else M2C_FIELD(arg0,s32*,0x34)=4;
break;
case 3:
if(M2C_FIELD(arg0,s32*,0x38)>0) {M2C_FIELD(arg0,s32*,0x38)--;break;}
M2C_FIELD(arg0,VEntry**,0x44)->v06(7);
M2C_FIELD(arg0,s32*,0x34)=4;
case 4:
M2C_FIELD(arg0,s32*,0x34)=6;
case 5:
if(M2C_FIELD(arg0,s32*,0x38)>0) {M2C_FIELD(arg0,s32*,0x38)--;break;}
M2C_FIELD(arg0,VEntry**,0x44)->v06(6);
M2C_FIELD(arg0,s32*,0x34)=6;
case 6:
M2C_FIELD(arg0,VEntry**,0x44)->v03(1,1);
M2C_FIELD(arg0,s32*,0x34)=7;
M2C_FIELD(arg0,s32*,0x38)=30;
case 7:
if(--M2C_FIELD(arg0,s32*,0x38)>0) break;
if(M2C_FIELD(arg0,s32*,0x48)) {
M2C_FIELD(arg0,VEntry**,0x44)->v06(1);
M2C_FIELD(arg0,s32*,0x34)=10;
break;
}
if(!fn_8001B544(M2C_FIELD(arg0,s32*,0x44))) break;
M2C_FIELD(arg0,VEntry**,0x44)->v03(2,1);
M2C_FIELD(arg0,s32*,0x34)=8;
M2C_FIELD(arg0,s32*,0x38)=30;
case 8:
if(--M2C_FIELD(arg0,s32*,0x38)>0) break;
if(M2C_FIELD(arg0,s32*,0x48)) {
M2C_FIELD(arg0,VEntry**,0x44)->v06(2);
M2C_FIELD(arg0,s32*,0x34)=10;
break;
}
if(!fn_8001B544(M2C_FIELD(arg0,s32*,0x44))) break;
M2C_FIELD(arg0,VEntry**,0x44)->v03(8,1);
M2C_FIELD(arg0,s32*,0x34)=9;
M2C_FIELD(arg0,s32*,0x38)=30;
case 9:
if(--M2C_FIELD(arg0,s32*,0x38)>0) break;
if(M2C_FIELD(arg0,s32*,0x48)) {
M2C_FIELD(arg0,VEntry**,0x44)->v06(8);
M2C_FIELD(arg0,s32*,0x34)=10;
break;
}
if(!fn_8001B544(M2C_FIELD(arg0,s32*,0x44))) break;
M2C_FIELD(arg0,s32*,0x34)=10;
case 10:
if(!fn_8001B544(M2C_FIELD(arg0,s32*,0x44))) break;
M2C_FIELD(arg0,u32*,4)&=0x7fffffff;
if(M2C_FIELD(arg0,s32*,0x48)) M2C_FIELD(arg0,u32*,4)|=0x04000000;
lbl_8056FEE8=1;
M2C_FIELD(arg0,VObj10**,0x40)->v11();
M2C_FIELD(arg0,void**,0x40)=0;
M2C_FIELD(arg0,s32*,0x34)=11;
}
#pragma cplusplus reset
}

u8 lbl_803ED8F8[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xD0,0x48};
u8 stateBlockDD498_1[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xD1,0x10};
u8 stateBlockDD498_2[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xD1,0x68};
u8 stateBlockDD498_3[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xD4,0x98};
u8 lbl_803ED928[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xE3,0x40};
u8 lbl_803ED934[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xE4,0x20};
u8 lbl_803ED940[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xDB,0xB4};
u8 lbl_803ED94C[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xDD,0xD8};
u8 lbl_803ED958[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xDF,0x50};
u8 lbl_803ED964[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xE0,0xC0};
u8 lbl_803ED970[12] = {0x00,0x00,0x00,0x00,0xFF,0xFF,0xFF,0xFF,0x80,0x0D,0xE1,0xF8};


void *fn_800DCE94(void *arg0, s32 arg1) {
    struct Vec3i { s32 v[3]; };
    void *fn_800D7E74(void *, s32);
    M2C_UNK fn_800DF2B0(void *);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    s32 fn_800D6754();
    extern u8 lbl_803EDAB0[];
    extern u8 lbl_803ED8F8[];
    extern const f32 lbl_80572120;
    extern const f32 lbl_80572124;
    void *p;

    fn_800D7E74(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EDAB0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    fn_800DF2B0(arg0);
    p = fn_8000D760(0x218);
    if (p != NULL) {
        p = fn_8001480C(p, 0);
    }
    M2C_FIELD(arg0, void **, 0x5C) = p;
    M2C_FIELD(p, f32 *, 0x30) = lbl_80572120;
    M2C_FIELD(p, f32 *, 0x34) = lbl_80572124;
    M2C_FIELD(arg0, s32 *, 0x74) = fn_800D6754();
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, struct Vec3i *, 0x34) = *(struct Vec3i *)lbl_803ED8F8;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x30000000;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800DCF7C(void *arg0,s32 arg1) {
extern u8 lbl_803EDAB0[];
DelObj10 *p;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x5C);
M2C_FIELD(arg0,void **,0x10)=lbl_803EDAB0;
if(p) {delete p;M2C_FIELD(arg0,void **,0x5C)=0;}
p=M2C_FIELD(arg0,DelObj10 **,0x60);
if(p) {delete p;M2C_FIELD(arg0,void **,0x60)=0;}
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

void fn_800DD048(void *arg0) {
void *fn_8001787C(s32);
void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern const char lbl_803BA658[];
extern Triple lbl_803ED904;
void *p;
switch(M2C_FIELD(arg0,s32 *,0x4C)) {
case 0:
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA658,lbl_803BA658+0xD,2);
M2C_FIELD(arg0,void **,0x54)=p;
M2C_FIELD(arg0,s32 *,0x4C)++;
break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x54),u32 *,4)&0x20000000) {
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
M2C_FIELD(arg0,s32 *,0x64)=1;
M2C_FIELD(arg0,Triple *,0x34)=lbl_803ED904;
M2C_FIELD(arg0,s32 *,0x4C)=0;
}
break;
}
}

void fn_800DD110(void *arg0) {
    extern Triple lbl_803ED910;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r4) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 4) & 0x10000000) {
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_r4 + 1;
        }
        break;
    case 1:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED910;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}

void fn_800DD168(void *arg0) {
    s32 fn_800D82F8(void *, s32);
    s32 fn_800D8640(void *, s32);
    void fn_800DF420(void *);
    s32 fn_80011DF4(s32, s32, s32, s32);
    s32 fn_80011F10(s32);
    void fn_80011EB8(s32);
    s32 fn_8000769C(s32);
    extern const f32 lbl_80572128;
    extern Triple lbl_803ED91C;
    void *list;
    void *node;
    s32 id;
    s32 i;

    list = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) node = NULL;
    else node = fn_800D861C(list, 1);
#pragma cplusplus on
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x50) = fn_80011DF4(4, 0, 1, 0);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        return;
    case 1:
        fn_800DF420(arg0);
        if (M2C_FIELD(node, s32 *, 0x18) != 0) {
            list = M2C_FIELD(arg0, void **, 0x60);
            fn_800D82F8(list, fn_800D8640(list, 1));
        }
        M2C_FIELD(arg0, s32 *, 0x58) = fn_8000B214(M2C_FIELD(arg0, s32 *, 0x54), 0);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572128;
        for (i = 0; i < 5; i++) {
            list = M2C_FIELD(arg0, void **, 0x60);
            if (M2C_FIELD(list, s32 *, 0x34) <= 0) node = NULL;
            else node = fn_800D861C(list, i);
            if (M2C_FIELD(node, s32 *, 0x18) != 0) {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 0);
            } else {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 1);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 2:
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        M2C_FIELD(arg0, VEntry **, 0x58)->v03(id + 1, 1);
        for (i = 0; i < 6; i++) {
            if (fn_8000769C(i + 2) != 0) {
                M2C_FIELD(arg0, VEntry **, 0x58)->v03(i + 0x1F, 1);
            }
        }
        M2C_FIELD(arg0, VEntry **, 0x58)->v03(0x28, 1);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572128;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 3:
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 0xB, 0, 2);
        M2C_FIELD(arg0, VEntry **, 0x58)->v03(0x15, 1);
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 0) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x15, 0, 0);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x15, 0, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 4:
        if (fn_80011F10(M2C_FIELD(arg0, s32 *, 0x50)) != 0) {
            fn_80011EB8(M2C_FIELD(arg0, s32 *, 0x50));
            M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED91C;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        break;
    }
#pragma cplusplus reset
}

void fn_800DD048(void *); void fn_800DD110(void *); void fn_800DD168(void *);
#pragma cplusplus on
extern "C" void fn_800DD498(void *);
#pragma cplusplus reset
void fn_800DDBB4(void *);
#pragma cplusplus on
extern "C" void fn_800DDDD8(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_800DE340(void *);
extern "C" void fn_800DE420(void *);
#pragma cplusplus reset
void fn_800DDF50(void *);
void fn_800DE0C0(void *); void fn_800DE1F8(void *);
#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_8000BECC(void);
extern "C" s32 fn_8000C3A8(void);
extern "C" s32 fn_802C2DB0(s32, u32 *);
#pragma opt_address_propagation off
extern "C" void fn_800DD498(void *arg0) {
    extern s32 lbl_8056F4C0;
    extern f32 lbl_8057212C;
    s32 state;
    u32 x;
    u32 y;
    void *list;
    void *cur;
    void *node;
    s32 delta;
    s32 cid;
    s32 id;
    s32 selectMode;

    state = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (state) {
    case 0:
        if (fn_8000C10C() == 0) {
            fn_8000BECC();
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 1:
        if (fn_8000C10C() == 0) {
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 2:
        if (lbl_8056F4C0 != 0) {
            if (fn_802C2DB0(0, &x) == 0) {
                if (x - 1 <= 1) {
                    M2C_FIELD(arg0, s32 *, 0x4C) = 6;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x4C) = 3;
                }
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x4C) = 6;
        }
        lbl_8056F4C0 = 0;
        break;
    case 3:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x74), 0, 0x60);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 4:
        if (fn_802C2DB0(0, &y) == 0 && y - 1 <= 1) {
            fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x74));
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 5:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = state + 1;
        }
        break;
    case 6:
        if (fn_800D657C() != 0) {
            if (fn_8000C308() != 0) {
                {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(&lbl_803ED928);StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                break;
            }
        } else if (fn_8000C3A8() != 0) {
            {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(&lbl_803ED934);StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
            break;
        }
        delta = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u32 *, 0x64) & 0x20000000) delta = 1;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u32 *, 0x64) & 0x10000000) delta--;
        if (delta != 0) {
            s32 k;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) cid = -1;
            else cid = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_800D8980(0x9C42, 0, 0);
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            k = 5;
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) k = 3;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 1, 0, k);
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            k = 5;
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) k = 3;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 0xB, 0, k);
            fn_800D8434(M2C_FIELD(arg0, void **, 0x60), delta);
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            M2C_FIELD(arg0, VEntry **, 0x58)->v03(id + 1, 1);
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            selectMode = 4;
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) selectMode = 2;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 1, 0, selectMode);
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            selectMode = 4;
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) selectMode = 2;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 0xB, 0, selectMode);
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x15, 0, id + 0xB);
            for (node = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x30); node != NULL; node = M2C_FIELD(node, void **, 0x3C)) {
                if (cid != M2C_FIELD(node, s32 *, 0x14)) {
                    list = M2C_FIELD(arg0, void **, 0x60);
                    if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
                    else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
                    if (id != M2C_FIELD(node, s32 *, 0x14)) {
                        M2C_FIELD(arg0, VEntry **, 0x58)->v06(M2C_FIELD(node, s32 *, 0x14) + 1);
                    }
                }
            }
            M2C_FIELD(arg0, f32 *, 0x44) = lbl_8057212C;
        } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u32 *, 0x54) & 0x01000000) {
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) {
                list = M2C_FIELD(arg0, void **, 0x60);
                if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
                else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
                switch (id) {
                case 0:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(&lbl_803ED940);StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 1:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(&lbl_803ED94C);StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 2:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(&lbl_803ED958);StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 3:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(&lbl_803ED964);StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 4:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(&lbl_803ED970);StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                }
            } else {
                fn_8000CD34(3, 0, 0);
                M2C_FIELD(arg0, f32 *, 0x44) = lbl_8057212C;
            }
        }
        break;
    }
}
#pragma opt_address_propagation reset
#pragma cplusplus reset
#pragma pop

void fn_800DDBB4(void *arg0) {
 M2C_UNK fn_800086F8(void); M2C_UNK fn_800160A8(s32); M2C_UNK fn_800DE768(void*);
 s32 fn_80008B0C(void); M2C_UNK fn_80008BB0(void);
 extern const f32 lbl_80572130,lbl_80572134,lbl_80572138,lbl_8057213C;
 switch(M2C_FIELD(arg0,u32 *,0x4C)) {
 case 0:
 fn_800D8848(1); fn_800086F8(); fn_800D9CB4(0); fn_800160A8(0x3F2);
 if(fn_80008B0C()) M2C_FIELD(arg0,s32 *,0x4C)=10;
 else M2C_FIELD(arg0,s32 *,0x4C)=40;
 break;
 case 10:
 fn_800C9F20(M2C_FIELD(arg0,void **,0x74),0,10);
 M2C_FIELD(arg0,s32 *,0x4C)++;break;
 case 11:
 if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x74))) {
 if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x74))==1) M2C_FIELD(arg0,s32 *,0x4C)=20;
 else M2C_FIELD(arg0,s32 *,0x4C)=30;
 } break;
 case 20:
 fn_80008BB0();
 fn_800C9F20(M2C_FIELD(arg0,void **,0x74),0,11);
 M2C_FIELD(arg0,s32 *,0x4C)++;break;
 case 21:
 if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x74))) {
 fn_800C9F70(M2C_FIELD(arg0,s32 *,0x74));
 M2C_FIELD(arg0,s32 *,0x4C)++;
 } break;
 case 22:
 if(!(M2C_FIELD(M2C_FIELD(arg0,void **,0x74),u32 *,4)&0x80000000)) M2C_FIELD(arg0,s32 *,0x4C)=40;
 break;
 case 30:
 fn_800C9F20(M2C_FIELD(arg0,void **,0x74),0,12);
 M2C_FIELD(arg0,s32 *,0x4C)++;break;
 case 31:
 if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x74))) {
 fn_800C9F70(M2C_FIELD(arg0,s32 *,0x74));
 M2C_FIELD(arg0,s32 *,0x4C)++;
 } break;
 case 32:
 if(!(M2C_FIELD(M2C_FIELD(arg0,void **,0x74),u32 *,4)&0x80000000)) M2C_FIELD(arg0,s32 *,0x4C)=40;
 break;
 case 40:
 fn_80011F34(M2C_FIELD(arg0,s32 *,0x50),lbl_80572130,lbl_80572134);
 #pragma cplusplus on
 M2C_FIELD(arg0,VMotion **,0x58)->v03(50,1);
#pragma cplusplus reset
 M2C_FIELD(arg0,f32 *,0x44)=lbl_80572138;
 fn_800DE768(arg0);
 M2C_FIELD(arg0,s32 *,0x4C)++;break;
 case 41:
 fn_800DF138(arg0);M2C_FIELD(arg0,f32 *,0x44)=lbl_8057213C;
 M2C_FIELD(arg0,s32 *,0x4C)++;break;
 case 42:M2C_FIELD(arg0,u32 *,4)&=0x7FFFFFFF;break;
 }
}

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_800DDDD8(void *arg0) {
M2C_UNK fn_800160A8(s32);
M2C_UNK fn_800DE768(void*);
void fn_800DE9AC(void*); void fn_800DEBEC(void*); void fn_800DECD8(void*); void fn_800DF420(void*);
extern s32 lbl_803EDA28[3],lbl_803EDA34[3];
extern const f32 lbl_80572128,lbl_80572130;
s32 state=M2C_FIELD(arg0,s32*,0x4C),next;
u32 flags;
switch(state) {
case 0:
fn_800DE768(arg0);
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572130;
M2C_FIELD(arg0,s32*,0x4C)=next;
break;
case 1:
if (M2C_FIELD(arg0, void **, 0x68) != NULL
    && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 4) & 0x80000000)) {
M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), volatile u32 *, 4) |= 0x10000000;
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572128;
M2C_FIELD(arg0,s32*,0x4C)=next;
}
break;
case 2:
fn_800DEBEC(arg0); M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 3:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u32*,4);
if(!(flags&0x10000000) && !(flags&0x80000000)) {
if(flags&0x08000000) {
fn_800160A8(100);
M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12*)lbl_803EDA28;
M2C_FIELD(arg0,s32*,0x4C)=0;
} else M2C_FIELD(arg0,s32*,0x4C)=state+1;
}
break;
case 4:
fn_800DF420(arg0);fn_800DECD8(arg0);fn_800DE9AC(arg0);
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572128;
M2C_FIELD(arg0,s32*,0x4C)=next;
break;
case 5:
M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12*)lbl_803EDA34;
M2C_FIELD(arg0,s32*,0x4C)=0;
}
}
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma pop

#pragma push
#pragma dont_inline off
void fn_800DDF50(void *arg0) {
M2C_UNK fn_800DE768(void*); void fn_800DE9AC(void*); void fn_800DEBEC(void*); void fn_800DECD8(void*); void fn_800DF420(void*);
extern Triple lbl_803EDA40, lbl_803EDA4C;
extern const f32 lbl_80572128, lbl_80572130;
s32 state=M2C_FIELD(arg0,s32*,0x4c);
u32 flags;
void *p;
switch(state) {
case 0: fn_800DE768(arg0); M2C_FIELD(arg0,f32*,0x44)=lbl_80572130; M2C_FIELD(arg0,s32*,0x4c)++; break;
case 1: p=M2C_FIELD(arg0,void**,0x6c);
if(p && !(M2C_FIELD(p,u32*,4)&0x80000000)) {
M2C_FIELD(p,u32*,4)=M2C_FIELD(p,volatile u32*,4)|0x10000000;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572128; M2C_FIELD(arg0,s32*,0x4c)++;
} break;
case 2: fn_800DEBEC(arg0); M2C_FIELD(arg0,s32*,0x4c)++; break;
case 3:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x6c),u32*,4);
if(!(flags&0x10000000) && !(flags&0x80000000)) {
if(flags&0x08000000) { M2C_FIELD(arg0,Triple*,0x34)=lbl_803EDA40; M2C_FIELD(arg0,s32*,0x4c)=0; }
else M2C_FIELD(arg0,s32*,0x4c)=state+1;
} break;
case 4: fn_800DF420(arg0); fn_800DECD8(arg0); fn_800DE9AC(arg0);
M2C_FIELD(arg0,f32*,0x44)=lbl_80572128; M2C_FIELD(arg0,s32*,0x4c)++; break;
case 5: M2C_FIELD(arg0,Triple*,0x34)=lbl_803EDA4C; M2C_FIELD(arg0,s32*,0x4c)=0; break;
}
}
#pragma opt_common_subs off
void fn_800DE0C0(void *arg0) {
    M2C_UNK fn_800DE768(void *);
    void fn_800DE9AC(void *);
    void fn_800DEBEC(void *);
    void fn_800DECD8(void *);
    extern s32 lbl_803EDA58[3];
    extern const f32 lbl_80572128;
    extern const f32 lbl_80572130;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        fn_800DE768(arg0);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572130;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        if (M2C_FIELD(arg0, void **, 0x70) != NULL
            && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), volatile u32 *, 4) |= 0x10000000;
            M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572128;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 2:
        fn_800DEBEC(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 3:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), u32 *, 4) & 0x10000000)
            && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5 + 1;
        }
        break;
    case 4:
        fn_800DECD8(arg0);
        fn_800DE9AC(arg0);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572128;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 5:
        M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)lbl_803EDA58;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}
#pragma opt_common_subs reset
void fn_800DE1F8(void *arg0) {
    M2C_UNK fn_800086F8(void);
    M2C_UNK fn_800160A8(s32);
    M2C_UNK fn_800DE768(void *);
    extern Triple lbl_803EDA64;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        fn_800D8848(1);
        fn_800086F8();
        fn_800D9CB4(0);
        fn_800160A8(0x44C);
        M2C_FIELD(arg0, s32 *, 0x4C) += 1;
        break;
    case 1:
        fn_800DE768(arg0);
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803EDA64;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}

#pragma cplusplus on
extern "C" void fn_800DE28C(void *arg0) {
    extern const f32 lbl_80572130;
    extern const f32 lbl_80572134;
    extern const f32 lbl_80572138;
    extern const f32 lbl_8057213C;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        fn_80011F34(M2C_FIELD(arg0, s32 *, 0x50), lbl_80572130, lbl_80572134);
        M2C_FIELD(arg0, VMotion **, 0x58)->v03(0x32, 1);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572138;
        M2C_FIELD(arg0, s32 *, 0x4C) += 1;
        break;
    case 1:
        fn_800DF138(arg0);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_8057213C;
        M2C_FIELD(arg0, s32 *, 0x4C) += 1;
        break;
    case 2:
        M2C_FIELD(arg0, u32 *, 4) &= 0x7FFFFFFF;
        break;
    }
}

extern "C" void fn_800DEDC4(void *);
extern "C" void fn_800DE340(void *arg0) {
extern Triple lbl_803EDA70;
extern const f32 lbl_80572120;
s32 i, next;
switch (M2C_FIELD(arg0,s32*,0x4C)) {
case 0:
fn_800D6448(); fn_800D6588(); fn_800DEDC4(arg0);
for(i=0;i<6;i++) fn_8001B480(M2C_FIELD(arg0,s32*,0x58),i+0x1F,0,3);
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572120;
M2C_FIELD(arg0,s32*,0x4C)=next;
break;
case 1:
for(i=0;i<6;i++) M2C_FIELD(arg0,VMotion**,0x58)->v06(i+0x1F);
M2C_FIELD(arg0,Triple*,0x34)=lbl_803EDA70;
M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
}

#pragma cplusplus on
extern "C" s32 fn_8000769C(s32);
extern "C" void fn_800DEDC4(void*);
extern "C" void *fn_800D6868(void*,s32,s32,s32,s32);
extern "C" s32 fn_800C9F70(s32);
extern "C" void fn_800DE420(void *arg0) {
extern Vec12 lbl_803EDA7C;
extern const f32 lbl_80572140;
VObj10 *obj;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0:
obj=M2C_FIELD(arg0,VObj10**,0x78);
if(obj) {obj->v11();M2C_FIELD(arg0,VObj10**,0x78)=0;}
obj=(VObj10*)fn_8001787C(0x84);
if(obj)obj=(VObj10*)fn_800D6868(obj,(s32)arg0,M2C_FIELD(arg0,s32*,0x74),1,1);
M2C_FIELD(arg0,VObj10**,0x78)=obj;
M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 1:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),u32*,4)&0x80000000))M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 2:
fn_800C9F70(M2C_FIELD(arg0,s32*,0x74));
M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 3:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),u32*,4)&0x80000000))M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 4:
fn_800DEDC4(arg0);
M2C_FIELD(arg0,f32*,0x44)=lbl_80572140;
for(s32 i=0;i<6;i++) {
if(fn_8000769C(i+2))M2C_FIELD(arg0,VMotion**,0x58)->v03(i+0x1F,1);
}
M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 5:
M2C_FIELD(arg0,Vec12*,0x34)=lbl_803EDA7C;
M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
#pragma cplusplus reset
;
}

extern "C" s32 fn_80010EB0(void);
extern "C" void *fn_800D1A60(void *, void *, M2C_UNK);
extern "C" void fn_800DE5B0(void *arg0) {
    void *obj;
    void *r4;

    switch (M2C_FIELD(arg0, s32 *, 0x64)) {
    case 1:
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
    case 2:
        r4 = M2C_FIELD(arg0, void **, 0x74);
        if (r4 == 0) {
            M2C_FIELD(arg0, s32 *, 0x64) = 1;
            break;
        }
        if ((M2C_FIELD(r4, u32 *, 4) & 0x80000000) != 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 3;
    case 3:
        obj = fn_8001787C(0x46C);
        if (obj != 0) {
            obj = fn_800D1A60(obj, arg0, fn_80010EB0());
        }
        M2C_FIELD(arg0, void **, 0x68) = obj;
        M2C_FIELD(arg0, s32 *, 0x64) = 4;
    case 4:
        obj = M2C_FIELD(arg0, void **, 0x68);
        if (obj == 0) {
            M2C_FIELD(arg0, s32 *, 0x64) = 3;
            break;
        }
        if ((M2C_FIELD(obj, u32 *, 4) & 0x80000000) != 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 5;
    case 5:
        obj = fn_8001787C(0x7C);
        if (obj != 0) {
            obj = fn_800CA060(obj, (s32) arg0, fn_80010EB0(), M2C_FIELD(arg0, s32 *, 0x74));
        }
        M2C_FIELD(arg0, void **, 0x6C) = obj;
        M2C_FIELD(arg0, s32 *, 0x64) = 6;
    case 6:
        obj = M2C_FIELD(arg0, void **, 0x6C);
        if (obj == 0) {
            M2C_FIELD(arg0, s32 *, 0x64) = 5;
            break;
        }
        if ((M2C_FIELD(obj, u32 *, 4) & 0x80000000) != 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 7;
    case 7:
        obj = fn_8001787C(0x74);
        if (obj != 0) {
            obj = fn_800CF5F4(obj, arg0, fn_80010EB0());
        }
        M2C_FIELD(arg0, void **, 0x70) = obj;
        M2C_FIELD(arg0, s32 *, 0x64) = 8;
    case 8:
        obj = M2C_FIELD(arg0, void **, 0x70);
        if (obj == 0) {
            M2C_FIELD(arg0, s32 *, 0x64) = 7;
            break;
        }
        if ((M2C_FIELD(obj, u32 *, 4) & 0x80000000) != 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 9;
        break;
    }
}

extern "C" M2C_UNK fn_800DE768(void *arg0) {
    void *list;
    void *e;
    s32 i;
    s32 id;

    for (i = 0; i < 5; i++) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (i == id) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 1, 0, 6);
        else M2C_FIELD(arg0, VEntry **, 0x58)->v06(i + 1);
    }
    for (i = 0; i < 5; i++) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
        else e = fn_800D861C(list, i);
        if (M2C_FIELD(e, s32 *, 0x18) != 0) {
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            if (i == id) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 6);
            else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 8);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 0xA);
        }
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x1F, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x20, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x21, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x22, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x23, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x24, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x15, 0, 2);
    M2C_FIELD(arg0, VEntry **, 0x58)->v01(0x15);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x28, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x29, 0, 1);
    M2C_FIELD(arg0, VEntry **, 0x58)->v01(0x29);
}

extern "C" void fn_800DE9AC(void *arg0) {
    void *list;
    void *e;
    s32 i;
    s32 id;

    list = M2C_FIELD(arg0, void **, 0x60);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 1, 0, 7);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x1F, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x20, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x21, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x22, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x23, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x24, 0, 2);
    for (i = 0; i < 5; i++) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
        else e = fn_800D861C(list, i);
        if (M2C_FIELD(e, s32 *, 0x18) != 0) {
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            if (i == id) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 7);
            else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 9);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 0xB);
        }
    }
    list = M2C_FIELD(arg0, void **, 0x60);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x15, 0, id + 0x15);
    M2C_FIELD(arg0, VEntry **, 0x58)->v02(0x15);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x28, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x29, 0, 2);
    M2C_FIELD(arg0, VEntry **, 0x58)->v02(0x29);
}

#pragma global_optimizer off
extern "C" void fn_800DEBEC(void *arg0) {
 s32 i, id;
 u32 shift;
 void *list;
 for(i=0;i<5;i++){
 list=M2C_FIELD(arg0,void **,0x60);
 shift=__cntlzw(M2C_FIELD(list,u32 *,0x34));
 if(__rlwnm(1U, shift, 31, 31) != 0) id=-1;
 else id=M2C_FIELD(fn_800D85C8(list,M2C_FIELD(list,s32 *,0x1c)),s32 *,0x14);
 if(i!=id) M2C_FIELD(arg0,VSwitch **,0x58)->v04(i+1);
 }
 for(i=0;i<5;i++) M2C_FIELD(arg0,VSwitch **,0x58)->v04(i+11);
 M2C_FIELD(arg0,VSwitch **,0x58)->v04(40);
 M2C_FIELD(arg0,VSwitch **,0x58)->v04(41);
}
#pragma global_optimizer reset

#pragma global_optimizer off
extern "C" void fn_800DECD8(void *arg0) {
 s32 i, id;
 u32 shift;
 void *list;
 for(i=0;i<5;i++){
 list=M2C_FIELD(arg0,void **,0x60);
 shift=__cntlzw(M2C_FIELD(list,u32 *,0x34));
 if(__rlwnm(1U, shift, 31, 31) != 0) id=-1;
 else id=M2C_FIELD(fn_800D85C8(list,M2C_FIELD(list,s32 *,0x1c)),s32 *,0x14);
 if(i!=id) M2C_FIELD(arg0,VSwitch **,0x58)->v05(i+1);
 }
 for(i=0;i<5;i++) M2C_FIELD(arg0,VSwitch **,0x58)->v05(i+11);
 M2C_FIELD(arg0,VSwitch **,0x58)->v05(40);
 M2C_FIELD(arg0,VSwitch **,0x58)->v05(41);
}
#pragma global_optimizer reset
void fn_800DEDC4(void *arg0) {
    void fn_800DF420(void *);
    void *list;
    void *n1;
    void *n2;
    s32 a, b, id;

    list = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) n1 = NULL;
    else n1 = fn_800D861C(list, 1);
    list = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) n2 = NULL;
    else n2 = fn_800D861C(list, 2);
    a = M2C_FIELD(n1, s32 *, 0x18);
    b = M2C_FIELD(n2, s32 *, 0x18);
    fn_800DF420(arg0);
    if (a != 0 && M2C_FIELD(n1, s32 *, 0x18) == 0) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 1) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 2, 0, 0xA);
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 1) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xC, 0, 0xF);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xC, 0, 0xE);
    }
    if (a == 0 && M2C_FIELD(n1, s32 *, 0x18) != 0) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 1) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 2, 0, 0xB);
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 1) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xC, 0, 0xD);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xC, 0, 0xC);
    }
    if (b != 0 && M2C_FIELD(n2, s32 *, 0x18) == 0) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 2) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 3, 0, 0xA);
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 2) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xD, 0, 0xF);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xD, 0, 0xE);
    }
    if (b == 0 && M2C_FIELD(n2, s32 *, 0x18) != 0) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 2) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 3, 0, 0xB);
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 2) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xD, 0, 0xD);
            return;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xD, 0, 0xC);
    }
}

extern "C" s32 fn_800DF138(void *arg0) {
M2C_FIELD(arg0,VObj4 **,0x58)->v06(11);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(12);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(13);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(14);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(15);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(21);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(31);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(32);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(33);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(34);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(35);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(36);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(40);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(41);
}

#pragma cplusplus on
extern "C" s32 fn_800DF2B0(void *arg0) {
#pragma dont_inline on
void *p, *parent;
VSlot10Arg *old=M2C_FIELD(arg0,VSlot10Arg**,0x60);
if(old) {
if(old) old->v00(1);
M2C_FIELD(arg0,void**,0x60)=0;
}
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,-1);
M2C_FIELD(arg0,void**,0x60)=p;
M2C_FIELD(p,s32*,0x24)=1;
M2C_FIELD(p,s32*,0x28)=0;
parent=M2C_FIELD(arg0,void**,0x60);
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,0);
fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x60);
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,1);
fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x60);
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,2);
fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x60);
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,3);
fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x60);
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,4);
fn_800D8670(parent,p);
}
#pragma cplusplus reset

extern "C" void fn_800DF420(void *arg0) {
s32 i;
void *a, *b;
void *p = M2C_FIELD(arg0, void **, 0x60);
if (M2C_FIELD(p, s32 *, 0x34) <= 0) a = NULL;
else a = fn_800D861C(p, 1);
p = M2C_FIELD(arg0, void **, 0x60);
if (M2C_FIELD(p, s32 *, 0x34) <= 0) b = NULL;
else b = fn_800D861C(p, 2);
M2C_FIELD(a, s32 *, 0x18) = 0;
for (i = 0; i < 0x30; i++) {
if (M2C_FIELD((void *)fn_800D63E4(i), u8 *, 4)) {
M2C_FIELD(a, s32 *, 0x18) = 1; break;
}
}
M2C_FIELD(b, s32 *, 0x18) = 0;
if (M2C_FIELD(fn_800D6420(), u8 *, 4)) M2C_FIELD(b, s32 *, 0x18) = 1;
}

#pragma cplusplus reset
void fn_800DF4FC(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    void fn_800DE5B0(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
    fn_800DE5B0(arg0);
}

void *fn_800DF564(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    extern M2C_UNK lbl_803EDB08[14];
    extern const f32 lbl_80572150;
    extern const f32 lbl_80572154;
    void *temp_r3;
    void *var_r6;
    s32 zero;
    struct { u32 hi : 1; u32 rest : 31; } flags;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EDB08;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r6 = temp_r3;
    if (temp_r3 != NULL) {
        var_r6 = fn_8001480C(temp_r3, 0);
    }
    zero = 0;
    M2C_FIELD(arg0, void **, 0x3C) = var_r6;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = arg2;
    M2C_FIELD(arg0, s32 *, 0x48) = arg3;
    M2C_FIELD(arg0, s32 *, 0x4C) = zero;
    M2C_FIELD(var_r6, f32 *, 0x30) = lbl_80572150;
    M2C_FIELD(var_r6, f32 *, 0x34) = lbl_80572154;
    *(u32 *) &flags = zero;
    flags.hi = 1;
    M2C_FIELD(arg0, u32 *, 4) = *(u32 *) &flags;
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" void *fn_800DF618(void *arg0, s32 arg1) {
    extern s32 lbl_803EDB08[14];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(arg0, s32 **, 0x10) = lbl_803EDB08;
        if (temp_r0 != NULL) {
            ((VAt10 *) temp_r0)->v01(1);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma dont_inline on
#pragma global_optimizer off
void fn_800DF6A4(void *arg0) {
 M2C_UNK fn_80011D50(s32,s32,s32); M2C_UNK fn_8001941C(M2C_UNK);
 void *fn_8001787C(s32); void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
 s32 fn_80011D9C(void); M2C_UNK fn_80011D88(s32); s32 fn_8000B214(s32,s32);
 M2C_UNK fn_80011DC0(s32,f32); s32 fn_80011DA4(void); M2C_UNK fn_8000B2C0(s32,s32); M2C_UNK fn_80011D80(void);
 extern const char lbl_803BA678[32]; extern const f32 lbl_80572158;
 void *p; u32 inputFlags; u32 inputMask; u32 flags; u32 startFlags;
 switch(M2C_FIELD(arg0,s32 *,0x34)) {
 case 0:
 if(!(M2C_FIELD(arg0,u32 *,4)&0x10000000)) return;
 startFlags=*(volatile u32 *)((u8 *)arg0+4);
 M2C_FIELD(arg0,s32 *,0x34)=1;
 M2C_FIELD(arg0,u32 *,4)=(startFlags|0x80000000)&~0x30000000;
 M2C_FIELD(arg0,s32 *,0x38)=0;
 case 1:
 if(++M2C_FIELD(arg0,s32 *,0x38)<10) break;
 if(M2C_FIELD(arg0,s32 *,0x40)) fn_80011D50(M2C_FIELD(arg0,s32 *,0x44),1,0);
 else fn_80011D50(M2C_FIELD(arg0,s32 *,0x48),1,0);
 fn_8001941C(1);
 if(!M2C_FIELD(arg0,void **,0x4C)) {
 p=fn_8001787C(0x80); if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA678,lbl_803BA678+13,3);
 M2C_FIELD(arg0,void **,0x4C)=p;
 }
 M2C_FIELD(arg0,s32 *,0x34)=2; M2C_FIELD(arg0,s32 *,0x38)=0;
 case 2:
 if(!(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),u32 *,4)&0x20000000)) break;
 if(!fn_80011D9C()) break;
 flags=M2C_FIELD(arg0,u32 *,4);
 M2C_FIELD(arg0,s32 *,0x34)=3;
 M2C_FIELD(arg0,u32 *,4)=flags|0x20000000;
 case 3:
 if(!(M2C_FIELD(arg0,u32 *,4)&0x10000000)) break;
 fn_80011D88(0);
 if(M2C_FIELD(arg0,s32 *,0x40)) M2C_FIELD(arg0,s32 *,0x40)=0; else M2C_FIELD(arg0,s32 *,0x40)=1;
 M2C_FIELD(arg0,s32 *,0x34)=4;
 case 4:
 inputFlags=M2C_FIELD(M2C_FIELD(arg0,void **,0x3C),s32 *,0x54);
 if(inputFlags&0x1000000) goto cancel;
 inputMask=0x41000;
 if(!(inputFlags&inputMask)) goto normal;
 cancel: {
 fn_8000B214(M2C_FIELD(arg0,s32 *,0x4C),0); fn_80011DC0(-960,lbl_80572158);
 M2C_FIELD(arg0,s32 *,0x38)=12; M2C_FIELD(arg0,s32 *,0x34)=5;
 } break;
 normal: if(fn_80011DA4()) M2C_FIELD(arg0,s32 *,0x34)=6;
 break;
 case 5:
 if(--M2C_FIELD(arg0,s32 *,0x38)>0) break;
 fn_8000B2C0(M2C_FIELD(arg0,s32 *,0x4C),0); M2C_FIELD(arg0,s32 *,0x34)=6;
 case 6:
 fn_80011D80(); M2C_FIELD(arg0,s32 *,0x34)=7;
 case 7:
 flags=M2C_FIELD(arg0,u32 *,4);
 M2C_FIELD(arg0,s32 *,0x34)=0;
 M2C_FIELD(arg0,u32 *,4)=(flags&~0x10000000)&~0x80000000;
 break;
 }
}
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_800DF8CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 6;
}

void fn_800DF8D8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

void *fn_800DF8F8(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_800DF938(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

void *fn_800DF958(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma opt_common_subs off
void *fn_800DF998(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_80215630(void*,void*,void*,s32,s32);
    void *fn_800DF8F8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *,s32);
    void *fn_800D88EC(void);
    M2C_UNK fn_800081D0(void);
    s32 fn_80008058(void);
    void fn_80008738(void);
    s32 fn_80007D5C(void);
    void fn_80007DF4(s32);
    void fn_80007BE4(s32 *, s32);
    s32 fn_800077F8(s32);
    s32 fn_80008090(void);
    s32 fn_80007BA4(s32);
    void fn_800DFD18(void *, s32);
    void fn_800DFD4C(void *, s32);
    void fn_800DFD80(void *, s32);
    void fn_800DFDB4(void);
    void fn_800DFDD8(s32);
    void fn_800DFDE0(s32);
    void fn_800DFDE8(s32);
    void fn_800DFDF0(void *);
    extern u8 lbl_803EDB70[];
extern const s32 lbl_803BA698[5];
    extern f32 lbl_80572160;
    u8 *obj = (u8 *)arg0;
    s32 *p;
    s32 off;
    u32 v;
    u8 *e;
    s32 i;
    void *q;
    f32 zero;

    fn_800177E8(arg0, (s32)arg1);
    M2C_FIELD(obj, void **, 0x10) = lbl_803EDB70;
    ((void (*)(void *, void *))fn_800DF938)(obj + 0x6C, lbl_803EDB70);
    fn_80215630(obj + 0x84, (void *)fn_800DF8D8, (void *)fn_800DF8F8, 0x18, 5);
    M2C_FIELD(obj, s32 *, 4) = 0;
    M2C_FIELD(obj, s32 *, 0x34) = 0;
    M2C_FIELD(obj, s32 *, 0x38) = 0;
    M2C_FIELD(obj, s32 *, 0x3C) = 0;
    M2C_FIELD(obj, s32 *, 0x40) = 0;
    M2C_FIELD(obj, s32 *, 0x44) = 0;
    M2C_FIELD(obj, s32 *, 0x48) = 0;
    M2C_FIELD(obj, s32 *, 0x4C) = arg2;
    M2C_FIELD(obj, s32 *, 0x50) = arg3;
    M2C_FIELD(obj, s32 *, 0x54) = 0;
    M2C_FIELD(obj, s32 *, 0x58) = 0;
    M2C_FIELD(obj, s32 *, 0x5C) = 0;
    fn_800DFDF0(obj);
    q = fn_8000D760(0x218);
    if (q != NULL) {
        q = fn_8001480C(q, 0);
    }
    M2C_FIELD(obj, void **, 0x3C) = q;
    zero = lbl_80572160;
    M2C_FIELD(q, f32 *, 0x30) = zero;
    M2C_FIELD(q, f32 *, 0x34) = zero;
    M2C_FIELD(M2C_FIELD(obj, void **, 0x3C), void **, 0x1B0) = fn_800D88EC();
    M2C_FIELD(obj, s32 *, 0x60) = fn_800081D0();
    M2C_FIELD(obj, s32 *, 0x64) = fn_80008058() == 1 ? 0 : fn_800081D0();
    fn_80008738();
    v = fn_80007D5C();
    M2C_FIELD(obj, u32 *, 0x6C) = v;
    if (M2C_FIELD(obj, s32 *, 0x60) != 0) {
        v = v > ((u32 (*)(void *))fn_800DFDB4)(obj) ? v : ((u32 (*)(void *))fn_800DFDB4)(obj);
    }
    M2C_FIELD(obj, u32 *, 0x74) = v;
    M2C_FIELD(obj, s32 *, 0x70) = v != M2C_FIELD(obj, u32 *, 0x6C);
    if (M2C_FIELD(obj, s32 *, 0x60) != 0) {
        fn_80007DF4(v);
    }
    M2C_FIELD(obj, s32 *, 0x78) = ((s32 (*)(void *))fn_800DFDD8)(obj);
    M2C_FIELD(obj, s32 *, 0x7C) = ((s32 (*)(void *))fn_800DFDE0)(obj);
    M2C_FIELD(obj, s32 *, 0x80) = ((s32 (*)(void *))fn_800DFDE8)(obj);
    {
        struct Ids { s32 values[5]; } table = *(const struct Ids *)lbl_803BA698;
        fn_80007BE4(table.values, 5);
        p = table.values;
        for (i = 0, off = 0; i < 5; i++, p++, off += 0x18) {
            e = obj + off;
            M2C_FIELD(e, s32 *, 0x84) = fn_800077F8(*p);
            M2C_FIELD(e, s32 *, 0x88) = *p - 2;
            M2C_FIELD(obj + off, s32 *, 0x8C) = fn_80008090() ? 1 : fn_80007BA4(*p);
            M2C_FIELD(obj + off, s32 *, 0x90) = ((s32 (*)(void *, s32))fn_800DFD18)(obj, *p);
            M2C_FIELD(obj + off, s32 *, 0x94) = ((s32 (*)(void *, s32))fn_800DFD4C)(obj, *p);
            M2C_FIELD(obj + off, s32 *, 0x98) = ((s32 (*)(void *, s32))fn_800DFD80)(obj, *p);
        }
    }
    M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 0x80000000) & ~0x20000000;
    return obj;
}
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void *fn_800DF8F8(void *, s32);
extern "C" void *fn_800DF958(void *, s32);
extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
extern "C" void *fn_800DFC18(void *arg0,s32 arg1) {
extern u8 lbl_803EDB70[];
DelObj10 *p;
DelObjC *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x3c);
M2C_FIELD(arg0,void **,0x10)=lbl_803EDB70;
if(p) {delete p; M2C_FIELD(arg0,void **,0x3c)=0;}
q=M2C_FIELD(arg0,DelObjC **,0x40);
if(q) {delete q; M2C_FIELD(arg0,void **,0x40)=0;}
if(M2C_FIELD(arg0,void **,0x48)) {
fn_8001169C(M2C_FIELD(arg0,void **,0x48));
M2C_FIELD(arg0,void **,0x48)=0;
}
fn_80215728((u8*)arg0+0x84,(void*)fn_800DF8F8,0x18,5);
fn_800DF958((u8*)arg0+0x6c,-1);
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

#pragma dont_inline on
void fn_800DFD18(void *arg0, s32 arg1) {
    M2C_UNK fn_80169420(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = fn_800DA240();
    fn_80169420(tmp, arg1);
}

void fn_800DFD4C(void *arg0, s32 arg1) {
    M2C_UNK fn_8016951C(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = fn_800DA240();
    fn_8016951C(tmp, arg1);
}

void fn_800DFD80(void *arg0, s32 arg1) {
    M2C_UNK fn_80169618(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = fn_800DA240();
    fn_80169618(tmp, arg1);
}

void fn_800DFDB4(void) {
    M2C_UNK fn_800DA240(void);
    M2C_UNK fn_80169F08(void);

    fn_800DA240();
    fn_80169F08();
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
void fn_800DFDD8(s32 arg0) {
    void fn_800DFD18(void *, s32);

    fn_800DFD18((void *)arg0, 1);
}

void fn_800DFDE0(s32 arg0) {
    void fn_800DFD4C(void *, s32);

    fn_800DFD4C((void *)arg0, 1);
}

void fn_800DFDE8(s32 arg0) {
    void fn_800DFD80(void *, s32);

    fn_800DFD80((void *)arg0, 1);
}

#pragma dont_inline off

void fn_800DFDF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_800DFDFC(void *arg0) {
    void *fn_8000D760(s32);
    void *fn_8037A0D0(void *, const char *, s32, s32);
    s32 fn_8037A394(void *);
    M2C_UNK fn_80007FC0(void);
    M2C_UNK fn_80007758(s32);
    M2C_UNK fn_800081D0(void);
    M2C_UNK fn_8001FEC0(s32, s32, s32, s32);
    M2C_UNK fn_8000B2C0(s32, s32);
    M2C_UNK fn_800C9F70(s32);
    extern u8 lbl_803BA6AC[];
    void *p;
    void *h;
    u32 w;
    u64 x;
    s32 k, a, b;
    u8 *e;
    u32 i;

    switch (M2C_FIELD(arg0, u32 *, 0x34)) {
    case 0:
        p = fn_8001787C(0x80);
        if (p) p = fn_8000A7C0(p, arg0, M2C_FIELD(arg0, s32 *, 0x4C), (const char *)lbl_803BA6AC, (const char *)lbl_803BA6AC + 0xE, 2);
        M2C_FIELD(arg0, void **, 0x54) = p;
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    case 1:
        p = M2C_FIELD(arg0, void **, 0x54);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x20000000)) break;
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(p, s32 *, 0x64);
        if (M2C_FIELD(arg0, DelObjC **, 0x40)) { delete M2C_FIELD(arg0, DelObjC **, 0x40); M2C_FIELD(arg0, void **, 0x40) = 0; }
        p = fn_8000D760(0x10);
        if (p) p = fn_8037A0D0(p, (const char *)lbl_803BA6AC, (s32)(lbl_803BA6AC + 0x1D), 0);
        M2C_FIELD(arg0, void **, 0x40) = p;
        if (fn_8037A394(p) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x40));
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
    case 2:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x40)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        p = M2C_FIELD(arg0, void **, 0x40);
        h = M2C_FIELD(p, void **, 0);
        w = (h != 0) ? (M2C_FIELD(h, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        M2C_FIELD(arg0, s32 *, 0x44) = fn_8037A468(p);
        if (M2C_FIELD(arg0, s32 *, 0x44) == 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        M2C_FIELD(arg0, s32 *, 0x48) = fn_8001167C(M2C_FIELD(arg0, s32 *, 0x44), 0);
        if (M2C_FIELD(arg0, s32 *, 0x48) == 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x40), M2C_FIELD(arg0, s32 *, 0x48), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x40)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        p = M2C_FIELD(arg0, void **, 0x40);
        h = M2C_FIELD(p, void **, 0);
        w = (h != 0) ? (M2C_FIELD(h, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        if (p) { delete (DelObjC *)p; M2C_FIELD(arg0, void **, 0x40) = 0; }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x10000000;
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    case 4:
        if (!(M2C_FIELD(arg0, volatile u32 *, 4) & 0x10000000)) break;
        M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
        fn_800D8980(0x9C44, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x5C) = fn_8000B214(M2C_FIELD(arg0, s32 *, 0x54), 0);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x1E, 1, 3);
        M2C_FIELD(arg0, VEntry **, 0x5C)->v03(M2C_FIELD(arg0, s32 *, 0x6C) + 0x33, 1);
        if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
            a = fn_80007FC0() / 100;
            b = fn_80007FC0() % 100;
            if (a == 1 && b == 1) k = 0; else k = 1;
        } else {
            k = 2;
        }
        fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), k), 6, 0);
        fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(arg0, s32 *, 0x78) + 0x2C), 0x24, 0);
        fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(arg0, s32 *, 0x7C) + 0x2C), 0x2E, 0);
        fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(arg0, s32 *, 0x80) + 0x2C), 0x38, 0);
        for (e = (u8 *)arg0, i = 0; i < 5; i++, e += 0x18) {
            if (M2C_FIELD(e, s32 *, 0x84)) {
                M2C_FIELD(arg0, VEntry **, 0x5C)->v03(i + 1, 1);
                M2C_FIELD(arg0, VEntry **, 0x5C)->v03(i + 0xB, 1);
                if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
                    if (M2C_FIELD(e, s32 *, 0x88) == 0 && fn_80007758(2) == 2) k = 3;
                    else k = (M2C_FIELD(e, s32 *, 0x88) + 1) * 6;
                } else {
                    k = M2C_FIELD(e, s32 *, 0x88) * 6 + 9;
                }
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), k + M2C_FIELD(e, s32 *, 0x8C)), i + 1, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x88) + 0x24), i + 0xB, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x8C) + 0x29), i + 0x15, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x90) + 0x2C), i + 0x1F, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x94) + 0x2C), i + 0x29, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x98) + 0x2C), i + 0x33, 0);
                {
                    s32 *res;
                    k = 0x3F;
                    res = M2C_FIELD(arg0, s32 **, 0x48);
                    if ((u32)(M2C_FIELD(e, s32 *, 0x88) + 2) != 6) k = 0x3E;
                    fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(res, k), i + 0x65, 0);
                }
            } else {
                M2C_FIELD(arg0, VEntry **, 0x5C)->v03(i + 0x15, 1);
            }
        }
        if (M2C_FIELD(arg0, void **, 0x48)) { fn_8001169C(M2C_FIELD(arg0, void **, 0x48)); M2C_FIELD(arg0, void **, 0x48) = 0; }
        M2C_FIELD(arg0, s32 *, 0xFC) = fn_800081D0();
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
        M2C_FIELD(arg0, s32 *, 0x38) = 0xA5;
    case 5:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        if (M2C_FIELD(arg0, s32 *, 0x70) == 0) { M2C_FIELD(arg0, s32 *, 0x34) = 6; M2C_FIELD(arg0, s32 *, 0x38) = 0; break; }
        fn_800D8980(0x9C49, 0, 0);
        M2C_FIELD(arg0, VEntry **, 0x5C)->v03(0x1F, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x6C) + 0x33, 1, 4);
        M2C_FIELD(arg0, VEntry **, 0x5C)->v03(M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 5);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x74);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x3C;
    case 6:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) M2C_FIELD(arg0, VEntry **, 0x5C)->v03(0x62, 0);
        else M2C_FIELD(arg0, VEntry **, 0x5C)->v03(0x63, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 7;
    case 7:
        x = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u64 *, 0x60);
        if (((x & 0x100010) || M2C_FIELD(arg0, s32 *, 0xFC)) && M2C_FIELD(arg0, s32 *, 0x64)) {
            M2C_FIELD(arg0, s32 *, 0xFC) = 0;
            fn_800D8980(0x9C45, 0, 0);
            if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
                M2C_FIELD(arg0, s32 *, 0x68) = 1;
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 1);
            } else {
                M2C_FIELD(arg0, s32 *, 0x68) = 0;
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 2);
            }
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 6, 1, 2 - M2C_FIELD(arg0, s32 *, 0x68));
            for (e = (u8 *)arg0, i = 0; i < 5; i++, e += 0x18) {
                if (M2C_FIELD(e, s32 *, 0x84)) {
                    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 1, 1, 2 - M2C_FIELD(arg0, s32 *, 0x68));
                    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 0xB, 1, 2 - M2C_FIELD(arg0, s32 *, 0x68));
                } else {
                    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 0x15, 1, 2 - M2C_FIELD(arg0, s32 *, 0x68));
                }
            }
            M2C_FIELD(arg0, s32 *, 0x34) = 6;
            M2C_FIELD(arg0, s32 *, 0x38) = 0x20;
            break;
        }
        if (!(x & 0x200020)) break;
        fn_800D8980(0x9C45, 0, 0);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 6, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x10, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
        if (M2C_FIELD(arg0, s32 *, 0x68) == 0) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 3);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 6);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x1E, 1, 0x17);
        for (e = (u8 *)arg0, i = 0; i < 5; i++, e += 0x18) {
            if (M2C_FIELD(e, s32 *, 0x84)) {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 1, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 0xB, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
            } else {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 0x15, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
            }
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x29, 1, 1);
        M2C_FIELD(arg0, VEntry **, 0x5C)->v03(0x2A, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x2A, 1, 1);
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x62, 1, 2);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x63, 1, 2);
        M2C_FIELD(arg0, s32 *, 0x34) = 8;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
        break;
    case 8:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x10000000;
        M2C_FIELD(arg0, VEntry **, 0x5C)->v06(6);
        for (i = 0; i < 5; i++) {
            M2C_FIELD(arg0, VEntry **, 0x5C)->v06(i + 1);
            M2C_FIELD(arg0, VEntry **, 0x5C)->v06(i + 0x15);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 9;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
    case 9:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x54), 0);
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x10000000;
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
        fn_800DFDF0(arg0);
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
        break;
    case 10:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), u32 *, 4) & 0x80000000) break;
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x50));
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
        break;
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_800E0904(void) {

}

void *fn_800E0908(void *arg0, s32 arg1) {
 M2C_UNK fn_800177E8(void *, s32);
 void *fn_8000D760(M2C_UNK);
 void *fn_8001480C(void *, s32);
 u32 VIGetTvFormat(void);
 extern M2C_UNK lbl_803EDC10[];
 extern const f32 lbl_80572168, lbl_8057216C, lbl_80572170, lbl_80572174, lbl_80572178;
 void *p;
 fn_800177E8(arg0,arg1);
 M2C_FIELD(arg0,void **,0x10)=lbl_803EDC10;
 M2C_FIELD(arg0,s32 *,0x34)=0;
 M2C_FIELD(arg0,f32 *,0x38)=lbl_80572168;
 M2C_FIELD(arg0,f32 *,0x3c)=lbl_80572168;
 M2C_FIELD(arg0,f32 *,0x40)=lbl_80572168;
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 M2C_FIELD(arg0,void **,0x48)=p;
 M2C_FIELD(arg0,s32 *,76)=0;
M2C_FIELD(arg0,s32 *,80)=0;
M2C_FIELD(arg0,s32 *,84)=0;
M2C_FIELD(arg0,s32 *,88)=0;
M2C_FIELD(arg0,s32 *,92)=0;
M2C_FIELD(arg0,s32 *,96)=0;
M2C_FIELD(arg0,s32 *,100)=0;
 M2C_FIELD(arg0,u8 *,0x68)=0;
 switch(VIGetTvFormat()){case 0:case 5:M2C_FIELD(arg0,f32 *,0x44)=lbl_8057216C;break;case 1:M2C_FIELD(arg0,f32 *,0x44)=lbl_80572170;break;}
 p=M2C_FIELD(arg0,void **,0x48);
 M2C_FIELD(p,f32 *,0x30)=lbl_80572174;
 M2C_FIELD(p,f32 *,0x34)=lbl_80572178;
 M2C_FIELD(arg0,u32 *,4)=0;
 M2C_FIELD(arg0,u32 *,4)|=0x80000000;
 return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E09F0(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_803EDC10[14];
    DelObj10 *child;

    if (arg0 != 0) {
        child = M2C_FIELD(arg0, DelObj10 **, 0x48);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EDC10;
        delete child;
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0x58), 0);
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0x5C), 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_800E0A94(void *arg0) {
    void *fn_8000D760(s32);
    M2C_UNK fn_800E1464(void *, s32);
    void *fn_8037A0D0(void *, const char *, s32, s32);
    s32 fn_8037A394(void *);
    void fn_8037A3D8(void *);
    s32 fn_8037A468(void *);
    s32 fn_80010E2C(s32, s32);
    void fn_8037A3FC(void *, s32, s32, s32);
    M2C_UNK fn_802B8A70(s32);
    extern u8 lbl_803BA6D8[];
    extern const f32 lbl_8057217C, lbl_80572180, lbl_80572184, lbl_80572188, lbl_8057218C;
    extern const f32 lbl_80572168, lbl_8057216C;
    u8 buf[0x20];
    u8 buf2[0x20];
    void *h, *p;
 VAtC *resource;
 void *input;
    u32 w, mask, finalFlags, buttons;
    f32 f, f0, f1;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        fn_800E1464(buf, 0);
        p = fn_8000D760(0x10);
        if (p != 0) p = fn_8037A0D0(p, (const char *)lbl_803BA6D8, (s32)buf, 0);
        M2C_FIELD(arg0, void **, 0x4C) = p;
        if (fn_8037A394(p) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    case 1:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        p = M2C_FIELD(arg0, void **, 0x4C);
        h = M2C_FIELD(p, void **, 0);
        w = (h != 0) ? (M2C_FIELD(h, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        M2C_FIELD(arg0, s32 *, 0x50) = fn_8037A468(p);
        if (M2C_FIELD(arg0, s32 *, 0x50) == 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x54) = fn_80010E2C(M2C_FIELD(arg0, s32 *, 0x50), 0);
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) break;
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x54), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        p = M2C_FIELD(arg0, void **, 0x4C);
        p = M2C_FIELD(p, void **, 0);
        w = (p != 0) ? (M2C_FIELD(p, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        DCFlushRange(M2C_FIELD(arg0, void **, 0x54), M2C_FIELD(arg0, u32 *, 0x50));
        fn_802B8A70(M2C_FIELD(arg0, s32 *, 0x54));
        resource = (VAtC*)M2C_FIELD(arg0, void **, 0x4C);
        if(resource) resource->v01(1);
        M2C_FIELD(arg0, void **, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x54);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
        break;
    case 5:
        fn_800E1464(buf2, 1);
        p = fn_8000D760(0x10);
        if (p != 0) p = fn_8037A0D0(p, (const char *)lbl_803BA6D8, (s32)buf2, 0);
        M2C_FIELD(arg0, void **, 0x4C) = p;
        if (fn_8037A394(p) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
    case 6:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        p = M2C_FIELD(arg0, void **, 0x4C);
        h = M2C_FIELD(p, void **, 0);
        w = (h != 0) ? (M2C_FIELD(h, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        M2C_FIELD(arg0, s32 *, 0x50) = fn_8037A468(p);
        if (M2C_FIELD(arg0, s32 *, 0x50) == 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        M2C_FIELD(arg0, s32 *, 0x34) = 7;
    case 7:
        M2C_FIELD(arg0, s32 *, 0x54) = fn_80010E2C(M2C_FIELD(arg0, s32 *, 0x50), 0);
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) break;
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x54), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 8;
    case 8:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        p = M2C_FIELD(arg0, void **, 0x4C);
        p = M2C_FIELD(p, void **, 0);
        w = (p != 0) ? (M2C_FIELD(p, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        DCFlushRange(M2C_FIELD(arg0, void **, 0x54), M2C_FIELD(arg0, u32 *, 0x50));
        fn_802B8A70(M2C_FIELD(arg0, s32 *, 0x54));
        resource = (VAtC*)M2C_FIELD(arg0, void **, 0x4C);
        if(resource) resource->v01(1);
        M2C_FIELD(arg0, void **, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 9;
    case 9:
        M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x54);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x34) = 0xA;
        break;
    case 10:
        if ((M2C_FIELD(arg0, u32 *, 4) & 0x10000000) == 0) break;
        M2C_FIELD(arg0, s32 *, 0x34) = 0xB;
        M2C_FIELD(arg0, s32 *, 0x60) = 1;
        M2C_FIELD(arg0, f32 *, 0x40) = lbl_8057217C / M2C_FIELD(arg0, f32 *, 0x44);
        break;
    case 11:
        if(M2C_FIELD(arg0,f32*,0x40)>lbl_80572168) {
          M2C_FIELD(arg0,f32*,0x40)-=lbl_8057216C;
          M2C_FIELD(arg0,u8*,0x68)=(s32)(lbl_80572180*(lbl_8057216C-M2C_FIELD(arg0,f32*,0x40)/(lbl_8057217C/M2C_FIELD(arg0,f32*,0x44))));
        } else {
        M2C_FIELD(arg0, u8 *, 0x68) = 0xFF;
        M2C_FIELD(arg0, s32 *, 0x34) = 0xC;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572184 / M2C_FIELD(arg0, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80572188 / M2C_FIELD(arg0, f32 *, 0x44);
        }
        break;
    case 12:
        M2C_FIELD(arg0,f32*,0x38)-=lbl_8057216C;
        if(M2C_FIELD(arg0,f32*,0x38)<=lbl_80572168) {
          M2C_FIELD(arg0,s32*,0x34)=0xD;
          M2C_FIELD(arg0,f32*,0x40)=lbl_8057217C/M2C_FIELD(arg0,f32*,0x44);
          break;
        }
        M2C_FIELD(arg0,f32*,0x3C)-=lbl_8057216C;
        if(M2C_FIELD(arg0,f32*,0x3C)<=lbl_80572168) {
          if(M2C_FIELD(arg0,s32*,0x64)==0) M2C_FIELD(arg0,s32*,0x64)=1;
          else M2C_FIELD(arg0,s32*,0x64)=0;
          M2C_FIELD(arg0,f32*,0x3C)=lbl_80572188/M2C_FIELD(arg0,f32*,0x44);
        }
        if(M2C_FIELD(arg0,f32*,0x38)<=lbl_80572184/M2C_FIELD(arg0,f32*,0x44)-lbl_8057218C/M2C_FIELD(arg0,f32*,0x44)) {
          input=M2C_FIELD(arg0,void**,0x48);
          mask=0xFF3FFF;
          buttons=M2C_FIELD(input,u32*,0x54);
          if(buttons&mask) {
            M2C_FIELD(arg0,s32*,0x34)=0xD;
            M2C_FIELD(arg0,f32*,0x40)=lbl_8057217C/M2C_FIELD(arg0,f32*,0x44);
          }
        }
        break;
    case 13:
        if(M2C_FIELD(arg0,f32*,0x40)>lbl_80572168) {
          M2C_FIELD(arg0,f32*,0x40)-=lbl_8057216C;
          M2C_FIELD(arg0,u8*,0x68)=(s32)(lbl_80572180*(M2C_FIELD(arg0,f32*,0x40)/(lbl_8057217C/M2C_FIELD(arg0,f32*,0x44))));
        } else {
            M2C_FIELD(arg0, u8 *, 0x68) = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xE;
        }
        break;
    case 14:
        finalFlags=M2C_FIELD(arg0,u32*,4);
        M2C_FIELD(arg0,s32*,0x60)=0;
        M2C_FIELD(arg0,u32*,4)=finalFlags&0x7FFFFFFF;
        M2C_FIELD(arg0,s32*,0x34)=15;
        break;
    }
}
#pragma global_optimizer reset
#pragma cplusplus reset

extern "C" M2C_UNK fn_800E11BC(M2C_UNK *, s32, M2C_UNK);
extern "C" M2C_UNK fn_800E12F4();
extern "C" M2C_UNK GXBegin(M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXLoadTexObj(M2C_UNK *, M2C_UNK);
#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_800E1084(void *arg0) {
M2C_UNK sp8[8]; u8 a; s16 width, height;
if(M2C_FIELD(arg0,s32*,0x60)) {
if(M2C_FIELD(arg0,s32*,0x64)==0) fn_800E11BC(sp8,M2C_FIELD(arg0,s32*,0x58),0);
else fn_800E11BC(sp8,M2C_FIELD(arg0,s32*,0x5C),0);
fn_800E12F4(); GXLoadTexObj(sp8,0); GXBegin(0x80,0,4);
DrawVertexE1084(0,0,(u8*)arg0+0x68);
DrawVertexE1084(640,0,(u8*)arg0+0x68);
DrawVertexE1084(640,480,(u8*)arg0+0x68);
DrawVertexE1084(0,480,(u8*)arg0+0x68);
}}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_800E11BC(M2C_UNK *arg0, s32 arg1, M2C_UNK arg2) {
    void *fn_802B8B90(void *, u32);
    M2C_UNK fn_80314D70(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK fn_80314F80(void *, s32, u16, u16, s32, s32, s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(void *, s32, s32, s32, f32, f32, f32, u8, s32);
    M2C_UNK GXInitTlutObj(void *, s32, s32, u16);
    M2C_UNK GXLoadTlut(void *, s32);
    s32 sp10[4];
    u32 flag;
    u32 var_r5;
    s32 type;
    void *temp_r3;
    void *temp_r9;
    void *temp_r7;
    void *temp_r6;

    var_r5 = arg2;
    if (var_r5 >= M2C_FIELD(arg1, u32 *, 4)) {
        var_r5 = 0;
    }
    temp_r3 = fn_802B8B90((void *) arg1, var_r5);
    temp_r9 = M2C_FIELD(temp_r3, void **, 0);
    type = M2C_FIELD(temp_r9, s32 *, 4);
    flag = M2C_FIELD(temp_r9, u8 *, 0x21) != M2C_FIELD(temp_r9, u8 *, 0x22);
    if ((u32) (type - 8) <= 1U) {
        fn_80314F80(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), type, M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag, 0);
        temp_r6 = M2C_FIELD(temp_r3, void **, 4);
        GXInitTlutObj(sp10, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 4), M2C_FIELD(temp_r6, u16 *, 0));
        GXLoadTlut(sp10, 0);
    } else {
        fn_80314D70(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), type, M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag);
    }
    temp_r7 = M2C_FIELD(temp_r3, void **, 0);
    fn_80314FD0(arg0, M2C_FIELD(temp_r7, s32 *, 0x14), M2C_FIELD(temp_r7, s32 *, 0x18), 0, (f32) M2C_FIELD(temp_r7, u8 *, 0x21), (f32) M2C_FIELD(temp_r7, u8 *, 0x22), M2C_FIELD(temp_r7, f32 *, 0x1C), M2C_FIELD(temp_r7, u8 *, 0x20), 0);
}
#pragma cplusplus on

#pragma cplusplus reset
M2C_UNK fn_800E12F4(void) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    M2C_UNK GXClearVtxDesc();
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTevStages(M2C_UNK);
    M2C_UNK fn_803169A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316A50(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetProjection(void *, M2C_UNK);
    M2C_UNK GXLoadPosMtxImm(void *, M2C_UNK);
    M2C_UNK GXSetCurrentMtx(M2C_UNK);
    M2C_UNK GXLoadTexMtxImm(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80345F00(void *);
    M2C_UNK fn_80346350(void *, f32, f32, f32);
    M2C_UNK fn_80346660(void *, f32, f32, f32, f32, f32, f32);
    extern const f32 lbl_80572168;
    extern const f32 lbl_8057216C;
    extern const f32 lbl_80572198;
    extern const f32 lbl_8057219C;
    extern const f32 lbl_805721A0;
    extern const f32 lbl_805721A4;
    extern const f32 lbl_805721A8;
    u8 sp68[0x40];
    u8 sp38[0x30];
    u8 sp8[0x30];

    fn_80346660(sp68, lbl_80572168, lbl_80572198, lbl_80572168, lbl_8057219C, lbl_80572168, lbl_805721A0);
    GXSetProjection(sp68, 1);
    fn_80345F00(sp38);
    GXLoadPosMtxImm(sp38, 0);
    GXSetCurrentMtx(0);
    fn_80316A50(1, 7, 1);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    fn_803169A0(1, 4, 5, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 3, 0);
    fn_80346350(sp8, lbl_805721A4, lbl_805721A8, lbl_8057216C);
    GXLoadTexMtxImm(sp8, 0x1E, 1);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x1E, 0, 0x7D);
#pragma cplusplus on
}
extern "C" void fn_800E1464(s32 arg0,s32 arg1) {
M2C_UNK strcpy(s32,s32);
M2C_UNK fn_8021C4B8(s32,void *);
u8 SCGetLanguage(void);
extern u8 lbl_803BA6D8[];
if(arg1==0) strcpy(arg0,(s32)(lbl_803BA6D8+0xD));
else strcpy(arg0,(s32)(lbl_803BA6D8+0x15));
switch(SCGetLanguage()) {
case 0: fn_8021C4B8(arg0,lbl_803BA6D8+29); break;
case 1: fn_8021C4B8(arg0,lbl_803BA6D8+37); break;
case 2: fn_8021C4B8(arg0,lbl_803BA6D8+45); break;
case 3: fn_8021C4B8(arg0,lbl_803BA6D8+53); break;
case 4: fn_8021C4B8(arg0,lbl_803BA6D8+61); break;
case 5: fn_8021C4B8(arg0,lbl_803BA6D8+69); break;
case 6: fn_8021C4B8(arg0,lbl_803BA6D8+77); break;
case 7: fn_8021C4B8(arg0,lbl_803BA6D8+85); break;
case 9: fn_8021C4B8(arg0,lbl_803BA6D8+93); break;
default: fn_8021C4B8(arg0,lbl_803BA6D8+0x1D); break;
}
}

#pragma cplusplus reset
void *fn_800E15CC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    extern u8 lbl_803EDC48[];
    extern const f32 lbl_805721B4;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EDC48;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_805721B4;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_805721B4;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_805721B4;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) | 0x80000000) & 0xEFFFFFFF;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E164C(void *arg0, s32 arg1) {
f32 value;
VTask *obj;
if(arg0 != NULL) {
M2C_FIELD(arg0,void **,0x10)=lbl_803EDC48;
if(M2C_FIELD(arg0,void **,0x44)!=NULL) {
fn_80011CE8(0,M2C_FIELD(arg0,f32 *,0x48));
fn_80011CE8(1,M2C_FIELD(arg0,f32 *,0x4C));
value=M2C_FIELD(arg0,f32 *,0x50);
fn_80294250(fn_802939F0(),0,value);
obj=M2C_FIELD(arg0,VTask **,0x44);
if(obj!=NULL) {
obj->v11();
M2C_FIELD(arg0,void **,0x44)=NULL;
}
}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus reset
void fn_800E1720(void *arg0) {
    s32 fn_80010EB0(void);
    void fn_80011CAC(s32, s32);
    void fn_80011CE8(s32, f32);
    s32 fn_80011CF4(s32);
    void fn_80011D78(void);
    s32 fn_80011D88(s32);
    void fn_80011D94(void);
    void fn_80011F84(s32);
    void *fn_8001787C(s32);
    u32 fn_800193C0(void);
    void fn_80095BD4(s32, void *, s32);
    void fn_80095C58(s32, void *, s32);
    s32 fn_80095D08(void);
    s32 fn_800A6B60(void);
    void fn_800BDB70(void);
    s32 fn_800BDBBC(void);
    void *fn_800C83A8(void *, s32, s32, s32, s32);
    void fn_800C9F20(void *, s32, s32);
    M2C_UNK fn_800C9F70(s32);
    s32 fn_800C9FA4(void *);
    s32 fn_800D6754(void);
    void fn_80202258(void);
    void fn_8020226C(void);
    void *fn_802939F0(void);
    void fn_80294250(void *, s32, f32);
    s32 fn_802C2DB0(s32, u32 *);
    extern const u8 lbl_803BA740[];
    extern const f32 lbl_805721B0, lbl_805721B4;
    extern void *lbl_8056FFC8;
    extern const f64 lbl_805721B8;
    u32 sp8;
    s32 r;
    f32 f, f31;
    void *p, *q;
    u32 flags;
    u32 *fp;

    switch ((u32) M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        if (!(M2C_FIELD(arg0, u32 *, 4) & 0x10000000)) return;
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    case 1:
        if (fn_800193C0() != 1) return;
        r = fn_802C2DB0(0, &sp8);
        if (r == 0) {
            if (sp8 != 0xFD) return;
        } else if (r != -1) {
            return;
        }
    case 2:
        p = M2C_FIELD(arg0, void **, 0x44);
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
        M2C_FIELD(arg0, s32 *, 0x3C) = 1;
        if (p != NULL) {
#pragma cplusplus on
            ((VAt10D *) p)->v0B();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x44) = NULL;
        }
        q = fn_8001787C(0xC8);
        p = q;
        if (q != NULL) {
            p = fn_800C83A8(q, (s32) arg0, (s32) lbl_803BA740, (s32) (lbl_803BA740 + 0xF), fn_80010EB0());
        }
        M2C_FIELD(arg0, void **, 0x44) = p;
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
        if (fn_800BDBBC() != 0) {
            fn_800BDB70();
        }
    case 3:
        if (fn_800D6754() != 0) {
            fp = (u32 *) (void *) fn_800D6754();
            M2C_FIELD(fp, u32 *, 0x18) = M2C_FIELD(fp, u32 *, 0x18) | 0x0EF08000;
        }
        fn_80011D88(1);
        fn_80011D94();
        switch ((u32) M2C_FIELD(arg0, s32 *, 0x38)) {
        case 0:
            fn_80202258();
            if (fn_80095D08() != 0) {
                fn_80095BD4(fn_80095D08(), (void *) &lbl_805721B0, 1);
            }
            break;
        case 1:
            fn_80202258();
            p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
            if (p != NULL) M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) | 0x0EF08000;
            p = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
            if (p != NULL) M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) | 0x0EF08000;
            p = (void *) fn_800A6B60();
            M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) | 0x0EF08000;
            break;
        }
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) fn_80011CF4(0);
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) fn_80011CF4(1);
        p = fn_802939F0();
        r = M2C_FIELD(p, s32 *, 0x24);
        if (M2C_FIELD(p, s32 *, 0x28) >= r) {
            f = M2C_FIELD(p, f32 *, 0x20);
        } else {
            f = M2C_FIELD(p, f32 *, 0x1C) + ((f32) M2C_FIELD(p, s32 *, 0x28) * (M2C_FIELD(p, f32 *, 0x20) - M2C_FIELD(p, f32 *, 0x1C))) / (f32) r;
        }
        M2C_FIELD(arg0, f32 *, 0x50) = f;
        fn_80011CE8(0, lbl_805721B4);
        fn_80011CE8(1, lbl_805721B4);
        p = fn_802939F0();
        fn_80294250(p, 0x1E, lbl_805721B4);
        fn_80011CAC(0, 1);
        fn_80011CAC(1, 1);
        fn_80011F84(1);
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x44), 0, 0x5F);
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
        break;
    case 4:
        p = M2C_FIELD(arg0, void **, 0x44);
        if ((M2C_FIELD(p, u32 *, 4) & 0x80000000) || fn_800C9FA4(p) != 1) break;
        if (fn_800D6754() != 0) {
            fp = (u32 *) (void *) fn_800D6754();
            M2C_FIELD(fp, u32 *, 0x18) = M2C_FIELD(fp, u32 *, 0x18) & 0xF10F7FFF;
        }
        fn_80011D88(0);
        fn_80011D78();
        switch ((u32) M2C_FIELD(arg0, s32 *, 0x38)) {
        case 0:
            fn_8020226C();
            if (fn_80095D08() != 0) {
                fn_80095C58(fn_80095D08(), (void *) &lbl_805721B0, 1);
            }
            break;
        case 1:
            fn_8020226C();
            p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
            if (p != NULL) M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) & 0xF10F7FFF;
            p = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
            if (p != NULL) M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) & 0xF10F7FFF;
            p = (void *) fn_800A6B60();
            M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) & 0xF10F7FFF;
            break;
        }
        fn_80011CE8(0, M2C_FIELD(arg0, f32 *, 0x48));
        fn_80011CE8(1, M2C_FIELD(arg0, f32 *, 0x4C));
        f31 = M2C_FIELD(arg0, f32 *, 0x50);
        p = fn_802939F0();
        fn_80294250(p, 0, f31);
        fn_80011CAC(0, 0);
        fn_80011CAC(1, 0);
        fn_80011F84(0);
        fn_800C9F70((s32) M2C_FIELD(arg0, void **, 0x44));
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
        break;
    case 5:
        p = M2C_FIELD(arg0, void **, 0x44);
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) break;
        if (p != NULL) {
#pragma cplusplus on
            ((VAt10D *) p)->v0B();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x44) = NULL;
        }
        flags = M2C_FIELD(arg0, u32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 4) = flags & 0x7FFFFFFF;
        break;
    }
}
s32 *fn_800E1BD0(void *arg0) {
u32 VIGetTvFormat(void);
extern u8 lbl_803EDCE0[],lbl_803EF1E0[],lbl_803F06E0[],lbl_803F1BE0[],lbl_803F30E0[],lbl_803F4600[],lbl_803F5AE0[];
extern void *lbl_8044AE10[];
extern const f32 lbl_805721C0,lbl_805721C4,lbl_805721C8;
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,f32 *,0xC)=lbl_805721C0;
M2C_FIELD(arg0,f32 *,0x10)=lbl_805721C0;
M2C_FIELD(arg0,s32 *,0x18)=0;
M2C_FIELD(arg0,s32 *,0x1C)=0;
M2C_FIELD(arg0,s32 *,0x20)=0;
M2C_FIELD(arg0,s32 *,0x24)=0;
M2C_FIELD(arg0,s32 *,0x28)=0;
M2C_FIELD(arg0,u8 *,0x2C)=0;
M2C_FIELD(arg0,s32 *,4)=-1;
switch(VIGetTvFormat()) {
case 0:case 5:M2C_FIELD(arg0,f32 *,0x14)=lbl_805721C4;break;
case 1:M2C_FIELD(arg0,f32 *,0x14)=lbl_805721C8;break;
}
lbl_8044AE10[0]=lbl_803F4600;
lbl_8044AE10[1]=lbl_803F5AE0;
lbl_8044AE10[2]=lbl_803EDCE0;
lbl_8044AE10[3]=lbl_803EF1E0;
lbl_8044AE10[4]=lbl_803F06E0;
lbl_8044AE10[5]=lbl_803F1BE0;
lbl_8044AE10[6]=lbl_803F30E0;
return (s32 *)arg0;
}

void fn_800E1CC0(void *arg0) {
    extern const f32 lbl_805721C0;
    extern const f32 lbl_805721C4;
    extern const f32 lbl_805721CC;
    extern const f32 lbl_805721D0;
    f32 timer;

    timer = M2C_FIELD(arg0, f32 *, 0xC) - lbl_805721C4;
    M2C_FIELD(arg0, f32 *, 0xC) = timer;
    if (timer <= lbl_805721C0) {
        switch (M2C_FIELD(arg0, s32 *, 4)) {
        case -1:
            timer = lbl_805721CC / M2C_FIELD(arg0, f32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 4) = 0;
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            M2C_FIELD(arg0, f32 *, 0xC) = timer;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            timer = lbl_805721CC / M2C_FIELD(arg0, f32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) + 1;
            M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x28) + 1;
            M2C_FIELD(arg0, f32 *, 0xC) = timer;
            break;
        case 5:
            timer = lbl_805721D0 / M2C_FIELD(arg0, f32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) + 1;
            M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x28) + 1;
            M2C_FIELD(arg0, f32 *, 0xC) = timer;
            break;
        case 6:
            timer = lbl_805721CC / M2C_FIELD(arg0, f32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 4) = -1;
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            M2C_FIELD(arg0, f32 *, 0xC) = timer;
            break;
        }
    }
}

#pragma use_lmw_stmw on
void fn_800E1D9C(void *arg0) {
void fn_800E2288(void);
M2C_UNK fn_802B8A70(s32);
M2C_UNK DCStoreRange(s32,s32);
extern void *lbl_8044AE10[];
extern s32 lbl_803EDC80[];
void **buffer=lbl_8044AE10;
s32 *entry=lbl_803EDC80;
s32 i;
for(i=0;i<7;i++,buffer++,entry+=3) {
switch(M2C_FIELD(arg0,u32 *,0)) {
case 0: M2C_FIELD(arg0,u32 *,0)=1;
case 1: M2C_FIELD(arg0,s32 *,0x1c)=0x1800; M2C_FIELD(arg0,u32 *,0)=2;
case 2: M2C_FIELD(arg0,void **,0x20)=*buffer; M2C_FIELD(arg0,u32 *,0)=3;
case 3:
DCFlushRange(M2C_FIELD(arg0,void **,0x20),M2C_FIELD(arg0,u32 *,0x1c));
fn_802B8A70(M2C_FIELD(arg0,s32 *,0x20));
DCStoreRange(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x1c));
M2C_FIELD(arg0,u32 *,0)=4;
case 4:
entry[2]=M2C_FIELD(arg0,s32 *,0x20);
M2C_FIELD(arg0,s32 *,0x20)=0;
M2C_FIELD(arg0,u32 *,0x28)++;
entry[1]=1;
if(M2C_FIELD(arg0,u32 *,0x28)<7) M2C_FIELD(arg0,u32 *,0)=0;
else {
M2C_FIELD(arg0,u32 *,0x28)=0;
M2C_FIELD(arg0,u32 *,0)=5;
fn_800E2288();
return;
}
break;
case 12: return;
default: return;
}
}
}

void fn_800E1EC4(void *arg0) {
void fn_800E1CC0(void*);
extern const f32 lbl_805721C0,lbl_805721C4,lbl_805721D0,lbl_805721D4,lbl_805721D8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0,u32*,0x0);
    switch (temp_r0) {                              /* irregular */
    case 6:
        temp_f0 = lbl_805721D4;
        temp_f2 = M2C_FIELD(arg0,f32*,0x14);
        M2C_FIELD(arg0,u32*,0x0) = 7U;
        M2C_FIELD(arg0,u32*,0x24) = 1;
        M2C_FIELD(arg0,u32*,0x4) = 6;
        M2C_FIELD(arg0,u32*,0x28) = 6;
        M2C_FIELD(arg0,f32*,0x10) = (f32) (temp_f0 / temp_f2);
        M2C_FIELD(arg0,f32*,0xC) = (f32) (lbl_805721D0 / temp_f2);
        /* fallthrough */
    case 7:
        fn_800E1CC0(arg0);
        temp_f2_2 = M2C_FIELD(arg0,f32*,0x10);
        if (temp_f2_2 > lbl_805721C0) {
            temp_f0 = temp_f2_2 - lbl_805721C4;
            M2C_FIELD(arg0,f32*,0x10) = temp_f0;
            if (temp_f0 <= lbl_805721C0) {
                M2C_FIELD(arg0,f32*,0x10) = (f32) lbl_805721C0;
            }
            M2C_FIELD(arg0,u8*,0x2C) = (s8) (lbl_805721D8 * (lbl_805721C4 - (M2C_FIELD(arg0,f32*,0x10) / (lbl_805721D4 / M2C_FIELD(arg0,f32*,0x14)))));
            return;
        }
        M2C_FIELD(arg0,u8*,0x2C) = -1;
        M2C_FIELD(arg0,u32*,0x0) = 8U;
        M2C_FIELD(arg0,f32*,0x10) = (f32) (lbl_805721D4 / M2C_FIELD(arg0,f32*,0x14));
        return;
    case 8:
        fn_800E1CC0(arg0);
        return;
    case 9:
        fn_800E1CC0(arg0);
        temp_f2_3 = M2C_FIELD(arg0,f32*,0x10);
        if (temp_f2_3 > lbl_805721C0) {
            temp_f0_2 = temp_f2_3 - lbl_805721C4;
            M2C_FIELD(arg0,f32*,0x10) = temp_f0_2;
            if (temp_f0_2 <= lbl_805721C0) {
                M2C_FIELD(arg0,f32*,0x10) = (f32) lbl_805721C0;
            }
            M2C_FIELD(arg0,u8*,0x2C) = (s8) (lbl_805721D8 * (M2C_FIELD(arg0,f32*,0x10) / (lbl_805721D4 / M2C_FIELD(arg0,f32*,0x14))));
            return;
        }
        M2C_FIELD(arg0,u8*,0x2C) = 0;
        M2C_FIELD(arg0,u32*,0x0) = 0xAU;
        return;
    case 10:
        M2C_FIELD(arg0,u32*,0x24) = 0;
        M2C_FIELD(arg0,u32*,0x0) = 0xBU;
        /* fallthrough */
    case 11:
        M2C_FIELD(arg0,u32*,0x0) = 5U;
        return;
    }
}

#pragma cplusplus off
void fn_800E2080(void *arg0) {
M2C_UNK fn_800E11BC(M2C_UNK *,s32,M2C_UNK);
M2C_UNK fn_800E12F4();
M2C_UNK GXLoadTexObj(M2C_UNK *,M2C_UNK);
M2C_UNK GXBegin(M2C_UNK,M2C_UNK,M2C_UNK);
extern s32 lbl_803EDC80[];
M2C_UNK tex[8];
u8 alpha;
if(M2C_FIELD(arg0,s32 *,0x24) && M2C_FIELD(arg0,s32 *,4)>=0) {
fn_800E11BC(tex,lbl_803EDC80[M2C_FIELD(arg0,s32 *,0x28)*3+2],0);
fn_800E12F4();
GXLoadTexObj(tex,0);
GXBegin(0x80,0,4);
*(volatile s16 *)0xCC008000=416;
*(volatile s16 *)0xCC008000=393;
*(volatile s16 *)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8 *,0x2C);
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=576;
*(volatile s16 *)0xCC008000=393;
*(volatile s16 *)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8 *,0x2C);
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=640;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=576;
*(volatile s16 *)0xCC008000=425;
*(volatile s16 *)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8 *,0x2C);
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=640;
*(volatile s16 *)0xCC008000=480;
*(volatile s16 *)0xCC008000=416;
*(volatile s16 *)0xCC008000=425;
*(volatile s16 *)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8 *,0x2C);
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=480;
}
}

#pragma use_lmw_stmw reset

void fn_800E21C8(void *arg0) {
 s32 fn_800193A4(); s32 fn_80019FEC();
 void fn_800E1EC4(void *); void fn_800E2080(void *);
 if(fn_80019FEC()!=0 || fn_800193A4()!=0) return;
 if(M2C_FIELD(arg0,u32*,0)<5) fn_800E1D9C(arg0);
 else {fn_800E1EC4(arg0); fn_800E2080(arg0);}
}

void fn_800E2234(void) {
    void *fn_8000D760(s32);
    s32 *fn_800E1BD0(void *);
    extern s32 *lbl_8056FEF0;
    s32 *var_r3;

    if (lbl_8056FEF0 == NULL) {
        var_r3 = (s32 *)fn_8000D760(0x30);
        if (var_r3 != NULL) {
            var_r3 = fn_800E1BD0(var_r3);
        }
        lbl_8056FEF0 = var_r3;
    }
}

void fn_800E2274(void) {
    void fn_800E21C8(void *);
    extern s32 *lbl_8056FEF0;

    if (lbl_8056FEF0 != NULL) {
        fn_800E21C8(lbl_8056FEF0);
    }
}

void fn_800E2288(void) {
    extern s32 *lbl_8056FEF0;
    if ((s32 *) lbl_8056FEF0 != NULL) {
        *lbl_8056FEF0 = 6;
    }
}

void fn_800E22A0(void) {
    extern s32 *lbl_8056FEF0;
    if ((s32 *) lbl_8056FEF0 != NULL) {
        *lbl_8056FEF0 = 9;
    }
}

s32 fn_800E22B8(void) {
    extern s32 *lbl_8056FEF0;

    if (lbl_8056FEF0 != NULL) {
        return *lbl_8056FEF0;
    }
    return -1;
}

void *fn_800E22D4(void *arg0) {
    M2C_UNK fn_800EF33C();
    extern M2C_UNK lbl_803F7040[18];

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F7040;
    M2C_FIELD(arg0, s32 *, 0x538) = 0;
    M2C_FIELD(arg0, s32 *, 0x53C) = 0;
    return arg0;
}

void *fn_800E231C(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E2374(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_803F7040[18];
    VTask *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VTask **, 0x538);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F7040;
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x538) = NULL;
        }
        obj = M2C_FIELD(arg0, VTask **, 0x53C);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x53C) = NULL;
        }
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800E2430(void) {

}

void fn_800E2434(void) {

}

void fn_800E2438(void) {
    M2C_UNK fn_8000FD20(void);
    M2C_UNK fn_800C124C(void *, void *);
    M2C_UNK fn_800BF484(void *);
    void *fn_8001787C(s32);
    void *fn_800BFEDC(void *, void *, s32, s32);
    extern f32 lbl_805721E0;
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_800C136C();
    var_r31 = fn_8001787C(0x84);
    if (var_r31 != NULL) {
        var_r31 = fn_800BFEDC(var_r31, temp_r30, fn_8000FD20(), 0xFFFF);
    }
    fn_800BFF78(var_r31, lbl_805721E0);
    fn_800BF478(var_r31, 1);
    fn_800BF484(var_r31);
    fn_800C124C(temp_r30, var_r31);
}

#pragma dont_inline on
void fn_800E24CC(void) {
    s32 fn_800C136C(void);
    s32 fn_800C11BC(void *);

    fn_800C11BC((void *) fn_800C136C());
}
#pragma dont_inline off

#pragma dont_inline on
void fn_800E24F0(void) {
    M2C_UNK fn_800C136C(void);
    M2C_UNK fn_800C11D4();

    fn_800C136C();
    fn_800C11D4();
}

#pragma scheduling on
s32 fn_800E2514(void *arg0, const s8 *arg1) {
void fn_8037D0E8(void *, s32);
void fn_800A6B68(void *, s32, s32);
Variant a, b;
s32 value, first, second;
if (arg1[0]<0 || arg1[1]<0 || arg1[2]<0) return 3;
fn_800A6B68(&a,0,arg1[2]);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
first=(1<<arg1[3])&value;
if (&a.obj != NULL) { void *ref=a.obj; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
if(arg1[4]>=0) {
fn_800A6B68(&b,1,arg1[4]);
if(b.type==0) value=b.value.i;
else if(b.type==1) value=(s32)b.value.f;
else value=0;
second=(1<<arg1[5])&value;
if (&b.obj != NULL) { void *ref=b.obj; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
if(second) return 1;
value=0; if(first) value=2; return value;
}
value=0; if(first) value=2; return value;
}

#pragma push
#pragma opt_common_subs off
void fn_800E26B0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094348(void *, s32);
    M2C_UNK fn_80094904(void *, s32, s32);
    void *fn_8001787C(s32);
    s32 fn_800E2514(void *, const s8 *);
    void *fn_800E2E9C(void *, s32, s32, s32);
    void *fn_800E3D24(void *, void *, const char *, s32, void *, s32, s32, s32, s32, s32, s32, s32);
    void fn_800A6B68(void *, s32, s32);
    void fn_8037D0E8(void *, s32);
    extern s32 lbl_803BA7B8[];
    extern s8 lbl_803BA7D8[];
    extern char lbl_803BA988[];
    Variant v2, v3, v1;
    void *obj;
    void *ref;
    s8 *q;
    s8 *p;
    s32 *groupTypes;
    u8 *slot;
    s32 found;
    s32 itemIndex, groupIndex, searchIndex;
    s32 type;
    s32 value;
    s32 idx;
    s32 count;
    s32 a, done;
    s32 entryId, entryType;
    u8 rawId;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        a = -1;
        fn_8009429C(arg0, &a);
        return;
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x34) < 1 || M2C_FIELD(arg0, s32 *, 0x38) == 0) {
            M2C_FIELD(arg0, s32 *, 4) &= 0xFFFF7FFF;
        } else {
            M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
        }
        found = 0;
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
            searchIndex = 0x12;
            p = lbl_803BA7D8 + 0x6C;
            while (searchIndex < 0x36) {
                if ((u32)(fn_800E2514(arg0, p) - 1) <= 1) {
                    found = 1;
                    break;
                }
                searchIndex++;
                p += 6;
            }
        }
        for (groupIndex = 0, slot=(u8*)arg0, groupTypes=lbl_803BA7B8; groupIndex < 8; groupIndex++,groupTypes++,slot+=4) {
            switch (*groupTypes) {
            case 0:
                M2C_FIELD(slot, s32 *, 0x518) = 1;
                break;
            case 1:
                M2C_FIELD(slot, s32 *, 0x518) = found;
                break;
            case 2:
                fn_800A6B68(&v2, 0, 0x20);
                if (v2.type == 0) value = v2.value.i;
                else if (v2.type == 1) value = (s32)v2.value.f;
                else value = 0;
                M2C_FIELD(slot, s32 *, 0x518) = value != 0;
                if (&v2.obj != NULL) {
                    ref = v2.obj;
                    if (ref != NULL && --M2C_FIELD(ref, s32 *, 8) == 0) {
                        fn_8037D0E8(ref, 0);
                    }
                }
                break;
            case 3:
                fn_800A6B68(&v3, 0, 0x22);
                if (v3.type == 0) value = v3.value.i;
                else if (v3.type == 1) value = (s32)v3.value.f;
                else value = 0;
                M2C_FIELD(slot, s32 *, 0x518) = value != 0;
                if (&v3.obj != NULL) {
                    ref = v3.obj;
                    if (ref != NULL && --M2C_FIELD(ref, s32 *, 8) == 0) {
                        fn_8037D0E8(ref, 0);
                    }
                }
                break;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x514) = 0;
        p = lbl_803BA7D8;
        q = lbl_803BA7D8;
        for (itemIndex = 0; (u32)itemIndex < 0x48; itemIndex++) {
            if (M2C_FIELD((u8*)arg0 + (itemIndex / 9)*4, s32 *, 0x518) != 0) {
                type = fn_800E2514(arg0, p);
                idx = M2C_FIELD(arg0, s32 *, 0x514);
                entryType=(u8)q[1];
                rawId=((u8*)q)[0];
                M2C_FIELD((u8 *)arg0 + idx * 0x10, s32 *, 0xA0) = (s8)entryType;
                entryId=(s8)rawId;

                if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
                    switch (type) {
                    case 1:
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x9C) = 0;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x94) = entryId;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x98) = entryId;
                        break;
                    case 2:
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x9C) = 2;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x94) = -1;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x98) = -1;
                        break;
                    case 0:
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x9C) = 2;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x94) = -1;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x98) = -1;
                        break;
                    case 3:
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x9C) = 3;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x94) = -1;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x98) = -1;
                        break;
                    }
                } else {
                    switch(type) {
                    case 1:
                    case 2:
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x9C) = 0;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x94) = entryId;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x98) = entryId;

                        break;

                    case 0:
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x9C) = 2;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x94) = -1;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x98) = -1;
                        break;
                    case 3:
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x9C) = 3;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x94) = -1;
                        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x514) * 0x10, s32 *, 0x98) = -1;
                        break;
                    }
                }
                M2C_FIELD(arg0, s32 *, 0x514)++;
            }
            p += 6;
            q += 6;
        }
        obj = fn_8001787C(0x224);
        if (obj != NULL) {
            count = M2C_FIELD(arg0, s32 *, 0x514);
            obj = fn_800E3D24(obj, arg0, lbl_803BA988, (s32)(lbl_803BA988 + 0x14), (u8 *)arg0 + 0x94, count, 0, -1, 0x3B, 0, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x53C) = obj;
        obj = fn_8001787C(0xB8);
        if (obj != NULL) {
            obj = fn_800E2E9C(obj, (s32)arg0, (s32)((u8 *)arg0 + 0x94), M2C_FIELD(arg0, s32 *, 0x514));
        }
        M2C_FIELD(arg0, void **, 0x538) = obj;
        fn_80094904(arg0, M2C_FIELD(arg0, s32 *, 0x53C), 0x20001000);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        return;
    case 1:
        fn_80094348(M2C_FIELD(arg0, void **, 0x538), 0x20001000);
        fn_800A6B68(&v1, 1, 0xA);
        if (v1.type == 0) value = v1.value.i;
        else if (v1.type == 1) value = (s32)v1.value.f;
        else value = 0;
        value = value == 0;
        if (&v1.obj != NULL) {
            ref = v1.obj;
            if (ref != NULL && --M2C_FIELD(ref, s32 *, 8) == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
        if (value) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x4000;
        }
        done = 0;
        fn_8009429C(arg0, &done);
        return;
    }
}
#pragma pop

#pragma opt_propagation off
void fn_800E2CA4(void *arg0) {
void fn_8037D0E8(void *, s32);
void fn_8009429C(void *, s32 *);
M2C_UNK fn_8009497C(void *, s32, s32, f32 *);
M2C_UNK fn_80094A08(void *, s32, s32, s32 *, s32 *);
Variant v;
s32 mode;
s32 b;
s32 a;
s32 c;
switch (M2C_FIELD(arg0, u32 *, 0x58)) {
case 0:
    M2C_FIELD(arg0, s32 *, 0x540) = 0;
case 10:
retry:
    M2C_FIELD(arg0, s32 *, 0x58) = 10;
    mode = -1;
    if ((M2C_FIELD(arg0, u32 *, 4) & 0x8000) && (M2C_FIELD(arg0, u32 *, 4) & 0x4000)) {
        M2C_FIELD(arg0, volatile u32 *, 4) &= ~0x4000;
        mode = 2;
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        fn_800A6BDC(1, 10, &v);
        if (&v.obj != NULL) { void *ref = v.obj; if (ref && --M2C_FIELD(ref, s32 *, 8) == 0) fn_8037D0E8(ref, 0); }
    }
    a = mode;
    b = M2C_FIELD(arg0, s32 *, 0x540);
    fn_80094A08(arg0, M2C_FIELD(arg0, s32 *, 0x53C), 0x20001001, &b, &a);
    M2C_FIELD(arg0, s32 *, 0x58)++;
    break;
case 11:
    M2C_FIELD(arg0, s32 *, 0x540) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x53C), s32 *, 0x80);
    if (M2C_FIELD(arg0, s32 *, 0x540) < 0) goto fail;
    ((void (*)(void *))fn_800E2438)(arg0);
    ((void (*)(void *))fn_800E24CC)(arg0);
    M2C_FIELD(arg0, s32 *, 0x58)++;
case 12:
    if (((s32 (*)(void *))fn_800E24F0)(arg0)) break;
    ((void (*)(void *))fn_800E2438)(arg0);
case 20:
    M2C_FIELD(arg0, s32 *, 0x58) = 20;
    c = M2C_FIELD(arg0, s32 *, 0x540);
    fn_8009497C(arg0, M2C_FIELD(arg0, s32 *, 0x538), 0x20001001, (f32 *)&c);
    M2C_FIELD(arg0, s32 *, 0x58)++;
    break;
case 21:
    M2C_FIELD(arg0, s32 *, 0x540) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x538), s32 *, 0x80);
    ((void (*)(void *))fn_800E2438)(arg0);
    ((void (*)(void *))fn_800E24CC)(arg0);
    M2C_FIELD(arg0, s32 *, 0x58)++;
case 22:
    if (((s32 (*)(void *))fn_800E24F0)(arg0)) break;
    ((void (*)(void *))fn_800E2438)(arg0);
    goto retry;
case 30:
fail:
    {
    s32 d;
    M2C_FIELD(arg0, s32 *, 0x58) = 30;
    fn_800C1188((void *)fn_800C136C(), 1);
    d = 0;
    fn_8009429C(arg0, &d);
    }
    break;
}
}
#pragma opt_propagation reset
void *fn_800E2E9C(void *arg0,s32 arg1,s32 arg2,s32 arg3){
M2C_UNK fn_800EF33C();
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern u8 lbl_803F7158[];
extern const f32 lbl_805721E8;
s32 size;
s32 *p;
fn_800EF33C(arg0,arg1);
M2C_FIELD(arg0,void**,0x10)=lbl_803F7158;
M2C_FIELD(arg0,s32*,0x94)=0;M2C_FIELD(arg0,s32*,0x98)=0;M2C_FIELD(arg0,s32*,0x9C)=0;
M2C_FIELD(arg0,f32*,0xA0)=lbl_805721E8;
if(arg3>0){
size=arg3*16;M2C_FIELD(arg0,s32*,0xA8)=arg3;
p=(s32*)fn_8000D7B8(size);M2C_FIELD(arg0,s32**,0xA4)=p;
fn_8037EDD0((s32)p,arg2,size);
}else{
M2C_FIELD(arg0,s32*,0xA8)=1;
p=(s32*)fn_8000D7B8(16);M2C_FIELD(arg0,s32**,0xA4)=p;
*p=-1;
M2C_FIELD(arg0,s32**,0xA4)[1]=-1;
M2C_FIELD(arg0,s32**,0xA4)[3]=-1;
M2C_FIELD(arg0,s32**,0xA4)[2]=3;
}
M2C_FIELD(arg0,s32*,0xAC)=0;M2C_FIELD(arg0,s32*,0xB0)=0;M2C_FIELD(arg0,s32*,0xB4)=0;
return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *fn_800E2F84(void *arg0, s32 arg1) {
 extern u8 lbl_803F7158[];
    DelObj10 *p;
    VTask *q;
    s32 offset;
    s32 i;

    if (arg0) {
        p = M2C_FIELD(arg0, DelObj10 **, 0x98);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F7158;
        if (p) {
            delete p;
            M2C_FIELD(arg0, void **, 0x98) = 0;
        }
        q = M2C_FIELD(arg0, VTask **, 0x94);
        if (q) {
            q->v11();
            M2C_FIELD(arg0, void **, 0x94) = 0;
        }
        for (i = 0, offset = 0; i < 3; i++, offset += 4) {
            q = M2C_FIELD((u8 *)arg0 + offset, VTask **, 0xAC);
            if (q) {
                q->v11();
                M2C_FIELD((u8 *)arg0 + offset, VTask **, 0xAC) = 0;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0xa4)) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0xa4));
            M2C_FIELD(arg0, s32 *, 0xa4) = 0;
        }
        if (arg0) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_800E309C(void *arg0) {
    s32 fn_800E33E4(void *, s32);

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        return;
    }
    if (fn_800E33E4(arg0, 0) == 0) {
        return;
    }
    if (fn_800E33E4(arg0, 1) == 0) {
        return;
    }
    if (fn_800E33E4(arg0, 2) == 0) {
        return;
    }
}

#pragma dont_inline off

void fn_800E3104(void) {

}

#pragma use_lmw_stmw on
void fn_800E3108(void *arg0) {
    M2C_UNK fn_8001FFA0(s32, s32, u32, s32, s32, s32);
    s32 fn_800E3554(void *, s32);
    s32 fn_800E35D8(void *);
    u8 *q;
    s32 i;
    s32 res;
    void *o;

    o = M2C_FIELD(arg0, void **, 0x94);
    res = (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x34) : 0;
    if (fn_800E35D8(arg0) == 2) {
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(3);
        if (fn_800E3554(arg0, 0) != 0) {
            o = M2C_FIELD(arg0, void **, 0xAC);
            fn_8001FFA0(res, (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x3C) : 0, 0x48544558, 0, 0, 0);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(1, 1);
        }
        if (fn_800E3554(arg0, 1) != 0) {
            o = M2C_FIELD(arg0, void **, 0xB0);
            fn_8001FFA0(res, (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x3C) : 0, 0x48544558, 1, 0, 0);
            o = M2C_FIELD(arg0, void **, 0xB0);
            fn_8001FFA0(res, (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x3C) : 0, 0x48544558, 2, 0, 0);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(2, 1);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(3, 1);
        }
    } else {
        q = (u8 *)arg0;
        for (i = 0; i < 3; i++, q += 4) {
            if (M2C_FIELD(q, void **, 0xAC) != NULL && (M2C_FIELD(M2C_FIELD(q, void **, 0xAC), u32 *, 4) & 0x20000000)) {
                fn_8001FFA0(res, GetRes3C_E3108(M2C_FIELD(q, void **, 0xAC)), 0x48544558, i, 0, 0);
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(i + 1);
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(i + 1, 1);
            } else {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(i + 1);
            }
        }
#pragma cplusplus reset
    }
}
#pragma use_lmw_stmw reset

s32 fn_800E33E4(void *arg0, s32 arg1) {
    struct Str { u8 pad[8]; s32 ref; };
    s32 fn_800E35D8(void *);
    void *fn_8001787C(s32);
    void fn_8037D0E8(void *, s32);
    M2C_UNK fn_803AC664(void *, ...);
    extern const u8 lbl_803BA9B8[];
    extern void *lbl_8056FC10;
    struct Str *str;
    struct Str *s;
    void *p;
    void *text;
    void **slot;
    s32 i;

    if (arg1 > fn_800E35D8(arg0)) {
        return 1;
    }
    slot = (void **)((u8 *)arg0 + arg1 * 4);
    if (M2C_FIELD(slot, void **, 0xAC) == NULL) {
        i = M2C_FIELD(arg0, s32 *, 0x9C);
        switch (arg1) {
        case 1:
            do {
                if (--i < 0) {
                    i = M2C_FIELD(arg0, s32 *, 0xA8) - 1;
                }
            } while (M2C_FIELD((u8 *)M2C_FIELD(arg0, u8 **, 0xA4) + i * 0x10, s32 *, 8) != 0);
            break;
        case 2:
            do {
                if (++i == M2C_FIELD(arg0, s32 *, 0xA8)) {
                    i = 0;
                }
            } while (M2C_FIELD((u8 *)M2C_FIELD(arg0, u8 **, 0xA4) + i * 0x10, s32 *, 8) != 0);
            break;
        }
        str = NULL;
        fn_803AC664(&str, lbl_803BA9B8, M2C_FIELD((u8 *)M2C_FIELD(arg0, u8 **, 0xA4) + i * 0x10, s32 *, 0xC));
        p = fn_8001787C(0x48);
        if (p != NULL) {
            if (str != NULL) {
                text = (u8 *)str + 0xC;
            } else {
                text = lbl_8056FC10;
            }
            p = fn_800BC744(p, (s32)arg0, (s32)(lbl_803BA9B8 + 0x13), (s32)text, 0);
        }
        M2C_FIELD(slot, void **, 0xAC) = p;
        s = str;
        if (s != NULL && --s->ref == 0) {
            fn_8037D0E8(s, 0);
        }
    }
    return (M2C_FIELD(M2C_FIELD(slot, void **, 0xAC), u32 *, 4) >> 0x1D) & 1;
}

s32 fn_800E3554(void *arg0, s32 arg1) {
    s32 fn_800E35D8(void *);
    void *temp_r3;

    if (fn_800E35D8(arg0) == 1) {
        arg1 = 0;
    }
    if (fn_800E35D8(arg0) == 2 && arg1 != 0) {
        arg1 = 1;
    }
    temp_r3 = M2C_FIELD((u8 *) arg0 + arg1 * 4, void **, 0xAC);
    if (temp_r3 == NULL) {
        return 0;
    }
    return (M2C_FIELD(temp_r3, u32 *, 4) >> 0x1D) & 1;
}

s32 fn_800E35D8(void *arg0) {
    s32 n;
    s32 offset;
    s32 count;
    s32 i;

    n = M2C_FIELD(arg0, s32 *, 0xA8);
    count = 0;
    offset = 0;
    for (i = 0; i < n; i++) {
        if (M2C_FIELD((u8 *) M2C_FIELD(arg0, s32 *, 0xA4) + offset, s32 *, 8) == 0) {
            count += 1;
        }
        offset += 0x10;
    }
    return count;
}

void fn_800E3618(void *arg0) {
    void fn_8009429C(void *, s32 *);
    extern const u8 lbl_803BA9B8[];
    s32 spC;
    s32 sp8;
    u32 flags;
    void *p;
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
    cancel:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        spC = -1;
        fn_8009429C(arg0, &spC);
        return;
    case 0:
        p = fn_8001787C(0x164);
        if (p) p = fn_800AE494(p, (s32)arg0, (s32)(lbl_803BA9B8 + 0x13), (s32)(lbl_803BA9B8 + 0x27), 1);
        M2C_FIELD(arg0, void **, 0x94) = p;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4);
        if (!(flags & 0x80000000)) {
            if (!(flags & 0x40000000) && (flags & 0x20000000)) {
                sp8 = 0;
                fn_8009429C(arg0, &sp8);
            } else goto cancel;
        }
        break;
    }
}

void fn_800E36EC(void *arg0) {
    void *fn_800AEC00(void *, s32, s32);
    s32 fn_800E3554(void *, s32);
    s32 fn_800E35D8(void *);
    void fn_800E3108(void *);
    s32 fn_800C136C(void);
    s32 fn_800C11BC(void *);
    s32 fn_800C11D4(void *);
    void fn_800C1188(void *, s32);
    s32 fn_80092B6C(s32, s32);
    void fn_8009429C(void *, s32 *);
    extern const f32 lbl_805721E8, lbl_805721EC, lbl_805721F0;
    void *p;
    u8 *q;
    s32 i;
    f32 dt;
    s32 sp8;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0x38);
        p = fn_800AEC00(M2C_FIELD(arg0, void **, 0x94), 0, 0);
        M2C_FIELD(arg0, void **, 0x98) = p;
        M2C_FIELD(p, s32 *, 0xE4) = 3;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0xE8) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u32 *, 0xF0) |= 0x2000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
        if (fn_800E3554(arg0, 0) == 0) {
            break;
        }
        fn_800E3108(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        fn_800C11BC((void *)fn_800C136C());
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 3:
        if (fn_800C11D4((void *)fn_800C136C()) != 0) {
            break;
        }
    case 10:
    state10:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        if (fn_800E35D8(arg0) > 1) {
            if (PadTrigger(0x40000000) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state15;
            }
            if (PadTrigger(0x80000000) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state20;
            }
        }
        if (fn_80092B6C(0, 0x200020) == 0) {
            break;
        }
        fn_8000CD34(2, 0, 0);
        goto state50;
    case 15:
    state15:
        M2C_FIELD(arg0, s32 *, 0x58) = 15;
        if (fn_800E3554(arg0, 1) == 0) {
            break;
        }
        fn_800E3108(arg0);
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(0xC, 1);
#pragma cplusplus reset
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xC, 0, 0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0, 0, 1);
        M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805721EC;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 16:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xA0) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0xA0) > lbl_805721E8) {
            break;
        }
        if (fn_800E35D8(arg0) == 2) {
            p = M2C_FIELD(arg0, void **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = M2C_FIELD(arg0, void **, 0xB0);
            M2C_FIELD(arg0, void **, 0xB0) = p;
        } else {
#pragma cplusplus on
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(3);
            if (M2C_FIELD(arg0, VObj10 **, 0xB4) != NULL) {
                M2C_FIELD(arg0, VObj10 **, 0xB4)->v11();
                M2C_FIELD(arg0, void **, 0xB4) = NULL;
            }
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = M2C_FIELD(arg0, void **, 0xB0);
            M2C_FIELD(arg0, void **, 0xB0) = NULL;
        }
        do {
            if (--M2C_FIELD(arg0, s32 *, 0x9C) < 0) {
                M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0xA8) - 1;
            }
        } while (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4) + M2C_FIELD(arg0, s32 *, 0x9C) * 0x10, s32 *, 8) != 0);
        goto state10;
    case 20:
    state20:
        M2C_FIELD(arg0, s32 *, 0x58) = 20;
        if (fn_800E3554(arg0, 2) == 0) {
            break;
        }
        fn_800E3108(arg0);
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(0xB, 1);
#pragma cplusplus reset
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xB, 0, 0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0, 0, 2);
        M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805721EC;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 21:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xA0) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0xA0) > lbl_805721E8) {
            break;
        }
        if (fn_800E35D8(arg0) == 2) {
            p = M2C_FIELD(arg0, void **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = M2C_FIELD(arg0, void **, 0xB0);
            M2C_FIELD(arg0, void **, 0xB0) = p;
        } else {
#pragma cplusplus on
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(2);
            if (M2C_FIELD(arg0, VObj10 **, 0xB0) != NULL) {
                M2C_FIELD(arg0, VObj10 **, 0xB0)->v11();
                M2C_FIELD(arg0, void **, 0xB0) = NULL;
            }
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0xB0) = M2C_FIELD(arg0, void **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = M2C_FIELD(arg0, void **, 0xB4);
            M2C_FIELD(arg0, void **, 0xB4) = NULL;
        }
        do {
            if (++M2C_FIELD(arg0, s32 *, 0x9C) >= M2C_FIELD(arg0, s32 *, 0xA8)) {
                M2C_FIELD(arg0, s32 *, 0x9C) = 0;
            }
        } while (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4) + M2C_FIELD(arg0, s32 *, 0x9C) * 0x10, s32 *, 8) != 0);
        goto state10;
    case 50:
    state50:
        M2C_FIELD(arg0, s32 *, 0x58) = 50;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xD, 0, 1);
        M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805721F0;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 51:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xA0) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0xA0) > lbl_805721E8) {
            break;
        }
        fn_800C1188((void *)fn_800C136C(), 1);
        q = (u8 *)arg0;
        for (i = 0; i < 3; i++, q += 4) {
#pragma cplusplus on
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(i + 1);
            if (M2C_FIELD(q, VObj10 **, 0xAC) != NULL) {
                M2C_FIELD(q, VObj10 **, 0xAC)->v11();
                M2C_FIELD(q, void **, 0xAC) = NULL;
            }
#pragma cplusplus reset
        }
#pragma cplusplus on
        if (M2C_FIELD(arg0, DelObj10 **, 0x98) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0x98);
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
#pragma cplusplus reset
        sp8 = M2C_FIELD(arg0, s32 *, 0x9C);
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma global_optimizer off
void *fn_800E3D24(void *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    M2C_UNK fn_800EF33C();
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_800E3FA8(void *);
    void *fn_8001787C(s32);
    extern u8 lbl_803F72C0[];
    extern u8 lbl_803BA9F8[];
    extern const f32 lbl_80572200;
    typedef struct { s32 a, b, c; } T3;
    s32 count;
    s32 size;
    s32 off2;
    s32 zero;
    s32 off;
    s32 i;
    s32 *p;

    fn_800EF33C(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F72C0;
    fn_80215630((u8 *) arg0 + 0xCC, fn_800E3FA8, fn_800B9988, 0xA0, 2);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80572200;
    if (arg9 != 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x1000;
        M2C_FIELD(arg0, s32 **, 0x21C) = (s32 *)(lbl_803BA9F8 + 0xC);
    } else {
        M2C_FIELD(arg0, s32 **, 0x21C) = (s32 *)lbl_803BA9F8;
    }
    if (arg5 > 0) {
        size = arg5 * 0x10;
        M2C_FIELD(arg0, s32 *, 0xA8) = arg5;
        p = (s32 *) fn_8000D7B8(size);
        M2C_FIELD(arg0, s32 **, 0xAC) = p;
        fn_8037EDD0((s32) p, (s32) arg4, size);
    } else {
        M2C_FIELD(arg0, s32 *, 0xA8) = 1;
        p = (s32 *) fn_8000D7B8(0x10);
        M2C_FIELD(arg0, s32 **, 0xAC) = p;
        M2C_FIELD(arg0, s32 **, 0xAC)[0] = -1;
        M2C_FIELD(arg0, s32 **, 0xAC)[1] = -1;
        M2C_FIELD(arg0, s32 **, 0xAC)[2] = 3;
    }
    if (arg11 > 0) {
        size = arg11 * 4;
        M2C_FIELD(arg0, s32 *, 0xB0) = arg11;
        p = (s32 *) fn_8000D7B8(size);
        M2C_FIELD(arg0, s32 **, 0xB4) = p;
        fn_8037EDD0((s32) p, arg10, size);
    } else {
        M2C_FIELD(arg0, s32 **, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    }
    count = (M2C_FIELD(arg0, s32 *, 0xA8) + 8) / 9;
    M2C_FIELD(arg0, s32 *, 0xB8) = count;
    M2C_FIELD(arg0, s32 **, 0xBC) = (s32 *) fn_8000D7B8(count * 0x24);
    i = 0;
    off = 0;
    zero = 0;
    while (i < M2C_FIELD(arg0, s32 *, 0xB8)) {
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off))->a = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off))->b = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off))->c = zero;
        off2 = off + 0xC;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->a = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->b = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->c = zero;
        off2 = off + 0x18;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->a = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->b = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->c = zero;
        i++;
        off += 0x24;
    }
    p = (s32 *) fn_8001787C(0x168);
    if ((s32) p != 0) {
        p = (s32 *) fn_800AEEC0(p, (s32) arg0, (s32) arg2, arg3, 0, 0, 0);
    }
    M2C_FIELD(arg0, s32 **, 0xC0) = p;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = *M2C_FIELD(arg0, s32 **, 0x21C);
    M2C_FIELD(arg0, s32 *, 0x210) = arg6;
    M2C_FIELD(arg0, s32 *, 0x214) = arg7;
    M2C_FIELD(arg0, s32 *, 0x218) = arg8;
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    return arg0;
}
#pragma global_optimizer reset
void fn_800E3FA8(void *arg0) {
    M2C_UNK fn_800B9868(void *, s32, s32);

    fn_800B9868(arg0, 1, 1);
}

void *fn_800E3FB4(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    void fn_800E4040(void *);
    extern u8 lbl_803F72C0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F72C0;
        fn_800E4040(arg0);
        fn_80215728((u8 *) arg0 + 0xCC, fn_800B9988, 0xA0, 2);
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800E4040(void *arg0) {
    VTask *p;
    s32 i, j;
    if (M2C_FIELD(arg0, VDeleteC4224 **, 0x98)) {
        delete M2C_FIELD(arg0, VDeleteC4224 **, 0x98);
        M2C_FIELD(arg0, void **, 0x98) = 0;
    }
    p = M2C_FIELD(arg0, VTask **, 0x94);
    if (p) { p->v11(); M2C_FIELD(arg0, void **, 0x94) = 0; }
    p = M2C_FIELD(arg0, VTask **, 0xC0);
    if (p) { p->v11(); M2C_FIELD(arg0, void **, 0xC0) = 0; }
    if (M2C_FIELD(arg0, VTask ***, 0xBC)) {
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xB8); i++) {
            for (j = 0; j < 9; j++) {
                p = M2C_FIELD(arg0, VTask *(**)[9], 0xBC)[i][j];
                if (p) {
                    p->v03();
                    M2C_FIELD(arg0, VTask *(**)[9], 0xBC)[i][j] = 0;
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0xBC)) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0xBC));
            M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0xAC));
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0xB4));
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC4)) {
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0xC4), 0);
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC8)) {
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0xC8), 0);
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    }
    p = M2C_FIELD(arg0, VTask **, 0x220);
    if (p) { p->v11(); M2C_FIELD(arg0, void **, 0x220) = 0; }
}

#pragma use_lmw_stmw on
extern "C" static inline void *FindChunk800E4204(void *arg0, u32 tag) {
void *file=M2C_FIELD(arg0,void**,0xc0);
return ((void*(*)(u32*,u32,s32))fn_800A8C9C)(M2C_FIELD(file,u32**,0x48),tag,M2C_FIELD(file,s32*,0x4c));
}
extern "C" void fn_800E4204(void *arg0) {
s32 fn_80010E2C(s32,s32);
void *fn_8000D760(s32);
void *fn_80370FFC(void*,s32,s32);
void fn_800E4040(void*);
extern const char lbl_803BAA1C[];
s32 off,row;
u8 *chunks;
s32 i;
void *atlas;
s32 col;
void *file,*p;
u32 flags,raw;
s32 id,type,slot,size;
void *data;
if(M2C_FIELD(arg0,u32*,4)&0x8000) return;
file=M2C_FIELD(arg0,void**,0xc0);
flags=M2C_FIELD(file,u32*,4);
if(flags&0x80000000) return;
if((flags&0x40000000) || !(flags&0x20000000)) {fn_800179FC((s32)arg0,(void*)lbl_803BAA1C);goto error;}
{
void *rs,*map;
data=((void*(*)(u32*,u32,s32))fn_800A8C9C)(M2C_FIELD(file,u32**,0x48),0x41424441,M2C_FIELD(file,s32*,0x4c));
file=M2C_FIELD(arg0,void**,0xc0);
rs=((void*(*)(u32*,u32,s32))fn_800A8C9C)(M2C_FIELD(file,u32**,0x48),0x41425253,M2C_FIELD(file,s32*,0x4c));
file=M2C_FIELD(arg0,void**,0xc0);
map=((void*(*)(u32*,u32,s32))fn_800A8C9C)(M2C_FIELD(file,u32**,0x48),0x4c54484d,M2C_FIELD(file,s32*,0x4c));
file=M2C_FIELD(arg0,void**,0xc0);
atlas=((void*(*)(u32*,u32,s32))fn_800A8C9C)(M2C_FIELD(file,u32**,0x48),0x47545041,M2C_FIELD(file,s32*,0x4c));
if(!data || !rs || !map) {fn_800179FC((s32)arg0,(void*)(lbl_803BAA1C+9));goto error;}
p=fn_8001787C(0x164);
if(p) p=fn_800AE3C4(p,(s32)arg0,(u32*)data,(u32*)rs);
M2C_FIELD(arg0,void**,0x94)=p;
chunks=(u8*)map+Swap32_B071C(M2C_FIELD(map,u32*,8));
}
for(col=0,i=0,off=0,row=0;i<M2C_FIELD(arg0,s32*,0xa8);off+=16,i++) {
void *entry=(u8*)M2C_FIELD(arg0,void**,0xac)+off;
id=-1;
type=M2C_FIELD(entry,s32*,8);
switch(type) {
case 0: { s32 base=M2C_FIELD(arg0,s32*,0x210);if(base>=0) id=base+M2C_FIELD(entry,s32*,0);break; }
case 1: { s32 base=M2C_FIELD(arg0,s32*,0x214);if(base>=0) id=base+M2C_FIELD(entry,s32*,0);break; }
case 2: { s32 base=M2C_FIELD(arg0,s32*,0x218);if(base>=0) id=base;break; }
}
if(id>=0) {
{
void *tex;
tex=fn_800A8D38((u32*)chunks,0x48544558,id,0);
p=fn_8000D760(0x48);
if(p) p=fn_80370FFC(p,(s32)tex,0);
}
slot=(col<<2)+row;
M2C_FIELD(M2C_FIELD(arg0,void**,0xbc),void**,slot)=p;
while(!fn_803718D8(*(void**)(slot+M2C_FIELD(arg0,u32*,0xbc)))) fn_80354900((u64)((*(u32*)0x800000f8/4)/1000000));
}
col++;
if(col>=9) {row+=36;col-=9;}
}
if(atlas) {
size=Swap32_B071C(M2C_FIELD(atlas,u32*,4))+Swap32_B071C(M2C_FIELD(atlas,u32*,8));
p=(void*)fn_80010E2C(size,0);
M2C_FIELD(arg0,void**,0xc8)=p;
if(!p) {fn_800179FC((s32)arg0,(void*)(lbl_803BAA1C+0x15));goto error;}
fn_8037EDD0((s32)p,(s32)atlas,size);
}
file=M2C_FIELD(arg0,void**,0xc0);
if(file) {((VTask*)file)->v11();M2C_FIELD(arg0,void**,0xc0)=0;}
M2C_FIELD(arg0,u32*,4)|=0x8000;
return;
error:
M2C_FIELD(arg0,u32*,4)|=0x40000000;
fn_800E4040(arg0);
M2C_FIELD(arg0,u32*,0x18)|=0x0ef08000;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_800E4550(void *arg0) {
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362980(void *);
    M2C_UNK fn_8039E28C();
    extern void *lbl_805709A0;
    u8 sp8[0x20];

    fn_800AED0C(sp8, 3, 0x64, 1, 1);
    fn_80362980(lbl_805709A0);
    fn_8039E28C();
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x4000) {
        fn_800BA014((u8 *) arg0 + 0xCC);
    }
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x2000) {
        fn_800BA014((u8 *) arg0 + 0x16C);
    }
    fn_800AEDE4(sp8, -1);
}

#pragma use_lmw_stmw on
void fn_800E45D0(u8 *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    M2C_UNK fn_8001FFA0();
    s32 fn_800E49F4(void *arg0, s32 arg1, s32 arg2);
    extern const s32 lbl_803BAA10[3];
    s32 res;
    const s32 *table;
    s32 nine, four, column, rowoff;
    s32 i;
    s32 j;
    s32 row;
    s32 id;
    s32 entry;
    s32 index;
    void *obj;

    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x94), u32 *, 4) & 0x20000000) {
        res = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x94), s32 *, 0x34);
    } else {
        res = 0;
    }
    for (i = 0, table = lbl_803BAA10, nine = 0, four = 0; i < 3; i++, table++, nine += 9, four += 4) {
        row = arg1 + *table;
        if (row < 0) {
            row = M2C_FIELD(arg0, s32 *, 0xB8) - 1;
        }
        if (row >= M2C_FIELD(arg0, s32 *, 0xB8)) {
            row = 0;
        }
        rowoff = row * 36;
        for (j = 0, column = 0; j < 9; j++, column += 4) {
            id = j + M2C_FIELD(four, s32 *, M2C_FIELD(arg0, s32 *, 0x21C));
            index = j + nine;
            entry = *(s32 *)(M2C_FIELD(arg0, u8 **, 0xBC) + rowoff + column);
            if (entry != 0) {
                fn_8001FFA0(res, entry, 0x48544558, index, 0, 0);
                obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 0x120);
                if (obj != NULL) {
                    MotionCall03(obj, id, 1);
                }
                if (fn_800E49F4(arg0, row, j)) {
                    obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 0x120);
                    if (obj != NULL) {
                        fn_8001B480((s32)obj, id, 0, 3);
                    }
                } else {
                    obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 0x120);
                    if (obj != NULL) {
                        fn_8001B480((s32)obj, id, 0, 0);
                    }
                }
            } else {
                obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 0x120);
                if (obj != NULL) {
                    MotionCall06(obj, id);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

void fn_800E476C(void *arg0) {
    M2C_UNK fn_800BC65C(s32, s32, s32);
    void fn_800B9C4C();
    s32 count;
    s32 v;

    count = M2C_FIELD(arg0, s32 *, 0xC8);
    if (count != 0) {
        v = *(s32 *) (M2C_FIELD(arg0, u8 **, 0xAC) + (M2C_FIELD(arg0, s32 *, 0xA0) + M2C_FIELD(arg0, s32 *, 0x9C) * 9) * 0x10 + 4);
        if (v >= 0) {
            fn_800BC65C((s32) arg0 + 0xCC, count, v);
        } else {
            fn_800B9C4C((s32) arg0 + 0xCC, count, v);
        }
    }
}

void fn_800E47B8(void *arg0) {
    M2C_UNK fn_803AC664(void *, ...);
    M2C_UNK fn_803ACA8C(void *);
    void fn_800B9C4C();
    M2C_UNK fn_800BB240(void *, void *);
    void fn_8037D0E8(void *, s32);
    extern const char lbl_803BAA1C[];
    extern void *lbl_8056FC10;
    void *str;
    void *text;
    void *obj;
    s32 count;

    if (M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
        str = NULL;
        fn_803AC664(&str, lbl_803BAA1C + 0x23, M2C_FIELD(arg0, s32 *, 0x9C) + 1, M2C_FIELD(arg0, s32 *, 0xB8));
        fn_803ACA8C(&str);
        fn_800B9C4C((s32) arg0 + 0x16C);
        if (str != NULL) {
            text = (u8 *) str + 0xC;
        } else {
            text = lbl_8056FC10;
        }
        fn_800BB240((u8 *) arg0 + 0x16C, text);
        obj = str;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_800E486C(void *arg0) {
    VMotion *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120);
        if (temp_r3 != NULL) {
            temp_r3->v03(0xE, 1);
        }
        call_8001B480(arg0, 0xE, 0, M2C_FIELD(arg0, s32 **, 0xB4)[M2C_FIELD(arg0, s32 *, 0x9C)]);
    }
}
#pragma cplusplus reset

void fn_800E48F4(void *arg0, s32 arg1, s32 arg2) {
    call_8001B480(arg0, 1, 0, arg2 + 1);
    if (fn_800E49F4(arg0, arg1, arg2) == 0) {
        call_8001B480(arg0, M2C_FIELD(arg0, s32 *, 0x20C) + arg2, 0, 1);
    }
}

void fn_800E4990(void *arg0, s32 arg1, s32 arg2) {
    if (fn_800E49F4(arg0, arg1, arg2) == 0) {
        call_8001B480(arg0, M2C_FIELD(arg0, s32 *, 0x20C) + arg2, 0, 2);
    }
}

s32 fn_800E49F4(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x1000) {
        return (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xAC) + ((arg2 + (arg1 * 9)) * 0x10)), s32 *, 8) - 2) == 0;
    }
    return 0;
}

void fn_800E4A34(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x4) & 0x8000) {
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

#pragma cplusplus on
#pragma fp_contract off
#pragma dont_inline off
extern "C" void fn_800E4A6C(u8 *arg0) {
extern const f32 lbl_80572200;
extern const f32 lbl_80572204,lbl_80572208,lbl_8057220C,lbl_80572210;
void fn_800E486C(void*);void fn_800E476C(void*);void fn_800E47B8(void*);
void *p;
s32 i,value,busy,old,result0,result1;
s32 idx;
extern const char lbl_803BAA1C[];
extern const f32 lbl_80572214,lbl_80572218;
void *fn_8001787C(s32);
s32 fn_80092B34(u64);s32 fn_80092B6C(s32,s32);
M2C_UNK fn_800C11BC(void*);s32 fn_800C11D4(void*);void fn_800C1188(void*,s32);
M2C_UNK fn_800C9F70(s32);
void fn_8009429C(void*,s32*);

if(!(M2C_FIELD(arg0,volatile u32*,4)&0x8000))return;
switch(M2C_FIELD(arg0,u32*,0x58)){
case 0:
M2C_FIELD(arg0,s32*,0x9C)=M2C_FIELD(arg0,s32*,0x38)/9;
M2C_FIELD(arg0,s32*,0xA0)=M2C_FIELD(arg0,s32*,0x38)%9;
M2C_FIELD(arg0,s32*,0x20C)=*M2C_FIELD(arg0,s32**,0x21C);
p=fn_800AEC00(M2C_FIELD(arg0,void**,0x94),0,0);M2C_FIELD(arg0,void**,0x98)=p;
if(!p)break;
M2C_FIELD(p,s32*,0xE4)=3;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0xE8)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,0xF0)|=0x2000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,0xF0)|=0x1000;
fn_800E45D0(arg0,M2C_FIELD(arg0,s32*,0x9C));
fn_800E48F4(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));
if(M2C_FIELD(arg0,s32*,0xC8)){
fn_800BC29C((s32)arg0+0xCC,M2C_FIELD(arg0,s32*,0xC8),0);
fn_800BC29C((s32)arg0+0x16C,M2C_FIELD(arg0,s32*,0xC8),0);
M2C_FIELD(arg0,f32*,0x190)=lbl_80572204;
M2C_FIELD(arg0,f32*,0x194)=lbl_80572208;
M2C_FIELD(arg0,f32*,0x198)=lbl_8057220C;
M2C_FIELD(arg0,f32*,0x19C)=lbl_80572210;
fn_800E486C(arg0);fn_800E476C(arg0);fn_800E47B8(arg0);
}
M2C_FIELD(arg0,f32*,0xA4)=lbl_80572200;M2C_FIELD(arg0,s32*,0x58)++;break;

case 1:
M2C_FIELD(arg0,f32*,0xA4)+=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
if(!(M2C_FIELD(arg0,f32*,0xA4)<lbl_80572210)){fn_800C11BC((void*)fn_800C136C());M2C_FIELD(arg0,s32*,0x58)++;}break;
case 2:
if(fn_800C11D4((void*)fn_800C136C()))break;
if(M2C_FIELD(arg0,s32*,0x34)<2 || M2C_FIELD(arg0,s32*,0x3C)<0)goto ready;
case 5:
M2C_FIELD(arg0,s32*,0x58)=5;
for(i=0;i<4;i++){value=lbl_8044AE00[i];if(value && M2C_FIELD(value,u32*,0x3C)==1 && M2C_FIELD(value,s32*,0x40)==0){busy=1;goto checked;}}
busy=0;
checked: if(busy)break;
if(M2C_FIELD(arg0,void**,0x220)){((VObj10*)M2C_FIELD(arg0,void**,0x220))->v11();M2C_FIELD(arg0,void**,0x220)=0;}
p=fn_8001787C(0xC8);
if(p)p=fn_800C83A8(p,(s32)arg0,(s32)(lbl_803BAA1C+0x29),(s32)(lbl_803BAA1C+0x38),0);
M2C_FIELD(arg0,void**,0x220)=p;
fn_800C9F20(p,0,M2C_FIELD(arg0,s32*,0x3C));M2C_FIELD(arg0,s32*,0x58)++;break;
case 6:
if(!fn_800C9FA4(M2C_FIELD(arg0,void**,0x220)))break;
fn_800C9F70((s32)M2C_FIELD(arg0,void**,0x220));M2C_FIELD(arg0,s32*,0x58)++;break;
case 7:
p=M2C_FIELD(arg0,void**,0x220);if(M2C_FIELD(p,u32*,4)&0x80000000)break;
if(p){((VObj10*)p)->v11();M2C_FIELD(arg0,void**,0x220)=0;}
case 10:
ready: M2C_FIELD(arg0,s32*,0x58)=10;M2C_FIELD(arg0,u32*,4)|=0x6000;
if(M2C_FIELD(arg0,s32*,0xA8)>9){
if(fn_80092B34(0x80400)){fn_8000CD34(6,0,0);goto prevpage;}
if(fn_80092B34(0x40800)){fn_8000CD34(6,0,0);goto nextpage;}
}
if(M2C_FIELD(arg0,s32*,0xA8)>1){
if(fn_80092B34(0x10000000)){fn_8000CD34(8,0,0);goto up;}
if(fn_80092B34(0x20000000)){fn_8000CD34(8,0,0);goto down;}
if(fn_80092B34(0x80000000)){fn_8000CD34(8,0,0);goto next;}
if(fn_80092B34(0x40000000)){fn_8000CD34(8,0,0);goto prev;}
}
if(fn_80092B6C(0,0x100010)){
if(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=0)fn_8000CD34(3,0,0);
else{fn_8000CD34(1,0,0);goto accept;}
}
if(fn_80092B6C(0,0x200020)){fn_8000CD34(2,0,0);goto cancel;}break;
case 15:prevpage:
M2C_FIELD(arg0,s32*,0x58)=15;fn_800E4990(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));fn_800E45D0(arg0,M2C_FIELD(arg0,s32*,0x9C));
if(--M2C_FIELD(arg0,s32*,0x9C)<0)M2C_FIELD(arg0,s32*,0x9C)=M2C_FIELD(arg0,s32*,0xB8)-1;
while(!((M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=3))--M2C_FIELD(arg0,s32*,0xA0);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120)->v03(12,1);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),12,0,0);
goto slideprev;
case 20:nextpage:
M2C_FIELD(arg0,s32*,0x58)=20;fn_800E4990(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));fn_800E45D0(arg0,M2C_FIELD(arg0,s32*,0x9C));
if(++M2C_FIELD(arg0,s32*,0x9C)>=M2C_FIELD(arg0,s32*,0xB8))M2C_FIELD(arg0,s32*,0x9C)=0;
while(!((M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=3))--M2C_FIELD(arg0,s32*,0xA0);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120)->v03(11,1);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),11,0,0);
goto slidenext;
case 25:up:
M2C_FIELD(arg0,s32*,0x58)=25;old=M2C_FIELD(arg0,s32*,0xA0);
do{M2C_FIELD(arg0,s32*,0xA0)-=3;if(M2C_FIELD(arg0,s32*,0xA0)<0)M2C_FIELD(arg0,s32*,0xA0)+=9;}while(!((idx=M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+idx*16,s32*,8)!=3));
if(M2C_FIELD(arg0,s32*,0xA0)!=old){fn_800E4990(arg0,M2C_FIELD(arg0,s32*,0x9C),old);goto move;}
M2C_FIELD(arg0,s32*,0x58)++;break;
case 30:down:
M2C_FIELD(arg0,s32*,0x58)=30;old=M2C_FIELD(arg0,s32*,0xA0);
do{M2C_FIELD(arg0,s32*,0xA0)+=3;if(M2C_FIELD(arg0,s32*,0xA0)>=9)M2C_FIELD(arg0,s32*,0xA0)-=9;}while(!((idx=M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+idx*16,s32*,8)!=3));
if(M2C_FIELD(arg0,s32*,0xA0)!=old){fn_800E4990(arg0,M2C_FIELD(arg0,s32*,0x9C),old);goto move;}
M2C_FIELD(arg0,s32*,0x58)++;break;
case 35:next:
old=M2C_FIELD(arg0,s32*,0x9C);M2C_FIELD(arg0,s32*,0x58)=35;fn_800E4990(arg0,old,M2C_FIELD(arg0,s32*,0xA0));
do{if(++M2C_FIELD(arg0,s32*,0xA0)>=9){M2C_FIELD(arg0,s32*,0xA0)-=9;M2C_FIELD(arg0,s32*,0x9C)++;if(M2C_FIELD(arg0,s32*,0x9C)>=M2C_FIELD(arg0,s32*,0xB8))M2C_FIELD(arg0,s32*,0x9C)-=M2C_FIELD(arg0,s32*,0xB8);}}while(!((M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=3));
if(old!=M2C_FIELD(arg0,s32*,0x9C)){fn_800E45D0(arg0,old);goto slidenext;}goto move;
case 40:prev:
old=M2C_FIELD(arg0,s32*,0x9C);M2C_FIELD(arg0,s32*,0x58)=40;fn_800E4990(arg0,old,M2C_FIELD(arg0,s32*,0xA0));
do{if(--M2C_FIELD(arg0,s32*,0xA0)<0){M2C_FIELD(arg0,s32*,0xA0)+=9;if(--M2C_FIELD(arg0,s32*,0x9C)<0)M2C_FIELD(arg0,s32*,0x9C)+=M2C_FIELD(arg0,s32*,0xB8);}}while(!((M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=3));
if(old!=M2C_FIELD(arg0,s32*,0x9C)){fn_800E45D0(arg0,old);goto slideprev;}goto move;
case 45:slidenext:
M2C_FIELD(arg0,s32*,0x58)=45;M2C_FIELD(arg0,u32*,4)&=~0x6000;
M2C_FIELD(arg0,s32*,0x20C)=M2C_FIELD(M2C_FIELD(arg0,void**,0x21C),s32*,8);
if(M2C_FIELD(arg0,s32*,0xB4) && M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120)->v06(14);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),0,0,2);
fn_800E48F4(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));M2C_FIELD(arg0,f32*,0xA4)=lbl_80572210;M2C_FIELD(arg0,s32*,0x58)++;break;
case 46:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
if(M2C_FIELD(arg0,f32*,0xA4)>lbl_80572200)break;
fn_800E486C(arg0);fn_800E476C(arg0);fn_800E47B8(arg0);goto ready;
case 50:slideprev:
M2C_FIELD(arg0,s32*,0x58)=50;M2C_FIELD(arg0,u32*,4)&=~0x6000;
M2C_FIELD(arg0,s32*,0x20C)=M2C_FIELD(M2C_FIELD(arg0,void**,0x21C),s32*,4);
if(M2C_FIELD(arg0,s32*,0xB4) && M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120)->v06(14);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),0,0,1);
fn_800E48F4(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));M2C_FIELD(arg0,f32*,0xA4)=lbl_80572210;M2C_FIELD(arg0,s32*,0x58)++;break;
case 51:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
if(M2C_FIELD(arg0,f32*,0xA4)>lbl_80572200)break;
fn_800E486C(arg0);fn_800E476C(arg0);fn_800E47B8(arg0);goto ready;
case 55:move:
M2C_FIELD(arg0,s32*,0x58)=55;M2C_FIELD(arg0,u32*,4)&=~0x4000;fn_800E48F4(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));M2C_FIELD(arg0,f32*,0xA4)=lbl_80572214;M2C_FIELD(arg0,s32*,0x58)++;break;
case 56:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));if(M2C_FIELD(arg0,f32*,0xA4)>lbl_80572200)break;fn_800E476C(arg0);goto ready;
case 60:cancel:
M2C_FIELD(arg0,s32*,0x58)=60;M2C_FIELD(arg0,u32*,4)&=~0x6000;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),13,0,1);
M2C_FIELD(arg0,f32*,0xA4)=lbl_80572210;M2C_FIELD(arg0,s32*,0x58)++;break;
case 61:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));if(M2C_FIELD(arg0,f32*,0xA4)>lbl_80572200)break;
fn_800C1188((void*)fn_800C136C(),1);
if(M2C_FIELD(arg0,void**,0x98)){delete (DelObj10*)M2C_FIELD(arg0,void**,0x98);M2C_FIELD(arg0,void**,0x98)=0;}
result0=-1;fn_8009429C(arg0,&result0);break;
case 70:accept:
M2C_FIELD(arg0,s32*,0x58)=70;if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),1,0,10);
M2C_FIELD(arg0,f32*,0xA4)=lbl_80572218;M2C_FIELD(arg0,s32*,0x58)++;break;
case 71:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));if(M2C_FIELD(arg0,f32*,0xA4)>lbl_80572200)break;
MenuClearFlags63AC(arg0,0x6000);fn_800C1188((void*)fn_800C136C(),1);
if(M2C_FIELD(arg0,void**,0x98)){delete (DelObj10*)M2C_FIELD(arg0,void**,0x98);M2C_FIELD(arg0,void**,0x98)=0;}
result1=M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9;fn_8009429C(arg0,&result1);break;
}
}
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset
void *fn_800E57D4(void *arg0) {
    M2C_UNK fn_800EF33C();
    extern M2C_UNK lbl_803F7328[18];

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F7328;
    M2C_FIELD(arg0, s32 *, 0x598) = 0;
    M2C_FIELD(arg0, s32 *, 0x59C) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x5A0) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E5824(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_803F7328[18];
    VTask *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VTask **, 0x598);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F7328;
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x598) = NULL;
        }
        obj = M2C_FIELD(arg0, VTask **, 0x59C);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x59C) = NULL;
        }
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800E58E0(void) {

}

void fn_800E58E4(void) {

}

void fn_800E58E8(void *arg0) {
    M2C_UNK fn_8000FD20(void);
    M2C_UNK fn_800C124C(void *, void *);
    M2C_UNK fn_800BF484(void *);
    void *fn_8001787C(s32);
    void *fn_800BFEDC(void *, void *, s32, s32);
    extern f32 lbl_80572230;
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_800C136C();
    var_r31 = fn_8001787C(0x84);
    if (var_r31 != NULL) {
        var_r31 = fn_800BFEDC(var_r31, temp_r30, fn_8000FD20(), 0xFFFF);
    }
    fn_800BFF78(var_r31, lbl_80572230);
    fn_800BF478(var_r31, 1);
    fn_800BF484(var_r31);
    fn_800C124C(temp_r30, var_r31);
}

#pragma use_lmw_stmw on
#pragma push
#pragma opt_lifetimes off
void fn_800E597C(void *arg0) {
    struct Item { s16 id; s16 unk2; s16 val; u8 pad[8]; };
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800179FC(s32, void *, ...);
    void *fn_8001787C(s32);
    s32 fn_800785A0(s32);
    void *fn_800E3D24(void *, void *, const char *, s32, void *, s32, s32, s32, s32, s32, s32, s32);
    M2C_UNK fn_80094904(void *, s32, s32);
    void *fn_800E5DE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    M2C_UNK fn_80094348(void *, s32);
    extern const ItemTable803BB5B8 lbl_803BB5B8[];
    extern const u8 lbl_803BB628[];
    extern const char *lbl_8056F4C8;
    struct ItemPtr {struct Item *v;} item;
    u8 *tbl;
    s32 off;
    s32 *slot;
    const ItemTable803BB5B8 *e;
    s32 i;
    s32 a;
    s32 b;
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        a = -1;
        fn_8009429C(arg0, &a);
        break;
    case 0:
        M2C_FIELD(arg0, s32 *, 0x5A0) = M2C_FIELD(arg0, s32 *, 0x38);
        if ((u32)(M2C_FIELD(arg0, s32 *, 0x5A0) - 1) > 6) {
            fn_800179FC((s32)arg0, (void *)lbl_803BB628);
        }
        e = &lbl_803BB5B8[M2C_FIELD(arg0, s32 *, 0x5A0)];
        slot = arg0;
        i = 0;
        off = 0;
        M2C_FIELD(arg0, s32 *, 0x94) = e->count;
        tbl = e->tbl;
        item = *(struct ItemPtr *)&tbl;
        for (; i < M2C_FIELD(arg0, s32 *, 0x94); i++) {
            if (fn_800785A0(item.v->id) != 0) {
                slot[0xA0 / 4] = 0;
                slot[0x98 / 4] = i;
                slot[0x9C / 4] = ((struct Item *)(tbl + off))->val;
            } else {
                slot[0xA0 / 4] = 2;
                slot[0x98 / 4] = -1;
                slot[0x9C / 4] = -1;
            }
            ++item.v;
            off += sizeof(struct Item);
            slot += 4;
        }
        p = fn_8001787C(0x224);
        if (p != NULL) {
            p = fn_800E3D24(p, arg0, lbl_8056F4C8, e->unk0, (u8 *)arg0 + 0x98, M2C_FIELD(arg0, s32 *, 0x94), 0, -1,
                            M2C_FIELD(arg0, s32 *, 0x94), 0, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x59C) = p;
        p = fn_8001787C(0xC0);
        if (p != NULL) {
            p = fn_800E5DE8(p, (s32)arg0, (s32)((u8 *)arg0 + 0x98), M2C_FIELD(arg0, s32 *, 0x94), (s32)e->tbl);
        }
        M2C_FIELD(arg0, void **, 0x598) = p;
        fn_80094904(arg0, M2C_FIELD(arg0, s32 *, 0x59C), 0x20001000);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
        fn_80094348(M2C_FIELD(arg0, void **, 0x598), 0x20001000);
        b = 0;
        fn_8009429C(arg0, &b);
        break;
    }
}
#pragma pop
#pragma use_lmw_stmw reset

void fn_800E5B48(void *arg0) {
void fn_8009429C(void *,s32 *);
M2C_UNK fn_8009497C(void *,s32,s32,f32 *);
void fn_800E58E8(void *);
s32 a,b,c;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case 0: M2C_FIELD(arg0,s32 *,0x5A4)=0;
case 10:
again:
M2C_FIELD(arg0,s32 *,0x58)=10;
a=M2C_FIELD(arg0,s32 *,0x5A4);
fn_8009497C(arg0,M2C_FIELD(arg0,s32 *,0x59C),0x20001001,(f32 *)&a);
M2C_FIELD(arg0,s32 *,0x58)++;
break;
case 11:
M2C_FIELD(arg0,s32 *,0x5A4)=M2C_FIELD(M2C_FIELD(arg0,void **,0x59C),s32 *,0x80);
if(M2C_FIELD(arg0,s32 *,0x5A4)<0) goto done;
fn_800E58E8(arg0);
case 20:
M2C_FIELD(arg0,s32 *,0x58)=20;
b=M2C_FIELD(arg0,s32 *,0x5A4);
fn_8009497C(arg0,M2C_FIELD(arg0,s32 *,0x598),0x20001001,(f32 *)&b);
M2C_FIELD(arg0,s32 *,0x58)++;
break;
case 21:
M2C_FIELD(arg0,s32 *,0x5A4)=M2C_FIELD(M2C_FIELD(arg0,void **,0x598),s32 *,0x80);
fn_800E58E8(arg0);
goto again;
case 30:
done:
M2C_FIELD(arg0,s32 *,0x58)=30;
c=0;
fn_8009429C(arg0,&c);
break;
}
}

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
void fn_800E5C68(s32 arg0) {
    struct Str { u8 pad[8]; s32 ref; };
    struct TBox { u8 *value; };
    void fn_8000ECA8(const void *, ...);
    s32 fn_800785A0(s32);
    void fn_8037D0E8(void *, s32);
    M2C_UNK fn_803AC8AC(void *, ...);
    extern const ItemTable803BB5B8 lbl_803BB5B8[];
    extern const u8 lbl_803BB628[];
    extern char *lbl_803F7308[];
    extern void *lbl_8056FC10;
    struct TBox t;
    struct Str *str;
    struct Str *p;
    s32 ko;
    s32 offset;
    const ItemTable803BB5B8 *e;
    s32 n, i, j, k;

    e = &lbl_803BB5B8[arg0];
    n = (e->count + 8) / 9;
    fn_8000ECA8(lbl_803BB628 + 0x18, lbl_803F7308[arg0]);
    t = *(struct TBox *)&e->tbl;
    for (i = 0; i < n; ++i) {
        fn_8000ECA8(lbl_803BB628 + 0x31, i + 1);
        for (j = 0; j < 3; ++j) {
            str = NULL;
            offset = i * 0x7E + j * 0x2A;
            for (k = 0, ko = 0; k < 3; ++k, ko += 0xE) {
                if (fn_800785A0(*(s16 *)&t.value[ko + offset]) != 0) {
                    fn_803AC8AC(&str, lbl_803BB628 + 0x42, *(s16 *)&t.value[ko + offset]);
                } else {
                    fn_803AC8AC(&str, lbl_803BB628 + 0x49);
                }
            }
            fn_8000ECA8(lbl_803BB628 + 0x51, str ? (void *)((u8 *)str + 0xC) : lbl_8056FC10);
            p = str;
            if (p && --p->ref == 0) {
                fn_8037D0E8(p, 0);
            }
        }
    }
    fn_8000ECA8(lbl_803BB628 + 0x54);
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
void *fn_800E5DE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800EF33C();
    s32 fn_8000D7B8(s32);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    extern u8 lbl_803F7440[];
    extern const f32 lbl_80572270;
    s32 size;
    void *p;
    fn_800EF33C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F7440;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    if (arg3 <= 0) {
        p = (void *)fn_8000D7B8(0x10);
        M2C_FIELD(p, s32 *, 0) = -1;
        M2C_FIELD(p, s32 *, 4) = -1;
        M2C_FIELD(p, s32 *, 8) = 3;
    } else {
        size = arg3 * 0x10;
        M2C_FIELD(arg0, s32 *, 0xA8) = arg3;
        p = (void *)fn_8000D7B8(size);
        M2C_FIELD(arg0, void **, 0xA4) = p;
        fn_8037EDD0((s32)p, arg2, size);
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = arg4;
    M2C_FIELD(arg0, s32 *, 0xA0) = fn_80095D1C(0x105);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB0) = lbl_80572270;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0xFF;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E5EB8(void *arg0, s32 arg1) {
extern u8 lbl_803F7440[];
DelObj10 *p;
VTask *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x98);
M2C_FIELD(arg0,void **,0x10)=lbl_803F7440;
if(p) {delete p; M2C_FIELD(arg0,void **,0x98)=0;}
q=M2C_FIELD(arg0,VTask **,0x94);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x94)=0;}
q=M2C_FIELD(arg0,VTask **,0xbc);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0xbc)=0;}
if(M2C_FIELD(arg0,s32 *,0xa4)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0xa4)); M2C_FIELD(arg0,s32 *,0xa4)=0;}
if(arg0) fn_80093D04(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus reset
void fn_800E5FB8(FadeE5FB8 *arg0) {
s32 fn_80092B34(u64);
extern f32 lbl_80572274;
s32 alpha;
u32 color;
void *p;
if ((arg0->flags&0x8000) && (fn_80092B34(0x410)||fn_80092B34(0x800)))
arg0->alpha=(f32)arg0->alpha-lbl_80572274;
else arg0->alpha=(f32)arg0->alpha+lbl_80572274;
alpha=arg0->alpha;
if(alpha>255)alpha=255;
if(alpha<0)alpha=0;
p=arg0->image;
arg0->alpha=alpha;
if(p) {

M2C_FIELD(p,u32 *,0x74)=(M2C_FIELD(p,u32 *,0x74)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(p,u32 *,0x78)=(alpha<<24)|(M2C_FIELD(p,u32 *,0x78)&0xFFFFFF);
M2C_FIELD(p,u32 *,0x7C)=(alpha<<24)|(M2C_FIELD(p,u32 *,0x7C)&0xFFFFFF);
M2C_FIELD(p,u32 *,0x80)=(alpha<<24)|(M2C_FIELD(p,u32 *,0x80)&0xFFFFFF);
}
}
void fn_800E60F4(void) {

}

s32 fn_800E60F8(void *arg0) {
    s32 n;
    s32 offset;
    s32 count;
    s32 i;

    n = M2C_FIELD(arg0, s32 *, 0xA8);
    count = 0;
    offset = 0;
    for (i = 0; i < n; i++) {
        if (M2C_FIELD((u8 *) M2C_FIELD(arg0, s32 *, 0xA4) + offset, s32 *, 8) == 0) {
            count += 1;
        }
        offset += 0x10;
    }
    return count;
}

void fn_800E6138(void *arg0) {
s32 fn_8007F764(s32,s32,s32,s32);
void *fn_8007F8AC(s32,s32);
M2C_UNK fn_8009497C(void *,s32,s32,f32 *);
M2C_UNK fn_80094A08(void *,s32,s32,s32 *,s32 *);
s32 sp10,spC,sp8;
s16 *entry;
s32 id;
void *obj,*p;
entry=(s16 *)((u8 *)M2C_FIELD(arg0,void **,0x9C)+M2C_FIELD(M2C_FIELD(arg0,u8 **,0xA4)+M2C_FIELD(arg0,s32 *,0xAC)*16,s32 *,0)*14);
id=entry[1];
if(id<=0) id=entry[0];
id=fn_8007F764(M2C_FIELD(arg0,s32 *,0xA0),id,0,0);
M2C_FIELD(arg0,s32 *,0xB8)=id;
obj=fn_8007F8AC(M2C_FIELD(arg0,s32 *,0xA0),id);
p=M2C_FIELD(obj,void **,0xB8);
M2C_FIELD(p,f32 *,0x9C)=(f32)-entry[3];
M2C_FIELD(p,u32 *,0xF0)|=0x80000000;
p=M2C_FIELD(obj,void **,0xB8);
M2C_FIELD(p,f32 *,0xA0)=(f32)-entry[4];
M2C_FIELD(p,u32 *,0xF0)|=0x80000000;
sp10=M2C_FIELD(arg0,s32 *,0xB8);
fn_8009497C(arg0,M2C_FIELD(arg0,s32 *,0xA0),0x01051004,(f32 *)&sp10);
id=entry[5];
if(id>0) {
sp8=id; spC=-1;
fn_80094A08(arg0,M2C_FIELD(arg0,s32 *,0xA0),0x01051000,&spC,&sp8);
}
M2C_FIELD(arg0,u32 *,4)&=0xFFFFBFFF;
}

void fn_800E6280(void *arg0) {
    M2C_UNK fn_80094904(void *, s32, s32);
    M2C_UNK fn_8009497C(void *, s32, s32, f32 *);
    f32 sp8;

    sp8 = 15.0f;
    fn_8009497C(arg0, M2C_FIELD(arg0, s32 *, 0xA0), 0x01051002, &sp8);
    fn_80094904(arg0, M2C_FIELD(arg0, s32 *, 0xA0), 0x01051005);
}

void fn_800E62DC(void *arg0) {
void fn_8009429C(void *,s32 *);
extern const u8 lbl_803BB698[];
s32 spC;
s32 sp8;
u32 flags;
void *p;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case -1:
cancel:
M2C_FIELD(arg0,s32 *,0x58)=-1;
spC=-1;
fn_8009429C(arg0,&spC);
return;
case 0:
p=fn_8001787C(0x164);
if(p) p=fn_800AE494(p,(s32)arg0,(s32)lbl_803BB698,(s32)(lbl_803BB698+0x10),1);
M2C_FIELD(arg0,void **,0x94)=p;
M2C_FIELD(arg0,s32 *,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void **,0x94),u32 *,4);
if(!(flags&0x80000000)) {
if(!(flags&0x40000000) && (flags&0x20000000)) {
sp8=0;fn_8009429C(arg0,&sp8);
} else goto cancel;
}
break;
}
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_800E63AC(void *arg0) {
s32 fn_80092B6C(s32,s32); u8 fn_80092D70(s32); void fn_80092CA4(f32*,f32*,s32);
void *fn_8007F8AC(s32,s32); M2C_UNK fn_80094A08(void*,s32,s32,s32*,s32*);
M2C_UNK fn_8009497C(void*,s32,s32,f32*); M2C_UNK fn_80094904(void*,s32,s32);
void fn_8009429C(void*,s32*); void *fn_8001787C(s32);
extern const f32 lbl_80572270,lbl_80572284,lbl_80572288;
void *p,*size,*position; u8 *q; f32 width,height,limit,x,y,dx,dy; s32 b,a,d,c; f32 zero; s32 result;
switch(M2C_FIELD(arg0,s32*,0x58)){
case 0:
M2C_FIELD(arg0,s32*,0xAC)=M2C_FIELD(arg0,s32*,0x38);
M2C_FIELD(arg0,s32*,0xB4)=255;
p=fn_800AEC00(M2C_FIELD(arg0,void**,0x94),0,0);M2C_FIELD(arg0,void**,0x98)=p;
M2C_FIELD(p,s32*,0xE4)=3;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0xE8)=16;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,0xF0)|=0x2000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,0xF0)|=0x1000;
fn_800E6138(arg0);fn_800E6280(arg0);M2C_FIELD(arg0,s32*,0x58)++;break;
case 1:fn_800C11BC((void*)fn_800C136C());M2C_FIELD(arg0,s32*,0x58)++;break;
case 2:if(fn_800C11D4((void*)fn_800C136C()))break;M2C_FIELD(arg0,u32*,4)|=0x8000;
case 10:case 16:case 21:
state10:
M2C_FIELD(arg0,s32*,0x58)=10;
if(fn_800E60F8(arg0)>1){
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|4)||(fn_80092D70(0)==2&&((s32 (*)(u64))fn_80092B6C)(((u64)4<<32)|0))){fn_8000CD34(8,0,0);goto state20;}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|8)||(fn_80092D70(0)==2&&((s32 (*)(u64))fn_80092B6C)(((u64)8<<32)|0))){fn_8000CD34(8,0,0);goto state15;}
}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|0x200020)){fn_8000CD34(2,0,0);goto state50;}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|0x100010)){
q=M2C_FIELD(arg0,u8**,0x9C)+M2C_FIELD(M2C_FIELD(arg0,u8**,0xA4)+M2C_FIELD(arg0,s32*,0xAC)*16,s32*,0)*14;
if(M2C_FIELD(q,s16*,12)>0){
fn_8000CD34(1,0,0);
if(!(M2C_FIELD(arg0,volatile u32*,4)&0x4000)){
M2C_FIELD(arg0,u32*,4)|=0x4000;a=M2C_FIELD(q,s16*,12);b=-1;fn_80094A08(arg0,M2C_FIELD(arg0,s32*,0xA0),0x1051000,&b,&a);
}else{
M2C_FIELD(arg0,u32*,4)&=~0x4000;c=M2C_FIELD(q,s16*,10);d=-1;fn_80094A08(arg0,M2C_FIELD(arg0,s32*,0xA0),0x1051000,&d,&c);
}}}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|0xC0))goto state30;
p=fn_8007F8AC(M2C_FIELD(arg0,s32*,0xA0),M2C_FIELD(arg0,s32*,0xB8));
switch(fn_80092D70(0)){case 1:fn_80092CA4(&dx,&dy,0);break;case 2:fn_80092CA4(&dx,&dy,1);break;default:dx=lbl_80572270;dy=lbl_80572270;break;}
if(lbl_80572270!=dx)goto scroll; if(lbl_80572270==dy)break; scroll:
size=M2C_FIELD(p,void**,0xC8);position=M2C_FIELD(p,void**,0xB8);
x=M2C_FIELD(position,f32*,0x9C)-dx;
y=M2C_FIELD(M2C_FIELD(p,void**,0xB8),f32*,0xA0)-dy;
width=(f32)M2C_FIELD(size,s16*,0xAC);limit=-(width-lbl_80572284);
if(x>lbl_80572270)x=lbl_80572270;if(x<limit)x=limit;
height=(f32)M2C_FIELD(size,s16*,0xAE);limit=-(height-lbl_80572288);
if(y>lbl_80572270)y=lbl_80572270;if(y<limit)y=limit;
M2C_FIELD(position,f32*,0x9C)=x;
M2C_FIELD(position,u32*,0xF0)|=0x80000000;
position=M2C_FIELD(p,void**,0xB8);
M2C_FIELD(position,f32*,0xA0)=y;
M2C_FIELD(position,u32*,0xF0)|=0x80000000;
break;
case 15:state15:M2C_FIELD(arg0,s32*,0x58)=15;
do{if(++M2C_FIELD(arg0,s32*,0xAC)>=M2C_FIELD(arg0,s32*,0xA8))M2C_FIELD(arg0,s32*,0xAC)=0;}while(M2C_FIELD(M2C_FIELD(arg0,u8**,0xA4)+M2C_FIELD(arg0,s32*,0xAC)*16,s32*,8));

#pragma cplusplus on
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120)->v03(3,1);
#pragma cplusplus reset
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x120))fn_8001B480(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x120),3,0,0);
fn_800E6138(arg0);fn_800E6280(arg0);M2C_FIELD(arg0,s32*,0x58)++;break;
case 20:state20:M2C_FIELD(arg0,s32*,0x58)=20;
do{if(--M2C_FIELD(arg0,s32*,0xAC)<0)M2C_FIELD(arg0,s32*,0xAC)=M2C_FIELD(arg0,s32*,0xA8)-1;}while(M2C_FIELD(M2C_FIELD(arg0,u8**,0xA4)+M2C_FIELD(arg0,s32*,0xAC)*16,s32*,8));

#pragma cplusplus on
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120)->v03(2,1);
#pragma cplusplus reset
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x120))fn_8001B480(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x120),2,0,0);
fn_800E6138(arg0);fn_800E6280(arg0);M2C_FIELD(arg0,s32*,0x58)++;break;
case 30:state30:M2C_FIELD(arg0,s32*,0x58)=30;M2C_FIELD(arg0,u32*,4)&=~0x8000;

#pragma cplusplus on
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120)->v03(4,1);
#pragma cplusplus reset
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x120))fn_8001B480(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x120),4,0,0);
p=fn_8001787C(0x8C);if(p)p=fn_800CC838(p,(s32)arg0,13);
M2C_FIELD(arg0,void**,0xBC)=p;M2C_FIELD(arg0,s32*,0x58)++;break;
case 31:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,4)&0x80000000)break;
#pragma cplusplus on
if(M2C_FIELD(arg0,VObj10**,0xBC)){M2C_FIELD(arg0,VObj10**,0xBC)->v11();M2C_FIELD(arg0,u32*,0xBC)=0;}
#pragma cplusplus reset
M2C_FIELD(arg0,u32*,4)|=0x8000;goto state10;
case 50:state50:M2C_FIELD(arg0,s32*,0x58)=50;fn_800C1188((void*)fn_800C136C(),1);
#pragma cplusplus on
if(M2C_FIELD(arg0,DelObj10**,0x98)){delete M2C_FIELD(arg0,DelObj10**,0x98);M2C_FIELD(arg0,void**,0x98)=0;}
#pragma cplusplus reset
M2C_FIELD(arg0,u32*,4)&=~0x8000;zero=lbl_80572270;fn_8009497C(arg0,M2C_FIELD(arg0,s32*,0xA0),0x1051002,&zero);
fn_80094904(arg0,M2C_FIELD(arg0,s32*,0xA0),0x1051005);M2C_FIELD(arg0,s32*,0x58)++;break;
case 51:result=M2C_FIELD(arg0,s32*,0xAC);fn_8009429C(arg0,&result);break;
}
}
#pragma opt_common_subs reset
#pragma cplusplus reset
void *fn_800E6A88(void *arg0) {
    M2C_UNK fn_800EF33C();
    extern u8 lbl_803F7508[];

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F7508;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x320) = 0;
    M2C_FIELD(arg0, s32 *, 0x31C) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void *fn_800E6AD4(void *arg0, s32 arg1) {
    extern u8 lbl_803F7508[];
    VTask *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VTask **, 0x31C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F7508;
        if (child != NULL) {
            child->v11();
            M2C_FIELD(arg0, void **, 0x31C) = NULL;
        }
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void fn_800E6B6C(void) {

}

void fn_800E6B70(void) {

}

void fn_800E6B74(void *arg0) {
    M2C_UNK fn_8000FD20(void);
    M2C_UNK fn_800C124C(void *, void *);
    M2C_UNK fn_800BF484(void *);
    void *fn_8001787C(s32);
    void *fn_800BFEDC(void *, void *, s32, s32);
    extern f32 lbl_80572290;
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_800C136C();
    var_r31 = fn_8001787C(0x84);
    if (var_r31 != NULL) {
        var_r31 = fn_800BFEDC(var_r31, temp_r30, fn_8000FD20(), 0xFFFF);
    }
    fn_800BFF78(var_r31, lbl_80572290);
    fn_800BF478(var_r31, 1);
    fn_800BF484(var_r31);
    fn_800C124C(temp_r30, var_r31);
}

#pragma dont_inline on
void fn_800E6C08(void) {
    s32 fn_800C136C(void);
    s32 fn_800C11BC(void *);

    fn_800C11BC((void *) fn_800C136C());
}
#pragma dont_inline off

#pragma dont_inline on
void fn_800E6C2C(void) {
    M2C_UNK fn_800C136C(void);
    M2C_UNK fn_800C11D4();

    fn_800C136C();
    fn_800C11D4();
}

s32 fn_800E6C50(void *arg0, const s8 *arg1) {
    void fn_8037D0E8(void *, s32);
    s32 v[5];
    void *obj;
    s32 result;
    s32 count;
    if (arg1[4] < 0) return 1;
    fn_800A6B68(v, 0, arg1[4]);
    if (v[4] == 0) result = v[0];
    else if (v[4] == 1) result = (s32)*(f32 *)v;
    else result = 0;
    if (&v[1] != NULL) {
        obj = (void *)v[1];
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    return (result & (1 << arg1[5])) != 0;
}

f32 fn_800E6D20(void *arg0, s32 arg1) {
    extern f32 lbl_80572290;
    extern f32 lbl_80572294;
    if ((u32) (arg1 - 0x3FA) <= 5U) {
        return lbl_80572294;
    }
    return lbl_80572290;
}

#pragma use_lmw_stmw on
void fn_800E6D3C(void *arg0) {
void *fn_8001787C(s32);
void fn_8009429C(void *,s32 *);
M2C_UNK fn_80094904(void *,s32,s32);
void *fn_800E3D24(void *,void *,const char *,s32,void *,s32,s32,s32,s32,s32,s32,s32);
s32 a,b;
s32 offset;
u8 *p;
s32 i;
void *obj;
const s32 *t;
const s8 *entry;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case -1:
M2C_FIELD(arg0,s32 *,0x58)=-1; a=-1; fn_8009429C(arg0,&a); break;
case 0:
if(M2C_FIELD(arg0,s32 *,0x34)<1) M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,s32 *,0x318)=M2C_FIELD(arg0,s32 *,0x38);
M2C_FIELD(arg0,s32 *,0x94)=0;
p=(u8*)arg0; i=0; offset=0;
while((t=lbl_803BB958[M2C_FIELD(arg0,s32 *,0x318)]),i<t[1]) {
entry=(const s8*)t[0]+offset;
if(*(const s16*)entry<0) {M2C_FIELD(p,s32 *,0xA0)=3;M2C_FIELD(p,s32 *,0x98)=-1;M2C_FIELD(p,s32 *,0x9C)=-1;}
else {
if(fn_800E6C50(arg0,entry)) {M2C_FIELD(p,s32 *,0xA0)=0;M2C_FIELD(p,s32 *,0x98)=M2C_FIELD(arg0,s32 *,0x94);M2C_FIELD(p,s32 *,0x9C)=M2C_FIELD(arg0,s32 *,0x94);}
else {M2C_FIELD(p,s32 *,0xA0)=2;M2C_FIELD(p,s32 *,0x98)=-1;M2C_FIELD(p,s32 *,0x9C)=-1;}
M2C_FIELD(arg0,s32 *,0x94)++;
}
offset+=8;p+=16;i++;
}
obj=fn_8001787C(0x224);
if(obj) {
s32 idx=M2C_FIELD(arg0,s32 *,0x318);
t=lbl_803BB958[idx];
obj=fn_800E3D24(obj,arg0,lbl_803BB980,lbl_8056F4D0[idx],(u8*)arg0+0x98,t[1],0,-1,M2C_FIELD(arg0,s32 *,0x94),t[4],t[2],t[3]);
}
M2C_FIELD(arg0,void **,0x31C)=obj;
fn_80094904(arg0,(s32)obj,0x20001000);
M2C_FIELD(arg0,s32 *,0x58)++;
break;
case 1: b=0;fn_8009429C(arg0,&b);break;
}
}

#pragma global_optimizer off
void fn_800E6F10(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_80010730(void);
    s32 fn_8008E300(s32);
    M2C_UNK fn_8009497C(void *, s32, s32, f32 *);
    M2C_UNK fn_80094348(void *, s32);
    void fn_800106B8(s32);
    s32 fn_80011C24(void);
    void fn_800943B0(s32, s32, s32 *);
    void fn_8009442C(s32, s32, void *, void *);
    void fn_800E6B74(void *);
    void fn_80202258(void);
    void fn_8020226C(void);
    s32 fn_80092B6C(s32, s32);
    s32 fn_800C136C(void);
    void fn_8009429C(void *, s32 *);
    extern f32 lbl_80572298;
    typedef struct { s16 a; s16 b; s16 c; s8 snd; s8 d; } Ent;
    s32 obj121;
    s32 obj120;
    s32 off;
    const u8 *rows;
    s32 sp24, sp20, sp1C, sp18;
    f32 sp14, sp10;
    s32 spC, sp8;
    s32 v;
    s32 w;
    s32 snd;

    obj121 = fn_80095D1C(0x121);
    obj120 = fn_80095D1C(0x120);
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x320) = fn_80010730();
        M2C_FIELD(arg0, s32 *, 0x324) = fn_8008E300(obj120);
        M2C_FIELD(arg0, s32 *, 0x32C) = 0;
    restart:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
    case 10:
        sp24 = M2C_FIELD(arg0, s32 *, 0x32C);
        fn_8009497C(arg0, M2C_FIELD(arg0, s32 *, 0x31C), 0x20001001, (f32 *)&sp24);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 11:
        M2C_FIELD(arg0, s32 *, 0x32C) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x31C), s32 *, 0x80);
        if (M2C_FIELD(arg0, s32 *, 0x32C) < 0) goto finish;
        fn_80094348((void *)obj120, 0x1201001);
        snd = ((const Ent *)lbl_803BB958[M2C_FIELD(arg0, s32 *, 0x318)][0])[M2C_FIELD(arg0, s32 *, 0x32C)].snd;
        if (snd >= 0) fn_800106B8(snd);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 12:
        if (M2C_FIELD(fn_80095D1C(0x100F), u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(fn_80095D1C(0x120), u32 *, 4) & 0x80000000) break;
        if (fn_80011C24() == 0) break;
        off = M2C_FIELD(arg0, s32 *, 0x32C) * sizeof(Ent);
        rows = (const u8 *)lbl_803BB958[M2C_FIELD(arg0, s32 *, 0x318)][0];
        v = *(const s16 *)(rows + off);
        w = *(const s16 *)(rows + off + 2);
        M2C_FIELD(arg0, s32 *, 0x328) = v;
        if (w < 0) {
            sp20 = v;
            fn_800943B0(obj121, 0x1211001, &sp20);
        } else {
            sp18 = w;
            sp1C = v;
            fn_8009442C(obj121, 0x1211001, &sp1C, &sp18);
        }
        fn_800E6B74(arg0);
        ((void (*)(void *))fn_800E6C08)(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 13:
        if (M2C_FIELD(obj121, u32 *, 4) & 0x80000000) break;
        if (((s32 (*)(void *))fn_800E6C2C)(arg0) != 0) break;
    case 20:
        M2C_FIELD(arg0, s32 *, 0x58) = 20;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
        sp10 = fn_800E6D20(arg0, M2C_FIELD(arg0, s32 *, 0x328));
        sp14 = lbl_80572298;
        fn_8009442C(obj121, 0x1211000, &sp14, &sp10);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 21:
        if (!(M2C_FIELD(obj121, u32 *, 4) & 0x2000)) break;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x31C), u32 *, 0x18) |= 0x0EF08000;
        fn_80202258();
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 22:
        if (fn_80092B6C(0, 0x41000) != 0) {
            M2C_FIELD(obj121, u32 *, 4) |= 0x1000;
            M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
            goto close;
        }
        if (!(M2C_FIELD(obj121, u32 *, 4) & 0x400)) break;
    case 24:
        M2C_FIELD(obj121, u32 *, 4) |= 0x1000;
        goto close;
    case 27:
        return;
    close:
        M2C_FIELD(arg0, s32 *, 0x58) = 25;
    case 25:
        if (M2C_FIELD(obj121, u32 *, 4) & 0x80000000) break;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x31C), u32 *, 0x18) &= 0xF10F7FFF;
        fn_8020226C();
        if (M2C_FIELD(arg0, s32 *, 0x324) >= 0) {
            spC = M2C_FIELD(arg0, s32 *, 0x324);
            fn_800943B0(obj120, 0x1201000, &spC);
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 26:
        fn_800E6B74(arg0);
        goto restart;
    finish:
        M2C_FIELD(arg0, s32 *, 0x58) = 30;
    case 30:
        fn_800C1188((void *)fn_800C136C(), 1);
        fn_800106B8(M2C_FIELD(arg0, s32 *, 0x320));
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}
#pragma global_optimizer reset

void *fn_800E728C(void *arg0) {
    M2C_UNK fn_800EF33C();
    M2C_UNK fn_800BBE38(void *);
    M2C_UNK fn_800B9868(void *, s32, s32);
    s32 fn_80095D1C(s32);
    extern u8 lbl_803F7620[];
    extern const f32 lbl_805722A0;
    s32 zero;

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F7620;
    fn_800BBE38((u8 *) arg0 + 0xA4);
    fn_800B9868((u8 *) arg0 + 0x1B8, 1, 1);
    zero = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = zero;
    M2C_FIELD(arg0, s32 *, 0x9C) = zero;
    M2C_FIELD(arg0, s32 *, 0x94) = zero;
    M2C_FIELD(arg0, s32 *, 0x258) = zero;
    M2C_FIELD(arg0, s32 *, 0xA0) = zero;
    M2C_FIELD(arg0, s32 *, 0x25C) = fn_80095D1C(0x100D);
    M2C_FIELD(arg0, s32 *, 0x260) = zero;
    M2C_FIELD(arg0, s32 *, 0x264) = zero;
    M2C_FIELD(arg0, s32 *, 0x268) = zero;
    M2C_FIELD(arg0, s32 *, 0x26C) = zero;
    M2C_FIELD(arg0, f32 *, 0x270) = lbl_805722A0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E7324(void *arg0, s32 arg1) {
extern u8 lbl_803F7620[];
DelObj10 *p;
VTask *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x9c);
M2C_FIELD(arg0,void **,0x10)=lbl_803F7620;
if(p) {delete p; M2C_FIELD(arg0,void **,0x9c)=0;}
q=M2C_FIELD(arg0,VTask **,0x98);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x98)=0;}
q=M2C_FIELD(arg0,VTask **,0x94);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x94)=0;}
q=M2C_FIELD(arg0,VTask **,0x258);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x258)=0;}
if(M2C_FIELD(arg0,s32 *,0xa0)) {fn_80010E90(M2C_FIELD(arg0,s32 *,0xa0),0); M2C_FIELD(arg0,s32 *,0xa0)=0;}
fn_800B9988((u8 *)arg0+0x1b8,-1);
fn_800BBE84((u8 *)arg0+0xa4,-1);
if(arg0) fn_80093D04(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
#pragma cplusplus reset
}

#pragma dont_inline off

void fn_800E7464(void) {

}

void fn_800E7468(void *arg0) {
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362980(void *);
    M2C_UNK fn_8039E28C();
    extern void *lbl_805709A0;
    u8 sp8[0x20];

    fn_800AED0C(sp8, 3, 0x64, 1, 1);
    fn_80362980(lbl_805709A0);
    fn_8039E28C();
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x4000) {
        fn_800BA014((u8 *) arg0 + 0x1B8);
    }
    fn_800AEDE4(sp8, -1);
}

M2C_UNK fn_800E74D4(void *arg0){
M2C_UNK fn_8001FFA0(s32,s32,s32,s32,s32,s32);
s32 handle;
s32 i;
s32 value;
u32 index;
void *p;
p=M2C_FIELD(arg0,void**,0x98);
if(M2C_FIELD(p,u32*,4)&0x20000000)handle=M2C_FIELD(p,s32*,0x34);else handle=0;
for(i=0;i<4;i++){
value=0;
index=M2C_FIELD(arg0,u32*,0x26C)+i;
if(i+M2C_FIELD(arg0,s32*,0x260)*4<M2C_FIELD(arg0,s32*,0x268)){
p=M2C_FIELD(arg0,void**,0x25C);
if(index<=7)value=M2C_FIELD((u8*)p+index*4,s32*,0x98);else value=0;
}
if(value==0){
p=M2C_FIELD(arg0,void**,0x258);
if(M2C_FIELD(p,u32*,4)&0x20000000)value=M2C_FIELD(p,s32*,0x3C);else value=0;
}
fn_8001FFA0(handle,value,0x48544558,i,0,0);
}
}

void fn_800E75C4(void *arg0) {
    M2C_UNK fn_800E74D4();
    M2C_FIELD(arg0, s32 *, 0x26C) = (s32) (4 - M2C_FIELD(arg0, s32 *, 0x26C));
    fn_800E74D4();
}

#pragma use_lmw_stmw on
void fn_800E75D4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80094A88(void *, s32, M2C_UNK, s32 *, s32 *, s32 *);
    s32 fn_801D2958(s32, M2C_UNK, s32);
    M2C_UNK fn_801D30B4(s32, M2C_UNK, s32);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 var_r29;
    s32 var_r28;
    s32 var_r27;
    s32 temp_r26;
    s32 temp_r3;

    if (arg1 == 0) {
        var_r27 = M2C_FIELD(arg0, s32 *, 0x26C);
    } else {
        var_r27 = 4 - M2C_FIELD(arg0, s32 *, 0x26C);
    }
    var_r29 = arg2 * 4;
    var_r28 = 0;
    do {
        temp_r26 = var_r27 + var_r28;
        if ((var_r29 < (s32) M2C_FIELD(arg0, s32 *, 0x268)) && (temp_r3 = fn_801D2958(M2C_FIELD(arg0, s32 *, 0x25C), 1, var_r29), ((((u32) (-temp_r3 | temp_r3) >> 0x1FU) == 0) == 0))) {
            sp8 = var_r29;
            spC = 1;
            sp10 = temp_r26;
            fn_80094A88(arg0, M2C_FIELD(arg0, s32 *, 0x25C), 0x100D1002, &sp10, &spC, &sp8);
        } else {
            fn_801D30B4(M2C_FIELD(arg0, s32 *, 0x25C), 0, temp_r26);
        }
        var_r28 += 1;
        var_r29 += 1;
    } while (var_r28 < 4);
}
#pragma use_lmw_stmw reset

void fn_800E76A0(void *arg0) {
M2C_UNK fn_803AC664(void *, ...);
void fn_800B9C4C();
M2C_UNK fn_800BB240(void *, void *);
void fn_8037D0E8(void *, s32);
extern const char lbl_803BB998[];
extern void *lbl_8056FC10;
void *str;
void *text;
void *obj;
s32 count;
str=NULL;
fn_803AC664(&str,lbl_803BB998,M2C_FIELD(arg0,s32 *,0x260)+1,M2C_FIELD(arg0,s32 *,0x264));
fn_800B9C4C((s32)arg0+0x1B8);
if(str) text=(u8 *)str+0xC; else text=lbl_8056FC10;
fn_800BB240((u8 *)arg0+0x1B8,text);
obj=str;
if(obj) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}

void fn_800E773C(void *arg0) {
    extern const char lbl_803BB998[];
    void *fn_8001787C(s32);
    void fn_8009429C(void *, s32 *);
    s32 fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_800BC29C(s32, s32, s32);
    void *p;
    u32 f;
    void *tex;
    u8 *gtp;
    s32 size;
    s32 err;
    s32 ok;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
    fail:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        err = -1;
        fn_8009429C(arg0, &err);
        break;
    case 0:
        p = fn_8001787C(0x168);
        if (p != NULL) {
            p = fn_800AEEC0(p, (s32)arg0, (s32)(lbl_803BB998 + 8), (s32)(lbl_803BB998 + 0x1A), 1, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x94) = p;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        f = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4);
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x48), 0x41424441, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x4C));
        ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x48), 0x41425253, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x4C));
        tex = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x48), 0x48544558, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x4C));
        gtp = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x48), 0x47545041, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x4C));
        p = fn_8001787C(0x164);
        if (p != NULL) {
            p = fn_800AE494(p, (s32)arg0, (s32)(lbl_803BB998 + 8), (s32)(lbl_803BB998 + 0x1A), 1);
        }
        M2C_FIELD(arg0, void **, 0x98) = p;
        p = fn_8001787C(0x48);
        if (p != NULL) {
            p = fn_800BC7FC(p, (s32)arg0, (s32)tex);
        }
        M2C_FIELD(arg0, void **, 0x258) = p;
        size = Swap32_B071C(M2C_FIELD(gtp, u32 *, 4)) + Swap32_B071C(M2C_FIELD(gtp, u32 *, 8));
        M2C_FIELD(arg0, s32 *, 0xA0) = fn_80010E2C(size, 0);
        if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
            fn_800179FC((s32)arg0, (void *)(lbl_803BB998 + 0x2E));
            goto fail;
        }
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0xA0), (s32)gtp, size);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 3:
        f = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u32 *, 4);
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        f = M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), u32 *, 4);
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        fn_800BC29C((s32)arg0 + 0x1B8, M2C_FIELD(arg0, s32 *, 0xA0), 0);
        fn_800E76A0(arg0);
        if (M2C_FIELD(arg0, void **, 0x94) != NULL) {
#pragma cplusplus on
            M2C_FIELD(arg0, VTask **, 0x94)->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        ok = 0;
        fn_8009429C(arg0, &ok);
        break;
    }
}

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
extern "C" void fn_800E79F4(void *arg0) {
    s32 fn_80092B6C(s32, s32);
    M2C_UNK fn_801D30B4(s32, M2C_UNK, s32);
    extern const f32 lbl_805722A0, lbl_805722A4, lbl_805722A8;
    s32 count;
    f32 dt;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        CountActiveSlots(arg0);
        M2C_FIELD(arg0, s32 *, 0x260) = 0;
        count = (M2C_FIELD(arg0, s32 *, 0x268) + 3) / 4;
        M2C_FIELD(arg0, s32 *, 0x264) = count;
        if (count <= 0) {
            M2C_FIELD(arg0, s32 *, 0x264) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x26C) = 0;
        M2C_FIELD(arg0, void **, 0x9C) = fn_800AEC00(M2C_FIELD(arg0, void **, 0x98), 0, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0xE4) = 3;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0xE8) = 0x10;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u32 *, 0xF0) |= 0x2000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
        fn_800E75D4(arg0, 0, M2C_FIELD(arg0, s32 *, 0x260));
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x14, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x15, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x16, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x17, 1);
#pragma cplusplus reset
        fn_800E74D4(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        fn_800C11BC((void *)fn_800C136C());
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 3:
        if (fn_800C11D4((void *)fn_800C136C()) != 0) {
            break;
        }
        fn_800E76A0(arg0);
    case 10:
    state10:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        M2C_FIELD(arg0, u32 *, 4) |= 0x4000;
        if (M2C_FIELD(arg0, s32 *, 0x264) > 1) {
            if (((s32 (*)(u64))fn_80092B6C)(0x40000000ULL) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state15;
            }
            if (((s32 (*)(u64))fn_80092B6C)(0x80000000ULL) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state20;
            }
        }
        if (fn_80092B6C(0, 0x200020) != 0) {
            fn_8000CD34(2, 0, 0);
            goto state50;
        }
        break;
    case 15:
    state15:
        M2C_FIELD(arg0, s32 *, 0x58) = 15;
        if (--M2C_FIELD(arg0, s32 *, 0x260) < 0) {
            M2C_FIELD(arg0, s32 *, 0x260) = M2C_FIELD(arg0, s32 *, 0x264) - 1;
        }
        fn_800E75D4(arg0, 1, M2C_FIELD(arg0, s32 *, 0x260));
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0xC, 1);
#pragma cplusplus reset
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0xC, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 16:
        PlayUiSound105(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 17:
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        fn_800E76A0(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x14, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x15, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x16, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x17, 0, 1);
        M2C_FIELD(arg0, f32 *, 0x270) = lbl_805722A4;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 18:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > lbl_805722A0) {
            break;
        }
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x14);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x15);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x16);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x17);
#pragma cplusplus reset
        fn_800E75C4(arg0);
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x14, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x15, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x16, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x17, 1);
#pragma cplusplus reset
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x14, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x15, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x16, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x17, 0, 2);
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0xC);
#pragma cplusplus reset
        M2C_FIELD(arg0, f32 *, 0x270) += lbl_805722A4;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 19:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > lbl_805722A0) {
            break;
        }
        goto state10;
    case 20:
    state20:
        M2C_FIELD(arg0, s32 *, 0x58) = 20;
        M2C_FIELD(arg0, s32 *, 0x260)++;
        if (M2C_FIELD(arg0, s32 *, 0x260) >= M2C_FIELD(arg0, s32 *, 0x264)) {
            M2C_FIELD(arg0, s32 *, 0x260) = 0;
        }
        fn_800E75D4(arg0, 1, M2C_FIELD(arg0, s32 *, 0x260));
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0xB, 1);
#pragma cplusplus reset
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0xB, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 21:
        PlayUiSound105(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 22:
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        fn_800E76A0(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x14, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x15, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x16, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x17, 0, 1);
        M2C_FIELD(arg0, f32 *, 0x270) = lbl_805722A4;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 23:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > lbl_805722A0) {
            break;
        }
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x14);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x15);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x16);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x17);
#pragma cplusplus reset
        fn_800E75C4(arg0);
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x14, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x15, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x16, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x17, 1);
#pragma cplusplus reset
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x14, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x15, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x16, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x17, 0, 2);
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0xB);
#pragma cplusplus reset
        M2C_FIELD(arg0, f32 *, 0x270) += lbl_805722A4;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 24:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > lbl_805722A0) {
            break;
        }
        goto state10;
    case 50:
    state50:
        M2C_FIELD(arg0, s32 *, 0x58) = 50;
        M2C_FIELD(arg0, u32 *, 4) &= ~0xC000;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0xD, 0, 1);
        M2C_FIELD(arg0, f32 *, 0x270) = lbl_805722A8;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 51:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > lbl_805722A0) {
            break;
        }
        fn_800C1188((void *)fn_800C136C(), 1);
        if (M2C_FIELD(arg0, void **, 0x9C) != NULL) {
            if (M2C_FIELD(arg0, void **, 0x9C) != NULL) {
#pragma cplusplus on
                ((VSlot10Arg *)M2C_FIELD(arg0, void **, 0x9C))->v00(1);
#pragma cplusplus reset
            }
            M2C_FIELD(arg0, void **, 0x9C) = 0;
        }
        fn_801D30B4(M2C_FIELD(arg0, s32 *, 0x25C), 0, -1);
        NotifyPageDone(arg0);
        break;
    case 4: case 5: case 6: case 7: case 8: case 9:
    case 11: case 12: case 13: case 14:
    case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
    case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
    case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48:
    case 49:
        break;
    }
}
#pragma cplusplus reset

void *fn_800E85D8(void *arg0) {
    M2C_UNK fn_800EF33C();
    extern M2C_UNK lbl_803F7668[18];

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F7668;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E8620(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_803F7668[18];
    VTask *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VTask **, 0x98);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F7668;
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
        obj = M2C_FIELD(arg0, VTask **, 0x94);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8009429C(void *,s32 *);
extern "C" void *fn_800EC924(void *,s32,s32,s32);
extern "C" void fn_800E86DC(void *arg0) {
extern const u8 lbl_803BB9D8[];
s32 spC;
s32 sp8;
u32 flags;
void *p;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case -1:
cancel:
M2C_FIELD(arg0,s32 *,0x58)=-1;
spC=-1;
fn_8009429C(arg0,&spC);
return;
case 0:
p=M2C_FIELD(arg0,void **,0x94);
if(p) { ((VTask *)p)->v11(); M2C_FIELD(arg0,void **,0x94)=0; }
p=fn_8001787C(0x5C);
if(p) p=fn_800EC924(p,(s32)arg0,(s32)lbl_803BB9D8,(s32)(lbl_803BB9D8+0x10));
M2C_FIELD(arg0,void **,0x94)=p;
M2C_FIELD(arg0,s32 *,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void **,0x94),u32 *,4);
if(flags&0x40000000) goto cancel;
if(flags&0x20000000) { sp8=0;fn_8009429C(arg0,&sp8); }
break;
}
}

extern "C" void *fn_800EB9F4(void *, s32, s32);
extern "C" void fn_800E87C4(void *arg0) {
s32 spC;
s32 sp8;
void *p;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case -1:
cancel:
M2C_FIELD(arg0,s32 *,0x58)=-1;
spC=-1;
fn_8009429C(arg0,&spC);
return;
case 0:
if(!M2C_FIELD(arg0,s32 *,0x94)) goto cancel;
p=M2C_FIELD(arg0,void **,0x98);
if(p) { ((VTask *)p)->v11(); M2C_FIELD(arg0,void **,0x98)=0; }
p=fn_8001787C(0x60);
if(p) p=fn_800EB9F4(p,(s32)arg0,M2C_FIELD(arg0,s32 *,0x94));
M2C_FIELD(arg0,void **,0x98)=p;
M2C_FIELD(arg0,s32 *,0x58)++;
return;
case 1:
fn_800C11BC((void *)fn_800C136C());
M2C_FIELD(arg0,s32 *,0x58)++;
return;
case 2:
if(!fn_800C11D4((void *)fn_800C136C())) M2C_FIELD(arg0,s32 *,0x58)++;
return;
case 3:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x98),u32 *,4)&0x08000000) M2C_FIELD(arg0,s32 *,0x58)++;
return;
case 4:
fn_800C1188((void *)fn_800C136C(),1);
p=M2C_FIELD(arg0,void **,0x98);
if(p) { ((VTask *)p)->v11(); M2C_FIELD(arg0,void **,0x98)=0; }
sp8=0;
fn_8009429C(arg0,&sp8);
break;
}
}

#pragma cplusplus reset

#pragma cplusplus reset

void *fn_800E8938(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    extern M2C_UNK lbl_803F76B0[14];
    extern const f32 lbl_805722B8;
    extern const f32 lbl_805722BC;
    void *temp_r3;
    void *var_r4;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F76B0;
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_8001480C(temp_r3, 0);
    }
    M2C_FIELD(arg0, void **, 0x44) = var_r4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(var_r4, f32 *, 0x30) = lbl_805722B8;
    M2C_FIELD(var_r4, f32 *, 0x34) = lbl_805722BC;
    return arg0;
}

void *fn_800E89E4(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800E8A3C(void *arg0) {
    if (M2C_FIELD(arg0, DelObj10 **, 0x44) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x44);
        M2C_FIELD(arg0, void **, 0x44) = NULL;
    }
    if (M2C_FIELD(arg0, DelObj4 **, 0x3C) != NULL) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x3C);
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    if (M2C_FIELD(arg0, DelObj4 **, 0x40) != NULL) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x40);
        M2C_FIELD(arg0, void **, 0x40) = NULL;
    }
    if (M2C_FIELD(arg0, VTask **, 0x50) != NULL) {
        M2C_FIELD(arg0, VTask **, 0x50)->v11();
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    if (M2C_FIELD(arg0, VTask **, 0x54) != NULL) {
        M2C_FIELD(arg0, VTask **, 0x54)->v11();
        M2C_FIELD(arg0, void **, 0x54) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma push
extern "C" void fn_800E8B40(PotPage *arg0)
{
  void *fn_8001BB14(s32);
  void *fn_8001A024(f32);
  M2C_UNK fn_8001AC78(void *, s32, s32, s32, s32, s32);
  void fn_800E918C(void *);
  void fn_800E8FE4(void *);
  void fn_800E9134(void *, s32);
  M2C_UNK fn_8021AD08(char *, s32, char *, ...);
  void *fn_8001787C(s32);
  M2C_UNK fn_8001B8D0(s32, s32, s32, s32);
  M2C_UNK fn_8001A7F8(s32, f32);
  M2C_UNK fn_8000CD34(s32, s32, s32);
  extern const f32 lbl_805722C0;
  extern char lbl_803BB9F8[];
  extern s32 lbl_8056FEF8;
  char buf[64];
  void *p;
  s32 bits;
  if (((const PotPage*)arg0)->flags & 0x40000000)
  {
    return;
  }
  switch (arg0->state)
  {
    case 1:
    {
      s32 value;
      p = fn_8001BB14(0xD0);
      if (p)
      {
        p = fn_8001A024(lbl_805722C0);
      }
      arg0->unk3C = p;
      if ((!(M2C_FIELD(arg0->unk38, void **, 0x44))) || ((M2C_FIELD(arg0->unk38, u32 *, 0x48)) <= 3))
      {
        value = 0;
      }
      else
      {
        value = M2C_FIELD(M2C_FIELD(arg0->unk38, void **, 0x44), s32 *, 0xC);
      }
      fn_8001AC78(arg0->unk3C, value, 0, 0, 0, 0);
      arg0->sub = 1;
      arg0->page = 1;
      arg0->state = 2;
      arg0->timer = 0x1C;
    }
    case 2:
      if (arg0->timer > 0)
      {
        arg0->timer--;
        break;
      }
      if (!(arg0->flags & 1))
        break;
      if (arg0->sub != 0)
        break;
      bits = M2C_FIELD(arg0->unk44, s32 *, 0x64);
      if (((u64) bits) & 0x200020)
      {
        fn_8000CD34(2, 0, 0);
        fn_800E918C(arg0);
        break;
      }
      if ((bits & 0x40000000) && (((u64) bits) & 0x80000000))
        break;
      fn_8000CD34(9, 0, 0);
      bits = M2C_FIELD(arg0->unk44, s32 *, 0x64);
      if (bits & 0x40000000)
      {
        arg0->sub = 1;
        if (--arg0->page < 1)
          arg0->page = 7;
        fn_800E9134(arg0, 1);
      }
      else if (((u64) bits) & 0x80000000)
      {
        arg0->sub = 1;
        if (++arg0->page > 7)
          arg0->page = 1;
        fn_800E9134(arg0, 0);
      }
      break;
    case 3:
      arg0->timer = 0;
      arg0->state = 2;
      break;
    case 4:
      if (arg0->timer > 0)
        arg0->timer--;
      else
      {
        u32 flags = arg0->flags;
        arg0->state = 0;
        arg0->flags = flags | 0x08000000;
      }
      break;
  }

  switch (arg0->sub)
  {
    case 1:
      if (arg0->prev != 0)
      {
        arg0->prev->v11();
        arg0->prev = 0;
      }
      arg0->prev = arg0->cur;
      fn_8021AD08(buf, 0x3F, lbl_803BB9F8, lbl_803BB9F8 + 0xB, arg0->page);
    load:
      p = fn_8001787C(0x168);
      if (p)
        p = fn_800AEEC0(p, (s32) arg0, (s32) (lbl_803BB9F8 + 0x1D), (s32) buf, 0, 0, 0);
      arg0->cur = (VTask *) p;
      if (p == 0)
      {
        fn_8000ED4C(lbl_803BB9F8 + 0x2D);
        break;
      }
      arg0->sub++;
      break;
    case 2:
      bits = M2C_FIELD(arg0->cur, s32 *, 4);
      if (bits & 0x40000000)
      {
        fn_8000ED4C(lbl_803BB9F8 + 0x5F);
        arg0->sub = 1;
        if (arg0->cur != 0)
        {
          arg0->cur->v11();
          arg0->cur = 0;
        }
        goto load;
      }
      if (bits & 0x80000000)
        break;
      fn_800E8FE4(arg0);
      fn_8001B480((s32) arg0->unk3C, 2, 1, 2);
      {
        s32 sub = arg0->sub;
        lbl_8056FEF8 = 5;
        arg0->sub = sub + 1;
      }
      break;
    case 3:
      if (lbl_8056FEF8 > 0)
        lbl_8056FEF8--;
      else
      {
        fn_8001B8D0((s32) arg0->unk3C, 2, 1, (s8) (arg0->page - 1));
        arg0->sub = 0;
      }
      break;
  }

  fn_8000FC28();
  fn_8000FCF8();
  if (arg0->unk3C != 0)
    fn_8001A7F8((s32) arg0->unk3C, ((f32) ((u32) lbl_8043B210[0])) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
  if (arg0->unk40 != 0)
    fn_8001A7F8((s32) arg0->unk40, ((f32) ((u32) lbl_8043B210[0])) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
  fn_8000FC40();
}
#pragma pop

#pragma cplusplus reset

void fn_800E8F80(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);

    fn_8000FC28();
    fn_8000FCF8();
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0x3C));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x3C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0x40));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x40));
    }
    fn_8000FC40();
}

#pragma cplusplus on
#pragma use_lmw_stmw off
extern "C" void fn_800E8FE4(void *arg0) {
void *fn_8001BB14(s32);
void *fn_8001A024(f32);
M2C_UNK fn_8001AC78(void *,s32,s32,s32,s32,s32);
M2C_UNK fn_8001B480(void *,s32,s32,s32);
M2C_UNK fn_8001FEC0(s32,s32,s32,s32);
extern const f32 lbl_805722C0;
s32 value;
void *q=M2C_FIELD(arg0,void **,0x38);
void *p=M2C_FIELD(q,void **,0x44);
if(!p || M2C_FIELD(q,u32 *,0x48)<=4) value=0;
else value=M2C_FIELD(p,s32 *,0x10);
DelObj4 *owned=M2C_FIELD(arg0,DelObj4 **,0x40);
if(owned) { delete owned; M2C_FIELD(arg0,void **,0x40)=0; }
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(lbl_805722C0);
M2C_FIELD(arg0,void **,0x40)=p;
fn_8001AC78(p,value,0,0,0,0);
if(M2C_FIELD(arg0,u32 *,4)&1) fn_8001B480(M2C_FIELD(arg0,void **,0x40),0,1,2);
fn_8001FEC0(value,M2C_FIELD(M2C_FIELD(arg0,void **,0x54),s32 *,0x48),100,0);
if(M2C_FIELD(arg0,void **,0x50)) {
p=M2C_FIELD(arg0,void **,0x40);
((VMotion *)p)->v03(1,1);
fn_8001B480(M2C_FIELD(arg0,void **,0x40),1,1,2);
fn_8001FEC0(value,M2C_FIELD(M2C_FIELD(arg0,void **,0x50),s32 *,0x48),101,0);
}
M2C_FIELD(arg0,u32 *,4)|=1;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_800E9134(void *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x3C), 4, arg1 != 0 ? 1 : 2, 2);
    M2C_FIELD(arg0, s32 *, 0x34) = 3;
    M2C_FIELD(arg0, s32 *, 0x48) = 9;
}

#pragma cplusplus on
extern "C" void fn_800E918C(void *arg0) {
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x3C), 1, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x3C), 2, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x3C), 2, 2, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x3C), 2, 3, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x3C), 3, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x3C), 4, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x3C), 4, 2, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x40), 0, 1, 1);
    M2C_FIELD(arg0, VObj4 **, 0x40)->v06(1);
    M2C_FIELD(arg0, s32 *, 0x34) = 4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x1C;
}
#pragma cplusplus reset
void *fn_800E927C(void *arg0,void *arg1,s32 arg2) {
M2C_UNK fn_800177E8(void *,s32);
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
M2C_UNK fn_8037EEDC(s32,u8,s32);
s32 fn_800116AC();
void fn_800D62F4(void *,s32,s32);
extern u8 lbl_803F7710[];
extern const f32 lbl_805722D0,lbl_805722D4,lbl_805722D8;
void *p;
fn_800177E8(arg0,(s32)arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803F7710;
M2C_FIELD(arg0,s32 *,0x34)=1;
M2C_FIELD(arg0,f32 *,0x38)=lbl_805722D0;
M2C_FIELD(arg0,s32 *,0x44)=arg2;
M2C_FIELD(arg0,s32 *,0x48)=0;
p=fn_8000D760(0x218);
if(p) p=fn_8001480C(p,0);
M2C_FIELD(arg0,void **,0x4C)=p;
M2C_FIELD(arg0,s32 *,0x50)=0;
M2C_FIELD(arg0,s32 *,0x54)=1;
M2C_FIELD(arg0,s32 *,0x64)=0;
M2C_FIELD(arg0,s32 *,0x68)=-1;
fn_8037EEDC((s32)arg0+0x58,0,12);
M2C_FIELD(arg0,s32 *,0x3C)=0;
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(arg0,s32 *,0x40)=0;
M2C_FIELD(arg0,s32 *,0x6C)=0;
M2C_FIELD(p,f32 *,0x30)=lbl_805722D4;
M2C_FIELD(p,f32 *,0x34)=lbl_805722D8;
fn_800D62F4(arg0,fn_800116AC(),0);
M2C_FIELD(arg0,u32 *,4)&=0xEFFFFFFF;
return arg0;
}

void *fn_800E9368(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800E93C0(void *arg0) {
    if (M2C_FIELD(arg0, DelObj10 **, 0x4C) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x4C);
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    if (M2C_FIELD(arg0, DelObj4 **, 0x48) != NULL) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x48);
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    if (M2C_FIELD(arg0, DelObj10 **, 0x64) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x64);
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma global_optimizer off
#pragma fp_contract off
#pragma cplusplus on
extern "C" void fn_800E947C(void *arg0) {
void fn_800EA23C(void*,s32);
void fn_800EA140(void*,s32);
s32 fn_800E9A48(s32,s32);
s32 fn_800E9B18(void*);
s32 fn_800E9A74(void*);
s32 fn_800E9C28(void*);
s32 fn_800E9BBC(void*);
void fn_800E9CA8(void*,s32);
void fn_800E9D58(void*,u32,s32);
void *fn_8001BB14(M2C_UNK);
void *fn_8001A024(f32);
void *fn_8000D760(s32);
M2C_UNK fn_8001AC78(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
M2C_UNK fn_8001A7F8(s32,f32);
extern const f32 lbl_805722D0,lbl_805722DC,lbl_805722E0;
void *p,*o;
void *pad;
u64 pressed;
s32 v;
u64 bits;
u32 horizontal,vertical;
DelObj4 *owned;
if(!TaskIsActive(arg0)) return;
switch(M2C_FIELD(arg0,u32*,0x34)) {
case 1:
if(fn_800D62DC()!=0 || !(M2C_FIELD(arg0,u32*,4)&0x10000000)) break;
M2C_FIELD(arg0,s32*,0x6C)=fn_800D6754();
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(lbl_805722DC);
M2C_FIELD(arg0,void**,0x48)=p;
o=M2C_FIELD(arg0,void**,0x44);
v=M2C_FIELD(o,s32*,0x44);
if(v==0 || M2C_FIELD(o,u32*,0x48)<=1) v=0;
else v=M2C_FIELD(v,s32*,4);
fn_8001AC78(M2C_FIELD(arg0,void**,0x48),v,0,0,0,0);
M2C_FIELD(arg0,VEntry**,0x48)->v06(6);
M2C_FIELD(arg0,VEntry**,0x48)->v06(7);
p=fn_8000D760(0xA0);
if(p) p=(void*)fn_800B9868(p,1,1);
M2C_FIELD(arg0,void**,0x64)=p;
fn_800EA23C(arg0,5);
M2C_FIELD(arg0,s32*,0x34)=2;
M2C_FIELD(arg0,s32*,0x50)=58;
case 2:
if(M2C_FIELD(arg0,s32*,0x50)>0) {
if(--M2C_FIELD(arg0,s32*,0x50)==0) M2C_FIELD(arg0,VEntry**,0x48)->v03(6,1);
break;
}
M2C_FIELD(arg0,s32*,0x34)=3;
M2C_FIELD(arg0,s32*,0x50)=30;
case 3:
if(M2C_FIELD(arg0,s32*,0x50)>0) { M2C_FIELD(arg0,s32*,0x50)--; break; }
pad=M2C_FIELD(arg0,void**,0x4C);
pressed=M2C_FIELD(pad,u64*,0x50);
if(pressed&0x100010) {fn_800E9D58(arg0,M2C_FIELD(arg0,s32*,0x3C),0);break;}
if(pressed&0x200020) {
if(M2C_FIELD(arg0,s32*,0x54)==1) fn_800E9D58(arg0,11,1);
else fn_800E9D58(arg0,5,1);
break;
}
bits=M2C_FIELD(pad,u64*,0x60); v=-1;
horizontal=bits&0x20000000;
if(!horizontal || !(bits&0x10000000)) {
if(horizontal) v=fn_800E9B18(arg0);
else if(bits&0x10000000) v=fn_800E9A74(arg0);
}
bits=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u64*,0x60);
vertical=bits&0x80000000;
if(!vertical || !(bits&0x40000000)) {
if(vertical) v=fn_800E9C28(arg0);
else if(bits&0x40000000) v=fn_800E9BBC(arg0);
}
if(v!=-1) fn_800E9CA8(arg0,v);
break;
case 4:
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),3,fn_800E9A48((s32)arg0,M2C_FIELD(arg0,s32*,0x3C)),2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),3,fn_800E9A48((s32)arg0,M2C_FIELD(arg0,s32*,0x40)),3);
M2C_FIELD(arg0,s32*,0x40)=M2C_FIELD(arg0,s32*,0x3C);
M2C_FIELD(arg0,s32*,0x34)=3;break;
case 5:
if(M2C_FIELD(arg0,s32*,0x50)>0) {M2C_FIELD(arg0,s32*,0x50)--;break;}
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),3,fn_800E9A48((s32)arg0,M2C_FIELD(arg0,s32*,0x3C)),4);
M2C_FIELD(arg0,s32*,0x34)=3;
M2C_FIELD(arg0,s32*,0x50)=0;break;
case 6:
fn_800EA140(arg0,1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),6,1,13);
M2C_FIELD(arg0,VEntry**,0x48)->v01(6);
M2C_FIELD(arg0,VEntry**,0x48)->v06(6);
bits=M2C_FIELD(arg0,u32*,4);
M2C_FIELD(arg0,s32*,0x34)=0;
M2C_FIELD(arg0,u32*,4)=bits|0x08000000;break;
case 7:
fn_800C9F20(M2C_FIELD(arg0,void**,0x6C),0,0x5C);
M2C_FIELD(arg0,s32*,0x34)=8;break;
case 8:
if(fn_800C9FA4(M2C_FIELD(arg0,void**,0x6C))) {
fn_800C9F70(M2C_FIELD(arg0,s32*,0x6C));
M2C_FIELD(arg0,s32*,0x34)=5;
M2C_FIELD(arg0,s32*,0x50)=15;
} break;
case 9:
if(M2C_FIELD(arg0,s32*,0x50)>0) {M2C_FIELD(arg0,s32*,0x50)--;break;}
owned=M2C_FIELD(arg0,DelObj4**,0x48);
M2C_FIELD(arg0,u32*,4)=M2C_FIELD(arg0,volatile u32*,4)|0x08000000;
if(owned) {delete owned;M2C_FIELD(arg0,void**,0x48)=0;}
M2C_FIELD(arg0,s32*,0x34)=0;break;
}
if(lbl_805722D0!=M2C_FIELD(arg0,f32*,0x38)) {
M2C_FIELD(arg0,f32*,0x38)-=(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(arg0,f32*,0x38)<=lbl_805722E0) {
M2C_FIELD(arg0,f32*,0x38)=lbl_805722D0;
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),3,fn_800E9A48((s32)arg0,M2C_FIELD(arg0,s32*,0x3C)),2);
}
}
if(M2C_FIELD(arg0,void**,0x48)) {
fn_8000FC28();fn_8000FCF8();
fn_8001A7F8(M2C_FIELD(arg0,s32*,0x48),(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
fn_8000FC40();
}
}
#pragma cplusplus reset
#pragma fp_contract reset
#pragma global_optimizer reset

#pragma cplusplus reset

void fn_800E9990(void *arg0) {
    extern void *lbl_805709A0;
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362BB0();
    void *temp_r30;
    void *temp_r4;
    u64 temp_r29;

    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0x48));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x48));
        temp_r30 = lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r30, void **, 0x120);
        temp_r29 = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r30, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r30, void **, 0x120), u16 *, 0x42) = (u64) ((u32) temp_r29 + 100) & 0xFFFF;
        fn_800BA014(M2C_FIELD(arg0, void **, 0x64));
        temp_r30 = lbl_805709A0;
        fn_80362BB0(temp_r30);
        M2C_FIELD(M2C_FIELD(temp_r30, void **, 0x120), u16 *, 0x42) = temp_r29 & 0xFFFF;
        fn_8000FC40();
    }
}

s32 fn_800E9A48(s32 arg0, s32 arg1) {
    if (arg1 == 5) {
        arg1 = 0xB;
    } else if (arg1 < 5 || (u32) (arg1 - 0xB) <= 1U) {
        arg1 += 1;
    }
    return arg1;
}

s32 fn_800E9A74(void *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);

    fn_8000CD34(7, 0, 0);
    switch (M2C_FIELD(arg0, s32 *, 0x3C)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x3C) += 6;
        break;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x3C) = 0xC;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        M2C_FIELD(arg0, s32 *, 0x3C) -= 6;
        break;
    case 11:
        M2C_FIELD(arg0, s32 *, 0x3C) = 5;
        break;
    case 12:
        M2C_FIELD(arg0, s32 *, 0x3C) = 0xB;
        break;
    }
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

s32 fn_800E9B18(void *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);

    fn_8000CD34(7, 0, 0);
    switch (M2C_FIELD(arg0, s32 *, 0x3C)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x3C) += 6;
        break;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x3C) = 0xB;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        M2C_FIELD(arg0, s32 *, 0x3C) -= 6;
        break;
    case 11:
        M2C_FIELD(arg0, s32 *, 0x3C) = 0xC;
        break;
    case 12:
        M2C_FIELD(arg0, s32 *, 0x3C) = 5;
        break;
    }
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

s32 fn_800E9BBC(void *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    fn_8000CD34(7, 0, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C) - 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
    if (temp_r0 == -1) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 5;
    } else if (temp_r0 == 5) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0xB;
    }
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

s32 fn_800E9C28(void *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    fn_8000CD34(7, 0, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C) + 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
    if (temp_r0 == 6) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    } else if (temp_r0 == 0xC) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 6;
    } else if (temp_r0 == 0xD) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

void fn_800E9CA8(void *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    void fn_800EA23C(void *, s32);
    s32 v;

    if (M2C_FIELD(arg0, s32 *, 0x40) != arg1) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x48), 2, 1, fn_800E9A48((s32) arg0, arg1));
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
        v = -1;
        switch (M2C_FIELD(arg0, s32 *, 0x3C)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            v = 5;
            break;
        case 5:
            v = 6;
            break;
        case 11:
            v = 7;
            break;
        case 12:
            v = 8;
            break;
        }
        fn_800EA23C(arg0, v);
    }
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_800E9D58(void*,u32,s32);
#pragma cplusplus reset
#pragma push
#pragma dont_inline on
#pragma cplusplus on
#pragma cplusplus reset
void fn_800E9D58(void *arg0,u32 arg1,s32 arg2) {
extern const f32 lbl_805722D0;
extern const f32 lbl_805722F0;
s32 fn_800EA2E0();
void fn_800EA23C(void*,s32);
void fn_800EA140(void*,s32);
if(arg1<=4U || arg1-6U<=4U) goto add;
switch((s32)arg1) {
case 5: goto remove;
case 12: goto accept;
case 11: goto cancel;
default: return;
}
add: {
if(M2C_FIELD(arg0,s32*,0x54)>12){fn_8000CD34(3,0,0);return;}
fn_8000CD34(1,0,0);
M2C_FIELD(M2C_FIELD(arg0,s32*,0x54)+(s32)arg0,u8*,0x57)=fn_800E9A48((s32)arg0,M2C_FIELD(arg0,s32*,0x3C));
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),3,fn_800E9A48((s32)arg0,M2C_FIELD(arg0,s32*,0x3C)),2);
fn_8001B8D0(M2C_FIELD(arg0,s32*,0x48),4,M2C_FIELD(arg0,s32*,0x54),(s8)fn_800E9A48((s32)arg0,M2C_FIELD(arg0,s32*,0x3C)));

#pragma cplusplus on
M2C_FIELD(arg0,VEntry**,0x48)->v03(7,1);
#pragma cplusplus reset

fn_8001B480(M2C_FIELD(arg0,s32*,0x48),7,1,M2C_FIELD(arg0,s32*,0x54));
if(++M2C_FIELD(arg0,s32*,0x54)>12) {
M2C_FIELD(arg0,s32*,0x3C)=12;fn_800E9CA8(arg0,12);M2C_FIELD(arg0,f32*,0x38)=lbl_805722D0;return;
}
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),5,1,M2C_FIELD(arg0,s32*,0x54));

#pragma cplusplus on
M2C_FIELD(arg0,VEntry**,0x48)->v06(6);
#pragma cplusplus reset


#pragma cplusplus on
M2C_FIELD(arg0,VEntry**,0x48)->v03(6,1);
#pragma cplusplus reset

M2C_FIELD(arg0,s32*,0x34)=5;M2C_FIELD(arg0,s32*,0x50)=3;M2C_FIELD(arg0,f32*,0x38)=lbl_805722F0;
return;
}
remove: {
if(--M2C_FIELD(arg0,s32*,0x54)<=0){fn_8000CD34(3,0,0);M2C_FIELD(arg0,s32*,0x54)=1;return;}
fn_8000CD34(2,0,0);
if(arg2==0) fn_8001B480(M2C_FIELD(arg0,s32*,0x48),3,fn_800E9A48((s32)arg0,M2C_FIELD(arg0,s32*,0x3C)),2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),4,M2C_FIELD(arg0,s32*,0x54),2);
fn_8001B8D0(M2C_FIELD(arg0,s32*,0x48),4,M2C_FIELD(arg0,s32*,0x54),0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),5,1,M2C_FIELD(arg0,s32*,0x54));

#pragma cplusplus on
M2C_FIELD(arg0,VEntry**,0x48)->v06(6);
#pragma cplusplus reset


#pragma cplusplus on
M2C_FIELD(arg0,VEntry**,0x48)->v03(6,1);
#pragma cplusplus reset


#pragma cplusplus on
M2C_FIELD(arg0,VEntry**,0x48)->v03(7,1);
#pragma cplusplus reset

fn_8001B480(M2C_FIELD(arg0,s32*,0x48),7,1,M2C_FIELD(arg0,s32*,0x54));
if(arg2==0){M2C_FIELD(arg0,s32*,0x34)=5;M2C_FIELD(arg0,f32*,0x38)=lbl_805722F0;}else M2C_FIELD(arg0,s32*,0x34)=3;
M2C_FIELD(arg0,s32*,0x50)=3;
return;
}
accept: {
if(M2C_FIELD(arg0,s32*,0x54)<=12){fn_8000CD34(3,0,0);fn_800EA23C(arg0,9);return;}
if(fn_800EA2E0()==0){fn_8000CD34(1,0,0);M2C_FIELD(arg0,s32*,0x34)=7;M2C_FIELD(arg0,s32*,0x50)=0;return;}
fn_8000CD34(15,0,0);
M2C_FIELD(arg0,s32*,0x4)|=0x20000000;
fn_8001B480(M2C_FIELD(arg0,s32*,0x48),2,1,16);

#pragma cplusplus on
M2C_FIELD(arg0,VEntry**,0x48)->v01(2);
#pragma cplusplus reset

fn_8001B480(M2C_FIELD(arg0,s32*,0x48),3,fn_800E9A48((s32)arg0,M2C_FIELD(arg0,s32*,0x3C)),4);
M2C_FIELD(arg0,s32*,0x34)=6;M2C_FIELD(arg0,s32*,0x50)=60;
return;
}
cancel: {
fn_8000CD34(2,0,0);fn_800EA140(arg0,arg2);M2C_FIELD(arg0,s32*,0x34)=9;M2C_FIELD(arg0,s32*,0x50)=28;
return;
}
}
#pragma pop
#pragma cplusplus reset

void fn_800EA140(void *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 fn_800E9A48(s32, s32);
    void fn_800BB2C4(void *, s32);
    s32 i;

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x48), 1, 1, 1);
    if (arg1 == 0) {
        switch (M2C_FIELD(arg0, s32 *, 0x3C)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x48), 2, 1, 0xF);
            break;
        case 5:
        case 11:
        case 12:
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x48), 2, 1, 0x10);
            break;
        }
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x48), 3, fn_800E9A48((s32) arg0, M2C_FIELD(arg0, s32 *, 0x3C)), 1);
    for (i = 0; i < 0xC; i++) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x48), 4, i + 1, 1);
    }
    fn_800BB2C4(M2C_FIELD(arg0, void **, 0x64), 0);
}

void fn_800EA23C(void *arg0, s32 arg1) {
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);
    s32 var_r4;
    s32 var_r4_2;
    void *temp_r3;
    void *temp_r5;

    if ((arg1 >= 0) && (arg1 != (s32) M2C_FIELD(arg0, s32 *, 0x68))) {
        M2C_FIELD(arg0, s32 *, 0x68) = arg1;
        temp_r5 = M2C_FIELD(arg0, void **, 0x44);
        var_r4 = M2C_FIELD(temp_r5, s32 *, 0x58);
        if ((var_r4 == 0) || ((s32) M2C_FIELD(temp_r5, s32 *, 0x50) == 0)) {
            var_r4 = 0;
        }
        fn_800BC29C(M2C_FIELD(arg0, s32 *, 0x64), var_r4, arg1);
        temp_r3 = M2C_FIELD(arg0, void **, 0x44);
        var_r4_2 = M2C_FIELD(temp_r3, s32 *, 0x58);
        if ((var_r4_2 == 0) || ((s32) M2C_FIELD(temp_r3, s32 *, 0x50) == 0)) {
            var_r4_2 = 0;
        }
        fn_800BC65C(M2C_FIELD(arg0, s32 *, 0x64), var_r4_2, arg1);
    }
}

s32 fn_800EA2E0(u8 *arg0) {
    M2C_UNK fn_800EC560();
    s32 fn_800EC5AC();
    s32 fn_800EC5D0(s32);
    void *fn_800EC918();
    void fn_800EC5FC(s32, s32, s32);
    void fn_800EC740(s32, s32);
    s32 fn_800EC864(s32, s32);
    void fn_800ED184(u8 *, s32, s32, u8);
    s32 fn_800EE138(s32, s32, u8 *, s32);
    void fn_800EE2A0(u8 *, u32, void *);
    void fn_800EAB58(void);
    void fn_800A6B68(void *, s32, s32);
    void fn_800A6BDC(s32, s32, void *);
    void fn_8037D0E8(void *, s32);
    u8 digits[0x100];
    u8 key[0x20];
    Variant v0, r1, w1, r2, w2, r3, w3, r4, w4, r5, w5, r6, w6, v7, v8, v9, v10;
    s32 value;
    void *obj;
    s32 total;
    u32 count;
    s32 i;

    total = fn_800EC5AC(1);
    count = fn_800EC5D0(1);
    for (i = 0; i < count; i++) {
        digits[i] = arg0[i + 0x58];
    }
    fn_800EE2A0(digits, count, fn_800EC918(1));
    fn_800ED184(digits, total, total - count, 0);
    fn_800EE138((s32)digits, total, key, fn_800EC560(1));
    if (((s32 (*)(s32, s32))fn_800EC740)((s32)key, 1) == 0 || fn_800EC864((s32)key, 1) == 0) {
        return 0;
    }
    fn_800EAB58();

#define GET(id) ((s32 (*)(s32, s32, s32))fn_800EC5FC)((s32)key, 1, id)
#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
#define SET_VAR(v, k, val) v.value.i = (val); v.obj = NULL; v.type = 0; fn_800A6BDC(4, k, &v); FREE_VAR(v)
#define FLAG_VAR(r, w, id, bit) \
    if (GET(id) != 0) { \
        fn_800A6B68(&r, 4, 0x36); \
        if (r.type == 0) value = r.value.i; else if (r.type == 1) value = (s32)r.value.f; else value = 0; \
        w.obj = NULL; w.value.i = value | bit; w.type = 0; \
        fn_800A6BDC(4, 0x36, &w); \
        FREE_VAR(w) \
        FREE_VAR(r) \
    }
    SET_VAR(v0, 0x32, GET(0x10))
    FLAG_VAR(r1, w1, 0x11, 1)
    FLAG_VAR(r2, w2, 0x12, 2)
    FLAG_VAR(r3, w3, 0x13, 4)
    FLAG_VAR(r4, w4, 0x14, 8)
    FLAG_VAR(r5, w5, 0x15, 0x10)
    FLAG_VAR(r6, w6, 0x16, 0x20)
    SET_VAR(v7, 0x37, GET(0x17))
    SET_VAR(v8, 0x33, GET(0x18))
    SET_VAR(v9, 0x35, GET(0x19))
    SET_VAR(v10, 0x34, GET(0x1A))
#undef FLAG_VAR
#undef SET_VAR
#undef FREE_VAR
#undef GET
    return 1;
}

void fn_800EAB58(void) {
void fn_800A6BDC(s32,s32,void*);
void fn_8037D0E8(void*,s32);
Variant a,b,c,d,e,f;
a.obj=NULL; a.value.i=0; a.type=0;
fn_800A6BDC(4,50,&a);
if(&a.obj != NULL) { void *ref=a.obj; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
b.obj=NULL; b.value.i=0; b.type=0;
fn_800A6BDC(4,51,&b);
if(&b.obj != NULL) { void *ref=b.obj; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
c.obj=NULL; c.value.i=0; c.type=0;
fn_800A6BDC(4,52,&c);
if(&c.obj != NULL) { void *ref=c.obj; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
d.obj=NULL; d.value.i=0; d.type=0;
fn_800A6BDC(4,53,&d);
if(&d.obj != NULL) { void *ref=d.obj; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
e.obj=NULL; e.value.i=0; e.type=0;
fn_800A6BDC(4,54,&e);
if(&e.obj != NULL) { void *ref=e.obj; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
f.obj=NULL; f.value.i=0; f.type=0;
fn_800A6BDC(4,55,&f);
if(&f.obj != NULL) { void *ref=f.obj; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
}

void *fn_800EAD3C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(M2C_UNK);
    void *fn_8001480C(void *, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    extern M2C_UNK lbl_803F7748[14];
    extern const f32 lbl_805722F8;
    extern const f32 lbl_805722FC;
    void *temp_r3;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F7748;
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_r3 = fn_8000D760(0x218);
    if (temp_r3 != NULL) {
        temp_r3 = fn_8001480C(temp_r3, 0);
    }
    M2C_FIELD(arg0, void **, 0x40) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    fn_8037EEDC((s32) arg0 + 0x4C, 0, 0x10);
    temp_r3 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_r3, f32 *, 0x30) = lbl_805722F8;
    M2C_FIELD(temp_r3, f32 *, 0x34) = lbl_805722FC;
    return arg0;
}

void *fn_800EADE4(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800EAE3C(void *arg0) {
    if (M2C_FIELD(arg0, DelObj10 **, 0x40) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x40);
        M2C_FIELD(arg0, void **, 0x40) = NULL;
    }
    if (M2C_FIELD(arg0, DelObj4 **, 0x3C) != NULL) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x3C);
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    if (M2C_FIELD(arg0, DelObj10 **, 0x48) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x48);
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus on
extern "C" void fn_800EAEF8(void *arg0) {
void *fn_8001A024(f32);
M2C_UNK fn_8001AC78(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
void *fn_8001BB14(M2C_UNK);
void *fn_8000D760(s32);
M2C_UNK fn_800B9868(void *, s32, s32);
M2C_UNK fn_800BC29C(s32, s32, s32);
M2C_UNK fn_800BC65C(s32, s32, s32);
void fn_800BB2C4(void *, s32);
void fn_800EB2A8(void *);
void fn_800EB24C(void *);
M2C_UNK fn_8001A7F8(s32,f32);
extern const f32 lbl_80572300;
extern M2C_UNK lbl_8043B210[24];
void *p;
void *o;
s32 v;
s32 i;
u32 bits;
DelObj4 *owned;
if(!(M2C_FIELD(arg0,volatile u32*,4)&0x40000000)) {
switch(M2C_FIELD(arg0,s32*,0x34)) {
case 1:
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(lbl_80572300);
M2C_FIELD(arg0,void**,0x3c)=p;
o=M2C_FIELD(arg0,void**,0x38);
v=M2C_FIELD(o,s32*,0x44);
if(v==0 || M2C_FIELD(o,u32*,0x48)<=2) v=0;
else v=M2C_FIELD(v,s32*,8);
fn_8001AC78(M2C_FIELD(arg0,void**,0x3c),v,0,0,0,0);
p=fn_8000D760(0xA0);
if(p) p=(void*)fn_800B9868(p,1,1);
M2C_FIELD(arg0,void**,0x48)=p;
o=M2C_FIELD(arg0,void**,0x38);
v=M2C_FIELD(o,s32*,0x58);
if(v==0 || M2C_FIELD(o,s32*,0x50)==0) v=0;
fn_800BC29C(M2C_FIELD(arg0,s32*,0x48),v,4);
o=M2C_FIELD(arg0,void**,0x38);
v=M2C_FIELD(o,s32*,0x58);
if(v==0 || M2C_FIELD(o,s32*,0x50)==0) v=0;
fn_800BC65C(M2C_FIELD(arg0,s32*,0x48),v,4);
fn_800EB2A8(arg0);
fn_800EB24C(arg0);
M2C_FIELD(arg0,s32*,0x34)=2;
M2C_FIELD(arg0,s32*,0x44)=0x1E;
case 2:
if(M2C_FIELD(arg0,s32*,0x44)>0) {
M2C_FIELD(arg0,s32*,0x44)-=1;
} else {
bits=M2C_FIELD(M2C_FIELD(arg0,void**,0x40),u32*,0x54);
if((bits&0x01000000) || (bits&0x02000000)) {
fn_8000CD34(1,0,0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x3c),1,1,1);
for(i=0;i<16;i++) fn_8001B480(M2C_FIELD(arg0,s32*,0x3c),2,i+1,1);
fn_800BB2C4(M2C_FIELD(arg0,void**,0x48),0);
M2C_FIELD(arg0,s32*,0x34)=3;
M2C_FIELD(arg0,s32*,0x44)=0;
}
}
break;
case 3:
M2C_FIELD(arg0,s32*,0x34)=4;
M2C_FIELD(arg0,s32*,0x44)=0x1E;
break;
case 4:
if(M2C_FIELD(arg0,s32*,0x44)>0) {
M2C_FIELD(arg0,s32*,0x44)-=1;
} else {
owned=M2C_FIELD(arg0,DelObj4**,0x3c);
M2C_FIELD(arg0,u32*,4)|=0x08000000;
if(owned) { delete owned; M2C_FIELD(arg0,void**,0x3c)=NULL; }
M2C_FIELD(arg0,s32*,0x34)=0;
}
break;
}
if(M2C_FIELD(arg0,void**,0x3c)) {
fn_8000FC28();
fn_8000FCF8();
fn_8001A7F8(M2C_FIELD(arg0,s32*,0x3c),(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
fn_8000FC40();
}
}
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma global_optimizer off
void fn_800EB1A4(void *arg0) {
    extern void *lbl_805709A0;
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362BB0();
    u64 saved;
    void *ptr;
    void *temp_r4;
    void *ptr2;
    void *self = arg0;
    if (M2C_FIELD(self, s32 *, 0x3C) != 0) {
        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(M2C_FIELD(self, s32 *, 0x3C));
        fn_8001AAF0(M2C_FIELD(self, s32 *, 0x3C));
        ptr = lbl_805709A0;
        temp_r4 = M2C_FIELD(ptr, void **, 0x120);
        saved = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(ptr, temp_r4);
        M2C_FIELD(M2C_FIELD(ptr, void **, 0x120), u16 *, 0x42) = 0xFFFF;
        fn_800BA014(M2C_FIELD(self, void **, 0x48));
        ptr2 = lbl_805709A0;
        fn_80362BB0(ptr2);
        M2C_FIELD(M2C_FIELD(ptr2, void **, 0x120), u16 *, 0x42) = saved & 0xFFFF;
        fn_8000FC40();
    }
}
#pragma global_optimizer reset

void fn_800EB24C(void *arg0) {
 M2C_UNK fn_8001B8D0(s32,s32,s32,s8);
 s32 i=0;
 do {
 fn_8001B8D0(M2C_FIELD(arg0,s32*,0x3C),2,i+1,*(s8*)((u32)arg0+i+0x4C));
 i++;
 }while(i<16);
}

void fn_800EB2A8(void *arg0) {
    M2C_UNK fn_800EC560();
    s32 fn_800EC5AC();
    s32 fn_800EC5D0(s32);
    void *fn_800EC918();
    void fn_800EC664(s32, s32, s32, u32);
    s32 fn_800EC7AC(s32, s32);
    void fn_800EC6D4(s32, s32);
    void fn_800ED830(u8 *, s32, u8 *, s32);
    void fn_800ED13C(u8 *, u32, u32, u8);
    void fn_800EE1B8(u8 *, u32, void *);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    void fn_800A6B68(void *, s32, s32);
    void fn_8037D0E8(void *, s32);
    u8 key[0x20];
    u8 digits[0x20];
    Variant v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    s32 value;
    u16 id;
    void *obj;
    s32 total;
    u32 count;
    u8 *p;
    u8 *dst;
    u32 i;

    fn_8037EEDC((s32)key, 0, fn_800EC560(0));

    fn_800A6B68(&v0, 0, 0xB0);
    if (v0.type == 0) value = v0.value.i; else if (v0.type == 1) value = (s32)v0.value.f; else value = 0;
    id = value;
    if (&v0.obj != NULL) { obj = v0.obj; if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
    fn_800EC664((s32)key, 0, 1, id);

#define READ_VAR(v, k) fn_800A6B68(&v, 0, k); if (v.type == 0) value = v.value.i; else if (v.type == 1) value = (s32)v.value.f; else value = 0;
#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
    READ_VAR(v1, 0x38) fn_800EC664((s32)key, 0, 5, value != 0); FREE_VAR(v1)
    READ_VAR(v2, 0x11) fn_800EC664((s32)key, 0, 6, value & 1); FREE_VAR(v2)
    READ_VAR(v3, 0x11) fn_800EC664((s32)key, 0, 7, (value >> 1) & 1); FREE_VAR(v3)
    READ_VAR(v4, 0x11) fn_800EC664((s32)key, 0, 8, (value >> 2) & 1); FREE_VAR(v4)
    READ_VAR(v5, 0x11) fn_800EC664((s32)key, 0, 9, (value >> 3) & 1); FREE_VAR(v5)
    READ_VAR(v6, 0x11) fn_800EC664((s32)key, 0, 10, (value >> 4) & 1); FREE_VAR(v6)
    READ_VAR(v7, 0x11) fn_800EC664((s32)key, 0, 11, (value >> 5) & 1); FREE_VAR(v7)
    READ_VAR(v8, 0x11) fn_800EC664((s32)key, 0, 12, (value >> 6) & 1); FREE_VAR(v8)
    READ_VAR(v9, 0x11) fn_800EC664((s32)key, 0, 13, (value >> 7) & 1); FREE_VAR(v9)
    READ_VAR(v10, 0x11) fn_800EC664((s32)key, 0, 14, (value >> 8) & 1); FREE_VAR(v10)
    READ_VAR(v11, 0x14) fn_800EC664((s32)key, 0, 15, value >= 9); FREE_VAR(v11)
#undef READ_VAR
#undef FREE_VAR

    fn_800EC7AC((s32)key, 0);
    fn_800EC6D4((s32)key, 0);
    total = fn_800EC5AC(0);
    count = fn_800EC5D0(0);
    fn_800ED830(key, fn_800EC560(0), digits, total);
    fn_800ED13C(digits, total, total - count, 0);
    fn_800EE1B8(digits, count, fn_800EC918(0));
    p = digits;
    dst = arg0;
    for (i = 0; i < count; i++) {
        s32 d = 9;
        if (*p != 0) d = *p - 1;
        M2C_FIELD(dst + i, u8 *, 0x4C) = d;
        p++;
    }
}

void *fn_800EB9F4(void *arg0, s32 arg1, s32 arg2) {
M2C_UNK fn_800177E8(void *, s32);
void *fn_8000D760(s32);
void *fn_8001480C(void *, s32);
void *fn_8001787C(s32);
void *fn_800E927C(void *, void *, s32);
extern M2C_UNK lbl_803F7780[];
extern const f32 lbl_80572310;
extern const f32 lbl_80572314;
void *p;
void *obj;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803F7780;
M2C_FIELD(arg0,s32 *,0x34)=1;
M2C_FIELD(arg0,s32 *,0x38)=1;
M2C_FIELD(arg0,s32 *,0x3C)=1;
M2C_FIELD(arg0,s32 *,0x40)=arg2;
M2C_FIELD(arg0,s32 *,0x44)=0;
p=fn_8000D760(0x218);
obj=p;
if(p) obj=fn_8001480C(p,0);
M2C_FIELD(arg0,void **,0x48)=obj;
M2C_FIELD(arg0,s32 *,0x4C)=0;
M2C_FIELD(arg0,s32 *,0x50)=0;
M2C_FIELD(arg0,s32 *,0x54)=0;
M2C_FIELD(arg0,s32 *,0x58)=0;
M2C_FIELD(arg0,s32 *,0x5C)=0;
M2C_FIELD(obj,f32 *,0x30)=lbl_80572310;
M2C_FIELD(obj,f32 *,0x34)=lbl_80572314;
p=fn_8001787C(0x70);
if(p) p=fn_800E927C(p,arg0,M2C_FIELD(arg0,s32 *,0x40));
M2C_FIELD(arg0,void **,0x54)=p;
return arg0;
}

void *fn_800EBAC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800EBB1C(void *arg0) {
DelObj10 *p0=M2C_FIELD(arg0,DelObj10 **,72); if(p0) {delete p0; M2C_FIELD(arg0,void **,72)=NULL;}
DelObj10 *p1=M2C_FIELD(arg0,DelObj10 **,80); if(p1) {delete p1; M2C_FIELD(arg0,void **,80)=NULL;}
VChild *q0=M2C_FIELD(arg0,VChild **,84); if(q0) {q0->v0B(); M2C_FIELD(arg0,void **,84)=NULL;}
VChild *q1=M2C_FIELD(arg0,VChild **,88); if(q1) {q1->v0B(); M2C_FIELD(arg0,void **,88)=NULL;}
VChild *q2=M2C_FIELD(arg0,VChild **,92); if(q2) {q2->v0B(); M2C_FIELD(arg0,void **,92)=NULL;}
DelObj4 *r=M2C_FIELD(arg0,DelObj4 **,0x44); if(r) {delete r; M2C_FIELD(arg0,void **,0x44)=NULL;}
M2C_FIELD(arg0,u32 *,0x18)|=0x80000000;
}

#pragma cplusplus on
extern "C" void fn_800EC310(void *);
extern "C" void fn_800EC334(void *);
extern "C" void fn_800EC28C(void *,s32);
extern "C" s32 fn_800EC200(void *,s32);
#pragma cplusplus on
extern "C" void fn_800EBC44(void *arg0) {
void *fn_8001BB14(s32);
void *fn_8001A024(f32);
void *fn_8001787C(s32);
M2C_UNK fn_8001AC78(void *,s32,s32,s32,s32,s32);
M2C_UNK fn_8001A7F8(s32,f32);
extern const f32 lbl_80572318;
u32 flags; s32 v; void *q,*p;
switch (M2C_FIELD(arg0,s32*,0x34)) {
case 1:
fn_800EAB58();
p=fn_8001BB14(0xD0); if(p) p=fn_8001A024(lbl_80572318);
M2C_FIELD(arg0,void **,0x44)=p;
p=M2C_FIELD(arg0,void **,0x40);
q=M2C_FIELD(p,void **,0x44);
if(!q || !M2C_FIELD(p,s32*,0x48)) v=0; else v=*(s32*)q;
fn_8001AC78(M2C_FIELD(arg0,void **,0x44),v,0,0,0,0);
M2C_FIELD(arg0,VSwitch **,0x44)->v04(2);
M2C_FIELD(arg0,VSwitch **,0x44)->v04(10);
M2C_FIELD(arg0,VSwitch **,0x44)->v04(12);
M2C_FIELD(arg0,VSwitch **,0x44)->v04(13);
M2C_FIELD(arg0,s32*,0x34)=2;
M2C_FIELD(arg0,s32*,0x4C)=25;
case 2:
if(M2C_FIELD(arg0,s32*,0x4C)>0) {
if(--M2C_FIELD(arg0,s32*,0x4C)==0) {
M2C_FIELD(arg0,s32*,0x34)=6;
p=M2C_FIELD(arg0,void **,0x54);
M2C_FIELD(p,u32*,4)|=0x10000000;
fn_8001B480(M2C_FIELD(arg0,s32*,0x44),1,1,4);
fn_8001B480(M2C_FIELD(arg0,s32*,0x44),11,1,5);
}
break;
}
case 3:
if(M2C_FIELD(arg0,s32*,0x4C)>0) {
if(--M2C_FIELD(arg0,s32*,0x4C)==0) {
{ VChild *child=M2C_FIELD(arg0,VChild **,84); if(child) { child->v0B(); M2C_FIELD(arg0,void **,84)=NULL; } }
{ VChild *child=M2C_FIELD(arg0,VChild **,88); if(child) { child->v0B(); M2C_FIELD(arg0,void **,88)=NULL; } }
{ VChild *child=M2C_FIELD(arg0,VChild **,92); if(child) { child->v0B(); M2C_FIELD(arg0,void **,92)=NULL; } }
}
} else {
p=M2C_FIELD(arg0,void **,0x48); flags=M2C_FIELD(p,u32*,0x54);
if(flags&0x1000000) { fn_8000CD34(1,0,0); fn_800EC310(arg0); }
else if(flags&0x2000000) fn_800EC334(arg0);
else {u32 input=M2C_FIELD(p,u32*,0x64); u32 left=input&0x20000000;
if(!left || !(input&0x10000000)) {
if(left) fn_800EC28C(arg0,fn_800EC200(arg0,0));
else if(input&0x10000000) fn_800EC28C(arg0,fn_800EC200(arg0,1));
}
}
}
break;
case 4:
if(M2C_FIELD(arg0,s32*,0x4C)>0) --M2C_FIELD(arg0,s32*,0x4C);
else {u32 stateFlags=M2C_FIELD(arg0,u32*,4); M2C_FIELD(arg0,s32*,0x34)=0; M2C_FIELD(arg0,u32*,4)=stateFlags|0x8000000;}
break;
case 5:
if(M2C_FIELD(arg0,s32*,0x4C)>0) --M2C_FIELD(arg0,s32*,0x4C);
else {
switch(M2C_FIELD(arg0,s32*,0x38)) {
case 1:
{ VChild *child=M2C_FIELD(arg0,VChild **,84); if(child) { child->v0B(); M2C_FIELD(arg0,void **,84)=NULL; } }
p=fn_8001787C(112); if(p) p=fn_800E927C(p,arg0,M2C_FIELD(arg0,s32*,0x40));
M2C_FIELD(arg0,void **,84)=p; break;
case 0:
{ VChild *child=M2C_FIELD(arg0,VChild **,88); if(child) { child->v0B(); M2C_FIELD(arg0,void **,88)=NULL; } }
p=fn_8001787C(92); if(p) p=fn_800EAD3C(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x40));
M2C_FIELD(arg0,void **,88)=p; break;
case 2:
{ VChild *child=M2C_FIELD(arg0,VChild **,92); if(child) { child->v0B(); M2C_FIELD(arg0,void **,92)=NULL; } }
p=fn_8001787C(92); if(p) p=fn_800E8938(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x40));
M2C_FIELD(arg0,void **,92)=p; break;
}
M2C_FIELD(arg0,s32*,0x34)=6;
}
break;
case 6:
p=M2C_FIELD(arg0,void **,0x54);
if((!p || (M2C_FIELD(p,u32*,4)&0x8000000)) &&
((q=M2C_FIELD(arg0,void **,0x58))==NULL || (M2C_FIELD(q,u32*,4)&0x8000000)) &&
((q=M2C_FIELD(arg0,void **,0x5C))==NULL || (M2C_FIELD(q,u32*,4)&0x8000000))) {
if(p && (M2C_FIELD(p,u32*,4)&0x20000000)) {
fn_8001B480(M2C_FIELD(arg0,s32*,0x44),99,1,1);
M2C_FIELD(arg0,s32*,0x4C)=60; M2C_FIELD(arg0,s32*,0x34)=4;
} else fn_800EC334(arg0);
}
break;
}
if(M2C_FIELD(arg0,void **,0x44)) {
fn_8000FC28(); fn_8000FCF8();
fn_8001A7F8(M2C_FIELD(arg0,s32*,0x44),(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
fn_8000FC40();
}
#pragma cplusplus off
}
#pragma push
#pragma opt_lifetimes off
void fn_800EC114(void *arg0) {
    extern void *lbl_805709A0;
    extern const f32 lbl_80572328;
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_80362950(void *);
    s32 fn_80362980(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_8039E338(void *, void *, void *);
    s32 sp8[4];
    void *m;
    void *temp_r31;
    struct {u64 value;} saved;
    void *temp_r29;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0x44));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x44));
        temp_r31 = lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        saved.value = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r31, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0xFFFF;
        fn_80362950(lbl_805709A0);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        m = (void *) fn_80362980(lbl_805709A0);
        M2C_FIELD(sp8, s32 *, 8) = 0;
        sp8[0] = 0;
        sp8[1] = 0;
        sp8[3] = 0;
        M2C_FIELD(sp8, f32 *, 8) = lbl_80572328;
        fn_8039E338(m, m, sp8);
        fn_80362968(lbl_805709A0);
        temp_r29 = lbl_805709A0;
        fn_80362BB0(temp_r29);
        M2C_FIELD(M2C_FIELD(temp_r29, void **, 0x120), u16 *, 0x42) = saved.value & 0xFFFF;
        fn_8000FC40();
    }
}
#pragma pop

s32 fn_800EC200(void *obj, s32 arg1) {
    struct StateEC200 { u8 pad[0x38]; s32 unk38; };
    struct StateEC200 *arg0 = (struct StateEC200 *)obj;
    M2C_UNK fn_8000CD34(s32, s32, s32);

    fn_8000CD34(7, 0, 0);
    if (arg1 != 0) {
        if (--arg0->unk38 <= -1) {
            arg0->unk38 = 3;
        }
    } else {
        if (++arg0->unk38 >= 4) {
            arg0->unk38 = 0;
        }
    }
    return arg0->unk38;
}

void fn_800EC28C(void *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0x3C) != arg1) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 2, 1, arg1 + 5);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), arg1 + 0xA, 1, 2);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x3C) + 0xA, 1, 3);
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    }
}

void fn_800EC3D4(void *);
void fn_800EC334(void *);
M2C_UNK fn_8001B480(s32, s32, s32, s32);
void fn_800EC310(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
    case 1:
    case 2:
        fn_800EC3D4(arg0);
        break;
    case 3:
        fn_800EC334(arg0);
        break;
    }
}

void fn_800EC334(void *arg0) {
    s32 i;

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 1, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 2, 1, 9);
    for (i = 0; i < 4; i++) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), i + 0xA, 1, 1);
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 0x63, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x34) = 4;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x3A;
}

void fn_800EC3D4(void *arg0) {
    s32 i;

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 1, 1, 4);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 2, 1, 9);
    for (i = 0; i < 4; i++) {
        if (i == M2C_FIELD(arg0, s32 *, 0x38)) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), i + 0xA, 1, 5);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), i + 0xA, 1, 4);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 2) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 0x63, 1, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 5;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1C;
}

const void *fn_800EC4A4(s32 arg0) {
    extern const u8 lbl_803BBA80[];
    extern const u8 lbl_803BBBD0[];

    switch (arg0) {
    case 0:
        return lbl_803BBA80;
    case 1:
        return lbl_803BBBD0;
    }
    return NULL;
}

s32 fn_800EC4D8(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0:
        return 0x2A;
    case 1:
        return 0x16;
    default:
        return 0;
    }
}

M2C_UNK fn_800EC504(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK fn_800ED424(const void *, s32, s32, s32, void *);
    const void *temp_r31;

    temp_r31 = fn_800EC4A4(arg0);
    return fn_800ED424(temp_r31, fn_800EC4D8(arg0), arg1, arg2, arg3);
}

M2C_UNK fn_800EC560(s32 arg0) {
    M2C_UNK fn_800ED39C(const void *, s32);
    const void *temp_r31;

    temp_r31 = fn_800EC4A4(arg0);
    return fn_800ED39C(temp_r31, fn_800EC4D8(arg0));
}

#pragma dont_inline on
s32 fn_800EC5AC(s32 arg0) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800EE1A4(void);

    fn_800EC560(arg0);
    return fn_800EE1A4();
}
#pragma dont_inline off

s32 fn_800EC5D0(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0:
        return 0x10;
    case 1:
        return 0xC;
    default:
        return 0;
    }
}

void fn_800EC5FC(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800ED510(s32, M2C_UNK, const void *, s32, s32);
    const void *temp_r31;
    s32 temp_r30;

    temp_r31 = fn_800EC4A4(arg1);
    temp_r30 = fn_800EC4D8(arg1);
    fn_800ED510(arg0, fn_800EC560(arg1), temp_r31, temp_r30, arg2);
}

void fn_800EC664(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    M2C_UNK fn_800EC560();
    s32 fn_800ED5C4(s32, s32, const void *, s32, s32, u32);
    const void *temp_r31;
    s32 temp_r30;

    temp_r31 = fn_800EC4A4(arg1);
    temp_r30 = fn_800EC4D8(arg1);
    fn_800ED5C4(arg0, fn_800EC560(arg1), temp_r31, temp_r30, arg2, arg3);
}

#pragma use_lmw_stmw reset

void fn_800EC6D4(s32 arg0, s32 arg1) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800EC504(s32, s32, s32, void *);
    M2C_UNK fn_800ED740(s32, M2C_UNK, void *);
    u8 sp8[0xC];
    M2C_UNK temp_r31;

    temp_r31 = fn_800EC560(arg1);
    fn_800EC504(arg1, 2, 0, sp8);
    fn_800ED740(arg0, temp_r31, sp8);
}

void fn_800EC740(s32 arg0, s32 arg1) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800EC504(s32, s32, s32, void *);
    M2C_UNK fn_800ED7C0(s32, M2C_UNK, void *);
    u8 sp8[0xC];
    M2C_UNK temp_r31;

    temp_r31 = fn_800EC560(arg1);
    fn_800EC504(arg1, 2, 0, sp8);
    fn_800ED7C0(arg0, temp_r31, sp8);
}

s32 fn_800EC7AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_800EC560();
    s32 fn_800ED5C4(s32, s32, const void *, s32, s32, u32);
    s32 fn_800ED4A4(const void *, s32, s32);
    s32 fn_800ED0C0();
    const void *temp_r31;
    s32 temp_r30;
    M2C_UNK temp_r29;

    temp_r31 = fn_800EC4A4(arg1);
    temp_r30 = fn_800EC4D8(arg1);
    temp_r29 = fn_800EC560(arg1);
    fn_800ED5C4(arg0, temp_r29, temp_r31, temp_r30, 3, 0);
    fn_800ED5C4(arg0, temp_r29, temp_r31, temp_r30, 4, fn_800ED0C0(fn_800ED4A4(temp_r31, temp_r30, 4)));
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_800EC864(s32 arg0, s32 arg1) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800ED510(s32, M2C_UNK, const void *, s32, s32);
    s32 fn_800ED4A4(const void *, s32, s32);
    s32 fn_800ED0C0();
    s32 temp_r31;
    const void *temp_r30;
    s32 temp_r29;
    M2C_UNK temp_r28;

    temp_r30 = fn_800EC4A4(arg1);
    temp_r29 = fn_800EC4D8(arg1);
    temp_r28 = fn_800EC560(arg1);
    if (fn_800ED510(arg0, temp_r28, temp_r30, temp_r29, 3) != 0) {
        return 0;
    }
    temp_r31 = fn_800ED0C0(fn_800ED4A4(temp_r30, temp_r29, 4));
    return temp_r31 == fn_800ED510(arg0, temp_r28, temp_r30, temp_r29, 4);
}
#pragma use_lmw_stmw reset

void *fn_800EC918(void) {
    extern u8 lbl_803BBC80[720];

    return &lbl_803BBC80;
}

void *fn_800EC924(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800EC990(void *);
    extern u8 lbl_803F77B8[];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F77B8;
    fn_800EC990(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    return arg0;
}

void fn_800EC990(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x5352444C;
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
}

#pragma cplusplus on
extern "C" void fn_800EC9CC(void *arg0) {
u32 i;
DelObj4 *obj;
if(M2C_FIELD(arg0,void**,0x44)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0x48);i++){
obj=M2C_FIELD(arg0,DelObj4***,0x44)[i];
if(obj){delete obj; M2C_FIELD(arg0,DelObj4***,0x44)[i]=0;}
}
if(M2C_FIELD(arg0,void**,0x44)){
fn_8000D82C(M2C_FIELD(arg0,s32*,0x44)); M2C_FIELD(arg0,s32*,0x44)=0;
}
M2C_FIELD(arg0,s32*,0x48)=0;
}
if(M2C_FIELD(arg0,void**,0x4C)){
if(M2C_FIELD(arg0,void**,0x4C)){
fn_8000D82C(M2C_FIELD(arg0,s32*,0x4C)); M2C_FIELD(arg0,s32*,0x4C)=0;
}
M2C_FIELD(arg0,s32*,0x50)=0;
}
if(M2C_FIELD(arg0,VTask**,0x38)){
M2C_FIELD(arg0,VTask**,0x38)->v11();
M2C_FIELD(arg0,s32*,0x38)=0;
}
if(M2C_FIELD(arg0,void**,0x58)){fn_8000D810(M2C_FIELD(arg0,void**,0x58));M2C_FIELD(arg0,s32*,0x58)=0;}
if(M2C_FIELD(arg0,VTask**,0x54)){
M2C_FIELD(arg0,VTask**,0x54)->v11();
M2C_FIELD(arg0,s32*,0x54)=0;
}
M2C_FIELD(arg0,u32*,0x18)|=0x80000000;
}

extern "C" void fn_800ECB1C(void *arg0) {
s32 *fn_800BE5A4(s32 *);
s32 fn_800ECD8C(void *,s32);
void *p;
u32 flags;
s32 *chunk;
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return;
switch(M2C_FIELD(arg0,s32*,0x34)) {
case 0:
p=M2C_FIELD(arg0,void**,0x38);
if(p) {
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x38)=0;
}
p=fn_8001787C(0x168);
if(p) p=fn_800AEEC0(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x3C),M2C_FIELD(arg0,s32*,0x40),0,0,0);
M2C_FIELD(arg0,void**,0x38)=p;
if(!p) { fn_8000ED4C((char*)lbl_803BBC90); M2C_FIELD(arg0,s32*,0x34)=0; return; }
M2C_FIELD(arg0,s32*,0x34)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x38),u32*,4);
if(flags&0x40000000) { fn_8000ED4C((char*)lbl_803BBC90+0x31); M2C_FIELD(arg0,s32*,0x34)=0; return; }
if(flags&0x80000000) return;
M2C_FIELD(arg0,s32*,0x34)++;
case 2:
p=M2C_FIELD(arg0,void**,0x54);
if(p) {
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x54)=0;
}
p=fn_8001787C(0x168);
if(p) p=fn_800AEEC0(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x3C),(s32)(lbl_803BBC90+0x54),0,0,0);
M2C_FIELD(arg0,void**,0x54)=p;
if(!p) { fn_8000ED4C((char*)lbl_803BBC90); M2C_FIELD(arg0,s32*,0x34)=0; return; }
M2C_FIELD(arg0,s32*,0x34)++;
case 3:
p=M2C_FIELD(arg0,void**,0x54);
flags=M2C_FIELD(p,u32*,4);
if(flags&0x40000000) { fn_8000ED4C((char*)lbl_803BBC90+0x31); M2C_FIELD(arg0,s32*,0x34)=0; return; }
if(flags&0x80000000) return;
M2C_FIELD(arg0,s32**,0x58)=M2C_FIELD(p,s32**,0x48);
while((chunk=M2C_FIELD(arg0,s32**,0x58))!=0) {
if((u32)*chunk==0x47545041) break;
M2C_FIELD(arg0,s32**,0x58)=fn_800BE5A4((s32*)M2C_FIELD(arg0,u32*,0x58));
}
if(!fn_800ECD8C(arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x48))) {
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return;
}
M2C_FIELD(arg0,s32*,0x34)++;
case 4:
M2C_FIELD(arg0,u32*,4)|=0x20000000;
M2C_FIELD(arg0,s32*,0x34)++;
}
}
#pragma global_optimizer reset

#pragma cplusplus reset

s32 fn_800ECD8C(void *arg0, s32 arg1) {
s32 *fn_800BE5A4(s32 *);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EEDC(s32, u8, s32);
void *fn_8001BB14(s32);
s32 *fn_8001E1F0(void *, u32 *);
s32 fn_8001FB40(s32 *, u32 *, s32);
s32 fn_800ECFC8(void *, s32 *);
void *fn_8001DF18(s32 *);
void *fn_8001E0A4(void *, s32);
M2C_UNK fn_8000ED4C(char *, ...);
s32 *p; s32 *next; s32 i; s32 j; void *obj; s32 k;
p=(s32*)arg1;
while(p) {
switch(*p) {
case 0x41424441: p=fn_800BE5A4(p); M2C_FIELD(arg0,s32*,0x48)++; break;
case 0x47545041: M2C_FIELD(arg0,s32*,0x50)++; break;
}
p=fn_800BE5A4(p);
}
if(M2C_FIELD(arg0,s32*,0x48)) {
if(!(M2C_FIELD(arg0,s32*,0x44)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x48)*4))) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x44),0,M2C_FIELD(arg0,s32*,0x48)*4);
}
if(M2C_FIELD(arg0,s32*,0x50)) {
if(!(M2C_FIELD(arg0,s32*,0x4C)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x50)*4))) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x4C),0,M2C_FIELD(arg0,s32*,0x50)*4);
}
p=(s32*)arg1; i=0; j=0;
while(p) {
switch(*p) {
case 0x41424441:
next=fn_800BE5A4(p);
obj=fn_8001BB14(0x3C);
if(obj) obj=fn_8001E1F0(obj,(u32*)p);
M2C_FIELD(arg0,void***,0x44)[i]=obj;
if(!M2C_FIELD(arg0,s32***,0x44)[i]) goto fail;
fn_8001FB40(M2C_FIELD(arg0,s32***,0x44)[i],(u32*)next,0);
p=next; i++;
break;
case 0x47545041:
M2C_FIELD(arg0,s32***,0x4C)[j]=p; j++;
break;
}
p=fn_800BE5A4(p);
}
while(!fn_800ECFC8(arg0,(s32*)arg1)) fn_80354900((u64)((*(u32*)0x800000F8/4)/1000000));
obj=fn_8001E0A4(fn_8001DF18((s32*)arg1),0);
for(k=0;k<M2C_FIELD(obj,u32*,0x24);k++) {
if(k==1||k==2||(u32)(k-9)<=1) M2C_FIELD(M2C_FIELD(obj,u8***,0x28)[k],s32*,4)=0xD;
}
return 1;
fail:
fn_8000ED4C((char*)lbl_803BBC90+0x5F);
return 0;
}

#pragma use_lmw_stmw off
s32 fn_800ECFC8(void *arg0, s32 *p) {
s32 *fn_800BE5A4(s32 *);
s32 fn_80020690(s32 *,s32,s32);
s32 i=0; void *next;
while(p) {
if(*p==0x41424441) {
next=fn_800BE5A4(p);
if(!fn_80020690(M2C_FIELD(arg0,s32 ***,0x44)[i],(s32)next,1)) return 0;
p=next; ++i;
}
p=fn_800BE5A4(p);
}
return 1;
}

#pragma global_optimizer reset
void *fn_800ED068(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_800ED0C0(u32 arg0) {
    s32 i;
    s32 mask;

    mask = 0;
    for (i = 0; i < arg0; i++) {
        mask <<= 1;
        mask |= 1;
    }
    return mask;
}

void fn_800ED13C(u8 *arg0, u32 arg1, u32 arg2, u8 arg3) {
    u32 i;
    u32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = 0; i < arg1; i++) {
        j = i + arg2;
        if (j < arg1) {
            arg0[i] = arg0[j];
        } else {
            arg0[i] = arg3;
        }
    }
}

void fn_800ED184(u8 *arg0, s32 arg1, s32 arg2, u8 arg3) {
    s32 i;
    s32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = arg1 - 1; i >= 0; i--) {
        j = i - arg2;
        if (j >= 0) {
            arg0[i] = arg0[j];
        } else {
            arg0[i] = arg3;
        }
    }
}

s32 fn_800ED1C8(u8 *arg0, u32 arg1, const u32 *arg2) {
    s32 fn_800ED0C0();
    u32 pos;
    u32 value;
    u32 width;
    s32 shift;
    u32 mask;
    s32 i;

    pos = arg2[0];
    arg0 += pos;
    value = 0;
    for (i = 0; i < 4; i++) {
        value <<= 8;
        if (pos < arg1) {
            value |= arg0[i];
        }
        pos++;
    }
    width = arg2[2];
    shift = arg2[1] + 0x18 - (width - 1);
    mask = fn_800ED0C0(width);
    return mask & (value >> shift);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_800ED274(s32 base,s32 size,const void *info,u32 arg3) {
s32 fn_800ED0C0(u32);
u8 *arg0=(u8 *)base;
u32 arg1=(u32)size;
const u32 *arg2=(const u32 *)info;
u32 word;
u32 shift,mask;
u32 writePos;
s32 k;
u32 pos=arg2[0];
u8 *p=arg0+pos;
u32 i;
word=0;
for(k=0,i=pos;k<4;k++,i++){
word<<=8;
if(i<arg1) word|=p[k];
}
shift=(arg2[1]+24)-(arg2[2]-1);
mask=fn_800ED0C0(arg2[2]);
word &= ~(mask<<shift);
word |= (arg3&mask)<<shift;
writePos=arg2[0];
if(writePos+3<arg1) *(arg0+writePos+3)=word;
word>>=8;
writePos=arg2[0];
if(writePos+2<arg1) *(arg0+writePos+2)=word;
word>>=8;
writePos=arg2[0];
if(writePos+1<arg1) *(arg0+writePos+1)=word;
word>>=8;
writePos=arg2[0];
if(writePos<arg1) arg0[writePos]=word;
return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

M2C_UNK fn_800ED39C(const void *arg0, s32 arg1) {
    struct Entry { u32 id; u32 size; };
    const struct Entry *p;
    s32 i;
    u32 n;
    u32 total;

    total = 0;
    p = arg0;
    n = (u32)arg1;
    for (i = 0; i < n; i++) {
        total += p->size;
        p++;
    }
    return (total + 7) >> 3;
}

M2C_UNK fn_800ED424(const void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    struct Entry { u32 id; u32 size; };
    u32 bit;
    u32 i;

    bit = 0;
    for (i = 0; i < arg1; i++) {
        if (arg2 == ((const struct Entry *) arg0)[i].id) {
            if (arg3 == 0) {
                if (arg4 != NULL) {
                    ((u32 *) arg4)[0] = bit >> 3;
                    ((u32 *) arg4)[1] = 7 - (bit & 7);
                    ((u32 *) arg4)[2] = ((const struct Entry *) arg0)[i].size;
                }
                return 1;
            }
            arg3--;
        }
        bit += ((const struct Entry *) arg0)[i].size;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_800ED4A4(const void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800ED424(const void *, s32, s32, s32, void *);
    u32 sp8[3];
    s32 total;
    s32 i;

    total = 0;
    i = 0;
    for (;;) {
        if (fn_800ED424(arg0, arg1, arg2, i, sp8) == 0) {
            break;
        }
        i++;
        total += sp8[2];
    }
    return total;
}

#pragma use_lmw_stmw on
s32 fn_800ED510(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800ED424(const void *, s32, s32, s32, void *);
    s32 fn_800ED4A4(const void *, s32, s32);
    u32 sp8[3];
    s32 value;
    s32 remaining;
    s32 i;

    value = 0;
    remaining = fn_800ED4A4(arg2, arg3, arg4);
    if (remaining == 0) {
        return 0;
    }
    for (i = 0; remaining != 0; i++) {
        fn_800ED424(arg2, arg3, arg4, i, sp8);
        remaining -= sp8[2];
        value = (value << sp8[2]) | fn_800ED1C8((u8 *) arg0, arg1, sp8);
    }
    return value;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_800ED5C4(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4, u32 arg5) {
    M2C_UNK fn_800ED274();
    M2C_UNK fn_800ED424(const void *, s32, s32, s32, void *);
    s32 fn_800ED4A4(const void *, s32, s32);
    u32 sp8[3];
    s32 remaining;
    s32 i;

    remaining = fn_800ED4A4(arg2, arg3, arg4);
    if (remaining == 0) {
        return 0;
    }
    for (i = 0; remaining != 0; i++) {
        fn_800ED424(arg2, arg3, arg4, i, sp8);
        remaining -= sp8[2];
        fn_800ED274(arg0, arg1, sp8, arg5 >> remaining);
    }
    return 1;
}

s32 fn_800ED670(s32 arg0, s32 arg1, const void *arg2) {
    s32 fn_800ED0C0();
    s32 sum;
    s32 mask;
    s32 sp8[3];

    sum = 0;
    sp8[0] = 0;
    sp8[1] = 7;
    sp8[2] = M2C_FIELD(arg2, s32 *, 8);
    while ((u32)sp8[0] < (u32)arg1) {
        sum += fn_800ED1C8((u8 *)arg0, arg1, (u32 *)sp8);
        sp8[1] -= sp8[2];
        if (sp8[1] < 0) {
            sp8[1] += 8;
            sp8[0]++;
        }
    }
    mask = fn_800ED0C0(M2C_FIELD(arg2, s32 *, 8));
    sum = (sum & mask) + ((u32)sum >> M2C_FIELD(arg2, s32 *, 8));
    return (sum & mask) + ((u32)sum >> M2C_FIELD(arg2, s32 *, 8));
}

M2C_UNK fn_800ED740(s32 arg0, M2C_UNK arg1, void *arg2) {
    M2C_UNK fn_800ED274();
    s32 fn_800ED670(s32, s32, const void *);
    s32 fn_800ED7C0(s32, s32, void *);
    s32 temp;

    fn_800ED274(arg0, arg1, arg2, 0);
    temp = fn_800ED670(arg0, arg1, arg2);
    fn_800ED274(arg0, arg1, arg2, temp ^ 0xFF);
    return fn_800ED7C0(arg0, arg1, arg2);
}

#pragma use_lmw_stmw reset

s32 fn_800ED7C0(s32 arg0, s32 arg1, void *arg2) {
    s32 fn_800ED0C0();
    s32 fn_800ED670(s32, s32, const void *);
    s32 temp_r31;

    temp_r31 = fn_800ED0C0(M2C_FIELD(arg2, s32 *, 8));
    return temp_r31 == fn_800ED670(arg0, arg1, arg2);
}

#pragma use_lmw_stmw on
#pragma global_optimizer on
void fn_800ED830(u8 *src, s32 count, u8 *dst, s32 dstLen) {
extern M2C_UNK lbl_803BC040[18];
extern const u32 lbl_803BBFBC[];
extern u8 *lbl_803F77F0[];
M2C_UNK fn_8037EEDC(s32,u8,s32);
s32 i; u8 k; u8 n; s32 r; s32 j; u32 c; u32 carryCount; s32 m; u8 q;
if(count==0) return;
n=lbl_803BC040[count]; fn_8037EEDC((s32)dst,0,n); k=0;
for(i=count-1;i>=0;i--){
struct { u8 value; } byte; s32 nibble; u8 *p; byte.value=src[i];
nibble=byte.value&15; p=lbl_803F77F0[k];
for(r=0;r<nibble;r++) {
for(j=n-lbl_803BBFBC[k],m=0;j<n;j++,m++) dst[j]+=p[m];
}
for(c=n-1,carryCount=c-(n-lbl_803BBFBC[k+1]);(s32)carryCount>0;carryCount--,c--){
q=dst[c]/10; dst[c-1]+=q; dst[c]%=10;
}
k++;
nibble=byte.value>>4; p=lbl_803F77F0[k];
for(r=0;r<nibble;r++) {
for(j=n-lbl_803BBFBC[k],m=0;j<n;j++,m++) dst[j]+=p[m];
}
for(c=n-1,carryCount=c-(n-lbl_803BBFBC[k+1]);(s32)carryCount>0;carryCount--,c--){
q=dst[c]/10; dst[c-1]+=q; dst[c]%=10;
}
k++;
}
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_800EDEF0(s32 arg0,u32 arg1,u8 *arg2) {
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,u8,s32);
u8 *digits,*bits;
u32 size;
s32 count;
u8 *first,*write;
u32 end;
u32 carry;
u8 *digit;
u32 j,start;
s32 n,k,bit,pos;
u8 value;
if(arg1<1) return 0;
digits=(u8*)fn_8000D7B8(arg1);
if(!digits) return 0;
size=arg1*4;
bits=(u8*)fn_8000D7B8(size);
if(!bits) return 0;
fn_8037EDD0((s32)digits,arg0,arg1);
fn_8037EEDC((s32)bits,0,size);
write=bits; first=digits; end=arg1-1; count=0; start=0;
do {
for(j=start;j<arg1-1;j++) {
digit=digits+j;
if(*digit&1) { carry=digit[1]; digit[1]=carry+10; }
*digit=(u32)*digit>>1;
}
bits[count++]=digits[j]&1;
digits[j]=(u32)digits[j]>>1;
if(digits[start]==0) start++;
} while(start!=arg1);
pos=0;
n=(count-1)/8+1;
for(k=n-1;k>=0;k--) {
bit=0; value=0;
for(;bit<8;bit++) {
if(bits[pos++]) value|=(u8)(1<<bit);
if(pos==count) break;
}
arg2[k]=value;
}
fn_8000D82C((s32)digits);
fn_8000D82C((s32)bits);
return n;
}
#pragma use_lmw_stmw reset

s32 fn_800EE138(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 fn_800EDEF0();
    s32 temp_r3;

    temp_r3 = fn_800EDEF0(arg0, arg1);
    if (temp_r3 == 0) {
        return 0;
    }
    if ((u32) temp_r3 < (u32) arg3) {
        fn_800ED184(arg2, arg3, arg3 - temp_r3, 0);
    }
    return 1;
}

s32 fn_800EE1A4(arg0)
s32 arg0;
{
    extern M2C_UNK lbl_803BC040[18];

    return lbl_803BC040[arg0];
}

#pragma cplusplus on
extern "C" void fn_800EE1B8(u8 *arg0, u32 arg1, void *arg2) {
    u32 i;
    u32 bit;
    u32 base;
    u32 result;
    u32 v;
    u32 exp;
    u32 mod;

    if (arg1 < 1) {
        return;
    }
    exp = M2C_FIELD(arg2, u32 *, 0);
    mod = M2C_FIELD(arg2, u32 *, 4);
    for (i = 0; i < arg1; i++) {
        v = arg0[i] + 1;
        result = 1;
        if (exp & 1) {
            result = v % mod;
        }
        base = (v * v) % mod;
        for (bit = 1; bit < 32; bit++) {
            if (exp & (1 << bit)) {
                result = (result * base) % mod;
            }
            base = (base * base) % mod;
        }
        arg0[i] = result % mod;
        if (arg0[i] == 10) {
            arg0[i] = 0;
        }
    }
}
#pragma cplusplus reset
void fn_800EE2A0(u8 *arg0, u32 arg1, void *arg2) {
    u32 i;
    u32 bit;
    u32 base;
    u32 result;
    u32 r;
    u32 exp;
    u32 mod;

    if (arg1 < 1) {
        return;
    }
    exp = M2C_FIELD(arg2, u32 *, 8);
    mod = M2C_FIELD(arg2, u32 *, 4);
    for (i = 0; i < arg1; i++, arg0++) {
        result = 1;
        if (exp & 1) {
            result = *arg0 % mod;
        }
        base = (*arg0 * *arg0) % mod;
        for (bit = 1; bit < 32; bit++) {
            if (exp & (1 << bit)) {
                result = (result * base) % mod;
            }
            base = (base * base) % mod;
        }
        r = result % mod;
        *arg0 = r != 0 ? r - 1 : 9;
    }
}

void *fn_800EE378(void *arg0) {
    M2C_UNK fn_800BBE38(void *);
    M2C_UNK fn_800EF33C();
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void fn_800E3FA8(void *);
    extern u8 lbl_803F7948[];

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F7948;
    fn_80215630((u8 *) arg0 + 0xA8, fn_800E3FA8, fn_800B9988, 0xA0, 8);
    fn_800BBE38((u8 *) arg0 + 0x5A8);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800EE3F4(void *arg0, s32 arg1) {
extern u8 lbl_803F7948[];
DelObj10 *p;
VTask *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x98);
M2C_FIELD(arg0,void **,0x10)=lbl_803F7948;
if(p) {delete p; M2C_FIELD(arg0,void **,0x98)=0;}
q=M2C_FIELD(arg0,VTask **,0x94);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x94)=0;}
q=M2C_FIELD(arg0,VTask **,0xa0);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0xa0)=0;}
q=M2C_FIELD(arg0,VTask **,0x9c);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x9c)=0;}
if(M2C_FIELD(arg0,s32 *,0xa4)) {fn_80010E90(M2C_FIELD(arg0,s32 *,0xa4),0); M2C_FIELD(arg0,s32 *,0xa4)=0;}
fn_800BBE84((u8 *)arg0+0x5a8,-1);
fn_80215728((u8 *)arg0+0xa8,fn_800B9988,0xa0,8);
if(arg0) fn_80093D04(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
#pragma cplusplus reset
}

void fn_800EE540(void) {

}

void fn_800EE544(void *arg0) {
    M2C_UNK fn_800B6C20(s32);

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        return;
    }
    fn_800B6C20((s32) arg0 + 0x5A8);
}

#pragma push
#pragma auto_inline off
void fn_800EE55C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);
    void fn_800B9C4C();
    extern const s32 lbl_803BC088[][2];
    s32 idx;
    s32 obj;
    s32 v;

    idx = arg1 + M2C_FIELD(arg0, s32 *, 0x6BC) * 6;
    if (idx >= 0 && (u32) idx < 0x24) {
        v = arg1 + 0x26;
        if (arg2 != 0) {
            v = arg1 + 0x2C;
        }
        obj = (s32) arg0 + arg1 * 0xA0 + 0xA8;
        fn_800BC29C(obj, M2C_FIELD(arg0, s32 *, 0xA4), v);
        fn_800BC65C(obj, M2C_FIELD(arg0, s32 *, 0xA4), lbl_803BC088[idx][0]);
    } else {
        fn_800B9C4C((s32) arg0 + arg1 * 0xA0 + 0xA8);
    }
}

#pragma pop

void fn_800EE604(void *arg0, s32 arg1) {
    void fn_800EE55C(void *, s32, s32);
    M2C_UNK var_r5;
    s32 var_r31;

    var_r31 = 0;
    do {
        var_r5 = 0;
        if ((arg1 != 0) && (var_r31 == (s32) M2C_FIELD(arg0, s32 *, 0x6C0))) {
            var_r5 = 1;
        }
        fn_800EE55C(arg0, var_r31, var_r5);
        var_r31 += 1;
    } while (var_r31 < 6);
}

void fn_800EE678(void *arg0) {
    M2C_UNK fn_803AC664(void *, ...);
    M2C_UNK fn_803ACA8C(void *);
    void fn_800B9C4C();
    M2C_UNK fn_800BB240(void *, void *);
    void fn_8037D0E8(void *, s32);
    extern const char lbl_803BC1A8[];
    extern void *lbl_8056FC10;
    void *str;
    void *text;
    void *obj;
    s32 count;

    str = NULL;
    fn_803AC664(&str, lbl_803BC1A8, M2C_FIELD(arg0, s32 *, 0x6BC) + 1, M2C_FIELD(arg0, s32 *, 0x6D4));
    fn_803ACA8C(&str);
    fn_800B9C4C((s32) arg0 + 0x508);
    if (str != NULL) {
        text = (u8 *) str + 0xC;
    } else {
        text = lbl_8056FC10;
    }
    fn_800BB240((u8 *) arg0 + 0x508, text);
    obj = str;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_800EE71C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    void fn_800EE604(void *, s32);
    u32 temp_r31;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r4;

    temp_r31 = M2C_FIELD(arg0, u32 *, 0x6C0);
    do {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x6C0) + arg1;
        M2C_FIELD(arg0, s32 *, 0x6C0) = temp_r5;
        if (temp_r5 < 0) {
            M2C_FIELD(arg0, s32 *, 0x6C0) = temp_r5 + 6;
        }
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x6C0);
        if (temp_r5 >= 6) {
            M2C_FIELD(arg0, s32 *, 0x6C0) = temp_r5 - 6;
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C0) + M2C_FIELD(arg0, s32 *, 0x6BC) * 6;
    } while (temp_r0 < 0 || (u32) temp_r0 >= 0x24);
    fn_8000CD34(8, 0, 0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
        fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), temp_r31 + 1, 0, 0);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6C0) + 1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
        fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), temp_r4, 0, 1);
    }
    fn_800EE604(arg0, 1);
}

#pragma optimization_level 3
void fn_800EE7F8(void *arg0) {
    extern const char lbl_803BC1A8[];
    void *fn_8001787C(s32);
    void fn_8009429C(void *, s32 *);
    s32 fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_800BC29C(s32, s32, s32);
    void *fn_800AEEC0();
    void *fn_800AE3C4();
    void *fn_800ABAC8();
    UnkEE7F8Obj *obj;
    void *p;
    u32 f;
    void *a;
    void *b;
    void *c;
    s32 i;
    s32 err;
    s32 ok;

    obj = (UnkEE7F8Obj *) arg0;
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
    fail:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        err = -1;
        fn_8009429C(arg0, &err);
        break;
    case 0:
        p = fn_8001787C(0x168);
        if (p != NULL) {
            p = fn_800AEEC0(p, (s32)arg0, (s32)(lbl_803BC1A8 + 6), (s32)(lbl_803BC1A8 + 0x18), 0, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x9C) = p;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        f = M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u32 *, 4);
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        a = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x48), 0x41424441, M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x4C));
        b = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x48), 0x41425253, M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x4C));
        c = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x48), 0x47545041, M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x4C));
        if (a == NULL || b == NULL || c == NULL) {
            fn_800179FC((s32)arg0, (void *)(lbl_803BC1A8 + 0x2C));
            goto fail;
        }
        p = fn_8001787C(0x164);
        if (p != NULL) {
            p = fn_800AE3C4(p, (s32)arg0, (u32 *)a, (u32 *)b);
        }
        M2C_FIELD(arg0, void **, 0x94) = p;
        p = fn_8001787C(0x58);
        if (p != NULL) {
            p = fn_800ABAC8(p, (s32)arg0, (s32)c, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0xA0) = p;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 2:
        f = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4);
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), u32 *, 4);
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        M2C_FIELD(arg0, s32 *, 0xA4) = fn_80010E2C(fn_800AC080(M2C_FIELD(arg0, void **, 0xA0)), 0);
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0xA4), fn_800AC05C(M2C_FIELD(arg0, void **, 0xA0)), fn_800AC080(M2C_FIELD(arg0, void **, 0xA0)));
        if (M2C_FIELD(arg0, void **, 0x9C) != NULL) {
#pragma cplusplus on
            M2C_FIELD(arg0, VTask **, 0x9C)->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x9C) = NULL;
        }
        if (M2C_FIELD(arg0, void **, 0xA0) != NULL) {
#pragma cplusplus on
            M2C_FIELD(arg0, VTask **, 0xA0)->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0xA0) = NULL;
        }
        for (i = 0; i < 8; i++) {
            UnkEE7F8_Destroy(obj, obj->items[i]);
        }
        fn_800BC29C((s32) arg0 + 0x468, M2C_FIELD(arg0, s32 *, 0xA4), 0x32);
        fn_800BC29C((s32) arg0 + 0x508, M2C_FIELD(arg0, s32 *, 0xA4), 0x33);
        ok = 0;
        fn_8009429C(arg0, &ok);
        break;
    }
}

void fn_800EEAD8(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 fn_8008E300(s32);
    void fn_800EE604(void *, s32);
    void fn_800EE55C(void *, s32, s32);
    void fn_800EE678(void *);
    void fn_800EE71C(void *, s32);
    void fn_800943B0(s32, s32, s32 *);
    void fn_8009429C(void *, s32 *);
    extern M2C_UNK lbl_8043B210[24];
    extern const f32 lbl_80572358, lbl_8057235C, lbl_80572360, lbl_80572364, lbl_80572368;
    extern const s32 lbl_803BC088[][2];
    u8 *q;
    void *obj;
    u8 *p;
    s32 i;
    s32 k, idx;
    s32 sp10, spC, sp8;
    f32 old, t1, t2, dt;

    switch (M2C_FIELD(arg0, u32 *, 0x58)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x6D4) = 6;
        M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
        M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
        k = fn_80095D1C(0x120);
        M2C_FIELD(arg0, s32 *, 0x6DC) = k;
        k = fn_8008E300(k);
        M2C_FIELD(arg0, s32 *, 0x6CC) = k;
        M2C_FIELD(arg0, s32 *, 0x6D0) = k;
        M2C_FIELD(arg0, void **, 0x98) = fn_800AEC00(M2C_FIELD(arg0, void **, 0x94), 0, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0xE4) = 3;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0xE8) = 0x10;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u32 *, 0xF0) |= 0x2000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u32 *, 0xF0) |= 0x1000;
        for (k = 0, p = arg0; k < 6; k++, p += 4) {
            obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120);
            if (obj != NULL) {
#pragma cplusplus on
                ((VObj4_800EEAD8 *) obj)->SetVisible(k + 1, 1);
#pragma cplusplus reset
            }
            M2C_FIELD(p, s32 *, 0x6E0) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x68C) = 3;
        M2C_FIELD(arg0, s32 *, 0x690) = 0x100;
        M2C_FIELD(arg0, u32 *, 0x698) |= 0x3000;
        fn_800EE604(arg0, 0);
        fn_800EE678(arg0);
        M2C_FIELD(arg0, u32 *, 4) |= 0x4000;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
        fn_800C11BC((void *) fn_800C136C());
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 2:
        if (fn_800C11D4((void *) fn_800C136C()) != 0) break;
        k = M2C_FIELD(arg0, s32 *, 0x6C0) + 1;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
            fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), k, 0, 1);
        }
    case 9:
    case9:
        M2C_FIELD(arg0, s32 *, 0x58) = 9;
        fn_800EE604(arg0, 1);
        fn_800EE678(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 10:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        if (PadRepeat(0x40000000)) {
            if (--M2C_FIELD(arg0, s32 *, 0x6BC) < 0) {
                M2C_FIELD(arg0, s32 *, 0x6BC) += M2C_FIELD(arg0, s32 *, 0x6D4);
            }
            obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120);
            if (obj != NULL) {
#pragma cplusplus on
                ((VObj4_800EEAD8 *) obj)->SetVisible(0xC, 1);
#pragma cplusplus reset
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
                fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xC, 0, 0);
            }
            goto case15;
        }
        if (PadRepeat(0x80000000)) {
            {
                s32 n = M2C_FIELD(arg0, s32 *, 0x6D4);
                if (++M2C_FIELD(arg0, s32 *, 0x6BC) >= n) {
                    M2C_FIELD(arg0, s32 *, 0x6BC) -= n;
                }
            }
            obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120);
            if (obj != NULL) {
#pragma cplusplus on
                ((VObj4_800EEAD8 *) obj)->SetVisible(0xB, 1);
#pragma cplusplus reset
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
                fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xB, 0, 0);
            }
            goto case15;
        }
        if (PadRepeat(0x200020)) goto case50;
        if (PadRepeat(0x100010)) goto case30;
        if (PadTrigger(0x10000000)) fn_800EE71C(arg0, -1);
        if (PadTrigger(0x20000000)) fn_800EE71C(arg0, 1);
        break;
    case 15:
    case15:
        M2C_FIELD(arg0, s32 *, 0x58) = 15;
        fn_8000CD34(6, 0, 0);
        fn_800B9C4C((u8 *) arg0 + 0x508);
        {
        u8 *q;
        s32 j;
        for (j = 0, q = arg0; j < 6; j++, q += 4) {
            k = j + M2C_FIELD(arg0, s32 *, 0x6BC) * 6;
            if (k < 0 || (u32) k >= 0x24) {
                M2C_FIELD(q, s32 *, 0x6E0) = 0;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
                    fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), j + 1, 0, 3);
                }
            } else if (M2C_FIELD(q, s32 *, 0x6E0) != 0) {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
                    fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), j + 1, 0, 2);
                }
            } else {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
                    fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), j + 1, 0, 4);
                }
                M2C_FIELD(q, s32 *, 0x6E0) = 1;
            }
        }
        }
        M2C_FIELD(arg0, f32 *, 0x6D8) = lbl_80572358;
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120);
        if (obj != NULL) {
#pragma cplusplus on
            ((VObj4_800EEAD8 *) obj)->Play(0xE);
#pragma cplusplus reset
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 16:
        old = M2C_FIELD(arg0, f32 *, 0x6D8);
        dt = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x6D8) = old + dt;
        {
        s32 j;
        for (j = 0, q = (u8 *) arg0 + 0xA8; j < 6; j++, q += 0xA0) {
            t1 = lbl_80572360 * (f32) j + lbl_8057235C;
            t2 = lbl_80572360 * (f32) j + lbl_80572364;
            if (old < t1 && M2C_FIELD(arg0, f32 *, 0x6D8) >= t1) {
                fn_800B9C4C(q);
            }
            if (old < t2 && M2C_FIELD(arg0, f32 *, 0x6D8) >= t2) {
                fn_800EE55C(arg0, j, 0);
            }
        }
        }
        if (M2C_FIELD(arg0, f32 *, 0x6D8) < lbl_80572368) break;
        {
        s32 c;
        while ((k = (c = M2C_FIELD(arg0, s32 *, 0x6C0)) + M2C_FIELD(arg0, s32 *, 0x6BC) * 6) < 0 || (u32) k >= 0x24) {
            if (--M2C_FIELD(arg0, s32 *, 0x6C0) < 0) {
                M2C_FIELD(arg0, s32 *, 0x6C0) += 6;
            }
        }
        k = c + 1;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
            fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), k, 0, 1);
        }
        if ((M2C_FIELD(arg0, u32 *, 4) & 0x8000) && M2C_FIELD(arg0, s32 *, 0x6C4) == M2C_FIELD(arg0, s32 *, 0x6BC)) {
            obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120);
            if (obj != NULL) {
#pragma cplusplus on
                ((VObj4_800EEAD8 *) obj)->SetVisible(0xE, 1);
#pragma cplusplus reset
            }
            k = M2C_FIELD(arg0, s32 *, 0x6C8);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
                fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xE, 0, k);
            }
        }
        goto case9;
    case 30:
    case30:
        M2C_FIELD(arg0, s32 *, 0x58) = 30;
        idx = M2C_FIELD(arg0, s32 *, 0x6C0) + M2C_FIELD(arg0, s32 *, 0x6BC) * 6;
        if (idx < 0 || (u32) idx >= 0x24) {
            fn_8000CD34(3, 0, 0);
            goto case9;
        }
        if ((M2C_FIELD(arg0, u32 *, 4) & 0x8000) && M2C_FIELD(arg0, s32 *, 0x6C4) == M2C_FIELD(arg0, s32 *, 0x6BC) &&
            M2C_FIELD(arg0, s32 *, 0x6C8) == M2C_FIELD(arg0, s32 *, 0x6C0)) {
            goto case9;
        }
        M2C_FIELD(arg0, s32 *, 0x6C4) = M2C_FIELD(arg0, s32 *, 0x6BC);
        M2C_FIELD(arg0, s32 *, 0x6C8) = M2C_FIELD(arg0, s32 *, 0x6C0);
        M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
        fn_8000CD34(1, 0, 0);
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120);
        if (obj != NULL) {
#pragma cplusplus on
            ((VObj4_800EEAD8 *) obj)->SetVisible(0xE, 1);
#pragma cplusplus reset
        }
        k = M2C_FIELD(arg0, s32 *, 0x6C8);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120) != 0) {
            fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xE, 0, k);
        }
        sp10 = M2C_FIELD(arg0, s32 *, 0x6D0) = lbl_803BC088[M2C_FIELD(arg0, s32 *, 0x6C8) + M2C_FIELD(arg0, s32 *, 0x6C4) * 6][1];
        fn_800943B0(M2C_FIELD(arg0, s32 *, 0x6DC), 0x1201000, &sp10);
        fn_800BC65C((s32) arg0 + 0x468, M2C_FIELD(arg0, s32 *, 0xA4), lbl_803BC088[idx][0]);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 31:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6DC), u32 *, 4) & 0x80000000) break;
        goto case9;
    case 50:
    case50:
        M2C_FIELD(arg0, s32 *, 0x58) = 50;
        fn_8000CD34(2, 0, 0);
        if (M2C_FIELD(arg0, s32 *, 0x6CC) >= 0 && M2C_FIELD(arg0, s32 *, 0x6D0) != M2C_FIELD(arg0, s32 *, 0x6CC)) {
            spC = M2C_FIELD(arg0, s32 *, 0x6CC);
            fn_800943B0(M2C_FIELD(arg0, s32 *, 0x6DC), 0x1201000, &spC);
        }
        fn_800C1188((void *) fn_800C136C(), 1);
        if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
#pragma cplusplus on
            delete M2C_FIELD(arg0, DelObj10 **, 0x98);
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
        for (i = 0, p = (u8 *) arg0 + 0xA8; i < 8; i++, p += 0xA0) {
            fn_800B9C4C(p);
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma optimization_level reset
M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803F79D0[24];
    extern M2C_UNK lbl_803F7990[16];

    fn_80093C3C(arg0, arg1, 0x2000);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F79D0;
    fn_8009518C(arg0, lbl_803F7990);
    return (M2C_UNK) arg0;
}

void fn_800EF38C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800EF3B8(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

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
const s32 lbl_803BA698[5] = {2, 3, 4, 5, 6};
