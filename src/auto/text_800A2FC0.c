/* Functions from 0x800A2FC0 to 0x800EF3E4, found by decomp-toolkit. */
#include "common.h"
static inline void CopyStateC8A48(void *dst,const void *src) { M2C_FIELD(dst,u64*,0x34)=M2C_FIELD(src,const u64*,0);M2C_FIELD(dst,s32*,0x3C)=M2C_FIELD(src,const s32*,8);M2C_FIELD(dst,s32*,0x4C)=0; }
M2C_UNK fn_8001788C(s32,void*,...);
void fn_800C91EC(void*);void fn_800C9264(void*,s32*,s32*);void fn_800C9520(void*);void fn_800C95B0(void*);void fn_800C93A0(void*);void fn_800C9640(void*);void fn_800C9A94(void*);void fn_800C9B68(void*);void fn_800C9C98(void*);
s32 fn_800D8434(void*,s32);

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32); virtual s32 v03(); virtual void v04(); virtual s32 v05(); virtual void v06(); };
#pragma push
#pragma auto_inline on
#pragma dont_inline off
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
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
typedef struct ScnPair { s32 a, b; } ScnPair;
struct VAt10b { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v13(); };
#pragma cplusplus reset
typedef struct TextPropertiesBC29C { u32 unk0,flags; u8 pad8[0x1C]; f32 bounds[4]; f32 scale,unk38,unk3C; u32 color,shadowColor; u8 unk48,unk49,pad4A[10]; f32 value; } TextPropertiesBC29C;
static inline void SetTextValueBC29C(void *obj, f32 value) { u32 flags=M2C_FIELD(obj,u32*,4); M2C_FIELD(obj,f32*,0x54)=value; M2C_FIELD(obj,u32*,4)=flags|0x4000; }
static inline u32 TextColorBC29C(u32 color) { u32 result=color&0xFF000000; result=(result&~0xFF00)|(color&0xFF00); result=(result&~0xFF0000)|((color<<16)&0xFF0000); return (result&~0xFF)|((color>>16)&0xFF); }
typedef struct TransformB527C { u8 pad0[0x74]; u32 colors[4]; u8 pad84[0x18]; f32 position[4]; f32 offset[4]; f32 scale[4]; s32 rotation[3]; u8 padD8[0x18]; u32 flags; } TransformB527C;
typedef struct PointC0658 { f32 x,y; } PointC0658;
extern const f32 lbl_80571D50,lbl_80571D54,lbl_80571D58,lbl_80571D5C,lbl_80571D60,lbl_80571D64,lbl_80571D68,lbl_80571D6C;
extern const char lbl_803B9118[];
void *fn_800CF168(void *, s32);
void *fn_8000E708(void *, s32, s32, s32);
void fn_8000BF74(s32, s32, s32 *, s32 *);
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
static inline void CleanupCollectionA5C9C(void *p) { M2C_UNK fn_800A9750(void *); M2C_UNK fn_8009BBE4(void *); fn_800A9750(p); fn_8009BBE4(p); if(p) fn_800A9750(p); }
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
u8 bit=value&1;
M2C_FIELD(p,u8*,0x2035)=value>>1;
return bit;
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
static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }
static inline s32 GetRes3C_E3108(void *o) { return (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x3C) : 0; }
static inline s32 IsHalfChar_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0xE0) <= 0x5E) r = 1; return r; }
static inline s32 IsLeadLow_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0x7F) <= 0x1E) r = 1; return r; }
static inline s32 IsLeadHigh_BB44C(u8 c) { s32 r = 0; if (c >= 0xE0) r = 1; return r; }
static inline s32 IsLeadByte_BB44C(u8 c) { s32 r = 1; if (!IsLeadLow_BB44C(c) && !IsLeadHigh_BB44C(c)) r = 0; return r; }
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
static inline void *ScnElem18b(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x10)) return NULL;
    return M2C_FIELD(o, void ***, 0x18)[i];
}
static inline void *ScnElem1C(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x18)) return NULL;
    return M2C_FIELD(o, void ***, 0x1C)[i];
}
static inline void *ScnElem1Cb(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x1C)) return NULL;
    return M2C_FIELD(o, void ***, 0x1C)[i];
}
static inline void ScnSetDepth(void *arg0, void *root, void *group, s32 idx, u32 depth) {
    u32 i;
    void *entry, *t;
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

#pragma cplusplus reset
typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;
extern struct Unk803ED228 lbl_803ED158;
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
u32 b=arg1[2], a=arg1[1];
u32 size;
u32 end;
u32 offset;
s32 *p;
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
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
#pragma cplusplus reset
struct Unk803ED228 { s32 a, b, c; };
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
f32 u=(x-M2C_FIELD(obj,f32*,0x3C))/w;
f32 t=(y-M2C_FIELD(obj,f32*,0x40))/h;
v->x=x;v->y=y;v->z=lbl_80571F4C;
v->u=(M2C_FIELD(obj,f32*,0x58)-M2C_FIELD(obj,f32*,0x50))*((x-M2C_FIELD(obj,f32*,0x3C))/w)+M2C_FIELD(obj,f32*,0x50);
v->v=(M2C_FIELD(obj,f32*,0x5C)-M2C_FIELD(obj,f32*,0x54))*((y-M2C_FIELD(obj,f32*,0x40))/h)+M2C_FIELD(obj,f32*,0x54);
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
extern Triple lbl_803ED0D8, lbl_803ED0E4;
extern Triple lbl_803ED1CC;
#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90,lbl_80571F94;
extern const char lbl_803B9B58[];
extern const Triple lbl_803C9750;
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

static inline void fn_800D8848_unref(void *ptr) {
    void fn_8037D0E8(void *, s32);

    if (--M2C_FIELD(ptr, s32 *, 8) == 0) {
        fn_8037D0E8(ptr, 0);
    }
}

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
    M2C_UNK fn_800A9750(void *);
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
    M2C_UNK fn_800A9750(void *);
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
void fn_800A311C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_800A9274(void *, s32 *, s32, s32);
    M2C_UNK fn_8009BBE4(void *);
    M2C_UNK fn_80099DE4(void *, s32);
    extern const s32 lbl_803B8C38[10];
    s32 sp8[10];

    sp8[0] = lbl_803B8C38[0];
    sp8[1] = arg1;
    sp8[2] = lbl_803B8C38[2];
    sp8[3] = arg2;
    sp8[4] = lbl_803B8C38[4];
    sp8[5] = arg4;
    sp8[6] = lbl_803B8C38[6];
    sp8[7] = arg3;
    sp8[8] = lbl_803B8C38[8];
    sp8[9] = arg3;
    fn_800A9274((char *) arg0 + 0x34, sp8, 5, 0x10000);
    fn_8009BBE4((char *) arg0 + 0x34);
    fn_80099DE4((char *) arg0 + 0x4C, arg3);
    M2C_FIELD(arg0, s32 *, 0x60) = arg5;
    M2C_FIELD(arg0, s32 *, 0x64) = arg6;
}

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
s32 fn_800A3568(s32 arg0, s32 *arg1, u8 *arg2, u32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8009BE50(void *, s32 *, s32, void *, u32);
    s32 fn_80099F84(s32, void *, s32);
    s32 fn_800998A0(s32, void *, s32);
    extern const char lbl_803B8C60[];
    u8 *p;
    u32 size, t, u;

    if (arg3 >= 0x10) {
        M2C_FIELD(arg2, u32 *, 0) = 0x53504552;
        M2C_FIELD(arg2, u32 *, 8) = 0x10000000;
        M2C_FIELD(arg2, u16 *, 0xE) = 0;
        M2C_FIELD(arg2, u16 *, 0xC) = 0;
        p = (u8 *)arg2 + (((M2C_FIELD(arg2, u32 *, 8) >> 24) | ((M2C_FIELD(arg2, u32 *, 8) >> 8) & 0xFF00)) | ((M2C_FIELD(arg2, u32 *, 8) << 24) | ((M2C_FIELD(arg2, u32 *, 8) << 8) & 0xFF0000)));
        arg3 -= 0x10;
        if (fn_8009BE50((void *)(arg0 + 0x34), (s32 *)arg1[0], arg1[1], p, arg3) >= 0) {
            t = M2C_FIELD(p, u32 *, 4);
            size = t << 24;
            size = ((t << 8) & 0xFF0000) | (size & ~0xFF0000);
            size = ((t >> 8) & 0xFF00) | (size & ~0xFF00);
            t = (t >> 24) | (size & ~0xFF);
            u = M2C_FIELD(p, u32 *, 8);
            size = u << 24;
            size = ((u << 8) & 0xFF0000) | (size & ~0xFF0000);
            size = ((u >> 8) & 0xFF00) | (size & ~0xFF00);
            u = (u >> 24) | (size & ~0xFF);
            size = t + u;
            arg3 -= size;
            p += size;
            if (arg1[2] != 0) {
                if (fn_80099F84(arg0 + 0x4C, p, arg3) < 0) goto fail;
                t = M2C_FIELD(p, u32 *, 4);
                size = t << 24;
                size = ((t << 8) & 0xFF0000) | (size & ~0xFF0000);
                size = ((t >> 8) & 0xFF00) | (size & ~0xFF00);
                t = (t >> 24) | (size & ~0xFF);
                u = M2C_FIELD(p, u32 *, 8);
                size = u << 24;
                size = ((u << 8) & 0xFF0000) | (size & ~0xFF0000);
                size = ((u >> 8) & 0xFF00) | (size & ~0xFF00);
                u = (u >> 24) | (size & ~0xFF);
                size = t + u;
                arg3 -= size;
                p += size;
            }
            if (arg1[3] != 0) {
                if (fn_800998A0(arg0 + 0x44, p, arg3) < 0) goto fail;
                p = (u8 *)((((M2C_FIELD(p, u32 *, 4) >> 24) | ((M2C_FIELD(p, u32 *, 4) >> 8) & 0xFF00)) | ((M2C_FIELD(p, u32 *, 4) << 24) | ((M2C_FIELD(p, u32 *, 4) << 8) & 0xFF0000)))
                    + ((((M2C_FIELD(p, u32 *, 8) >> 24) | ((M2C_FIELD(p, u32 *, 8) >> 8) & 0xFF00)) | ((M2C_FIELD(p, u32 *, 8) << 24) | ((M2C_FIELD(p, u32 *, 8) << 8) & 0xFF0000))) + (u32)p));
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
            ((VSlot10Arg *) p)->v00(1);
        } else {
            break;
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
extern u8 lbl_803EBFB0[];
s32 count;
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
releaseRef((void**)((u8*)arg0+0x640));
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
M2C_UNK fn_800A9274(void*,s32*,s32,s32); M2C_UNK fn_8009BBE4(void*); M2C_UNK fn_800A9750(void*);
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
void fn_800A5720(void *arg0, s32 arg1) {
M2C_UNK fn_8009AE54(void *, Elem14 *);
#pragma cplusplus on
    u16 code;
    s32 value, stop;
    ScriptCommand5720 *p;
    u32 flags=M2C_FIELD(arg0,u32*,4);
    if(flags & 0x20000000) {
        if(flags & 0x08000000) return;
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
                        s32 n=M2C_FIELD(arg0,s32*,0x20);
                        M2C_FIELD(arg0,s32*,0x20)=n+1;
                        fn_8009AE54((u8*)arg0+n*0x14+0x24,(Elem14*)((u8*)p+0x29C));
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
    }
#pragma cplusplus reset
}
#pragma use_lmw_stmw reset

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
 M2C_UNK fn_800A9274(void*,s32*,s32,s32);M2C_UNK fn_8009BBE4(void*);M2C_UNK fn_800A9750(void*);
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

void *fn_800A5FB4(void *arg0, s32 arg1) {
    extern u8 lbl_803EBFBC[];
    extern u8 lbl_803DF4E0[];
    M2C_UNK fn_802157A0(s32, void *);
    M2C_UNK fn_80007508();
    M2C_UNK fn_8000D810(void *);
    Sub20 *sub;

    if (arg0 != NULL) {
        void *temp_r0 = M2C_FIELD(arg0, void **, 0x18);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EBFBC;
        if (temp_r0 != NULL) {
            ReleaseChild(temp_r0);
            M2C_FIELD(arg0, void **, 0x18) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_802157A0(M2C_FIELD(arg0, s32 *, 0x3C), fn_80007508);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
        sub = (Sub20 *) ((u8 *) arg0 + 0x20);
        if (sub != NULL) {
            fn_800A3FE8_release(&sub->unk4);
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

void fn_800A60B4(void *arg0) {
    M2C_UNK fn_800A5274(void *, s32);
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
void fn_800A6188(s32 arg0, void *arg1) {
typedef struct { void *str; s32 value; s32 flags; } Val;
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
M2C_UNK fn_800A9750(void *);
void fn_8009B8D8(s32, s32, s32, void *);
s32 fn_8009BDB0(void *, s32, s32);
s32 fn_8009BE50(void *, s32 *, s32, void *, u32);
extern const char lbl_803B8C60[];
extern s32 lbl_80571C98;
extern s32 lbl_80571CA0;
u8 *ev;
u8 *cleanup;
s8 *name;
u8 *p;
s32 i,offset;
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
if(&t1f0.str) { ref=t1f0.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
t1fa.value=M2C_FIELD(arg0,s32*,0x1C); t1fa.str=NULL; t1fa.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x1FA),&t1fa);
if(&t1fa.str) { ref=t1fa.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
t205.value=M2C_FIELD(arg0,s32*,0x38); t205.str=NULL; t205.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x205),&t205);
if(&t205.str) { ref=t205.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
t20c.value=(u16)M2C_FIELD(arg0,u32*,4); t20c.str=NULL; t20c.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x20C),&t20c);
if(&t20c.str) { ref=t20c.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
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
if(&t160.str) { ref=t160.str; if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); }
cleanup=(u8*)collection;
fn_800A9750(cleanup); fn_8009BBE4(cleanup); if(cleanup) fn_800A9750(cleanup);
}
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
    u8 *hdr = arg3 + M2C_FIELD(arg3, s32 *, 4);
    u8 *hdrEnd = hdr + 0x118;
    u32 end = arg1 + arg2;

    if ((u32) arg3 < arg1) {
        return 0;
    }
    if (end < (u32) hdrEnd) {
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
#pragma global_optimizer off
s32 fn_800A8324(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
void fn_800A809C(void *, void *);
M2C_UNK fn_8021C474(void *, s32, s32);
extern void *lbl_8056FE40;
if (M2C_FIELD(arg0,u32 *,4) & 0x80000000) return 0;
if (lbl_8056FE40 == 0) { M2C_FIELD(arg0,u32 *,4) |= 0x40000000; return 0; }
M2C_FIELD(arg0,s32 *,0x34) = arg4;
M2C_FIELD(arg0,u32 *,4) |= 0x80000000;
M2C_FIELD(arg0,u32 *,4) &= 0x9FFFFFFF;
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
#pragma global_optimizer reset

#pragma global_optimizer off
s32 fn_800A8400(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
M2C_UNK fn_8021C474(void *,s32,s32);
extern void *lbl_8056FE40;
if(M2C_FIELD(arg0,u32 *,4)&0x80000000) return 0;
if(!lbl_8056FE40) {M2C_FIELD(arg0,u32 *,4)|=0x40000000; return 0;}
M2C_FIELD(arg0,s32 *,0x34)=arg3;
M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,u32 *,4)|0x80000000)&0x9fffffff;
M2C_FIELD(arg0,s32 *,0x38)=arg4;
M2C_FIELD(arg0,u8 *,0x13B)=0;
fn_8021C474((u8 *)arg0+0x3C,arg2,0xFF);
M2C_FIELD(arg0,s32 *,0x13C)=2;
M2C_FIELD(arg0,s32 *,0x140)=0;
M2C_FIELD(arg0,s32 *,0x144)=0;
M2C_FIELD(arg0,s32 *,0x148)=arg1;
M2C_FIELD(arg0,s32 *,0x14C)=0;
M2C_FIELD(arg0,s32 *,0x150)=0;
M2C_FIELD(arg0,s32 *,0x154)=0;
fn_800A809C(lbl_8056FE40,arg0);
return 1;
}
#pragma global_optimizer reset
s32 fn_800A84D0(s32 *arg0, s32 arg1, s32 arg2) {
    void fn_800A809C(void *, void *);
    extern void *lbl_8056FE40;

    if (arg0[1] & 0x80000000) {
        return 0;
    }
    if (lbl_8056FE40 == NULL) {
        arg0[1] |= 0x40000000;
        return 0;
    }
    arg0[0x52] = arg1;
    arg0[1] |= 0x80000000;
    arg0[1] &= ~0x60000000;
    arg0[0x53] = arg2;
    arg0[0x4F] = 3;
    arg0[0x50] = 0;
    arg0[0xD] = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    arg0[0xE] = arg2;
    arg0[0x51] = 0;
    arg0[0x54] = 0;
    arg0[0x55] = 0;
    fn_800A809C(lbl_8056FE40, arg0);
    return 1;
}

#pragma push
#pragma global_optimizer off
s32 fn_800A8570(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK fn_8021C474(void *,s32,s32);
extern void *lbl_8056FE40;
void *p;
if(M2C_FIELD(arg0,s32 *,4)&0x80000000) return 0;
if(!lbl_8056FE40) {M2C_FIELD(arg0,s32 *,4)|=0x40000000; return 0;}
M2C_FIELD(arg0,s32 *,0x34)=arg2;
M2C_FIELD(arg0,s32 *,4)=(M2C_FIELD(arg0,s32 *,4)|0x80000000)&0x9fffffff;
M2C_FIELD(arg0,s32 *,0x38)=arg3;
M2C_FIELD(arg0,u8 *,0x13B)=0;
fn_8021C474((u8 *)arg0+0x3C,arg1,0xFF);
M2C_FIELD(arg0,s32 *,0x13C)=4;
M2C_FIELD(arg0,s32 *,320)=0;
M2C_FIELD(arg0,s32 *,324)=0;
M2C_FIELD(arg0,s32 *,328)=0;
M2C_FIELD(arg0,s32 *,332)=0;
M2C_FIELD(arg0,s32 *,336)=0;
M2C_FIELD(arg0,s32 *,340)=0;
if(M2C_FIELD(lbl_8056FE40,s32 *,0x44)==0) {
p=fn_800A812C(lbl_8056FE40,(ResKey *)arg0);
if(p) {
M2C_FIELD(arg0,s32 *,4)=(M2C_FIELD(arg0,s32 *,4)&0x7fffffff)|0x20000000;
M2C_FIELD(arg0,s32 *,0x14C)=M2C_FIELD(p,s32 *,4)+M2C_FIELD(p,s32 *,8);
} else {
M2C_FIELD(arg0,s32 *,0x14C)=0;
M2C_FIELD(arg0,s32 *,4)=(M2C_FIELD(arg0,s32 *,4)&0x7fffffff)|0x40000000;
}
} else fn_800A809C(lbl_8056FE40,arg0);
return 1;
}
#pragma pop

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

M2C_UNK fn_800A9274(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800A9750(void *);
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

M2C_UNK fn_800A9750(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0);
    if (temp != 0) {
        fn_8000D82C(temp);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(arg0, u8 **, 8) != NULL) {
        u8 *arr = M2C_FIELD(arg0, u8 **, 8);

        if (arr != NULL) {
            fn_8000D82C((s32) (arr - 0x10));
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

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

s32 fn_800A9A78(void *arg0, s32 arg1) {
    s32 *entry;
    s32 i;
    s32 sum;

    entry = fn_800A9994(arg0, arg1);
    sum = 0;
    for (i = 0; i < entry[1]; i++) {
        s32 *item = (s32 *) entry[3] + i * 2;
        sum += *item;
    }
    return sum;
}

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
 f64 b,a;
 u32 d,c;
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
 a=M2C_FIELD(source,f32*,0);M2C_FIELD(record,f32*,0)=a;
 b=M2C_FIELD(source,f32*,4);M2C_FIELD(record,f32*,4)=b;
 a=M2C_FIELD(source,f32*,8);M2C_FIELD(record,f32*,8)=a;
 b=M2C_FIELD(source,f32*,12);M2C_FIELD(record,f32*,12)=b;
 c=M2C_FIELD(source,u32*,16);M2C_FIELD(record,u32*,16)=c;
 d=M2C_FIELD(source,u32*,20);M2C_FIELD(record,u32*,20)=d;
 c=M2C_FIELD(source,u32*,24);M2C_FIELD(record,u32*,24)=c;
 d=M2C_FIELD(source,u32*,28);M2C_FIELD(record,u32*,28)=d;
 a=M2C_FIELD(source,f32*,32);M2C_FIELD(record,f32*,32)=a;
 b=M2C_FIELD(source,f32*,36);M2C_FIELD(record,f32*,36)=b;
 a=M2C_FIELD(source,f32*,40);M2C_FIELD(record,f32*,40)=a;
 b=M2C_FIELD(source,f32*,44);M2C_FIELD(record,f32*,44)=b;
 d=M2C_FIELD(source,u32*,0x30);M2C_FIELD(record,u32*,0x60)=d;
 c=M2C_FIELD(source,u32*,0x34);M2C_FIELD(record,u32*,0x64)=c;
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
 f32 f31,f30;
 s32 off,off2,i;
 fn_800AA900(arg0);
 fn_800B3E2C(sp8,0);
 f31=M2C_FIELD(sp8,f32*,8)-lbl_80571D00;
 f30=M2C_FIELD(sp8,f32*,0xC)-lbl_80571D00;
 M2C_FIELD(arg0,s32*,0x44)=(s32)(lbl_80571D04*(f31/lbl_80571D08));
 M2C_FIELD(arg0,s32*,0x48)=(s32)(f30/lbl_80571D08);
 p=fn_8000D760(0x110);
 if(p) {
  M2C_FIELD(arg0,void**,0x50)=(void*)fn_800B694C(p);
  M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0xe4)=fn_8000FD20();
  M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0xe8)=0xffff;
  M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0xf0)|=0x2000;
  M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0xf0)|=0x1000;
 }
 p=fn_8000D760(0x114);
 if(p) p=(void*)fn_800BBE38(p);
 M2C_FIELD(arg0,void**,0x3c)=p;
 fn_800B6BC4(p,M2C_FIELD(arg0,void**,0x50));
 M2C_FIELD(M2C_FIELD(arg0,void**,0x3c),f32*,0xb4)=lbl_80571D0C;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x3c),f32*,0xa4)=lbl_80571D0C;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x3c),s32*,0xf0)|=0x80000000;
 p=fn_8000D760(0x110);
 if(p) {
  fn_800B694C(p);
  M2C_FIELD(p,void**,0x10)=lbl_803EC118;
  M2C_FIELD(arg0,void**,0x4c)=p;
  fn_800B6BC4(M2C_FIELD(arg0,void**,0x4c),M2C_FIELD(arg0,void**,0x50));
  M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),f32*,0xb4)=lbl_80571D10;
  M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),f32*,0xa4)=lbl_80571D10;
  M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0xf0)|=0x80000000;
 }
 p=fn_8000D760(0xa0);
 if(p) M2C_FIELD(arg0,void**,0x38)=(void*)fn_800B9868(p,M2C_FIELD(arg0,s32*,0x44),1);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x38),f32*,0x34)=lbl_80571D08;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x38),f32*,0x24)=lbl_80571D14;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x38),f32*,0x28)=lbl_80571D14;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x38),f32*,0x2c)=f31;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x38),f32*,0x30)=f30;
 p=fn_8000D760(0xa0);
 if(p) M2C_FIELD(arg0,void**,0x34)=(void*)fn_800B9868(p,M2C_FIELD(arg0,s32*,0x48),1);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,0x34)=lbl_80571D08;
 fn_800BBADC(M2C_FIELD(arg0,void**,0x34),lbl_80571D08);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,0x24)=lbl_80571D14;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,0x28)=lbl_80571D18;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,0x2c)=f31;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,0x30)=f30;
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

M2C_UNK fn_800AADE0(s32 arg0, s32 arg1, s32 arg2) {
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
            M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
        } else {
            M2C_FIELD(arg0, s32 *, 4) &= ~0x8000;
        }
        if ((M2C_FIELD(arg0, s32 *, 4) & 0x8000) && !(M2C_FIELD(pad, u64 *, 0x48) & 0x10400)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xF0) |= 0x8000;
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xF0) &= ~0x8000;
        }
        if (M2C_FIELD(arg0, f32 *, 0x54) > lbl_80571D1C) {
            M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54) - lbl_80571D24;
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

void fn_800AB390(void *arg0) {
    void fn_800B9C4C();
    M2C_UNK fn_800BB240();
    M2C_UNK fn_800BBD30(s32);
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
    M2C_UNK fn_800AADE0(s32, s32, s32);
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

void *fn_800AB698(void *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    M2C_UNK fn_8000D868(void *, s32);
    M2C_UNK fn_80379A38(s32 *, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    extern u8 lbl_803EC1C8[];
    s32 buf[4];

    fn_8000D868(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC1C8;
    fn_80379A38(buf, (s32) arg2);
    M2C_FIELD(arg0, u8 **, 0x24) = arg2 + arg3;
    M2C_FIELD(arg0, u8 **, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = buf[0];
    M2C_FIELD(arg0, u8 *, 0x2034) = 1;
    M2C_FIELD(arg0, u8 *, 0x2035) = 0;
    fn_8037EEDC((s32) ((u8 *) arg0 + 0x34), 0, sizeof(s32) * 0x800);
    return arg0;
}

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
offset=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);
if((offset|length)==0)break;
offset=(offset<<5)+((u32)length>>3)-0x2000;
length &= 7;
if(length)length+=2;
else { length=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);length++; }
}else{
a=ReadBitAB7B4(arg0);
b=ReadBitAB7B4(arg0);
length=(a*2+b)+2;
offset=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);
offset-=0x100;
}
offset=pos+offset;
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

void fn_800ABB80(void *arg0) {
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
    u32 magic;
    u8 *p;
    u8 *d;
    u32 used;
    u16 v;
    void *obj;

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
            p = (u8 *) (Swap32_B071C(M2C_FIELD(p, u32 *, 8)) + (u32) p + Swap32_B071C(M2C_FIELD(p, u32 *, 4)));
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
        p = (u8 *) (Swap32_B071C(M2C_FIELD(p, u32 *, 8)) + (u32) p + Swap32_B071C(M2C_FIELD(p, u32 *, 4)));
        M2C_FIELD(arg0, s32 *, 0x38)++;
        M2C_FIELD(arg0, u8 **, 0x50) = p;
        return;
    case 10:
    state10:
        M2C_FIELD(arg0, s32 *, 0x38) = 10;
        p = M2C_FIELD(arg0, u8 **, 0x50);
        fn_80379A38(hdr, (s32) (p + Swap32_B071C(M2C_FIELD(p, u32 *, 8))));
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x50), Swap32_B071C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u32 *, 8)));
        d = M2C_FIELD(arg0, u8 **, 0x54);
        v = M2C_FIELD(d, u16 *, 0xC);
        v = (u16) ((v >> 8) | (v << 8));
        v &= ~0x400;
        M2C_FIELD(d, u16 *, 0xC) = (v >> 8) | (v << 8);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x54), u32 *, 4) = Swap32_B071C(hdr[0]);
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 11:
        obj = M2C_FIELD(arg0, void **, 0x48);
        if (obj != NULL) {
            (*M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void (**)(void *, s32), 8))(obj, 1);
        }
        obj = fn_8000D760(0x2038);
        if (obj != NULL) {
            p = M2C_FIELD(arg0, u8 **, 0x50);
            d = M2C_FIELD(arg0, u8 **, 0x54);
            obj = fn_800AB698(obj, (s32) (d + Swap32_B071C(M2C_FIELD(d, u32 *, 8))), p + Swap32_B071C(M2C_FIELD(p, u32 *, 8)), Swap32_B071C(M2C_FIELD(p, u32 *, 4)));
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
        p = (u8 *) (Swap32_B071C(M2C_FIELD(p, u32 *, 8)) + (u32) p + Swap32_B071C(M2C_FIELD(p, u32 *, 4)));
        M2C_FIELD(arg0, s32 *, 0x38)++;
        M2C_FIELD(arg0, u8 **, 0x50) = p;
    case 4:
    case 13:
    case 20:
        M2C_FIELD(arg0, s32 *, 0x38) = 20;
        used = M2C_FIELD(arg0, u32 *, 0x54) - M2C_FIELD(arg0, u32 *, 0x3C);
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

#pragma cplusplus on
extern "C" void fn_800AC0A4(void *arg0) {
    if (M2C_FIELD(arg0, DelObj10 **, 0x48) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x48);
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_8001169C(M2C_FIELD(arg0, void **, 0x3C));
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            M2C_FIELD(arg0, s32 *, 4) &= ~0x8000;
        }
    }
}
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

#pragma dont_inline off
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
u8 *record;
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
id=M2C_FIELD(group,u16*,0);M2C_FIELD(group,u16*,0)=__lhbrx(&id,0);
count=M2C_FIELD(group,s16*,2);M2C_FIELD(group,s16*,2)=__lhbrx(&count,0);
offset=M2C_FIELD(group,u32*,4);M2C_FIELD(group,u32*,4)=__lwbrx(&offset,0);
record=group+M2C_FIELD(group,u32*,4);
j=0;
if(M2C_FIELD(group,s16*,2)>0) {
for(;j<M2C_FIELD(group,s16*,2);j++) {
a=M2C_FIELD(record,u32*,0);M2C_FIELD(record,u32*,0)=__lwbrx(&a,0);
b=M2C_FIELD(record,u32*,4);M2C_FIELD(record,u32*,4)=__lwbrx(&b,0);
original.value=M2C_FIELD(record,u64*,8);
lo=((u32*)&original)[0]; ((u32*)&swapped)[1]=__lwbrx(&lo,0);
hi=((u32*)&original)[1]; ((u32*)&swapped)[0]=__lwbrx(&hi,0);
M2C_FIELD(record,u64*,8)=swapped.value;
f0=M2C_FIELD(record,f32*,16);M2C_FIELD(record,u32*,16)=__lwbrx(&f0,0);
f1=M2C_FIELD(record,f32*,20);M2C_FIELD(record,u32*,20)=__lwbrx(&f1,0);
f2=M2C_FIELD(record,f32*,24);M2C_FIELD(record,u32*,24)=__lwbrx(&f2,0);
f3=M2C_FIELD(record,f32*,28);M2C_FIELD(record,u32*,28)=__lwbrx(&f3,0);
px=(u32*)(record+0x20);py=(u32*)(record+0x24);pz=(u32*)(record+0x28);pw=(u32*)(record+0x2C);
for(k=0,v=record;k<M2C_FIELD(record,s32*,4);py+=4,pz+=4,pw+=4,k++,v+=16,px+=4) {
v0=*(f32*)px;*px=__lwbrx(&v0,0);
v1=M2C_FIELD(v,f32*,36);*py=__lwbrx(&v1,0);
v2=M2C_FIELD(v,f32*,40);*pz=__lwbrx(&v2,0);
v3=M2C_FIELD(v,f32*,44);*pw=__lwbrx(&v3,0);
}
record=record+(M2C_FIELD(record,s32*,4)-1)*16;
record+=0x30;
}
}
}
}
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
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f29;
    s32 var_r24;
    s32 var_r29;
    s32 var_r30;
    s32 var_r31;

    var_r24 = arg2;
    temp_f26 = (M2C_FIELD(arg4, f32 *, 0x10) - M2C_FIELD(arg4, f32 *, 0)) / (f32) arg0;
    temp_f27 = lbl_80571D30;
    var_r29 = var_r24;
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
loop_5:
    if (var_r31 < arg1) {
        f32 a = sp[0];
        f32 b = sp[1];
        f32 c = sp[2];
        f32 d = sp[3];
        var_r30 = 0;
loop_3:
        if (var_r30 < arg0) {
            fn_8036E5F0(var_r24, arg3);
            M2C_FIELD(arg5, f32 *, 8) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0) = (f32) (M2C_FIELD(arg4, f32 *, 0) + sp[5]);
            M2C_FIELD(arg5, f32 *, 4) = (f32) (M2C_FIELD(arg4, f32 *, 0x14) + b);
            M2C_FIELD(arg5, f32 *, 0xC) = temp_f29;
            M2C_FIELD(arg5, f32 *, 0x10) = temp_f27;
            M2C_FIELD(arg5, s32 *, 0x14) = arg6;
            M2C_FIELD(arg5, f32 *, 0x20) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0x18) = (f32) (M2C_FIELD(arg4, f32 *, 0) + sp[4]);
            M2C_FIELD(arg5, f32 *, 0x1C) = (f32) (M2C_FIELD(arg4, f32 *, 4) + a);
            M2C_FIELD(arg5, f32 *, 0x24) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0x28) = temp_f27;
            M2C_FIELD(arg5, s32 *, 0x2C) = arg6;
            M2C_FIELD(arg5, f32 *, 0x38) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0x30) = (f32) (M2C_FIELD(arg4, f32 *, 0x30) + sp[6]);
            M2C_FIELD(arg5, f32 *, 0x34) = (f32) (M2C_FIELD(arg4, f32 *, 0x14) + c);
            M2C_FIELD(arg5, f32 *, 0x3C) = temp_f29;
            M2C_FIELD(arg5, f32 *, 0x40) = temp_f29;
            M2C_FIELD(arg5, s32 *, 0x44) = arg6;
            M2C_FIELD(arg5, f32 *, 0x50) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0x48) = (f32) (M2C_FIELD(arg4, f32 *, 0x30) + sp[7]);
            M2C_FIELD(arg5, f32 *, 0x4C) = (f32) (M2C_FIELD(arg4, f32 *, 4) + d);
            M2C_FIELD(arg5, f32 *, 0x54) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0x58) = temp_f29;
            M2C_FIELD(arg5, s32 *, 0x5C) = arg6;
            ((M2C_UNK (*)(void *, s32, s32, f32, f32, f32, f32)) fn_8036E6F8)(arg5, 4, 4,
                M2C_FIELD(arg4, f32 *, 0x30),
                M2C_FIELD(arg4, f32 *, 4) + d,
                M2C_FIELD(arg4, f32 *, 0x14) + c,
                M2C_FIELD(arg4, f32 *, 4) + a);
            var_r24 += 1;
            var_r30 += 1;
            sp[4] += temp_f26;
            sp[5] += temp_f26;
            sp[6] += temp_f26;
            sp[7] += temp_f26;
            goto loop_3;
        }
        var_r29 += 4;
        var_r24 = var_r29;
        sp[0] += temp_f25;
        sp[1] += temp_f25;
        var_r31 += 1;
        sp[2] += temp_f25;
        sp[3] += temp_f25;
        sp[4] = temp_f27;
        sp[5] = temp_f26;
        sp[6] = temp_f26;
        sp[7] = temp_f27;
        goto loop_5;
    }
}

#pragma global_optimizer off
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
#pragma global_optimizer reset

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

#pragma use_lmw_stmw on
M2C_UNK fn_800AED0C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);
    extern u8 lbl_803EC2B0[];
    extern void *lbl_805709A0;
    void *mgr;
    void *self = arg0;
    M2C_FIELD(self, s32 *, 4) = 0;
    M2C_FIELD(self, s32 *, 8) = 0;
    M2C_FIELD(self, s32 *, 0xC) = 0;
    M2C_FIELD(self, void **, 0x10) = lbl_803EC2B0;
    M2C_FIELD(self, s32 *, 0) = 0x47484347;
    fn_8000FC28();
    fn_8000FB90(arg1);
    M2C_FIELD(self, s32 *, 0x14) = M2C_FIELD(M2C_FIELD(lbl_805709A0, void **, 0x120), u16 *, 0x42);
    mgr = lbl_805709A0;
    fn_80362BB0(mgr);
    M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = arg2 & 0xFFFF;
    if (arg3) {
        M2C_FIELD(self, s32 *, 4) |= 0x8000;
        fn_80362950(lbl_805709A0);
    }
    if (arg4) {
        M2C_FIELD(self, s32 *, 4) |= 0x4000;
        fn_80363004(lbl_805709A0);
    }
    return (s32)self;
}

#pragma global_optimizer off
s32 fn_800AEDE4(void *arg0, s32 arg1) {
extern u8 lbl_803EC2B0[], lbl_803DF4E0[];
extern void *lbl_805709A0;
M2C_UNK fn_80363074(void *); M2C_UNK fn_80362968(void *); M2C_UNK fn_80362BB0(void *); M2C_UNK fn_8000FC40(void); M2C_UNK fn_8000D810(void *);
s32 value;
void *p;
if(arg0){
M2C_FIELD(arg0,void**,0x10)=lbl_803EC2B0;
if(M2C_FIELD(arg0,u32*,4)&0x4000) fn_80363074(lbl_805709A0);
if(M2C_FIELD(arg0,u32*,4)&0x8000) fn_80362968(lbl_805709A0);
p=lbl_805709A0;
value=M2C_FIELD(arg0,s32*,0x14);
fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void**,0x120),u16*,0x42)=value % 0x10000U;
fn_8000FC40();
if(arg0){M2C_FIELD(arg0,void**,0x10)=lbl_803DF4E0;M2C_FIELD(arg0,u32*,0)=0x44414544;}
if(arg1>0) fn_8000D810(arg0);
}
return (s32)arg0;
}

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
    M2C_UNK fn_800AFAA0(void *);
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
extern "C" M2C_UNK fn_800AFAA0(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 ofs;
    u32 i;
    VChild *p;
    if (M2C_FIELD(arg0, s32 *, 0x38)) {
        for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u32 *, 0x34) && (p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), VChild **, ofs)) != 0; ofs += 4, i++) {
            p->v03();
        }
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x38));
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x3C));
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x40));
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x34) = 0;
}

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
s32 fn_800AFEDC(void *arg0, s32 *arg1) {
#pragma use_lmw_stmw on
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8035F900(void *,void *);
s32 *fn_800BE5A4(s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
u8 *data, *end, *p;
s32 i,n;
u8 *base=(u8*)arg1;
u32 a,b,x,lo,hi;
void *q;
n=fn_800BE65C((s32*)base);
M2C_FIELD(arg0,s32 *,0x24)=n;
if(!n) return 1;
q=(void*)fn_8000D7B8(n*4);
M2C_FIELD(arg0,void **,0x28)=q;
if(!q) goto fail;
q=(void*)fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x24)*4);
M2C_FIELD(arg0,void **,0x2c)=q;
if(!q) goto fail;
q=(void*)fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x24)*4);
M2C_FIELD(arg0,void **,0x30)=q;
if(!q) goto fail;
data=base+16;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x2c),(s32)data,M2C_FIELD(arg0,s32 *,0x24)*4);
n=M2C_FIELD(arg0,s32 *,0x24)*4;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x30),(s32)(data+n),n);
a=M2C_FIELD(base,u32 *,4);
lo=(a>>8)&0xff00;
hi=(a<<8)&0xff0000;
lo=(a>>24)|(lo&0xffffff00);
hi=(a<<24)|(hi&0x00ffffff);
b=M2C_FIELD(arg1,u32 *,8);
x=b<<24;
x=(b<<8&0xff0000)|(x&0xff00ffff);
x=(x&0xffff00ff)|(b>>8&0xff00);
x=(x&0xffffff00)|(b>>24);
base+=x;
p=base;
end=(lo|hi)+p;
for(i=0;p && p<end;) {
if(*(u32*)p==0x4e554c4c) M2C_FIELD(arg0,void ***,0x18)[i]=0;
else {
q=fn_8000D760(0x48);
if(q) q=fn_8035F900(q,p);
M2C_FIELD(arg0,void ***,0x28)[i]=q;
q=M2C_FIELD(arg0,void ***,0x28)[i];
if(!q || (M2C_FIELD(q,u32 *,4)&0x40000000)) goto fail;
}
i++;
p=(u8*)fn_800BE5A4((s32*)p);
}
return 1;
fail: return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_800B0058(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32*);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8036F634(void*,s32*);
s32 *fn_800BE5A4(s32*);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *table;
u32 end;
s32 *p;
u32 offset,b,a,size;
s32 index=0;
void *obj;
s32 count;
p=arg1;
count=fn_800BE65C(p);
M2C_FIELD(arg0,s32*,0x34)=count;
if(!count) return 1;
M2C_FIELD(arg0,s32*,0x38)=fn_8000D7B8(count*4);
if(!M2C_FIELD(arg0,s32*,0x38)) goto fail;
M2C_FIELD(arg0,s32*,0x3C)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(!M2C_FIELD(arg0,s32*,0x3C)) goto fail;
M2C_FIELD(arg0,s32*,0x40)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(!M2C_FIELD(arg0,s32*,0x40)) goto fail;
table=p+4;
fn_8037EDD0(M2C_FIELD(arg0,s32*,0x3C),(s32)table,M2C_FIELD(arg0,s32*,0x34)*4);
fn_8037EDD0(M2C_FIELD(arg0,s32*,0x40),(s32)table+M2C_FIELD(arg0,s32*,0x34)*4,M2C_FIELD(arg0,s32*,0x34)*4);
a=p[1]; b=p[2];
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=(offset&0xffff00ff)|((b>>8)&0xff00);
offset=(offset&0xffffff00)|(b>>24);
p=(s32*)((u8*)p+offset);
end=size+(u32)p;
while(p && (u32)p<end) {
if((u32)*p==0x4E554C4C) M2C_FIELD(arg0,s32**,0x18)[index]=0;
else {
obj=fn_8000D760(0x150);
if(obj) obj=fn_8036F634(obj,p);
M2C_FIELD(arg0,void***,0x38)[index]=obj;
obj=M2C_FIELD(arg0,void***,0x38)[index];
if(!obj || (M2C_FIELD(obj,u32*,4)&0x40000000)) goto fail;
}
index++;
p=fn_800BE5A4(p);
}
return 1;
fail: return 0;
}

#pragma use_lmw_stmw on
s32 fn_800B01D4(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_80370FFC(void *,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
u8 *cur;
u8 *table;
u32 end;
u32 offset,a,b,size;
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
a=arg1[1];b=arg1[2];
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
cur=(u8 *)((u8 *)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)cur;
for(index=0;cur && (u32)cur<end;) {
if(*(s32*)cur==0x4E554C4C) M2C_FIELD(M2C_FIELD(arg0,void **,0x18),void **,index)=0;
else {
p=fn_8000D760(0x48);
if(p) p=fn_80370FFC(p,(s32)cur,M2C_FIELD(M2C_FIELD(arg0,void **,0x50),u32 *,index)&1);
M2C_FIELD(M2C_FIELD(arg0,void **,0x48),void **,index)=p;
p=M2C_FIELD(M2C_FIELD(arg0,void **,0x48),void **,index);
if(!p || (M2C_FIELD(p,u32 *,4)&0x40000000)) goto fail;
}
index+=4;
cur=(u8*)fn_800BE5A4((s32*)cur);
}
return 1;
fail:
return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
s32 fn_800B035C(void *arg0, s32 *arg1) {
s32 fn_8000D7B8(s32);
s32 fn_800BE65C(s32 *);
s32 *fn_800BE5A4(s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 count, ptr, size, offset;
s32 data;
u32 b,hi,lo,off,end,a;
s32 *p;
count=fn_800BE65C(arg1);
M2C_FIELD(arg0,s32 *,0x54)=count;
if(count==0) return 1;
ptr=fn_8000D7B8(count*4);
M2C_FIELD(arg0,s32 *,0x5C)=ptr;
if(ptr) {
ptr=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x54)*4);
M2C_FIELD(arg0,s32 *,0x58)=ptr;
if(ptr) {
ptr=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x54)*4);
M2C_FIELD(arg0,s32 *,0x60)=ptr;
if(ptr) {
ptr=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x54)*4);
M2C_FIELD(arg0,s32 *,0x64)=ptr;
if(ptr) {
data=(s32)arg1+0x10;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x60),data,M2C_FIELD(arg0,s32 *,0x54)*4);
size=M2C_FIELD(arg0,s32 *,0x54)*4;
fn_8037EDD0(M2C_FIELD(arg0,s32 *,0x64),data+size,size);
a=arg1[1]; b=arg1[2];
hi=(a>>24)|((a>>8)&0xff00); lo=(a<<24)|((a<<8)&0xff0000);
off=b<<24;
off=((b<<8)&0xff0000)|(off&0xff00ffff);
off=(off&0xffff00ff)|((b>>8)&0xff00);
off=(off&0xffffff00)|(b>>24);
p=(s32*)((u8*)arg1+off);
size=hi|lo;
end=size+(u32)p;
offset=0;
while(p && (u32)p<end) {
if((u32)*p==0x4E554C4C) {
M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),s32 *,offset)=0;
M2C_FIELD(M2C_FIELD(arg0,void **,0x58),s32 *,offset)=0;
} else {
M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),s32 **,offset)=p;
M2C_FIELD(M2C_FIELD(arg0,void **,0x58),s32 **,offset)=p;
}
offset+=4;
p=fn_800BE5A4(p);
}
return 1;
}}}}
return 0;
}

#pragma use_lmw_stmw off
#pragma global_optimizer on
s32 fn_800B04DC(void *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 index;
u8 *table;
u32 end;
s32 *p;
u32 b,size,offset,a;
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
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
p=(s32 *)((u8 *)arg1+offset);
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
u32 count,x,i,n;
u32 *base;
u32 *entry;
s8 *p;
u32 flags;
M2C_FIELD(arg0,s32*,0)=(s32)arg1;
M2C_FIELD(arg0,s32*,4)=0;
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
for(i=0;i<count;i++){
base=M2C_FIELD(arg0,u32**,4);
entry=base+i;
x=entry[1];
entry[1]=(u32)base+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
}
flags=M2C_FIELD(arg1,u16*,0xE);
if((((s32)flags>>8)|(flags<<8))&1){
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
void fn_800B14F4(void *arg0) {
extern const f32 lbl_80571DA4;
f32 temp_f1,temp_f2,temp_f3,temp_f4,temp_f5,temp_f6,temp_f7,temp_f8;
s32 temp_r4,temp_r3;
if(M2C_FIELD(arg0,void **,0xE8)) {
void *temp_r0=M2C_FIELD(arg0,void **,0xE8);
M2C_FIELD(M2C_FIELD(temp_r0,void **,0x10),void (**)(void *),0x14)(temp_r0);
M2C_FIELD(arg0,void **,0xE8)=0;
}
if(M2C_FIELD(arg0,s32 *,0xEC)) {
temp_f8=M2C_FIELD(arg0,f32 *,0x100);
temp_f7=M2C_FIELD(arg0,f32 *,0x104);
temp_f6=M2C_FIELD(arg0,f32 *,0x108);
temp_f5=M2C_FIELD(arg0,f32 *,0x10c);
temp_f4=M2C_FIELD(arg0,f32 *,0x110);
temp_f3=M2C_FIELD(arg0,f32 *,0x114);
temp_f2=M2C_FIELD(arg0,f32 *,0x118);
temp_f1=M2C_FIELD(arg0,f32 *,0x11c);
temp_r4=M2C_FIELD(arg0,s32 *,0x120);
temp_r3=M2C_FIELD(arg0,s32 *,0x124);
M2C_FIELD(arg0,s32 *,0xEC)=0;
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
M2C_FIELD(arg0,s32 *,0xb8)=temp_r4;
M2C_FIELD(arg0,s32 *,0xb0)=temp_r4;
M2C_FIELD(arg0,s32 *,0xd4)=temp_r3;
M2C_FIELD(arg0,s32 *,0xcc)=temp_r3;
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

void fn_800B2EC4(void *arg0){
void fn_800B1898(void*);s32 fn_803489A0(void*);s32 fn_800B379C(void*,s32);void fn_800B3568(void*);void fn_800B3584(void*,s32);M2C_UNK fn_8001788C(s32,void*,...);
void fn_800B36FC(s32);void fn_800B371C(s32);void fn_800B3744(s32);
s32 fn_80347E10(void*,void*,s32,void*,void*);s32 fn_80347230(void*,s32,s32,void*,void*);s32 fn_80348000(void*,void*,void*);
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
if(fn_800B379C(arg0,fn_80347E10(path,(u8*)arg0+0x40,1,fn_800B36FC,(u8*)arg0+0xD0)))goto error;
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
if(fn_800B379C(arg0,fn_80348000((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
case 41:
if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
fn_800B3584(arg0,1);break;
case 100:error:
M2C_FIELD(arg0,s32*,0x3C)=100;fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x199));fn_800B3568(arg0);fn_800B3584(arg0,0);break;
case 300:closeError:
M2C_FIELD(arg0,s32*,0x3C)=300;lbl_8056FE68=lbl_8056FE64;lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,fn_80348000((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto doneError;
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

M2C_UNK fn_800B3520(void *arg0, s32 arg1) {
    u32 flags;

    if (isFlagged(arg0)) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    flags = M2C_FIELD(arg0, u32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    flags |= 0x80000000;
    flags &= ~0x60000000;
    M2C_FIELD(arg0, u32 *, 4) = flags;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return 1;
}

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
        M2C_FIELD(arg0, u16 *, 8) &= ~(3 << (n * 2));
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

    fn_8036ECB0(arg1, &x, &y);
    fn_8036ECD0(arg1, &ox, &oy);
    fn_8036ECF0(arg1, &sx, &sy);
    s = fn_8036EC88(arg1);
    x -= ox;
    y -= oy;
    arg0[0] = sx * s;
    arg0[1] = lbl_80571DB8;
    arg0[2] = lbl_80571DB8;
    arg0[3] = lbl_80571DB8;
    arg0[4] = lbl_80571DB8;
    arg0[5] = -sy * s;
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
    sx = w * s;
    sy = -h * s;
    x0 = x0 - x1;
    y0 = y0 - y1;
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
    M2C_UNK fn_800B4350(void *);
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
    M2C_UNK fn_800B4350(void *);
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
    v = (u8 *) p + Swap32_B071C(M2C_FIELD(p, u32 *, 8));
    M2C_FIELD(arg0, void **, 0x18) = v;
    M2C_FIELD(v, void **, 0) = v + 0x10;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4) = (s32) M2C_FIELD(v, void **, 0) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4;
    sp1C = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, 8);
    base = (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) * 4;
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
            M2C_FIELD(base, void **, 0) = end;
            for (j = 0; j < M2C_FIELD(base, u8 *, 8); j++) {
                sp18 = M2C_FIELD((u8 *) M2C_FIELD(base, void **, 0) + j * 0x28, u32 *, 0x10);
                M2C_FIELD((u8 *) M2C_FIELD(base, void **, 0) + j * 0x28, u32 *, 0x10) = __lwbrx(&sp18, 0);
                sp14 = M2C_FIELD((u8 *) M2C_FIELD(base, void **, 0) + j * 0x28, u32 *, 0x14);
                M2C_FIELD((u8 *) M2C_FIELD(base, void **, 0) + j * 0x28, u32 *, 0x14) = __lwbrx(&sp14, 0);
                sp10 = M2C_FIELD((u8 *) M2C_FIELD(base, void **, 0) + j * 0x28, u32 *, 0x18);
                M2C_FIELD((u8 *) M2C_FIELD(base, void **, 0) + j * 0x28, u32 *, 0x18) = __lwbrx(&sp10, 0);
                spC = M2C_FIELD((u8 *) M2C_FIELD(base, void **, 0) + j * 0x28, u32 *, 0x1C);
                M2C_FIELD((u8 *) M2C_FIELD(base, void **, 0) + j * 0x28, u32 *, 0x1C) = __lwbrx(&spC, 0);
            }
            end += M2C_FIELD(base, u8 *, 8) * 0x28;
        }
        if (M2C_FIELD(base, u8 *, 9) != 0) {
            M2C_FIELD(base, void **, 4) = end;
            for (j = 0; j < M2C_FIELD(base, u8 *, 9); j++) {
                sp8 = M2C_FIELD((u8 *) M2C_FIELD(base, void **, 4) + j * 0xC, u32 *, 4);
                M2C_FIELD((u8 *) M2C_FIELD(base, void **, 4) + j * 0xC, u32 *, 4) = __lwbrx(&sp8, 0);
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

M2C_UNK fn_800B4350(void *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp != 0) {
        fn_8000D82C(temp);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        temp = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp) {
            fn_8000D82C(temp);
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        temp = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp) {
            fn_8000D82C(temp);
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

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
f32 fn_800B4E48(void *,void *,f32);
extern char lbl_803B9430[];
extern const f32 lbl_80571DD0;
u8 *p,*base;
s32 off,count,i,n;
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
p=base+i*20;
return fn_800B4E48(arg0,p,(t-M2C_FIELD(p,f32*,12))/(M2C_FIELD(p,f32*,16)-M2C_FIELD(p,f32*,12)));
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
f32 fn_800B4E48(void *arg0, void *arg1, f32 farg0) {
    extern const f32 lbl_80571DD4;
    extern f32 lbl_80571DE0;
    f32 temp_f4;

    temp_f4 = lbl_80571DD4 - farg0;
    return (farg0 * (M2C_FIELD(arg1, f32 *, 8) * farg0)) + ((temp_f4 * (M2C_FIELD(arg1, f32 *, 0) * temp_f4)) + (temp_f4 * (lbl_80571DE0 * M2C_FIELD(arg1, f32 *, 4) * farg0)));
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
void fn_800B527C(void *arg0, s32 arg1, u32 arg2, u32 arg3, f32 farg0) {
extern char lbl_803B9430[]; extern const f32 lbl_80571DE4,lbl_80571DE8;
    TransformB527C *obj=(TransformB527C*)arg1;



    s32 temp_r6;
    u32 temp_r0;
    TransformB527C *temp_r3_2;
    TransformB527C *temp_r3_3;
    TransformB527C *temp_r3_4;
    TransformB527C *temp_r3_5;

    temp_r0 = arg2 - 4;
        switch (arg2) {                             /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            switch (arg3) {                         /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                { u32 flags=obj->flags; obj->position[0] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 1:                                 /* switch 2 */
                { u32 flags=obj->flags; obj->position[1] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 2:                                 /* switch 2 */
                { u32 flags=obj->flags; obj->position[2] = farg0; obj->flags=flags|0x80000000; }
                return;
            }
            break;
        case 1: {                                     /* switch 1 */
            arg2 = (s32) ((lbl_80571DE4 * farg0) / lbl_80571DE8);
            switch (arg3) {                         /* switch 3; irregular */
            case 0:                                 /* switch 3 */
                { u32 flags=obj->flags; obj->rotation[0] = arg2; obj->flags=flags|0x80000000; }
                return;
            case 1:                                 /* switch 3 */
                { u32 flags=obj->flags; obj->rotation[1] = arg2; obj->flags=flags|0x80000000; }
                return;
            case 2:                                 /* switch 3 */
                { u32 flags=obj->flags; obj->rotation[2] = arg2; obj->flags=flags|0x80000000; }
                return;
            }
            break;
        } case 2:                                     /* switch 1 */
            switch (arg3) {                         /* switch 4; irregular */
            case 0:                                 /* switch 4 */
                { u32 flags=obj->flags; obj->scale[0] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 1:                                 /* switch 4 */
                { u32 flags=obj->flags; obj->scale[1] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 2:                                 /* switch 4 */
                { u32 flags=obj->flags; obj->scale[2] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 3:                                 /* switch 4 */
                { u32 flags=obj->flags; obj->scale[0] = farg0; obj->flags=flags|0x80000000; }
                obj->scale[1] = farg0;
                return;
            }
            break;
        case 3:                                     /* switch 1 */
            switch (arg3) {                         /* switch 5; irregular */
            case 0:                                 /* switch 5 */
                { u32 flags=obj->flags; obj->offset[0] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 1:                                 /* switch 5 */
                { u32 flags=obj->flags; obj->offset[1] = farg0; obj->flags=flags|0x80000000; }
                return;
            case 2:                                 /* switch 5 */
                { u32 flags=obj->flags; obj->offset[2] = farg0; obj->flags=flags|0x80000000; }
                return;
            }
            break;
        case 4: case 5: case 6: case 7: {

        s32 temp_r5 = (s32) farg0;
        switch (arg3) {                             /* switch 6; irregular */
        case 0:                                     /* switch 6 */
            temp_r3_2 = (TransformB527C*)((u8*)obj + (temp_r0 * 4));
            temp_r3_2->colors[0] &= 0xFFFFFF; temp_r3_2->colors[0] |= temp_r5 << 24;
            return;
        case 1:                                     /* switch 6 */
            temp_r3_3 = (TransformB527C*)((u8*)obj + (temp_r0 * 4));
            temp_r3_3->colors[0] &= 0xFFFFFF00; temp_r3_3->colors[0] |= temp_r5 & 0xFF;
            return;
        case 2:                                     /* switch 6 */
            temp_r3_4 = (TransformB527C*)((u8*)obj + (temp_r0 * 4));
            temp_r3_4->colors[0] = (s32) ((temp_r3_4->colors[0] & 0xFFFF00FF & ~0xFF00) | ((temp_r5 << 8) & 0xFF00));
            return;
        case 3:                                     /* switch 6 */
            temp_r3_5 = (TransformB527C*)((u8*)obj + (temp_r0 * 4));
            temp_r3_5->colors[0] = (s32) ((temp_r3_5->colors[0] & 0xFF00FFFF & ~0xFF0000) | ((temp_r5 << 0x10) & 0xFF0000));
            return;
        }
 break;
        } case 8: {                                     /* switch 1 */
            s32 temp_r0_2 = (s32) farg0;
            switch (arg3) {                         /* switch 7; irregular */
            case 0:                                 /* switch 7 */
                temp_r6 = temp_r0_2 << 0x18;
                { u32 c3,c2,c1,c0;
c0 = (s32) ((obj->colors[0] & 0xFFFFFF & ~0xFF000000) | (temp_r0_2 << 0x18));
c1 = (s32) ((temp_r6 & ~0xFFFFFF) | (obj->colors[1] & 0xFFFFFF));
c2 = (s32) ((temp_r6 & ~0xFFFFFF) | (obj->colors[2] & 0xFFFFFF));
c3 = (s32) (((temp_r0_2 << 0x18) & ~0xFFFFFF) | (obj->colors[3] & 0xFFFFFF));
obj->colors[0]=c0; obj->colors[1]=c1; obj->colors[2]=c2; obj->colors[3]=c3; }
                return;
            case 1:                                 /* switch 7 */
                { u32 c3,c2,c1,c0;
c0 = (s32) ((obj->colors[0] & 0xFFFFFF00 & ~0xFF) | (temp_r0_2 & 0xFF));
c1 = (s32) (((u8) temp_r0_2 & ~0xFFFFFF00) | (obj->colors[1] & 0xFFFFFF00));
c2 = (s32) (((u8) temp_r0_2 & ~0xFFFFFF00) | (obj->colors[2] & 0xFFFFFF00));
c3 = (s32) (((u8) temp_r0_2 & ~0xFFFFFF00) | (obj->colors[3] & 0xFFFFFF00));
obj->colors[0]=c0; obj->colors[1]=c1; obj->colors[2]=c2; obj->colors[3]=c3; }
                return;
            case 2:                                 /* switch 7 */
                { u32 c3,c2,c1,c0;
c0 = (s32) ((obj->colors[0] & 0xFFFF00FF & ~0xFF00) | ((temp_r0_2 << 8) & 0xFF00));
c1 = (s32) ((obj->colors[1] & 0xFFFF00FF & ~0xFF00) | ((temp_r0_2 << 8) & 0xFF00));
c2 = (s32) ((obj->colors[2] & 0xFFFF00FF & ~0xFF00) | ((temp_r0_2 << 8) & 0xFF00));
c3 = (s32) ((obj->colors[3] & 0xFFFF00FF & ~0xFF00) | ((temp_r0_2 << 8) & 0xFF00));
obj->colors[0]=c0; obj->colors[1]=c1; obj->colors[2]=c2; obj->colors[3]=c3; }
                return;
            case 3:                                 /* switch 7 */
                { u32 c3,c2,c1,c0;
c0 = (s32) ((obj->colors[0] & 0xFF00FFFF & ~0xFF0000) | ((temp_r0_2 << 0x10) & 0xFF0000));
c1 = (s32) ((obj->colors[1] & 0xFF00FFFF & ~0xFF0000) | ((temp_r0_2 << 0x10) & 0xFF0000));
c2 = (s32) ((obj->colors[2] & 0xFF00FFFF & ~0xFF0000) | ((temp_r0_2 << 0x10) & 0xFF0000));
c3 = (s32) ((obj->colors[3] & 0xFF00FFFF & ~0xFF0000) | ((temp_r0_2 << 0x10) & 0xFF0000));
obj->colors[0]=c0; obj->colors[1]=c1; obj->colors[2]=c2; obj->colors[3]=c3; }
                return;
            }
            break;
 } }
 fn_8000ED4C(lbl_803B9430 + 0x52);
}
#pragma pop
void fn_800B5660(void *arg0) {
    void fn_800B5078(void *);
    extern const f32 lbl_80571DD0;
    AngleState *s;

    s = (AngleState *) arg0;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        s->angle = s->rate * ((f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44)) + s->angle;
        if (s->hi >= lbl_80571DD0 && s->angle >= s->hi) {
            if (s->mode != 0) {
                while (s->angle >= s->hi) {
                    s->angle = s->angle - (s->hi - s->lo);
                }
            } else {
                u32 *p = (u32 *) ((u8 *) arg0 + 4);
                s->angle = s->hi;
                *p &= ~0x8000;
            }
        }
        fn_800B5078(arg0);
    }
}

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
u32 *keys=(u32 *)((u8 *)arg0+0x484);
s32 *items=(s32 *)((u8 *)arg0+0x84);
s32 left=arg1;
s32 right=arg2;
u32 pivot=keys[arg1+(arg2-arg1)/2];
s32 temp;
while(left<right) {
if(keys[left]<pivot) left++;
else if(keys[right]>pivot) right--;
else {
temp=items[left]; items[left]=items[right]; items[right]=temp;
temp=keys[left]; keys[left]=keys[right]; keys[right]=temp;
left++; right--;
}
}
if(left==right) {
if(arg2-arg1==1) return;
{ s32 less=pivot>keys[left];
if(less) left++;
if(!less) right--;
}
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
    void fn_8000C000();

    fn_800B6B20(arg0);
    M2C_FIELD(arg0, s32 *, 0xE4) = fn_8000FD20();
    M2C_FIELD(arg0, void **, 0xF0) = fn_8000C000;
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
    M2C_FIELD(arg0, s32 *, 0xCC) = M2C_FIELD(arg0, s32 *, 0xD0) = M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 1;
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
s32 value;
u16 saved;
fn_80362950(lbl_805709A0);
M2C_FIELD(lbl_8056FE70,s32 *,0x884)=0;
fn_800B6D98((s32)arg0,1,0,lbl_803B94C0,3,1);
if(M2C_FIELD(arg0,u32 *,0xF0)&0x2000) {
fn_8000FC28(); fn_8000FB90(M2C_FIELD(arg0,s32 *,0xE4)); fn_80362950(lbl_805709A0);
}
if(M2C_FIELD(arg0,u32 *,0xF0)&0x1000) {
void *mgr=lbl_805709A0; value=M2C_FIELD(arg0,u32 *,0xE8);
saved=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)value&0xFFFF;
}
fn_800B68AC((void *)lbl_8056FE70);
if(M2C_FIELD(arg0,u32 *,0xF0)&0x1000) {
void *restore=lbl_805709A0; u64 old=saved; fn_80362BB0(restore);
M2C_FIELD(M2C_FIELD(restore,void **,0x120),u16 *,0x42)=old&0xFFFF;
}
if(M2C_FIELD(arg0,u32 *,0xF0)&0x2000) { fn_80362968(lbl_805709A0); fn_8000FC40(); }
fn_80362968(lbl_805709A0);
}

#pragma global_optimizer off
#pragma dont_inline off
#pragma use_lmw_stmw on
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
        BlendLoopB6D98(out, (u32 *) arg3);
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
                M2C_FIELD(p, s32 *, 0xDC) = NodeCallB6D98_v03((void *) arg0);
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
        s32 p;
        out = buf;
        p = M2C_FIELD(arg0, s32 *, 0xFC);
        while (p != 0) {
            if (M2C_FIELD(p, s32 *, 0xDC) >= 0) {
                NodeCallB6D98_v02((void *) arg0, (s32) out);
                out += 0x38;
            }
            p = M2C_FIELD(p, s32 *, 0x104);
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
#pragma use_lmw_stmw reset
#pragma dont_inline on
#pragma global_optimizer reset

void fn_800B7230(Transform7230 *arg0) {
M2C_UNK fn_8039E28C();
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039E3D0(void *,void *,void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
f32 v[4]; f32 x,y,z;
fn_8039E28C(&arg0->matrix);
fn_8039E338(&arg0->matrix,&arg0->matrix,&arg0->position);
fn_8039E338(&arg0->matrix,&arg0->matrix,&arg0->pivot);
if(M2C_FIELD(arg0,u32 *,0xD4)!=0) fn_8039EA48(&arg0->matrix,&arg0->matrix,arg0->rotation[0],arg0->rotation[1],arg0->rotation[2]);
fn_8039E3D0(&arg0->matrix,&arg0->matrix,&arg0->scale);
z=-M2C_FIELD(arg0,f32 *,0xB4); y=-M2C_FIELD(arg0,f32 *,0xB0); x=-M2C_FIELD(arg0,f32 *,0xAC);
((u32 *)v)[1]=0; ((u32 *)v)[0]=0; ((u32 *)v)[2]=0; ((u32 *)v)[3]=0;
v[0]=x; v[1]=y; v[2]=z;
fn_8039E338(&arg0->matrix,&arg0->matrix,v);
}
#pragma global_optimizer reset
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

s32 fn_800B735C(void *arg0, void *arg1, s32 arg2, u32 *arg3) {
    void fn_8039E2A8(s32, void *, void *);
    u8 *p = arg0;
    u8 i;
    u32 c;
    u32 a;

    if (M2C_FIELD(arg1, s32 *, 0x34) != 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        c = M2C_FIELD(arg1, u32 *, 0x30);
        if (c != 0xFFFFFFFF) {
            a = M2C_FIELD(p, u32 *, 0x84);
            arg3[0] = ((((a >> 24) * (c >> 24) + 0xFF) >> 8) << 24) |
                      (((((a >> 16) & 0xFF) * ((c >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                      (((((a >> 8) & 0xFF) * ((c >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                      (((a & 0xFF) * (c & 0xFF) + 0xFF) >> 8);
        } else {
            arg3[0] = M2C_FIELD(p, u32 *, 0x84);
        }
        c = M2C_FIELD(arg1, u32 *, 0x30);
        if (c != 0xFFFFFFFF) {
            a = M2C_FIELD(p, u32 *, 0x88);
            arg3[1] = ((((a >> 24) * (c >> 24) + 0xFF) >> 8) << 24) |
                      (((((a >> 16) & 0xFF) * ((c >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                      (((((a >> 8) & 0xFF) * ((c >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                      (((a & 0xFF) * (c & 0xFF) + 0xFF) >> 8);
        } else {
            arg3[1] = M2C_FIELD(p, u32 *, 0x88);
        }
        p += 8;
        arg3 += 2;
    }
    fn_8039E2A8(arg2, (u8 *)arg0 + 0x14, arg1);
    return 1;
}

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
    s32 off;
    s32 dir;
    s32 pos;
    s32 color;
    f32 sv, cv, t;
    u8 *p;
    u8 *q;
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
    off = 0;
    while (i < n) {
        pos = forward ? arg1 + dist : arg1 - dist;
        sv = fn_8039DFA8(pos);
        cv = fn_8039DFF4(pos);
        p = buf + off;
        t = (f32) dist / (f32) dir;
        M2C_FIELD(p, f32 *, 0x00) = M2C_FIELD(arg0, f32 *, 0x08) * cv + M2C_FIELD(arg0, f32 *, 0x00);
        M2C_FIELD(p, f32 *, 0x04) = M2C_FIELD(arg0, f32 *, 0x04) - M2C_FIELD(arg0, f32 *, 0x0C) * sv;
        M2C_FIELD(p, f32 *, 0x10) = M2C_FIELD(arg0, f32 *, 0x10) * cv + M2C_FIELD(arg0, f32 *, 0x00);
        M2C_FIELD(p, f32 *, 0x14) = M2C_FIELD(arg0, f32 *, 0x04) - M2C_FIELD(arg0, f32 *, 0x14) * sv;
        M2C_FIELD(p, f32 *, 0x18) = lbl_80571E00;
        M2C_FIELD(p, f32 *, 0x08) = lbl_80571E00;
        color = fn_803A0C8C(arg3, arg4, t);
        M2C_FIELD(p, s32 *, 0x1C) = color;
        M2C_FIELD(p, s32 *, 0x0C) = color;
        off += 0x20;
        i++;
        dist += M2C_FIELD(arg0, s32 *, 0x18);
    }
    pos = arg2;
    sv = fn_8039DFA8(pos);
    cv = fn_8039DFF4(pos);
    p = buf + n * 0x20;
    q = buf + (n * 2 + 1) * 0x10;
    M2C_FIELD(p, f32 *, 0x00) = M2C_FIELD(arg0, f32 *, 0x08) * cv + M2C_FIELD(arg0, f32 *, 0x00);
    M2C_FIELD(p, f32 *, 0x04) = M2C_FIELD(arg0, f32 *, 0x04) - M2C_FIELD(arg0, f32 *, 0x0C) * sv;
    M2C_FIELD(q, f32 *, 0x00) = M2C_FIELD(arg0, f32 *, 0x10) * cv + M2C_FIELD(arg0, f32 *, 0x00);
    M2C_FIELD(q, f32 *, 0x04) = M2C_FIELD(arg0, f32 *, 0x04) - M2C_FIELD(arg0, f32 *, 0x14) * sv;
    M2C_FIELD(q, f32 *, 0x08) = lbl_80571E00;
    M2C_FIELD(p, f32 *, 0x08) = lbl_80571E00;
    M2C_FIELD(q, s32 *, 0x0C) = arg4;
    M2C_FIELD(p, s32 *, 0x0C) = arg4;
    fn_80362950(lbl_805709A0);
    p = (u8 *) fn_80362980(lbl_805709A0);
    v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0;
    ((f32 *) v)[2] = farg0;
    fn_8039E338(p, p, v);
    fn_80362410(buf, verts, arg5);
    fn_80362968(lbl_805709A0);
    fn_8000D82C((s32) buf);
}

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

void fn_800B7980(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    f32 dx;
    f32 dy;
    f32 y4, x4, y3, x3, y2, x2, y1, x1;
    f32 d;

    if (M2C_FIELD(arg0, s32 *, 0x1C) < M2C_FIELD(arg0, s32 *, 0x18)) {
        dx = M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
        dy = M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(arg0, s32 *, 0x1C) * 0x4C, s32 *, 0) = 0;
        d = fn_8039DF20(dx * dx + dy * dy);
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

#pragma push
#pragma global_optimizer on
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
    f32 one, distance, t0, t1, a, b;
    s32 i, c0, off, c1;
    u8 *record;
    void *matrix;
    farg0=farg0*M2C_FIELD(arg0,f32*,0x20);
    farg1=farg1*M2C_FIELD(arg0,f32*,0x20);
    if (farg0 >= farg1) return;
    distance = lbl_80571E00;
    one=lbl_80571E18;
    for (i=0,off=0; i<M2C_FIELD(arg0,s32*,0x1c); i++,off+=0x4c) {
        if (distance > farg1) break;
        record=M2C_FIELD(arg0,u8**,0x14)+off;
        if (distance+M2C_FIELD(record,f32*,4)<farg0) {
            distance+=M2C_FIELD(record,f32*,4);
        } else {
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
plain[2].x=(one-t1)*M2C_FIELD(record,f32*,8)+t1*M2C_FIELD(record,f32*,24);
plain[2].y=(one-t1)*M2C_FIELD(record,f32*,12)+t1*M2C_FIELD(record,f32*,28);
plain[3].x=(one-t1)*M2C_FIELD(record,f32*,16)+t1*M2C_FIELD(record,f32*,32);
plain[3].y=(one-t1)*M2C_FIELD(record,f32*,20)+t1*M2C_FIELD(record,f32*,36);
plain[0].z=plain[1].z=plain[2].z=plain[3].z=lbl_80571E00;
plain[0].color=plain[1].color=c0;
plain[2].color=plain[3].color=c1;

                    fn_80362950(lbl_805709A0);
                    matrix=(void*)fn_80362980(lbl_805709A0);
                    v[0]=v[1]=v[2]=v[3]=0;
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
textured[2].x=(one-t1)*M2C_FIELD(record,f32*,8)+t1*M2C_FIELD(record,f32*,24);
textured[2].y=(one-t1)*M2C_FIELD(record,f32*,12)+t1*M2C_FIELD(record,f32*,28);
textured[3].x=(one-t1)*M2C_FIELD(record,f32*,16)+t1*M2C_FIELD(record,f32*,32);
textured[3].y=(one-t1)*M2C_FIELD(record,f32*,20)+t1*M2C_FIELD(record,f32*,36);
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
                    vt[0]=vt[1]=vt[2]=vt[3]=0;
                    ((f32*)vt)[2]=farg2;
                    fn_8039E338(matrix,matrix,vt);
                    fn_80362428(textured,4,arg3);
                    fn_80362968(lbl_805709A0);
                }
            } else if(M2C_FIELD(record,s32*,0)==1) {
                fn_800B75A8(record+0x28,
                    (s32)((one-t0)*(f32)M2C_FIELD(record,s32*,0x44)+t0*(f32)M2C_FIELD(record,s32*,0x48)),
                    (s32)((one-t1)*(f32)M2C_FIELD(record,s32*,0x44)+t1*(f32)M2C_FIELD(record,s32*,0x48)),
                    c0,c1,arg3,farg2);
            }
            distance+=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+off,f32*,4);
        }
    }
}
#pragma pop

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
extern f32 lbl_80571E20;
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
{ u32 flags=M2C_FIELD(arg0,u32 *,4);
M2C_FIELD(arg0,s32 *,0x54)=-1;
M2C_FIELD(arg0,f32 *,0x58)=lbl_80571E20;
M2C_FIELD(arg0,u32 *,4)=flags|0x80000000; }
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
    u32 color;
    void *mgr;
    void *obj;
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
offset=M2C_FIELD(a,u32*,8); size=M2C_FIELD(a,u32*,4);
b=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)a));
offset=M2C_FIELD(b,u32*,8); size=M2C_FIELD(b,u32*,4);
c=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)b));
offset=M2C_FIELD(c,u32*,8); size=M2C_FIELD(c,u32*,4);
d=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)c));
offset=M2C_FIELD(d,u32*,8); size=M2C_FIELD(d,u32*,4);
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
owner->nodes[i].prev=&owner->nodes[(u32)i-1];
owner->nodes[i].next=&owner->nodes[(u32)i+1];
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

void fn_800B9538(void *arg0) {
    void fn_800BB8A8(void *);
    M2C_UNK fn_800BBCE0(void *);
    M2C_UNK fn_80363EF4();
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x1610);
    if (Flags_Test(arg0, 0x8000)) {
        Flags_Clear(arg0, 0x8000);
        while (var_r31 != NULL) {
            fn_800BB8A8(var_r31);
            fn_800BBCE0(var_r31);
            var_r31 = M2C_FIELD(var_r31, void **, 0x5C);
        }
        fn_80363EF4();
        M2C_FIELD(arg0, u32 *, 4) |= 0x4000;
    } else {
        while (var_r31 != NULL) {
            fn_800BBCE0(var_r31);
            var_r31 = M2C_FIELD(var_r31, void **, 0x5C);
        }
    }
}

void fn_800B95D0(void *arg0) {
    M2C_UNK fn_80363F2C();

    if (Flags_Test(arg0, 0x4000)) {
        Flags_Clear(arg0, 0x4000);
        fn_80363F2C();
    }
}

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
    M2C_UNK fn_800B9AD4(void *, s32, s32);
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
M2C_UNK fn_800B9AD4(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056FE78;
    s32 fn_8000D7B8(s32);
    void fn_800BB828(void *, void *, s32);
    s32 j;
    s32 i;
    s32 k;
    s32 n;
    u8 c;
    s32 src;
    s8 *e;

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
        e = (s8 *) *(s32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x18) + j);
        e[M2C_FIELD(arg0, s32 *, 0x1C) * 2] = 0x0A;
        e = (s8 *) *(s32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x18) + j);
        e[M2C_FIELD(arg0, s32 *, 0x1C) * 2 + 1] = -1;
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
    s32 var_r4, var_r4_2, var_r5, var_r0;
    s32 var_r6, var_r7;
    s32 x, y, rowOff, xEnd, yEnd, rowPtr, colOff, col, type;
    u8 *cell;
    u8 ch;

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
    for (; y < yEnd; y++, rowOff += 0x18) {
        rowPtr = M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x18) + rowOff, s32 *, 0);
        for (col = x, colOff = x * 2; col < xEnd; col++, colOff += 2) {
            ch = M2C_FIELD(rowPtr + colOff, u8 *, 0);
            cell = (u8 *) (rowPtr + colOff);
            var_r4 = 0;
            if ((u8) (ch + 0xE0) <= 0x5E) {
                var_r4 = 1;
            }
            if (var_r4 != 0) {
                type = 0;
            } else {
                var_r4_2 = 1;
                var_r5 = 0;
                if ((u8) (ch + 0x7F) <= 0x1E) {
                    var_r5 = 1;
                }
                if (var_r5 == 0) {
                    var_r0 = 0;
                    if (ch >= 0xE0) {
                        var_r0 = 1;
                    }
                    if (var_r0 == 0) {
                        var_r4_2 = 0;
                    }
                }
                type = 3;
                if (var_r4_2 != 0) {
                    type = 1;
                }
            }
            if (type != 3) {
                fn_8037EDD0((s32) &buf, fn_800B97B0(lbl_8056FE78, (s8) cell[1]), 0x1C);
                fn_800B972C((void *) lbl_8056FE78, (s8) cell[1]);
                if (arg6 != 0) {
                    M2C_FIELD(&buf, s32 *, 0x18) = arg5;
                } else {
                    M2C_FIELD(&buf, s32 *, 0xC) = arg5;
                }
                cell[1] = fn_800B95F0((void *) lbl_8056FE78, &buf, 0x1C);
                if (type == 1) {
                    col++;
                    colOff += 2;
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
        uu0 = u0 + (((M2C_FIELD(arg0, f32 *, 0x24) - dx) * (u1 - u0)) / w);
        w0 = w - (M2C_FIELD(arg0, f32 *, 0x24) - dx);
    }
    if (dy < M2C_FIELD(arg0, f32 *, 0x28)) {
        y0 = M2C_FIELD(arg0, f32 *, 0x28);
        vv0 = v0 + (((M2C_FIELD(arg0, f32 *, 0x28) - dy) * (v1 - v0)) / h);
        h0 = h - (M2C_FIELD(arg0, f32 *, 0x28) - dy);
    }
    if ((dx + w) > (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C))) {
        w0 -= (dx + w) - (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C));
        u1 -= ((((dx + w) - (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C))) * (u1 - u0)) / w);
    }
    if ((dy + h) > (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80))) {
        h0 -= (dy + h) - (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80));
        v1 -= ((((dy + h) - (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80))) * (v1 - v0)) / h);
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

M2C_UNK fn_800BB240(void *arg0, void *arg1) {
    void *fn_800BAA9C(void *);

    while (*(s8 *) arg1 != 0) {
        arg1 = fn_800BAA9C(arg0);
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

M2C_UNK fn_800BBD30(s32 arg0) {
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
    u8 *first;
    s32 i;
    s32 n;

    i = M2C_FIELD(arg0, s32 *, 0x84);
    M2C_FIELD(M2C_FIELD(arg0, ElemBBD30 **, 0x18)[i].unk0, u8 *, M2C_FIELD(arg0, s32 *, 0x88) * 2) = 0xA;
    i = M2C_FIELD(arg0, s32 *, 0x84) + 1;
    n = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x84) = i;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    if (i == n) {
        ElemBBD30 *array;
        ElemBBD30 *elem;

        i--;
        n--;
        M2C_FIELD(arg0, s32 *, 0x84) = i;
        array = M2C_FIELD(arg0, ElemBBD30 **, 0x18);
        elem = &array[i];
        M2C_FIELD(arg0, s32 *, 0x70) -= elem->unk12;
        M2C_FIELD(arg0, s32 *, 0x6C) -= elem->unk14;
        first = array[0].unk0;
        fn_8037EDD0((s32) array, (s32) (array + 1), n * 0x18);
        M2C_FIELD(arg0, ElemBBD30 **, 0x18)[M2C_FIELD(arg0, s32 *, 0x84)].unk0 = first;
    }
    {
        ElemBBD30 *elem = &M2C_FIELD(arg0, ElemBBD30 **, 0x18)[M2C_FIELD(arg0, s32 *, 0x84)];

        fn_800BB714((void *) arg0, elem->unk0, 0, 0, 0);
        elem->unkE = 0;
        elem->unk10 = 0;
        elem->unk12 = 0;
        elem->unk14 = 0;
    }
}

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
void *arg0=(void*)a0;void *arg1=(void*)a1;u8 table[16];s32 width,lines,maxwidth; s32 ascii,lead,low,high; s8 *p;u32 packed,flags,color;u8 ch; f32 d,c,b,a;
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
    if (!(flags & 0x80000000)) return;
    if (flags & 0x40000000) goto done;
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
done:
    ;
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

M2C_UNK fn_800BCF68(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x4000) {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x4000;
        fn_800BDB70();
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x2000) {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x2000;
        fn_800B9C4C(M2C_FIELD(arg0, void **, 0x108));
    }
}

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

#pragma scheduling off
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
    for (i = 0; i < n; i++) {
        M2C_FIELD(p, u8 *, 0x56 + i) = 1;
    }
    fn_800BD5F4(p);
    M2C_FIELD(p, s32 *, 0x84) = 1;
    M2C_FIELD(p, s32 *, 0x88) = 1;
    #pragma scheduling reset
}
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

s32 fn_800BE044(void *arg0) {
    M2C_UNK fn_8035E898(s32, void *);
    f32 fn_80377728(void *, void *);
    f32 fn_80381588(s32);
    M2C_UNK fn_800BDF28(void *);
    extern const f32 lbl_80571E98;
    void *p;
    u8 i;
    u8 n;
    f32 dist;
    f32 value;

    p = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x24);
    if (p == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        fn_8035E898((s32) p, (u8 *) arg0 + 0x2C);
    }
    dist = fn_80377728((u8 *) p + 0xC0, (u8 *) arg0 + 0x2C);
    value = -dist + M2C_FIELD(arg0, f32 *, 0x20);
    value = value < lbl_80571E98 ? value : lbl_80571E98;
    M2C_FIELD(arg0, f32 *, 0x44) = value;
    M2C_FIELD(arg0, f32 *, 0x48) = -dist - M2C_FIELD(arg0, f32 *, 0x20);
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        fn_800BDF28(arg0);
    }
    p = M2C_FIELD(arg0, void **, 0x3C);
    i = 0;
    while (i < M2C_FIELD(arg0, u8 *, 0x57)) {
        M2C_FIELD(p, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0x24);
        switch (i % M2C_FIELD(arg0, u8 *, 0x56)) {
        case 0:
            M2C_FIELD(p, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(p, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0x28);
            break;
        case 1:
            M2C_FIELD(p, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(p, f32 *, 0xC) = -M2C_FIELD(arg0, f32 *, 0x28);
            break;
        case 2:
            M2C_FIELD(p, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(p, f32 *, 0xC) = -M2C_FIELD(arg0, f32 *, 0x28);
            break;
        case 3:
            M2C_FIELD(p, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(p, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0x28);
            break;
        }
        i++;
        p = (u8 *) p + 0x10;
    }
    i = 0;
    n = M2C_FIELD(arg0, u8 *, 0x54) * M2C_FIELD(arg0, u8 *, 0x56);
    p = M2C_FIELD(arg0, void **, 0x3C);
    while (i < n) {
        M2C_FIELD(p, f32 *, 0) =
            (M2C_FIELD(arg0, f32 *, 0x44) * fn_80381588((s32) i / (s32) M2C_FIELD(arg0, u8 *, 0x56) + 1)) / fn_80381588(M2C_FIELD(arg0, u8 *, 0x54)) < lbl_80571E98 ?
            (M2C_FIELD(arg0, f32 *, 0x44) * fn_80381588((s32) i / (s32) M2C_FIELD(arg0, u8 *, 0x56) + 1)) / fn_80381588(M2C_FIELD(arg0, u8 *, 0x54)) :
            lbl_80571E98;
        i++;
        p = (u8 *) p + 0x10;
    }
    i = 0;
    n = M2C_FIELD(arg0, u8 *, 0x55) * M2C_FIELD(arg0, u8 *, 0x56);
    while (i < n) {
        M2C_FIELD(p, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x4C) * fn_80381588((s32) i / (s32) M2C_FIELD(arg0, u8 *, 0x56));
        i++;
        p = (u8 *) p + 0x10;
    }
    return 1;
}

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
    u32 *a;
    u32 *b;
    u32 *pa;
    u32 *pb;
    u32 count;
    s32 i;

    a = (u32 *)((u8 *)arg0 + (((M2C_FIELD(arg0, u32 *, 0x14) >> 24) | ((M2C_FIELD(arg0, u32 *, 0x14) >> 8) & 0xFF00)) | ((M2C_FIELD(arg0, u32 *, 0x14) << 24) | ((M2C_FIELD(arg0, u32 *, 0x14) << 8) & 0xFF0000))));
    b = (u32 *)((u8 *)arg0 + (((M2C_FIELD(arg0, u32 *, 0x18) >> 24) | ((M2C_FIELD(arg0, u32 *, 0x18) >> 8) & 0xFF00)) | ((M2C_FIELD(arg0, u32 *, 0x18) << 24) | ((M2C_FIELD(arg0, u32 *, 0x18) << 8) & 0xFF0000))));
    count = ((M2C_FIELD(arg0, u32 *, 0x10) >> 24) | ((M2C_FIELD(arg0, u32 *, 0x10) >> 8) & 0xFF00)) | ((M2C_FIELD(arg0, u32 *, 0x10) << 24) | ((M2C_FIELD(arg0, u32 *, 0x10) << 8) & 0xFF0000));
    pa = a;
    pb = b;
    for (i = 0; i < count; i++) {
        if ((((*pa >> 24) | ((*pa >> 8) & 0xFF00)) | ((*pa << 24) | ((*pa << 8) & 0xFF0000))) != 0
            && arg1 == ((((*pb >> 24) | ((*pb >> 8) & 0xFF00)) | ((*pb << 24) | ((*pb << 8) & 0xFF0000))))) {
            if (arg2 == 0) {
                return (u8 *)arg0 + (((a[i] >> 24) | ((a[i] >> 8) & 0xFF00)) | ((a[i] << 24) | ((a[i] << 8) & 0xFF0000)));
            }
            arg2--;
        }
        pa++;
        pb++;
    }
    return NULL;
}

void *fn_800BE474(void *arg0, u32 arg1) {
    u32 x;
    u32 *p;

    x = M2C_FIELD(arg0, u32 *, 0x10);
    if (arg1 >= (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
        return NULL;
    }
    x = M2C_FIELD(arg0, u32 *, 0x14);
    p = (u32 *) ((u8 *) arg0 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))));
    x = p[arg1];
    arg1 = __rlwimi(__rlwimi(__rlwimi(x << 24, x, 8, 8, 15), x, 24, 16, 23), x, 8, 24, 31);
    if (arg1 != 0) {
        return (u8 *) arg0 + arg1;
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
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset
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
    s32 i, j;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case -1:
    fail:
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_800179FC((s32) arg0, lbl_803B9748);
        fn_800BF56C(arg0);
        break;
    case 0:
        for (i = 0; i < 0x100; i++) {
            M2C_FIELD(arg0, u8 *, 0x74 + i) = 0x80;
            M2C_FIELD(arg0, u8 *, 0x174 + i) = 0x80;
            ((u32 *) ((u8 *) arg0 + 0x274))[i] = 0x80000000;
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
        src = M2C_FIELD(arg0, s32 *, 0x680);
        dst = M2C_FIELD(arg0, s32 *, 0x684);
        for (j = 0; j < M2C_FIELD(src, s32 *, 0x3C); j++) {
            fn_803744FC(M2C_FIELD(M2C_FIELD(src, s32 *, 0x44), s32 *, j * 4), dst);
        }
        t = M2C_FIELD(arg0, VTask **, 0x688);
        if (t != NULL) {
            t->v13();
            M2C_FIELD(arg0, s32 *, 0x688) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    finish:
    case 3:
        fn_800BF56C(arg0);
        break;
    }
}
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
s32 value;
u32 saved;
void *mgr;
fn_8000FC28();
fn_8000FB90(M2C_FIELD(arg0,s32 *,0x6c));
fn_80363004(lbl_805709A0);
mgr=lbl_805709A0;
value=M2C_FIELD(arg0,s32 *,0x70);
saved=M2C_FIELD(M2C_FIELD(mgr,void* *,0x120),u16 *,0x42);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void* *,0x120),u16 *,0x42)=(u64)value&0xffff;
{
void *p=lbl_805709A0;
fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void* *,0x120),u8 *,0x4d)&=0xf8;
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
void *p=lbl_805709A0;
u64 old=saved;
fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void* *,0x120),u16 *,0x42)=old&0xffff;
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

void *fn_800BF600(void *arg0) {
    M2C_UNK fn_800BF080();
    f32 fn_8039DF20(f32);
    extern u8 lbl_803EC8D0[];
    extern const f32 lbl_80571EE0;
    extern const f32 lbl_80571EE4;
    extern const f32 lbl_80571EE8;
    f32 dx;
    f32 dy;
    f32 k;
    f32 len;

    fn_800BF080(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC8D0;
    dx = M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(arg0, f32 *, 0x3C);
    dy = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x40);
    k = lbl_80571EE0;
    dx *= k;
    dy *= k;
    M2C_FIELD(arg0, f32 *, 0x74) = dx;
    M2C_FIELD(arg0, f32 *, 0x78) = dy;
    len = fn_8039DF20(dx * dx + dy * dy) / lbl_80571EE4;
    M2C_FIELD(arg0, s32 *, 0x80) = 1;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x90) = lbl_80571EE8;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = len;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    return arg0;
}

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
 for(j=0;j<60;j+=2,pair+=2){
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
 vertex=(QuadVertex*)((M2C_FIELD(self,u8**,0x8c)+offset)+(j+1)*24);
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

void fn_800BFCB8(void *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
M2C_UNK fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
s32 offset;
s32 i;
void *base;
s32 n;
u32 a,b;
void *p;
void *e;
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
base=(u8*)M2C_FIELD(arg0,void**,0x8C)+offset;
for(n=0;n<30;n++){
e=(u8*)base+(n<<1)*0x18;
M2C_FIELD(e,u32*,0x14)=(a<<24)|(M2C_FIELD(e,u32*,0x14)&0xFFFFFF);
M2C_FIELD(e,u32*,0x2C)=(b<<24)|(M2C_FIELD(e,u32*,0x2C)&0xFFFFFF);
}
fn_8036E6F8((s32)M2C_FIELD(arg0,void**,0x8C)+offset,0x3C,0x3C);
}
}
fn_8036E3A4();
}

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
register f32 fade;
f32 duration,end,time;
state=M2C_FIELD(arg0,s32*,0x38);
switch(state) {
case 0:
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,s32*,0x78)=255;
M2C_FIELD(arg0,s32*,0x7C)=0;
M2C_FIELD(arg0,f32*,0x8C)=lbl_80571F28;
M2C_FIELD(arg0,s32*,0x38)=state+1;
case 1:
fade=M2C_FIELD(arg0,f32*,0x80);
time=M2C_FIELD(arg0,f32*,0x60)*((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44))+M2C_FIELD(arg0,f32*,0x8C);
M2C_FIELD(arg0,f32*,0x8C)=time;
if(time<fade) {
value=fn_802158B4(lbl_80571F2C*(time/fade));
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
end=fade+M2C_FIELD(arg0,f32*,0x84);
if(time<end) { M2C_FIELD(arg0,s32*,0x78)=0; M2C_FIELD(arg0,s32*,0x7C)=255; return; }
duration=M2C_FIELD(arg0,f32*,0x88);
end=duration+end;
if(time<end) { M2C_FIELD(arg0,s32*,0x78)=0; M2C_FIELD(arg0,u32*,0x7C)=fn_802158B4(lbl_80571F2C*((end-time)/duration)); return; }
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
{ f32 y=hits[1],x=hits[0]; InitQuadC0658(&v[0],arg0,x,y); }
{ f32 y=hits[3],x=hits[2]; InitQuadC0658(&v[1],arg0,x,y); }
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
    extern f32 lbl_80571F58, lbl_80571F5C, lbl_80571F60, lbl_80571F64;
    f32 f31;
    f32 f28;
    f32 f27;
    f32 f26;
    f32 f25;
    f32 f2;
    f32 f24;
    s32 off;
    s32 count;
    s32 i;

    f31 = lbl_80571F58;
    f28 = lbl_80571F5C;
    f27 = lbl_80571F60;
    f26 = lbl_80571F64;
    f25 = lbl_80571F4C;
    off = 0;
    count = 0;
    i = 0;
    M2C_FIELD(arg0, f32 *, 0x84) = M2C_FIELD(arg0, f32 *, 0x60) * ((f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44)) + M2C_FIELD(arg0, f32 *, 0x84);
    while (i < M2C_FIELD(arg0, s32 *, 0x7C)) {
        f2 = f31 - ((M2C_FIELD(arg0, f32 *, 0x84) - (f32) (u32) i / M2C_FIELD(arg0, f32 *, 0x88)) / (f32) M2C_FIELD(arg0, s32 *, 0x8C));
        f24 = f31 - ((M2C_FIELD(arg0, f32 *, 0x84) - (f32) (u32) (i + 1) / M2C_FIELD(arg0, f32 *, 0x88)) / (f32) M2C_FIELD(arg0, s32 *, 0x8C));
        if (f2 <= f25 && f24 <= f25) {
            count++;
        }
        if (f2 < f25) {
            f2 = f25;
        }
        if (f31 < f2) {
            f2 = f31;
        }
        if (f24 < f25) {
            f24 = f25;
        }
        if (f31 < f24) {
            f24 = f31;
        }
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x80) + off, s32 *, 0x60) = fn_802158B4(f28 * ((f27 - f26 * f2) * (f2 * f2)));
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x80) + off, s32 *, 0x64) = fn_802158B4(f28 * ((f27 - f26 * f24) * (f24 * f24)));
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

void *fn_800C1374(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_800C15BC(void *);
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
    if (temp_r7 < M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u32 *, 0x10)) {
        goto found;
    }
    goto done;
found:
    var_r9 = M2C_FIELD(arg1, s32 **, 0x18)[temp_r7];
done:
    M2C_FIELD(arg0, s32 *, 0x14) = var_r9;
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    fn_800C15BC(arg0);
    return arg0;
}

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
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (flags & 0x40000000) {
        return;
    }
    if (!(flags & 0x20000000)) {
        return;
    }
    fn_8001A974(M2C_FIELD(arg0, s32 *, 0x1C));
}

void fn_800C152C(void *arg0) {
    s32 fn_800C15BC(void *);
    M2C_UNK fn_8001AAF0(s32);
    s32 fn_8001B544(s32);
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (flags & 0x40000000) {
        return;
    }
    if (flags & 0x20000000) {
        goto active;
    }
    return;
active:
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
    if (temp_r0 == 0) {
        return;
    }
    if (arg1 == 0) {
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
    if (M2C_FIELD(arg0, s32 **, 0x2C) != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 **, 0x2C)[arg2 * 2];
        if (temp_r0 != 0) {
            if (arg1 ? 0 : 1) {
                return;
            }
            fn_800C3308(arg1, temp_r0);
            M2C_FIELD(arg0, s32 **, 0x2C)[arg2 * 2] = 0;
            fn_800C1D2C(arg0, (s32) buf, arg2);
            fn_80379D08((const char *) (lbl_803B97A8 + 0xCA), buf);
        }
    }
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

    if (M2C_FIELD(arg0, s32 **, 0x2C) != NULL) {
        idx = arg2 * 2 + 1;
        temp_r0 = M2C_FIELD(arg0, s32 **, 0x2C)[idx];
        if (temp_r0 != 0) {
            if (arg1 == 0) {
                DebugNop();
                return;
            }
            fn_800C3308(arg1, temp_r0);
            M2C_FIELD(arg0, s32 **, 0x2C)[idx] = 0;
            fn_800C1DB4(arg0, (s32) buf, arg2);
            fn_80379D08((const char *) (lbl_803B97A8 + 0xCA), buf);
        }
    }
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
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 **, 0x2C) != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 **, 0x2C)[arg2 * 2];
        if (temp_r0 != 0) {
            fn_800C26B8_release(arg0, arg1, arg2, temp_r0);
        }
    }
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
    M2C_UNK fn_800C4224(s32, void *, s32, s32, s32);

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
extern "C" M2C_UNK fn_800C4224(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *end = (u8 *)arg0 + 0x54;
    s32 remainder = arg2 % 3;
    void *node = M2C_FIELD(arg0, void **, 0x50);
    while (node != end) {
        if (M2C_FIELD(node, void **, 0x14) == arg1 &&
            M2C_FIELD(node, void **, 0x18) == (void *)arg3 &&
            M2C_FIELD(node, s32 *, 0x20) == arg4 &&
            remainder == M2C_FIELD(node, s32 *, 0x1C) % 3) {
            M2C_FIELD(M2C_FIELD(node, void **, 0x24), void **, 0x28) = M2C_FIELD(node, void **, 0x28);
            M2C_FIELD(M2C_FIELD(node, void **, 0x28), void **, 0x24) = M2C_FIELD(node, void **, 0x24);
            if (M2C_FIELD(arg0, void **, 0xC0) == node) M2C_FIELD(arg0, s32 *, 0x14) = 6;
            delete (VDeleteC4224 *)node;
            return;
        }
        node = M2C_FIELD(node, void **, 0x28);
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

extern "C" s32 fn_800C4D7C(void *);
extern "C" s32 fn_800C4E24(void *);
extern "C" s32 fn_800C4AEC(void *arg0) {
    u32 sp48;
    u32 sp44;
    u32 sp40;
    u32 sp3C;
    u32 sp38;
    u32 sp34;
    unsigned long sp30;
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
    s32 off;

    sp48 = M2C_FIELD(arg0, u32 *, 0x14);
    M2C_FIELD(arg0, u32 *, 0x14) = __lwbrx(&sp48, 0);
    sp44 = M2C_FIELD(arg0, u32 *, 0x10);
    M2C_FIELD(arg0, u32 *, 0x10) = __lwbrx(&sp44, 0);
    sp40 = M2C_FIELD(arg0, u32 *, 0x20);
    M2C_FIELD(arg0, u32 *, 0x20) = __lwbrx(&sp40, 0);
    if (M2C_FIELD(arg0, u32 *, 0x14) != 0) {
        M2C_FIELD(arg0, u32 *, 0x14) += (u32)arg0;
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x10); off += 4, i += 1) {
            sp3C = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off) = __lwbrx(&sp3C, 0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off) += (u32) arg0;
            sp38 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x34);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x34) = __lwbrx(&sp38, 0);
            sp34 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x3C);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x3C) = __lwbrx(&sp34, 0);
            sp30 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x30);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x30) = __lwbrx(&sp30, 0);
            sp2C = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x38);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x38) = __lwbrx(&sp2C, 0);
            sp28 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x40);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off), u32 *, 0x40) = __lwbrx(&sp28, 0);
            if (fn_800C4D7C((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u32 *, off)) == 0) {
                return 0;
            }
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0x1C) != 0) {
        sp24 = M2C_FIELD(arg0, u32 *, 0x1C);
        M2C_FIELD(arg0, u32 *, 0x1C) = __lwbrx(&sp24, 0);
        sp20 = M2C_FIELD(arg0, u32 *, 0x18);
        M2C_FIELD(arg0, u32 *, 0x18) = __lwbrx(&sp20, 0);
        M2C_FIELD(arg0, u32 *, 0x1C) += (u32) arg0;
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x18); off += 4, i += 1) {
            sp1C = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off) = __lwbrx(&sp1C, 0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off) += (u32) arg0;
            sp18 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x18);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x18) = __lwbrx(&sp18, 0);
            sp14 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x20);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x20) = __lwbrx(&sp14, 0);
            sp10 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x10);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x10) = __lwbrx(&sp10, 0);
            spC = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x1C);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x1C) = __lwbrx(&spC, 0);
            sp8 = M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x14);
            M2C_FIELD((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off), u32 *, 0x14) = __lwbrx(&sp8, 0);
            if (fn_800C4E24((void *) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u32 *, off)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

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

#pragma use_lmw_stmw on
s32 fn_800C4E24(void *arg0) {
    s32 fn_800C5074();
    s32 fn_800C507C(void *);
    s32 off;
    u32 i;

    if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
        M2C_FIELD(arg0, void **, 0x18) = (u8 *) M2C_FIELD(arg0, void **, 0x18) + (s32) arg0;
        off = 0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x14); i++) {
            u32 a;
            u32 b;
            u32 c;
            u32 d;
            u32 e;
            u32 f;
            u32 g;
            a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off) = __lwbrx(&a, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off) + (u32) arg0;
            b = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x10);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x10) = __lwbrx(&b, 0);
            c = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x14);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x14) = __lwbrx(&c, 0);
            d = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x1C);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x1C) = __lwbrx(&d, 0);
            e = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x20);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x20) = __lwbrx(&e, 0);
            f = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x24);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x24) = __lwbrx(&f, 0);
            g = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x28);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off), u32 *, 0x28) = __lwbrx(&g, 0);
            if (((s32 (*)(void *)) fn_800C5074)((void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u32 *, off)) == 0) {
                return 0;
            }
            off += 4;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x20) != NULL) {
        M2C_FIELD(arg0, void **, 0x20) = (u8 *) M2C_FIELD(arg0, void **, 0x20) + (s32) arg0;
        off = 0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x1C); i++) {
            u32 a;
            u32 b;
            u32 c;
            u32 d;
            u32 e;
            u32 f;
            a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off) = __lwbrx(&a, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off) + (u32) arg0;
            b = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x10);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x10) = __lwbrx(&b, 0);
            c = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x14);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x14) = __lwbrx(&c, 0);
            d = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x20);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x20) = __lwbrx(&d, 0);
            e = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x18);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x18) = __lwbrx(&e, 0);
            f = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x24);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off), u32 *, 0x24) = __lwbrx(&f, 0);
            if (fn_800C507C((void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u32 *, off)) == 0) {
                return 0;
            }
            off += 4;
        }
    }
    return 1;
}
#pragma use_lmw_stmw reset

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

void *fn_800C51D0(void *arg0) {
extern u8 lbl_803ECB00[];
extern f32 lbl_80571F78;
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
    M2C_UNK fn_800C6094(void *);
    s32 fn_800C6158(void *);
    s32 fn_800C6740(void *);
    M2C_UNK fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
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
flags=M2C_FIELD(arg0,u32*,4);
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

void fn_800C59B0(void *arg0) {
    (void) arg0;
}

#pragma opt_common_subs reset
s32 fn_800C5DE0(void *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    void *fn_800C16A4(void *, s32);
    M2C_UNK fn_80379D08(const char *, ...);
    extern const char lbl_803B9A80[];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x24);
    if (temp_r3 != NULL) {
        temp_r3 = fn_800C16A4(temp_r3, arg1);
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
    M2C_UNK fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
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
    M2C_UNK fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);

    fn_800C685C(arg0, 0, 1, 0);
    M2C_FIELD(arg0, s32 *, 4) &= ~4;
}

M2C_UNK fn_800C6094(void *arg0) {
    s32 fn_800C3A38(s32, void *, u32);
    extern const char lbl_803B9A80[];
    extern f32 lbl_80571F78;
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
    M2C_FIELD(arg0, void **, 0x54) = NULL;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_80571F78;
    M2C_FIELD(arg0, s32 *, 4) = flags | 4;
    if (idx >= 0)
        fn_800C3A38(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, void **, 0x14), idx);
}

s32 fn_800C6740(void *arg0) {
    extern const char lbl_803B9A80[];
    extern f32 lbl_80571F78;
    M2C_UNK fn_80379D08(const char *, ...);
    s32 fn_800C79B4(void *);
    M2C_UNK fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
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
extern "C" M2C_UNK fn_800C685C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    u32 i, ii;
    void *elem;
    s32 flag27, flag26;
    u32 v;
    s32 k, n;
    void *item;

    if (M2C_FIELD(arg0, void **, 0x14)) {
        fn_8037EEDC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x20), 0,
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x14), s32 *, 0x18) * 4);
        for (i = 0; i < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x14), u32 *, 0x10); i++) {
            elem = ScnElem18b(M2C_FIELD(arg0, void **, 0x14), i);
            fn_8037EEDC((s32) M2C_FIELD(elem, void **, 0x20), 0,
                        M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30) * 4);
            elem = ScnElem18b(M2C_FIELD(arg0, void **, 0x14), i);
            fn_8037EEDC((s32) M2C_FIELD(elem, void **, 0x24), 0,
                        M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30) * 4);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) >= 0) {
            fn_800C7504(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0);
            if (arg1 == 0) {
                for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x78); i++) {
                    item = M2C_FIELD(arg0, void ***, 0x74)[i];
                    if (!item) continue;
                    k = M2C_FIELD(M2C_FIELD(M2C_FIELD(item, void **, 0x14), void **, 0x14), s32 **, 0x3C)[M2C_FIELD(M2C_FIELD(M2C_FIELD(item, void **, 0x18), void **, 0x14), s32 *, 0x14)];
                    M2C_FIELD(M2C_FIELD(item, void **, 0x14), u32 **, 0x20)[0]++;
                    if (k != 0) {
                        M2C_FIELD(M2C_FIELD(item, void **, 0x14), u32 **, 0x20)[k]++;
                    }
                    v = M2C_FIELD(arg0, u32 *, 0x64) + 1;
                    if (v > M2C_FIELD(M2C_FIELD(item, void **, 0x14), u32 **, 0x24)[0]) {
                        M2C_FIELD(M2C_FIELD(item, void **, 0x14), u32 **, 0x24)[0] = v;
                    }
                    k = M2C_FIELD(M2C_FIELD(M2C_FIELD(item, void **, 0x14), void **, 0x14), s32 **, 0x3C)[M2C_FIELD(M2C_FIELD(M2C_FIELD(item, void **, 0x18), void **, 0x14), s32 *, 0x14)];
                    if (k != 0 && v > M2C_FIELD(M2C_FIELD(item, void **, 0x14), u32 **, 0x24)[k]) {
                        M2C_FIELD(M2C_FIELD(item, void **, 0x14), u32 **, 0x24)[k] = v;
                    }
                }
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x48) >= 0 && arg1 == 0) {
            fn_800C7504(arg0, M2C_FIELD(arg0, s32 *, 0x48), 0);
        }
        for (ii = 0; ii < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x14), u32 *, 0x10); ii++) {
            elem = ScnElem18b(M2C_FIELD(arg0, void **, 0x14), ii);
            flag27 = 0;
            flag26 = 0;
            for (arg1 = 0; arg1 < M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30); arg1++) {
                if (M2C_FIELD(elem, ScnPair **, 0x1C)[arg1].a != 0) {
                    if (M2C_FIELD(elem, u32 **, 0x20)[arg1] == 0 || M2C_FIELD(elem, u32 **, 0x24)[arg1] <= M2C_FIELD(arg0, u32 *, 0x64)) {
                        fn_800C2208(elem, arg1);
                    } else {
                        flag26 = 1;
                    }
                }
                if (M2C_FIELD(elem, ScnPair **, 0x1C)[arg1].b != 0) {
                    if (M2C_FIELD(elem, u32 **, 0x20)[arg1] == 0 || M2C_FIELD(elem, u32 **, 0x24)[arg1] <= M2C_FIELD(arg0, u32 *, 0x64)) {
                        fn_800C22A8(elem, arg1);
                    } else {
                        flag26 = 1;
                    }
                }
                if (M2C_FIELD(elem, u32 **, 0x20)[arg1] == 0 || (arg2 != 0 && M2C_FIELD(elem, u32 **, 0x24)[arg1] <= M2C_FIELD(arg0, u32 *, 0x64))) {
                    if (arg1 >= M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
                        n = 0;
                    } else {
                        n = M2C_FIELD(elem, ScnPair **, 0x2C)[arg1].a;
                    }
                    if (n != 0) fn_800C2438(elem, (s32) arg0 + 0x30, arg1);
                    if (arg1 >= M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
                        n = 0;
                    } else {
                        n = M2C_FIELD(elem, ScnPair **, 0x2C)[arg1].b;
                    }
                    if (n != 0) fn_800C2588(elem, (s32) arg0 + 0x30, arg1);
                    if (arg3 != 0) {
                        n = 2;
                        if (arg1 == 0) n = 1;
                        fn_800C4170(M2C_FIELD(arg0, s32 *, 0x7C), elem, n, arg1);
                    }
                } else {
                    flag27 = 1;
                }
            }
            if (flag26 == 0) {
                if (M2C_FIELD(elem, void **, 0x18)) {
                    if (M2C_FIELD(elem, void **, 0x18)) {
                        ((VAt4 *) M2C_FIELD(elem, void **, 0x18))->v00(1);
                    }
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
 void *group,*entry,*t;
 u32 i; s32 k;
 if(arg1>=0 && arg2<=M2C_FIELD(arg0,u32 *,0x64)) {
 group=ScnElem1C(M2C_FIELD(arg0,void **,0x14),arg1);
 for(i=0;i<M2C_FIELD(M2C_FIELD(group,void **,0x14),u32 *,0x14);i++) {
 entry=M2C_FIELD(ScnElem18(group,i),void **,0x14);
 t=ScnElem18b(M2C_FIELD(arg0,void **,0x14),M2C_FIELD(entry,u32 *,0x10));
 k=M2C_FIELD(M2C_FIELD(t,void **,0x14),s32 **,0x3C)[M2C_FIELD(entry,s32 *,0x14)];
 M2C_FIELD(t,s32 **,0x20)[0]++;
 if(k) M2C_FIELD(t,s32 **,0x20)[k]++;
 }
 k=M2C_FIELD(M2C_FIELD(arg0,void **,0x14),s32 **,0x20)[arg1];
 if(k==0 || arg2<(u32)k) {
 ScnSetDepth(arg0,M2C_FIELD(arg0,void **,0x14),group,arg1,arg2);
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
    M2C_UNK fn_800C6094();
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
    M2C_UNK fn_800C6094(void *);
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

#pragma use_lmw_stmw on
s32 fn_800C79B4(void *arg0) {
 s32 fn_8000D7B8(s32);
 void *fn_8000D760(s32);
 M2C_UNK fn_8000D82C(s32);
 s32 fn_8001B544(s32);
 M2C_UNK fn_8037EEDC(s32,u8,s32);
 void **array;
 void *self;
 void *group;
 u32 count;
 void *item;
 s32 found;
 void *old;
 s32 bytes;
 void *owner;
 u32 index;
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
 {register s32 offset;
 register void **out=array;
 u32 i;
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
#pragma use_lmw_stmw reset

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
   M2C_FIELD(arg0,u64*,0x34)=M2C_FIELD(&lbl_803C9750,u64*,0);
   M2C_FIELD(arg0,s32*,0x3c)=lbl_803C9750.unk8;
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
if(M2C_FIELD(arg0,s32*,0x50)==0 && M2C_FIELD(arg0,s32*,0x54)==-1){M2C_FIELD(arg0,Pair*,0x34)=*(const Pair*)&lbl_803C9750;M2C_FIELD(arg0,s32*,0x3c)=lbl_803C9750.unk8;M2C_FIELD(arg0,s32*,0x4c)=0;break;}
M2C_FIELD(arg0,s32*,0x4c)++;break;
case 2:
if(M2C_FIELD(arg0,s32*,0x58)){
fn_800C9264(arg0,&a,0);if(a!=M2C_FIELD(arg0,s32*,0x5c)){fn_800C9520(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F9C;}
else{fn_800C9264(arg0,0,&b);if(b!=M2C_FIELD(arg0,s32*,0x60)){fn_800C95B0(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F9C;}}}
M2C_FIELD(arg0,s32*,0x4c)++;break;
case 3:if(!M2C_FIELD(arg0,s32*,0x58)){fn_800C93A0(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F9C;}M2C_FIELD(arg0,s32*,0x4c)++;break;
case 4:fn_800C9640(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80571F9C;M2C_FIELD(arg0,s32*,0x4c)++;break;
case 5:
node=M2C_FIELD(arg0,void**,0x68);count=M2C_FIELD(node,s32*,0x34);count=count<=0?0:count;
if(!count){fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x1b),M2C_FIELD(arg0,s32*,0x54));M2C_FIELD(arg0,Pair*,0x34)=*(const Pair*)&lbl_803C9750;M2C_FIELD(arg0,s32*,0x3c)=lbl_803C9750.unk8;M2C_FIELD(arg0,s32*,0x4c)=0;break;}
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
case 7:lbl_80570B6C &= 0x10;M2C_FIELD(arg0,Pair*,0x34)=*(const Pair*)&lbl_803C9750;M2C_FIELD(arg0,s32*,0x3c)=lbl_803C9750.unk8;M2C_FIELD(arg0,s32*,0x4c)=0;break;
}
}
#pragma global_optimizer reset

#pragma cplusplus reset
extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;
extern "C" const Triple lbl_803C9750;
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
        M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)(s32 *)&lbl_803C9750;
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

void fn_800C9640(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x74) = -1;
}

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

M2C_UNK fn_800C9F70(s32 arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);
    extern const char lbl_803B9B58[];
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 4) | 0x80000000;
    M2C_FIELD(arg0, u32 *, 4) = flags;
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    M2C_FIELD(arg0, s32 *, 0xB4) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = -1;
    return fn_8001788C(arg0, (void *) (lbl_803B9B58 + 0x12B), 1, flags);
}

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
extern "C" void *fn_800CA060(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
#pragma dont_inline on
 void *fn_800D7E74(void *,s32);
 void fn_800CAABC(void *);
 void *fn_8000D760(s32);
 void *fn_8001480C(void *,s32);
 extern u8 lbl_803ECC30[];
 extern s32 lbl_803ECB90[3];
 extern const f32 lbl_80571FB8,lbl_80571FBC;
 void *p;
 fn_800D7E74(arg0,arg1);
 M2C_FIELD(arg0,void **,0x10)=lbl_803ECC30;
 M2C_FIELD(arg0,s32 *,4)=0;
 M2C_FIELD(arg0,s32 *,0x50)=0;
 M2C_FIELD(arg0,void **,0x54)=0;
 M2C_FIELD(arg0,s32 *,0x58)=arg2;
 M2C_FIELD(arg0,s32 *,0x5C)=arg3;
 M2C_FIELD(arg0,s32 *,0x60)=0;
 M2C_FIELD(arg0,s32 *,0x64)=0;
 M2C_FIELD(arg0,s32 *,0x68)=0;
 fn_800CAABC(arg0);
 p=M2C_FIELD(arg0,void **,0x54);
 if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x54)=0; }
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 M2C_FIELD(arg0,void **,0x54)=p;
 M2C_FIELD(p,f32 *,0x30)=lbl_80571FB8;
 M2C_FIELD(p,f32 *,0x34)=lbl_80571FBC;
 M2C_FIELD(arg0,s32 *,0x40)=1;
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ECB90;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 M2C_FIELD(arg0,u32 *,4)|=0x80000000;
 return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_800CA170(void *arg0, s32 arg1) {
    extern u8 lbl_803ECC30[];
    DelObj10 *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj10 **, 0x54);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ECC30;
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x54) = NULL;
        }
        if (arg0 != NULL) {
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;
extern "C" void fn_800CA210(void *arg0) {
void *p;
switch(M2C_FIELD(arg0,s32 *,0x4C)) {
case 0:
if(M2C_FIELD(arg0,VObj10 **,0x60)) {
M2C_FIELD(arg0,VObj10 **,0x60)->v11();
M2C_FIELD(arg0,void **,0x60)=NULL;
}
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,M2C_FIELD(arg0,s32 *,0x58),lbl_803B9C90,lbl_803B9C90+0xD,2);
M2C_FIELD(arg0,void **,0x60)=p;
M2C_FIELD(arg0,s32 *,0x4C)++;
break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x60),u32 *,4)&0x20000000) {
M2C_FIELD(arg0,s32 *,0x64)=M2C_FIELD(M2C_FIELD(arg0,void **,0x60),s32 *,0x64);
M2C_FIELD(arg0,Triple *,0x34)=lbl_803ECB9C;
M2C_FIELD(arg0,s32 *,0x4C)=0;
}
break;
}
}
#pragma cplusplus reset

void fn_800CA2F0(void *arg0) {
    struct V3 {
        s32 a;
        s32 b;
        s32 c;
    };
    extern struct V3 lbl_803ECBA8;
    s32 flags;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5 + 1;
        flags = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) = (flags & 0x7FFFFFFF & 0xEFFFFFFF) | 0x20000000;
        return;
    case 1:
        if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x10000000) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
            *(struct V3 *) ((u8 *) arg0 + 0x34) = lbl_803ECBA8;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        return;
    }
}

void fn_800CA368(void *arg0) {
    void fn_800CAABC(void *);
    M2C_UNK fn_8001B7E4(s32, s32, s32, s8);
    u32 fn_800D9CD8(u32);
    u32 fn_800D9D00(u32);
    extern const f32 lbl_80571FC0;
    typedef struct { s32 x, y, z; } Vec;
    extern Vec lbl_803ECBB4;
    u32 temp_r28, temp_r29;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        fn_800CAABC(arg0);
        M2C_FIELD(arg0, s32 *, 0x68) = fn_8000B214(M2C_FIELD(arg0, s32 *, 0x60), 0);
        fn_8001B7E4(M2C_FIELD(arg0, s32 *, 0x68), 0xCA, 1, M2C_FIELD(arg0, s32 *, 0x6C) - 1);
        if ((u32)M2C_FIELD(arg0, s32 *, 0x6C) == 8) {
            fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x68), 0xCA, 1, 1);
        } else {
            fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x68), 0xCA, 1, 0);
        }
        fn_8001B7E4(M2C_FIELD(arg0, s32 *, 0x68), 0xD1, 1, M2C_FIELD(arg0, s32 *, 0x6C) - 1);
        fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x68), 0xD0, 1, M2C_FIELD(arg0, s32 *, 0x78));
        temp_r28 = fn_800D9CD8(M2C_FIELD(arg0, s32 *, 0x70));
        temp_r29 = fn_800D9D00(M2C_FIELD(arg0, s32 *, 0x70));
        fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x68), 0xCB, 1, temp_r28 / 10);
        fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x68), 0xCC, 1, temp_r28 % 10);
        fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x68), 0xCE, 1, temp_r29 / 10);
        fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x68), 0xCF, 1, temp_r29 % 10);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80571FC0;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        M2C_FIELD(arg0, Vec *, 0x34) = lbl_803ECBB4;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}

#pragma global_optimizer on
#pragma cplusplus on
extern "C" s32 fn_8000C308(void);
#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_800CA540(void *arg0) {
#pragma dont_inline on
#pragma peephole off

extern s32 lbl_803ECB90[3];
u8 *table=(u8 *)lbl_803ECB90;
switch(M2C_FIELD(arg0,s32 *,0x4C)) {
case 0:
fn_800C9F20(M2C_FIELD(arg0,void **,0x5C),4,-1);
M2C_FIELD(arg0,s32 *,0x4C)++;
break;
case 1:
switch(fn_800C9FA4(M2C_FIELD(arg0,void **,0x5C))) {
case 1:
((StateObj34 *)arg0)->state=*(void (StateObj34::**)())(table+0x30);
M2C_FIELD(arg0,s32 *,0x4C)=0; break;
case 3:
((StateObj34 *)arg0)->state=*(void (StateObj34::**)())(table+0x3C);
M2C_FIELD(arg0,s32 *,0x4C)=0; break;
case 2:
((StateObj34 *)arg0)->state=*(void (StateObj34::**)())(table+0x48);
M2C_FIELD(arg0,s32 *,0x4C)=0; break;
default:
if(fn_8000C308()) {
((StateObj34 *)arg0)->state=*(void (StateObj34::**)())(table+0x54);
M2C_FIELD(arg0,s32 *,0x4C)=0;
} break;
} break;
}
#pragma peephole reset
#pragma cplusplus reset
}

extern "C" s32 fn_800D6724(void);
extern "C" void fn_800C9F20(void *, s32, s32);
extern "C" s32 fn_800C9FA4(void *);
extern "C" void fn_800D66D8(void);
extern "C" void fn_800CA67C(void *arg0) {
#pragma cplusplus reset
    typedef struct { s32 x, y, z; } Vec;
    typedef union {
        u32 word;
        struct {
            u32 b0 : 1;
            u32 b1 : 1;
            u32 b2 : 1;
            u32 b3 : 1;
            u32 rest : 28;
        } bits;
    } Flags;
    extern Vec lbl_803ECBF0, lbl_803ECBFC;
    Flags f;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (fn_800D6724() != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x64;
        }
        break;
    case 0x64:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x5C), 0, 0x20);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0x65:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x5C)) == 1) {
            M2C_FIELD(arg0, Vec *, 0x34) = lbl_803ECBF0;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        } else if (fn_8000C308() != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x12C;
        }
        break;
    case 0xC8:
        fn_800D66D8();
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0xC9:
        fn_800C9F70((s32)M2C_FIELD(arg0, void **, 0x5C));
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0xCA:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 0xCB:
        f.word = M2C_FIELD(arg0, u32 *, 4);
        f.bits.b0 = 0;
        f.bits.b3 = 0;
        M2C_FIELD(arg0, u32 *, 4) = f.word;
        break;
    case 0x12C:
        M2C_FIELD(arg0, Vec *, 0x34) = lbl_803ECBFC;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
#pragma cplusplus on
}

#pragma cplusplus reset
void fn_800CA81C(void *arg0) {
    typedef struct { s32 x, y, z; } Vec;
    s32 fn_800C9FA4(void *);
    s32 fn_8000C308(void);
    s32 fn_800D62DC(void);
    s32 fn_800D62E8(void);
    s32 fn_800116AC(void);
    void fn_800C9F20(void *, s32, s32);
    M2C_UNK fn_800C9F70(s32);
    void fn_800D66FC(void);
    void fn_800D63C0(s32);
    extern Vec lbl_803ECC08, lbl_803ECC14;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x5C), 0, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        break;
    case 1:
        switch (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x5C))) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x64;
            break;
        case 2:
            M2C_FIELD(arg0, Vec *, 0x34) = lbl_803ECC08;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            break;
        default:
            if (fn_8000C308() != 0) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
            }
            break;
        }
        break;
    case 0x64:
        if (fn_800D62DC() == 0) {
            fn_800D66FC();
            fn_800D63C0(fn_800116AC());
            fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x5C));
            M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        }
        break;
    case 0x65:
        if (fn_800D62DC() == 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        }
        break;
    case 0x66:
        if (fn_800D62E8() == 0) {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x5C), 0, 0x1E);
        } else {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x5C), 0, 0x1F);
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        break;
    case 0x67:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x5C)) == 1) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
        }
        break;
    case 0xC8:
        M2C_FIELD(arg0, Vec *, 0x34) = lbl_803ECC14;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}
void fn_800CA9D8(void *arg0) {
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    M2C_UNK fn_8000B2C0(s32, s32);
    void fn_800CAABC(void *);
    extern Triple lbl_803ECC20;
    extern const f32 lbl_80571FC0;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x5C));
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), -1, 1, 5);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80571FC0;
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80571FC0;
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF & 0xEFFFFFFF;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5 + 1;
        return;
    case 2:
        fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x60), 0);
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
        fn_800CAABC(arg0);
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ECC20;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        return;
    }
}

void fn_800CAABC(void *arg0) {
    u16 *fn_800D6420(void);
    void *temp_r3;

    temp_r3 = fn_800D6420();
    M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(temp_r3, s8 *, 5);
    M2C_FIELD(arg0, s32 *, 0x78) = M2C_FIELD(temp_r3, u8 *, 6);
    M2C_FIELD(arg0, s32 *, 0x74) = M2C_FIELD(temp_r3, u8 *, 7);
    M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(temp_r3, s32 *, 8);
}

void fn_800CAB0C(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
}

#pragma push
#pragma opt_strength_reduction off
#pragma global_optimizer on
void *fn_800CAB6C(void *arg0,void *arg1,s32 arg2,s32 arg3) {
 M2C_UNK fn_800177E8(void*,s32);
 s32 fn_800078C4(s32);
 void *fn_8000D760(s32);
 void *fn_8001480C(void*,s32);
 void *fn_800D88EC(void);
 extern u8 lbl_803ECCA0[];
 extern f32 lbl_80571FD0;
 s32 fn_800CB008(s32,s32,s32);
 void fn_800CB04C(void*);
 s32 offset,i;
 void *p;
 fn_800177E8(arg0,(s32)arg1);
 M2C_FIELD(arg0,void**,0x10)=lbl_803ECCA0;
 M2C_FIELD(arg0,s32*,52)=0;
 M2C_FIELD(arg0,s32*,56)=0;
 M2C_FIELD(arg0,s32*,60)=0;
 M2C_FIELD(arg0,s32*,64)=0;
 M2C_FIELD(arg0,s32*,0x44)=arg2;
 M2C_FIELD(arg0,s32*,0x48)=arg3;
 M2C_FIELD(arg0,s32*,76)=0;
 M2C_FIELD(arg0,s32*,80)=0;
 M2C_FIELD(arg0,s32*,84)=0;
 M2C_FIELD(arg0,s32*,88)=0;
 M2C_FIELD(arg0,s32*,92)=0;
 M2C_FIELD(arg0,s32*,96)=0;
 M2C_FIELD(arg0,s32*,192)=0;
 M2C_FIELD(arg0,s32*,188)=0;
 M2C_FIELD(arg0,s32*,108)=fn_800078C4(2);
 M2C_FIELD(arg0,s32*,112)=fn_800078C4(3);
 M2C_FIELD(arg0,s32*,116)=fn_800078C4(4);
 M2C_FIELD(arg0,s32*,120)=fn_800078C4(5);
 M2C_FIELD(arg0,s32*,124)=fn_800078C4(6);
 i=0; offset=0;
 do {
 void *item=(u8*)arg0+offset;
 M2C_FIELD(item,s32*,0x80)=0;
 if(M2C_FIELD(item,s32*,0x6c)) M2C_FIELD(arg0,s32*,offset+0x80)=fn_800CB008((s32)arg0,1,i+2)+1;
 i++; offset+=4;
 } while(i<5);
 M2C_FIELD(arg0,s32*,148)=0;
 if(M2C_FIELD(arg0,s32*,108) && M2C_FIELD(arg0,s32*,112)) M2C_FIELD(arg0,s32*,148)=fn_800CB008((s32)arg0,2,3)+1;
 M2C_FIELD(arg0,s32*,152)=0;
 if(M2C_FIELD(arg0,s32*,108) && M2C_FIELD(arg0,s32*,116)) M2C_FIELD(arg0,s32*,152)=fn_800CB008((s32)arg0,2,4)+1;
 M2C_FIELD(arg0,s32*,156)=0;
 if(M2C_FIELD(arg0,s32*,108) && M2C_FIELD(arg0,s32*,120)) M2C_FIELD(arg0,s32*,156)=fn_800CB008((s32)arg0,2,5)+1;
 M2C_FIELD(arg0,s32*,160)=0;
 if(M2C_FIELD(arg0,s32*,108) && M2C_FIELD(arg0,s32*,124)) M2C_FIELD(arg0,s32*,160)=fn_800CB008((s32)arg0,2,6)+1;
 M2C_FIELD(arg0,s32*,164)=0;
 if(M2C_FIELD(arg0,s32*,112) && M2C_FIELD(arg0,s32*,116)) M2C_FIELD(arg0,s32*,164)=fn_800CB008((s32)arg0,3,4)+1;
 M2C_FIELD(arg0,s32*,168)=0;
 if(M2C_FIELD(arg0,s32*,112) && M2C_FIELD(arg0,s32*,120)) M2C_FIELD(arg0,s32*,168)=fn_800CB008((s32)arg0,3,5)+1;
 M2C_FIELD(arg0,s32*,172)=0;
 if(M2C_FIELD(arg0,s32*,112) && M2C_FIELD(arg0,s32*,124)) M2C_FIELD(arg0,s32*,172)=fn_800CB008((s32)arg0,3,6)+1;
 M2C_FIELD(arg0,s32*,176)=0;
 if(M2C_FIELD(arg0,s32*,116) && M2C_FIELD(arg0,s32*,120)) M2C_FIELD(arg0,s32*,176)=fn_800CB008((s32)arg0,4,5)+1;
 M2C_FIELD(arg0,s32*,180)=0;
 if(M2C_FIELD(arg0,s32*,116) && M2C_FIELD(arg0,s32*,124)) M2C_FIELD(arg0,s32*,180)=fn_800CB008((s32)arg0,4,6)+1;
 M2C_FIELD(arg0,s32*,184)=0;
 if(M2C_FIELD(arg0,s32*,120) && M2C_FIELD(arg0,s32*,124)) M2C_FIELD(arg0,s32*,184)=fn_800CB008((s32)arg0,5,6)+1;
 fn_800CB04C(arg0);
 p=M2C_FIELD(arg0,void**,0x40);
 if(p) {
#pragma cplusplus on
 delete (DelObj10*)p;
#pragma cplusplus reset
 M2C_FIELD(arg0,void**,0x40)=0;
 }
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 M2C_FIELD(arg0,void**,0x40)=p;
 { f32 value=lbl_80571FD0;
 M2C_FIELD(p,f32*,0x30)=value;
 M2C_FIELD(p,f32*,0x34)=value; }
 M2C_FIELD(M2C_FIELD(arg0,void**,0x40),void**,0x1B0)=fn_800D88EC();
 M2C_FIELD(arg0,u32*,4)=0;
 M2C_FIELD(arg0,u32*,4)|=0x80000000;
 return arg0;
#pragma cplusplus on
}
#pragma pop
#pragma cplusplus on
extern "C" void *fn_800CAF2C(void *arg0,s32 arg1) {
extern u8 lbl_803ECCA0[];
DelObj10 *p;
DelObjC *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x40);
M2C_FIELD(arg0,void **,0x10)=lbl_803ECCA0;
if(p) {delete p; M2C_FIELD(arg0,void **,0x40)=0;}
q=M2C_FIELD(arg0,DelObjC **,0x58);
if(q) {delete q; M2C_FIELD(arg0,void **,0x58)=0;}
if(M2C_FIELD(arg0,void **,0x60)) {
fn_8001169C(M2C_FIELD(arg0,void **,0x60));
M2C_FIELD(arg0,void **,0x60)=0;
}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

s32 fn_800CB008(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800DA240();
    M2C_UNK fn_80169A2C(s32, s32, s32);

    return fn_80169A2C(fn_800DA240(arg0), arg1, arg2);
}

void fn_800CB04C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
}

void fn_800CB8B8(void) {

}

#pragma cplusplus on
extern "C" void fn_800CB8BC(void *arg0) {
u32 i;
M2C_FIELD(arg0,VMotion **,0x54)->v03(2,1);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x54),2,1,1);
M2C_FIELD(arg0,VMotion **,0x54)->v03(0xC8,1);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x54),0xC8,1,1);
for(i=0;i<5;i++) {
M2C_FIELD(arg0,VMotion **,0x54)->v03(i+0x15,1);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x54),i+0x15,1,M2C_FIELD((u8 *)arg0+i*4,s32 *,0x80)*2);
}
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800CB9A0(void *arg0, s32 arg1) {
    u32 i;

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 2, 1, 2);
    if (arg1 != 0) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0xC8, 1, 2);
    }
    for (i = 0; i < 5; i++) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), i + 0x15, 1, (M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x80) * 2) + 1);
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(i + 0x15);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800CBA58(void *arg0) {
    u32 i;

    M2C_FIELD(arg0, VMotion **, 0x54)->v06(2);
    for (i = 0; i < 5; i++) {
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(i + 0x15);
    }
}

#pragma cplusplus on
extern "C" void fn_800CBAC8(void *arg0) {
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(3, 1);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x12C, 1);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x1E, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x1E, 1, M2C_FIELD(arg0, s32 *, 0x94) * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x1F, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x1F, 1, M2C_FIELD(arg0, s32 *, 0x98) * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x20, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x20, 1, M2C_FIELD(arg0, s32 *, 0x9C) * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x21, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x21, 1, M2C_FIELD(arg0, s32 *, 0xA0) * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x22, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x22, 1, M2C_FIELD(arg0, s32 *, 0xA4) * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x23, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x23, 1, M2C_FIELD(arg0, s32 *, 0xA8) * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x24, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x24, 1, M2C_FIELD(arg0, s32 *, 0xAC) * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x25, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x25, 1, M2C_FIELD(arg0, s32 *, 0xB0) * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x26, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x26, 1, M2C_FIELD(arg0, s32 *, 0xB4) * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x27, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x27, 1, M2C_FIELD(arg0, s32 *, 0xB8) * 2);
}

#pragma push
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_800CBD38(void *arg0){
M2C_FIELD(arg0,VEntry**,0x54)->v03(M2C_FIELD(arg0,s32*,0x68)*4+40,1);
M2C_FIELD(arg0,VEntry**,0x54)->v03(M2C_FIELD(arg0,s32*,0x68)*4+41,1);
M2C_FIELD(arg0,VEntry**,0x54)->v03(M2C_FIELD(arg0,s32*,0x68)*4+42,1);
M2C_FIELD(arg0,VEntry**,0x54)->v03(M2C_FIELD(arg0,s32*,0x68)*4+43,1);
if(M2C_FIELD(arg0,s32*,0x68)==0)goto selection0;
if(M2C_FIELD(arg0,s32*,0x68)==1)goto selection1;
if(M2C_FIELD(arg0,s32*,0x68)==2)goto selection2;
if(M2C_FIELD(arg0,s32*,0x68)==3)goto selection3;
if(M2C_FIELD(arg0,s32*,0x68)==4)goto selection4;
goto done;
selection0:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,148)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,152)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,156)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,160)*2);
goto done;
selection1:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,164)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,168)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,172)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,148)*2);
goto done;
selection2:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,176)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,180)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,152)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,164)*2);
goto done;
selection3:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,184)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,156)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,168)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,176)*2);
goto done;
selection4:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,160)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,172)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,180)*2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,184)*2);
done:
return;
}

extern "C" void fn_800CC09C(void *arg0, s32 arg1){
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),3,1,2);
if(arg1)fn_8001B480(M2C_FIELD(arg0,s32*,0x54),300,1,2);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),30,1,M2C_FIELD(arg0,s32*,148)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),31,1,M2C_FIELD(arg0,s32*,152)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),32,1,M2C_FIELD(arg0,s32*,156)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),33,1,M2C_FIELD(arg0,s32*,160)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),34,1,M2C_FIELD(arg0,s32*,164)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),35,1,M2C_FIELD(arg0,s32*,168)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),36,1,M2C_FIELD(arg0,s32*,172)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),37,1,M2C_FIELD(arg0,s32*,176)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),38,1,M2C_FIELD(arg0,s32*,180)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),39,1,M2C_FIELD(arg0,s32*,184)*2+1);
if(M2C_FIELD(arg0,s32*,0x68)==0)goto selection0;
if(M2C_FIELD(arg0,s32*,0x68)==1)goto selection1;
if(M2C_FIELD(arg0,s32*,0x68)==2)goto selection2;
if(M2C_FIELD(arg0,s32*,0x68)==3)goto selection3;
if(M2C_FIELD(arg0,s32*,0x68)==4)goto selection4;
goto done;
selection0:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,148)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,152)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,156)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,160)*2+1);
goto done;
selection1:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,164)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,168)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,172)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,148)*2+1);
goto done;
selection2:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,176)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,180)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,152)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,164)*2+1);
goto done;
selection3:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,184)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,156)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,168)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,176)*2+1);
goto done;
selection4:
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+40,1,M2C_FIELD(arg0,s32*,160)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+41,1,M2C_FIELD(arg0,s32*,172)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+42,1,M2C_FIELD(arg0,s32*,180)*2+1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x54),M2C_FIELD(arg0,s32*,0x68)*4+43,1,M2C_FIELD(arg0,s32*,184)*2+1);
done:
M2C_FIELD(arg0,VEntry**,0x54)->v06(M2C_FIELD(arg0,s32*,0x68)*4+40);
M2C_FIELD(arg0,VEntry**,0x54)->v06(M2C_FIELD(arg0,s32*,0x68)*4+41);
M2C_FIELD(arg0,VEntry**,0x54)->v06(M2C_FIELD(arg0,s32*,0x68)*4+42);
M2C_FIELD(arg0,VEntry**,0x54)->v06(M2C_FIELD(arg0,s32*,0x68)*4+43);
return;
}

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800CC594(void *arg0) {
    u32 i;

    M2C_FIELD(arg0, VMotion **, 0x54)->v06(3);
    for (i = 0; i < 10; i++) {
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(i + 0x1E);
    }
    for (i = 0; i < 20; i++) {
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(i + 0x28);
    }
}

extern "C" void fn_800CC62C(void *arg0) {
 void fn_800CBD38(void *);
 u8 *p=(u8 *)arg0;
 s32 found=0;
 s32 i;
 if(M2C_FIELD(arg0,u32 *,0x64)==1){
 for(i=0;i<5;i++,p+=4){
 if(M2C_FIELD(p,s32 *,0x6c)!=0){found=1;break;}
 }
 if(found){
 if(--M2C_FIELD(arg0,s32 *,0x3c)<=0){
 do{
 if(++M2C_FIELD(arg0,s32 *,0x68)>4) M2C_FIELD(arg0,s32 *,0x68)=0;
 }while(M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0x68)*4,s32 *,0x6c)==0);
 fn_800CBD38(arg0);
 M2C_FIELD(arg0,s32 *,0x3c)=0x122;
 }
 }
 }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800CC724(void *arg0) {
    u8 *p;
    u32 i;

    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        M2C_FIELD(arg0, VMotion **, 0x54)->v03(i + 0xB, 1);
        if (M2C_FIELD(p, s32 *, 0x6C) == 0) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), i + 0xB, 1, 3);
        }
        p += 4;
    }
}
#pragma cplusplus reset

void fn_800CC7B0(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    u8 *p;
    u32 i;

    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        if (M2C_FIELD(p, s32 *, 0x6C) == 0) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), i + 0xB, 1, 4);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), i + 0xB, 1, 2);
        }
        p += 4;
    }
}

void *fn_800CC838(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800CC904(void *);
    extern M2C_UNK lbl_803ECDB8[14];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ECDB8;
    fn_800CC904(arg0);
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_800CC898(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800CC95C(void *, void *);
    extern M2C_UNK lbl_803ECDB8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ECDB8;
        fn_800CC95C(arg0, lbl_803ECDB8);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800CC904(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x84) = 0;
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
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_800CC95C(void *arg0, void *unused) {
u8 *p;
s32 i;
u8 *q;
s32 j;
VDeleteC4224 *obj;
for(i=0,p=(u8*)arg0;i<11;i++,p+=4) {
obj=M2C_FIELD(p,VDeleteC4224**,0x4C);
if(obj) { delete obj; M2C_FIELD(p,void**,0x4C)=0; }
}
for(j=0,q=(u8*)arg0;j<2;j++,q+=4) {
obj=M2C_FIELD(q,VDeleteC4224**,0x40);
if(obj) { delete obj; M2C_FIELD(q,void**,0x40)=0; }
}
obj=M2C_FIELD(arg0,VDeleteC4224**,0x48);
if(obj) { delete obj; M2C_FIELD(arg0,void**,0x48)=0; }
obj=M2C_FIELD(arg0,VDeleteC4224**,0x78);
if(obj) { delete obj; M2C_FIELD(arg0,void**,0x78)=0; }
if(M2C_FIELD(arg0,void**,0x80)) {
while(!fn_803718D8(M2C_FIELD(arg0,void**,0x80)))
fn_80354900((s64)5*((*(u32*)0x800000F8/4)/1000));
M2C_FIELD(arg0,VTask**,0x80)->v03();
M2C_FIELD(arg0,void**,0x80)=0;
}
if(M2C_FIELD(arg0,VTask**,0x3C)) {
M2C_FIELD(arg0,VTask**,0x3C)->v11(); M2C_FIELD(arg0,void**,0x3C)=0;
}
if(M2C_FIELD(arg0,VTask**,0x7C)) {
M2C_FIELD(arg0,VTask**,0x7C)->v11(); M2C_FIELD(arg0,void**,0x7C)=0;
}
M2C_FIELD(arg0,u32*,4)&=0xFFFF0000;
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_800CCB2C(void *);
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
void fn_800CCB2C(void *arg0) {
extern void *lbl_8043B948[4];
void *p; u32 flags; f32 dt;
void *fn_8001787C(s32); void *fn_8000D760(s32);
void *fn_80370FFC(void*,s32,s32);
M2C_UNK fn_8000CD34(s32,s32,s32);
switch(M2C_FIELD(arg0,s32*,0x34)) {
case -1:
failed:
M2C_FIELD(arg0,s32*,0x34)=-1;
((void (*)(void*))fn_800CC95C)(arg0);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7FFFFFFF)|0x40000000;
M2C_FIELD(arg0,u32*,0x18)|=0x0EF08000;
break;
case 0:
if((u32)(M2C_FIELD(arg0,s32*,0x38)-4)<=2 || M2C_FIELD(arg0,s32*,0x38)==13) fn_8000CD34(1,0,0);
if(M2C_FIELD(arg0,void**,0x7C)) {
#pragma cplusplus on
M2C_FIELD(arg0,VTask**,0x7C)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x7C)=0;
}
p=fn_8001787C(0x168);
if(p) p=fn_800AEEC0(p,(s32)arg0,(s32)lbl_803B9E10,lbl_803ECCD8[M2C_FIELD(arg0,s32*,0x38)],1,0,0);
M2C_FIELD(arg0,void**,0x7C)=p;
M2C_FIELD(arg0,s32*,0x34)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x7C),u32*,4);
if(flags&0x80000000) break;
if(!(flags&0x20000000) || (flags&0x40000000)) {
fn_800179FC((s32)arg0,lbl_803B9E24); goto failed;
}
M2C_FIELD(arg0,s32*,0x34)++;
case 2:
p=M2C_FIELD(arg0,void**,0x80);
if(!p) {
p=fn_8000D760(0x48);
if(p) p=fn_80370FFC(p,(s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x7C),void**,0x48),0);
M2C_FIELD(arg0,void**,0x80)=p;
break;
}
if(!fn_803718D8(p)) break;
M2C_FIELD(arg0,s32*,0x34)++;
M2C_FIELD(arg0,u32*,4)|=0x8000;
case 10:
M2C_FIELD(arg0,f32*,0x88)=lbl_80571FD8;
M2C_FIELD(arg0,u8*,0x84)=0;
M2C_FIELD(arg0,s32*,0x34)=11;
case 11:
dt=(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(arg0,f32*,0x88)>lbl_80571FDC) {
M2C_FIELD(arg0,f32*,0x88)-=dt;
M2C_FIELD(arg0,u8*,0x84)=(s32)(lbl_80571FE0*(lbl_80571FE4-M2C_FIELD(arg0,f32*,0x88)/lbl_80571FD8)); break;
}
M2C_FIELD(arg0,u8*,0x84)=255;
case 20:
M2C_FIELD(arg0,s32*,0x34)=20;
if(!(M2C_FIELD(lbl_8043B948[0],u64*,0x50)&0x200020)) break;
M2C_FIELD(arg0,s32*,0x34)=30;
if((u32)(M2C_FIELD(arg0,s32*,0x38)-4)<=2 || M2C_FIELD(arg0,s32*,0x38)==13) fn_8000CD34(2,0,0);
case 30:
M2C_FIELD(arg0,f32*,0x88)=lbl_80571FD8;
M2C_FIELD(arg0,u8*,0x84)=255;
M2C_FIELD(arg0,s32*,0x34)++;
case 31:
dt=(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(arg0,f32*,0x88)>lbl_80571FDC) {
M2C_FIELD(arg0,f32*,0x88)-=dt;
M2C_FIELD(arg0,u8*,0x84)=(s32)(lbl_80571FE0*(M2C_FIELD(arg0,f32*,0x88)/lbl_80571FD8)); break;
}
M2C_FIELD(arg0,u8*,0x84)=0;
case 40:
M2C_FIELD(arg0,s32*,0x34)=40;
((void (*)(void*))fn_800CC95C)(arg0);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7FFFFFFF)|0x20000000;
M2C_FIELD(arg0,u32*,0x18)|=0x0EF08000;
break;
}
}
void fn_800CCE88(void *arg0) {
M2C_UNK fn_8000FC28(); M2C_UNK fn_8000FCF8(); M2C_UNK fn_8000FC40();
M2C_UNK fn_80362950(void *); M2C_UNK fn_80363004(void *); M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(void *,s32,s32);
M2C_UNK fn_80362980(void *); M2C_UNK fn_8039E28C();
M2C_UNK fn_803629A8(void *,s32,s32);
M2C_UNK fn_80362428(void *,s32,s32);
M2C_UNK fn_80363074(void *); M2C_UNK fn_80362968(void *);
extern void *lbl_805709A0;
QuadVertex v[4];
void *mgr,*state;
u32 saved;
u32 color;
if(M2C_FIELD(arg0,u32*,4)&0x8000) {
fn_8000FC28(); fn_8000FCF8();
mgr=lbl_805709A0;
fn_80362950(mgr); fn_80363004(mgr);
saved=M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=0xFFFF;
fn_80362BB0(mgr);
fn_8035E06C(M2C_FIELD(mgr,void**,0x120),-1,0x800);
fn_80362980(lbl_805709A0); fn_8039E28C();
fn_803629A8(mgr,M2C_FIELD(arg0,s32*,0x80),0);
fn_80362BB0(mgr);
state=M2C_FIELD(mgr,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xF8)|1;
color=(u32)M2C_FIELD(arg0,u8*,0x84)<<24;
QuadVertex_Set(&v[0],lbl_80571FDC,lbl_80571FDC,lbl_80571FDC,lbl_80571FDC,lbl_80571FDC,color|0xFF0000|0xFFFF);
QuadVertex_Set(&v[1],lbl_80571FDC,lbl_80571FF0,lbl_80571FDC,lbl_80571FDC,lbl_80571FE4,color|0xFF0000|0xFFFF);
QuadVertex_Set(&v[2],lbl_80571FF4,lbl_80571FDC,lbl_80571FDC,lbl_80571FE4,lbl_80571FDC,color|0xFF0000|0xFFFF);
QuadVertex_Set(&v[3],lbl_80571FF4,lbl_80571FF0,lbl_80571FDC,lbl_80571FE4,lbl_80571FE4,color|0xFF0000|0xFFFF);
fn_80362428(v,4,1);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=(u64)saved & 0xFFFFULL;
fn_80363074(mgr); fn_80362968(mgr); fn_8000FC40();
}
}
#pragma inline_depth reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
void fn_800CD034(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800CD074(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_800CD074(obj, arg0);
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800CD074(void *arg0, s32 arg1) {
    s32 fn_800D7E74(void *);
    s32 fn_800160C0(s32, u8 *);
    void fn_8000FC58(s32, s32);
    void *fn_800D8B90(s32, s32, s32, s32);
    void *fn_8000D760(s32);
    s32 fn_8000F530(void);
    s32 fn_8000F660(u32);
    void *fn_8037D1B4(void *, s32, s32, s32);
    void *fn_8001480C(void *, s32);
    void *fn_800D88EC(void);
    void *fn_8001787C(s32);
    void *fn_800E15CC(void *, void *, s32);
    M2C_UNK fn_800D62F4(void *, s32, s32);
    s32 fn_800D9CAC(void);
    s32 fn_800116AC(void *);
    extern u8 lbl_803ECF08[56];
    extern u8 lbl_803ECDF0[];
    extern const f32 lbl_80571FF8, lbl_80571FFC;
    s32 cond;
    s32 zero;
    s32 b;
    s32 var;
    void *obj;
    VDeleteC4224 *p;

    fn_800D7E74(arg0);
    zero = 0;
    M2C_FIELD(arg0, s32 *, 4) = zero;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ECF08;
    M2C_FIELD(arg0, s32 *, 0) = 0x45535953;
    M2C_FIELD(arg0, s32 *, 0x50) = zero;
    cond = fn_800160C0(0x45530000, lbl_803ECF08) == 1;
    M2C_FIELD(arg0, void **, 0x58) = NULL;
    M2C_FIELD(arg0, void **, 0x5C) = NULL;
    M2C_FIELD(arg0, s32 *, 0x54) = cond;
    M2C_FIELD(arg0, s32 *, 0x60) = zero;
    M2C_FIELD(arg0, s32 *, 0x64) = zero;
    var = 5;
    if (cond == 0) {
        var = zero;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = var;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    fn_8000FC58(0, 0);
    fn_8000FC58(1, 0);
    fn_800D8B90((s32) arg0, 1, 0x80, 0x80);
    p = M2C_FIELD(arg0, VDeleteC4224 **, 0x5C);
    if (p != NULL) {
        delete p;
        M2C_FIELD(arg0, void **, 0x5C) = NULL;
    }
    obj = fn_8000D760(0x24);
    if (obj != NULL) {
        b = fn_8000F530();
        obj = fn_8037D1B4(obj, fn_8000F660(1), b, 0x40);
    }
    M2C_FIELD(arg0, void **, 0x5C) = obj;
    M2C_FIELD(obj, s32 *, 0x18) = 0;
    p = M2C_FIELD(arg0, VDeleteC4224 **, 0x58);
    if (p != NULL) {
        delete p;
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
    obj = fn_8000D760(0x218);
    if (obj != NULL) {
        obj = fn_8001480C(obj, 0);
    }
    M2C_FIELD(arg0, void **, 0x58) = obj;
    M2C_FIELD(obj, f32 *, 0x30) = lbl_80571FF8;
    M2C_FIELD(obj, f32 *, 0x34) = lbl_80571FFC;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x1B0) = fn_800D88EC();
    p = M2C_FIELD(arg0, VDeleteC4224 **, 0x90);
    if (p != NULL) {
        delete p;
        M2C_FIELD(arg0, void **, 0x90) = NULL;
    }
    obj = fn_8001787C(0x54);
    if (obj != NULL) {
        obj = fn_800E15CC(obj, arg0, 2);
    }
    M2C_FIELD(arg0, void **, 0x90) = obj;
    lbl_8044AE00[2] = (s32) obj;
    fn_800D62F4(arg0, fn_800116AC(obj), (s32) M2C_FIELD(arg0, void **, 0x5C));
    var = fn_800D9CAC();
    M2C_FIELD((void *) var, u32 *, 0x18) = M2C_FIELD((void *) var, u32 *, 0x18) | 0xEF00000 | 0x8000;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *) lbl_803ECDF0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x80000000;
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern u8 lbl_803ECF08[56];
extern "C" s32 fn_800D9CAC(void);
extern "C" void *fn_800CD2F8(void *arg0, s32 arg1) {
VDeleteC4224 *p;
s32 r;
if(arg0) {
M2C_FIELD(arg0,void**,0x10)=lbl_803ECF08;
fn_80011E6C(M2C_FIELD(arg0,void**,0x50));
M2C_FIELD(arg0,void**,0x50)=0;
p=M2C_FIELD(arg0,VDeleteC4224**,0x90); if(p) { delete p; M2C_FIELD(arg0,void**,0x90)=0; }
lbl_8044AE00[2]=0;
p=M2C_FIELD(arg0,VDeleteC4224**,0x58); if(p) { delete p; M2C_FIELD(arg0,void**,0x58)=0; }
p=M2C_FIELD(arg0,VDeleteC4224**,0x5c); if(p) { delete p; M2C_FIELD(arg0,void**,0x5C)=0; }
fn_800121F0(M2C_FIELD(arg0,void**,0x98));
r=fn_800D9CAC();
M2C_FIELD((void*)r,u32*,0x18)=M2C_FIELD((void*)r,u32*,0x18)&0xF10F7FFF;
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
} return arg0;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_800CD42C(void *arg0) {
s32 fn_800D62DC(void); s32 fn_800D6754(void);
s32 fn_8000830C(void); s32 fn_80011DF4(s32,s32,s32,s32);
s32 fn_80011F10(s32); void fn_80011EB8(s32);
void fn_800DA1F0(s32); s32 fn_800DA230(void);
s32 fn_800121E8(void); void fn_800D88F8(s32); s32 fn_800D8970(void);
s32 fn_80008090(void); s32 fn_80008058(void);
s32 fn_8021AD08(char*,s32,const char*,...);
void fn_8000B1DC(void*,const char*,char*,s32,s32);
extern const char lbl_803B9E38[];
extern char lbl_8044ADE0[16];
extern Triple lbl_803ECDFC;
void *p;
VTask *q;
s32 n;
switch(M2C_FIELD(arg0,u32*,0x4c)) {
case 0:
if(fn_800D62DC()==0) {
M2C_FIELD(arg0,s32*,0x78)=fn_800D6754();
M2C_FIELD(arg0,s32*,0x4c)++;
} break;
case 1:
M2C_FIELD(arg0,s32*,0x50)=fn_80011DF4(fn_8000830C(),0,1,0);
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 2:
if(fn_80011F10(M2C_FIELD(arg0,s32*,0x50))) {
fn_80011EB8(M2C_FIELD(arg0,s32*,0x50));
M2C_FIELD(arg0,s32*,0x4c)++;
} break;
case 3:
fn_800DA1F0((s32)arg0);
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 4:
if(fn_800DA230()==0) M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 5:
M2C_FIELD(arg0,s32*,0x98)=fn_800121E8();
fn_800D88F8((s32)arg0);
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 6:
if(fn_800D8970()==0) M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 7:
q=M2C_FIELD(arg0,VTask**,0x60);
if(q) { q->v11(); M2C_FIELD(arg0,void**,0x60)=0; }
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,M2C_FIELD(arg0,s32*,0x5c),lbl_803B9E38,lbl_803B9E38+14,2);
M2C_FIELD(arg0,void**,0x60)=p;
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 8:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),u32*,4)&0x20000000) {
n=fn_80008058()+(fn_80008090()!=0);
if(n<1 || n>8) { fn_800179FC((s32)arg0,(void*)(lbl_803B9E38+0x1b),lbl_803B9E38+0x33,n); n=1; }
fn_8021AD08(lbl_8044ADE0,15,lbl_803B9E38+0x35,lbl_803B9E38+0x33,n);
fn_8000B1DC(M2C_FIELD(arg0,void**,0x60),lbl_803B9E38,lbl_8044ADE0,1,0);
M2C_FIELD(arg0,s32*,0x4c)++;
} break;
case 9:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),u32*,4)&0x20000000) {
M2C_FIELD(arg0,s32*,0x74)=1;
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ECDFC;
M2C_FIELD(arg0,s32*,0x4c)=0;
} break;
}
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_800CD6B0(void *arg0) {
s32 fn_8000B214(s32,s32);
M2C_UNK fn_8001B480(s32,s32,s32,s32);
M2C_UNK fn_800CE9D4(void *);
extern Triple lbl_803ECE30;
extern const f32 lbl_80572000;
switch(M2C_FIELD(arg0,s32 *,0x4C)) {
case 0:
M2C_FIELD(arg0,s32 *,0x64)=fn_8000B214(M2C_FIELD(arg0,s32 *,0x60),0);
if(M2C_FIELD(arg0,s32 *,0x54)) {
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),1,1,1);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),0x15,1,1);
}
M2C_FIELD(arg0,f32 *,0x44)=lbl_80572000;
M2C_FIELD(arg0,s32 *,0x4C)++;
break;
case 1:
fn_800CE9D4(arg0);
M2C_FIELD(arg0,Triple *,0x34)=lbl_803ECE30;
M2C_FIELD(arg0,s32 *,0x4C)=0;break;
}
}

void fn_800CD770(void *arg0) {
void fn_800CEAB0(void *); extern u8 lbl_803ECDF0[]; extern f32 lbl_80572004;
s32 delta; void *input; u32 flags;
if(M2C_FIELD(arg0,s32*,0x4C)==0){
input=M2C_FIELD(arg0,void**,0x58);delta=0;flags=M2C_FIELD(input,u32*,0x64);
if(flags&0x20000000)delta=1;
if(flags&0x10000000)delta--;
if(delta){fn_800D8980(0x9C42,0,0);
M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x68);
M2C_FIELD(arg0,s32*,0x68)+=delta;
if(M2C_FIELD(arg0,s32*,0x68)>5)M2C_FIELD(arg0,s32*,0x68)=0;
if(M2C_FIELD(arg0,s32*,0x68)<0)M2C_FIELD(arg0,s32*,0x68)=5;
fn_800CEAB0(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_80572004;
}else if(M2C_FIELD(input,u32*,0x54)&0x01000000){
switch(M2C_FIELD(arg0,s32*,0x68)){
case 0:
if(M2C_FIELD(arg0,s32*,0x54)==0){
fn_8000CD34(1,0,0);
SetStateDA7B8(arg0,(const Triple*)(lbl_803ECDF0+76));
}else{fn_8000CD34(3,0,0);M2C_FIELD(arg0,f32*,0x44)=lbl_80572004;}
break;
case 1:

fn_8000CD34(1,0,0);
SetStateDA7B8(arg0,(const Triple*)(lbl_803ECDF0+88));

break;
case 2:

fn_8000CD34(1,0,0);
SetStateDA7B8(arg0,(const Triple*)(lbl_803ECDF0+100));

break;
case 3:

fn_8000CD34(1,0,0);
SetStateDA7B8(arg0,(const Triple*)(lbl_803ECDF0+112));

break;
case 4:


SetStateDA7B8(arg0,(const Triple*)(lbl_803ECDF0+124));

break;
case 5:


SetStateDA7B8(arg0,(const Triple*)(lbl_803ECDF0+136));

break;
}
}
}
}

#pragma opt_common_subs off
void fn_800CD9DC(void *arg0) {
void *fn_800D6868(void*,s32,s32,s32,s32);void *fn_800D992C(void*,s32,s32);
void fn_800CED80(void*);void fn_800CEE94(void*);void fn_800CEFAC(void*);void fn_800CF050(void*);
extern const f32 lbl_80572008,lbl_8057200C;
extern Vec12 lbl_803ECE84;
void *p; u32 flags; s32 next;
switch(M2C_FIELD(arg0,s32*,0x4C)){
case 0:
p=M2C_FIELD(arg0,void**,0x8C);
if(p){
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
p=fn_8001787C(0x84);
if(p)p=fn_800D6868(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x78),0,0);
M2C_FIELD(arg0,void**,0x8C)=p;
M2C_FIELD(arg0,s32*,0x4C)++;break;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),u32*,4);
if(!(flags&0x80000000)){
if(!(flags&0x40000000))M2C_FIELD(arg0,s32*,0x4C)=100;else M2C_FIELD(arg0,s32*,0x4C)=400;
p=M2C_FIELD(arg0,void**,0x8C);
if(p){
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
}break;
case 100:
p=M2C_FIELD(arg0,void**,0x8C);
if(p){
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
p=fn_8001787C(0x78);
if(p)p=fn_800D992C(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x78));
M2C_FIELD(arg0,void**,0x8C)=p;M2C_FIELD(arg0,s32*,0x4C)++;break;
case 101:
p=M2C_FIELD(arg0,void**,0x8C);
if(!(M2C_FIELD(p,u32*,4)&0x80000000)){
switch(M2C_FIELD(p,s32*,0x74)){
case 1:M2C_FIELD(arg0,s32*,0x4C)=200;break;
case 2:M2C_FIELD(arg0,s32*,0x4C)=200;break;
case 3:M2C_FIELD(arg0,s32*,0x4C)=400;break;
default:M2C_FIELD(arg0,s32*,0x4C)=0;break;
}
p=M2C_FIELD(arg0,void**,0x8C);
if(p){
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
}break;
case 200:fn_800C9F70(M2C_FIELD(arg0,s32*,0x78));M2C_FIELD(arg0,s32*,0x4C)++;break;
case 201:if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),u32*,4)&0x80000000))M2C_FIELD(arg0,s32*,0x4C)=300;break;
case 300:fn_800CED80(arg0);M2C_FIELD(arg0,s32*,0x4C)++;break;
case 301: {
void *child;
child=M2C_FIELD(arg0,void**,0x80);
if(child && !(M2C_FIELD(child,u32*,4)&0x80000000)){
M2C_FIELD(child,u32*,4)|=0x10000000;
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572008;
M2C_FIELD(arg0,s32*,0x4C)=next;
}break; }
case 302:fn_800CEFAC(arg0);M2C_FIELD(arg0,s32*,0x4C)++;break;
case 303:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x80),u32*,4);
if(!(flags&0x10000000)&&!(flags&0x80000000)){fn_800CF050(arg0);M2C_FIELD(arg0,s32*,0x4C)++;}break;
case 304:fn_800CEE94(arg0);M2C_FIELD(arg0,f32*,0x44)=lbl_8057200C;M2C_FIELD(arg0,s32*,0x4C)=400;break;
case 400:fn_800C9F70(M2C_FIELD(arg0,s32*,0x78));M2C_FIELD(arg0,s32*,0x4C)++;break;
case 401:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),u32*,4)&0x80000000)){M2C_FIELD(arg0,Vec12*,0x34)=lbl_803ECE84;M2C_FIELD(arg0,s32*,0x4C)=0;}break;
}
}
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void fn_800CDD40(void *arg0) {
void fn_800CED80(void *); void fn_800CEE94(void *); void fn_800CEFAC(void *); void fn_800CF050(void *);
extern s32 lbl_803ECE90[3];
extern const f32 lbl_80572008, lbl_8057200C;
s32 state=M2C_FIELD(arg0,s32 *,0x4C);
s32 next;
void *p;
switch(state) {
case 0: {fn_800CED80(arg0); M2C_FIELD(arg0,s32 *,0x4C)++;} break;
case 1: {
p=M2C_FIELD(arg0,void **,0x7C);
if(p && !(M2C_FIELD(p,u32 *,4)&0x80000000)) {
M2C_FIELD(p,u32 *,4)|=0x10000000;
M2C_FIELD(arg0,f32 *,0x44)=lbl_80572008;
M2C_FIELD(arg0,s32 *,0x4C)++;
}} break;
case 2: {fn_800CEFAC(arg0); M2C_FIELD(arg0,s32 *,0x4C)++;} break;
case 3: {
u32 flags=M2C_FIELD(M2C_FIELD(arg0,void **,0x7C),u32 *,4);
if(!(flags&0x10000000) && !(flags&0x80000000)) {fn_800CF050(arg0); M2C_FIELD(arg0,s32 *,0x4C)++;}
} break;
case 4: {fn_800CEE94(arg0); next=M2C_FIELD(arg0,s32 *,0x4C)+1; M2C_FIELD(arg0,f32 *,0x44)=lbl_8057200C; M2C_FIELD(arg0,s32 *,0x4C)=next;} break;
case 5: {M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ECE90; M2C_FIELD(arg0,s32 *,0x4C)=0;}
break;
}
}
#pragma cplusplus reset
void fn_800CDE70(void *arg0) {
void fn_800CED80(void*);
void fn_800CEE94(void*);
void fn_800CEFAC(void*);
void fn_800CF050(void*);
extern s32 lbl_803ECE9C[3];
extern const f32 lbl_80572008, lbl_8057200C;
s32 next;
void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0: fn_800CED80(arg0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1:
p=M2C_FIELD(arg0,void**,0x84);
if(p==0) break;
if(M2C_FIELD(p,u32*,4)&0x80000000) break;
{
M2C_FIELD(p,u32*,4)|=0x10000000;
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572008;
M2C_FIELD(arg0,s32*,0x4C)=next;
} break;
case 2: fn_800CEFAC(arg0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 3:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x84),u32*,4)&0x10000000) && !(M2C_FIELD(M2C_FIELD(arg0,void**,0x84),u32*,4)&0x80000000)){
fn_800CF050(arg0); M2C_FIELD(arg0,s32*,0x4C)++;
} break;
case 4: fn_800CEE94(arg0); next=M2C_FIELD(arg0,s32*,0x4C)+1; M2C_FIELD(arg0,f32*,0x44)=lbl_8057200C; M2C_FIELD(arg0,s32*,0x4C)=next; break;
case 5: M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12*)lbl_803ECE9C; M2C_FIELD(arg0,s32*,0x4C)=0; break;
}
}

void fn_800CDFA0(void *arg0) {
void fn_800CED80(void*);
void fn_800CEE94(void*);
void fn_800CEFAC(void*);
void fn_800CF050(void*);
extern s32 lbl_803ECEA8[3];
extern const f32 lbl_80572008, lbl_8057200C;
s32 next;
void *p;
union { u32 word; struct { u32 a : 1; u32 b : 2; u32 c : 1; u32 rest : 28; } bits; } flags;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0: fn_800CED80(arg0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1:
p = M2C_FIELD(arg0,void**,0x88);
if(p!=0 && !(M2C_FIELD(p,u32*,4)&0x80000000)){
flags.word = M2C_FIELD(p,u32*,4);
flags.bits.c = 1;
M2C_FIELD(p,u32*,4) = flags.word;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572008;
M2C_FIELD(arg0,s32*,0x4C)++;
} break;
case 2: fn_800CEFAC(arg0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 3:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u32*,4)&0x10000000) && !(M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u32*,4)&0x80000000)){
fn_800CF050(arg0); M2C_FIELD(arg0,s32*,0x4C)++;
} break;
case 4: fn_800CEE94(arg0); next=M2C_FIELD(arg0,s32*,0x4C)+1; M2C_FIELD(arg0,f32*,0x44)=lbl_8057200C; M2C_FIELD(arg0,s32*,0x4C)=next; break;
case 5: M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12*)lbl_803ECEA8; M2C_FIELD(arg0,s32*,0x4C)=0; break;
}
}

void fn_800CE0D0(void *arg0) {
    typedef struct { s32 x, y, z; } Vec;
    extern Vec lbl_803ECEB4, lbl_803ECEC0;
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    s32 fn_800CE9BC(void *);
    void fn_800CED80(void *);
    M2C_UNK fn_800160A8(s32);
    void fn_8001595C();

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x54) != 0 || fn_800CE9BC(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x64;
            break;
        }
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x78), 0, 0x40);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x78)) != 0) {
            if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x78)) == 1) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 0x64;
            } else {
                M2C_FIELD(arg0, s32 *, 0x4C)++;
            }
        }
        break;
    case 2:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 3:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, Vec *, 0x34) = lbl_803ECEB4;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        break;
    case 0x64:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x78), 0, 0x41);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0x65:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x78)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x94) = fn_800C9FA4(M2C_FIELD(arg0, void **, 0x78));
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 0x66:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0x67:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 4) & 0x80000000)) {
            switch (M2C_FIELD(arg0, s32 *, 0x94)) {
            case 1:
                M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
                break;
            case 2:
                M2C_FIELD(arg0, Vec *, 0x34) = lbl_803ECEC0;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                break;
            }
        }
        break;
    case 0xC8:
        fn_800CED80(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 0x12C;
        break;
    case 0x12C:
        fn_80011F34(M2C_FIELD(arg0, s32 *, 0x50), lbl_80572010, lbl_80572014);
        {
#pragma cplusplus on
            struct VObj64 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
            M2C_FIELD(arg0, VObj64 **, 0x64)->v03(0x33, 1);
#pragma cplusplus reset
        }
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572018;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0x12D:
        fn_800160A8(1);
        fn_8001595C();
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    }
}

#pragma cplusplus on
extern "C" void *fn_800D1A60(void *, void *, s32);
extern "C" void *fn_800DF998(void *, void *, s32, s32);
extern "C" void *fn_800CAB6C(void *, void *, s32, s32);
extern "C" void *fn_800CF5F4(void *, void *, s32);
extern "C" void fn_800CE564(void *arg0);
void fn_800CE564(void *arg0) {
    VObj10 *obj;

    switch (M2C_FIELD(arg0, u32 *, 0x74)) {
    case 1:
        M2C_FIELD(arg0, s32 *, 0x74) = 2;
    case 2:
        if (M2C_FIELD(arg0, void **, 0x78) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 1;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(arg0, s32 *, 0x74) = 3;
    case 3:
        if (M2C_FIELD(arg0, VObj10 **, 0x80)) {
            M2C_FIELD(arg0, VObj10 **, 0x80)->v11();
            M2C_FIELD(arg0, VObj10 **, 0x80) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0x46C);
        if (obj) obj = (VObj10 *)fn_800D1A60(obj, arg0, M2C_FIELD(arg0, s32 *, 0x5C));
        M2C_FIELD(arg0, VObj10 **, 0x80) = obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 4;
    case 4:
        if (M2C_FIELD(arg0, void **, 0x80) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 3;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(arg0, s32 *, 0x74) = 5;
    case 5:
        if (M2C_FIELD(arg0, VObj10 **, 0x7C)) {
            M2C_FIELD(arg0, VObj10 **, 0x7C)->v11();
            M2C_FIELD(arg0, VObj10 **, 0x7C) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0x100);
        if (obj) obj = (VObj10 *)fn_800DF998(obj, arg0, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, VObj10 **, 0x7C) = obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 6;
    case 6:
        if (M2C_FIELD(arg0, void **, 0x7C) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 5;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(arg0, s32 *, 0x74) = 7;
    case 7:
        if (M2C_FIELD(arg0, VObj10 **, 0x84)) {
            M2C_FIELD(arg0, VObj10 **, 0x84)->v11();
            M2C_FIELD(arg0, VObj10 **, 0x84) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0xC4);
        if (obj) obj = (VObj10 *)fn_800CAB6C(obj, arg0, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, VObj10 **, 0x84) = obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 8;
    case 8:
        if (M2C_FIELD(arg0, void **, 0x84) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 7;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(arg0, s32 *, 0x74) = 9;
    case 9:
        if (M2C_FIELD(arg0, VObj10 **, 0x88)) {
            M2C_FIELD(arg0, VObj10 **, 0x88)->v11();
            M2C_FIELD(arg0, VObj10 **, 0x88) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0x74);
        if (obj) obj = (VObj10 *)fn_800CF5F4(obj, arg0, M2C_FIELD(arg0, s32 *, 0x5C));
        M2C_FIELD(arg0, VObj10 **, 0x88) = obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 10;
    case 10:
        if (M2C_FIELD(arg0, void **, 0x88) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 9;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 4) |= 0x10000000;
        M2C_FIELD(arg0, s32 *, 0x74) = 11;
    case 11:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0x3C) == 1 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x40) == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x40) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x40) = 1;
        } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0x3C) == 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0x40) == 1) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x40) = 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x40) = 0;
        }
        break;
    }
}
#pragma cplusplus reset

void fn_800CE920(void *arg0) {
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u64 *, 0x60) & 0x82000) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
    }
}

void fn_800CE95C(void *arg0) {
    s32 fn_8000F1B8();
    M2C_UNK fn_800ADB50(s32, s32, f32, f32, f32);
    extern const f32 lbl_8057201C;
    extern const f32 lbl_80572020;
    extern const f32 lbl_80572024;

    if ((fn_8000F1B8() != 0) && (M2C_FIELD(arg0, s32 *, 0x70) != 0) && (M2C_FIELD(arg0, s32 *, 0x5C) != 0)) {
        fn_800ADB50(M2C_FIELD(arg0, s32 *, 0x5C), 0x46, lbl_8057201C, lbl_80572020, lbl_80572024);
    }
}

s32 fn_800CE9BC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 0x464) > 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800CE9D4(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 1, 1, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0xB, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0xC, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0x15, 1, 2);
    M2C_FIELD(arg0, VEntry **, 0x64)->v03(0x1F, 1);
    if (M2C_FIELD(arg0, s32 *, 0x68) != 5) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), 0x1F, 0, 0);
    } else {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), 0x1F, 0, 0x1E);
    }
}

#pragma use_lmw_stmw on
void fn_800CEAB0(void *arg0) {
s32 b[2];
s32 a[2];
s32 i;
s32 j;
s32 flag;
s32 k;
for(i=0;i<6;i++) {
if(i==M2C_FIELD(arg0,s32*,0x6c)) {
flag=(M2C_FIELD(arg0,s32*,0x54)!=0 && i==0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),i+1,1,flag==0?3:7);
}
if(i==M2C_FIELD(arg0,s32*,0x68)) {
flag=(M2C_FIELD(arg0,s32*,0x54)!=0 && i==0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),i+1,1,flag==0?2:6);
}
}
for(i=0;i<6;i++) {
if(i==M2C_FIELD(arg0,s32*,0x6c)) { a[0]=i+11; a[1]=i+12; }
if(i==M2C_FIELD(arg0,s32*,0x68)) { b[0]=i+11; b[1]=i+12; }
}
for(j=0;j<2;j++) {
if(a[0]!=b[j] && a[1]!=b[j]) fn_8001B480(M2C_FIELD(arg0,s32*,0x64),b[j],1,1);
else fn_8001B480(M2C_FIELD(arg0,s32*,0x64),b[j],1,3);
if(b[0]!=a[j] && b[1]!=a[j]) fn_8001B480(M2C_FIELD(arg0,s32*,0x64),a[j],1,2);
}
for(k=0;k<6;k++) {
if(k==M2C_FIELD(arg0,s32*,0x6c)) {
flag=(M2C_FIELD(arg0,s32*,0x54)!=0 && k==0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),k+0x15,1,flag==0?3:5);
}
if(k==M2C_FIELD(arg0,s32*,0x68)) {
flag=(M2C_FIELD(arg0,s32*,0x54)!=0 && k==0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),k+0x15,1,flag==0?2:4);
}
}
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),0x1F,0,M2C_FIELD(arg0,s32*,0x68)+11);
}
#pragma use_lmw_stmw reset

extern "C" void fn_800CED80(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i == M2C_FIELD(arg0, s32 *, 0x68)) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), i + 1, 1, 4);
        }
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0xB, 1, 4);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0xC, 1, 5);
    for (i = 0; i < 6; i++) {
        if (i == M2C_FIELD(arg0, s32 *, 0x68)) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), i + 0x15, 1, 6);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), i + 0x15, 1,
                        !(M2C_FIELD(arg0, s32 *, 0x54) != 0 && i == 0) ? 8 : 0xA);
        }
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), 0x1F, 0, 2);
}

#pragma cplusplus reset
void fn_800CEE94(void *arg0) {
s32 i;
for(i=0;i<6;i++) {
if(i==M2C_FIELD(arg0,s32 *,0x68)) fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),i+1,1,5);
}
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),M2C_FIELD(arg0,s32 *,0x68)+11,1,5);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),M2C_FIELD(arg0,s32 *,0x68)+12,1,4);
for(i=0;i<6;i++) {
if(i==M2C_FIELD(arg0,s32 *,0x68)) fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),i+21,1,7);
else fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),i+21,1,!(M2C_FIELD(arg0,s32 *,0x54)!=0 && i==0)?9:11);
}
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),31,0,M2C_FIELD(arg0,s32 *,0x68)+21);
}

#pragma cplusplus on
extern "C" void fn_800CEFAC(void *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i != M2C_FIELD(arg0, s32 *, 0x68)) {
            M2C_FIELD(arg0, VSwitch **, 0x64)->v04(i + 1);
        }
    }
    for (i = 0; i < 6; i++) {
        M2C_FIELD(arg0, VSwitch **, 0x64)->v04(i + 0x15);
    }
    M2C_FIELD(arg0, VSwitch **, 0x64)->v01(0x1F);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_800CF050(void *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i != M2C_FIELD(arg0, s32 *, 0x68)) {
            M2C_FIELD(arg0, VSwitch **, 0x64)->v05(i + 1);
        }
    }
    for (i = 0; i < 6; i++) {
        M2C_FIELD(arg0, VSwitch **, 0x64)->v05(i + 0x15);
    }
    M2C_FIELD(arg0, VSwitch **, 0x64)->v02(0x1F);
}
#pragma cplusplus reset

void fn_800CF0F4(void) {
    void fn_800CE95C();
    fn_800CE95C();
}

void fn_800CF0F8(void *arg0) {
    void fn_800CE920(void *);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
    fn_800CE564(arg0);
    fn_800CE920(arg0);
}

void *fn_800CF168(void *arg0, s32 arg1) {
M2C_UNK fn_800177E8(void *, s32);
extern M2C_UNK lbl_803ECF68[];
s32 i;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803ECF68;
M2C_FIELD(arg0,s32 *,0x34)=0;
M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,s32 *,0x3C)=0;
M2C_FIELD(arg0,s32 *,0x40)=0;
for(i=0;i<9;i++) {
M2C_FIELD(arg0,s32 *,0x44+i*4)=0;
M2C_FIELD(arg0,s32 *,0x68+i*4)=0;
M2C_FIELD(arg0,s32 *,0x8C+i*4)=0;
}
M2C_FIELD(arg0,s32 *,0xB0)=0;
M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,u32 *,4)&0xDFFFFFFF)|0x80000000;
return arg0;
}

#pragma use_lmw_stmw on
void *fn_800CF238(u8 *arg0, s32 arg1) {
    M2C_UNK fn_80010E90(s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_803ECF68[14];
    s32 off;
    register s32 zero;
    s32 p;
    register s32 i;

    if (arg0 != NULL) {
        i = 0;
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ECF68;
        off = 0;
        zero = 0;
        do {
            p = *(s32 *)(arg0 + (u32)off + 0x8C);
            if (p != 0) {
                fn_80010E90(p, 0);
                *(s32 *)(arg0 + off + 0x8C) = zero;
            }
            i++;
            off += 4;
        } while (i < 9);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_800CF2D4(void *arg0) {
 void *fn_8000D760(s32);
 void *fn_8037A0D0(void *,const char *,s32,s32);
 s32 fn_8037A394(void *);
 void fn_8037A3D8(void *);
 s32 fn_8037A468(void *);
 void fn_8037A3FC(void *,s32,s32,s32);
 s32 fn_80010E2C(s32,s32);
 M2C_UNK fn_802B8A70(s32);
 void *fn_802B8B90(void *,u32);
 void OSReport(const char *,...);
 extern s32 lbl_803ECF40[10];
 extern const char lbl_803B9F08[136];
 void *obj,*p;
 s32 value,index;
 u32 busy;
 switch(M2C_FIELD(arg0,s32*,0x34)){
 case 0:
 if(M2C_FIELD(arg0,s32*,0xb0)<1){
 obj=fn_8000D760(16);
 if(obj)obj=fn_8037A0D0(obj,lbl_803B9F08,lbl_803ECF40[M2C_FIELD(arg0,s32*,0xb0)],0);
 M2C_FIELD(arg0,void**,0x38)=obj;
 M2C_FIELD((u8*)arg0+4*M2C_FIELD(arg0,s32*,0xb0),s32*,0x68)=0x1200;
 }else M2C_FIELD(arg0,s32*,0xb0)=8;
 if(M2C_FIELD(arg0,s32*,0xb0)==8){
 obj=fn_8000D760(16);
 if(obj)obj=fn_8037A0D0(obj,lbl_803B9F08,lbl_803ECF40[8],0);
 M2C_FIELD(arg0,void**,0x38)=obj;M2C_FIELD(arg0,s32*,0x88)=0x6000;
 }
 if(fn_8037A394(M2C_FIELD(arg0,void**,0x38))){OSReport(lbl_803B9F08+11);M2C_FIELD(arg0,s32*,0x34)=100;return;}
 fn_8037A3D8(M2C_FIELD(arg0,void**,0x38));
 M2C_FIELD(arg0,s32*,0x34)++;
 case 1:
 if(fn_8037A394(M2C_FIELD(arg0,void**,0x38))){OSReport(lbl_803B9F08+43);M2C_FIELD(arg0,s32*,0x34)=100;return;}
 obj=M2C_FIELD(arg0,void**,0x38);p=M2C_FIELD(obj,void**,0);
 busy=p?M2C_FIELD(p,u32*,4)&0x80000000:0;
 if(!busy){
 value=fn_8037A468(obj);M2C_FIELD(arg0,s32*,0x3c)=value;
 if(!value){OSReport(lbl_803B9F08+75);M2C_FIELD(arg0,s32*,0x34)=100;return;}
 M2C_FIELD(arg0,s32*,0x34)++;
 case 2:
 value=fn_80010E2C(M2C_FIELD(arg0,s32*,0x3c),0);M2C_FIELD(arg0,s32*,0x40)=value;
 if(value){
 fn_8037A3FC(M2C_FIELD(arg0,void**,0x38),value,0,0);M2C_FIELD(arg0,s32*,0x34)++;
 case 3:
 if(fn_8037A394(M2C_FIELD(arg0,void**,0x38))){OSReport(lbl_803B9F08+104);M2C_FIELD(arg0,s32*,0x34)=100;return;}
 obj=M2C_FIELD(arg0,void**,0x38);p=M2C_FIELD(obj,void**,0);
 busy=p?M2C_FIELD(p,u32*,4)&0x80000000:0;
 if(!busy){
#pragma cplusplus on
 delete (DelObjC*)obj;
#pragma cplusplus reset
 M2C_FIELD(arg0,void**,0x38)=NULL;M2C_FIELD(arg0,s32*,0x34)++;
 case 4:
 fn_802B8A70(M2C_FIELD(arg0,s32*,0x40));
 M2C_FIELD((u8*)arg0+4*M2C_FIELD(arg0,s32*,0xb0),s32*,0x8c)=M2C_FIELD(arg0,s32*,0x40);
 p=fn_802B8B90(M2C_FIELD((u8*)arg0+4*M2C_FIELD(arg0,s32*,0xb0),void**,0x8c),0);
 M2C_FIELD((u8*)arg0+4*M2C_FIELD(arg0,s32*,0xb0),s32*,0x44)=M2C_FIELD(M2C_FIELD(p,void**,0),s32*,8);
 index=M2C_FIELD(arg0,s32*,0xb0);
 if(index==8){M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)|0x20000000)&0x7fffffff;M2C_FIELD(arg0,s32*,0x34)++;return;}
 M2C_FIELD(arg0,s32*,0x34)=0;M2C_FIELD(arg0,s32*,0xb0)=index+1;
 }
 }
 }
 break;
 }
}

#pragma cplusplus on
extern "C" void *fn_800CF5F4(void *arg0,void *arg1,s32 arg2) {
#pragma dont_inline on
 void *fn_800D7E74(void *,s32);
 void fn_800D02A8(void *);
 void *fn_8000D760(s32);
 void *fn_8001480C(void *,s32);
 extern u8 lbl_803ED028[];
 extern s32 lbl_803ECFA0[3];
 extern const f32 lbl_80572030,lbl_80572034;
 void *fn_800D88EC(void);
 void *p;
 fn_800D7E74(arg0,(s32)arg1);
 M2C_FIELD(arg0,void **,0x10)=lbl_803ED028;
 M2C_FIELD(arg0,s32 *,4)=0;
 M2C_FIELD(arg0,s32 *,0x50)=0;
 M2C_FIELD(arg0,void **,0x58)=0;
 M2C_FIELD(arg0,s32 *,0x5C)=arg2;
 M2C_FIELD(arg0,s32 *,0x60)=0;
 M2C_FIELD(arg0,s32 *,0x64)=0;
 M2C_FIELD(arg0,s32 *,0x68)=0;
 M2C_FIELD(arg0,s32 *,0x6C)=-1;
 M2C_FIELD(arg0,s32 *,0x70)=0;
 fn_800D02A8(arg0);
 p=M2C_FIELD(arg0,void **,0x58);
 if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x58)=0; }
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 M2C_FIELD(arg0,void **,0x58)=p;
 M2C_FIELD(p,f32 *,0x30)=lbl_80572030;
 M2C_FIELD(p,f32 *,0x34)=lbl_80572034;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x58),void **,0x1B0)=fn_800D88EC();
 M2C_FIELD(arg0,s32 *,0x40)=1;
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ECFA0;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 M2C_FIELD(arg0,u32 *,4)|=0x80000000;
 return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8001BA34(void);
extern "C" s32 fn_8001BA3C(s32);
extern "C" void *fn_800CF70C(void *arg0, s32 arg1) {
 extern u8 lbl_803ED028[];
 DelObj10 *p;
 VTask *q;
 if(arg0) {
 p=M2C_FIELD(arg0,DelObj10**,0x58);
 M2C_FIELD(arg0,void**,0x10)=lbl_803ED028;
 if(p) { delete p; M2C_FIELD(arg0,void**,0x58)=0; }
 p=M2C_FIELD(arg0,DelObj10**,0x50);
 if(p) { delete p; M2C_FIELD(arg0,void**,0x50)=0; }
 M2C_FIELD(arg0,s32*,0x70)=fn_8001BA34();
 fn_8001BA3C(M2C_FIELD(arg0,s32*,0x5C));
 q=M2C_FIELD(arg0,VTask**,0x60);
 if(q) { q->v11(); M2C_FIELD(arg0,void**,0x60)=0; }
 fn_8001BA3C(M2C_FIELD(arg0,s32*,0x70));
 M2C_FIELD(arg0,s32*,0x70)=0;
 if(arg0) fn_80017824(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;
extern "C" void fn_800CF81C(void *arg0) {
void *p;
switch(M2C_FIELD(arg0,s32 *,0x4C)) {
case 0:
if(M2C_FIELD(arg0,VObj10 **,0x60)) {
M2C_FIELD(arg0,VObj10 **,0x60)->v11();
M2C_FIELD(arg0,void **,0x60)=NULL;
}
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,M2C_FIELD(arg0,s32 *,0x5C),lbl_803B9F90,lbl_803B9F90+0xE,3);
M2C_FIELD(arg0,void **,0x60)=p;
fn_8000B440(p,0x7D0);
M2C_FIELD(arg0,s32 *,0x4C)++;
break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x60),u32 *,4)&0x20000000) {
M2C_FIELD(arg0,s32 *,0x64)=M2C_FIELD(M2C_FIELD(arg0,void **,0x60),s32 *,0x64);
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
M2C_FIELD(arg0,Triple *,0x34)=lbl_803ECFAC;
M2C_FIELD(arg0,s32 *,0x4C)=0;
}
break;
}
}
#pragma cplusplus reset

void fn_800CF910(void *arg0) {
    extern Triple lbl_803ECFB8;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5 + 1;
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF & 0xEFFFFFFF;
        return;
    case 1:
        if (M2C_FIELD(arg0, u32 *, 4) & 0x10000000) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
            M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ECFB8;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        return;
    }
}

#pragma cplusplus on
extern "C" void fn_800CF984(void *arg0) {
extern const f32 lbl_80572038,lbl_8057203C,lbl_80572040,lbl_80572044;
extern Triple lbl_803ECFC4;
VEntry *p;
switch(M2C_FIELD(arg0,s32*,0x4c)) {
case 0:
fn_80095D1C(0x100f); fn_80212E0C(lbl_80572038); fn_80011F40(lbl_80572038);
fn_800D02A8(arg0);fn_800D0314(arg0);fn_800D1328(arg0);
p=(VEntry*)fn_8000B214(M2C_FIELD(arg0,s32*,0x60),0);
M2C_FIELD(arg0,VEntry**,0x68)=p;
p->v06(-1);
M2C_FIELD(arg0,VEntry**,0x68)->v03(1,1);
M2C_FIELD(arg0,VEntry**,0x68)->v03(2,1);
M2C_FIELD(arg0,VEntry**,0x68)->v03(5,1);
fn_800D0A24(arg0,0);fn_800D0CD0(arg0,0);fn_800D125C(arg0,0);
M2C_FIELD(arg0,f32*,0x44)=lbl_8057203C;M2C_FIELD(arg0,s32*,0x4c)++;break;
case 1:
if(fn_800D89B8()) fn_800D8980(0x9c45,0,0);
M2C_FIELD(arg0,f32*,0x44)=lbl_80572040;M2C_FIELD(arg0,s32*,0x4c)++;break;
case 2:
fn_8001B480(M2C_FIELD(arg0,s32*,0x68),3,1,1);fn_800D125C(arg0,1);
M2C_FIELD(arg0,f32*,0x44)=lbl_80572044;M2C_FIELD(arg0,s32*,0x4c)++;break;
case 3:
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ECFC4;M2C_FIELD(arg0,s32*,0x4c)=0;break;
}
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8001B480(s32,s32,s32,s32);
extern "C" M2C_UNK fn_8000B2C0(s32,s32);
extern "C" void fn_800D0A24(void*,s32);
extern "C" void fn_800D125C(void*,s32);
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_80212E0C(f32);
extern "C" void fn_80011F40(f32);
extern "C" void fn_800D0180(void *arg0) {
extern const f32 lbl_80572050, lbl_80572054;
extern Triple lbl_803ECFF4;
VObj4 *p;
switch(M2C_FIELD(arg0,s32*,0x4c)) {
case 0:
fn_8001B480(M2C_FIELD(arg0,s32*,0x68),1,1,1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x68),5,1,1);
fn_800D0A24(arg0,4); fn_800D125C(arg0,4); fn_80095D1C(0x100f);
fn_80212E0C(lbl_80572050); fn_80011F40(lbl_80572050);
M2C_FIELD(arg0,f32*,0x44)=lbl_80572054;
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 1:
p=M2C_FIELD(arg0,VObj4**,0x68);
p->v06(4);
M2C_FIELD(arg0,f32*,0x44)=lbl_80572054;
M2C_FIELD(arg0,TaskFlags*,4).b0=0;
M2C_FIELD(arg0,TaskFlags*,4).b3=0;
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 2:
fn_8000B2C0(M2C_FIELD(arg0,s32*,0x60),0);
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ECFF4;
M2C_FIELD(arg0,s32*,0x4c)=0;
break;
}
}
extern "C" M2C_UNK fn_8000B2C0(s32, s32);
extern "C" void fn_800D02A8(void *arg0) {
    DelObj10 *child = M2C_FIELD(arg0, DelObj10 **, 0x50);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x60), 0);
    }
}

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_800D0A24(void *arg0, s32 arg1) {
    void *node;
    s32 value;
    s32 id;

    node = M2C_FIELD(arg0, void **, 0x50);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(node, u32 *, 0x34)), 31, 31)) value = -1;
    else value = M2C_FIELD(fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C)), s32 *, 0x14);
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, VEntry **, 0x68)->v03(6, 1);
        M2C_FIELD(arg0, VEntry **, 0x68)->v03(7, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 0);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0);
        break;
    case 1:
        node = M2C_FIELD(arg0, void **, 0x50);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(node, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C)), s32 *, 0x14);
        switch (id) {
        default:
            switch (M2C_FIELD(arg0, s32 *, 0x54)) {
            default:
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, value + 3);
                break;
            case 7:
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 6);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xC);
                break;
            case 8:
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 8);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xD);
                break;
            }
            break;
        case 7:
            if (M2C_FIELD(arg0, s32 *, 0x54) != 8) {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 5);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xB);
            } else {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 0xA);
            }
            break;
        case 8:
            if (M2C_FIELD(arg0, s32 *, 0x54) == 7) {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 9);
            } else {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 7);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xE);
            }
            break;
        }
        break;
    case 4:
        node = M2C_FIELD(arg0, void **, 0x50);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(node, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C)), s32 *, 0x14);
        if ((u32) (id - 7) > 1) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xF);
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 4);
        break;
    }
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_800D0CD0(void *arg0,s32 arg1) {
void *node=M2C_FIELD(arg0,void **,0x50);
void *obj;
s32 value;
s32 index;
if (__rlwnm(1, __cntlzw(M2C_FIELD(node,u32 *,0x34)),31,31)) value=-1;
else value=M2C_FIELD(fn_800D85C8(node,M2C_FIELD(node,s32 *,0x1c)),s32 *,0x14);
switch(arg1) {
case 0:
obj=M2C_FIELD(arg0,void **,0x68);
((VEntry *)obj)->v03(4,1);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x68),4,1,0);
break;
case 1:
index=value+3;
if(value>=7) index++;
fn_8001B480(M2C_FIELD(arg0,s32 *,0x68),4,1,index);
break;
case 3: fn_8001B480(M2C_FIELD(arg0,s32 *,0x68),4,1,2); break;
case 4: fn_8001B480(M2C_FIELD(arg0,s32 *,0x68),4,1,13); break;
}
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_800D0DDC(void *arg0, s32 arg1, s32 arg2) {
    void *node = M2C_FIELD(arg0, void **, 0x50);
    void *e = M2C_FIELD(node, s32 *, 0x34) <= 0 ? NULL : fn_800D861C(node, arg1);
    s32 id;
    s32 value;
    s32 n;
    s32 kind;

    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        id = arg1 + 0xB;
        if (arg2 == 0) {
            M2C_FIELD(arg0, VEntry **, 0x68)->v03(id, 1);
        }
        switch (arg1) {
        default:
            switch (arg2) {
            case 0: value = 0; break;
            case 1: value = 2; break;
            case 2: value = 1; break;
            case 4: value = 3; break;
            }
            break;
        case 2:
            if (M2C_FIELD(e, s32 *, 0x18) != 0) {
                switch (arg2) {
                case 0: value = 0; break;
                case 1: value = 2; break;
                case 2: value = 1; break;
                case 4: value = 3; break;
                }
            } else {
                switch (arg2) {
                case 0: value = 4; break;
                case 1: value = 5; break;
                case 2: value = 5; break;
                case 4: value = 6; break;
                }
            }
            break;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), id, 1, value);
        id = arg1 + 0x1F;
        if (arg2 == 0) {
            M2C_FIELD(arg0, VEntry **, 0x68)->v03(id, 1);
        }
        switch (arg1) {
        default:
            switch (arg2) {
            case 0: value = 0; break;
            case 1:
                n = M2C_FIELD(e, s32 *, 0x34);
                value = n <= 0 ? 0 : n;
                break;
            case 2:
                n = M2C_FIELD(e, s32 *, 0x34);
                value = (n <= 0 ? 0 : n) * 2;
                break;
            case 4:
                n = M2C_FIELD(e, s32 *, 0x34);
                value = (n <= 0 ? 0 : n) * 3;
                break;
            }
            value += M2C_FIELD(e, s32 *, 0x1C);
            break;
        case 2:
            if (M2C_FIELD(e, s32 *, 0x18) != 0) {
                switch (arg2) {
                case 0: value = 1; break;
                case 1: value = 4; break;
                case 2: value = 7; break;
                case 4: value = 11; break;
                }
                value += M2C_FIELD(e, s32 *, 0x1C);
            } else {
                value = 0x14;
            }
            break;
        case 6:
            switch (arg2) {
            case 0: value = 0; break;
            case 1: value = 8; break;
            case 2: value = 24; break;
            case 4: value = 16; break;
            }
            if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) {
                kind = -1;
            } else {
                kind = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
            }
            switch (kind) {
            case 1: value += 1; break;
            case 2: value += 1; break;
            case 3: value += 2; break;
            case 4: value += 3; break;
            case 5: value += 4; break;
            case 6: value += 5; break;
            case 7: value += 6; break;
            case 8: value += 7; break;
            }
            break;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), id, 1, value);
        if (arg1 == 6) {
            if (arg2 == 0) {
                M2C_FIELD(arg0, VEntry **, 0x68)->v03(0x26, 1);
            }
            switch (arg2) {
            case 0: value = 0; break;
            case 1: value = 2; break;
            case 2: value = 1; break;
            case 4: value = 3; break;
            }
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 0x26, 1, value);
        }
        break;
    case 7:
    case 8: {
        s32 id2 = arg1 + 0x22;
        if (arg2 == 0) {
            M2C_FIELD(arg0, VEntry **, 0x68)->v03(id2, 1);
        }
        switch (arg2) {
        case 0: value = 0; break;
        case 1: value = 1; break;
        case 2: value = 4; break;
        case 4: value = 5; break;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), id2, 1, value);
        break;
    }
    }
}
#pragma cplusplus reset
#pragma pop
void fn_800D125C(void *arg0, s32 arg1) {
void fn_800D0DDC(void *, s32, s32);
void *node;
void *list;
s32 id;
node=M2C_FIELD(M2C_FIELD(arg0,void **,0x50),void **,0x30);
while(node) {
if(arg1==1) {
list=M2C_FIELD(arg0,void **,0x50);
if(M2C_FIELD(list,s32 *,0x34)==0) id=-1;
else id=M2C_FIELD(fn_800D85C8(list,M2C_FIELD(list,s32 *,0x1C)),s32 *,0x14);
if(M2C_FIELD(node,s32 *,0x14)==id) fn_800D0DDC(arg0,M2C_FIELD(node,s32 *,0x14),1);
else fn_800D0DDC(arg0,M2C_FIELD(node,s32 *,0x14),2);
} else fn_800D0DDC(arg0,M2C_FIELD(node,s32 *,0x14),arg1);
node=M2C_FIELD(node,void **,0x3C);
}
}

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
extern "C" void fn_800D1328(void *arg0) {
void *list, *e, *p;
s32 id;
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,0);
fn_800D82F8(e,fn_800D8640(e,fn_800093DC()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,1);
fn_800D82F8(e,fn_800D8640(e,fn_800094F8()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,2);
fn_800D82F8(e,fn_800D8640(e,fn_80009614()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) p=NULL;
else p=fn_800D861C(list,1);
if (__rlwnm(1, __cntlzw(M2C_FIELD(p, u32 *, 0x34)), 31, 31)) id=-1;
else id=M2C_FIELD(fn_800D85C8(p,M2C_FIELD(p,s32*,0x1C)),s32*,0x14);
M2C_FIELD(e,s32*,0x18)=(id==1);
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,3);
fn_800D82F8(e,fn_800D8640(e,fn_80009740()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,4);
fn_800D82F8(e,fn_800D8640(e,fn_80009854()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,5);
fn_800D82F8(e,fn_800D8640(e,fn_8000997C()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,6);
fn_800D82F8(e,fn_800D8640(e,fn_80009A94()));
for(p=M2C_FIELD(e,void**,0x30);p;p=M2C_FIELD(p,void**,0x3C)) M2C_FIELD(p,s32*,0x18)=fn_80009B5C(M2C_FIELD(p,s32*,0x14));
}

extern "C" void fn_80009360(s32);
extern "C" void fn_80009480(s32);
extern "C" void fn_80009598(s32);
extern "C" void fn_800096B8(s32);
extern "C" void fn_800097E0(s32);
extern "C" void fn_800098F4(s32);
extern "C" void fn_80009A1C(s32);
extern "C" void fn_800D1594(void *arg0) {
    void *list;
    void *e;
    s32 id;

    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 0);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_80009360(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 1);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_80009480(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 2);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_80009598(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 3);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_800096B8(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 4);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_800097E0(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 5);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_800098F4(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 6);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_80009A1C(id);
}

#pragma cplusplus reset

#pragma use_lmw_stmw reset

void fn_800D17D4(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    }
}

void fn_800D1818(void *arg0, s32 arg1) {
    s32 fn_80011C84(s32, s32, s32);

    fn_800D17D4(arg0);
    M2C_FIELD(arg0, s32 *, 0x6C) = fn_80011C84(arg1, 0, 0);
}

void fn_800D1864(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}

void fn_800D189C(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0x70) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x5C));
}

void fn_800D18D4(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}

void fn_800D190C(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0x70) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x5C));
}

void fn_800D1944(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}

void fn_800D197C(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    M2C_FIELD(arg0, s32 *, 0x70) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x5C));
    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
}

void fn_800D19F0(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}

void fn_800D1A28(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0x70) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x5C));
}

#pragma cplusplus on
extern "C" void *fn_800D7E74(void*,s32);
extern "C" void *fn_8001480C(void*,s32);
extern "C" s32 fn_800160C8(void);
extern "C" s32 fn_800D6754(void);
extern "C" void *fn_800D88EC(void);
extern "C" void fn_800D2D08(void*);
extern "C" void *fn_800D1A60(void *arg0,void *arg1,s32 arg2) {
extern u8 lbl_803ED120[];
void fn_800D2D08(void*);
void *fn_8000D760(s32);
extern const f32 lbl_80572060,lbl_80572064;
extern const char lbl_803BA000[];
extern s32 lbl_803ED060[3];
void *p;
fn_800D7E74(arg0,(s32)arg1);
M2C_FIELD(arg0,void**,0x10)=lbl_803ED120;
M2C_FIELD(arg0,s32*,0x60)=arg2;
M2C_FIELD(arg0,s32*,0x4)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,s32*,0x54)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x5c)=0;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x68)=0;
M2C_FIELD(arg0,s32*,0x6c)=0;
M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,s32*,0x78)=0;
M2C_FIELD(arg0,s32*,0x7c)=0;
M2C_FIELD(arg0,s32*,0x80)=0;
M2C_FIELD(arg0,s32*,0x84)=0;
M2C_FIELD(arg0,s32*,0x88)=0;
M2C_FIELD(arg0,s32*,0x8c)=0;
M2C_FIELD(arg0,s32*,0x90)=0;
M2C_FIELD(arg0,s32*,0x94)=0;
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,s32*,0x9c)=0;
M2C_FIELD(arg0,s32*,0xa0)=0;
M2C_FIELD(arg0,s32*,0xa4)=0;
M2C_FIELD(arg0,s32*,0xa8)=0;
M2C_FIELD(arg0,s32*,0xac)=0;
M2C_FIELD(arg0,s32*,0xb0)=0;
M2C_FIELD(arg0,s32*,0xb4)=0;
M2C_FIELD(arg0,s32*,0xb8)=0;
M2C_FIELD(arg0,s32*,0xbc)=0;
M2C_FIELD(arg0,s32*,0xc0)=0;
M2C_FIELD(arg0,s32*,0xc4)=0;
M2C_FIELD(arg0,s32*,0xc8)=0;
M2C_FIELD(arg0,s32*,0xcc)=0;
M2C_FIELD(arg0,s32*,0xd0)=0;
M2C_FIELD(arg0,s32*,0xd4)=0;
M2C_FIELD(arg0,s32*,0xd8)=0;
M2C_FIELD(arg0,s32*,0xdc)=0;
M2C_FIELD(arg0,s32*,0xe0)=0;
M2C_FIELD(arg0,s32*,0xe4)=0;
M2C_FIELD(arg0,s32*,0xe8)=0;
M2C_FIELD(arg0,s32*,0xec)=0;
M2C_FIELD(arg0,s32*,0xf0)=0;
M2C_FIELD(arg0,s32*,0xf4)=0;
M2C_FIELD(arg0,s32*,0xf8)=0;
M2C_FIELD(arg0,s32*,0xfc)=0;
M2C_FIELD(arg0,s32*,0x100)=0;
M2C_FIELD(arg0,s32*,0x104)=0;
M2C_FIELD(arg0,s32*,0x108)=0;
M2C_FIELD(arg0,s32*,0x10c)=0;
M2C_FIELD(arg0,s32*,0x110)=0;
M2C_FIELD(arg0,s32*,0x114)=0;
M2C_FIELD(arg0,s32*,0x118)=0;
M2C_FIELD(arg0,s32*,0x11c)=0;
M2C_FIELD(arg0,s32*,0x120)=0;
M2C_FIELD(arg0,s32*,0x124)=0;
M2C_FIELD(arg0,s32*,0x128)=0;
M2C_FIELD(arg0,s32*,0x12c)=0;
M2C_FIELD(arg0,s32*,0x130)=0;
M2C_FIELD(arg0,s32*,0x134)=0;
M2C_FIELD(arg0,s32*,0x138)=0;
M2C_FIELD(arg0,s32*,0x13c)=0;
M2C_FIELD(arg0,s32*,0x140)=0;
M2C_FIELD(arg0,s32*,0x144)=0;
M2C_FIELD(arg0,s32*,0x148)=0;
M2C_FIELD(arg0,s32*,0x14c)=0;
M2C_FIELD(arg0,s32*,0x450)=0;
M2C_FIELD(arg0,s32*,0x454)=0;
M2C_FIELD(arg0,s32*,0x468)=0;
M2C_FIELD(arg0,s32*,0x458)=fn_800160C8()==100;
M2C_FIELD(arg0,s32*,0x45c)=0;
M2C_FIELD(arg0,s32*,0x464)=0;
fn_800D2D08(arg0);
p=M2C_FIELD(arg0,void**,0x50);
if(p) { delete (DelObj10*)p; M2C_FIELD(arg0,void**,0x50)=0; }
p=fn_8000D760(0x218);
if(p) p=fn_8001480C(p,0);
M2C_FIELD(arg0,void**,0x50)=p;
M2C_FIELD(p,f32*,0x30)=lbl_80572060;
M2C_FIELD(p,f32*,0x34)=lbl_80572064;
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),void**,0x1b0)=fn_800D88EC();
p=M2C_FIELD(arg0,void**,0x64);
if(p) { ((VTask*)p)->v11(); M2C_FIELD(arg0,void**,0x64)=0; }
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,M2C_FIELD(arg0,s32*,0x60),lbl_803BA000,lbl_803BA000+14,2);
M2C_FIELD(arg0,void**,0x64)=p;
M2C_FIELD(arg0,s32*,0x468)=fn_800D6754();
M2C_FIELD(arg0,s32*,0x40)=1;
M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12*)lbl_803ED060;
M2C_FIELD(arg0,s32*,0x4c)=0;
M2C_FIELD(arg0,u32*,4)|=0x80000000;
return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 lbl_803ED120[];
extern "C" void fn_800D2D08(void *);
extern "C" void *fn_800D1CE0(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ED120;
        fn_800D2D08(arg0);
        if (M2C_FIELD(arg0, DelObj10 **, 0x50) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0x50);
            M2C_FIELD(arg0, void **, 0x50) = NULL;
        }
        if (arg0 != NULL) {
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

typedef struct Obj800D1D80 {
    u8 pad0[0x70];
    s32 a[8];
    s32 b[6][8];
    u8 pad150[0x450 - 0x150];
    s32 c[2];
} Obj800D1D80;

#pragma use_lmw_stmw on
M2C_UNK fn_800D1D80(void *arg0, f32 arg1) {
    M2C_UNK fn_8001A7F8(s32, f32);
    u32 i, j;
    Obj800D1D80 *p = arg0;

    for (i = 0; i < 8; i++) {
        if (p->a[i] == 0) continue;
        fn_8001A7F8(p->a[i], arg1);
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            if (p->b[i][j] == 0) continue;
            fn_8001A7F8(p->b[i][j], arg1);
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->c[i] == 0) continue;
        fn_8001A7F8(p->c[i], arg1);
    }
}

#pragma use_lmw_stmw on
M2C_UNK fn_800D1E4C(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    extern void *lbl_805709A0;
    void *obj;
    u32 i, j;
    void *mgr;
    struct {
        u8 pad[0x70];
        s32 a[8];
        s32 b[6][8];
        u8 pad2[0x300];
        s32 c[2];
    } *p = arg0;

    fn_8000FC28();
    fn_8000FB90(2);
    mgr = lbl_805709A0;
    fn_80362950(mgr);
    fn_80363004(mgr);
    fn_80362BB0(mgr);
    obj = M2C_FIELD(mgr, void **, 0x120);
    M2C_FIELD(obj, u32 *, 0x10) &= ~0x40;
    fn_80362BB0(mgr);
    obj = M2C_FIELD(mgr, void **, 0x120);
    M2C_FIELD(obj, u16 *, 0x42) = 50;
    for (i = 0; i < 8; i++) {
        if (p->a[i] != 0) {
            fn_8001A974(p->a[i]);
            fn_8001AAF0(p->a[i]);
        }
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            if (p->b[i][j] != 0) {
                fn_8001A974(p->b[i][j]);
                fn_8001AAF0(p->b[i][j]);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->c[i] != 0) {
            fn_8001A974(p->c[i]);
            fn_8001AAF0(p->c[i]);
        }
    }
    fn_80363074(mgr);
    fn_80362968(mgr);
    fn_8000FC40();
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

void fn_800D1F78(void *arg0) {
    extern Triple lbl_803ED06C;
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        temp_r6 = M2C_FIELD(arg0, void **, 0x64);
        if ((M2C_FIELD(temp_r6, s32 *, 4) & 0x20000000) && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x468), s32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x68) = M2C_FIELD(temp_r6, s32 *, 0x64);
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5 + 1;
        }
        break;
    case 1:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED06C;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}

#pragma dont_inline off
void fn_800D1FEC(void *arg0) {
extern Triple lbl_803ED078;
s32 state=M2C_FIELD(arg0,s32*,0x4C);
switch(state) {
case 0:
M2C_FIELD(arg0,s32*,0x4C)=state+1;
M2C_FIELD(arg0,u32*,4)&=~0x80000000;
M2C_FIELD(arg0,u32*,4)&=~0x10000000;
M2C_FIELD(arg0,u32*,4)|=0x20000000;
break;
case 1:
if(M2C_FIELD(arg0,u32*,4)&0x10000000) {
M2C_FIELD(arg0,u32*,4)|=0x80000000;
SetStateDA7B8(arg0,&lbl_803ED078);
}
break;
}
}
#pragma global_optimizer reset
void fn_800D2064(void *arg0) {
    s32 fn_800D63D8(void);
    void fn_800D2E1C(void *);
    void fn_800D33B8(void *);
    void fn_800D3784(void *);
    void fn_800D3434(void *);
    void fn_800D35D8(void *);
    void fn_800D8980(u32, s32, s32);
    extern Triple lbl_803ED084;
    extern const f32 lbl_80572068;
    void *base;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x460) = 0;
        base = (void *) fn_800D63D8();
        M2C_FIELD(arg0, s32 *, 0x58) = (u32) M2C_FIELD(base, u8 *, 0x530F4) >> 3;
        M2C_FIELD(arg0, s32 *, 0x54) = M2C_FIELD(base, u8 *, 0x530F4) % 8;
        fn_800D2E1C(arg0);
        fn_800D33B8(arg0);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572068;
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 1:
        fn_800D8980(0x9C45, 0, 0);
        fn_800D3434(arg0);
        fn_800D35D8(arg0);
        fn_800D3784(arg0);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572068;
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 2:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED084;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        return;
    }
}

void fn_800D2174(void *arg0) {
 void fn_800D3E4C(void*);
 void fn_800D3E9C(void*);
 void fn_800D3EE8(void*);
 void fn_800D3F40(void*);
 void fn_800D3F94(void*);
 extern s32 lbl_803ED060[3];
 extern const f32 lbl_80572060;
 extern f32 lbl_8057206C,lbl_80572070;
 Triple *tbl;
 void *obj,*elem;
 u32 flags;
 s32 state,delta,v,nz;
 tbl=(Triple*)lbl_803ED060;
 state=M2C_FIELD(arg0,s32*,0x4C);
 switch(state){
 case 0:
  if(fn_8000C308()!=0){
   fn_800D3F94(arg0);
   M2C_FIELD(arg0,f32*,0x44)=lbl_8057206C;
   M2C_FIELD(arg0,s32*,0x460)=1;
   M2C_FIELD(arg0,Triple*,0x34)=tbl[4];
   M2C_FIELD(arg0,s32*,0x4C)=0;
   return;
  }
  obj=M2C_FIELD(arg0,void**,0x50);
  flags=M2C_FIELD(obj,u32*,0x64);
  delta=0;
  if(flags&0x10000000)delta=-1;
  if(flags&0x20000000)delta+=1;
  if(delta!=0){
   v=M2C_FIELD(arg0,s32*,0x54)+delta;
   if(v<0)goto out;
   if(v>7)goto out;
   fn_8000CD34(7,0,0);
   if(delta>0)fn_800D3E4C(arg0);else fn_800D3E9C(arg0);
   M2C_FIELD(arg0,f32*,0x44)=lbl_80572070;
   return;
  out:
   fn_8000CD34(9,0,0);
   if(delta>0){fn_800D3E4C(arg0);fn_800D3EE8(arg0);}
   else {fn_800D3E9C(arg0);fn_800D3F40(arg0);}
   M2C_FIELD(arg0,f32*,0x44)=lbl_80572060;
   return;
  }
  delta=0;
  if(flags&0x40000000)delta=-1;
  if(flags&0x80000000)delta+=1;
  if(delta!=0){
   fn_8000CD34(9,0,0);
   if(delta>0)fn_800D3EE8(arg0);else fn_800D3F40(arg0);
   M2C_FIELD(arg0,f32*,0x44)=lbl_80572060;
   return;
  }
  if(M2C_FIELD(obj,u32*,0x54)&0x01000000){
   elem=(u8*)arg0+(M2C_FIELD(arg0,s32*,0x58)<<7);
   elem=(u8*)elem+(M2C_FIELD(arg0,s32*,0x54)<<4);
   v=M2C_FIELD(elem,s32*,0x150);
   nz=(v!=0);
   M2C_FIELD(arg0,s32*,0x45C)=nz;
   if(M2C_FIELD(arg0,s32*,0x458)!=0||nz!=0){
    fn_8000CD34(1,0,0);
    M2C_FIELD(arg0,s32*,0x4C)=0x64;
    return;
   }
   fn_8000CD34(3,0,0);
   M2C_FIELD(arg0,f32*,0x44)=lbl_80572060;
   return;
  }
  if(M2C_FIELD(obj,u32*,0x54)&0x02000000){
   fn_8000CD34(2,0,0);
   fn_800D3F94(arg0);
   M2C_FIELD(arg0,f32*,0x44)=lbl_8057206C;
   M2C_FIELD(arg0,Triple*,0x34)=tbl[5];
   M2C_FIELD(arg0,s32*,0x4C)=0;
  }
  return;
 case 0x64:
  if(M2C_FIELD(arg0,s32*,0x458)!=0){
   fn_800C9F20(M2C_FIELD(arg0,void**,0x468),M2C_FIELD(arg0,s32*,0x45C)!=0?1:2,-1);
  }else{
   fn_800C9F20(M2C_FIELD(arg0,void**,0x468),3,-1);
  }
  M2C_FIELD(arg0,s32*,0x4C)=M2C_FIELD(arg0,s32*,0x4C)+1;
  return;
 case 0x65:
  v=fn_800C9FA4(M2C_FIELD(arg0,void**,0x468));
  switch(v){
  case 1:
   if(M2C_FIELD(arg0,s32*,0x458)!=0)
    M2C_FIELD(arg0,Triple*,0x34)=tbl[6];
   else
    M2C_FIELD(arg0,Triple*,0x34)=tbl[7];
   M2C_FIELD(arg0,s32*,0x4C)=0;
   return;
  case 3:
   M2C_FIELD(arg0,Triple*,0x34)=tbl[8];
   M2C_FIELD(arg0,s32*,0x4C)=0;
   return;
  case 2:
   M2C_FIELD(arg0,s32*,0x4C)=0xC8;
   return;
  }
  if(fn_8000C308()!=0){
   M2C_FIELD(arg0,s32*,0x460)=1;
   M2C_FIELD(arg0,s32*,0x4C)=0xC8;
  }
  return;
 case 0xC8:
  fn_800C9F70((s32)M2C_FIELD(arg0,void**,0x468));
  M2C_FIELD(arg0,s32*,0x4C)=M2C_FIELD(arg0,s32*,0x4C)+1;
  return;
 case 0xC9:
  if((M2C_FIELD(M2C_FIELD(arg0,void**,0x468),u32*,4)&0x80000000)==0)
   M2C_FIELD(arg0,s32*,0x4C)=state+1;
  return;
 case 0xCA:
  M2C_FIELD(arg0,Triple*,0x34)=tbl[9];
  M2C_FIELD(arg0,s32*,0x4C)=0;
  return;
 }
}

#pragma cplusplus off
void fn_800D25A8(void *arg0) {
 s32 fn_800C9FA4(void *); s32 fn_8000C308(void); s32 fn_800D62DC(void); s32 fn_800D62E8(void);
 s32 fn_800116AC(); void fn_800C9F20(void *,s32,s32); M2C_UNK fn_800C9F70(s32);
 void fn_800D65AC(void); void fn_800D65FC(s32); void fn_800D63C0(s32);
 void fn_800D2E1C(void *); void fn_800D3D50(s32,u32,s32); void fn_800D3AC0(void *,u32,s32); void fn_800D3D7C(s32,s32); void fn_800D3BC8(void *,s32);
 M2C_UNK fn_8001743C(); M2C_UNK fn_800173EC(); M2C_UNK fn_800193F8(); M2C_UNK fn_8001941C(M2C_UNK);
 extern s32 lbl_8056FCE8;
 s32 state=M2C_FIELD(arg0,s32*,0x4C);
 switch(state) {
 case 0:
 if(M2C_FIELD(arg0,s32*,0x45C)==0) fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x43);
 else fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x47);
 M2C_FIELD(arg0,s32*,0x4C)++; break;
 case 1:
 switch(fn_800C9FA4(M2C_FIELD(arg0,void**,0x468))) {
 case 1: M2C_FIELD(arg0,s32*,0x4C)=100; break;
 case 2: M2C_FIELD(arg0,s32*,0x4C)=200; break;
 default:
 if(fn_8000C308()!=0) { M2C_FIELD(arg0,s32*,0x460)=1; M2C_FIELD(arg0,s32*,0x4C)=200; } break;
 } break;
 case 100:
 if(fn_800D62DC()==0) {
 fn_800C9F70(M2C_FIELD(arg0,s32*,0x468));fn_8001743C();lbl_8056FCE8=1;fn_8001941C(1);
 M2C_FIELD(arg0,s32*,0x4C)++;
 } break;
 case 101:
 fn_800D65AC();fn_800D65FC(M2C_FIELD(arg0,s32*,0x54)+M2C_FIELD(arg0,s32*,0x58)*8);
 fn_800D63C0(fn_800116AC()); M2C_FIELD(arg0,s32*,0x4C)++;break;
 case 102:
 if(fn_800D62DC()==0) {
 M2C_FIELD(arg0,s32*,0x460)=fn_800D62E8();
 fn_800173EC();lbl_8056FCE8=0;fn_800193F8();
 if(M2C_FIELD(arg0,s32*,0x460)==0) {
 fn_800D2E1C(arg0);fn_800D3D50((s32)arg0,M2C_FIELD(arg0,s32*,0x54),1);fn_800D3AC0(arg0,M2C_FIELD(arg0,s32*,0x54),1);
 fn_800D3D7C((s32)arg0,1);fn_800D3BC8(arg0,1);M2C_FIELD(arg0,s32*,0x464)++;
 }
 M2C_FIELD(arg0,s32*,0x4C)++;
 } break;
 case 103:
 if(M2C_FIELD(arg0,s32*,0x460)==0) {
 if(M2C_FIELD(arg0,s32*,0x45C)==0) fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x45);
 else fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x49);
 } else {
 if(M2C_FIELD(arg0,s32*,0x45C)==0) fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x46);
 else fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x4A);
 }
 M2C_FIELD(arg0,s32*,0x4C)++;break;
 case 104:
 if(fn_800C9FA4(M2C_FIELD(arg0,void**,0x468))==1) M2C_FIELD(arg0,s32*,0x4C)=200;
 break;
 case 200:
 fn_800C9F70(M2C_FIELD(arg0,s32*,0x468)); M2C_FIELD(arg0,s32*,0x4C)++;break;
 case 201:
 if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x468),u32*,4)&0x80000000)) M2C_FIELD(arg0,s32*,0x4C)=state+1;
 break;
 case 202:
 if(M2C_FIELD(arg0,s32*,0x460)==0) {
 M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED0D8; M2C_FIELD(arg0,s32*,0x4C)=0;
 } else {
 M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED0E4; M2C_FIELD(arg0,s32*,0x4C)=0;
 } break;
 }
}

extern s32 lbl_803ED0F0[3];
void fn_800D6630(s32 arg0);
void fn_800D28EC(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        fn_800D6630(M2C_FIELD(arg0, s32 *, 0x54) + M2C_FIELD(arg0, s32 *, 0x58) * 8);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x468));
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 2:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x468), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
            M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)lbl_803ED0F0;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        break;
    }
}

void fn_800D29B0(void *arg0) {
    typedef struct { s32 x, y, z; } Vec;
    s32 fn_800C9FA4(void *);
    s32 fn_8000C308(void);
    s32 fn_800D62DC(void);
    s32 fn_800D62E8(void);
    s32 fn_800116AC();
    void fn_800C9F20(void *, s32, s32);
    M2C_UNK fn_800C9F70(s32);
    void fn_800D6664(s32);
    void fn_800D2E1C(void *);
    void fn_800D3D50(s32, u32, s32);
    void fn_800D3AC0(void *, u32, s32);
    void fn_800D3D7C(s32, s32);
    void fn_800D3BC8(void *, s32);
    void fn_800D63C0(s32);
    extern Vec lbl_803ED0FC, lbl_803ED108;
    s32 temp_r5;
    s32 temp_r3;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x468), 0, 0x18);
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        break;
    case 1:
        switch (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x468))) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x64;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
            break;
        default:
            if (fn_8000C308() != 0) {
                M2C_FIELD(arg0, s32 *, 0x460) = 1;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
            }
            break;
        }
        break;
    case 0x64:
        if (fn_800D62DC() == 0) {
            fn_800D6664(M2C_FIELD(arg0, s32 *, 0x54) + M2C_FIELD(arg0, s32 *, 0x58) * 8);
            fn_800D63C0(fn_800116AC());
            fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x468));
            M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        }
        break;
    case 0x65:
        if (fn_800D62DC() == 0) {
            temp_r3 = fn_800D62E8();
            M2C_FIELD(arg0, s32 *, 0x460) = temp_r3;
            if (temp_r3 == 0) {
                fn_800D2E1C(arg0);
                fn_800D3D50((s32)arg0, M2C_FIELD(arg0, s32 *, 0x54), 1);
                fn_800D3AC0(arg0, M2C_FIELD(arg0, s32 *, 0x54), 1);
                fn_800D3D7C((s32)arg0, 1);
                fn_800D3BC8(arg0, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        }
        break;
    case 0x66:
        if (M2C_FIELD(arg0, s32 *, 0x460) == 0) {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x468), 0, 0x1A);
        } else {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x468), 0, 0x1B);
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        break;
    case 0x67:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x468)) == 1) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
        }
        break;
    case 0xC8:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x468));
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        break;
    case 0xC9:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x468), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5 + 1;
        }
        break;
    case 0xCA:
        if (M2C_FIELD(arg0, s32 *, 0x460) == 0) {
            M2C_FIELD(arg0, Vec *, 0x34) = lbl_803ED0FC;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        } else {
            M2C_FIELD(arg0, Vec *, 0x34) = lbl_803ED108;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        break;
    }
}

void fn_800D2C44(void *arg0) {
    M2C_UNK fn_8000B2C0(s32, s32);
    extern Triple lbl_803ED114;
    extern f32 lbl_8057206C;
    TaskFlags *flags;
    u32 i;
    s32 next;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        flags = (TaskFlags *) ((u8 *) arg0 + 4);
        flags->b0 = 0;
        flags->b3 = 0;
        for (i = 0; i < 8; i++) {
            fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x64), i + 1);
        }
        fn_800D2D08(arg0);
        next = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_8057206C;
        M2C_FIELD(arg0, s32 *, 0x4C) = next;
        break;
    case 1:
        fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x64), -1);
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED114;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma push
#pragma global_optimizer off
extern "C" void fn_800D2D08(void *arg0) {
u8 *row,*p; u32 k,i,j;
M2C_FIELD(arg0,u32*,0x54)=0;
M2C_FIELD(arg0,u32*,0x58)=0;
M2C_FIELD(arg0,u32*,0x5C)=0;
p=(u8*)arg0;
for(i=0;i<8;i++,p+=4) {
if(M2C_FIELD(p,DelObj4**,0x70)!=0) {
delete M2C_FIELD(p,DelObj4**,0x70);
M2C_FIELD(p,DelObj4**,0x70)=0;
}
}
row=(u8*)arg0;
for(i=0;i<6;i++,row+=0x20) {
p=row;
for(j=0;j<8;j++,p+=4) {
if(M2C_FIELD(p,DelObj4**,0x90)!=0) {
delete M2C_FIELD(p,DelObj4**,0x90);
M2C_FIELD(p,DelObj4**,0x90)=0;
}
}
}
for(k=0;k<2;k++,arg0=(u8*)arg0+4) {
if(M2C_FIELD(arg0,DelObj4**,0x450)!=0) {
delete M2C_FIELD(arg0,DelObj4**,0x450);
M2C_FIELD(arg0,DelObj4**,0x450)=0;
}
}
}
#pragma pop
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_800D2E1C(void *arg0) {
    struct Src { u8 pad[4]; u8 active; s8 b; u8 c; u8 d; s32 e; };
    struct Slot { s32 a; s32 b; s32 c; s32 d; };
    struct Obj { u8 pad[0x150]; struct Slot slots[6][8]; };
    s32 fn_800D63D8(void);
    s32 fn_800D63E4(s32);
    struct Obj *obj;
    struct Src *src;
    s32 i;
    s32 j;

    fn_800D63D8();
    obj = arg0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            src = (struct Src *) fn_800D63E4(j + i * 8);
            if (src->active != 0) {
                obj->slots[i][j].a = src->b;
                obj->slots[i][j].b = src->e;
                obj->slots[i][j].c = src->c;
                obj->slots[i][j].d = src->d;
            } else {
                obj->slots[i][j].a = 0;
                obj->slots[i][j].b = 0;
                obj->slots[i][j].c = 0;
                obj->slots[i][j].d = 0;
            }
        }
    }
}

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_800D2ECC(void *arg0, s32 arg1, u32 arg2) {
M2C_UNK fn_8001B7E4(s32,s32,s32,s8);
u32 fn_800D9CD8(u32);
u32 fn_800D9D00(u32);
u32 offset=arg2*4;
u32 base=(u32)arg0+arg1*32+0x90;
u32 number=arg2+arg1*8+1;
u32 entry;
u32 col,row;
u32 rowbase;
u32 a,b;
s32 state;
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,100,(s8)(number/10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,101,(s8)(number%10));
row=arg1*128; col=arg2*16;
rowbase=(u32)arg0+row;
entry=rowbase+col;
state=M2C_FIELD(entry,s32*,0x150);
if(state==0) goto empty;
if(state==8) goto special;
goto normal;
empty:
fn_8001B7E4(M2C_FIELD(base,s32*,offset),1,102,8);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,102,2);
goto digits;
special:
fn_8001B7E4(M2C_FIELD(base,s32*,offset),1,102,(s8)(state-1));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,102,1);
goto digits;
normal:
fn_8001B7E4(M2C_FIELD(base,s32*,offset),1,102,(s8)(state-1));
digits:
if(M2C_FIELD(entry,s32*,0x150)) {
rowbase=(u32)arg0+row;
entry=rowbase+col;
a=fn_800D9CD8(M2C_FIELD(entry,u32*,0x154));
b=fn_800D9D00(M2C_FIELD(entry,u32*,0x154));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,103,(s8)(a/10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,104,(s8)(a%10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,106,(s8)(b/10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,107,(s8)(b%10));
} else {
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,103,10);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,104,10);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,106,10);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,107,10);
}
}

#pragma use_lmw_stmw on
void fn_800D3114(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_8001B7E4(s32,s32,s32,s8);
u32 fn_800D9CD8(u32);
u32 fn_800D9D00(u32);
u32 base=(u32)arg0+arg1*4;
u32 number=arg3+arg2*8+1;
u32 col,row,rowbase,tab,ent;
u32 a,b;
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,200,(s8)(number/10));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,201,(s8)(number%10));
row=arg2*128; col=arg3*16;
rowbase=(u32)arg0+row;
tab=rowbase+0x150;
if(M2C_FIELD(tab+col,s32*,0)) {
fn_8001B7E4(M2C_FIELD(base,s32*,0x450),1,202,(s8)(M2C_FIELD(tab+col,s32*,0)-1));
if(M2C_FIELD(tab+col,s32*,0)==8) fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,202,1);
else fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,202,0);
rowbase=(u32)arg0+row;
ent=rowbase+col;
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,208,(s8)M2C_FIELD(ent,s32*,0x158));
fn_8001B7E4(M2C_FIELD(base,s32*,0x450),1,209,(s8)(M2C_FIELD(tab+col,s32*,0)-1));
rowbase=(u32)arg0+row;
ent=rowbase+col;
a=fn_800D9CD8(M2C_FIELD(ent,u32*,0x154));
b=fn_800D9D00(M2C_FIELD(ent,u32*,0x154));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,203,(s8)(a/10));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,204,(s8)(a%10));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,206,(s8)(b/10));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,207,(s8)(b%10));
} else {
fn_8001B7E4(M2C_FIELD(base,s32*,0x450),1,202,0);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,202,2);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,208,0);
fn_8001B7E4(M2C_FIELD(base,s32*,0x450),1,209,0);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,209,2);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,203,10);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,204,10);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,206,10);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,207,10);
}
}
#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_800D33B8(void *arg0) {
    s32 temp;

    temp = fn_8000B214(M2C_FIELD(arg0, s32 *, 0x64), 0);
    M2C_FIELD(arg0, s32 *, 0x6C) = temp;
    fn_8001B8D0(temp, 0x13, 0, M2C_FIELD(arg0, s32 *, 0x58) + 1);
    fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x6C), 0xA, 0, 6);
    M2C_FIELD(arg0, VMotion **, 0x6C)->v06(0xE);
}

#pragma cplusplus reset
#pragma global_optimizer on
#pragma push
#pragma dont_inline off
#pragma auto_inline on
void fn_800D3434(void *arg0) {
    struct VMotion *fn_8000B3AC(s32,s32);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E338(void*,void*,void*);
    void fn_800D2ECC(void*,s32,u32);
    extern const f32 lbl_80572074,lbl_80572078,lbl_8057207C;
    extern const char lbl_803B9FB0[];
    f32 matrix[12];
    Vec4B111C pos;
    u8 *rowptr,*slot;
    u32 row, col;
    f32 zero,dy,dx,x,y;
    dx=lbl_80572078; dy=lbl_8057207C; zero=lbl_80572074;
    rowptr=(u8*)arg0;
    for(row=0;row<6;row++,rowptr+=32) {
        x=lbl_80572074; y=x;
        fn_8039E28C(matrix);
        slot=rowptr;
        for(col=0;col<8;col++,slot+=4) {
            void *obj=fn_8000B3AC(M2C_FIELD(arg0,s32*,0x64),1);
            M2C_FIELD(slot,void**,0x90)=obj;
            fn_8039E270((u8*)obj+16,matrix);
            x-=dx; y-=dy;
            fn_8039E28C(matrix);
            M2C_FIELD(&pos,u32*,0)=0; M2C_FIELD(&pos,u32*,4)=0; M2C_FIELD(&pos,u32*,8)=0; M2C_FIELD(&pos,u32*,12)=0;
            pos.x=x; pos.y=y; pos.z=zero;
            fn_8039E338(matrix,matrix,&pos);
            if(row==M2C_FIELD(arg0,u32*,0x58)) {
                MotionCall03(M2C_FIELD(slot,void**,0x90),-1,1);
                fn_800D2ECC(arg0,row,col);
                if(col!=M2C_FIELD(arg0,u32*,0x54)) fn_800D8C1C(M2C_FIELD(slot,void**,0x90),lbl_803B9FB0,1,-1,6);
            } else MotionCall06(M2C_FIELD(slot,void**,0x90),-1);
        }
    }
#pragma pop
}

#pragma cplusplus on
extern "C" VMotion *fn_8000B3AC(s32,s32);
extern "C" M2C_UNK fn_8039E338(void*,void*,void*);
#pragma cplusplus on
extern "C" void fn_800D35D8(void *arg0) {
    extern const f32 lbl_80572074, lbl_80572078, lbl_8057207C;
    f32 matrix[12];
    Vec4B111C position;
    f32 x=lbl_80572074, y=x;
    u8 *p;
    s32 i;
    ((M2C_UNK (*)(void*))fn_8039E28C)(matrix);
    p=(u8*)arg0;
    for(i=0;i<8;i++,p+=4) {
        s32 child=(s32)fn_8000B3AC(M2C_FIELD(arg0,s32*,0x64),2);
        M2C_FIELD(p,s32*,0x70)=child;
        fn_8001B480(child,12,1,6);
        ((M2C_UNK (*)(s32,s32))fn_8039E270)(M2C_FIELD(p,s32*,0x70)+0x10,(s32)matrix);
        x-=lbl_80572078;
        y-=lbl_8057207C;
        ((M2C_UNK (*)(void*))fn_8039E28C)(matrix);
        ((u32*)&position)[0]=0;
        ((u32*)&position)[1]=0;
        ((u32*)&position)[2]=0;
        ((u32*)&position)[3]=0;
        position.x=x; position.y=y; position.z=lbl_80572074;
        fn_8039E338(matrix,matrix,&position);
    }
    M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x54)*4,VMotion**,0x70)->v03(13,1);
    fn_8001B480(M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x54)*4,s32*,0x70),12,1,0);
    M2C_FIELD(arg0,VMotion**,0x6C)->v03(14,1);
    fn_8001B480(M2C_FIELD(arg0,s32*,0x6C),14,1,M2C_FIELD(arg0,s32*,0x54));
}
#pragma cplusplus reset

#pragma global_optimizer reset

#pragma cplusplus on
extern "C" VMotion *fn_8000B3AC(s32, s32);
extern "C" void fn_800D3784(void *arg0) {
    VMotion *temp_r3;

    temp_r3 = fn_8000B3AC(M2C_FIELD(arg0, s32 *, 0x64), 3);
    M2C_FIELD(arg0, VMotion **, 0x450) = temp_r3;
    temp_r3->v06(-1);
    temp_r3 = fn_8000B3AC(M2C_FIELD(arg0, s32 *, 0x64), 3);
    M2C_FIELD(arg0, VMotion **, 0x454) = temp_r3;
    temp_r3->v06(-1);
    M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), VMotion **, 0x450)->v03(-1, 1);
    fn_800D3114(arg0, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54));
}

#pragma cplusplus off
M2C_UNK fn_800D3830(void *arg0) {
M2C_UNK fn_8001B480(s32,s32,s32,s32);
extern const char lbl_803B9FB0[];
void *p; void (**vtable)(void*,s32,s32); void *(*table)[8];
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x54),s32*,0x70),12,1,1);
table=(void *(*)[8])((u8*)arg0+0x90);
fn_800D8C1C(table[M2C_FIELD(arg0,s32*,0x58)][M2C_FIELD(arg0,s32*,0x54)],lbl_803B9FB0,1,-1,12);
p=M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x54),void**,0x70);
vtable=*(void (***)(void*,s32,s32))((u8*)p+4);
vtable[5](p,13,1);
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x54),s32*,0x70),13,1,21);
fn_8001B480(M2C_FIELD(arg0,s32*,0x6C),14,1,M2C_FIELD(arg0,s32*,0x54)+23);
p=M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x5C),void**,0x450);
vtable=*(void (***)(void*,s32,s32))((u8*)p+4);
vtable[5](p,-1,1);
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x5C),s32*,0x450),-1,1,7);
fn_800D3114(arg0,M2C_FIELD(arg0,s32*,0x5C),M2C_FIELD(arg0,s32*,0x58),M2C_FIELD(arg0,s32*,0x54));
#pragma cplusplus off
}

#pragma cplusplus on
extern "C" void fn_800D3968(void *arg0) {
    extern const char lbl_803B9FB0[];
    extern const char lbl_803B9FD4[];
    VMotion **entry;
    s32 i;
    s32 cur;
    s32 prev;
    s32 next;
    u8 *slot;

    fn_8001B480(M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x70), 0xD, 1, 0x16);
    entry = (VMotion **) arg0;
    for (i = 0; i < 8; i++, entry++) {
        cur = M2C_FIELD(arg0, s32 *, 0x54);
        prev = cur - 1;
        if (prev < 0) {
            prev = 7;
        }
        next = cur + 1;
        if (cur > 7) {
            cur = 0;
        }
        if (i != prev && i != cur && i != next) {
            ((VMotion *) M2C_FIELD(entry, VMotion **, 0x70))->v06(0xD);
        }
    }
    slot = (u8 *) arg0 + (M2C_FIELD(arg0, s32 *, 0x58) << 5);
    slot = slot + (M2C_FIELD(arg0, s32 *, 0x54) << 2);
    fn_800D8C1C(M2C_FIELD(slot, void **, 0x90), lbl_803B9FB0, 1, -1, 0x14);
    fn_8001B480(M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x70), 0xC, 1, 7);
    fn_800D8C1C(M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), void **, 0x450), lbl_803B9FD4, 1, -1, 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = (M2C_FIELD(arg0, s32 *, 0x5C) + 1) % 2;
#pragma cplusplus reset
}

#pragma cplusplus on
#pragma push
#pragma global_optimizer off
extern "C" void fn_800D3AC0(void *arg0, u32 arg1, s32 arg2) {
    extern const char lbl_803B9FB0[];
    void fn_800D2ECC(void *, s32, u32);

    M2C_FIELD((s32 *) arg0 + (M2C_FIELD(arg0, s32 *, 0x58) << 3) + arg1, VMotion **, 0x90)->v03(-1, 1);
    fn_800D2ECC(arg0, M2C_FIELD(arg0, s32 *, 0x58), arg1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x54) == (s32) arg1) {
        fn_800D8C1C(M2C_FIELD((s32 *) arg0 + (M2C_FIELD(arg0, s32 *, 0x58) << 3) + arg1, void **, 0x90), lbl_803B9FB0, 1, -1, arg2 ? 1 : 2);
    } else {
        fn_800D8C1C(M2C_FIELD((s32 *) arg0 + (M2C_FIELD(arg0, s32 *, 0x58) << 3) + arg1, void **, 0x90), lbl_803B9FB0, 1, -1, arg2 ? 7 : 8);
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800D3BC8(void *arg0, s32 arg1) {
    extern const char lbl_803B9FD4[];

    M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), VMotion **, 0x450)->v03(-1, 1);
    fn_800D3114(arg0, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54));
    fn_800D8C1C(M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), void **, 0x450), lbl_803B9FD4, 1, -1, arg1 ? 1 : 2);
}

extern "C" M2C_UNK fn_800D3C6C(void *arg0,s32 arg1) {
void fn_800D3AC0(void *,u32,s32);
u32 i;
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),0x13,0,1);
fn_8001B8D0(M2C_FIELD(arg0,s32 *,0x6C),0x13,0,(s8)(M2C_FIELD(arg0,s32 *,0x58)+1));
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),10,1,arg1 ? 18 : 19);
for(i=0;i<8;i++) fn_800D3AC0(arg0,i,arg1);
fn_8001B480(M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0x54)*4,s32 *,0x70),13,1,arg1 ? 1 : 2);
fn_800D3BC8(arg0,arg1);
}

#pragma cplusplus on
extern "C" void fn_800D3D50(s32 arg0, u32 arg1, s32 arg2) {
    struct Table {
        u8 pad[0x90];
        VMotion *tbl[8][8];
    };

    ((Table *) arg0)->tbl[M2C_FIELD(arg0, s32 *, 0x58)][arg1]->v06(-1);
}

#pragma cplusplus on
extern "C" void fn_800D3D7C(s32 arg0, s32 arg1) {
    M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), VMotion **, 0x450)->v06(-1);
    M2C_FIELD(arg0, s32 *, 0x5C) = (M2C_FIELD(arg0, s32 *, 0x5C) + 1) % 2;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_800D3DE4(s32 arg0, s32 arg1) {
    void fn_800D3D50(s32, u32, s32);
    void fn_800D3D7C(s32, s32);
    u32 var_r31;

    var_r31 = 0U;
    do {
        fn_800D3D50(arg0, var_r31, arg1);
        var_r31 += 1;
    } while (var_r31 < 8U);
    fn_800D3D7C(arg0, arg1);
}

void fn_800D3E4C(void *arg0) {
    M2C_UNK fn_800D3830(void *);
    void fn_800D3968();
    s32 temp_r0;

    fn_800D3968();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54) + 1;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    if (temp_r0 >= 8) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    fn_800D3830(arg0);
}

void fn_800D3E9C(void *arg0) {
    M2C_UNK fn_800D3830(void *);
    void fn_800D3968();
    s32 temp_r0;

    fn_800D3968();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54) - 1;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = 7;
    }
    fn_800D3830(arg0);
}

void fn_800D3EE8(void *arg0) {
    M2C_UNK fn_800D3C6C(void *, s32);
    void fn_800D3DE4(s32, s32);
    s32 temp_r0;

    fn_800D3DE4((s32) arg0, 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r0;
    if (temp_r0 >= 6) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    fn_800D3C6C(arg0, 1);
}

void fn_800D3F40(void *arg0) {
    M2C_UNK fn_800D3C6C(void *, s32);
    void fn_800D3DE4(s32, s32);
    s32 temp_r0;

    fn_800D3DE4((s32) arg0, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58) - 1;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 5;
    }
    fn_800D3C6C(arg0, 0);
}

void fn_800D3F94(void *arg0) {
extern const char lbl_803B9FB0[],lbl_803B9FD4[];
u32 i;
s32 off;
u8 *p;
void *child;
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),10,1,5);
i=0;off=0;
do {
if(i==M2C_FIELD(arg0,u32 *,0x54))
fn_800D8C1C(M2C_FIELD((u8*)arg0+off+(M2C_FIELD(arg0,s32 *,0x58)<<5),void **,0x90),lbl_803B9FB0,1,-1,5);
else
fn_800D8C1C(M2C_FIELD((u8*)arg0+off+(M2C_FIELD(arg0,s32 *,0x58)<<5),void **,0x90),lbl_803B9FB0,1,-1,11);
i++;off+=4;
}while(i<8);
p=(u8*)arg0;i=0;
do {
if(i==M2C_FIELD(arg0,u32 *,0x54)) {
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,u32 *,0x54),s32 *,0x70),12,1,5);
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,u32 *,0x54),s32 *,0x70),13,1,5);
} else {
fn_8001B480(M2C_FIELD(p,s32 *,0x70),12,1,11);
fn_8001B480(M2C_FIELD(p,s32 *,0x70),13,1,11);
}
i++;p+=4;
}while(i<8);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),14,1,10);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),10,0,5);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),19,0,5);
fn_800D8C1C(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32 *,0x5C),void **,0x450),lbl_803B9FD4,1,-1,5);
M2C_FIELD(arg0,s32 *,0x5C)=(M2C_FIELD(arg0,s32 *,0x5C)+1)%2;
child=M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32 *,0x5C),void **,0x450);
((void (*)(void *,s32))M2C_FIELD(M2C_FIELD(child,void **,4),void **,0x20))(child,-1);
}

void fn_800D4190(void) {
    M2C_UNK fn_800D1E4C();
    fn_800D1E4C();
}

void fn_800D4194(void *arg0, void *arg1) {
    typedef struct Scale {
        u32 count;
        u8 pad[0x40];
        f32 scale;
    } Scale;
    M2C_UNK fn_800D1D80(void *, f32);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);

    fn_800D7EF0(arg0, arg1, ((Scale *) lbl_8043B210)->count * ((Scale *) lbl_8043B210)->scale);
    fn_800D7F0C(arg0);
    fn_800D1D80(arg0, ((Scale *) lbl_8043B210)->count * ((Scale *) lbl_8043B210)->scale);
}

void *fn_800D4234(void *arg0) {
M2C_UNK fn_800D7FE8();
s32 fn_800116AC();
M2C_UNK fn_800D62F4(void *,s32,s32);
void fn_800A6B68(void *,s32,s32);
void fn_800A6BDC(s32,s32,void *);
void fn_8037D0E8(void *,s32);
Variant a,b;
s32 value;
void *obj;
s32 count;
fn_800D7FE8();
M2C_FIELD(arg0,void **,0x10)=lbl_803ED188;
M2C_FIELD(arg0,s32 *,0x70)=0;
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x78)=0;
fn_800D62F4(arg0,fn_800116AC(lbl_803ED188),0);
fn_800A6B68(&a,0,0xB8);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
M2C_FIELD(arg0,s32 *,0x78)=value==1;
if(&a.obj != NULL) {
obj=a.obj;
if(obj != NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}}
if(M2C_FIELD(arg0,s32 *,0x78)==0) {
b.obj=NULL; b.value.i=1; b.type=0;
fn_800A6BDC(0,0xB8,&b);
if(&b.obj != NULL) {
obj=b.obj;
if(obj != NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}}
}
*(struct Unk803ED228 *)((u8*)arg0+0x34)=lbl_803ED158;
M2C_FIELD(arg0,s32 *,0x4C)=0;
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
return arg0;
}

void fn_800D4A24(void *arg0) {
    M2C_UNK fn_800D80E4(void *, M2C_UNK);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_r4) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            fn_800D80E4(arg0, 0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
        M2C_FIELD(arg0, s32 *, 0x6C) = temp_r4 + 1;
        break;
    case 1:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 3);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 2:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) != 0) {
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_800D4AD4(void *arg0) {
    s32 fn_80008B0C(void);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    void fn_800087B0(void);
    M2C_UNK fn_800D80E4(void *, s32);

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        if (fn_80008B0C() == 0) {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 4);
        } else {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 7);
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 1:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) != 0) {
            if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
                M2C_FIELD(arg0, s32 *, 0x6C) = 10;
            } else {
                M2C_FIELD(arg0, s32 *, 0x6C) = 20;
            }
        }
        break;
    case 10:
        if (fn_80008B0C() == 0) {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 5);
        } else {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 8);
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 11:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) != 0) {
            fn_800087B0();
            fn_800D80E4(arg0, 0);
        }
        break;
    case 20:
        if (fn_80008B0C() == 0) {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 6);
        } else {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 9);
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 21:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) != 0) {
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_800D4C6C(void *arg0) {
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_8001941C(M2C_UNK);
    void fn_800D65AC();
    s32 fn_800116AC();
    void fn_800D63C0();
    s32 fn_800D62DC(void);
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    s32 fn_800D62E8();
    M2C_UNK fn_800D80E4(void *, M2C_UNK);
    extern s32 lbl_8056FCE8;

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 1:
        fn_800D65AC();
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 2:
        fn_800116AC();
        fn_800D63C0();
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 3:
        if (fn_800D62DC() == 0) {
            fn_800173EC();
            lbl_8056FCE8 = 0;
            fn_800193F8();
            if (fn_800D62E8() != 0) {
                M2C_FIELD(arg0, s32 *, 0x64) = 1;
            }
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void *fn_800D4D50(void *arg0, s32 arg1) {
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

void *fn_800D4DB0(void *arg0) {
    s32 fn_800116AC(M2C_UNK *);
    M2C_UNK fn_800D62F4(void *, s32, M2C_UNK);
    M2C_UNK fn_800D7FE8();
    struct V3 {
        s32 a;
        s32 b;
        s32 c;
    };
    extern struct V3 lbl_803ED1C0;
    extern M2C_UNK lbl_803ED1D8[14];

    fn_800D7FE8();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803ED1D8;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    fn_800D62F4(arg0, fn_800116AC(lbl_803ED1D8), 0);
    *(struct V3 *) ((char *) arg0 + 0x34) = lbl_803ED1C0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80000000);
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_800D62DC(void);
extern "C" void *fn_800D6868(void *,s32,s32,s32,s32);
extern "C" void *fn_800D992C(void *,s32,s32);
extern "C" M2C_UNK fn_800D8064(s32,void *,s32);
extern "C" void fn_800C9F20(void *,s32,s32);
extern "C" void fn_800D4E40(void *arg0) {
M2C_UNK __ptmf_test(s32);
Triple tmp; VObj10 *obj; void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0: if(fn_800D62DC()==0) { M2C_FIELD(arg0,s32*,0x70)=fn_800D6754(); M2C_FIELD(arg0,s32*,0x4C)=100; } break;
case 100: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x57); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 101: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))==1) M2C_FIELD(arg0,s32*,0x4C)=300; else M2C_FIELD(arg0,s32*,0x4C)=200; } break;
case 200: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x58); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 201: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))==1) M2C_FIELD(arg0,s32*,0x4C)=800; else M2C_FIELD(arg0,s32*,0x4C)=100; } break;
case 300: obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } p=fn_8001787C(0x84); if(p) p=fn_800D6868(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x70),0,0); M2C_FIELD(arg0,void **,0x74)=p; M2C_FIELD(arg0,s32*,0x4C)++; break;
case 301: if(!(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),u32*,4)&0x80000000)) { if(!(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),u32*,4)&0x40000000)) M2C_FIELD(arg0,s32*,0x4C)=400; else M2C_FIELD(arg0,s32*,0x4C)=100; obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } } break;
case 400: obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } p=fn_8001787C(0x78); if(p) p=fn_800D992C(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x70)); M2C_FIELD(arg0,void **,0x74)=p; M2C_FIELD(arg0,s32*,0x4C)++; break;
case 401: if(!(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),u32*,4)&0x80000000)) { switch(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),s32*,0x74)) { case 1: M2C_FIELD(arg0,s32*,0x4C)=500; break; case 2: M2C_FIELD(arg0,s32*,0x4C)=600; break; case 3: M2C_FIELD(arg0,s32*,0x4C)=100; break; default: M2C_FIELD(arg0,s32*,0x4C)=300; break; } obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } } break;
case 500: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x28); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 501: switch(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { case 1: M2C_FIELD(arg0,s32*,0x4C)=600; break; case 2: M2C_FIELD(arg0,s32*,0x4C)=200; break; default: if(fn_8000C308()) M2C_FIELD(arg0,s32*,0x4C)=300; break; } break;
case 600: tmp=lbl_803ED1CC; fn_800D8064((s32)arg0,&tmp,0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 601: if(!__ptmf_test((s32)arg0+0x50)) { if(M2C_FIELD(arg0,s32*,0x64)==0) M2C_FIELD(arg0,u32*,4)|=0x08000000; M2C_FIELD(arg0,s32*,0x4C)=700; } break;
case 700: if(M2C_FIELD(arg0,u32*,4)&0x08000000) fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x24); else fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x25); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 701: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { if(M2C_FIELD(arg0,u32*,4)&0x08000000) M2C_FIELD(arg0,s32*,0x4C)=800; else M2C_FIELD(arg0,s32*,0x4C)=100; } break;
case 800: fn_800C9F70(M2C_FIELD(arg0,s32*,0x70)); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 801: if(!(M2C_FIELD(M2C_FIELD(arg0,void **,0x70),u32*,4)&0x80000000)) M2C_FIELD(arg0,u32*,4)&=0x7FFFFFFF; break;
}
}
#pragma cplusplus reset

void fn_800D530C(void *arg0) {
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_8001941C(M2C_UNK);
    void fn_800D65AC();
    s32 fn_800116AC();
    void fn_800D63C0();
    s32 fn_800D62DC(void);
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    s32 fn_800D62E8();
    M2C_UNK fn_800D80E4(void *, M2C_UNK);
    extern s32 lbl_8056FCE8;

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 1:
        fn_800D65AC();
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 2:
        fn_800116AC();
        fn_800D63C0();
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 3:
        if (fn_800D62DC() == 0) {
            fn_800173EC();
            lbl_8056FCE8 = 0;
            fn_800193F8();
            if (fn_800D62E8() != 0) {
                M2C_FIELD(arg0, s32 *, 0x64) = 1;
            }
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void *fn_800D53F0(void *arg0, s32 arg1) {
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

void *fn_800D5450(void *arg0, void *arg1) {
    struct Unk803ED210 { s32 a, b, c; };
    M2C_UNK fn_800D7FE8();
    M2C_UNK fn_800D8064(s32, void *, s32);
    extern struct Unk803ED210 lbl_803ED210;
    extern M2C_UNK lbl_803ED288[14];
    extern s32 lbl_8056FEB0;
    struct Unk803ED210 tmp;

    fn_800D7FE8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED288;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D4C5353;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
    tmp = lbl_803ED210;
    fn_800D8064((s32) arg0, &tmp, 0);
    lbl_8056FEB0 = (s32) arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800D5500(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_803ED288[14];
    extern s32 lbl_8056FEB0;
    void *p;

    if (arg0 != NULL) {
        p = M2C_FIELD(arg0, void **, 0x84);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED288;
        if (p != NULL) {
            if (p != NULL && M2C_FIELD(arg0, void **, 0x88) != NULL) {
                fn_8037D388((s32) p, (s32) M2C_FIELD(arg0, void **, 0x88), 0);
                M2C_FIELD(arg0, void **, 0x88) = NULL;
            }
            M2C_FIELD(arg0, void **, 0x84) = NULL;
        }
        p = M2C_FIELD(arg0, void **, 0x94);
        if (p != NULL) {
            if (p != NULL && M2C_FIELD(arg0, void **, 0x98) != NULL) {
                fn_8037D388((s32) p, (s32) M2C_FIELD(arg0, void **, 0x98), 0);
                M2C_FIELD(arg0, void **, 0x98) = NULL;
            }
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        p = M2C_FIELD(arg0, VDeleteC4224 **, 0x9C);
        if (p != NULL) { delete (VDeleteC4224 *) p; M2C_FIELD(arg0, void **, 0x9C) = NULL; }
        p = M2C_FIELD(arg0, VDeleteC4224 **, 0xA0);
        if (p != NULL) { delete (VDeleteC4224 *) p; M2C_FIELD(arg0, void **, 0xA0) = NULL; }
        if ((u32) lbl_8056FEB0 == (u32) arg0) {
            lbl_8056FEB0 = 0;
        }
        if (arg0 != NULL) {
            if (arg0 != NULL) fn_80017824(arg0, 0);
        }
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_800D564C(void *arg0) {
    void *temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x9C);
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 4) & 0x80000000)) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0xA0);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 4) & 0x80000000)) {
        return 0;
    }
    return 1;
}

void fn_800D5694(void *arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);
    void fn_800D6448(void);
    M2C_UNK fn_8000BDBC(void *);
    void fn_800D9C6C(s32);
    void fn_800D96DC(s32);
    s32 fn_800D9CAC(void);
    s32 fn_800D971C(void);
    extern const u8 lbl_803BA020[];

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_8001788C((s32)arg0, (void *)lbl_803BA020, 0x1B, 6, 1, 1, 0x11);
        fn_800D6448();
        fn_8000BDBC(arg0);
        fn_800D9C6C((s32)arg0);
        fn_800D96DC((s32)arg0);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 1:
        if (fn_800D9CAC() != 0 && (M2C_FIELD(fn_800D9CAC(), u32 *, 4) & 0x20000000) &&
            fn_800D971C() != 0 && (M2C_FIELD(fn_800D971C(), u32 *, 4) & 0x20000000)) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_800D5774(void *arg0) {
#pragma dont_inline on
void *fn_8001787C(s32);
void fn_800D6588(void);
M2C_UNK fn_800D80E4(void*,s32);
s32 fn_800D8794(s32,s32);
extern const u8 lbl_803BA020[];
s32 busy;
void *p;
s32 value;
s32 *objects;
s32 i;
switch(M2C_FIELD(arg0,s32*,0x6c)) {
case 0:
objects=lbl_8044AE00;
for(i=0;i<4;i++) {
value=objects[i];
if(value && M2C_FIELD(value,u32*,0x3c)==1 && M2C_FIELD(value,s32*,0x40)==0) { busy=1; goto checked; }
}
busy=0;
checked:
if(!busy) {
value=M2C_FIELD(arg0,s32*,0x84);
if(value && M2C_FIELD(arg0,s32*,0x88)) {
fn_8037D388(value,M2C_FIELD(arg0,s32*,0x88),0);
M2C_FIELD(arg0,s32*,0x88)=0;
}
value=fn_800D8794(M2C_FIELD(arg0,s32*,0x84),0x53100);
M2C_FIELD(arg0,s32*,0x88)=value;
if(value) {
p=fn_8001787C(0xc8);
if(p) p=fn_800C83A8(p,(s32)arg0,(s32)(lbl_803BA020+0x65),(s32)(lbl_803BA020+0x74),M2C_FIELD(arg0,s32*,0x90));
M2C_FIELD(arg0,void**,0x8c)=p;
M2C_FIELD(arg0,s32*,0x6c)++;
}
}
break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),u32*,4)&0x20000000) {
fn_800D6588();
fn_800D80E4(arg0,0);
}
break;
}
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_800D80E4(void *, s32);
extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" void fn_800D591C(void *arg0) {
    VTask *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0) {
        temp_r3 = M2C_FIELD(arg0, VTask **, 0xA4);
        if (temp_r3 != NULL) {
            temp_r3->v11();
            M2C_FIELD(arg0, void **, 0xA4) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x84) != 0 && M2C_FIELD(arg0, s32 *, 0x88) != 0) {
            fn_8037D388(M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, s32 *, 0x88), 0);
            M2C_FIELD(arg0, s32 *, 0x88) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        fn_800D80E4(arg0, 0);
    }
}

void fn_800D59B0(void *arg0) {
    void *p;
    void *q;
    u8 *a4;
    s32 v;

#pragma cplusplus on
    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        if (M2C_FIELD(arg0, void **, 0xA4) == NULL) {
            p = fn_8001787C(0xB4);
            if (p != NULL) p = fn_800CF168(p, (s32)arg0);
            M2C_FIELD(arg0, void **, 0xA4) = p;
        }
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x64;
        }
        break;
    case 0x64:
        fn_8000CB44(M2C_FIELD(arg0, void **, 0x88));
        M2C_FIELD(arg0, s32 *, 0x6C) = 0xC8;
        break;
    case 0xC8:
        v = M2C_FIELD(arg0, s32 *, 0x94);
        if (v != 0 && M2C_FIELD(arg0, void **, 0x98) != NULL) {
            fn_8037D388(v, (s32)M2C_FIELD(arg0, void **, 0x98), 0);
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
        p = (void *)fn_800D8794(M2C_FIELD(arg0, s32 *, 0x94), 0x53100);
        M2C_FIELD(arg0, void **, 0x98) = p;
        if (p == NULL) break;
        fn_8037EDD0((s32)p, M2C_FIELD(arg0, s32 *, 0x88), 0x53100);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 4) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 5) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 6) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 7) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 8) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 9) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 0xA) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 0xB) = fn_8039E1C8(0xFF);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0xC9:
        p = M2C_FIELD(arg0, void **, 0x9C);
        if (p) {
            if (p) {
                delete (DelObj10 *)p;
            }
            M2C_FIELD(arg0, void **, 0x9C) = NULL;
        }
        p = fn_8000D760(0x30);
        if (p != NULL) {
            q = M2C_FIELD(arg0, void **, 0x98);
            p = fn_8000E708(p, M2C_FIELD(q, u8 *, 4), (s32)((u8 *)q + 5), 0x530FB);
        }
        M2C_FIELD(arg0, void **, 0x9C) = p;
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0xCA:
        p = M2C_FIELD(arg0, void **, 0x9C);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            if (p) {
                if (p) {
                    delete (DelObj10 *)p;
                }
                M2C_FIELD(arg0, void **, 0x9C) = NULL;
            }
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x12C;
        }
        break;
    case 0x12C:
        if (fn_8000C10C() == 0) {
            a4 = (u8 *)M2C_FIELD(arg0, void **, 0xA4);
            fn_8000BF74((s32)M2C_FIELD(arg0, void **, 0x98), 0x53100,
                        (s32 *)(a4 + 0x44), (s32 *)(a4 + 0x68));
            M2C_FIELD(arg0, s32 *, 0x6C)++;
        }
        break;
    case 0x12D:
        if (fn_8000C10C() == 0) {
            if (fn_8000C150() != 0) {
                fn_800D6480(1);
                M2C_FIELD(arg0, s32 *, 0x6C) = 0x1F4;
            } else {
                M2C_FIELD(arg0, s32 *, 0x6C) = 0x190;
            }
        }
        break;
    case 0x190:
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0x1F4;
        break;
    case 0x1F4:
        v = M2C_FIELD(arg0, s32 *, 0x94);
        if (v != 0 && M2C_FIELD(arg0, void **, 0x98) != NULL) {
            fn_8037D388(v, (s32)M2C_FIELD(arg0, void **, 0x98), 0);
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0x1F5:
        fn_800D80E4(arg0, 0);
        break;
    }
#pragma cplusplus reset
}

#pragma cplusplus on
extern "C" s32 fn_800D8794(s32,s32);
extern "C" s32 fn_8000C10C(void);
extern "C" s32 fn_8000C150(void);
extern "C" s32 fn_8000CB78(void*);
extern "C" void *fn_8000E82C(void*,u8,void*,s32);
extern "C" M2C_UNK fn_8000C054(void*,s32);
extern "C" M2C_UNK fn_800D80E4(void*,s32);
extern "C" void fn_800D5D28(void *arg0) {
void *p; s32 value;
switch(M2C_FIELD(arg0,s32*,0x6c)) {
case 0:
value=M2C_FIELD(arg0,s32*,0x94);
if(value && M2C_FIELD(arg0,s32*,0x98)) {
fn_8037D388(value,M2C_FIELD(arg0,s32*,0x98),0);
M2C_FIELD(arg0,s32*,0x98)=0;
}
value=fn_800D8794(M2C_FIELD(arg0,s32*,0x94),0x53100);
M2C_FIELD(arg0,s32*,0x98)=value;
if(value) M2C_FIELD(arg0,s32*,0x6c)++;
break;
case 1:
if(!fn_8000C10C()) { fn_8000C054(M2C_FIELD(arg0,void**,0x98),0x53100); M2C_FIELD(arg0,s32*,0x6c)++; }
break;
case 2:
if(!fn_8000C10C()) { if(fn_8000C150()) M2C_FIELD(arg0,s32*,0x6c)=200; else M2C_FIELD(arg0,s32*,0x6c)=100; }
break;
case 100: M2C_FIELD(arg0,s32*,0x64)=1; M2C_FIELD(arg0,s32*,0x6c)=300; break;
case 200:
p=M2C_FIELD(arg0,void**,0xa0);
if(p) { delete (DelObj10*)p; M2C_FIELD(arg0,void**,0xa0)=0; }
p=fn_8000D760(0x30);
if(p) p=fn_8000E82C(p,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u8*,4),(u8*)M2C_FIELD(arg0,void**,0x98)+5,0x530fb);
M2C_FIELD(arg0,void**,0xa0)=p;
M2C_FIELD(arg0,s32*,0x6c)++;
break;
case 201:
p=M2C_FIELD(arg0,void**,0xa0);
if(!(M2C_FIELD(p,u32*,4)&0x80000000)) {
if(p) { delete (DelObj10*)p; M2C_FIELD(arg0,void**,0xa0)=0; }
if(!fn_8000CB78(M2C_FIELD(arg0,void**,0x98))) { M2C_FIELD(arg0,s32*,0x64)=1; M2C_FIELD(arg0,s32*,0x6c)=300; }
else { fn_8037EDD0(M2C_FIELD(arg0,s32*,0x88),M2C_FIELD(arg0,s32*,0x98),0x53100); M2C_FIELD(arg0,s32*,0x6c)=300; }
}
break;
case 300:
value=M2C_FIELD(arg0,s32*,0x94);
if(value && M2C_FIELD(arg0,s32*,0x98)) { fn_8037D388(value,M2C_FIELD(arg0,s32*,0x98),0); M2C_FIELD(arg0,s32*,0x98)=0; }
M2C_FIELD(arg0,s32*,0x94)=0; M2C_FIELD(arg0,s32*,0x6c)++; break;
case 301: fn_800D80E4(arg0,0); break;
}
}
#pragma cplusplus reset

#pragma cplusplus reset
void fn_800D5FA4(s32 arg0, s32 arg1, s32 arg2) {
M2C_UNK __ptmf_test(s32);
M2C_UNK fn_800179FC(s32, void *, ...);
M2C_UNK fn_8001788C(s32, void *, ...);
M2C_UNK fn_800D8064(s32, void *, s32);
extern const u8 lbl_803BA020[];
extern Triple lbl_803ED21C;
Triple tmp;
if (__ptmf_test(arg0+0x50)!=0 || M2C_FIELD(arg0,s32 *,0x84)!=0) {
fn_800179FC(arg0,(void *)(lbl_803BA020+0x80));
return;
}
M2C_FIELD(arg0,s32 *,0x84)=arg1;
M2C_FIELD(arg0,s32 *,0x90)=arg2;
tmp=lbl_803ED21C;
fn_800D8064(arg0,&tmp,0);
fn_8001788C(arg0,(void *)(lbl_803BA020+0x94));
}

#pragma cplusplus on
extern "C" M2C_UNK __ptmf_test(s32);
extern "C" M2C_UNK fn_8001788C(s32, void *, ...);
extern "C" M2C_UNK fn_800D8064(s32, void *, s32);
extern "C" void fn_800D6068(s32 arg0) {
    extern const u8 lbl_803BA020[];
    extern struct Unk803ED228 lbl_803ED228;
    struct Unk803ED228 tmp;
    VTask *obj;

    if (__ptmf_test(arg0 + 0x50) != 0 || M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        fn_800179FC(arg0, (void *) (lbl_803BA020 + 0xA2));
        return;
    }
    tmp = lbl_803ED228;
    fn_800D8064(arg0, &tmp, 0);
    obj = M2C_FIELD(arg0, VTask **, 0x8C);
    if (obj != NULL) {
        obj->v11();
        M2C_FIELD(arg0, void **, 0x8C) = NULL;
    }
    fn_8001788C(arg0, (void *) (lbl_803BA020 + 0xB4));
}
#pragma cplusplus reset

M2C_UNK fn_800D6134(s32 arg0, s32 arg1) {
    struct Unk803ED234 { s32 a, b, c; };
    M2C_UNK __ptmf_test(s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D8064(s32, void *, s32);
    extern const u8 lbl_803BA020[];
    extern struct Unk803ED234 lbl_803ED234;
    struct Unk803ED234 tmp;

    if (__ptmf_test(arg0 + 0x50) != 0 || M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        fn_800179FC(arg0, (void *) (lbl_803BA020 + 0xC0));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    tmp = lbl_803ED234;
    fn_800D8064(arg0, &tmp, 0);
    fn_8001788C(arg0, (void *) (lbl_803BA020 + 0xD5));
}


#pragma push
#pragma auto_inline off
void fn_800D61E8(s32 arg0, s32 arg1) {
    struct Unk803ED240 { s32 a, b, c; };
    M2C_UNK __ptmf_test(s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D8064(s32, void *, s32);
    extern const u8 lbl_803BA020[];
    extern struct Unk803ED240 lbl_803ED240;
    struct Unk803ED240 tmp;

    if (__ptmf_test(arg0 + 0x50) != 0 || M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        fn_800179FC(arg0, (void *) (lbl_803BA020 + 0xE4));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    tmp = lbl_803ED240;
    fn_800D8064(arg0, &tmp, 0);
    fn_8001788C(arg0, (void *) (lbl_803BA020 + 0xF9));
}
#pragma pop

void fn_800D629C(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_800D5450(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0xA8);
    if (ptr != NULL) {
        fn_800D5450(ptr, arg0);
    }
}

s32 fn_800D62DC(void) {
    M2C_UNK __ptmf_test(s32);
    extern s32 lbl_8056FEB0;
    return __ptmf_test(lbl_8056FEB0 + 0x50);
}

s32 fn_800D62E8(void) {
    extern s32 lbl_8056FEB0;
    return M2C_FIELD(lbl_8056FEB0, s32 *, 0x64);
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_800D62F4(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8001788C(s32,void *,...);
extern u8 lbl_803ED250[],lbl_803ED2C0[];
extern s32 lbl_8056FEB0;
extern u32 lbl_8056FEB4;
VTask *old;
void *p=fn_8001787C(0x34);
if(p) {
fn_800177E8(p,(s32)arg0);
M2C_FIELD(p,void **,0x10)=lbl_803ED250;
M2C_FIELD(p,u32 *,0)=0x494C5353;
fn_8001788C((s32)p,lbl_803ED2C0);
fn_800D5FA4(lbl_8056FEB0,arg1,arg2);
old=*(VTask **)&lbl_8056FEB4;
if(old) old->v11();
lbl_8056FEB4=(u32)p;
M2C_FIELD(p,u32 *,4)|=0x80000000;
}
}
#pragma global_optimizer reset
#pragma cplusplus reset

void fn_800D63C0(s32 arg0) {
    M2C_UNK fn_800D6134(s32, s32);
    extern s32 lbl_8056FEB0;
    fn_800D6134(lbl_8056FEB0, arg0);
}

void fn_800D63CC(s32 arg0) {
    void fn_800D61E8(s32, s32);
    extern s32 lbl_8056FEB0;
    fn_800D61E8(lbl_8056FEB0, arg0);
}

#pragma push
#pragma auto_inline off
s32 fn_800D63D8(void) {
    extern s32 lbl_8056FEB0;
    return M2C_FIELD(lbl_8056FEB0, s32 *, 0x88);
}

s32 fn_800D63E4(s32 arg0) {
    struct Elem { u8 pad[0x11CC]; };
    struct Owner { u8 pad[0xD3C4]; struct Elem e[1]; };
    s32 fn_800D63D8(void);
    return (s32) &((struct Owner *) fn_800D63D8())->e[arg0];
}

u16 *fn_800D6420(void) {
    s32 fn_800D63D8(void);

    return (u16 *) (fn_800D63D8() + 0x42A04);
}

#pragma pop

void fn_800D6448(void) {
    M2C_UNK fn_8000905C(M2C_UNK);
    M2C_UNK fn_80009D30();
    void fn_800D6480(s32);
    M2C_UNK fn_800D8848(M2C_UNK);
    fn_800D8848(0);
    fn_80009D30();
    fn_8000905C(1);
    fn_800D6480(0);
}

void fn_800D6480(s32 arg0) {
extern s32 lbl_8056FEB0;
s32 i;
if(arg0) {
M2C_FIELD(lbl_8056FEB0,s32 *,0x70)=1;
for(i=0;i<16;i++) { u8 *src=M2C_FIELD(lbl_8056FEB0,u8 **,0x88); u8 *dst=(u8 *)lbl_8056FEB0; dst[i+0x74]=src[i+0x14]; }
} else M2C_FIELD(lbl_8056FEB0,s32 *,0x70)=0;
}

s32 fn_800D657C(void) {
    extern s32 lbl_8056FEB0;
    return M2C_FIELD(lbl_8056FEB0, s32 *, 0x70);
}

void fn_800D6588(void) {
    M2C_UNK fn_800D63D8(void);
    M2C_UNK fn_8000C4E0(void);

    fn_800D63D8();
    fn_8000C4E0();
}

void fn_800D65AC(void) {
    M2C_UNK fn_800D63D8(void);
    M2C_UNK fn_8000C5EC(void);

    fn_800D63D8();
    fn_8000C5EC();
}

void fn_800D65D0(void) {
    M2C_UNK fn_8000C684();
    void fn_800D6480(s32);
    M2C_UNK fn_800D63D8(void);

    fn_800D63D8();
    fn_8000C684();
    fn_800D6480(1);
}

void fn_800D65FC(s32 arg0) {
    s32 fn_800D63D8();
    M2C_UNK fn_8000C6F4(s32, s32);

    fn_8000C6F4(fn_800D63D8(), arg0);
}

void fn_800D6630(s32 arg0) {
    s32 fn_800D63D8();
    M2C_UNK fn_8000C7EC(s32, s32);

    fn_8000C7EC(fn_800D63D8(), arg0);
}

void fn_800D6664(s32 arg0) {
    s32 fn_800D63D8(void);
    s32 fn_800D63E4(s32);
    s32 temp_r3;

    temp_r3 = fn_800D63E4(arg0);
    M2C_FIELD(temp_r3, s8 *, 4) = 0;
    temp_r3 = fn_800D63D8();
    M2C_FIELD(temp_r3, s8 *, 0x530F4) = 0;
}

void fn_800D66A0(void) {
    s32 fn_80008168(void);
    M2C_UNK fn_8000C884(s32, s32);
    s32 fn_800D63D8(void);
    s32 temp_r31;

    temp_r31 = fn_80008168();
    fn_8000C884(fn_800D63D8(), temp_r31);
}

void fn_800D66D8(void) {
    M2C_UNK fn_800D63D8(void);
    M2C_UNK fn_8000C9CC(void);

    fn_800D63D8();
    fn_8000C9CC();
}

void fn_800D66FC(void) {
    u16 *fn_800D6420();
    u16 *temp_r3;

    temp_r3 = fn_800D6420();
    M2C_FIELD(temp_r3, s8 *, 4) = 0;
}

s32 fn_800D6724(void) {
    u16 *fn_800D6420();
    return (*fn_800D6420() - 0x11) == 0;
}

s32 fn_800D6754(void) {
    extern s32 lbl_8056FEB0;

    if (lbl_8056FEB0 != 0) {
        return M2C_FIELD(lbl_8056FEB0, s32 *, 0x8C);
    }
    return 0;
}

s32 fn_800D6770(u32 arg0) {
    void fn_800D6068(s32);
    s32 fn_800D62DC(void);
    s32 fn_800D63D8(void);
    extern s32 lbl_8056FEB0;
    extern u32 lbl_8056FEB4;

    if (fn_800D62DC() != 0) {
        return 0;
    }
    if (fn_800D63D8() != 0) {
        fn_800D6068(lbl_8056FEB0);
        return 0;
    }
    if (lbl_8056FEB4 == arg0) {
        lbl_8056FEB4 = 0;
    }
    return 1;
}

void *fn_800D67E0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800179FC(s32, void *, ...);
    s32 fn_800D63D8(void);
    extern u8 lbl_803ED250[];
    extern u8 lbl_803ED2D0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED250;
        if (fn_800D63D8() != 0) {
            fn_800179FC((s32) arg0, lbl_803ED2D0);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800D6868(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    struct Vec12 { s32 a, b, c; };
    M2C_UNK fn_800D7FE8(void *, s32);
    extern struct Vec12 lbl_803ED2E8;
    extern u8 lbl_803ED348[];

    fn_800D7FE8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED348;
    M2C_FIELD(arg0, s32 *, 0) = 0x434D4C53;
    M2C_FIELD(arg0, s32 *, 0x74) = arg3;
    M2C_FIELD(arg0, s32 *, 0x78) = arg4;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, struct Vec12 *, 0x34) = lbl_803ED2E8;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return arg0;
}

void fn_800D74F0(void *arg0) {
s32 fn_8000C10C();
s32 fn_8000C21C();
M2C_UNK fn_8001788C(s32, void *, ...);
M2C_UNK fn_800D80E4(void *, s32);
extern const char lbl_803BA128[];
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
    extern const char lbl_803BA128[];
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
    extern const char lbl_803BA128[];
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
    extern const char lbl_803BA128[];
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
    extern const Triple lbl_803C9750;
    extern u8 lbl_803ED438[];
    extern const f32 lbl_80572090;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0) = 0x42544C53;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED438;
    M2C_FIELD(arg0, u64 *, 0x34) = M2C_FIELD(&lbl_803C9750, u64 *, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = lbl_803C9750.unk8;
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

M2C_UNK fn_800D7FE8(void *arg0, s32 arg1) {
    void *fn_800D7E74(void *, s32);
    extern const Triple lbl_803C9750;
    extern u8 lbl_803ED400[];

    fn_800D7E74(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED400;
    M2C_FIELD(arg0, s32 *, 0) = 0x424C5353;
    M2C_FIELD(arg0, u64 *, 0x50) = M2C_FIELD(&lbl_803C9750, u64 *, 0);
    M2C_FIELD(arg0, s32 *, 0x58) = lbl_803C9750.unk8;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return (M2C_UNK) arg0;
}

M2C_UNK fn_800D8064(s32 arg0, void *arg1, s32 arg2) {
    s32 __ptmf_test(s32);

    if (__ptmf_test(arg0 + 0x50) == 0) {
        M2C_FIELD(arg0, u64 *, 0x50) = M2C_FIELD(arg1, u64 *, 0);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x5C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
}

M2C_UNK fn_800D80E4(void *arg0, s32 arg1) {
    s32 __ptmf_test(s32);
    extern const Triple lbl_803C9750;

    if (__ptmf_test((s32) arg0 + 0x50) != 0) {
        M2C_FIELD(arg0, Vec12 *, 0x50) = *(const Vec12 *) &lbl_803C9750;
        M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    }
}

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
    extern u8 lbl_803ED3F0[];
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ED3F0;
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
    extern u8 lbl_803ED3F0[];
    extern u8 lbl_803DF4E0[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ED3F0;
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

s32 fn_800D82F8(void *arg0, s32 arg1) {
    void *fn_800D85C8(void *, s32);

    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        if (arg1 < 0) {
            arg1 = arg1 + fn_800D82F8_last(arg0) + 1;
        }
        if (fn_800D82F8_last(arg0) < arg1) {
            arg1 -= fn_800D82F8_last(arg0) + 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        if (arg1 < 0) {
            arg1 = 0;
        }
        if (fn_800D82F8_last(arg0) < arg1) {
            arg1 = fn_800D82F8_last(arg0);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        return 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2C) == 0) || (M2C_FIELD(fn_800D85C8(arg0, arg1), s32 *, 0x18) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        return 1;
    }
    return 0;
}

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

void *fn_800D8670(void *arg0, void *arg1) {
    void *fn_800D85C8(void *, s32);

    if (M2C_FIELD(arg0, s32 *, 0x34) <= 0) {
        M2C_FIELD(arg0, void **, 0x30) = arg1;
    } else {
        M2C_FIELD(fn_800D85C8(arg0, M2C_FIELD(arg0, s32 *, 0x34) - 1), void **, 0x3C) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    M2C_FIELD(arg1, void **, 0x38) = arg0;
    M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    return arg1;
}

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

M2C_UNK fn_800D8848(M2C_UNK arg0) {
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
    s32 i;
    s32 count;

    count = fn_800A31C0(fn_800A6B18(), arg0);
    i = 0;
    if (count > 0) {
        while (i < count) {
            entry.unk4 = NULL;
            entry.unk0 = 0;
            entry.unk10 = 0;
            fn_800A6BDC(arg0, i, &entry);
            fn_800D8848_release(&entry.unk4);
            i++;
        }
    }
}

void *fn_800D88EC(void) {
    extern u8 lbl_803BA4C0[720];

    return &lbl_803BA4C0;
}

void fn_800D88F8(s32 arg0) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    extern u8 lbl_803ED3B8[];
    extern s32 lbl_8056FEB8;
    void *temp_r3;

    temp_r3 = fn_8001787C(0x40);
    if (temp_r3 != NULL) {
        fn_800177E8(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803ED3B8;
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
    extern M2C_UNK lbl_803ED380[14];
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
    extern M2C_UNK lbl_803ED380[14];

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
    extern u8 lbl_803ED47C[];
    extern u8 lbl_803ED470[];
    VTask *p;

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
            }
            M2C_FIELD(arg0, VTask **, 0x38) = 0;
            M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
            M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_800121FC(void *);
extern "C" M2C_UNK fn_802A6B00(void *);
extern "C" void *fn_800D8DDC(void *arg0, s32 arg1) {
    extern u8 lbl_803ED3B8[];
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
    M2C_UNK fn_800D62F4(void *, s32, M2C_UNK);
    M2C_UNK fn_800D7FE8();
    struct V3 {
        s32 a;
        s32 b;
        s32 c;
    };
    extern struct V3 lbl_803ED490;
    extern M2C_UNK lbl_803ED4A8[14];

    fn_800D7FE8();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803ED4A8;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    fn_800D62F4(arg0, fn_800116AC(lbl_803ED4A8), 0);
    *(struct V3 *) ((char *) arg0 + 0x34) = lbl_803ED490;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80000000);
    return arg0;
}

void fn_800D8F24(void *arg0) {
s32 __ptmf_test(s32); s32 fn_8000C308(void); s32 fn_800D62DC(void); s32 fn_800D6754(void); u16 *fn_800D6420(void);
void *fn_800D6868(void*,s32,s32,s32,s32); void *fn_800D992C(void*,s32,s32); M2C_UNK fn_800D8064(s32,void*,s32);
extern Vec12 lbl_803ED49C;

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
        tmp=lbl_803ED49C;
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

void *fn_800D95A4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern u8 lbl_803ED4E0[];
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
    extern const char lbl_803BA550[];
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

#pragma push
#pragma auto_inline off
void *fn_800D9538(void *arg0, s32 arg1) {
    s32 fn_80010EB0(void);
    M2C_UNK fn_800177E8(void *, s32);
    extern u8 lbl_803ED4E0[];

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
    extern Vec12 lbl_803ED518;
    extern u8 lbl_803ED528[];

    fn_800D7FE8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803ED528;
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, Vec12 *, 0x34) = lbl_803ED518;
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

#pragma push
#pragma auto_inline off
void *fn_800D9B30(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    extern u8 lbl_803ED560[];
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
    extern u8 lbl_803ED5C0[];
    extern Triple lbl_803ED598;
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
    M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED598;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800D9DD8(void *arg0,s32 arg1) {
extern u8 lbl_803ED5C0[];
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
extern u8 lbl_803BA568[];
extern Triple lbl_803ED5A4, lbl_803ED5B0;
extern const Triple lbl_803C9750;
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
M2C_FIELD(arg0,s32*,4)=(M2C_FIELD(arg0,s32*,4)&0x7FFFFFFF)|0x20000000;
typedef void (StateObj34::*State)();
((StateObj34*)arg0)->state=*(const State*)&lbl_803C9750;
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
fn_800D7E74(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803ED6F0;
M2C_FIELD(arg0,s32 *,0x54)=arg3;
M2C_FIELD(arg0,s32 *,0x58)=arg2;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,80)=0;
M2C_FIELD(arg0,s32 *,92)=0;
M2C_FIELD(arg0,s32 *,96)=0;
M2C_FIELD(arg0,s32 *,100)=0;
M2C_FIELD(arg0,s32 *,104)=0;
M2C_FIELD(arg0,s32 *,112)=0;
M2C_FIELD(arg0,s32 *,116)=0;
M2C_FIELD(arg0,s32 *,120)=0;
M2C_FIELD(arg0,s32 *,124)=0;
M2C_FIELD(arg0,s32 *,128)=0;
M2C_FIELD(arg0,s32 *,132)=0;
M2C_FIELD(arg0,s32 *,136)=0;
M2C_FIELD(arg0,s32 *,140)=0;
M2C_FIELD(arg0,s32 *,144)=0;
M2C_FIELD(arg0,s32 *,148)=0;
M2C_FIELD(arg0,s32 *,152)=0;
M2C_FIELD(arg0,s32 *,156)=0;
M2C_FIELD(arg0,s32 *,160)=0;
M2C_FIELD(arg0,s32 *,164)=0;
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
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" void *fn_800DA3B0(void *arg0, s32 arg1) {
    struct Arr70 { u8 pad[0x70]; DelObj10 *arr[12]; };
    extern u8 lbl_803ED6F0[];
    extern s32 lbl_8056FED8;
    s32 i;
    DelObj10 *p;
    VTask *q;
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
        i = 0;
        do {
            if (((Arr70 *)arg0)->arr[i]) { delete ((Arr70 *)arg0)->arr[i]; ((Arr70 *)arg0)->arr[i] = 0; }
            i++;
        } while (i < 12);
        if ((u32)lbl_8056FED8 == (u32)arg0) lbl_8056FED8 = 0;
        if (arg0) fn_80017824(arg0, 0);
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}

#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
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
if(n<0 || (u32)n>8) { fn_800179FC((s32)arg0,(void*)(lbl_803BA588+0x1b),lbl_803BA588+0x33,n); n=0; }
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

#pragma dont_inline off
#pragma global_optimizer off
void fn_800DA7B8(void *input) {
    M2C_UNK fn_8000CD34(s32,s32,s32);
void fn_800DB170(void*);void fn_800DB208(void*);
extern s32 lbl_803ED5F8[3];
extern const f32 lbl_805720AC;
    void *arg0=input;
    u8 *base=(u8*)lbl_803ED5F8;
    s32 mask;
    s32 temp_r0;
    s32 var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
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
            temp_r3 = (u8*)base + 0x24;
            M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(temp_r3,s32*,4);
M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(temp_r3,s32*,0);
M2C_FIELD(arg0,s32*,0x3C)=M2C_FIELD(temp_r3,s32*,8);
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
                temp_r3_2 = (u8*)base + 0x30;
                M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(temp_r3_2,s32*,4);
M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(temp_r3_2,s32*,0);
M2C_FIELD(arg0,s32*,0x3C)=M2C_FIELD(temp_r3_2,s32*,8);
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
state1:
                temp_r3_3 = (u8*)base + 0x3C;
                M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(temp_r3_3,s32*,4);
M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(temp_r3_3,s32*,0);
M2C_FIELD(arg0,s32*,0x3C)=M2C_FIELD(temp_r3_3,s32*,8);
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
state2:
                temp_r3_4 = (u8*)base + 0x48;
                M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(temp_r3_4,s32*,4);
M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(temp_r3_4,s32*,0);
M2C_FIELD(arg0,s32*,0x3C)=M2C_FIELD(temp_r3_4,s32*,8);
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
stateDefault:
                temp_r3_5 = (u8*)base + 0x54;
                M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(temp_r3_5,s32*,4);
M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(temp_r3_5,s32*,0);
M2C_FIELD(arg0,s32*,0x3C)=M2C_FIELD(temp_r3_5,s32*,8);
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
  next=M2C_FIELD(self,s32 *,0x4C)+1;
  M2C_FIELD(self,void **,0xC8)=p;
  M2C_FIELD(self,f32 *,0x44)=lbl_805720B0;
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
 M2C_UNK fn_800D62F4(void *,s32,s32);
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
M2C_UNK fn_8001941C(s32);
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
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4) & 0x20000000) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4) |= 0x10000000;
            M2C_FIELD(arg0, s32 *, 0x4C) = 10;
        }
        break;
    case 10:
        if (M2C_FIELD(arg0, void **, 0x78) == NULL) {
            p = fn_8001787C(0x80);
            if (p != NULL) {
                p = fn_8000A7C0(p, arg0, 0, lbl_803BA620, lbl_803BA620 + 13, 2);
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
            M2C_FIELD(arg0, s32 *, 0x74) = fn_80011DF4(28, 0, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 13:
        if (fn_80011F10(M2C_FIELD(arg0, s32 *, 0x74)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 20;
        }
        break;
    case 20:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            M2C_FIELD(arg0, f32 *, 0x44) = lbl_805720E0;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 21:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            p = M2C_FIELD(arg0, void **, 0x58);
            M2C_FIELD(p, u32 *, 4) |= 0x10000000;
            M2C_FIELD(arg0, s32 *, 0x90) = 1;
            M2C_FIELD(arg0, s32 *, 0x4C) = 30;
            break;
        }
        flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4);
        if (!(flags & 0x80000000)) {
            if (flags & 0x04000000) {
                fn_800DF8CC(M2C_FIELD(arg0, void **, 0x58));
                M2C_FIELD(arg0, s32 *, 0x4C)++;
                break;
            }
            if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4) & 0x04000000)) {
                M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *) lbl_803ED764;
            } else {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u32 *, 4) & 0x80000000) {
                    break;
                }
                M2C_FIELD(arg0, s32 *, 0x90) = 0;
                M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *) lbl_803ED770;
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            if (M2C_FIELD(arg0, void **, 0x54) != NULL) {
#pragma cplusplus on
                ((VTask *) M2C_FIELD(arg0, void **, 0x54))->v11();
#pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x54) = NULL;
            }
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
extern const Triple lbl_803C9750;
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
M2C_FIELD(arg0,Vec12*,0x34)=*(const Vec12*)&lbl_803C9750;
M2C_FIELD(arg0,s32*,0x4C)=0;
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
extern const Triple lbl_803C9750;
extern const f32 lbl_80572104;
s32 state=M2C_FIELD(arg0,s32 *,0x4C);
void *p;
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
M2C_FIELD(arg0,s32 *,0x40)=1;
M2C_FIELD(arg0,Vec12 *,0x34)=*(const Vec12 *)&lbl_803C9750;
M2C_FIELD(arg0,s32 *,0x4C)=0;
} break;
}
}

s32 fn_800193F8();
#pragma cplusplus on
extern "C" void fn_800E22A0(void);
extern "C" void *fn_800E0908(void *,s32);
extern "C" s32 fn_8001941C(s32);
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
            M2C_FIELD(p,u32*,4)|=0x10000000;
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

void *fn_800DCAA4(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern u8 lbl_803ED8C0[56];
    void *obj;
    void (*fn)(void *, s32);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED8C0;
        if (M2C_FIELD(arg0, void **, 0x3C) != NULL) {
            obj = M2C_FIELD(arg0, void **, 0x3C);
            fn = M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void (**)(void *, s32), 8);
            fn(obj, 1);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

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

void *fn_800DCE94(void *arg0, s32 arg1) {
    struct Vec3i { s32 v[3]; };
    void *fn_800D7E74(void *, s32);
    M2C_UNK fn_800DF2B0(void *);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    s32 fn_800D6754();
    extern u8 lbl_803EDAB0[];
    extern struct Vec3i lbl_803ED8F8;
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
    M2C_FIELD(arg0, struct Vec3i *, 0x34) = lbl_803ED8F8;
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

#pragma cplusplus on
extern "C" void fn_800DDDD8(void *arg0) {
M2C_UNK fn_800160A8(s32);
M2C_UNK fn_800DE768(void*);
void fn_800DE9AC(void*); void fn_800DEBEC(void*); void fn_800DECD8(void*); void fn_800DF420(void*);
extern s32 lbl_803EDA28[3],lbl_803EDA34[3];
extern const f32 lbl_80572128,lbl_80572130;
s32 state=M2C_FIELD(arg0,s32*,0x4C),next;
void *p;
u32 flags;
switch(state) {
case 0:
fn_800DE768(arg0);
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=lbl_80572130;
M2C_FIELD(arg0,s32*,0x4C)=next;
break;
case 1:
p=M2C_FIELD(arg0,void**,0x68);
if(p && !(M2C_FIELD(p,u32*,4)&0x80000000)) {
M2C_FIELD(p,TaskFlags*,4).b3=1;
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
if(p && TaskIsReady(p)) {
M2C_FIELD(p,u32*,4)|=0x10000000;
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
#pragma pop
void fn_800DE0C0(void *arg0) {
    M2C_UNK fn_800DE768(void *);
    void fn_800DE9AC(void *);
    void fn_800DEBEC(void *);
    void fn_800DECD8(void *);
    extern s32 lbl_803EDA58[3];
    extern const f32 lbl_80572128;
    extern const f32 lbl_80572130;
    void *temp_r4;
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        fn_800DE768(arg0);
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572130;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        temp_r4 = M2C_FIELD(arg0, void **, 0x70);
        if (temp_r4 != NULL) {
            temp_r0 = M2C_FIELD(temp_r4, s32 *, 4);
            if (!(temp_r0 & 0x80000000)) {
                M2C_FIELD(temp_r4, u32 *, 4) |= 0x10000000;
                M2C_FIELD(arg0, f32 *, 0x44) = lbl_80572128;
                M2C_FIELD(arg0, s32 *, 0x4C)++;
            }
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

#pragma global_optimizer reset
extern "C" void fn_800DECD8(void *arg0) {
s32 i, selected;
void *p;
for(i=0;i<5;i++) {
p=M2C_FIELD(arg0,void**,0x60);
bool empty=ListIsEmpty(p);
if(empty & 1) selected=-1;
else selected=M2C_FIELD(fn_800D85C8(p,M2C_FIELD(p,s32*,0x1C)),s32*,0x14);
if(i!=selected) M2C_FIELD(arg0,VSwitch**,0x58)->v05(i+1);
}
for(i=0;i<5;i++) M2C_FIELD(arg0,VSwitch**,0x58)->v05(i+0xB);
M2C_FIELD(arg0,VSwitch**,0x58)->v05(0x28);
M2C_FIELD(arg0,VSwitch**,0x58)->v05(0x29);
}

#pragma use_lmw_stmw on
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

#pragma dont_inline on
#pragma global_optimizer off
void fn_800DF6A4(void *arg0) {
 M2C_UNK fn_80011D50(s32,s32,s32); M2C_UNK fn_8001941C(M2C_UNK);
 void *fn_8001787C(s32); void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
 s32 fn_80011D9C(void); M2C_UNK fn_80011D88(s32); s32 fn_8000B214(s32,s32);
 M2C_UNK fn_80011DC0(s32,f32); s32 fn_80011DA4(void); M2C_UNK fn_8000B2C0(s32,s32); M2C_UNK fn_80011D80(void);
 extern const char lbl_803BA678[32]; extern const f32 lbl_80572158;
 void *p; u32 inputFlags; u32 inputMask; u32 flags;
 switch(M2C_FIELD(arg0,s32 *,0x34)) {
 case 0:
 if(!(M2C_FIELD(arg0,u32 *,4)&0x10000000)) return;
 M2C_FIELD(arg0,s32 *,0x34)=1;
 M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,u32 *,4)|0x80000000)&~0x30000000;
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
    void fn_800DFD18();

    fn_800DFD18(arg0, 1);
}

void fn_800DFDE0(s32 arg0) {
    void fn_800DFD4C();

    fn_800DFD4C(arg0, 1);
}

void fn_800DFDE8(s32 arg0) {
    void fn_800DFD80();

    fn_800DFD80(arg0, 1);
}

#pragma dont_inline off

void fn_800DFDF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
}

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

extern "C" M2C_UNK fn_800E11BC(M2C_UNK *, s32, M2C_UNK);
extern "C" M2C_UNK fn_800E12F4();
extern "C" M2C_UNK fn_803139F0(M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK fn_80315350(M2C_UNK *, M2C_UNK);
extern "C" void fn_800E1084(void *arg0) {
    M2C_UNK sp8[8];
    u8 a;
    s16 x1;
    s16 y1;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x64) == 0) {
            fn_800E11BC(sp8, M2C_FIELD(arg0, s32 *, 0x58), 0);
        } else {
            fn_800E11BC(sp8, M2C_FIELD(arg0, s32 *, 0x5C), 0);
        }
        fn_800E12F4();
        fn_80315350(sp8, 0);
        x1 = 0x280;
        fn_803139F0(0x80, 0, 4);
        y1 = 0x1E0;
        *(volatile s16 *) 0xCC008000 = 0;
        *(volatile s16 *) 0xCC008000 = 0;
        *(volatile s16 *) 0xCC008000 = 0;
        a = (u8) M2C_FIELD(arg0, u8 *, 0x68);
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = a;
        *(volatile s16 *) 0xCC008000 = 0;
        *(volatile s16 *) 0xCC008000 = 0;
        *(volatile s16 *) 0xCC008000 = x1;
        *(volatile s16 *) 0xCC008000 = 0;
        *(volatile s16 *) 0xCC008000 = 0;
        a = (u8) M2C_FIELD(arg0, u8 *, 0x68);
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = a;
        *(volatile s16 *) 0xCC008000 = x1;
        *(volatile s16 *) 0xCC008000 = 0;
        *(volatile s16 *) 0xCC008000 = x1;
        *(volatile s16 *) 0xCC008000 = y1;
        *(volatile s16 *) 0xCC008000 = 0;
        a = (u8) M2C_FIELD(arg0, u8 *, 0x68);
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = a;
        *(volatile s16 *) 0xCC008000 = x1;
        *(volatile s16 *) 0xCC008000 = y1;
        *(volatile s16 *) 0xCC008000 = 0;
        *(volatile s16 *) 0xCC008000 = y1;
        *(volatile s16 *) 0xCC008000 = 0;
        a = (u8) M2C_FIELD(arg0, u8 *, 0x68);
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = 0xFF;
        *(volatile u8 *) 0xCC008000 = a;
        *(volatile s16 *) 0xCC008000 = 0;
        *(volatile s16 *) 0xCC008000 = y1;
    }
}

extern "C" M2C_UNK fn_800E11BC(M2C_UNK *arg0, s32 arg1, M2C_UNK arg2) {
    void *fn_802B8B90(void *, u32);
    M2C_UNK fn_80314D70(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK fn_80314F80(void *, s32, u16, u16, s32, s32, s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(void *, s32, s32, s32, u8, s32, f32, f32, f32);
    M2C_UNK fn_803153B0(void *, s32, s32, u16);
    M2C_UNK fn_803153E0(void *, s32);
    s32 sp10[4];
    s32 flag;
    u32 var_r5;
    void *arg1p;
    void *temp_r3;
    void *temp_r9;
    void *temp_r6;
    void *temp_r7;

    arg1p = (void *) arg1;
    var_r5 = arg2;
    if (var_r5 >= M2C_FIELD(arg1p, u32 *, 4)) {
        var_r5 = 0;
    }
    temp_r3 = fn_802B8B90(arg1p, var_r5);
    temp_r9 = M2C_FIELD(temp_r3, void **, 0);
    flag = M2C_FIELD(temp_r9, u8 *, 0x21) != M2C_FIELD(temp_r9, u8 *, 0x22);
    if ((u32) (M2C_FIELD(temp_r9, s32 *, 4) - 8) <= 1U) {
        fn_80314F80(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), M2C_FIELD(temp_r9, s32 *, 4), M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag, 0);
        temp_r6 = M2C_FIELD(temp_r3, void **, 4);
        fn_803153B0(sp10, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 4), M2C_FIELD(temp_r6, u16 *, 0));
        fn_803153E0(sp10, 0);
    } else {
        fn_80314D70(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), M2C_FIELD(temp_r9, s32 *, 4), M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag);
        temp_r7 = M2C_FIELD(temp_r3, void **, 0);
        {
            f32 fa = M2C_FIELD(temp_r7, u8 *, 0x21);
            f32 fb = M2C_FIELD(temp_r7, u8 *, 0x22);
            fn_80314FD0(arg0, M2C_FIELD(temp_r7, s32 *, 0x14), M2C_FIELD(temp_r7, s32 *, 0x18), 0, M2C_FIELD(temp_r7, u8 *, 0x20), 0, fa, fb, M2C_FIELD(temp_r7, f32 *, 0x1C));
        }
    }
}

#pragma cplusplus reset
M2C_UNK fn_800E12F4(void) {
    M2C_UNK fn_80312380(M2C_UNK, M2C_UNK);
    M2C_UNK fn_803127D0();
    M2C_UNK fn_80312810(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80312C50(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80312EA0(M2C_UNK);
    M2C_UNK fn_80314AA0(M2C_UNK);
    M2C_UNK fn_80315F90(M2C_UNK, M2C_UNK);
    M2C_UNK fn_803164D0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316630(M2C_UNK);
    M2C_UNK fn_803169A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316A50(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316EE0(void *, M2C_UNK);
    M2C_UNK fn_80316FA0(void *, M2C_UNK);
    M2C_UNK fn_80317050(M2C_UNK);
    M2C_UNK fn_80317070(void *, M2C_UNK, M2C_UNK);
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
    fn_80316EE0(sp68, 1);
    fn_80345F00(sp38);
    fn_80316FA0(sp38, 0);
    fn_80317050(0);
    fn_80316A50(1, 7, 1);
    fn_80314AA0(1);
    fn_80316630(1);
    fn_80315F90(0, 0);
    fn_803164D0(0, 0, 0, 4);
    fn_803169A0(1, 4, 5, 0);
    fn_803127D0();
    fn_80312380(9, 1);
    fn_80312380(0xB, 1);
    fn_80312380(0xD, 1);
    fn_80312810(0, 9, 1, 3, 0);
    fn_80312810(0, 0xB, 1, 5, 0);
    fn_80312810(0, 0xD, 1, 3, 0);
    fn_80346350(sp8, lbl_805721A4, lbl_805721A8, lbl_8057216C);
    fn_80317070(sp8, 0x1E, 1);
    fn_80312EA0(1);
    fn_80312C50(0, 1, 4, 0x1E, 0, 0x7D);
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
return arg0;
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
M2C_UNK fn_8034BE40(s32,s32);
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
fn_8034BE40(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x1c));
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
M2C_UNK fn_80315350(M2C_UNK *,M2C_UNK);
M2C_UNK fn_803139F0(M2C_UNK,M2C_UNK,M2C_UNK);
extern s32 lbl_803EDC80[];
M2C_UNK tex[8];
u8 alpha;
if(M2C_FIELD(arg0,s32 *,0x24) && M2C_FIELD(arg0,s32 *,4)>=0) {
fn_800E11BC(tex,lbl_803EDC80[M2C_FIELD(arg0,s32 *,0x28)*3+2],0);
fn_800E12F4();
fn_80315350(tex,0);
fn_803139F0(0x80,0,4);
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
    s32 fn_800193A4();
    s32 fn_80019FEC();

    void fn_800E1EC4(void *);
    void fn_800E2080(void *);

    if (fn_80019FEC() != 0) {
    } else if (fn_800193A4() != 0) {
    } else if (M2C_FIELD(arg0, u32 *, 0) < 5) {
        fn_800E1D9C(arg0);
    } else {
        fn_800E1EC4(arg0);
        fn_800E2080(arg0);
    }
}

void fn_800E2234(void) {
    void *fn_8000D760(s32);
    s32 *fn_800E1BD0(void *);
    extern s32 *lbl_8056FEF0;
    s32 *var_r3;

    if (lbl_8056FEF0 == NULL) {
        var_r3 = fn_8000D760(0x30);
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
    void *temp_r30;
    M2C_UNK temp_r5;
    void *var_r31;
    f32 temp_f1;

    temp_r30 = (void *) fn_800C136C();
    var_r31 = fn_8001787C(0x84);
    if (var_r31 != NULL) {
        temp_r5 = fn_8000FD20();
        var_r31 = fn_800BFEDC(var_r31, temp_r30, temp_r5, 0xFFFF);
        temp_f1 = lbl_805721E0;
        fn_800BFF78(var_r31, temp_f1);
        fn_800BF478(var_r31, 1);
        fn_800BF484(var_r31);
        fn_800C124C(temp_r30, var_r31);
    }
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
s32 fn_800E2514(void *arg0, s8 *arg1) {
 #pragma inline_depth(1024)
#pragma inline on
#pragma dont_inline off
void fn_8037D0E8(void *, s32);
void fn_800A6B68(void *, s32, s32);
Variant a, b;
s32 second;
s32 first;
s32 value;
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
#pragma scheduling reset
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
extern "C" void *fn_800E2F84(void *arg0, s32 arg1) {
    extern u8 lbl_803F7158[];
    DelObj10 *p;
    VTask *q;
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
        for (i = 0; i < 3; i++) {
            q = M2C_FIELD(arg0, VTask **, 0xAC + i * 4);
            if (q) {
                q->v11();
                M2C_FIELD(arg0, VTask **, 0xAC + i * 4) = 0;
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
    extern f32 lbl_80572200;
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
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80572200;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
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
        *(s32 *)(off + (u8 *)M2C_FIELD(arg0, s32 **, 0xBC)) = zero;
        *(s32 *)(off + 4 + (u8 *)M2C_FIELD(arg0, s32 **, 0xBC)) = zero;
        *(s32 *)(off + 8 + (u8 *)M2C_FIELD(arg0, s32 **, 0xBC)) = zero;
        off2 = off + 0xC;
        *(s32 *)(off2 + (u8 *)M2C_FIELD(arg0, s32 **, 0xBC)) = zero;
        *(s32 *)(off2 + 4 + (u8 *)M2C_FIELD(arg0, s32 **, 0xBC)) = zero;
        *(s32 *)(off2 + 8 + (u8 *)M2C_FIELD(arg0, s32 **, 0xBC)) = zero;
        off2 = off + 0x18;
        *(s32 *)(off2 + (u8 *)M2C_FIELD(arg0, s32 **, 0xBC)) = zero;
        *(s32 *)(off2 + 4 + (u8 *)M2C_FIELD(arg0, s32 **, 0xBC)) = zero;
        *(s32 *)(off2 + 8 + (u8 *)M2C_FIELD(arg0, s32 **, 0xBC)) = zero;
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

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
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
if(M2C_FIELD(arg0,u32*,4)&0x8000) return;
file=M2C_FIELD(arg0,void**,0xc0);
flags=M2C_FIELD(file,u32*,4);
if(flags&0x80000000) return;
if((flags&0x40000000) || !(flags&0x20000000)) {fn_800179FC((s32)arg0,(void*)lbl_803BAA1C);goto error;}
{
void *data,*map,*rs;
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
slot=row+col*4;
M2C_FIELD(M2C_FIELD(arg0,void**,0xbc),void**,slot)=p;
while(!fn_803718D8(*(void**)(slot+(u8*)M2C_FIELD(arg0,void**,0xbc)))) fn_80354900((u64)((*(u32*)0x800000f8/4)/1000000));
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
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma pop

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
    s32 row;
    s32 j;
    s32 i;
    s32 res;
    void *obj;

    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x94), u32 *, 4) & 0x20000000) {
        res = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x94), s32 *, 0x34);
    } else {
        res = 0;
    }
    for (i = 0; i < 3; i++) {
        row = arg1 + lbl_803BAA10[i];
        if (row < 0) {
            row = M2C_FIELD(arg0, s32 *, 0xB8) - 1;
        }
        if (row >= M2C_FIELD(arg0, s32 *, 0xB8)) {
            row = 0;
        }
        for (j = 0; j < 9; j++) {
            s32 entry = M2C_FIELD(arg0, s32 (**)[9], 0xBC)[row][j];
            s32 id = j + M2C_FIELD(arg0, s32 **, 0x21C)[i];
            if (entry != 0) {
                fn_8001FFA0(res, entry, 0x48544558, j + i * 9, 0, 0);
                obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 0x120);
                if (obj != NULL) {
                    M2C_FIELD(M2C_FIELD(obj, u8 **, 4), void (**)(void *, s32, s32), 0x14)(obj, id, 1);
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
                    M2C_FIELD(M2C_FIELD(obj, u8 **, 4), void (**)(void *, s32), 0x20)(obj, id);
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

#pragma use_lmw_stmw on
void fn_800E597C(void *arg0) {
    struct Item { s16 id; s16 unk2; s16 val; u8 pad[8]; };
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800179FC(s32, void *, ...);
    void *fn_8001787C(s32);
    s32 fn_800785A0(s32);
    void *fn_800E3D24(void *, void *, const char *, s32, void *, s32, s32, s32, s32, s32, s32, s32);
    void *fn_800E5DE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    M2C_UNK fn_80094904(void *, s32, s32);
    M2C_UNK fn_80094348(void *, s32);
    extern const ItemTable803BB5B8 lbl_803BB5B8[];
    extern const u8 lbl_803BB628[];
    extern const char *lbl_8056F4C8;
    struct Item *item;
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
        item = (struct Item *)(tbl = e->tbl);
        for (; i < M2C_FIELD(arg0, s32 *, 0x94); i++) {
            if (fn_800785A0(item->id) != 0) {
                slot[0xA0 / 4] = 0;
                slot[0x98 / 4] = i;
                slot[0x9C / 4] = ((struct Item *)(tbl + off))->val;
            } else {
                slot[0xA0 / 4] = 2;
                slot[0x98 / 4] = -1;
                slot[0x9C / 4] = -1;
            }
            off += sizeof(struct Item);
            item++;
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

#pragma global_optimizer off
void fn_800E5C68(s32 arg0) {
    struct Str { u8 pad[8]; s32 ref; };
    void fn_8000ECA8(const void *, ...);
    s32 fn_800785A0(s32);
    void fn_8037D0E8(void *, s32);
    M2C_UNK fn_803AC8AC(void *, ...);
    extern const ItemTable803BB5B8 lbl_803BB5B8[];
    extern const u8 lbl_803BB628[];
    extern char *lbl_803F7308[];
    extern void *lbl_8056FC10;
    const ItemTable803BB5B8 *e;
    u8 *tbl;
    struct Str *str;
    s32 n;
    s32 i;
    s32 j;
    s32 k;

    e = &lbl_803BB5B8[arg0];
    n = (e->count + 8) / 9;
    fn_8000ECA8(lbl_803BB628 + 0x18, lbl_803F7308[arg0]);
    tbl = e->tbl;
    for (i = 0; i < n; i++) {
        fn_8000ECA8(lbl_803BB628 + 0x31, i + 1);
        for (j = 0; j < 3; j++) {
            str = NULL;
            for (k = 0; k < 3; k++) {
                if (fn_800785A0(*(s16 *)&tbl[k * 0xE + (i * 0x7E + j * 0x2A)]) != 0) {
                    fn_803AC8AC(&str, lbl_803BB628 + 0x42, *(s16 *)&tbl[k * 0xE + (i * 0x7E + j * 0x2A)]);
                } else {
                    fn_803AC8AC(&str, lbl_803BB628 + 0x49);
                }
            }
            fn_8000ECA8(lbl_803BB628 + 0x51, str ? (void *)((u8 *)str + 0xC) : lbl_8056FC10);
            if (str && --str->ref == 0) {
                fn_8037D0E8(str, 0);
            }
        }
    }
    fn_8000ECA8(lbl_803BB628 + 0x54);
}
#pragma global_optimizer reset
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
    const Ent *rows;
    s32 sp24, sp20, sp1C, sp18;
    f32 sp14, sp10;
    s32 spC, sp8;
    s32 v;
    s32 w;
    s32 snd;
    s32 idx;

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
        rows = (const Ent *)lbl_803BB958[M2C_FIELD(arg0, s32 *, 0x318)][0];
        idx = M2C_FIELD(arg0, s32 *, 0x32C);
        v = rows[idx].a;
        w = rows[idx].b;
        M2C_FIELD(arg0, s32 *, 0x328) = v;
        if (w < 0) {
            sp20 = v;
            fn_800943B0(obj121, 0x1211001, &sp20);
        } else {
            sp1C = v;
            sp18 = w;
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
        if (M2C_FIELD(obj121, u32 *, 4) & 0x400) {
            goto cancel;
        }
        break;
    case 23:
    cancel:
        M2C_FIELD(obj121, u32 *, 4) |= 0x1000;
        goto close;
        break;
    close:
        M2C_FIELD(arg0, s32 *, 0x58) = 25;
    case 25:
        if (M2C_FIELD(obj121, u32 *, 4) & 0x80000000) break;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x31C), u32 *, 0x18) &= 0xF10F7FFF;
        fn_8020226C();
        if (M2C_FIELD(arg0, s32 *, 0x324) >= 0) {
            spC = M2C_FIELD(arg0, s32 *, 0x324);
            fn_800943B0(obj120, 0x1201000, &spC);
            M2C_FIELD(arg0, s32 *, 0x58)++;
            break;
        }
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

void fn_800E8B40(void *arg0) {
    (void) arg0;
}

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
M2C_UNK fn_800D62F4(void *,s32,s32);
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
M2C_FIELD(arg0,TaskFlags*,4).b4=1;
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
s32 fn_800EA2E0(void);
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
if(TaskIsActive(arg0)) {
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

void fn_800EB1A4(void *arg0) {
    extern void *lbl_805709A0;
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362BB0();

    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        void *ptr;
        void *temp_r4;
        u64 saved;

        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0x3C));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x3C));
        ptr = lbl_805709A0;
        temp_r4 = M2C_FIELD(ptr, void **, 0x120);
        saved = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(ptr, temp_r4);
        M2C_FIELD(M2C_FIELD(ptr, void **, 0x120), u16 *, 0x42) = 0xFFFF;
        fn_800BA014(M2C_FIELD(arg0, void **, 0x48));
        arg0 = lbl_805709A0;
        fn_80362BB0(arg0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), u16 *, 0x42) = saved & 0xFFFF;
        fn_8000FC40();
    }
}

void fn_800EB24C(void *arg0) {
    M2C_UNK fn_8001B8D0(s32, s32, s32, s8);
    s32 i;

    i = 0;
    do {
        fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x3C), 2, i + 1, M2C_FIELD(arg0, s8 *, 0x4C + i));
        i++;
    } while (i < 0x10);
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
    u64 temp_r30;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0x44));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x44));
        temp_r31 = lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        temp_r30 = M2C_FIELD(temp_r4, u16 *, 0x42);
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
        arg0 = lbl_805709A0;
        fn_80362BB0(arg0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
        fn_8000FC40();
    }
}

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
void fn_800EC5AC(void) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800EE1A4(void);

    fn_800EC560();
    fn_800EE1A4();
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
s32 fn_800ED274(s32 arg0,s32 arg1,void *arg2,u32 arg3) {
s32 fn_800ED0C0(u32);
register u32 value;
register u32 shift;
u32 mask;
register u32 pos=M2C_FIELD(arg2,u32 *,0);
register u8 *p=(u8 *)arg0+pos;
value=0;
if(pos<(u32)arg1) value=p[0];
pos++; value<<=8;
if(pos<(u32)arg1) value|=p[1];
pos++; value<<=8;
if(pos<(u32)arg1) value|=p[2];
pos++; value<<=8;
if(pos<(u32)arg1) value|=p[3];
shift=(M2C_FIELD(arg2,u32 *,4)+24)-(M2C_FIELD(arg2,u32 *,8)-1);
mask=fn_800ED0C0(M2C_FIELD(arg2,u32 *,8));
value=(value&~(mask<<shift))|((arg3&mask)<<shift);
if(M2C_FIELD(arg2,u32 *,0)+3<(u32)arg1) ((u8 *)arg0)[M2C_FIELD(arg2,u32 *,0)+3]=value;
value>>=8;
if(M2C_FIELD(arg2,u32 *,0)+2<(u32)arg1) ((u8 *)arg0)[M2C_FIELD(arg2,u32 *,0)+2]=value;
value>>=8;
if(M2C_FIELD(arg2,u32 *,0)+1<(u32)arg1) ((u8 *)arg0)[M2C_FIELD(arg2,u32 *,0)+1]=value;
value>>=8;
if(M2C_FIELD(arg2,u32 *,0)<(u32)arg1) ((u8 *)arg0)[M2C_FIELD(arg2,u32 *,0)]=value;
return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

M2C_UNK fn_800ED39C(const void *arg0, s32 arg1) {
    struct Entry { u32 id; u32 size; };
    const struct Entry *p;
    s32 total;

    p = arg0;
    total = 0;
    while ((u32) arg1 > 0) {
        arg1--;
        total += p->size;
        p++;
    }
    return (u32) (total + 7) >> 3;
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
    M2C_UNK fn_800ED274(s32, s32, void *, u32);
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

s32 fn_800ED670(s32 arg0, s32 arg1, void *arg2) {
    s32 fn_800ED0C0();
    s32 sum;
    s32 mask;
    s32 sp8[3];

    sp8[2] = M2C_FIELD(arg2, s32 *, 8);
    sp8[1] = 7;
    sp8[0] = 0;
    sum = 0;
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
    M2C_UNK fn_800ED274(s32, s32, void *, u32);
    s32 fn_800ED670(s32, s32, void *);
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
    s32 fn_800ED670(s32, s32, void *);
    s32 temp_r31;

    temp_r31 = fn_800ED0C0(M2C_FIELD(arg2, s32 *, 8));
    return temp_r31 == fn_800ED670(arg0, arg1, arg2);
}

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

void fn_800EE1B8(u8 *arg0, u32 arg1, void *arg2) {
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
    for (i = 0; i < arg1; i++, arg0++) {
        v = *arg0 + 1;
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
        *arg0 = result % mod;
        if (*arg0 == 10) {
            *arg0 = 0;
        }
    }
}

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
