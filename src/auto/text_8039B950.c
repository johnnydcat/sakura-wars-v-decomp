/* Functions from 0x8039B950 to 0x803AF6FC, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef u16 *E594Arg;


typedef const void *Arg8038CDD8;
extern s32 lbl_8056E020[];
extern u8 lbl_8056E4A0[];
extern u8 lbl_8056E558[];
extern u8 lbl_803DB958[];
static inline u8 *BlockE020(u32 off) { return (u8 *)lbl_8056E020 + off; }
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void ReverseElementDC78(void *value, u32 size) {
    u8 *p = (u8 *)value;
    u32 k;
    for (k = 0; k < (size + 1) / 2; ++k) {
        u8 t = p[k];
        p[k] = p[size - 1 - k];
        p[size - 1 - k] = t;
    }
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline u8 SwapByteDC78(u8 value) {
    ReverseElementDC78(&value, sizeof(value));
    return value;
}
#pragma pop
const f64 lbl_80575C08 = 6755399441055744.0;
const f64 lbl_80575A28 = 4503599627370496.0;
void fn_8038E6EC(s32, s32, s32, s32, s32);
static inline u16 MergeHalfwordsE594(u16 a, u16 b) { return a | b; }
static inline void StoreRGB5A3(u16 *dst, s32 idx, u32 g, u32 b, u32 r, u8 a) {
u16 out;
if (a >= 0xE0)
out = ((b << 7) & 0x7C00) | ((g << 2) & 0x3E0) | (0x8000 | ((r >> 3) & 0x1F));
else
out = ((b << 4) & 0xF00) | (g & 0xF0) | ((r >> 4) & 0xF) | ((a << 7) & 0x7000);
dst[idx] = out;
}
typedef struct Flags8039D224 { s32 reserved, first, second, third; } Flags8039D224;
extern u8 lbl_8056D638[];
extern f32 lbl_8056FB18,lbl_8056FB20,lbl_805758E8,lbl_805758F4;
extern s32 lbl_80570AFC;
extern const s32 lbl_80570C2C;
extern u8 lbl_8056FB1C[4];
void GXInitLightColor(void *,void *);
void GXInitLightPos(void *,f32,f32,f32);
void GXInitLightDir(void *,f32,f32,f32);
void GXInitLightAttn(void *,f32,f32,f32,f32,f32,f32);
void GXInitLightDistAttn(void *,s32,f32,f32);
void GXLoadLightObjImm(void *,u32);
f32 fn_8039DF20(f32);
M2C_UNK fn_803A1100(f32 *,f32 *);
#pragma push
#pragma dont_inline off
static inline u32 StrNodeDifferent(u8 *a, s32 b) { s32 fn_8021C530(u8 *,s32); return fn_8021C530(a,b)!=0; }
#pragma pop




typedef struct { f32 x, y, z, w; } V4M;
typedef struct { u32 a, b, c, d; } U4;
void fn_803A1240(f32 *, const f32 *, const f32 *);
void fn_803A12B0(f32 *, const f32 *, f32);
void fn_803A11D0(f32 *, const f32 *, const f32 *);
static inline V4M V4M_Sub(const void *a, const void *b) { V4M r; fn_803A1240(&r.x, (const f32 *)a, (const f32 *)b); return r; }
static inline V4M V4M_Scale(const void *a, f32 s) { V4M r; fn_803A12B0(&r.x, (const f32 *)a, s); return r; }
static inline V4M V4M_Add(const void *a, const void *b) { V4M r; fn_803A11D0(&r.x, (const f32 *)a, (const f32 *)b); return r; }
static inline V4M V4M_ScaleV(V4M a, f32 s) { V4M r; fn_803A12B0(&r.x, &a.x, s); return r; }
static inline V4M V4M_AddV(V4M a, const void *b) { V4M r; fn_803A11D0(&r.x, &a.x, (const f32 *)b); return r; }
static inline void V4M_Set(V4M *d, V4M s) { f32 x = s.x, y = s.y, z = s.z, w = s.w; d->x = x; d->y = y; d->z = z; d->w = w; }
static inline void V4M_AddTo(V4M *d, V4M s) { d->x += s.x; d->y += s.y; d->z += s.z; }
typedef struct { s32 v[3]; } TexSetupTriple;
typedef struct { TexSetupTriple v[4]; } TexSetupTable;
typedef struct { s32 stage, coord; u8 *mapping; TexSetupTriple settings; } TexSetupContext;
typedef struct { TexSetupTable table; TexSetupTriple t80, t40, t20; s32 unk54; TexSetupTable defaults; } Data803DB500;
extern const Data803DB500 lbl_803DB500;
extern u8 lbl_80439BB8[],lbl_8056D570[],lbl_8056D8B8[],lbl_8056E678[];
extern s32 lbl_8056FB24,lbl_8056FB28,lbl_8056FB2C,lbl_8056FB30,lbl_80570AF8,lbl_80570B08,lbl_80570B0C;
extern const f32 lbl_805758EC;
extern f32 lbl_805758F0;
typedef struct VifCommandA9C20 { s32 flags,format,vn,vl,mask,unsignedData,address,offset,count; } VifCommandA9C20;
typedef struct VifStateA9C20 { s32 cl,wl,cycleSet,mode,modeSet; u32 mask; u8 selectors[16]; s32 maskSet; u32 row[4]; s32 rowSet; u32 col[4]; s32 colSet; const u8 *data; u32 size; const u8 *current,*next; s32 kind,num; u32 immediate; } VifStateA9C20;
#pragma push
#pragma dont_inline off
static inline s32 VifBufA9C20(s32 state) { return state+0x70; }
static inline s32 UnpackBytesA9C20(s32 cl,s32 wl,s32 vn,s32 vl,s32 n) {
s32 q,r,bits,rem;
if(cl<0 || wl<0 || vn<0 || vl<0 || n<0)return 0;
if(cl>=wl)goto size;
q=n/wl;r=n%wl;n=cl*q;if(r>cl)r=cl;n+=r;
size:
bits=n*(32>>vl);bits*=vn+1;rem=bits%32;if(rem)bits+=32-rem;return bits/8;
}
static inline s32 UnpackStateBytesA9C20(s32 state,s32 vn,s32 vl,s32 n) {
s32 q,r,bits,rem,cl,wl;
cl=M2C_FIELD(state,s32*,0);
if(cl<0 || (wl=M2C_FIELD(state,s32*,4))<0 || vn<0 || vl<0 || n<0)return 0;
if(cl<wl) {
q=n/wl;r=n%wl;n=cl*q;if(r>cl)r=cl;n+=r;
}
n*=32>>vl;bits=n*(vn+1);rem=bits%32;if(rem)bits+=32-rem;return bits/8;
}
void fn_803A2EE8(s32,s32,s32,s32); void fn_803A2EFC(s32,s32,s32,s32); void fn_803A2F10(s32,s32,s32,s32);
void fn_803A2F24(s32,s32,s32,s32); void fn_803A2F38(s32,s32,s32,s32); void fn_803A2F4C(s32,s32,s32,s32);
void fn_803A2F60(s32,s32,s32,s32); void fn_803A2F74(s32,s32,s32,s32); void fn_803A2F88(s32,s32,s32,s32);
void fn_803A2F9C(s32,s32,s32,s32); void fn_803A2FB0(s32,s32,s32,s32); void fn_803A2FC4(s32,s32,s32,s32);
void fn_803A2FD8(s32,s32,s32,s32);
static inline void DispatchA9C20(s32 state,s32 *out,const u8 *p) {
s32 buf=state+0x70;
switch(out[1]){
case 0:fn_803A2EE8(buf,state,(s32)out,(s32)p);break;
case 16777216:fn_803A2EFC(buf,state,(s32)out,(s32)p);break;
case 33554432:fn_803A2F10(buf,state,(s32)out,(s32)p);break;
case 67108864:fn_803A2F24(buf,state,(s32)out,(s32)p);break;
case 83886080:fn_803A2F38(buf,state,(s32)out,(s32)p);break;
case 100663296:fn_803A2F4C(buf,state,(s32)out,(s32)p);break;
case 134217728:fn_803A2F60(buf,state,(s32)out,(s32)p);break;
case 150994944:fn_803A2F74(buf,state,(s32)out,(s32)p);break;
case 167772160:fn_803A2F88(buf,state,(s32)out,(s32)p);break;
case 201326592:fn_803A2F9C(buf,state,(s32)out,(s32)p);break;
case 218103808:fn_803A2FB0(buf,state,(s32)out,(s32)p);break;
case 234881024:fn_803A2FC4(buf,state,(s32)out,(s32)p);break;
case 251658240:fn_803A2FD8(buf,state,(s32)out,(s32)p);break;
}
}
#pragma pop

typedef struct Stream87C8 {
 u8 *current,*next;
 u32 depth;
 u8 *returns[2];
 s32 done,kind;
 u8 *data;
 u32 size;
} Stream87C8;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline u32 SwapU32(u32);
static inline void StreamParse87C8(Stream87C8 *s,u8 *p){
 u32 rawAddress,header,size,address,depth;
 u32 words[2];
 s32 kind;
 u8 **returns=s->returns;
 s->current=p;
 words[0]=*(u32*)p;
 s->next=p;
 header=__lwbrx(words,0);
 words[1]=*(u32*)(p+4);
 rawAddress=__lwbrx(words+1,0);
 kind=header&0x70000000;
 size=(header&0xFFFF)<<4;
 s->kind=kind;
 address=rawAddress&0x0FFFFFFF;
 switch(kind){
 case 0x10000000:s->data=p+16;s->size=size;s->next=(u8*)(size+(u32)p)+16;break;
 case 0x30000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0x40000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0:s->data=(u8*)address;s->size=size;s->done=1;break;
 case 0x20000000:s->data=p+16;s->size=size;s->next=(u8*)address;break;
 case 0x50000000:
 s->data=p+16;s->size=size;
 depth=s->depth;
 if(depth<=1){returns[depth]=p+size+16;s->depth=depth+1;s->next=(u8*)address;}else s->done=1;
 break;
 case 0x60000000:
 s->data=p+16;s->size=size;
 if(s->depth==0)goto empty;
 if((s32)s->depth==1)goto pop;
 goto invalid;
 empty:s->done=1;break;
 pop:s->depth--;if(returns[s->depth]){s->next=returns[s->depth];returns[s->depth]=0;}else s->done=1;break;
 invalid:s->done=1;break;
 case 0x70000000:s->data=p+16;s->size=size;s->done=1;break;
 default:s->done=1;break;
 }
}
static inline s32 StreamNext87C8(Stream87C8 *s){
 u32 address,rawAddress,header,size;
 u8 *p;
 u32 depth;
 u32 words[2];
 s32 kind;
 u8 **returns=s->returns;
 if(s->done)return 0;
 p=s->next;
 s->current=p;
 words[1]=*(u32*)p;
 s->next=p;
 header=__lwbrx(words+1,0);
 words[0]=*(u32*)(p+4);
 rawAddress=__lwbrx(words,0);
 kind=header&0x70000000;
 size=(header&0xFFFF)<<4;
 s->kind=kind;
 address=rawAddress&0x0FFFFFFF;
 switch(kind){
 case 0x10000000:s->data=p+16;s->size=size;s->next=(u8*)(size+(u32)p)+16;break;
 case 0x30000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0x40000000:s->data=(u8*)address;s->size=size;s->next=p+16;break;
 case 0:s->data=(u8*)address;s->size=size;s->done=1;break;
 case 0x20000000:s->data=p+16;s->size=size;s->next=(u8*)address;break;
 case 0x50000000:
 s->data=p+16;s->size=size;
 depth=s->depth;
 if(depth<=1){returns[depth]=p+size+16;s->depth=depth+1;s->next=(u8*)address;}else s->done=1;
 break;
 case 0x60000000:
 s->data=p+16;s->size=size;
 if(s->depth==0)goto empty;
 if((s32)s->depth==1)goto pop;
 goto invalid;
 empty:s->done=1;break;
 pop:s->depth--;if(returns[s->depth]){s->next=returns[s->depth];returns[s->depth]=0;}else s->done=1;break;
 invalid:s->done=1;break;
 case 0x70000000:s->data=p+16;s->size=size;s->done=1;break;
 default:s->done=1;break;
 }
 return 1;
}
#pragma pop
static inline void EmitQuadA08C(s32 width,s32 height,f32 x,f32 y) {
extern f32 lbl_80575A30,lbl_80575A38;
*(volatile f32*)0xCC008000=x;
*(volatile f32*)0xCC008000=y;
*(volatile f32*)0xCC008000=lbl_80575A30;
*(volatile f32*)0xCC008000=lbl_80575A38;
*(volatile f32*)0xCC008000=lbl_80575A38;
*(volatile f32*)0xCC008000=(f32)width+x;
*(volatile f32*)0xCC008000=y;
*(volatile f32*)0xCC008000=lbl_80575A30;
*(volatile f32*)0xCC008000=lbl_80575A30;
*(volatile f32*)0xCC008000=lbl_80575A38;
*(volatile f32*)0xCC008000=(f32)width+x;
*(volatile f32*)0xCC008000=(f32)height+y;
*(volatile f32*)0xCC008000=lbl_80575A30;
*(volatile f32*)0xCC008000=lbl_80575A30;
*(volatile f32*)0xCC008000=lbl_80575A30;
*(volatile f32*)0xCC008000=x;
*(volatile f32*)0xCC008000=(f32)height+y;
*(volatile f32*)0xCC008000=lbl_80575A30;
*(volatile f32*)0xCC008000=lbl_80575A38;
*(volatile f32*)0xCC008000=lbl_80575A30;
}

static inline void EmitPositionA08C(f32 x,f32 y,f32 z) { *(volatile f32*)0xCC008000=x; *(volatile f32*)0xCC008000=y; *(volatile f32*)0xCC008000=z; }
static inline void EmitTexCoordA08C(f32 u,f32 v) { *(volatile f32*)0xCC008000=u; *(volatile f32*)0xCC008000=v; }
typedef struct MeshBlock89A68 { u32 words[7]; } MeshBlock89A68;
typedef struct MeshPart89A68 { u8 pad[7]; u8 enabled; u32 unk8, unkC, count; } MeshPart89A68;
typedef struct AttributeEmitters8038B8B4 { s32 count; void (*emit[12])(s32,s16); } AttributeEmitters8038B8B4;
extern s32 lbl_8056FB14, lbl_8056FB60;
typedef struct PaletteDesc98D20 { u32 type,bits,count,size; } PaletteDesc98D20;

extern const f32 lbl_80575A20,lbl_80575A24;
static inline void ReleaseRefAEFF4(void **slot) {
 M2C_UNK fn_8037D0E8(s32,M2C_UNK);
 if(slot) { void *ref=*slot; if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8((s32)ref,0); }
}
static inline void ReleaseStringAEFF4(void **slot) { if(slot) ReleaseRefAEFF4(slot); }
#pragma cplusplus on
struct ChildAEFF4 { virtual ~ChildAEFF4(); };
#pragma cplusplus reset
typedef struct Cfg803A0234 { s32 v[6]; } Cfg803A0234;
typedef struct Table803AA400 { u16 count; u16 pad2; u8 *entries; u32 unk8; s32 size; const u8 *data; } Table803AA400;
typedef struct StringRep803AC148 { s32 capacity, length, refcount; u8 data[1]; } StringRep803AC148;
extern f32 lbl_80575C2C;
typedef struct Mesh803898D0 { u32 count, unk4; void *vertices, *colors, *texcoords, *unk14, *unk18; u32 unk1c, unk20, count24; void *items; u32 unk2c, unk30, unk34; } Mesh803898D0;
typedef struct Texture05B4 { u32 unk0; u16 width, height; u8 pad8[0x24]; void *data; u8 pad30[0x1A]; u16 format; } Texture05B4;
void fn_8039EF84(s32, s32, f32, f32);
typedef struct { f32 x, y, z, u, v; u32 c; } Vertex8039318C;
typedef struct { f32 x, y, z; } Vec8039318C;
typedef struct { f32 x, y, z, w; } Vec4_803922EC;
static inline void CopyBytes80392E38(u8 *dst, const u8 *src, s32 n) { s32 i; for (i = 0; i < n; i++) dst[i] = src[i]; }
static inline void CopyBytesR80392E38(const u8 *src, u8 *dst, s32 n) { s32 i; for (i = 0; i < n; i++) dst[i] = src[i]; }
static inline void Vec8039318C_Set(f32 *v, f32 x, f32 y, f32 z) { v[0]=x; v[1]=y; v[2]=z; }
extern u8 lbl_80439F30[];
extern s32 lbl_80570BC0;
extern const f32 lbl_80575AC0;
extern s32 lbl_8056E500[];
extern const f32 lbl_80575908;
extern u32 lbl_8056D620[6];
extern f32 lbl_8056FB34, lbl_8056FB38, lbl_8056FB3C, lbl_8056FB40, lbl_8056FB44, lbl_8056FB48, lbl_8056FB4C, lbl_8056FB50, lbl_8056FB58, lbl_8056FB5C;
extern const s32 lbl_8056FB54;
extern const f32 lbl_80575910, lbl_80575914;
static inline f32 GetRenderScale(void) { extern s32 lbl_8056E500[]; return M2C_FIELD(lbl_8056E500, f32 *, 0x40); }
static inline void SetRenderScale(f32 value) { extern s32 lbl_8056E500[]; M2C_FIELD(lbl_8056E500, f32 *, 0x40) = value; }

extern s32 lbl_8056E020[];
typedef struct CursorRec39D { s32 id; u32 x; u32 y; s32 pad; } CursorRec39D;
static inline void SetCursor39D(const CursorRec39D *tbl, s32 i) {
    lbl_8056E020[8] = tbl[i].id;
    M2C_FIELD(lbl_8056E020, f32 *, 0x24) = (f32)tbl[i].x;
    M2C_FIELD(lbl_8056E020, f32 *, 0x28) = (f32)tbl[i].y;
}
static inline void SetCursorDefault39D(f32 x, f32 y) {
    lbl_8056E020[8] = 2;
    M2C_FIELD(lbl_8056E020, f32 *, 0x24) = x;
    M2C_FIELD(lbl_8056E020, f32 *, 0x28) = y;
}
extern u8 lbl_8056E4A0[720];
extern u8 lbl_8056E420[128];
extern const f32 lbl_803DB860[4];
extern const f32 lbl_80575AA8, lbl_80575AAC, lbl_80575AB0, lbl_80575AB4, lbl_80575AB8, lbl_80575ABC;
extern const f32 lbl_80575AC8, lbl_80575ACC, lbl_80575AD0, lbl_80575AD4;
extern const f32 lbl_80575AE0, lbl_80575AE4, lbl_80575AE8, lbl_80575AEC, lbl_80575AF0, lbl_80575AF4;
extern const f32 lbl_80575AF8, lbl_80575AFC, lbl_80575B00, lbl_80575B04, lbl_80575B08, lbl_80575B0C;
extern const f32 lbl_80575B10, lbl_80575B14, lbl_80575B18, lbl_80575B1C, lbl_80575B20, lbl_80575B24;
extern const f32 lbl_80575B28, lbl_80575B2C, lbl_80575B30, lbl_80575B34, lbl_80575B38, lbl_80575B3C, lbl_80575B40;
extern const f64 lbl_80575AD8;
extern const CursorRec39D lbl_80439C08, lbl_80439C38, lbl_80439C88, lbl_80439CB8, lbl_80439CF8, lbl_80439D38, lbl_80439D78, lbl_80439D98, lbl_80439DC8, lbl_80439DE8, lbl_80439DF8, lbl_80439E08, lbl_80439E28, lbl_80439E38;
void fn_8039CEF4(f32, f32, f32, f32);
#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma global_optimizer off
static inline void SetParticleVec4914D0(Vec4_803922EC *out,f32 x,f32 y,f32 z,f32 w) { out->x=x;out->y=y;out->z=z;out->w=w; }
static inline void InitParticle914D0(void *arg0,u8 *start,u8 *end,s32 count,f32 v4,f32 v8,f32 vc,f32 v10,f32 v9c,s32 a84,s32 a80,s32 a74,f32 v70,f32 v6c,f32 v68,f32 v64,f32 v60,f32 v5c,f32 v58,f32 v54,f32 v50,f32 v4c,f32 v48,f32 v44,f32 v40,f32 v3c,f32 v38,f32 v34,f32 v30,s32 a2c,f32 v28,f32 v24,f32 v20,f32 v1c,f32 v18,s32 a14) {
extern const f32 lbl_80575984;
M2C_FIELD(arg0,void**,0)=start;M2C_FIELD(arg0,void**,8)=end;M2C_FIELD(arg0,s32*,0xC)=0;M2C_FIELD(arg0,s32*,4)=count;
 SetParticleVec4914D0((Vec4_803922EC*)((u8*)arg0+0x10),v4,v8,vc,v10);
M2C_FIELD(arg0,s32*,0x24)=a14;
M2C_FIELD(arg0,f32*,0x28)=v18;
M2C_FIELD(arg0,f32*,0x2c)=v1c;
M2C_FIELD(arg0,f32*,0x30)=v20;
M2C_FIELD(arg0,f32*,0x34)=v24;
M2C_FIELD(arg0,f32*,0x38)=v28;
M2C_FIELD(arg0,s32*,0x3c)=a2c;
M2C_FIELD(arg0,f32*,0x40)=v30;
M2C_FIELD(arg0,f32*,0x44)=v34;
M2C_FIELD(arg0,f32*,0x48)=v38;
M2C_FIELD(arg0,f32*,0x4c)=v3c;
M2C_FIELD(arg0,f32*,0x50)=v40;
M2C_FIELD(arg0,f32*,0x54)=v44;
M2C_FIELD(arg0,f32*,0x58)=v48;
M2C_FIELD(arg0,f32*,0x5c)=v4c;
M2C_FIELD(arg0,f32*,0x60)=v50;
M2C_FIELD(arg0,f32*,0x64)=v54;
M2C_FIELD(arg0,f32*,0x68)=v58;
M2C_FIELD(arg0,f32*,0x6c)=v5c;
M2C_FIELD(arg0,f32*,0x70)=v60;
M2C_FIELD(arg0,f32*,0x74)=v64;
M2C_FIELD(arg0,f32*,0x78)=v68;
M2C_FIELD(arg0,f32*,0x7c)=v6c;
M2C_FIELD(arg0,f32*,0x84)=v70;
M2C_FIELD(arg0,s32*,0x88)=a74;
M2C_FIELD(arg0,s32*,0x8c)=a80;
M2C_FIELD(arg0,s32*,0x90)=a84;
M2C_FIELD(arg0,f32*,0xec)=v9c;
M2C_FIELD(arg0,s32*,0x20)=1;M2C_FIELD(arg0,f32*,0x80)=lbl_80575984;M2C_FIELD(arg0,s32*,0xF4)=0;
}
#pragma pop


#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void InitAppearance914D0(void *arg0,f32 inv,s32 kind,s32 typeValue,f32 t3,f32 t2,f32 t1,f32 t0,f32 wdc,f32 wd8,f32 wd4,f32 wd0,f32 wcc,f32 wc8,f32 wc4,f32 wc0,f32 wbc,f32 wb8,f32 wb4,f32 wb0,f32 wac,f32 wa8,f32 wa4) {
M2C_FIELD(arg0,f32*,0x98)=inv;M2C_FIELD(arg0,s32*,0xA0)=kind;M2C_FIELD(arg0,s32*,0x9C)=typeValue;
M2C_FIELD(arg0,f32*,0xfc)=wa4;
M2C_FIELD(arg0,f32*,0xa4)=wa8;
M2C_FIELD(arg0,f32*,0xa8)=wac;
M2C_FIELD(arg0,f32*,0xac)=wb0;
M2C_FIELD(arg0,f32*,0xb0)=wb4;
M2C_FIELD(arg0,f32*,0xb4)=wb8;
M2C_FIELD(arg0,f32*,0xb8)=wbc;
M2C_FIELD(arg0,f32*,0xbc)=wc0;
M2C_FIELD(arg0,f32*,0xc0)=wc4;
M2C_FIELD(arg0,f32*,0xd4)=wc8;
M2C_FIELD(arg0,f32*,0xd8)=wcc;
M2C_FIELD(arg0,f32*,0xdc)=wd0;
M2C_FIELD(arg0,f32*,0xe0)=wd4;
M2C_FIELD(arg0,f32*,0xe4)=wd8;
M2C_FIELD(arg0,f32*,0xe8)=wdc;
M2C_FIELD(arg0,f32*,0x100)=t0;
M2C_FIELD(arg0,f32*,0x104)=t1;
M2C_FIELD(arg0,f32*,0x108)=t2;
M2C_FIELD(arg0,f32*,0x10c)=t3;
M2C_FIELD(arg0,f32*,0xc4)=wb8;
M2C_FIELD(arg0,f32*,0xc8)=wbc;
M2C_FIELD(arg0,f32*,0xcc)=wc0;
M2C_FIELD(arg0,f32*,0xd0)=wc4;
}
#pragma pop


#pragma function_align 4
static inline s32 StrAppendBuffer(s32 *out, s32 rep, char *data, s32 length) {
    s32 fn_803ACD98();
    s32 fn_803ACF1C();
    if (data == NULL || length <= 0) return rep;
    if (rep == 0) return fn_803ACD98(out, data, length, 0);
    return fn_803ACF1C(out, rep, data, length);
}
static inline s32 *StrNode_new(const char *str, void *owner) {
    void *fn_8000D760(s32);
    s32 fn_803ACD98();
    unsigned long strlen(const char *);
    s32 *node = fn_8000D760(0xC);
    u32 flag;
    s32 len;
    s32 res;
    s32 index;
    if (node != NULL) {
        index = M2C_FIELD(owner, s32 *, 8);
        flag = str != NULL;
        if (flag) flag = *str != 0;
        if (flag) {
            len = strlen(str);
            if (str == NULL || len <= 0) res = 0;
            else res = fn_803ACD98(node, str, len, 0);
        } else res = 0;
        node[0] = res;
        node[1] = 0;
        node[2] = index;
    }
    return node;
}
#include "stdarg.h"

typedef struct State8038C7AC {
    f32 unk0, unk4, unk8, unkC;
    f32 unk10, unk14, unk18, unk1C;
    f32 unk20, unk24, unk28, unk2C, unk30, unk34;
} State8038C7AC;

s32 fn_8039AE3C(f32 farg0);
f32 fn_8039AE58(s32 arg0);
f32 fn_8039AE80(u32 arg0);

typedef struct Obj803AEEB8 {
    void *vtable;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Obj803AEEB8;

static inline u8 *StringHeader_Data(u8 **s) {
    extern u8 *lbl_8056FC10;
    return *s ? (u8 *)*s + 12 : lbl_8056FC10;
}
static inline s32 StringHeader_Length(s32 *s) {
    return *s ? M2C_FIELD(*s, s32 *, 4) : 0;
}

typedef struct StringBucketTable {
    s32 unk0, unk4, count;
    u8 *buckets[64];
} StringBucketTable;

typedef struct EntryList {
    u32 count;
    u8 *entries;
} EntryList;

static inline void Quat_Copy(const f32 *src, f32 *dst) {
    f32 x = src[0];
    f32 y = src[1];
    f32 z = src[2];
    f32 w = src[3];
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

#pragma cplusplus on
struct VNodeBase {
    u8 pad0[0x10];
};
struct VNode : VNodeBase {
    virtual ~VNode();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual void vfunc8();
    virtual s32 check();
    virtual void vfunc10();
    virtual void onRemove();
};
inline bool VNode_isVisible(s32 node) {
    return (M2C_FIELD(node, u64 *, 0x14) & 0x04000000) == 0;
}
#pragma cplusplus reset

typedef struct StrIter {
    void *vtable;
    u8 **str;
    s32 pos;
    u8 ch;
    s32 state;
    u8 pad[0xC];
} StrIter;

typedef void *const *ObjRef;

static inline void StrIter_Set(StrIter *it, s8 c) {
    extern u8 *lbl_8056FC10;
    s8 *data = (s8 *) *it->str;

    data = data != NULL ? data + 0xC : (s8 *) lbl_8056FC10;
    data[it->pos] = c;
}

typedef struct { f32 f[9]; s32 i[3]; } Params;

static inline void Params_Copy(Params *q, const Params *p) {
    f32 f0 = p->f[0];
    f32 f1 = p->f[1];
    f32 f2 = p->f[2];
    f32 f3 = p->f[3];
    f32 f4 = p->f[4];
    f32 f5 = p->f[5];
    f32 f6 = p->f[6];
    f32 f7 = p->f[7];
    f32 f8 = p->f[8];
    s32 i0 = p->i[0];
    s32 i1 = p->i[1];
    s32 i2 = p->i[2];

    q->f[0] = f0;
    q->f[1] = f1;
    q->f[2] = f2;
    q->f[3] = f3;
    q->f[4] = f4;
    q->f[5] = f5;
    q->f[6] = f6;
    q->f[7] = f7;
    q->f[8] = f8;
    q->i[0] = i0;
    q->i[1] = i1;
    q->i[2] = i2;
}

static inline void Params_Copy3(Params *q, const Params *p) {
    f32 f0 = p->f[0];
    f32 f1 = p->f[1];
    f32 f2 = p->f[2];
    f32 f3 = p->f[3];
    f32 f4 = p->f[4];
    f32 f5 = p->f[5];
    f32 f6 = p->f[6];
    f32 f7 = p->f[7];
    f32 f8 = p->f[8];
    s32 i0 = p->i[0];
    s32 i1 = p->i[1];
    s32 i2 = p->i[2];

    *(volatile f32 *)&q->f[0] = f0;
    *(volatile f32 *)&q->f[1] = f1;
    *(volatile f32 *)&q->f[2] = f2;
    *(volatile f32 *)&q->f[3] = f3;
    *(volatile f32 *)&q->f[4] = f4;
    *(volatile f32 *)&q->f[5] = f5;
    *(volatile f32 *)&q->f[6] = f6;
    *(volatile f32 *)&q->f[7] = f7;
    *(volatile f32 *)&q->f[8] = f8;
    *(volatile s32 *)&q->i[0] = i0;
    *(volatile s32 *)&q->i[1] = i1;
    *(volatile s32 *)&q->i[2] = i2;
}

static inline void Params_Copy2(Params *q, const Params *p) {
    f32 f0 = p->f[0];
    f32 f1 = p->f[1];
    f32 f2 = p->f[2];
    f32 f3 = p->f[3];
    f32 f4 = p->f[4];
    f32 f5 = p->f[5];
    f32 f6 = p->f[6];
    f32 f7 = p->f[7];
    f32 f8 = p->f[8];
    s32 i0 = p->i[0];
    s32 i1 = p->i[1];
    s32 i2 = p->i[2];

    q->i[2] = i2;
    q->i[1] = i1;
    q->i[0] = i0;
    q->f[8] = f8;
    q->f[7] = f7;
    q->f[6] = f6;
    q->f[5] = f5;
    q->f[4] = f4;
    q->f[3] = f3;
    q->f[2] = f2;
    q->f[1] = f1;
    q->f[0] = f0;
}

extern s32 lbl_80570B74;
extern f32 lbl_8056FBB0;
extern f32 lbl_8056FBB4;
extern f32 lbl_8056FBC0;
extern f32 lbl_80570B84;
extern f32 lbl_80570B88;
extern f32 lbl_805759B0;
extern f32 lbl_805759B4, lbl_805759B8, lbl_805759BC, lbl_805759C0, lbl_805759C4;
extern f32 lbl_8056FBB8, lbl_8056FBBC, lbl_8056FBC4, lbl_8056FBC8;
extern f32 lbl_8056DEF0[16], lbl_8056DF30[16];
extern u8 lbl_80570B6C;
extern f32 lbl_805759C8;
extern f32 lbl_805759CC;
extern f32 lbl_805759D0;

typedef struct {
    s32 a;
    s32 b;
} Pair_80570BD0;

typedef struct AttrSet {
    u8 pad0[6];
    u8 count;
    u8 used;
    u8 *entries;
} AttrSet;

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;
/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */
extern const s32 lbl_803DB588[4];
extern const s32 lbl_803DB598[8];
extern const s32 lbl_803DB5B8[4];
extern const u8 lbl_803DB5C8[0x38];
extern const PaletteDesc98D20 lbl_803DB600[4];
extern const u16 lbl_803DB640[0x20];
extern const u32 lbl_803DB680[0xC];
extern const u16 lbl_803DB6B0[0x20];
extern const u16 lbl_803DB6F0[0x40];
extern const u16 lbl_803DB770[0x10];
extern const Color4f lbl_803DB790;
extern const s32 lbl_803DB7A0[12];

#pragma push
#pragma dont_inline off
static inline u32 PackColor893C8(const Color4f *c) { extern const f32 lbl_805758EC; u32 lo=(u8)(s32)(lbl_805758EC*c->r); u32 hi=((s32)(lbl_805758EC*c->b)<<16)&0xFF0000; lo=(lo&~0xFF00)|(((s32)(lbl_805758EC*c->g)<<8)&0xFF00); hi=(hi&~0xFF000000)|((s32)(lbl_805758EC*c->a)<<24); return lo|hi; }
static inline Color4f ScaleColor893C8(const Color4f *c, f32 w) { Color4f r; r.r=c->r*w; r.g=c->g*w; r.b=c->b*w; r.a=c->a*w; return r; }
static inline Color4f AddColor893C8(const Color4f *a, const Color4f *b) { Color4f r; r.r=a->r+b->r; r.g=a->g+b->g; r.b=a->b+b->b; r.a=a->a+b->a; return r; }
typedef struct GlowParams86D80 { s32 mode; f32 scale, intensity, fade, alpha; s32 flag; } GlowParams86D80;
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline u32 PackColor4f(const Color4f *c) {
 extern const f32 lbl_80575C38;
 return ((u8)(s32)(lbl_80575C38*c->r) | ((u8)(s32)(lbl_80575C38*c->g)<<8)) | (((u8)(s32)(lbl_80575C38*c->b)<<16) | ((s32)(lbl_80575C38*c->a)<<24));
}
#pragma pop

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;
typedef struct MaterialState89E04 { u8 unk_0[0x18]; u32 modeHi,modeLo; u8 unk_20[0x13]; u8 blend,cull; u8 unk_35[0xB]; Color4f ambient,diffuse,specular,emission; } MaterialState89E04;
#pragma push
#pragma dont_inline off
static inline u32 MaterialCount89E04(void){return M2C_FIELD(lbl_8056D8B8,u32*,0);}
static inline s32 MaterialBlocked89E04(void) { s32 value=0; if(lbl_8056E020[250]==30||lbl_8056E020[250]==50)value=1;return value; }
static inline void MaterialFlags89E04(void) {
s32 var_r9;u32 var_r10,temp_r0_4;void *temp_r6;
    var_r9 = 0;
    M2C_FIELD(lbl_8056D8B8,u32*,0x24) = 0;
    var_r10 = 0U;
    M2C_FIELD(lbl_8056D8B8,u32*,0x28) = 0;
    while (var_r10 < (u32) M2C_FIELD(lbl_8056D8B8,u32*,0x0)) {
        temp_r6 = lbl_8056D8B8 + var_r9;
        M2C_FIELD(lbl_8056D8B8,u32*,0x24) = (s32) (M2C_FIELD(lbl_8056D8B8,u32*,0x24) | M2C_FIELD(temp_r6,u32*,0x14));
        temp_r0_4 = M2C_FIELD(temp_r6,u32*,0x14);
        if(temp_r0_4==0x20)goto white;if((s32)temp_r0_4==0)goto normal;goto flagsDone;
white:M2C_FIELD(temp_r6,u32*,4)=(u32)lbl_8056D570;goto flagsDone;
normal:M2C_FIELD(temp_r6,u32*,0x14)=1;M2C_FIELD(lbl_8056D8B8,u32*,0x28)++;
flagsDone:
        var_r10 += 1;
        var_r9 += 4;
    }

}
#pragma pop
extern Color4b lbl_80570B04,lbl_80570B00;

typedef union PackedColor32 { u32 value; struct { u32 a:8, b:8, g:8, r:8; } channels; } PackedColor32;

static inline s16 SwapS16(s16 v) {
    return __lhbrx(&v, 0);
}

static inline u16 SwapU16(u16 v) {
    return __lhbrx(&v, 0);
}

static inline u32 SwapU32(u32 v) {
    return __lwbrx(&v, 0);
}

static inline f32 SwapF32(f32 v) {
    u32 w = __lwbrx(&v, 0);
    return *(f32 *) &w;
}

static inline f32 SwapF32p(f32 *p) {
    f32 v = *p;
    u32 w = __lwbrx(&v, 0);
    return *(f32 *) &w;
}


static inline u64 SwapU64Words(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a;
    u32 b;
    u32 *pa;
    a = ((u32 *)&v)[0];
    pa = &a;
    r.w[1] = __lwbrx(pa, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(pa + 1, 0);
    return r.q;
}

static inline u64 SwapU64Local(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a, b;
    u32 *pb = &b;
    u32 *pa = &a;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(pa, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(pb, 0);
    return r.q;
}

static inline u64 SwapU64LocalA(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a, b;
    u32 *pa = &a;
    u32 *pb = &b;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(pa, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(pb, 0);
    return r.q;
}

static inline u64 SwapU64Ptrs(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a, b;
    u32 *pb = &b;
    u32 *pa = &a;
    u32 *w = (u32 *)&v;
    a = w[0];
    r.w[1] = __lwbrx(pa, 0);
    b = w[1];
    r.w[0] = __lwbrx(pb, 0);
    return r.q;
}

static inline u64 SwapU64(u64 v) {
    union {
        u64 q;
        u32 w[2];
    } r;
    u32 a;
    u32 b;

    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(&a, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}

static inline u64 SwapU64Ld(u64 v) {
    union {
        u64 q;
        u32 w[2];
    } r;
    u32 a;
    u32 b;

    a = ((u32 *)&v)[0];
    b = ((u32 *)&v)[1];
    r.w[1] = __lwbrx(&a, 0);
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}

static inline u64 SwapU64Rev(u64 v) {
    union {
        u64 q;
        u32 w[2];
    } r;
    u32 b;
    u32 a;

    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(&a, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}


static inline u64 SwapU64Tmp(u64 v) {
    union {
        u64 q;
        u32 w[2];
    } r;
    u32 a;
    u32 b;
    u32 hi;
    u32 lo;

    a = ((u32 *)&v)[0];
    lo = __lwbrx(&a, 0);
    r.w[1] = lo;
    b = ((u32 *)&v)[1];
    hi = __lwbrx(&b, 0);
    r.w[0] = hi;
    return r.q;
}

static inline u64 SwapU64Both(u64 v) {
    union {
        u64 q;
        u32 w[2];
    } r;
    u32 a = ((u32 *)&v)[0];
    u32 b = ((u32 *)&v)[1];

    r.w[1] = __lwbrx(&a, 0);
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}

static inline void SwapU64InPlace(u64 *p) {
    *p = SwapU64(*p);
}

static inline u64 SwapU64At(u64 *p) {
    union { u64 q; u32 w[2]; } r;
    u32 a = ((u32 *)p)[0];
    u32 b = ((u32 *)p)[1];
    r.w[1] = __lwbrx(&a, 0);
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}

static inline u64 SwapU64D1(u64 v) {
    u32 a;
    u32 b;
    union { u64 q; u32 w[2]; } r;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(&a, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}

static inline u64 SwapU64D2(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a, b;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(&a, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}

static inline u64 SwapU64D3(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 b;
    u32 a;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(&a, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(&b, 0);
    return r.q;
}

static inline u64 SwapU64D4(u64 v) {
    u32 a;
    u32 b;
    union { u64 q; u32 w[2]; } r;
    a = ((u32 *)&v)[0];
    r.w[1] = SwapU32(a);
    b = ((u32 *)&v)[1];
    r.w[0] = SwapU32(b);
    return r.q;
}


static inline u64 SwapU64D5(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a;
    u32 b;
    a = ((u32 *)&v)[0];
    b = ((u32 *)&v)[1];
    r.w[1] = SwapU32(a);
    r.w[0] = SwapU32(b);
    return r.q;
}

typedef struct { s32 x; s32 y; } SwPair;

static inline SwPair SwPair_Swap(SwPair v) {
    SwPair t;
    SwPair r;
    t = v;
    r.y = __lwbrx(&t.x, 0);
    r.x = __lwbrx(&t.y, 0);
    return r;
}

typedef struct {
    u32 gpr;
    void *overflow_arg_area;
    void *reg_save_area;
} M2C_VA_STRUCT;

void fn_803866D0(void *arg0);

void fn_80386730(void *arg0);

s32 fn_803867C0(u8 *arg0, s32 arg1);

void fn_80386934(u8 *arg0, void *arg1);

void fn_803869B0(s32 arg0, s32 arg1);

void fn_80386A20(const Color4f *arg0);

void fn_80386AB4(Color4f *arg0, s32 width, s32 height, f32 x, f32 y);
#pragma dont_inline on

void fn_80386C4C(Color4f *arg0, s32 width, s32 height, f32 x, f32 y);
#pragma dont_inline on

extern Color4f lbl_80439B68;
extern Color4f lbl_80439B78;
extern Color4f lbl_80439B88;
extern Color4f lbl_80439B98;
extern Color4f lbl_80439BA8;

#pragma push
s32 fn_80386D80(void *arg0, void *arg1, void *arg2, void *arg3, void * __restrict arg4, s32 arg5);
#pragma pop
void fn_80387F70(void);

s32 fn_80387F74(void);

void fn_80387F7C(void);

void fn_80387F80(M2C_UNK arg0);

s32 fn_80387F88(void *arg0, s32 arg1);

#pragma opt_lifetimes off
s32 fn_80387FCC(void *arg0, u8 *arg1);
#pragma opt_lifetimes reset

void fn_803880F0(void);

void fn_803880F4(void *arg0, s32 arg1);

void fn_80388100(void *arg0, void *arg1);

void fn_8038810C(f32 *arg0, f32 *arg1);

void fn_80388134(void *arg0, const void *arg1);

#pragma scheduling off
void fn_80388150(void *arg0, f32 farg0, f32 farg1);
#pragma scheduling reset

void fn_80388178(void *arg0, f32 farg0);

void fn_80388190(void *arg0, f32 farg0);

void fn_803881A8(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_80388214(s32 arg0, void *arg1);

void fn_80388220(void *arg0, void *arg1);

void fn_8038822C(f32 *arg0, f32 *arg1);

void fn_80388254(void *arg0, const void *arg1);

#pragma dont_inline off

#pragma dont_inline off

f32 fn_80388270(void *arg0);

f32 fn_80388280(void *arg0);

s32 fn_80388290(void *arg0);

void fn_803882CC(void *arg0);

#pragma push
#pragma global_optimizer on
#pragma optimization_level 3
#pragma opt_propagation off
#pragma opt_lifetimes off
s32 fn_803882DC(u32 *arg0, u8 *arg1);
#pragma pop
void fn_80388408(void *arg0);

static inline void fn_80388418_set(s32 arg0, void *temp_r5, f32 farg2) {
    

    fn_8039EF84(arg0, M2C_FIELD(temp_r5, s32 *, 8), farg2, M2C_FIELD(temp_r5, f32 *, 4));
}

#pragma opt_lifetimes off
void fn_80388418(void *arg0, void *const *arg1, f32 farg2);
#pragma opt_lifetimes reset
void fn_803884E8(s32 *arg0);

void fn_803884F4(s32 *arg0);

#pragma push
#pragma auto_inline off
void fn_80388528(void *arg0, void *arg1, s32 arg2, u32 arg3);

#pragma use_lmw_stmw on
void fn_8038852C(u8 *arg0, u8 *arg1, s32 *arg2, s32 arg3);

#pragma use_lmw_stmw on
void fn_803885D4(void *arg0,void *arg1,void *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma pop

#pragma dont_inline on
void fn_803886F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5);
#pragma dont_inline off

#pragma use_lmw_stmw on
void fn_80388700(u8 *arg0, u8 *arg1, void **arg2, s32 arg3, s32 arg4);

#pragma use_lmw_stmw on
void fn_803887BC(void *arg0, void *arg1, void *arg2);
#pragma dont_inline on
#pragma use_lmw_stmw reset

#pragma push
#pragma opt_common_subs off
void fn_80388968(void **arg0);
#pragma pop

#pragma global_optimizer off
void fn_80388A78(void **arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset

void fn_80388B9C(s32 arg0);

s32 fn_80388BA4(s32 **arg0, s32 arg1, s32 arg2);

s32 fn_80388BCC(s32 **arg0, s32 arg1);

void fn_80388BF0(s32 arg0, u32 arg1);

#pragma push
#pragma auto_inline off
s32 fn_80388C88(void);
#pragma pop

#pragma push
#pragma auto_inline off
void fn_80388C98(void);
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_80388CAC(s32 arg0);
#pragma pop

void fn_80388CC8(void);

s32 fn_803AA9C0(void);
f32 fn_803A1194();
void fn_80388CDC(void);

s32 fn_80388CF0(s32 arg0);

void fn_80388D3C(s32 arg0);

void fn_80388D7C(f32 *arg0, const f32 *arg1, s32 arg2);

#pragma scheduling 750
void fn_80388E20(void);
#pragma scheduling reset

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma push
#pragma opt_lifetimes off
void fn_803893C8(void *arg0,void *arg1,void *arg2,u32 flags,u32 slot,u32 dst,u32 src,u32 count);
#pragma pop
#pragma use_lmw_stmw on
#pragma opt_common_subs off
void fn_803898D0(Mesh803898D0 *dst, const Mesh803898D0 *src);
#pragma dont_inline on
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
void fn_80389A68(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80389E04(s32 arg0, s32 arg1, const u8 *arg2, void *arg3);
#pragma global_optimizer reset
#pragma pop

void * fn_8038A62C(Mesh803898D0 *arg0, f32 (*arg1)[12]);

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma push
#pragma opt_lifetimes off
void fn_8038A7F0(void *arg0, void *arg1);
#define CP(d, s) {struct {const V4M *p;} ptr; ptr.p = &(s); (d).x=ptr.p->x; (d).y=ptr.p->y; (d).z=ptr.p->z; (d).w=ptr.p->w;}
#undef CP
#pragma pop

void fn_8038B270(Mesh803898D0 *arg0, const f32 *arg1);

void fn_8038B430(f32 *arg0, f32 *arg1, Mesh803898D0 *arg2, f32 (*arg3)[12]);

#pragma use_lmw_stmw reset

void fn_8038B6A8(void *arg0, s32 arg1, s32 arg2);

static inline void ScaleVecB6B8(f32 *dst, const f32 *src, f32 s, f32 w) {
    f32 x = s * src[0];
    f32 y = s * src[1];
    f32 z = s * src[2];
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}
#pragma push
#pragma opt_strength_reduction off
#pragma push
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
void fn_8038B6B8(f32 (*arg0)[4], f32 (*arg1)[4]);
#pragma opt_lifetimes reset
#pragma pop

#pragma push
#pragma cplusplus on
#pragma opt_prologue on
#pragma push
#pragma cplusplus on
#pragma scheduling 750
#pragma push
#pragma cplusplus on
#pragma opt_lifetimes off
#pragma push
#pragma cplusplus on
#pragma opt_prologue off
#pragma opt_prologue on
extern "C" void fn_8038B770(s32 arg0, s32 arg1);
#pragma opt_prologue off
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma pop

#pragma pop
void fn_8038B884(s32 arg0, s16 arg1);

void fn_8038B890(s32 arg0, s16 arg1);

void fn_8038B89C(s32 arg0, s16 arg1);

void fn_8038B8A8(s32 arg0, s16 arg1);

#pragma use_lmw_stmw on
void fn_8038B8B4(Mesh803898D0 *arg0, Mesh803898D0 *arg1);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
void fn_8038BBF8(void *arg0, void *arg1);

void fn_8038BBFC(void *arg0, void *original);

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation off
u8 * fn_8038BD7C(void *arg0, u8 *arg1);
#pragma opt_propagation reset
#pragma push
#pragma global_optimizer off
#pragma dont_inline on
void fn_8038BE18(s32 arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8038C190(void *arg0, u32 * __restrict arg1, s32 arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_8038C2A4(void);

void fn_8038C2B0(void);

void fn_8038C740(void);

void fn_8038C79C(f32 farg0, f32 farg1, f32 farg2);

#pragma dont_inline on
#pragma push
#pragma global_optimizer off
void fn_8038C7AC(const void *arg0, const void *arg1);
#pragma pop

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
void fn_8038C8B4(void *arg0, void *arg1, u8 *arg2);
#pragma use_lmw_stmw on
M2C_UNK fn_8038CCEC(s32 arg0, EntryList * __restrict arg1, s32 arg2);
#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
void fn_8038CDD8(Arg8038CDD8 arg0, void *arg1, void *arg2, s32 arg3, void *arg4);
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on

void fn_8038D0F4(void *arg0);

#pragma push
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma scheduling 7400
typedef void Ret8038D124;
#pragma scheduling 750
#pragma push
#pragma use_lmw_stmw on
#pragma scheduling 601
#pragma scheduling 601
Ret8038D124 fn_8038D124(void *arg0, void *arg1, void *arg2, s32 arg3);
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma auto_inline off
void fn_8038D268(s32 arg0);

#pragma use_lmw_stmw on
M2C_UNK fn_8038D328(ObjRef arg0, ObjRef arg1, f32 farg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
void fn_8038D420(void * const *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset

void fn_8038D4F8(void *arg0, void *arg1);

#pragma push
#pragma opt_lifetimes off
void fn_8038D6C0(ObjRef arg0, ObjRef arg1, ObjRef arg2, f32 farg0, f32 farg1, f32 farg2);
#pragma pop

#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw on
M2C_UNK fn_8038D85C(void *arg0, void *arg1);

void fn_8038D90C(void *arg0);

#pragma use_lmw_stmw reset

void fn_8038DA18(s32 arg0, s32 arg1);

void fn_8038DA60(void);

s32 fn_8038DA64(u32 **arg0);

s32 fn_8038DAB0(void **arg0, s32 arg1, s32 arg2);

s32 fn_8038DAD0(void **arg0, s32 arg1, s32 arg2);

s32 fn_8038DAF8(void **arg0, u32 arg1);

s32 fn_8038DB3C(void *arg0, f32 arg1);

void fn_8038DC1C(void *arg0, f32 arg1);

void fn_8038DC5C(void *arg0, s32 arg1, f32 farg0);

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8
#pragma opt_lifetimes on
extern "C" s32 fn_8038DC78(void *arg0, u8 *arg1);
#pragma opt_lifetimes reset
#pragma pop
#pragma opt_lifetimes reset
#pragma pop
void fn_8038DE78(void *arg0);

#pragma global_optimizer off
M2C_UNK fn_8038DE88(s32 output, void *const *arg1, void *const *arg2, s32 inputCount, f32 arg4);
#pragma global_optimizer reset
s32 fn_8038DFD4(f32 *arg0, void *arg1, u8 *const *arg2, s32 arg3, f32 arg4);

#pragma push
#pragma scheduling 750
#pragma push
#pragma scheduling 750
void fn_8038E078(s32 arg0, s32 arg1, s32 arg2, s32 count, f32 t);
#pragma pop

static inline void SwapMtxT_8038E1F4(f32 *dst, const f32 *src) {
    dst[0] = SwapF32(src[0]);
    dst[1] = SwapF32(src[4]);
    dst[2] = SwapF32(src[8]);
    dst[3] = SwapF32(src[12]);
    dst[4] = SwapF32(src[1]);
    dst[5] = SwapF32(src[5]);
    dst[6] = SwapF32(src[9]);
    dst[7] = SwapF32(src[13]);
    dst[8] = SwapF32(src[2]);
    dst[9] = SwapF32(src[6]);
    dst[10] = SwapF32(src[10]);
    dst[11] = SwapF32(src[14]);
}
static inline void SwapMtx_8038E1F4(f32 *dst, const f32 *src) {
    dst[0] = SwapF32(src[0]);
    dst[1] = SwapF32(src[1]);
    dst[2] = SwapF32(src[2]);
    dst[3] = SwapF32(src[12]);
    dst[4] = SwapF32(src[4]);
    dst[5] = SwapF32(src[5]);
    dst[6] = SwapF32(src[6]);
    dst[7] = SwapF32(src[13]);
    dst[8] = SwapF32(src[8]);
    dst[9] = SwapF32(src[9]);
    dst[10] = SwapF32(src[10]);
    dst[11] = SwapF32(src[14]);
}
#pragma dont_inline off
#pragma optimization_level 4
void fn_8038E1F4(void *arg0, const void *arg1);

#pragma use_lmw_stmw on
void fn_8038E4B0(u8 *arg0, const u8 *arg1, u8 *arg2);
#pragma use_lmw_stmw reset

#pragma scheduling reset
#pragma scheduling 7400
void fn_8038E594(u16 *__restrict arg0, u16 *__restrict arg1, u16 *__restrict arg2, s32 arg3);
#pragma scheduling reset

#pragma push
#pragma auto_inline off
void fn_8038E668(u16 *arg0, u16 *arg1, s32 arg2);

#pragma dont_inline on
void fn_8038E6EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma dont_inline reset

s32 fn_8038E7DC(void *arg0, void *arg1);

#pragma pop

void fn_8038E8AC(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_8038E8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);
#pragma dont_inline on
#pragma use_lmw_stmw reset

void fn_8038EA7C(s32 arg0, s32 arg1, s32 arg2);

void fn_8038EB40(s32 *arg0);

void fn_8038EB58(s32 arg0, s32 arg1);

void fn_8038EB6C(void);
#pragma dont_inline on

#pragma push
#pragma auto_inline off
void fn_8038ED64(void);
#pragma pop

void * fn_8038EE04(const u8 *arg0, s32 arg1);

void fn_8038EE90(u8 *arg0);

s32 fn_8038F19C(u8 *arg0, u8 *arg1);

#pragma use_lmw_stmw on
void fn_8038F290(s32 *arg0);

#pragma global_optimizer off
s32 fn_8038F354(void *arg0, u32 arg1, u8 *arg2);
#pragma global_optimizer reset

s32 fn_8038F4D8(M2C_UNK arg0);

typedef struct KfmmEntry { u32 count; u32 *keys; u32 *values; u32 pad; } KfmmEntry;
#pragma opt_lifetimes off
s32 fn_8038F500(u8 *self, u8 *arg1);
#pragma opt_lifetimes reset

void fn_8038F78C(void *arg0);

u8 * fn_8038F81C(u8 *arg0);

u8 * fn_8038F8D4(u8 *arg0);

f32 fn_8038F944(void *arg0);

void fn_8038F950(void *arg0, f32 farg0);

f32 fn_8038F9DC(void *arg0, s32 arg1, s32 arg2, f32 farg0);

void fn_8038F9FC(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
void fn_8038FA48(s32 arg0, s32 arg1);

void fn_8038FA74(void *arg0, s32 arg1, void *arg2, f32 farg0);

void fn_8038FAA4(void *arg0, s32 arg1, void *arg2, void *arg3, f32 farg0, f32 farg1, f32 farg2);

s32 fn_8038FAD8(void *arg0, s32 arg1, void *arg2);
#pragma pop

void fn_8038FB08(s32 arg0, const void *arg1, f32 farg0);

void fn_8038FB6C(void *arg0, void *arg1, const void *arg2, f32 farg0, f32 farg1);

void fn_8038FBF0(void *arg0, void *arg1, void *arg2, const void *arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3);

s32 fn_8038FCA4(void *arg0, void *arg1, const void *arg2, f32 farg0);

#pragma dont_inline on
s32 fn_8038FD28(s32 arg0, void *arg1, void *arg2, s32 *arg3, f32 farg0);
s32 fn_8039006C(s32 *arg0, s32 arg1);

s32 fn_80390094(void **arg0);

void fn_803900B8(void *arg0, void **arg1);

s32 fn_803900E0(void *arg0, void *const *arg1);

#pragma use_lmw_stmw on
s32 fn_80390154(void *arg0, void *const *arg1, void *const *arg2, f32 farg0);

#pragma use_lmw_stmw on
s32 fn_80390234(void *arg0,void *const *arg1,void *const *arg2,void *const *arg3,f32 farg0,f32 farg1,f32 farg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_803903D4(void *arg0, s32 arg1, s32 arg2);

void fn_8039040C(void *arg0, void **arg1);

#pragma use_lmw_stmw on
s32 fn_80390434(void *arg0, void *const *arg1, void *const *arg2, f32 farg0);

#pragma use_lmw_stmw on
s32 fn_803904C0(void *arg0,void *const *arg1,void *const *arg2,void *const *arg3,f32 farg0,f32 farg1,f32 farg2);
#pragma use_lmw_stmw reset

s32 fn_80390640(void *arg0, void *const *arg1, const void *arg2);

#pragma use_lmw_stmw on
s32 fn_803906C0(void *arg0, void *const *arg1, void *arg2, void *const *arg3, f32 farg0, f32 farg1);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_803907A8(void *arg0, s32 arg1);

void fn_803907B8(u8 *arg0,s32 node,u8 *arg2,s32 flags,u8 *arg4);

#pragma use_lmw_stmw on
s32 fn_803908F0(void *arg0, const void *arg1, s32 arg2, s32 arg3);

s32 fn_8039099C(void *arg0, void *const *arg1, void *arg2, f32 t);

s32 fn_80390CDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

#pragma opt_dead_code off
s32 fn_80390EEC(s32 arg0_, s32 arg1, s32 arg2, s32 arg3_, void *arg4);

#pragma use_lmw_stmw reset

void fn_8039317C(s32 arg0, s32 arg1, s32 arg2);
void fn_803914A0(s32 arg0, void *arg1);

s32 fn_803914B0(s32 *arg0);

#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma opt_lifetimes off
void fn_803914D0(void *arg0,void *arg1,s32 arg2);
#pragma opt_lifetimes reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset

void fn_80391A00(void *arg0, s32 arg1, f32 farg0);

#pragma use_lmw_stmw on
typedef const s32 *Arg2_80391A9C;

M2C_UNK fn_80391A10(void *arg0, s32 *arg1, s32 arg2, f32 farg0);

#pragma scheduling 750
void fn_80391A9C(u8 *arg0,void *arg1,Arg2_80391A9C arg2,s32 arg3,f32 time);
#pragma scheduling reset

#pragma global_optimizer off
void fn_80391CBC(f32 *arg0, f32 *arg1, f32 *arg2, void *arg3, void *arg4, f32 farg0);
#pragma global_optimizer reset

void fn_80391F84(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, void *arg4, void *arg5, f32 farg0);

#pragma use_lmw_stmw reset

void fn_80392070(f32 *arg0, f32 *arg1, void *arg2, void *arg3, f32 farg0);

s32 fn_803920C0(void *arg0, void *arg1, f32 farg0);

void fn_80392130(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, void *arg4, void *arg5, f32 t);

f32 fn_8039227C(f32 farg0);

#pragma dont_inline on
void fn_803922EC(void *arg0,void *cfg,u32 index,s32 matrix);
#pragma dont_inline reset

void fn_80392618(void *arg0, const f32 *arg1);

void fn_80392650(void *arg0);

void fn_80392664(void *arg0, f32 farg0);

void fn_80392674(void *arg0, s32 arg1, f32 farg0);

void fn_803926AC(void *arg0, f32 farg0);

void fn_803926BC(void *arg0, const f32 *arg1);

void fn_803926FC(s32 arg0);

void fn_80392710(s32 arg0);

void fn_80392750(s32 arg0);

void fn_803927B0(s64 arg0);

s32 fn_80393074(s32 arg0, s32 arg1, s64 arg2);
void fn_8039281C(s32 arg0, s32 arg1);

void fn_80392830(s32 arg0, s32 arg1);

void fn_80392844(s32 arg0, s32 arg1);

void fn_80392858(s32 arg0, s32 arg1);

void fn_80392870(s32 arg0);

#pragma push
#pragma auto_inline off
s32 fn_80392878(s32 arg0);
#pragma pop

void fn_8039289C(void *arg0, s32 arg1, s32 arg2);

void fn_80392908(void);

#pragma scheduling on
#pragma push
#pragma opt_prolog off
void fn_8039290C(void *arg0, void *arg1);
#pragma pop

void fn_80392BF0(s32 arg0);

#pragma push
#pragma auto_inline off
void * fn_80392BF8(s32 arg0);
#pragma pop

#pragma push
#pragma auto_inline off
void fn_80392C3C(void *arg0, void *arg1);

s32 fn_80392C64(s32 arg0, s32 arg1);

s32 fn_80392CB4(s32 arg0, s32 arg1, s32 arg2);

#pragma pop

void fn_80392D14(void *arg0, void **arg1, s32 arg2);

void fn_80392D70(void *arg0, void **arg1);

#pragma dont_inline on
#pragma opt_propagation on
#pragma dont_inline on
#pragma opt_propagation on
#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off
s32 fn_80392D90(u32 arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4);
#pragma pop
#pragma global_optimizer reset

extern s32 lbl_80570B70;
s32 fn_80392D90(u32 arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4);
static inline void SwizzleTexel80392E38(u8 *tex, u8 *dst, u8 *src, u32 sx, u32 sy, u32 x, u32 y, u32 w, u32 h, s32 bpp) {
    u32 so;
    s32 d;
    so = fn_80392D90(tex[0x20], *(u16 *)(tex + 4), *(u16 *)(tex + 6), sx, sy);
    d = fn_80392D90(tex[0x20], w, h, x, y);
    CopyBytes80392E38(dst + d, src + so, bpp);
}
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma auto_inline off
#pragma opt_lifetimes on
#pragma opt_loop_invariants on
s32 fn_80392E38(u8 *arg0);
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
s32 fn_80393074(s32 arg0, s32 arg1, s64 arg2);

#pragma push
#pragma auto_inline off
#pragma use_lmw_stmw on
s32 fn_803930D4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset
#pragma pop

void fn_8039316C(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);

void fn_80393174(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);

void fn_8039317C(s32 arg0, s32 arg1, s32 arg2);

void fn_80393184(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8039318C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_803932D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma push
#pragma auto_inline off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma opt_propagation off
M2C_UNK fn_80393404(s32 arg0, Params *arg1, s32 arg2, s32 arg3);
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_803934F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma pop

s32 fn_803935F0(s32 arg0, s32 arg1);

s32 fn_80393610(s32 arg0);

#pragma push
#pragma dont_inline on
s32 fn_80393630(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e);
#pragma pop

void fn_80393700(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);

s32 fn_80393784(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7, f32 farg8);

s32 fn_803937F0(void);

s32 fn_803937F8(void);

void fn_80393800(s32 arg0);

void fn_80393838(void);

void fn_8039384C(s32 arg0);

#pragma use_lmw_stmw on
void fn_80393934(s32 arg0);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_803939FC(s32 arg0);
#pragma use_lmw_stmw reset

void fn_80393AC4(s32 arg0);

M2C_UNK fn_80393AFC(s32 arg0);

void fn_80393BDC(void);

s32 fn_80393BFC(s32 arg0, s32 arg1);

s32 fn_80393C04(s32 arg0, s32 arg1);

s32 fn_80393C0C(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_80393C14(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma global_optimizer off
void fn_80393EFC(void);
#pragma global_optimizer reset
#pragma dont_inline off

#pragma push
#pragma dont_inline on
#pragma scheduling on
#pragma opt_lifetimes off
void fn_803940E4(void);
#pragma opt_lifetimes reset

#pragma opt_lifetimes off
void fn_803941C8(void);
#pragma opt_lifetimes reset

#pragma global_optimizer on
#pragma opt_propagation off
#pragma opt_common_subs off
void fn_803942C4(s32 arg0, s32 arg1, u32 arg2);
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma global_optimizer reset

#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off
M2C_UNK fn_80394B80(s32 arg0);

void fn_80394D28(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma pop

#pragma dont_inline on
void fn_80394E74(s32 arg0);

#pragma use_lmw_stmw on
void fn_80394EDC(s32 count, s32 *values, u32 *flags);
#pragma use_lmw_stmw reset

#pragma dont_inline off

void fn_80394FE8(s32 arg0, s32 arg1);

void fn_80394FFC(s32 arg0);

#pragma dont_inline on
void fn_80395004(s32 *arg0);
#pragma dont_inline off

#pragma push
#pragma auto_inline off
void fn_80395050(f32 *arg0, f32 *arg1);

#pragma push
#pragma auto_inline off
void fn_80395104(s32 arg0, f32 *arg1, u32 arg2);

void fn_80395254(void *arg0, void *vertices, s32 arg2);

#pragma pop

#pragma pop

void fn_8039544C(void *arg0, f32 *arg1, u32 arg2);

void fn_80395500(void *arg0, f32 *arg1, u32 arg2);

void fn_80395690(void *arg0, f32 *arg1, f32 *arg2);

s32 fn_80395830(void *arg0, void *arg1);

s32 fn_80395880(void *arg0, u8 *arg1);

void fn_80395928(void);

void fn_8039592C(void *arg0, f32 farg0);

void fn_80395934(void *arg0, f32 farg0);

void fn_8039593C(void *arg0, f32 farg0, f32 farg1);

void fn_80395964(void *arg0, f32 farg0, f32 farg1);

void fn_80395970(f32 *arg0, f32 farg0);

f32 fn_80395978(void *arg0);

f32 fn_80395980(void *arg0);

void fn_80395988(f32 *arg0, f32 *arg1, const void *arg2);

void fn_803959B8(f32 *arg0, f32 *arg1, void *arg2);

f32 fn_803959CC(f32 *arg0);

void fn_803959D4(s32 *arg0);

#pragma opt_propagation off
s32 fn_803959E0(u32 *arg0, u8 *arg1);
#pragma opt_propagation reset
void fn_80395B04(s32 *arg0);

void fn_80395B10(s32 arg0, void **arg1, f32 farg2);

void fn_80395B20(f32 *arg0, f32 *arg1);

typedef struct { s32 dst[4]; s32 src[8]; s32 op[4]; } BlendTblShared;
#pragma push
#pragma dont_inline on
void fn_80395B64(void *arg0, void **arg1, s32 arg2, s32 arg3, s32 arg4, s32 count, f32 z);
#pragma pop

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma pool_data on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma pool_data on
#pragma opt_propagation reset
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma pool_data on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma pool_data on
#pragma opt_propagation reset
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma pool_data on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma pool_data on
#pragma opt_propagation reset
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma pool_data on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma pool_data on
#pragma opt_propagation reset
void fn_80396190(void *arg0, void **arg1, s32 arg2, s32 arg3, s32 arg4, s32 count, s32 arg6, f32 z);
#define MULC(m) (((((c0 * ((m) & 0xFF) + 0xFF) >> 8) | ((c1 * (((m) >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00))) | ((((c3 * ((m) >> 24) + 0xFF) << 16) & 0xFF000000) | (((c2 * (((m) >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)))
#undef MULC
#pragma dont_inline reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
void fn_803967D4(void *arg0, void *const *arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1);

#pragma use_lmw_stmw on
void fn_803968D4(void *arg0, void *const *arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_803969DC(void *arg0, void *const *arg1, s32 arg2, s32 arg3, f32 farg0);
#pragma use_lmw_stmw reset

void fn_80396A64(void *arg0, void **arg1, void *arg2, f32 farg0);

void fn_80396A94(void *arg0, void **arg1, void *arg2, s32 arg3, f32 farg0);

void fn_80396AC8(void *arg0);

#pragma push
#pragma auto_inline off
void fn_80396AD8(f32 *arg0, f32 farg0, f32 farg1);

void fn_80396B30(void *arg0,f32 farg0);

#pragma pop

#pragma push
#pragma auto_inline off
void fn_80396BE0(void *arg0, f32 farg0, f32 farg1);

void fn_80396C2C(void *arg0, const void *arg1);

void fn_80396C50(void *arg0);
#pragma pop

void fn_80396C6C(void *arg0);

#pragma dont_inline on
void fn_80396C7C(void *arg0);
#pragma dont_inline reset

void fn_80396CB8(f32 *arg0, f32 farg0, f32 farg1);

void fn_80396CBC(void *arg0, f32 farg0);

void fn_80396D00(void *arg0, f32 farg0, f32 farg1);

#pragma dont_inline on
void fn_80396D54(void *arg0);

void fn_80396D58(void *arg0);

void fn_80396D90(void *arg0);

#pragma dont_inline reset

#pragma dont_inline on
u32 fn_80396DC8(u16 *arg0, u32 arg1, u32 arg2, u32 arg3);

#pragma global_optimizer on
f32 fn_80396E24(void *arg0,u32 arg1,f32 time);
#pragma global_optimizer reset

#pragma dont_inline off

static inline void *fn_80396DC8_entry(void *anim, u16 key) {
    return (void *) (M2C_FIELD(anim, s32 *, 0xC) + fn_80396DC8((u16 *) M2C_FIELD(anim, s32 *, 8), 0, M2C_FIELD(anim, s32 *, 4), key) * 16);
}

s32 fn_80396F34(void *arg0, u32 arg1, f32 farg0);

s32 fn_80396FF4(void *arg0, u32 arg1, f32 farg0);

s32 fn_803970B4(void *arg0, u32 arg1, f32 farg0);

#pragma push
#pragma scheduling 750
s32 fn_80397160(void *arg0, const void *arg1, u32 arg2, f32 farg0);
#pragma pop

void fn_8039722C(s32 arg0, s32 arg1, void *obj, f32 time);
#pragma dont_inline on

void fn_8039740C(void *arg0, s32 arg1);

#pragma opt_propagation off
void fn_80397450(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma opt_propagation reset
void fn_8039759C(void *arg0, const f32 *arg1);

void fn_8039762C(void *arg0);

s32 fn_80397640(u32 *arg0, u8 *arg1);

void fn_80397718(s32 *arg0);

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
void fn_803977B0(void *arg0);
#pragma pop

void fn_80397F90(void *arg0);

s32 fn_80397FA4(void **arg0);

f32 fn_80397FB0(void **arg0, s32 arg1);

f32 fn_80397FCC(void **arg0, s32 arg1);

s32 fn_80397FE8(void **arg0, s32 arg1);

s32 fn_80398004(void **arg0, s32 arg1, u32 arg2);

#pragma push
#pragma auto_inline off
s32 fn_80398058(void *arg0);

s32 fn_80398094(void *const *arg0);

#pragma pop

void fn_803980E8(s32 *arg0, void **arg1);

void fn_80398158(void *arg0, s32 arg1);

void fn_80398168(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
M2C_UNK fn_80398170(void *arg0, s32 arg1, s32 arg2);
#pragma pop

void fn_803981D4(void *arg0);

void fn_80398268(void *arg0);

s32 fn_8039828C(void *arg0, s32 arg1, u8 *arg2);

s32 fn_80398380(void *arg0);

s32 fn_8039838C(void *arg0);

void fn_80398398(M2C_UNK arg0);

void fn_803983A0(M2C_UNK arg0);

s32 fn_803983A8(void *arg0);

s32 fn_803983B0(void *arg0);

u16 fn_803983B8(void *arg0);

u16 fn_803983C0(void *arg0);

void fn_803983C8(s32 arg0, s32 arg1, s32 arg2);

void fn_8039840C(s32 *arg0, s32 arg1, s32 arg2);

s32 fn_80398434(void *arg0);

s32 fn_803984B8(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_80398588(void *arg0, s32 arg1);

s32 fn_803985B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma dont_inline off

void fn_80398640(s32 arg0);

s32 fn_80398648(void);

typedef struct TextureInfo8F60 { u8 pad0[4];u16 width,height;u8 pad8[12];u32 format;u32 pad18;u32 flags;u8 bits,mips,logw,logh;u8 sizes[7];u8 pad2b;u8 *levels[7];u16 total,offsets[7];u32 unk58; } TextureInfo8F60;
static inline void TileTexture8(u8 *dst,u8 *src,u32 width,u32 height) {s32 n=0;u32 y,x,tiles=(width+7)>>3;for(y=0;y<height;y++)for(x=0;x<width;x++){u32 row=y&3,group=y>>2,col=x&7,tile=x>>3;dst[((tile+group*tiles)<<5)+(col+row*8)]=src[n++];}}
static inline void TileTexture16(u16 *dst,u16 *src,u32 width,u32 height) {s32 n=0;u32 y,x,tiles=(width+3)>>2;for(y=0;y<height;y++)for(x=0;x<width;x++){u32 row=y&3,group=y>>2,col=x&3,tile=x>>2;dst[((tile+group*tiles)<<5)+(col+row*4)]=src[n++];}}
static inline u32 TextureTileOffset(u32 x,u32 y,u32 stride,u32 xshift,u32 yshift,u32 tileShift) { s32 lx=x&((1<<xshift)-1),ly=y&((1<<yshift)-1);u32 tx=x>>xshift,ty=y>>yshift;u32 block=tx+ty*stride;u32 pixel=lx+(ly<<xshift);return (block<<tileShift)+pixel; }
void fn_80398650(s32 arg0, s32 arg1, u8 arg2);

#pragma opt_lifetimes off
void fn_80398658(u16 *arg0, s32 arg1, u16 *arg2, s32 arg3);
#pragma opt_lifetimes reset

void fn_803986D4(u32 *arg0, s32 arg1, u32 *arg2, s32 arg3);

#pragma use_lmw_stmw on
void fn_80398738(s32 arg0, u8 *arg1, u32 arg2, u32 arg3, void (*arg4)(s32, s32, s32));

#pragma use_lmw_stmw on
void fn_803987C8(s32 arg0, u8 *arg1, s32 arg2, u32 arg3, void (*arg4)(s32, s32, u8));
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
void fn_803988D0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32, s32));
#pragma pop
#pragma push
#pragma scheduling 7400
void fn_80398960(s32 arg0, u8 *src, u32 width, u32 height, void (*plot)(s32, s32, s32));
#pragma pop

void fn_80398B74(s32 arg0, s32 arg1, u32 arg2, u32 arg3, void (*arg4)(s32, s32, s32, s32));

#pragma use_lmw_stmw on
void fn_80398C00(s32 arg0,s32 arg1,u32 width,u32 height,M2C_UNK (*callback)(s32,s32,s32,s32));

static inline u16 ConvertRGB5A3_80398D20(u32 v) {
  u32 b;
  u32 g;
  u32 r;
  u8 a;
  a = -((v >> 15) & 1);
  r = ((v >> 7) & 0xF8) | 3;
  g = ((v >> 2) & 0xF8) | 3;
  b = ((v << 3) & 0xF8) | 3;
  if (a >= 0xE0) {
    return (((b << 7) & 0x7C00) | ((g << 2) & 0x3E0)) | (((r >> 3) & 31) | 0x8000);
  }
  return ((((b << 4) & 0xF00) | (g & 0xF0)) | ((r >> 4) & 15)) | ((a << 7) & 0x7000);
}

#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma push
#pragma opt_lifetimes on
#pragma opt_lifetimes off
s32 fn_80398D20(void *arg0, s32 arg1, u8 *arg2);
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma auto_inline off
#pragma opt_strength_reduction on
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma push
#pragma opt_lifetimes on
#pragma opt_strength_reduction on
#pragma auto_inline off
M2C_UNK fn_80398F60(TextureInfo8F60 *tex,u32 format,s32 dataArg,s32 widthArg,u32 height,s32 mip);
#pragma pop
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma opt_lifetimes reset

#pragma auto_inline reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset

#pragma use_lmw_stmw on
s32 fn_80399ADC(void *arg0, s32 arg1, void *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_80399CA8(void *arg0);

#pragma dont_inline on
void fn_80399D08(void);

void fn_80399D0C(const f32 *arg0);

void fn_80399D94(void);

void fn_80399E34(void);

#pragma dont_inline off

M2C_UNK fn_80399ECC(s32 arg0);

void fn_80399F04(void *arg0, s32 arg1, s32 arg2);

void fn_80399F5C(void *arg0, void *arg1, f32 farg0);

void fn_80399FB4(void *arg0, void *arg1, void *arg2, f32 farg0, f32 farg1, f32 farg2);

s32 fn_8039A03C(void *arg0, void *arg1);

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void Pos3f_8039A08C(f32 x, f32 y, f32 z) {
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = z;
}
static inline void Tex2f_8039A08C(f32 s, f32 t) {
    *(volatile f32 *)0xCC008000 = s;
    *(volatile f32 *)0xCC008000 = t;
}
#pragma pop
#pragma dont_inline on
void fn_8039A08C(s32 color);
#pragma dont_inline on
#pragma opt_lifetimes reset
#pragma opt_common_subs reset

#pragma global_optimizer off
void fn_8039A484(s32 arg0,s32 arg1,s32 arg2);
#pragma dont_inline on
#pragma global_optimizer reset
void fn_8039A658(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8039A758(void);

void fn_8039A7D8(void);

void fn_8039A840(void);

#pragma push
#pragma global_optimizer on
s32 fn_8039A8B0(s32 arg0, s32 arg1);
#pragma pop

void fn_8039A9CC(s32 arg0);

#pragma dont_inline on
void fn_8039AA14(void);
#pragma dont_inline off

void fn_8039AA18(void);

s32 fn_8039AA1C(const s32 *arg0);

void fn_8039AAF8(void);

#pragma dont_inline on
void fn_8039AB58(void);

void fn_8039AB64(void);

void fn_8039ABF8(void);

void fn_8039AC5C(u32 arg0);

#pragma push
#pragma dont_inline on
void fn_8039ACBC(s32 arg0);
#pragma pop

void fn_8039AD90(void);

#pragma dont_inline off

void * fn_8039ADC0(void);

s32 fn_8039ADCC(void);

#pragma push
#pragma auto_inline off
void fn_8039ADDC(s32 *arg0, const f32 *arg1);

void fn_8039AE10(f32 *arg0, const u32 *arg1);
#pragma pop

#pragma dont_inline on
s32 fn_8039AE3C(f32 farg0);

void fn_8039AE54(void);

f32 fn_8039AE58(s32 arg0);

f32 fn_8039AE80(u32 arg0);

#pragma opt_propagation off
void fn_8039AEA4(void *arg0, u8 *p, s32 size, s64 offset, s32 swap);
#pragma opt_propagation reset
void fn_8039AFEC(u8 *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_8039B0F0(void *arg0, s64 arg1, s32 arg2);
#pragma use_lmw_stmw reset

#pragma dont_inline off

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

#pragma dont_inline on
void fn_8039B1F8(void);

static u8 b0[0x400];
static u8 b1[0x80];
static u8 b2[0x60];
static u8 b3[0x58];
static u8 b4[0x60];
static u8 b5[0xC0];
static u8 b6[0x378];

#pragma push
#pragma global_optimizer off
M2C_UNK fn_8039B1FC(void);
#pragma pop
void fn_8039B290(void);

#pragma dont_inline off

void fn_8039B2C0(void);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8039B2D0(M2C_UNK arg0);
#pragma pop

void fn_8039B2E4(s32 arg0);

s32 fn_8039B2F8(s32 arg0);

void fn_8039B314(void *arg0, s32 arg1, s32 arg2);

typedef void Ret8039BBA8;
Ret8039BBA8 fn_8039BBA8(void *);
static inline void fn_8039B318_flush(u8 *b, s32 i) {
    u8 *p = b + i * 0x400;
    if (M2C_FIELD(p, s32 *, 0xB0) != 0) {
        fn_8039BBA8(p);
    }
}

#pragma push
#pragma global_optimizer on
M2C_UNK fn_8039B318(void);
#pragma pop

#pragma opt_strength_reduction off
void fn_8039B420(s32 *arg0, s32 *arg1, s32 *arg2);

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Blk8039B500 { u8 pad[0x5C]; s32 f; } Blk8039B500;
typedef struct BlkA8039B500 { u8 pad[0xC]; u32 flags; } BlkA8039B500;
typedef struct BlkB8039B500 { u8 pad[0x38]; u32 mode; } BlkB8039B500;
#pragma push
#pragma global_optimizer on
void fn_8039B500(s32 *arg0, s32 *arg1, s32 *arg2);
#pragma pop
#pragma pop
void fn_8039B5E8(void);

void fn_8039B5FC(void);

void fn_8039B610(s32 arg0, s32 arg1);

void fn_8039B674(s32 arg0, s32 arg1);

void fn_8039B6E0(s32 arg0, s32 arg1);

void fn_8039B744(s32 arg0, s32 arg1);

void fn_8039B7C8(s32 arg0, u32 arg1);

void fn_8039B8B4(s32 arg0, s32 arg1);

void fn_8039B8D4(f32 farg0, f32 farg1);

void fn_8039B8EC(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8039B90C(s32 arg0);

void fn_8039B944(s32 arg0, s32 arg1);

    static const f32 lightDefaultA8039[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultB8039[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 lightDefaultC8039[8] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultD8039[20] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
#pragma cplusplus off
void fn_8039B950(void);
#pragma cplusplus reset
void fn_8039B950(void) {
    extern s32 lbl_8056E020[];
    void fn_8039EBFC();
    u8 *d;
    s32 j;
    u8 *p = (u8 *) lbl_8056E020;
    s32 i;
    f32 *q;

    M2C_FIELD(p, s32 *, 0xAC) = 0;
    M2C_FIELD(p, s32 *, 0xB0) = 0;
    q = (f32 *) (p + 0xE8);
    q[0] = lightDefaultA8039[0];
    q[1] = lightDefaultA8039[1];
    q[2] = lightDefaultA8039[2];
    q[3] = lightDefaultA8039[3];
    q[4] = lightDefaultB8039[0];
    q[5] = lightDefaultB8039[1];
    q[6] = lightDefaultB8039[2];
    q[7] = lightDefaultB8039[3];
    d = p + 0x108;
    for (i = 0; i < 3; i++) {
        fn_8039EBFC(d, lightDefaultC8039, 0x20);
        d += 0x20;
    }
    d = p + 0x168;
    for (j = 0; j < 8; j++) {
        fn_8039EBFC(d, lightDefaultD8039, 0x50);
        d += 0x50;
    }
    fn_8039B2D0(0x10);
}

#pragma cplusplus off
void fn_8039BA48(void);
#pragma cplusplus reset
void fn_8039BA48(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);

    fn_8039B2D0(0x10);
}

#pragma cplusplus off
void fn_8039BA50(s32 arg0, s8 *arg1);
#pragma cplusplus reset
void fn_8039BA50(s32 arg0, s8 *arg1) {
    extern s32 lbl_8056E020[];
    void fn_8039EBFC();
    void fn_803A0C68();
    void fn_803A1010();
    struct Pair {
        u8 a[0x10];
        u8 b[0x10];
    };
    s8 *base = (s8 *)lbl_8056E020;
    u32 index;

    if (arg0 == 2) {
        fn_803A0C68(base + 0xE8, arg1 + 0x30);
    } else if (arg0 == 3) {
        fn_803A0C68(base + 0xF8, arg1 + 0x30);
    } else {
        index = arg0 - 4;
        if (index <= 2) {
            fn_803A1010(((struct Pair *)(base + 0x108))[index].a, arg1);
            fn_803A0C68(((struct Pair *)(base + 0x108))[index].b, arg1 + 0x30);
        } else {
            fn_8039EBFC(base + (arg0 - 7) * 0x50 + 0x168, arg1, 0x50);
        }
    }
    M2C_FIELD(base, s32 *, 0xB0) |= 1 << arg0;
}

#pragma cplusplus off
void fn_8039BB28(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039BB28(s32 arg0, s32 arg1) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;
    s32 mask = 1 << arg0;

    if (arg1 != 0) {
        p[0xAC / 4] |= mask;
    } else {
        p[0xAC / 4] &= ~mask;
    }
    p[0xB0 / 4] |= mask;
}

#pragma cplusplus off
void fn_8039BB6C(s32 arg0);
#pragma cplusplus reset
void fn_8039BB6C(s32 arg0) {
    extern s32 lbl_8056E020[];
    s32 var_r4;
    s32 *p = lbl_8056E020;

    var_r4 = p[0xAC / 4] & ~0x7FFC;
    if (arg0 != 0) {
        var_r4 = p[0xAC / 4] | 0x7FFC;
    }
    {
        s32 old = p[0xAC / 4] & 0x7FFC;
        p[0xAC / 4] = var_r4;
        p[0xB0 / 4] |= var_r4 ^ old;
    }
}


static inline u8 *LightSlot8039BBA8(u8 *base, s32 n) { return base + (n << 5) + 0x98; }
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma cplusplus off
Ret8039BBA8 fn_8039BBA8(void *arg0);
#pragma cplusplus reset
Ret8039BBA8 fn_8039BBA8(void *arg0) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    f32 fn_8039DF20(f32);
    void fn_8039E528(void *, const void *);
    M2C_UNK fn_8039E5C8(f32 *, s32, f32 *);
    void fn_8039E750();
    void fn_8039EBFC();
    void fn_803A0C68(void *, const void *);
    void fn_803A1010(M2C_UNK, M2C_UNK);
    f32 fn_803A10FC(const f32 *, const f32 *);
    void fn_803A1240(f32 *, const f32 *, const f32 *);
    void fn_803A12B0(f32 *, const f32 *, f32);
    extern u8 lbl_8056E678[];
    extern u8 lbl_8056EA90[];
    extern const u8 lbl_803DB7D0[];
    extern const f32 lbl_80575A68;
    u8 *p31, *p30, *p29, *p28, *p27, *p26, *p25, *p24;
    u8 *p23b, *p22b;
    u32 count, mask;
    u8 *p20, *p21, *p22, *p23;
    u32 bits, mask1;
    s32 k;
    u8 *base020, *base678;
    s32 n, i;
    u8 *p15;
    u8 *baseB7D0;
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    f32 sp8[4];
    f32 f30, f29, f4, f3;

    base020 = (u8 *) lbl_8056E020;
    baseB7D0 = (u8 *) lbl_803DB7D0;
    base678 = lbl_8056E678;
    if (M2C_FIELD(base020, u32 *, 0xB0) & 2) {
        M2C_FIELD(base020, u32 *, 0xB0) = (M2C_FIELD(base020, u32 *, 0xB0) & ~2) | (M2C_FIELD(base020, u32 *, 0xAC) & 0x7FF0);
    }
    if (M2C_FIELD(base020, u32 *, 0xB0) & 4) {
        M2C_FIELD(base020, u32 *, 0xB0) &= ~4;
        if (M2C_FIELD(base020, u32 *, 0xAC) & 4) {
            fn_803A0C68(base678 + 0x78, base020 + 0xE8);
        } else {
            fn_803A0C68(base678 + 0x78, lightDefaultA8039);
        }
    }
    if (M2C_FIELD(base020, u32 *, 0xB0) & 8) {
        M2C_FIELD(base020, u32 *, 0xB0) &= ~8;
        if (M2C_FIELD(base020, u32 *, 0xAC) & 8) {
            fn_803A0C68(base678 + 0x88, base020 + 0xF8);
        } else {
            fn_803A0C68(base678 + 0x88, lightDefaultB8039);
        }
    }
    p20 = base020 + 0x108;
    p21 = base678 + 0x98;
    p22 = base020 + 0x118;
    bits = (M2C_FIELD(base020, u32 *, 0xB0) >> 4) & 7;
    p23 = base678 + 0xA8;
    i = 0;
    n = 0;
    mask1 = 0x10;
    k = 0;
    for (; k < 3; k++, bits >>= 1, mask1 <<= 1) {
        if (M2C_FIELD(base020, u32 *, 0xAC) & mask1) {
            if (bits & 1) {
                fn_8039E750(p21, lbl_8056EA90, p20);
                fn_803A0C68(p23, p22);
            }
            p21 += 0x20;
            p23 += 0x20;
            n += 1;
        }
        p20 += 0x20;
        p22 += 0x20;
    }
    if (M2C_FIELD(base020, u32 *, 0xB0) & 0x7F80) {
        p23b = base020;
        p22b = base678;
        count = (M2C_FIELD(base020, u32 *, 0xB0) & 0x7F80) >> 7;
        p31 = base020 + 0x168;
        p30 = base678 + (n << 5) + 0x98;
        p29 = base678 + (n << 5) + 0xA8;
        p28 = base020 + 0x188;
        p27 = base678 + 0x118;
        p26 = base678 + 0xF8;
        p25 = base020 + 0x178;
        p24 = base678 + 0x108;
        p15 = lbl_8056E4A0;
        mask = 0x80;
        while (count != 0) {
            if (count & 1) {
                u32 type = (u8) M2C_FIELD(p31, u32 *, 0xC);
                if (type == 0x12) {
                    if (n < 3 && (M2C_FIELD(base020, u32 *, 0xAC) & mask)) {
                        fn_8039E528(sp38, base020 + 0xB4);
                        fn_8039E5C8(sp28, (s32) lbl_8056EA90, (f32 *) (p31 + 0x10));
                        fn_803A1240(sp18, sp28, sp38);
                        f30 = fn_803A10FC(sp18, sp18);
                        if (f30 < M2C_FIELD(p31, f32 *, 0x2C)) {
                            f29 = lbl_80575A68 / fn_8039DF20(f30);
                            fn_803A12B0(sp18, sp18, f29);
                            fn_803A0C68(sp8, p31 + 0x30);
                            f4 = M2C_FIELD(p31, f32 *, 0x28);
                            if (f30 > f4) {
                                f3 = f4 * (f29 * f29);
                                sp8[0] *= f3;
                                sp8[1] *= f3;
                                sp8[2] *= f3;
                            }
                            fn_803A1010((M2C_UNK) p30, (M2C_UNK) sp18);
                            fn_803A0C68(p29, sp8);
                            p30 += 0x20;
                            p29 += 0x20;
                            n += 1;
                        }
                    }
                } else if (type != 0) {
                    s32 bit = 1 << (0xF - i);
                    if (M2C_FIELD(base020, u32 *, 0xAC) & mask) {
                        M2C_FIELD(p15, s32 *, 0x28) |= bit;
                        fn_8039EBFC(p27, p28, 0x30);
                        fn_8039E750(p26, lbl_8056EA90, p31);
                        fn_8039E5C8((f32 *) p24, (s32) lbl_8056EA90, (f32 *) p25);
                        M2C_FIELD(p22b, s32 *, 0x104) = M2C_FIELD(p23b, s32 *, 0x174);
                    } else {
                        M2C_FIELD(p15, s32 *, 0x28) &= ~bit;
                    }
                    p27 += 0x50;
                    p26 += 0x50;
                    p24 += 0x50;
                    p22b += 0x50;
                    i += 1;
                    M2C_FIELD(base020, u32 *, 0xB0) &= ~mask;
                }
            }
            count >>= 1;
            mask <<= 1;
            p31 += 0x50;
            p28 += 0x50;
            p25 += 0x50;
            p23b += 0x50;
        }
        fn_8039B2D0(1);
    }
    for (p15 = LightSlot8039BBA8(base678, n); n < 3; n++) {
        fn_8039EBFC(p15, lightDefaultC8039, 0x20);
        p15 += 0x20;
    }
    fn_8039B2D0(0x10);
}
#pragma opt_propagation reset
#pragma opt_lifetimes reset

#pragma cplusplus off
M2C_UNK fn_8039BF84(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8039BF84(s32 arg0) {
    void fn_8039E270(void);
    extern s32 lbl_8056E020[];
    u8 *p = (u8 *)lbl_8056E020;

    ((void (*)(u8 *, s32))fn_8039E270)(p + 0xB4, arg0);
}

#pragma cplusplus off
void fn_8039BF98(void);
#pragma cplusplus reset
void fn_8039BF98(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);

    fn_8039B2D0(8);
}

#pragma cplusplus off
void fn_8039BFA0(void);
#pragma cplusplus reset
void fn_8039BFA0(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);

    fn_8039B2D0(8);
}

#pragma cplusplus off
void fn_8039BFA8(const void *arg0);
#pragma cplusplus reset
void fn_8039BFA8(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    M2C_FIELD(lbl_8056E5B8, f32 *, 0x0) = M2C_FIELD(arg0, f32 *, 0x0);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x4) = M2C_FIELD(arg0, f32 *, 0x4);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x8) = M2C_FIELD(arg0, f32 *, 0x8);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xC);
    fn_8039B2D0(8);
}

#pragma cplusplus off
void fn_8039BFD8(const void *arg0);
#pragma cplusplus reset
void fn_8039BFD8(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    M2C_FIELD(lbl_8056E5B8, f32 *, 0x20) = M2C_FIELD(arg0, f32 *, 0x0);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x24) = M2C_FIELD(arg0, f32 *, 0x4);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x28) = M2C_FIELD(arg0, f32 *, 0x8);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x2C) = M2C_FIELD(arg0, f32 *, 0xC);
    fn_8039B2D0(8);
}

#pragma cplusplus off
void fn_8039C008(const void *arg0);
#pragma cplusplus reset
void fn_8039C008(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    M2C_FIELD(lbl_8056E5B8, f32 *, 0x80) = M2C_FIELD(arg0, f32 *, 0x0);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x84) = M2C_FIELD(arg0, f32 *, 0x4);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x88) = M2C_FIELD(arg0, f32 *, 0x8);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x8C) = M2C_FIELD(arg0, f32 *, 0xC);
    fn_8039B2D0(8);
}

#pragma cplusplus off
void fn_8039C038(const void *arg0);
#pragma cplusplus reset
void fn_8039C038(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    M2C_FIELD(lbl_8056E5B8, f32 *, 0xA0) = M2C_FIELD(arg0, f32 *, 0x0);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0xA4) = M2C_FIELD(arg0, f32 *, 0x4);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0xA8) = M2C_FIELD(arg0, f32 *, 0x8);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xC);
    fn_8039B2D0(8);
}

#pragma cplusplus off
void * fn_8039C068(void);
#pragma cplusplus reset
void *fn_8039C068(void) {
    extern u8 lbl_8056E4A0[720];

    return &lbl_8056E4A0;
}

#pragma cplusplus off
void * fn_8039C074(void);
#pragma cplusplus reset
void *fn_8039C074(void) {
    extern u8 lbl_8056E5B8[720];

    return &lbl_8056E5B8;
}

#pragma cplusplus off
void fn_8039C080(Color4f *out, Color4f *input);
#pragma cplusplus reset
void fn_8039C080(Color4f *out, Color4f *input) {
 void *fn_8039C068(void); void *fn_8039C074(void);
 Color4f u, v, t, w;
 s32 flags=M2C_FIELD(fn_8039C068(),s32*,0x3C);
 Color4f *p=(Color4f*)fn_8039C074();
 out->r=(flags&1?p:input)->r;
 out->g=(flags&1?p:input)->g;
 out->b=(flags&1?p:input)->b;
 out->a=(flags&1?p:input)->a;
 if(flags&2) {

 t.r=out->r*p[4].r; t.g=out->g*p[4].g; t.b=out->b*p[4].b; t.a=out->a*p[4].a;
 u=t; out->r=u.r;out->g=u.g;out->b=u.b;out->a=u.a;
 }
 if(flags&4) {
 w.r=out->r+p[8].r;w.g=out->g+p[8].g;w.b=out->b+p[8].b;w.a=out->a+p[8].a;
 v=w;out->r=v.r;out->g=v.g;out->b=v.b;out->a=v.a;
 }
}

#pragma cplusplus off
void fn_8039C23C(Color4f *out, Color4f *in);
#pragma cplusplus reset
void fn_8039C23C(Color4f *out, Color4f *in) {
 u32 flags=M2C_FIELD(fn_8039C068(),u32 *,0x3c);
 u8 *state=fn_8039C074();
 Color4f mul, add, tempMul, tempAdd;
 out->r=(flags&0x10 ? (Color4f *)(state+0x10):in)->r;
 out->g=(flags&0x10 ? (Color4f *)(state+0x10):in)->g;
 out->b=(flags&0x10 ? (Color4f *)(state+0x10):in)->b;
 out->a=(flags&0x10 ? (Color4f *)(state+0x10):in)->a;
 if(flags&0x20) {
 tempMul.r=out->r*M2C_FIELD(state,f32 *,0x50);
 tempMul.g=out->g*M2C_FIELD(state,f32 *,0x54);
 tempMul.b=out->b*M2C_FIELD(state,f32 *,0x58);
tempMul.a=out->a*M2C_FIELD(state,f32 *,0x5c);
 mul=tempMul;
 { f32 a,b,g,r; r=mul.r; g=mul.g; b=mul.b; a=mul.a;
 out->r=r; out->g=g; out->b=b; out->a=a; }
 }
 if(flags&0x40) {
 tempAdd.r=out->r+M2C_FIELD(state,f32 *,0x90);
 tempAdd.g=out->g+M2C_FIELD(state,f32 *,0x94);
 tempAdd.b=out->b+M2C_FIELD(state,f32 *,0x98);
 tempAdd.a=out->a+M2C_FIELD(state,f32 *,0x9c);
 add=tempAdd;
 { f32 a,b,g,r; r=add.r; g=add.g; b=add.b; a=add.a;
 out->r=r; out->g=g; out->b=b; out->a=a; }
 }
}

#pragma cplusplus off
void fn_8039C3F8(f32 *out, f32 *input);
#pragma cplusplus reset
void fn_8039C3F8(f32 *out, f32 *input) {
void *fn_8039C068(void);
void *fn_8039C074(void);
Color4f mul, add;
u32 flags = M2C_FIELD(fn_8039C068(),u32*,0x3c);
u8 *state = fn_8039C074();
out[0] = (flags & 0x100 ? (f32*)(state+0x20):input)[0];
out[1] = (flags & 0x100 ? (f32*)(state+0x20):input)[1];
out[2] = (flags & 0x100 ? (f32*)(state+0x20):input)[2];
out[3] = (flags & 0x100 ? (f32*)(state+0x20):input)[3];
if(flags & 0x200) {
Color4f temp;
temp.r=out[0]*M2C_FIELD(state,f32*,0x60);
temp.g=out[1]*M2C_FIELD(state,f32*,0x64);
temp.b=out[2]*M2C_FIELD(state,f32*,0x68);
temp.a=out[3]*M2C_FIELD(state,f32*,0x6c);
mul=temp;
{ f32 a=mul.a,b=mul.b,g=mul.g,r=mul.r; out[0]=r;out[1]=g;out[2]=b;out[3]=a; }
}
if(flags & 0x400) {
Color4f temp;
temp.r=out[0]+M2C_FIELD(state,f32*,0xa0);
temp.g=out[1]+M2C_FIELD(state,f32*,0xa4);
temp.b=out[2]+M2C_FIELD(state,f32*,0xa8);
temp.a=out[3]+M2C_FIELD(state,f32*,0xac);
add=temp;
{ f32 a=add.a,b=add.b,g=add.g,r=add.r; out[0]=r;out[1]=g;out[2]=b;out[3]=a; }
}
}

#pragma cplusplus off
void fn_8039C5B4(Color4f *out, Color4f *in);
#pragma cplusplus reset
void fn_8039C5B4(Color4f *out, Color4f *in) {
#pragma dont_inline on
    Color4f mul, add;
    Color4f tmpMul, tmpAdd;
    u32 flags = M2C_FIELD(fn_8039C068(),u32*,0x3C);
    u8 *state = fn_8039C074();
    out->r = (flags & 0x1000 ? (Color4f*)(state+0x30) : in)->r;
    out->g = (flags & 0x1000 ? (Color4f*)(state+0x30) : in)->g;
    out->b = (flags & 0x1000 ? (Color4f*)(state+0x30) : in)->b;
    out->a = (flags & 0x1000 ? (Color4f*)(state+0x30) : in)->a;
    if(flags & 0x2000) {
        tmpMul.r = out->r * M2C_FIELD(state,f32*,0x70);
        tmpMul.g = out->g * M2C_FIELD(state,f32*,0x74);
        tmpMul.b = out->b * M2C_FIELD(state,f32*,0x78);
        tmpMul.a = out->a * M2C_FIELD(state,f32*,0x7C);
        mul = tmpMul;
        out->r=mul.r; out->g=mul.g; out->b=mul.b; out->a=mul.a;
    }
    if(flags & 0x4000) {
        tmpAdd.r = out->r + M2C_FIELD(state,f32*,0xB0);
        tmpAdd.g = out->g + M2C_FIELD(state,f32*,0xB4);
        tmpAdd.b = out->b + M2C_FIELD(state,f32*,0xB8);
        tmpAdd.a = out->a + M2C_FIELD(state,f32*,0xBC);
        add = tmpAdd;
        out->r=add.r; out->g=add.g; out->b=add.b; out->a=add.a;
    }
}

#pragma cplusplus off
void fn_8039C770(void);
#pragma cplusplus reset
void fn_8039C770(void) {
    u32 VIGetScanMode(void);
    u32 VIGetTvFormat(void);
    void fn_80313D80(void *, void *, s32, s32);
    void fn_802BBA30(void *);
    extern u8 lbl_80422418[];
    extern u8 lbl_80422490[];
    extern u8 lbl_804224CC[];
    extern u8 lbl_8056E9F0[];
    void *cfg;

    if (VIGetScanMode() == 2) {
        switch (VIGetTvFormat()) {
        case 0:
            cfg = lbl_80422418;
            break;
        case 1:
            cfg = lbl_80422490;
            break;
        case 5:
            cfg = lbl_804224CC;
            break;
        }
    } else {
        switch (VIGetTvFormat()) {
        case 0:
            cfg = lbl_80422418;
            break;
        case 1:
            cfg = lbl_80422490;
            break;
        case 5:
            cfg = lbl_804224CC;
            break;
        }
    }
    fn_80313D80(cfg, lbl_8056E9F0, 0, 0);
    fn_802BBA30(lbl_8056E9F0);
}

#pragma cplusplus off
void * fn_8039C840(void);
#pragma cplusplus reset
void *fn_8039C840(void) {
    extern u8 lbl_8056E9F0[720];

    return &lbl_8056E9F0;
}

#pragma cplusplus off
f32 fn_8039C84C(void);
#pragma cplusplus reset
f32 fn_8039C84C(void) {
    extern f32 lbl_8056FBF8;
    return lbl_8056FBF8;
}

#pragma cplusplus off
f32 fn_8039C854(void);
#pragma cplusplus reset
f32 fn_8039C854(void) {
    extern f32 lbl_8056FBFC;
    return lbl_8056FBFC;
}

#pragma cplusplus off
void fn_8039C85C(void);
#pragma cplusplus reset
void fn_8039C85C(void) {
    extern u8 lbl_8056E9F0[];
    extern const f32 lbl_80575A70;
    extern const f32 lbl_80575A74;
    extern const f32 lbl_80575A78;
    extern const f32 lbl_80575A7C;
    extern const f32 lbl_80575A80;
    extern const f32 lbl_80575A84;
    void fn_8039CC5C(s32);
    void fn_8039CC68(f32, f32);
    void fn_8039CC7C(f32, f32);
    void fn_8039CC90(f32, f32, f32, f32);
    void fn_8039CCAC(f32);
    void fn_8039CCBC(f32);
    void fn_8039CD70(f32, f32, f32, f32);
    void fn_8039CD40(f32, f32, f32, f32, f32);
    void fn_8039C9B0(void);
    f32 f31 = lbl_80575A70;
    f32 f30 = lbl_80575A74;
    f32 f29 = lbl_80575A78;

    fn_8039CC5C(0);
    fn_8039CC68((f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0xE), (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0x10));
    fn_8039CC7C(lbl_80575A7C, lbl_80575A7C);
    fn_8039CC90(lbl_80575A7C, lbl_80575A7C,
                (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0xE) - lbl_80575A80,
                (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0x10) - lbl_80575A80);
    fn_8039CCAC(f30);
    fn_8039CCBC(f29);
    fn_8039CD70(lbl_80575A7C, lbl_80575A7C, lbl_80575A80, lbl_80575A80);
    fn_8039CD40(lbl_80575A84 * (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0xE),
                lbl_80575A84 * (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0x10),
                lbl_80575A80, lbl_80575A80, f31);
    fn_8039C9B0();
}

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_8039C9B0(void);
#pragma cplusplus reset
void fn_8039C9B0(void)
{
  extern const f32 lbl_80575A84;
  extern const f32 lbl_80575A80;
  extern const f32 lbl_80575A7C;
  extern const f32 lbl_80575A90;
  f32 fn_8039DF18(f32);
  f32 fn_8039DF20(f32);
  f32 *g = (f32 *) lbl_8056E020;
  f32 *v = (f32 *) lbl_8056E500;
  f32 *o = (f32 *) lbl_8056E420;
  f32 y;
  f32 k;
  f32 c;
  f32 a;
  f32 scale;
  f32 b;
  f32 d;
  f32 x;
  f32 w;
  f32 h;
  f32 sb;
  f64 m;
  if ((((s32 *) g)[0x64 / 4] == 0) != 0)
  {
    k = lbl_80575A84;
  }
  else
  {
    k = lbl_80575A80;
  }
  x = g[0x80 / 4] + (v[0x28 / 4] - (lbl_80575A84 * g[0x78 / 4]));
  h = g[0x84 / 4] + (v[0x2C / 4] - (lbl_80575A84 * g[0x7C / 4]));
  h = h * k;
  w = v[0x34 / 4] * k;
  if (((s32 *) g)[0x98 / 4] == 0)
  {
    scale = v[0x38 / 4];
    o[0x10 / 4] = scale * v[0x30 / 4];
    o[0x14 / 4] = -scale * w;
    o[0x18 / 4] = lbl_80575A7C;
  }
  else
  {
    o[0x10 / 4] = v[0x30 / 4];
    o[0x14 / 4] = -w;
    o[0x18 / 4] = lbl_80575A80;
  }
  o[0x4 / 4] = v[0x3C / 4];
  o[0x0 / 4] = v[0x40 / 4];
  w = fn_8039DF18(x);
  y = fn_8039DF18(h);
  o[0x2C / 4] = lbl_80575A90 - ((w >= y) ? (w) : (y));
  c = fn_8039DF18(v[0x28 / 4] - v[0x18 / 4]);
  y = fn_8039DF18(v[0x2C / 4] - v[0x1C / 4]);
  a = fn_8039DF18(v[0x28 / 4] - v[0x20 / 4]);
  d = fn_8039DF18(v[0x2C / 4] - v[0x24 / 4]);
  b = y * k;
  d = d * k;
  o[0xC / 4] = (c >= a) ? (c) : (a);
  m = o[0x1C / 4] = (b >= d) ? (b) : (d);
  o[0x30 / 4] = o[0x10 / 4] / o[0xC / 4];
  o[0x38 / 4] = o[0x14 / 4] / ((f32) m);
  w = -o[0x30 / 4];
 h = -o[0x38 / 4];
 o[0x34 / 4] = w;
 o[0x3C / 4] = h;
  y = v[0x38 / 4];
  c = v[0x30 / 4] * o[0xC / 4];
  k = (v[0x34 / 4] * ((f32) m)) / k;
  a = lbl_80575A80 / fn_8039DF20((y * y) + (c * c));
  sb = lbl_80575A80 / fn_8039DF20((y * y) + (k * k));
  o[0x64 / 4] = lbl_80575A7C;
  o[0x74 / 4] = lbl_80575A7C;
  o[0x50 / 4] = lbl_80575A7C;
  o[0x40 / 4] = lbl_80575A7C;
  o[0x68 / 4] = (-c) * a;
  o[0x60 / 4] = y * a;
  o[0x70 / 4] = (-y) * a;
  o[0x78 / 4] = (-c) * a;
  o[0x54 / 4] = y * sb;
  o[0x58 / 4] = (-k) * sb;
  o[0x44 / 4] = (-y) * sb;
  o[0x48 / 4] = (-k) * sb;
}
#pragma pop

#pragma cplusplus off
void fn_8039CC5C(s32 arg0);
#pragma cplusplus reset
void fn_8039CC5C(s32 arg0) {
    extern s32 lbl_8056E500[];
    lbl_8056E500[0] = arg0;
}

#pragma cplusplus off
void fn_8039CC68(f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_8039CC68(f32 farg0, f32 farg1) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 8) = farg0;
    M2C_FIELD(p, f32 *, 0xC) = farg1;
}

#pragma cplusplus off
void fn_8039CC7C(f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_8039CC7C(f32 farg0, f32 farg1) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x10) = farg0;
    M2C_FIELD(p, f32 *, 0x14) = farg1;
}

#pragma cplusplus off
void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x18) = farg0;
    M2C_FIELD(p, f32 *, 0x1C) = farg1;
    M2C_FIELD(p, f32 *, 0x20) = farg2;
    M2C_FIELD(p, f32 *, 0x24) = farg3;
}

#pragma cplusplus off
void fn_8039CCAC(f32 farg0);
#pragma cplusplus reset
void fn_8039CCAC(f32 farg0) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x3C) = farg0;
}

#pragma cplusplus off
void fn_8039CCBC(f32 farg0);
#pragma cplusplus reset
void fn_8039CCBC(f32 farg0) {
    extern s32 lbl_8056E500[];
    extern f32 lbl_80575A94;
    extern f32 lbl_80575A98;
    extern f32 lbl_80575A9C;
    extern f32 lbl_80575AA0;
    s32 fn_800160C8();
    s32 *p;

    switch (fn_800160C8() - 0x7D1) {
    case 5:
        farg0 = lbl_80575A94;
        break;
    case 6:
        farg0 = lbl_80575A98;
        break;
    case 12:
        farg0 = lbl_80575A9C;
        break;
    case 13:
        farg0 = lbl_80575AA0;
        break;
    }
    p = lbl_8056E500;
    M2C_FIELD(p, f32 *, 0x40) = farg0;
}

#pragma cplusplus off
void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
#pragma cplusplus reset
void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x28) = farg0;
    M2C_FIELD(p, f32 *, 0x2C) = farg1;
    M2C_FIELD(p, f32 *, 0x30) = farg2;
    M2C_FIELD(p, f32 *, 0x34) = farg3;
    M2C_FIELD(p, f32 *, 0x38) = farg4;
}

#pragma cplusplus off
f32 fn_8039CD60(void);
#pragma cplusplus reset
f32 fn_8039CD60(void) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    return M2C_FIELD(p, f32 *, 0x38);
}

#pragma cplusplus off
void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x44) = farg0;
    M2C_FIELD(p, f32 *, 0x48) = farg1;
    M2C_FIELD(p, f32 *, 0x4C) = farg2;
    M2C_FIELD(p, f32 *, 0x50) = farg3;
}

#pragma cplusplus off
void fn_8039CD8C(s32 arg0);
#pragma cplusplus reset
void fn_8039CD8C(s32 arg0) {
    extern s32 lbl_8056E020[];

    M2C_FIELD(lbl_8056E020, s32 *, 0x98) = arg0;
}

#pragma cplusplus off
void fn_8039CD9C(f32 farg0);
#pragma cplusplus reset
void fn_8039CD9C(f32 farg0) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;

    M2C_FIELD(p, f32 *, 0xA0) = farg0;
}

void fn_8039D024(const f32 *);
#pragma cplusplus off
void fn_8039CDAC(void);
#pragma cplusplus reset
void fn_8039CDAC(void) {
 M2C_UNK fn_8039B2D0(M2C_UNK);
M2C_FIELD(lbl_8056E020,u8*,0x54)=0x40;
M2C_FIELD(lbl_8056E020,s32*,0x2c)=0;
M2C_FIELD(lbl_8056E020,s32*,0x3c)=0;
M2C_FIELD(lbl_8056E020,s32*,0x40)=3952;
M2C_FIELD(lbl_8056E020,s32*,0x4)=0;
M2C_FIELD(lbl_8056E020,s32*,0x8)=0;
M2C_FIELD(lbl_8056E020,s32*,0xc)=1;
M2C_FIELD(lbl_8056E020,s32*,0x68)=1;
M2C_FIELD(lbl_8056E020,s32*,0x6c)=1;
M2C_FIELD(lbl_8056E020,s32*,0x70)=1;
M2C_FIELD(lbl_8056E020,s32*,0x74)=0;
M2C_FIELD(lbl_8056E020,s32*,0xa8)=0;
M2C_FIELD(lbl_8056E020,s32*,0x58)=0;
M2C_FIELD(lbl_8056E020,s32*,0x5c)=0;
M2C_FIELD(lbl_8056E020,s32*,0x44)=0;
M2C_FIELD(lbl_8056E020,s32*,0x48)=0;
M2C_FIELD(lbl_8056E020,s32*,0x3e8)=0;
M2C_FIELD(lbl_8056E020,s32*,0x3ec)=0;
M2C_FIELD(lbl_8056E020,s32*,0xe4)=1;
M2C_FIELD(lbl_8056E4A0,s32*,0x28)=0;
M2C_FIELD(lbl_8056E4A0,s32*,0x0)=0;
M2C_FIELD(lbl_8056E4A0,s32*,0x4)=0;
M2C_FIELD(lbl_8056E4A0,s32*,0x8)=0;
M2C_FIELD(lbl_8056E4A0,s32*,0xc)=0;
M2C_FIELD(lbl_8056E4A0,s32*,0x50)=1;
M2C_FIELD(lbl_8056E4A0,f32*,0x20)=lbl_80575AA8;
M2C_FIELD(lbl_8056E4A0,f32*,0x24)=lbl_80575AA8;
M2C_FIELD(lbl_8056E4A0,f32*,0x30)=lbl_80575AA8;
M2C_FIELD(lbl_8056E4A0,f32*,0x34)=lbl_80575AA8;
M2C_FIELD(lbl_8056E4A0,f32*,0x40)=lbl_80575AA8;
M2C_FIELD(lbl_8056E4A0,f32*,0x44)=lbl_80575AA8;
M2C_FIELD(lbl_8056E4A0,s32*,0x54)=0xF70;
M2C_FIELD(lbl_8056E4A0,f32*,0x4C)=lbl_80575AAC;
M2C_FIELD(lbl_8056E4A0,s32*,0x58)=0;
fn_8039CEF4(lbl_80575AB0,lbl_80575AB4,lbl_80575AA8,lbl_80575AB8);
fn_8039D024(lbl_803DB860);
M2C_FIELD(lbl_8056E4A0,f32*,0x5C)=lbl_80575AB8;
M2C_FIELD(lbl_8056E420,f32*,0x20)=lbl_80575ABC;
fn_8039B2D0(1);
}

#pragma cplusplus off
void fn_8039CEBC(void);
#pragma cplusplus reset
void fn_8039CEBC(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    fn_8039B2D0(1);
}

#pragma cplusplus off
void fn_8039CEC4(void);
#pragma cplusplus reset
void fn_8039CEC4(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];

    M2C_FIELD(lbl_8056E4A0, s32 *, 8) = 1;
    fn_8039B2D0(1);
}

#pragma cplusplus off
void fn_8039CEDC(void);
#pragma cplusplus reset
void fn_8039CEDC(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];

    M2C_FIELD(lbl_8056E4A0, s32 *, 8) = 0;
    fn_8039B2D0(1);
}

#pragma push
#pragma opt_strength_reduction off
#pragma cplusplus off
void fn_8039CEF4(f32 farg0,f32 farg1,f32 farg2,f32 farg3);
#pragma cplusplus reset
void fn_8039CEF4(f32 farg0,f32 farg1,f32 farg2,f32 farg3) {
s32 fn_800160C8(void);
void fn_8039D3CC(s32,f32,f32,f32,f32);
void fn_8039DEFC(f32,f32,f32,f32);
M2C_UNK fn_8039B2D0(M2C_UNK);
f32 delta, span, a,b,numerator;
s32 mode;
u8 *q=lbl_8056E4A0;
s32 *p=lbl_8056E020;
if(lbl_80570BC0!=0) {
farg1=-farg1;farg0=-farg0;
farg3=lbl_80575AB8-farg3;
farg2=lbl_80575AB8-farg2;
span=farg0-farg1;
a=lbl_80575AC0*farg3;
M2C_FIELD(p,s32*,0x20)=2;
b=lbl_80575AC0*farg2;
M2C_FIELD(q,f32*,0x14)=a;
delta=b-a;
M2C_FIELD(q,f32*,0x10)=b;
M2C_FIELD(p,f32*,0x24)=farg0;
numerator=farg0*delta;
M2C_FIELD(p,f32*,0x28)=farg1;
M2C_FIELD(q,f32*,0x18)=b-(numerator/span);
M2C_FIELD(q,f32*,0x1C)=-(delta/span);
} else {
mode=fn_800160C8();
farg1=-farg1; farg0=-farg0;
if(2000<mode && 3000>mode)fn_8039D3CC(mode,farg0,farg1,farg2,farg3);
else if(mode>1000)fn_8039DEFC(farg0,farg1,farg2,farg3);
}
fn_8039B2D0(1);
}
#pragma pop
#pragma cplusplus off
void fn_8039D024(const f32 *arg0);
#pragma cplusplus reset
void fn_8039D024(const f32 *arg0) {
    M2C_UNK __cvt_fp2unsigned();
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern const f32 lbl_80575AC0;
    extern s32 lbl_8056E020[];
    s32 r;
    s32 g;
    s32 b;

    r = __cvt_fp2unsigned(lbl_80575AC0 * arg0[0]);
    g = __cvt_fp2unsigned(lbl_80575AC0 * arg0[1]);
    b = __cvt_fp2unsigned(lbl_80575AC0 * arg0[2]);
    M2C_FIELD(lbl_8056E020, u32 *, 0xA4) = (r & 0xFF) | ((g & 0xFF) << 8) | ((b & 0xFF) << 16);
    fn_8039B2D0(1);
}

#pragma cplusplus off
void fn_8039D0B4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039D0B4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern s32 lbl_8056E020[];

    lbl_8056E020[0x29] = ((arg1 & 0xFF) << 8) | (arg0 & 0xFF) | ((arg2 & 0xFF) << 16);
    fn_8039B2D0(1);
}

#pragma cplusplus off
void fn_8039D0D4(void);
#pragma cplusplus reset
void fn_8039D0D4(void) {
void fn_80316660(s32, Color4b, f32,f32,f32,f32);
extern const s32 lbl_8056FC00;
extern s32 lbl_8056FC04;
extern f32 lbl_8056FC08,lbl_80570BC4;
u32 packed;
u8 *base=(u8*)lbl_8056E020;
u8 *state=lbl_8056E4A0;
if(lbl_8056FC00) {
Color4b color;
s32 *view=lbl_8056E500;
if(M2C_FIELD(state,s32*,8)) {
packed=M2C_FIELD(base,u32*,0xA4);
color.r=packed;
color.g=packed>>8;
color.b=packed>>16;
color.a=255;
if(lbl_8056FC04) {
lbl_8056FC08=M2C_FIELD(base,f32*,0x28);
lbl_80570BC4=M2C_FIELD(base,f32*,0x24);
}
fn_80316660(M2C_FIELD(base,s32*,0x20),color,lbl_80570BC4,lbl_8056FC08,-M2C_FIELD(view,f32*,0x3C),-M2C_FIELD(view,f32*,0x40));
} else {
color.r=color.g=color.b=color.a=0;
fn_80316660(0,color,lbl_80575AA8,lbl_80575AA8,lbl_80575AA8,lbl_80575AA8);
}
} else {
Color4b color;
color.r=color.g=color.b=color.a=0;
fn_80316660(0,color,lbl_80575AA8,lbl_80575AA8,lbl_80575AA8,lbl_80575AA8);
}
}

#pragma push
#pragma optimization_level 3
#pragma cplusplus off
void fn_8039D200(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039D200(s32 arg0, s32 arg1) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;

    p[arg0 + 1] = (arg1 != 0) ? TRUE : FALSE;
}
#pragma pop
#pragma global_optimizer off
#pragma cplusplus off
void fn_8039D224(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
void fn_8039D224(s32 arg0,s32 arg1,s32 arg2) {
 Flags8039D224 *flags=(Flags8039D224*)lbl_8056E020;
 flags->first=arg0!=0;
 flags->second=arg1!=0;
 flags->third=arg2!=0;
}
#pragma global_optimizer reset

#pragma opt_common_subs off
#pragma cplusplus off
void fn_8039D260(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039D260(s32 arg0, s32 arg1, s32 arg2) {
    s32 *flags = (s32 *)lbl_8056E020 + 26;
    flags[0] = arg0 != 0;
    flags[1] = arg1 != 0;
    flags[2] = arg2 != 0;
}
#pragma opt_common_subs reset

#pragma cplusplus off
void fn_8039D29C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039D29C(s32 arg0, s32 arg1) {
    extern s32 lbl_8056E020[];
    s32 *p;
    s32 var_r0;

    p = lbl_8056E020;
    var_r0 = 0;
    if (arg0 != 0) {
        var_r0 |= 0xFF000000;
    }
    if (arg1 != 0) {
        var_r0 |= 0xFFFFFF;
    }
    p[0x74 / 4] = var_r0;
}

#pragma cplusplus off
void fn_8039D2CC(s32 arg0, f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_8039D2CC(s32 arg0, f32 farg0, f32 farg1) {
    extern u8 lbl_8056E4A0[720];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    u8 *p = lbl_8056E4A0;
    if (arg0 == 0) {
        M2C_FIELD(p, f32 *, 0x20) = farg0;
        M2C_FIELD(p, f32 *, 0x24) = farg1;
    } else if (arg0 == 1) {
        M2C_FIELD(p, f32 *, 0x30) = farg0;
        M2C_FIELD(p, f32 *, 0x34) = farg1;
    } else {
        M2C_FIELD(p, f32 *, 0x40) = farg0;
        M2C_FIELD(p, f32 *, 0x44) = farg1;
    }
    fn_8039B2D0(1);
}

#pragma cplusplus off
void fn_8039D30C(f64 farg0);
#pragma cplusplus reset
void fn_8039D30C(f64 farg0) {
    extern s32 lbl_8056E020[];
    extern const f32 lbl_80575AC4;
    void fn_8039ADDC();
    s32 spC;
    f32 sp8;

    sp8 = (f32) farg0 * lbl_80575AC4;
    fn_8039ADDC(&spC, &sp8);
    M2C_FIELD(lbl_8056E020, u8 *, 0x54) = spC;
}

#pragma cplusplus off
void fn_8039D354(s32 arg0);
#pragma cplusplus reset
void fn_8039D354(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0x3E8 / 4] = arg0;
}

#pragma cplusplus off
void fn_8039D364(s32 arg0);
#pragma cplusplus reset
void fn_8039D364(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0x3EC / 4] = arg0;
}

#pragma cplusplus off
void fn_8039D374(f32 farg0);
#pragma cplusplus reset
void fn_8039D374(f32 farg0) {
    extern u8 lbl_8056E4A0[720];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    M2C_FIELD(lbl_8056E4A0, f32 *, 0x4C) = farg0;
    fn_8039B2D0(1);
}

#pragma cplusplus off
void fn_8039D388(s32 arg0);
#pragma cplusplus reset
void fn_8039D388(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0xE4 / 4] = arg0;
}

#pragma cplusplus off
void fn_8039D398(f32 farg0);
#pragma cplusplus reset
void fn_8039D398(f32 farg0) {
    extern u8 lbl_8056E4A0[720];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    M2C_FIELD(lbl_8056E4A0, f32 *, 0x5C) = farg0;
    fn_8039B2D0(1);
}

#pragma cplusplus off
void fn_8039D3AC(s32 arg0);
#pragma cplusplus reset
void fn_8039D3AC(s32 arg0) {
    extern u8 lbl_8056E4A0[720];
    extern s32 lbl_8056E020[];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    M2C_FIELD(lbl_8056E4A0, s32 *, 0x58) = arg0;
    M2C_FIELD(lbl_8056E020, s32 *, 0xA8) = arg0;
    fn_8039B2D0(1);
}

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_8039D3CC(s32 sel, f32 a, f32 b, f32 c, f32 d);
#pragma cplusplus reset
void fn_8039D3CC(s32 sel, f32 a, f32 b, f32 c, f32 d) {
    void fn_8039D42C(f32, f32);
    void fn_8039D504(f32, f32);
    void fn_8039D61C(f32, f32);
    void fn_8039D6F4(f32, f32);
    void fn_8039D7EC(f32, f32);
    void fn_8039D8E4(f32, f32);
    void fn_8039D9DC(f32, f32);
    void fn_8039DA94(f32, f32);
    void fn_8039DB6C(f32, f32);
    void fn_8039DC24(f32, f32);
    void fn_8039DCAC(f32, f32);
    void fn_8039DD34(f32, f32);
    void fn_8039DDEC(f32, f32);
    void fn_8039DE74(f32, f32);

    switch (sel) {
    case 0x7D1: fn_8039D42C(a, b); break;
    case 0x7D2: fn_8039D504(a, b); break;
    case 0x7D3: fn_8039D61C(a, b); break;
    case 0x7D4: fn_8039D6F4(a, b); break;
    case 0x7D5: fn_8039D7EC(a, b); break;
    case 0x7D6: fn_8039D8E4(a, b); break;
    case 0x7D7: fn_8039D9DC(a, b); break;
    case 0x7D8: fn_8039DA94(a, b); break;
    case 0x7D9: fn_8039DB6C(a, b); break;
    case 0x7DA: fn_8039DC24(a, b); break;
    case 0x7DB: fn_8039DCAC(a, b); break;
    case 0x7DC: fn_8039DD34(a, b); break;
    case 0x7DD: fn_8039DDEC(a, b); break;
    case 0x7DE: fn_8039DE74(a, b); break;
    }
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
void fn_8039D42C(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D42C(f32 x, f32 y) {
s32 i;
const CursorRec39D *rec;
s32 id;
s32 *state=lbl_8056E020;
if(lbl_80575AC8==y && lbl_80575ACC==x) i=0;
else if(lbl_80575AD0==y && lbl_80575AA8==x) i=1;
else if(lbl_80575AD0==y && lbl_80575AD4==x) i=2;
else { state[8]=2; M2C_FIELD(state,f32*,0x24)=x; M2C_FIELD(state,f32*,0x28)=y; return; }
rec=&lbl_80439C08+i;
id=(&lbl_80439C08)[i].id;
state[8]=id;
M2C_FIELD(state,f32*,0x24)=(f32)rec->x;
M2C_FIELD(state,f32*,0x28)=(f32)rec->y;
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
void fn_8039D504(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D504(f32 x, f32 y) {
s32 i;
const CursorRec39D *rec;
s32 id;
s32 *state=lbl_8056E020;
if(lbl_80575AE0==y && lbl_80575AA8==x) i=0;
else if(lbl_80575AE4==y && lbl_80575AB8==x) i=1;
else if(lbl_80575AE4==y && lbl_80575AE8==x) i=2;
else if(lbl_80575AE4==y && lbl_80575AEC==x) i=3;
else if(lbl_80575AF0==y && lbl_80575AF4==x) i=4;
else { state[8]=2; M2C_FIELD(state,f32*,0x24)=x; M2C_FIELD(state,f32*,0x28)=y; return; }
rec=&lbl_80439C38+i;
id=(&lbl_80439C38)[i].id;
state[8]=id;
M2C_FIELD(state,f32*,0x24)=(f32)rec->x;
M2C_FIELD(state,f32*,0x28)=(f32)rec->y;
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
void fn_8039D61C(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D61C(f32 x, f32 y) {
s32 i;
const CursorRec39D *rec;
s32 id;
s32 *state=lbl_8056E020;
if(lbl_80575AF8==y && lbl_80575AFC==x) i=0;
else if(lbl_80575B00==y && lbl_80575AF4==x) i=1;
else if(lbl_80575B00==y && lbl_80575B04==x) i=2;
else { state[8]=2; M2C_FIELD(state,f32*,0x24)=x; M2C_FIELD(state,f32*,0x28)=y; return; }
rec=&lbl_80439C88+i;
id=(&lbl_80439C88)[i].id;
state[8]=id;
M2C_FIELD(state,f32*,0x24)=(f32)rec->x;
M2C_FIELD(state,f32*,0x28)=(f32)rec->y;
}
#pragma pop

#pragma push
#pragma opt_lifetimes on
#pragma scheduling on
#pragma cplusplus off
void fn_8039D6F4(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D6F4(f32 x, f32 y) {
s32 i;
s32 *state=lbl_8056E020;
if(lbl_80575AF8==y && lbl_80575AFC==x) i=0;
else if(lbl_80575B08==y && lbl_80575AA8==x) i=1;
else if(lbl_80575B00==y && lbl_80575AA8==x) i=2;
else if(lbl_80575B00==y && lbl_80575B04==x) i=3;
else { state[8]=2; M2C_FIELD(state,f32*,0x24)=x; M2C_FIELD(state,f32*,0x28)=y; return; }
state[8]=(&lbl_80439CB8)[i].id;
M2C_FIELD(state,f32*,0x24)=(f32)(&lbl_80439CB8)[i].x;
M2C_FIELD(state,f32*,0x28)=(f32)(&lbl_80439CB8)[i].y;
}
#pragma pop

#pragma cplusplus off
void fn_8039D7EC(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D7EC(f32 x, f32 y) {
s32 i;
s32 *state=lbl_8056E020;
if(lbl_80575B00==y && lbl_80575AA8==x) i=0;
else if(lbl_80575B0C==y && lbl_80575AB8==x) i=1;
else if(lbl_80575AF0==y && lbl_80575AB8==x) i=2;
else if(lbl_80575AF0==y && lbl_80575B10==x) i=3;
else { state[8]=2; M2C_FIELD(state,f32*,0x24)=x; M2C_FIELD(state,f32*,0x28)=y; return; }
state[8]=(&lbl_80439CF8)[i].id;
M2C_FIELD(state,f32*,0x24)=(f32)(&lbl_80439CF8)[i].x;
M2C_FIELD(state,f32*,0x28)=(f32)(&lbl_80439CF8)[i].y;
}

#pragma cplusplus off
void fn_8039D8E4(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D8E4(f32 x, f32 y) {
s32 i;
s32 *state=lbl_8056E020;
if(lbl_80575B14==y && lbl_80575AA8==x) i=0;
else if(lbl_80575B18==y && lbl_80575AA8==x) i=1;
else if(lbl_80575B1C==y && lbl_80575AA8==x) i=2;
else if(lbl_80575B20==y && lbl_80575AA8==x) i=3;
else { state[8]=2; M2C_FIELD(state,f32*,0x24)=x; M2C_FIELD(state,f32*,0x28)=y; return; }
state[8]=(&lbl_80439D38)[i].id;
M2C_FIELD(state,f32*,0x24)=(f32)(&lbl_80439D38)[i].x;
M2C_FIELD(state,f32*,0x28)=(f32)(&lbl_80439D38)[i].y;
}

#pragma cplusplus off
void fn_8039D9DC(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D9DC(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    s32 i;

    if (lbl_80575B08 == y && lbl_80575AE8 == x) i = 0;
    else if (lbl_80575AF8 == y && lbl_80575AA8 == x) i = 1;
    else {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
        return;
    }
    {
        const CursorRec39D *tbl = &lbl_80439D78;
        dest[8] = tbl[i].id;
        ((f32 *)dest)[9] = tbl[i].x;
        ((f32 *)dest)[10] = tbl[i].y;
    }
}

#pragma cplusplus off
void fn_8039DA94(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DA94(f32 x, f32 y) {
s32 i;
s32 *state=lbl_8056E020;
if(lbl_80575B00==y && lbl_80575B04==x) i=0;
else if(lbl_80575B24==y && lbl_80575AA8==x) i=1;
else if(lbl_80575B08==y && lbl_80575AE4==x) i=2;
else { state[8]=2; M2C_FIELD(state,f32*,0x24)=x; M2C_FIELD(state,f32*,0x28)=y; return; }
state[8]=(&lbl_80439D98)[i].id;
M2C_FIELD(state,f32*,0x24)=(f32)(&lbl_80439D98)[i].x;
M2C_FIELD(state,f32*,0x28)=(f32)(&lbl_80439D98)[i].y;
}

#pragma cplusplus off
void fn_8039DB6C(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DB6C(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    s32 i;

    if (lbl_80575B28 == y && lbl_80575B2C == x) i = 0;
    else if (lbl_80575AF0 == y && lbl_80575B2C == x) i = 1;
    else {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
        return;
    }
    {
        const CursorRec39D *tbl = &lbl_80439DC8;
        dest[8] = tbl[i].id;
        ((f32 *)dest)[9] = tbl[i].x;
        ((f32 *)dest)[10] = tbl[i].y;
    }
}

#pragma cplusplus off
void fn_8039DC24(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DC24(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    const CursorRec39D *rec;

    if (lbl_80575B30 != y || lbl_80575B28 != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = &lbl_80439DE8;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

#pragma cplusplus off
void fn_8039DCAC(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DCAC(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    const CursorRec39D *rec;

    if (lbl_80575B34 != y || lbl_80575AA8 != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = &lbl_80439DF8;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

#pragma cplusplus off
void fn_8039DD34(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DD34(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    s32 i;

    if (lbl_80575B08 == y && lbl_80575B38 == x) i = 0;
    else if (lbl_80575AE0 == y && lbl_80575AA8 == x) i = 1;
    else {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
        return;
    }
    {
        const CursorRec39D *tbl = &lbl_80439E08;
        dest[8] = tbl[i].id;
        ((f32 *)dest)[9] = tbl[i].x;
        ((f32 *)dest)[10] = tbl[i].y;
    }
}

#pragma cplusplus off
void fn_8039DDEC(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DDEC(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    const CursorRec39D *rec;

    if (lbl_80575B3C != y || lbl_80575AA8 != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = &lbl_80439E28;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

#pragma cplusplus off
void fn_8039DE74(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DE74(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    const CursorRec39D *rec;

    if (lbl_80575B40 != y || lbl_80575B08 != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = &lbl_80439E38;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

#pragma cplusplus off
void fn_8039DEFC(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
void fn_8039DEFC(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;

    M2C_FIELD(p, s32 *, 0x20) = 2;
    M2C_FIELD(p, f32 *, 0x24) = farg0;
    M2C_FIELD(p, f32 *, 0x28) = farg1;
}

#pragma cplusplus off
f32 fn_8039DF18(f32 farg0);
#pragma cplusplus reset
f32 fn_8039DF18(f32 farg0) {
    return __fabsf(farg0);
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
f32 fn_8039DF20(f32 farg0);
#pragma cplusplus reset
f32 fn_8039DF20(f32 farg0) {
    void fn_802930B4(char *, s32, char *, ...);
    f32 fn_802932D0(f32);
    extern const f32 lbl_80575B48;
    extern char lbl_80439EA4[];
    extern char lbl_80439E80[];

    if (!(farg0 >= lbl_80575B48)) {
        fn_802930B4(lbl_80439EA4, 0x273, lbl_80439E80);
    }
    if (farg0 <= lbl_80575B48) {
        return lbl_80575B48;
    }
    return farg0 * fn_802932D0(farg0);
}
#pragma pop

#pragma cplusplus off
void fn_8039DF9C(f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_8039DF9C(f32 farg0, f32 farg1) {
    f32 fn_8039DF20(f32);
    fn_8039DF20((farg0 * farg0) + (farg1 * farg1));
}

#pragma cplusplus off
f32 fn_8039DFA8(s32 arg0);
#pragma cplusplus reset
f32 fn_8039DFA8(s32 arg0) {
    f32 fn_80293300(f32, f32);
    extern const f32 lbl_80575B4C;
    extern const f32 lbl_80575B50;
    f32 temp_f2;

    temp_f2 = (f32) arg0;
    return fn_80293300(lbl_80575B50 * (lbl_80575B4C * temp_f2), temp_f2);
}

#pragma cplusplus off
f32 fn_8039DFF4(s32 arg0);
#pragma cplusplus reset
f32 fn_8039DFF4(s32 arg0) {
    f32 fn_80293370(f32, f32);
    extern const f32 lbl_80575B4C;
    extern const f32 lbl_80575B50;
    f32 temp_f2;

    temp_f2 = (f32) arg0;
    return fn_80293370(lbl_80575B50 * (lbl_80575B4C * temp_f2), temp_f2);
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_8039E040(f32 *arg0, f32 *arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_8039E040(f32 *arg0, f32 *arg1, s32 arg2) {
    M2C_UNK fn_802933D0(f32 *, f32 *, f32, f32);
    extern const f32 lbl_80575B4C;
    extern const f32 lbl_80575B50;
    f32 temp_f2;

    temp_f2 = (f32) arg2;
    fn_802933D0(arg0, arg1, lbl_80575B50 * (lbl_80575B4C * temp_f2), temp_f2);
}
#pragma pop

#pragma cplusplus off
f32 fn_8039E08C(s32 arg0);
#pragma cplusplus reset
f32 fn_8039E08C(s32 arg0) {
    M2C_UNK fn_8039E040(f32 *, f32 *, s32);
    f32 spC;
    f32 sp8;

    fn_8039E040(&spC, &sp8, arg0);
    return spC / sp8;
}

#pragma cplusplus off
s32 fn_8039E0C4(void);
#pragma cplusplus reset
s32 fn_8039E0C4(void) {
    f64 fn_8022457C();
    extern f32 lbl_80575B60;
    return (s32) (lbl_80575B60 * (f32) fn_8022457C());
}

#pragma cplusplus off
s32 fn_8039E0FC(s32 arg0);
#pragma cplusplus reset
s32 fn_8039E0FC(s32 arg0) {
    extern s32 lbl_80570BC8;
    s32 temp_r3;

    temp_r3 = lbl_80570BC8;
    lbl_80570BC8 = arg0;
    return temp_r3;
}

#pragma cplusplus off
u64 fn_8039E10C(u64 seed);
#pragma cplusplus reset
u64 fn_8039E10C(u64 seed) { extern u64 lbl_80570BD0; u64 old=lbl_80570BD0; lbl_80570BD0=seed; return old; }

#pragma cplusplus off
f32 fn_8039E128(f32 farg0);
#pragma cplusplus reset
f32 fn_8039E128(f32 farg0) {
    extern const f32 lbl_80575B70;
    extern u64 lbl_80570BD0;
    s64 value;

    *(s64 *)&lbl_80570BD0 = *(s64 *)&lbl_80570BD0 * 0x5851F42D4C957F2DLL + 1;
    value = *(s64 *)&lbl_80570BD0;
    return ((f32) (u32) (*(u32 *)&value & 0x7FFFFFFF) * farg0) / lbl_80575B70;
}

#pragma cplusplus off
u64 fn_8039E1AC(u64 seed);
#pragma cplusplus reset
u64 fn_8039E1AC(u64 seed) { extern u64 lbl_80570BD8; u64 old=lbl_80570BD8; lbl_80570BD8=seed; return old; }

#pragma cplusplus off
s32 fn_8039E1C8(u32 arg0);
#pragma cplusplus reset
s32 fn_8039E1C8(u32 arg0) {
    extern u64 lbl_80570BD8;
    union {
        u64 full;
        struct {
            u32 hi;
            u32 lo;
        } part;
    } seed;

    lbl_80570BD8 = lbl_80570BD8 * 0x5851F42D4C957F2DULL + 1;
    seed.full = lbl_80570BD8;
    return (seed.part.hi & 0x7FFFFFFF) % arg0;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8039E234(void);
#pragma cplusplus reset
void fn_8039E234(void) {
    u64 fn_8039E1AC(u64);

    fn_8039E0FC(0);
    fn_8039E10C(0);
    fn_8039E1AC(0);
}
#pragma dont_inline off

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_8039E270();
#pragma cplusplus reset
void fn_8039E270(arg0, arg1)
u32 arg0;
u32 arg1;
{
    M2C_UNK fn_80345F30(u32, u32);

    if (arg1 != arg0) {
        fn_80345F30(arg1, arg0);
    }
}
#pragma pop

#pragma dont_inline off

#pragma cplusplus off
void fn_8039E28C(void);
#pragma cplusplus reset
void fn_8039E28C(void) {
    M2C_UNK fn_80345F00();
    fn_80345F00();
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8039E290(void *arg0);
#pragma cplusplus reset
void fn_8039E290(void *arg0) {
    void fn_8039E5AC(void *, const void *);
    
    fn_8039E5AC(arg0, ((s32 *)lbl_803DB7A0));
}

#pragma cplusplus off
void fn_8039E29C(void *arg0);
#pragma cplusplus reset
void fn_8039E29C(void *arg0) {
    void fn_8039E560(void *, const void *);
    
    fn_8039E560(arg0, ((s32 *)lbl_803DB7A0));
}

#pragma dont_inline off

#pragma cplusplus off
void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80345F70(s32, s32, s32);
    fn_80345F70(arg1, arg2, arg0);
}

#pragma scheduling off
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_8039E2BC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039E2BC(s32 arg0, s32 arg1) {
f32 *m=(f32*)arg0, *v=(f32*)arg1;
f32 t2,c,t1,b,t0,a,y,x;
y=v[1];
t1=m[1];
c=m[5];
a=y*t1;
t2=m[9];
b=y*c;
x=v[0];
c=y*t2;
t0=m[0];
t1=m[4];
a=x*t0+a;
t2=m[8];
b=x*t1+b;
y=v[2];
c=x*t2+c;
t0=m[2];
t1=m[6];
t2=m[10];
a=y*t0+a;
t0=m[3];
b=y*t1+b;
t1=m[7];
c=y*t2+c;
t2=m[11];
t0=t0+a;
t1=t1+b;
t2=t2+c;
m[3]=t0; m[7]=t1; m[11]=t2;
}
#pragma opt_lifetimes reset
#pragma scheduling reset

#pragma cplusplus off
void fn_8039E338(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039E338(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039E2BC(s32, s32);
    void fn_8039E270(void);

    fn_8039E270();
    fn_8039E2BC(arg0, arg2);
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_8039E37C(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8039E37C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80346350(void *, f32, f32, f32);
    M2C_UNK fn_80345F70(M2C_UNK, M2C_UNK, M2C_UNK);
    u8 sp8[0x30];
    f32 z;
    f32 y;
    f32 x;

    if (arg1 != 0) {
        z = M2C_FIELD(arg1, f32 *, 8);
        y = M2C_FIELD(arg1, f32 *, 4);
        x = M2C_FIELD(arg1, f32 *, 0);
        fn_80346350(sp8, x, y, z);
        fn_80345F70(arg0, (M2C_UNK) sp8, arg0);
    }
}
#pragma pop

#pragma cplusplus off
void fn_8039E3D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039E3D0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E37C(s32, s32);
    void fn_8039E270(void);

    fn_8039E270();
    fn_8039E37C(arg0, arg2);
}

void fn_80346090(f32 *a, f32 *b);
static inline void fn_8039E414_set(f32 *d, f32 a, f32 b, f32 c, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k, f32 l, f32 m) {
    d[0] = a;
    d[1] = b;
    d[2] = c;
    d[3] = e;
    d[4] = f;
    d[5] = g;
    d[6] = h;
    d[7] = i;
    d[8] = j;
    d[9] = k;
    d[10] = l;
    d[11] = m;
}

#pragma cplusplus off
void fn_8039E414(f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
void fn_8039E414(f32 *arg0, const f32 *arg1) {
f32 res[12];
f32 tmp[12];
f32 v11,v10,v9,v8,v7,v6,v5,v4,v3,v2,v1,v0;
v0=arg1[0];
v1=arg1[1];
v2=arg1[2];
v3=arg1[3];
v4=arg1[4];
v5=arg1[5];
v6=arg1[6];
v7=arg1[7];
v8=arg1[8];
v9=arg1[9];
v10=arg1[10];
v11=arg1[11];
tmp[0]=v0;
tmp[1]=v1;
tmp[2]=v2;
tmp[3]=v3;
tmp[4]=v4;
tmp[5]=v5;
tmp[6]=v6;
tmp[7]=v7;
tmp[8]=v8;
tmp[9]=v9;
tmp[10]=v10;
tmp[11]=v11;
fn_80346090(tmp,res);
arg0[0]=res[0];
arg0[1]=res[1];
arg0[2]=res[2];
arg0[3]=res[3];
arg0[4]=res[4];
arg0[5]=res[5];
arg0[6]=res[6];
arg0[7]=res[7];
arg0[8]=res[8];
arg0[9]=res[9];
arg0[10]=res[10];
arg0[11]=res[11];
}

#pragma cplusplus off
void fn_8039E508(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_8039E508(void *arg0, void *arg1) {
    void fn_80346040(void *, void *);

    if (arg1 != NULL) {
        fn_80346040(arg1, arg0);
    } else {
        fn_80346040(arg0, arg0);
    }
}

#pragma cplusplus off
void fn_8039E528(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039E528(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2C);
}

#pragma cplusplus off
void fn_8039E544(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039E544(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x2C) = M2C_FIELD(arg1, f32 *, 8);
}

#pragma cplusplus off
void fn_8039E560(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039E560(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x10) = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x14) = M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x18) = M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_FIELD(arg1, f32 *, 0x28);
}

#pragma cplusplus off
void fn_8039E5AC(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039E5AC(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x2C) = M2C_FIELD(arg1, f32 *, 0x2C);
}

#pragma cplusplus off
M2C_UNK fn_8039E5C8(f32 *arg0, s32 mtx, f32 *arg2);
#pragma cplusplus reset
M2C_UNK fn_8039E5C8(f32 *arg0, s32 mtx, f32 *arg2) {
    f32 *arg1 = (f32 *)mtx;
    f32 x;
    f32 y;
    f32 z;
    f32 x2;
    f32 y2;
    f32 z2;

    if (arg2 == NULL) {
        return;
    }
    if (arg2 == arg0) {
        x = arg1[3] + (arg1[0] * arg2[0] + arg1[1] * arg2[1] + arg1[2] * arg2[2]);
        y = arg1[7] + (arg1[4] * arg2[0] + arg1[5] * arg2[1] + arg1[6] * arg2[2]);
        z = arg1[11] + (arg1[8] * arg2[0] + arg1[9] * arg2[1] + arg1[10] * arg2[2]);
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
    } else {
        x2 = arg1[3] + (arg1[0] * arg2[0] + arg1[1] * arg2[1] + arg1[2] * arg2[2]);
        y2 = arg1[7] + (arg1[4] * arg2[0] + arg1[5] * arg2[1] + arg1[6] * arg2[2]);
        z2 = arg1[11] + (arg1[8] * arg2[0] + arg1[9] * arg2[1] + arg1[10] * arg2[2]);
        arg0[0] = x2;
        arg0[1] = y2;
        arg0[2] = z2;
    }
}

#pragma cplusplus off
void fn_8039E6D0(f32 (*arg0)[4], s32 arg1, f32 (*arg2)[4], s32 arg3);
#pragma cplusplus reset
void fn_8039E6D0(f32 (*arg0)[4], s32 arg1, f32 (*arg2)[4], s32 arg3) {
    M2C_UNK fn_8039E5C8();

    if (arg2 == NULL) {
        return;
    }
    while (arg3 != 0) {
        fn_8039E5C8(*arg0++, arg1, *arg2++);
        arg3--;
    }
}

#pragma cplusplus off
void fn_8039E750(f32 *arg0, f32 *arg1, f32 *arg2);
#pragma cplusplus reset
void fn_8039E750(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 x;
    f32 y;
    f32 z;
    f32 x2;
    f32 y2;
    f32 z2;

    if (arg0 == arg2) {
        x = arg2[0] * arg1[0] + arg2[1] * arg1[1] + arg2[2] * arg1[2];
        y = arg2[0] * arg1[4] + arg2[1] * arg1[5] + arg2[2] * arg1[6];
        z = arg2[0] * arg1[8] + arg2[1] * arg1[9] + arg2[2] * arg1[10];
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
    } else {
        x2 = arg2[0] * arg1[0] + arg2[1] * arg1[1] + arg2[2] * arg1[2];
        y2 = arg2[0] * arg1[4] + arg2[1] * arg1[5] + arg2[2] * arg1[6];
        z2 = arg2[0] * arg1[8] + arg2[1] * arg1[9] + arg2[2] * arg1[10];
        arg0[0] = x2;
        arg0[1] = y2;
        arg0[2] = z2;
    }
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_8039E820(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8039E820(s32 arg0, s32 arg1) {
    M2C_UNK fn_802935B0(void *, f32, f32, f32, f32);
    M2C_UNK fn_80345F70(M2C_UNK, M2C_UNK, M2C_UNK);
    extern const f32 lbl_80575B78;
    extern const f32 lbl_80575B7C;
    extern const f32 lbl_80575B80;
    u8 sp8[0x30];
    f32 temp_f4;

    temp_f4 = (f32) arg1;
    fn_802935B0(sp8, lbl_80575B78 * (lbl_80575B7C * temp_f4), lbl_80575B80, lbl_80575B80, temp_f4);
    fn_80345F70(arg0, (M2C_UNK) sp8, arg0);
}

#pragma cplusplus off
M2C_UNK fn_8039E894(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8039E894(s32 arg0, s32 arg1) {
    M2C_UNK fn_802935B0(void *, f32, f32, f32, f32);
    M2C_UNK fn_80345F70(M2C_UNK, M2C_UNK, M2C_UNK);
    extern const f32 lbl_80575B78;
    extern const f32 lbl_80575B7C;
    extern const f32 lbl_80575B80;
    u8 sp8[0x30];
    f32 temp_f4;

    temp_f4 = (f32) arg1;
    fn_802935B0(sp8, lbl_80575B80, lbl_80575B78 * (lbl_80575B7C * temp_f4), lbl_80575B80, temp_f4);
    fn_80345F70(arg0, (M2C_UNK) sp8, arg0);
}

#pragma cplusplus off
M2C_UNK fn_8039E908(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8039E908(s32 arg0, s32 arg1) {
    M2C_UNK fn_802935B0(void *, f32, f32, f32, f32);
    M2C_UNK fn_80345F70(M2C_UNK, M2C_UNK, M2C_UNK);
    extern const f32 lbl_80575B78;
    extern const f32 lbl_80575B7C;
    extern const f32 lbl_80575B80;
    u8 sp8[0x30];
    f32 temp_f4;

    temp_f4 = (f32) arg1;
    fn_802935B0(sp8, lbl_80575B80, lbl_80575B80, lbl_80575B78 * (lbl_80575B7C * temp_f4), temp_f4);
    fn_80345F70(arg0, (M2C_UNK) sp8, arg0);
}

#pragma pop

#pragma cplusplus off
void fn_8039E97C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039E97C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E820(s32, s32);
    void fn_8039E270(void);

    fn_8039E270();
    fn_8039E820(arg0, arg2);
}

#pragma cplusplus off
void fn_8039E9C0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039E9C0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E894(s32, s32);
    void fn_8039E270(void);

    fn_8039E270();
    fn_8039E894(arg0, arg2);
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_8039EA04(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039EA04(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E908(s32, s32);
    void fn_8039E270(void);

    fn_8039E270();
    fn_8039E908(arg0, arg2);
}
#pragma pop

#pragma cplusplus off
void fn_8039EA48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void fn_8039EA48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_8039EA04(s32, s32, s32);
    M2C_UNK fn_8039E894(s32, s32);
    M2C_UNK fn_8039E820(s32, s32);

    fn_8039EA04(arg0, arg1, arg4);
    fn_8039E894(arg0, arg3);
    fn_8039E820(arg0, arg2);
}

#pragma cplusplus off
void fn_8039EAA8(s32 arg0, f32 arg1, f32 arg2, f32 arg3);
#pragma cplusplus reset
void fn_8039EAA8(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    extern const f32 lbl_80575B90;
    extern const f32 lbl_80575B94;
    s32 a;
    s32 b;
    s32 c;

    a = (s32) (lbl_80575B90 * (arg1 / lbl_80575B94));
    b = (s32) (lbl_80575B90 * (arg2 / lbl_80575B94));
    c = (s32) (lbl_80575B90 * (arg3 / lbl_80575B94));
    fn_8039E908(arg0, c);
    fn_8039E894(arg0, b);
    fn_8039E820(arg0, a);
}

#pragma cplusplus off
void fn_8039EB40(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039EB40(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x14) = M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x18) = M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_FIELD(arg1, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0x2C) = M2C_FIELD(arg1, f32 *, 0x2C);
}

#pragma cplusplus off
void fn_8039EBA4(void);
#pragma cplusplus reset
void fn_8039EBA4(void) {
    fn_8039E28C();
}

#pragma cplusplus off
void fn_8039EBA8(f32 *arg0, const f32 *arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039EBA8(f32 *arg0, const f32 *arg1, s32 arg2) {
    extern const f32 lbl_80575B80;

    arg1 += arg2;
    arg0[3] = lbl_80575B80;
    arg0[0] = arg1[0];
    arg0[1] = arg1[4];
    arg0[2] = arg1[8];
}

#pragma cplusplus off
void fn_8039EBD0(f32 *arg0, s32 arg1, const f32 *arg2);
#pragma cplusplus reset
void fn_8039EBD0(f32 *arg0, s32 arg1, const f32 *arg2) {
    arg0 += arg1;
    arg0[0] = arg2[0];
    arg0[4] = arg2[1];
    arg0[8] = arg2[2];
}

#pragma cplusplus off
M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK memset(M2C_UNK, s32, M2C_UNK);
    return memset(arg0, 0, arg1);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8039EBFC(void);
#pragma cplusplus reset
void fn_8039EBFC(void) {
    M2C_UNK memcpy();
    memcpy();
}

#pragma cplusplus off
void fn_8039EC00(s32 *arg0, const s32 *arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039EC00(s32 *arg0, const s32 *arg1, s32 arg2) {
    for (; arg2 > 0; arg2--) {
        *arg0++ = *arg1++;
    }
}

#pragma cplusplus off
u32 fn_8039EC84(u16 *arg0, u32 arg1, u32 arg2, u32 arg3);
#pragma cplusplus reset
u32 fn_8039EC84(u16 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    u32 mid;

    while (arg2 - arg1 > 1) {
        mid = (arg1 + arg2) >> 1;
        if (arg3 >= arg0[(arg1 + arg2) >> 1]) {
            arg1 = mid;
        }
        if (arg3 < arg0[mid]) {
            arg2 = mid;
        }
    }
    if (arg3 >= arg0[arg1]) {
        arg1 = arg2;
    }
    return arg1;
}

#pragma scheduling 750
#pragma cplusplus off
f32 fn_8039ECE0(const void *arg0, s32 arg1);
#pragma cplusplus reset
f32 fn_8039ECE0(const void *arg0, s32 arg1) {
    extern f32 lbl_80575B98;
    u16 raw;
    f32 fv;
    union {
        u32 i;
        f32 f;
    } out;
    s32 v;
    s32 type;

    type = M2C_FIELD(arg0, u8 *, 1);
    switch (type) {
    case 2:
        raw = M2C_FIELD(arg0, u16 **, 0xC)[arg1];
        v = (u16) __lhbrx(&raw, 0);
        if (v & 0x8000) {
            v |= 0xFFFF8000;
        }
        break;
    case 1:
        fv = M2C_FIELD(arg0, f32 **, 0xC)[arg1];
        out.i = __lwbrx(&fv, 0);
        return out.f;
    case 3:
        v = M2C_FIELD(arg0, u8 **, 0xC)[arg1];
        if (v & 0x80) {
            v |= 0xFFFFFF80;
        }
        break;
    default:
        v = 0;
        break;
    }
    v <<= 0xF - M2C_FIELD(arg0, s8 *, 2);
    return lbl_80575B98 * (f32) v;
}
#pragma scheduling reset
typedef struct Curve8039EDB4 { u16 f0; u16 f2; u32 f4; u32 f8; } Curve8039EDB4;
typedef const Curve8039EDB4 *CurveArg8039EDB4;
#pragma cplusplus off
f32 fn_8039EDB4(CurveArg8039EDB4 arg0,s32 input,f32 time,f32 end);
#pragma cplusplus reset
f32 fn_8039EDB4(CurveArg8039EDB4 arg0,s32 input,f32 time,f32 end) {
#pragma dont_inline on
 extern f32 lbl_80575BA8,lbl_80575BAC;
 f32 startTime, duration;
 u32 frame;
 u32 raw0,raw1,raw2;
 u16 half[2];
 s32 arg1;
 f32 first,second;
 double result;
 u32 count,table;
 u32 rawTable=arg0->f8;
 s32 index;
 raw0=rawTable;
 arg1=input;
 if(__lwbrx(&raw0,0)==0) {
 if(time>end) {
 first=fn_8039ECE0((u8 *)arg0,arg1);
 second=fn_8039ECE0((u8 *)arg0,0);
 result=(time-(end-lbl_80575BA8))*(second-first)+first;
 } else {
 first=fn_8039ECE0((u8 *)arg0,arg1);
 second=fn_8039ECE0((u8 *)arg0,arg1+1);
 fn_8039AE10(&startTime,(u32 *)&arg1);
 result=(time-startTime)*(second-first)+first;
 }
 } else {
 raw2=arg0->f4;
 count=__lwbrx(&raw2,0);
 raw1=rawTable;
 table=__lwbrx(&raw1,0);
 index=fn_8039EC84((u16 *)table,0,count,(u16)arg1);
 startTime=lbl_80575BAC;
 if(index!=0) {
 { s32 previous=index-1; half[1]=((u16 *)arg0->f8)[previous]; }
 frame=(u16)__lhbrx(&half[1],0);
 fn_8039AE10(&startTime,&frame);
 }
 half[0]=((u16 *)arg0->f8)[index];
 frame=(u16)__lhbrx(&half[0],0);
 fn_8039AE10(&duration,&frame);
 time-=startTime;
 duration-=startTime;
 first=fn_8039ECE0((u8 *)arg0,index);
 second=fn_8039ECE0((u8 *)arg0,index+1);
 result=time*((second-first)/duration)+first;
 }
 return result;
}

#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling on
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling off
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling off
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling on
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling off
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling on
#pragma opt_store_scheduling on
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling off
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling on
#pragma opt_store_scheduling on
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling off
#pragma opt_prologue reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_store_scheduling on
#pragma scheduling 750
#pragma cplusplus off
void fn_8039EF84(s32 dst, s32 arg1, f32 time, f32 scale);
#pragma cplusplus reset
void fn_8039EF84(s32 dst, s32 arg1, f32 time, f32 scale) {
  s32 index;
  f32 temp1;
  union {u32 i; f32 f;} swap1;
  f32 temp2;
  union {u32 i; f32 f;} swap2;
  f32 *arg0;
  u64 bits;
  s32 *curves;
  f32 *values;
  arg0 = (f32*)dst;
  bits = M2C_FIELD(arg1,u64*,0);
  curves = M2C_FIELD(arg1,s32**,8);
  values = M2C_FIELD(arg1,f32**,12);
  fn_8039ADDC(&index,&time);
  if(curves==0) {
  while(bits != 0) {
  if(bits & 0x8000000000000000ULL) {
  temp1=*values;
  swap1.i=__lwbrx(&temp1,0);
  *arg0=swap1.f;
  values++;
  }
  bits <<= 1; arg0++;
  }
  } else {
  while(bits != 0) {
  if(bits & 0x8000000000000000ULL) {
  temp2=*values;
  swap2.i=__lwbrx(&temp2,0);
  *arg0=swap2.f;
  {s32 curve=*curves;
  if(curve) { *arg0 += fn_8039EDB4((CurveArg8039EDB4)curve,index,time,scale); }
  }
  curves++; values++;
  }
  bits <<= 1; arg0++;
  }
  }
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus off
void fn_8039F0B8(void);
#pragma cplusplus reset
void fn_8039F0B8(void) {
    void fn_8039F224(s32);
    void fn_8039F234(s32);
    extern s32 lbl_80570BE0;

    lbl_80570BE0 = 1;
    fn_8039F234(0xC);
    fn_8039F224(-1);
}

#pragma dont_inline off

#pragma cplusplus off
void fn_8039F0EC(void);
#pragma cplusplus reset
void fn_8039F0EC(void) {

}

#pragma cplusplus off
void fn_8039F0F0(f32 farg0, f32 farg1, const char *fmt, ...);
#pragma cplusplus reset
void fn_8039F0F0(f32 farg0, f32 farg1, const char *fmt, ...) {
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
    s32 fn_8039F23C(void);
    s32 fn_8039F22C(void);
    M2C_UNK fn_8039F59C(s32, s32, s32, s32, s32, s32, s32, s32, u8 *);
    void fn_803A1938(void);
    extern s32 lbl_80570BE0;
    s32 vsnprintf(s32, s32, const char *, va_list);
    u8 buf[0x80];
    va_list_t list;
    s32 v;
    u32 w;

    if (lbl_80570BE0 != 0) {
        buf[0x7F] = 0;
        __builtin_va_info(&list);
        vsnprintf((s32) buf, 0x7F, fmt, (void *) list);
        fn_803A1938();
        v = fn_8039F23C();
        w = fn_8039F22C();
        fn_8039F59C((s32) farg0, (s32) farg1, v, v, w & 0xFF, (w >> 8) & 0xFF, (w >> 16) & 0xFF, w >> 24, buf);
    }
}

#pragma cplusplus off
void fn_8039F200(void);
#pragma cplusplus reset
void fn_8039F200(void) {

}

#pragma cplusplus off
void fn_8039F204(void);
#pragma cplusplus reset
void fn_8039F204(void) {
    extern s32 lbl_80570BE0;
    lbl_80570BE0 = 0;
}

#pragma cplusplus off
void fn_8039F210(void);
#pragma cplusplus reset
void fn_8039F210(void) {
    extern s32 lbl_80570BE0;
    lbl_80570BE0 = 1;
}

#pragma cplusplus off
s32 fn_8039F21C(void);
#pragma cplusplus reset
s32 fn_8039F21C(void) {
    extern s32 lbl_80570BE0;
    return lbl_80570BE0;
}

#pragma cplusplus off
void fn_8039F224(s32 arg0);
#pragma cplusplus reset
void fn_8039F224(s32 arg0) {
    extern s32 lbl_80570BE4;
    lbl_80570BE4 = arg0;
}

#pragma cplusplus off
s32 fn_8039F22C(void);
#pragma cplusplus reset
s32 fn_8039F22C(void) {
    extern s32 lbl_80570BE4;
    return lbl_80570BE4;
}

#pragma cplusplus off
void fn_8039F234(s32 arg0);
#pragma cplusplus reset
void fn_8039F234(s32 arg0) {
    extern s32 lbl_80570BE8;
    lbl_80570BE8 = arg0;
}

#pragma cplusplus off
s32 fn_8039F23C(void);
#pragma cplusplus reset
s32 fn_8039F23C(void) {
    extern s32 lbl_80570BE8;
    return lbl_80570BE8;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8039F244(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
#pragma cplusplus reset
void fn_8039F244(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    int GXBegin(s32, s32, s32);
    extern void *lbl_80570BEC;
    s16 x0;
    s16 x1;
    s16 y0;
    s16 y1;
    s16 s0;
    s16 s1;
    s16 t0;
    s16 t1;

    x0 = arg0;
    y0 = arg1;
    x1 = x0 + arg2;
    y1 = y0 + arg3;
    s0 = arg8;
    t0 = arg9;
    s1 = arg8 + M2C_FIELD(lbl_80570BEC, u16 *, 0x10);
    t1 = arg9 + M2C_FIELD(lbl_80570BEC, u16 *, 0x12);
    GXBegin(0x80, 0, 4);

    *(volatile s16 *) 0xCC008000 = x0;
    *(volatile s16 *) 0xCC008000 = y0;
    *(volatile s16 *) 0xCC008000 = 0;
    *(volatile u8 *) 0xCC008000 = arg4;
    *(volatile u8 *) 0xCC008000 = arg5;
    *(volatile u8 *) 0xCC008000 = arg6;
    *(volatile u8 *) 0xCC008000 = arg7;
    *(volatile s16 *) 0xCC008000 = s0;
    *(volatile s16 *) 0xCC008000 = t0;

    *(volatile s16 *) 0xCC008000 = x1;
    *(volatile s16 *) 0xCC008000 = y0;
    *(volatile s16 *) 0xCC008000 = 0;
    *(volatile u8 *) 0xCC008000 = arg4;
    *(volatile u8 *) 0xCC008000 = arg5;
    *(volatile u8 *) 0xCC008000 = arg6;
    *(volatile u8 *) 0xCC008000 = arg7;
    *(volatile s16 *) 0xCC008000 = s1;
    *(volatile s16 *) 0xCC008000 = t0;

    *(volatile s16 *) 0xCC008000 = x1;
    *(volatile s16 *) 0xCC008000 = y1;
    *(volatile s16 *) 0xCC008000 = 0;
    *(volatile u8 *) 0xCC008000 = arg4;
    *(volatile u8 *) 0xCC008000 = arg5;
    *(volatile u8 *) 0xCC008000 = arg6;
    *(volatile u8 *) 0xCC008000 = arg7;
    *(volatile s16 *) 0xCC008000 = s1;
    *(volatile s16 *) 0xCC008000 = t1;

    *(volatile s16 *) 0xCC008000 = x0;
    *(volatile s16 *) 0xCC008000 = y1;
    *(volatile s16 *) 0xCC008000 = 0;
    *(volatile u8 *) 0xCC008000 = arg4;
    *(volatile u8 *) 0xCC008000 = arg5;
    *(volatile u8 *) 0xCC008000 = arg6;
    *(volatile u8 *) 0xCC008000 = arg7;
    *(volatile s16 *) 0xCC008000 = s0;
    *(volatile s16 *) 0xCC008000 = t1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8039F364(s32 arg0);
#pragma cplusplus reset
void fn_8039F364(s32 arg0) {
    M2C_UNK fn_80314D70(u8 *, s32, u16, u16, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(u8 *, M2C_UNK, M2C_UNK, f32, f32, f32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXLoadTexObj(u8 *, M2C_UNK);
    extern void *lbl_80570BEC;
    extern const f32 lbl_80575BB0;
    u8 obj[0x20];

    fn_80314D70(obj, arg0, M2C_FIELD(lbl_80570BEC, u16 *, 0x1E), M2C_FIELD(lbl_80570BEC, u16 *, 0x20), M2C_FIELD(lbl_80570BEC, u16 *, 0x18), 0, 0, 0);
    fn_80314FD0(obj, 1, 1, lbl_80575BB0, lbl_80575BB0, lbl_80575BB0, 0, 0, 0);
    GXLoadTexObj(obj, 0);
}

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_8039F3DC(void);
#pragma cplusplus reset
void fn_8039F3DC(void) {
 M2C_UNK GXSetProjection(u8*,s32); M2C_UNK fn_80345F00(); void fn_80316A50(s32,s32,s32); M2C_UNK GXSetNumTexGens(u8); M2C_UNK GXSetNumTevStages(u8); M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetTexCoordGen2(s32,s32,s32,s32,s32,s32); M2C_UNK GXSetTevOrder(s32,s32,s32,s32); M2C_UNK fn_803169A0(s32,s32,s32,s32);
 M2C_UNK fn_80346660(u8*,f32,f32,f32,f32,f32,f32);
 M2C_UNK fn_80346350(void*,f32,f32,f32);
 f32 fn_8039C84C(); f32 fn_8039C854();
 extern void *lbl_80570BEC;
 extern const f32 lbl_80575BB0,lbl_80575BB4,lbl_80575BB8;
 u8 sp68[0x40],sp38[0x30],sp8[0x30];
 f32 y, x;
 f32 width=fn_8039C84C();
 fn_80346660(sp68,lbl_80575BB0,fn_8039C854(),lbl_80575BB0,width,lbl_80575BB0,lbl_80575BB4);
 GXSetProjection(sp68,1);fn_80345F00(sp38);GXLoadPosMtxImm(sp38,0);GXSetCurrentMtx(0);fn_80316A50(1,7,1);
 y=lbl_80575BB8/(f32)M2C_FIELD(lbl_80570BEC,u16*,0x20);
 x=lbl_80575BB8/(f32)M2C_FIELD(lbl_80570BEC,u16*,0x1E);
 fn_80346350(sp8,x,y,lbl_80575BB8);
 GXLoadTexMtxImm(sp8,30,1);GXSetNumTexGens(1);GXSetTexCoordGen2(0,1,4,30,0,125);
 GXSetNumChans(1);GXSetNumTevStages(1);GXSetTevOp(0,0);GXSetTevOrder(0,0,0,4);fn_803169A0(1,4,5,0);GXClearVtxDesc();
 GXSetVtxDesc(9,1);GXSetVtxDesc(11,1);GXSetVtxDesc(13,1);
 GXSetVtxAttrFmt(0,9,1,3,0);GXSetVtxAttrFmt(0,11,1,5,0);GXSetVtxAttrFmt(0,13,1,3,0);
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8039F59C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 *str);
#pragma cplusplus reset
s32 fn_8039F59C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 *str) {
    u8 *fn_803505D0(u8 *, s32 *, s32 *, s32 *, s32 *);
    void fn_8039F244(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_8039F364(s32);
    void fn_8039F3DC();
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 total;

    total = 0;
    fn_8039F3DC();
    while ((s8) *str != 0) {
        str = fn_803505D0(str, &a, &b, &c, &d);
        fn_8039F364(a);
        fn_8039F244(arg0 + total, arg1, arg2, arg3, arg4, arg5, arg6, arg7, b, c);
        total += (d * arg2) / 24;
    }
    return total;
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus off
void fn_8039F67C(void *arg0, const void *arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039F67C(void *arg0, const void *arg1, s32 arg2) {
    f32 fn_8039DF20(f32);
    M2C_UNK fn_8039E040(f32 *, f32 *, s32);
    f32 s;
    f32 c;
    f32 x;
    f32 y;
    f32 z;
    f32 t;

    x = M2C_FIELD(arg1, f32 *, 0);
    y = M2C_FIELD(arg1, f32 *, 4);
    z = M2C_FIELD(arg1, f32 *, 8);
    fn_8039E040(&s, &c, arg2 >> 1);
    t = s / fn_8039DF20(x * x + y * y + z * z);
    M2C_FIELD(arg0, f32 *, 0) = x * t;
    M2C_FIELD(arg0, f32 *, 4) = y * t;
    M2C_FIELD(arg0, f32 *, 8) = z * t;
    M2C_FIELD(arg0, f32 *, 0xC) = c;
}

#pragma cplusplus off
void fn_8039F728(f32 *arg0, const f32 *arg1, const f32 *arg2);
#pragma cplusplus reset
void fn_8039F728(f32 *arg0, const f32 *arg1, const f32 *arg2) {
    f32 tmp[4];
    f32 y2, z1, z2, y1, x2, w1, x1, w2;

    x1 = arg1[0];
    x2 = arg2[0];
    w2 = arg2[3];
    y1 = arg1[1];
    w1 = arg1[3];
    z1 = arg1[2];
    y2 = arg2[1];
    z2 = arg2[2];
    tmp[0] = w1 * x2 + x1 * w2 + y1 * z2 - z1 * y2;
    tmp[1] = w1 * y2 + y1 * w2 + z1 * x2 - x1 * z2;
    tmp[2] = w1 * z2 + z1 * w2 + x1 * y2 - y1 * x2;
    tmp[3] = w1 * w2 - x1 * x2 - y1 * y2 - z1 * z2;
    arg0[0] = tmp[0];
    arg0[1] = tmp[1];
    arg0[2] = tmp[2];
    arg0[3] = tmp[3];
}

#pragma cplusplus off
void fn_8039F7B4(f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
void fn_8039F7B4(f32 *arg0, const f32 *arg1) {
    void fn_80346B60(f32 *, f32 *);
    f32 q[4];
    f32 w;
    f32 z;
    f32 y;
    f32 x;

    x = arg1[0];
    y = arg1[1];
    z = arg1[2];
    w = arg1[3];
    q[0] = x;
    q[1] = y;
    q[2] = z;
    q[3] = w;
    fn_80346B60(q, q);
    arg0[0] = q[0];
    arg0[1] = q[1];
    arg0[2] = q[2];
    arg0[3] = q[3];
}

#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling 750
#pragma push
#pragma scheduling 745
#pragma cplusplus off
void fn_8039F828(f32 *m, const f32 *q);
#pragma cplusplus reset
void fn_8039F828(f32 *m, const f32 *q) {
    extern f32 lbl_80575BC8;
    extern f32 lbl_80575BCC;
    extern f32 lbl_80575BD0;
    const volatile f32 *vq = q;
    f32 zz;
    f32 yy;
    f32 xx;
    f32 z2;
    f32 y2;
    f32 w2;
    f32 x2;
    f32 x;
    f32 y;
    f32 z;
    f32 c1;
    f32 c2;
    f32 c3;
    f32 two;
    f32 w;
    f32 one;
    f32 zero;
    f32 a;
    f32 b;

    x = vq[0];
    two = lbl_80575BD0;
    y = vq[1];
    z = vq[2];
    w = vq[3];
    x2 = two * x;
    y2 = two * y;
    z2 = two * z;
    w2 = two * w;
    zero = lbl_80575BCC;
    yy = y2 * y;
    one = lbl_80575BC8;
    xx = x2 * x;
    zz = z2 * z;
    m[3] = zero;
    c1 = one - yy;
    c2 = one - xx;
    m[7] = zero;
    c3 = one - zz;
    m[11] = zero;
    m[0] = c1 - zz;
    m[5] = c3 - xx;
    m[10] = c2 - yy;
    a = x2 * y;
    b = w2 * z;
    m[4] = a + b;
    m[1] = a - b;
    a = y2 * z;
    b = w2 * x;
    m[6] = a - b;
    m[9] = a + b;
    a = z2 * x;
    b = w2 * y;
    m[2] = a + b;
    m[8] = a - b;
}
#pragma pop
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma peephole reset

#pragma cplusplus off
void fn_8039F8DC(f32 * __restrict out, f32 * __restrict m, s32 *order);
#pragma cplusplus reset
void fn_8039F8DC(f32 * __restrict out, f32 * __restrict m, s32 *order) {
    f32 fn_8039DF20(f32);
    s32 fn_8039E0C4();
    extern f32 lbl_80575BCC, lbl_80575BD4, lbl_80575BD8;
    f32 norm;
    s32 a, b, c;

    a = order[0];
    b = order[1];
    c = order[2];
    norm = fn_8039DF20(m[a*4+a]*m[a*4+a] + m[a*4+b]*m[a*4+b]);
    if (norm > lbl_80575BD4) {
        out[0] = lbl_80575BD8 * (f32)fn_8039E0C4(m[b*4+c], m[c*4+c]);
        out[1] = lbl_80575BD8 * (f32)fn_8039E0C4(-m[a*4+c], norm);
        out[2] = lbl_80575BD8 * (f32)fn_8039E0C4(m[a*4+b], m[a*4+a]);
    } else {
        out[0] = lbl_80575BD8 * (f32)fn_8039E0C4(-m[c*4+b], m[b*4+b]);
        out[1] = lbl_80575BD8 * (f32)fn_8039E0C4(-m[a*4+c], norm);
        out[2] = lbl_80575BCC;
    }
}

#pragma cplusplus off
void fn_8039FAA4(f32 *out, void *m);
#pragma cplusplus reset
void fn_8039FAA4(f32 *out, void *m) {
    typedef struct {
        s32 v[4];
    } Order;
    extern const Order lbl_803DB870;
    void fn_8039F8DC(f32 *, f32 *, s32 *);
    f32 angles[3];
    Order order = lbl_803DB870;

    fn_8039F8DC(angles, (f32 *)m, order.v);
    out[0] = angles[2];
    out[1] = angles[1];
    out[2] = angles[0];
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FB14(s32 *out, void *q);
#pragma cplusplus reset
void fn_8039FB14(s32 *out, void *q) {
    extern const f32 lbl_80575BE8;
    f32 m[12];
    f32 angles[3];
    f32 scale;

    fn_8039F828(m, q);
    fn_8039FAA4(angles, m);
    scale = lbl_80575BE8;
    out[0] = scale * angles[0];
    out[1] = scale * angles[1];
    out[2] = scale * angles[2];
    out[3] = 0;
}

#pragma cplusplus off
void fn_8039FBA4(f32 *out, f32 * __restrict angles);
#pragma cplusplus reset
void fn_8039FBA4(f32 *out, f32 * __restrict angles) {
extern const f32 lbl_80575BE8;
extern const f32 lbl_80575BEC;
f32 cx,cy,cz,sx,sy,sz;
fn_8039E040(&sx,&cx,(s32)(lbl_80575BE8*(lbl_80575BEC*angles[0])));
fn_8039E040(&sy,&cy,(s32)(lbl_80575BE8*(lbl_80575BEC*angles[1])));
fn_8039E040(&sz,&cz,(s32)(lbl_80575BE8*(lbl_80575BEC*angles[2])));
out[3]=cz*(cx*cy)+sz*(sx*sy);
out[0]=sz*(-cx*sy)+cz*(sx*cy);
out[1]=sx*(cy*sz)+cx*(sy*cz);
out[2]=sy*(-cz*sx)+cy*(sz*cx);
}

#pragma global_optimizer off
#pragma use_lmw_stmw off
#pragma cplusplus off
void fn_8039FD14(f32 *dst, s32 * __restrict angles);
#pragma cplusplus reset
void fn_8039FD14(f32 *dst, s32 * __restrict angles) {
M2C_UNK fn_8039E040(f32*,f32*,s32);
f32 cx,cy,cz,sx,sy,sz;
fn_8039E040(&sx,&cx,angles[0]>>1);
fn_8039E040(&sy,&cy,angles[1]>>1);
fn_8039E040(&sz,&cz,angles[2]>>1);
dst[3]=cz*(cx*cy)+sz*(sx*sy);
dst[0]=sz*(-cx*sy)+cz*(sx*cy);
dst[1]=sx*(cy*sz)+cx*(sy*cz);
dst[2]=sy*(-cz*sx)+cy*(sz*cx);
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma dont_inline reset
#pragma cplusplus off
s32 fn_8039FE3C(void);
#pragma cplusplus reset
s32 fn_8039FE3C(void) {
    return 1;
}

#pragma cplusplus off
void fn_8039FE44(void);
#pragma cplusplus reset
void fn_8039FE44(void) {

}

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE48(void);
#pragma cplusplus reset
void fn_8039FE48(void) {

}
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE4C(void);
#pragma cplusplus reset
void fn_8039FE4C(void) {

}
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE50(void);
#pragma cplusplus reset
void fn_8039FE50(void) {
    extern s32 lbl_80570BF0;
    lbl_80570BF0 = 0;
}
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE5C(void);
#pragma cplusplus reset
void fn_8039FE5C(void) {
    extern s32 lbl_80570BF0;
    lbl_80570BF0 = 0;
}
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE68(void);
#pragma cplusplus reset
void fn_8039FE68(void) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA30[48];
    

    fn_8039EBFC(lbl_8056EA30, ((s32 *)lbl_803DB7A0), 0x30);
}
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE80(void);
#pragma cplusplus reset
void fn_8039FE80(void) {

}

#pragma cplusplus off
void fn_8039FE84(s32 arg0);
#pragma cplusplus reset
void fn_8039FE84(s32 arg0) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA30[48];

    fn_8039EBFC(lbl_8056EA30, arg0, 0x30);
}

#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE98(void);
#pragma cplusplus reset
void fn_8039FE98(void) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA60[48];
    

    fn_8039EBFC(lbl_8056EA60, ((s32 *)lbl_803DB7A0), 0x30);
}
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FEB0(void);
#pragma cplusplus reset
void fn_8039FEB0(void) {

}

#pragma cplusplus off
void fn_8039FEB4(void);
#pragma cplusplus reset
void fn_8039FEB4(void) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA90[48];
    extern u8 lbl_8056EAC0[48];
    

    fn_8039EBFC(lbl_8056EA90, ((s32 *)lbl_803DB7A0), 0x30);
    fn_8039EBFC(lbl_8056EAC0, ((s32 *)lbl_803DB7A0), 0x30);
}

#pragma cplusplus off
void fn_8039FF04(void);
#pragma cplusplus reset
void fn_8039FF04(void) {

}

#pragma cplusplus off
void fn_8039FF08(s32 arg0);
#pragma cplusplus reset
void fn_8039FF08(s32 arg0) {
    void fn_8039EBFC();
    void fn_8039E414();
    extern u8 lbl_8056EA90[48];
    extern u8 lbl_8056EAC0[48];
    extern s32 lbl_8056E020[];

    fn_8039EBFC(lbl_8056EA90, arg0, 0x30);
    fn_8039E414(lbl_8056EAC0, arg0);
    lbl_8056E020[0xB0 / 4] |= 2;
}

#pragma cplusplus off
void fn_8039FF68(void);
#pragma cplusplus reset
void fn_8039FF68(void) {
    extern s32 lbl_80570BF4;
    extern s32 lbl_80570BF8;
    extern M2C_UNK lbl_8056EB30[4];

    lbl_80570BF4 = 0;
    lbl_80570BF8 = 0;
    lbl_8056EB30[0] = 0;
    lbl_8056EB30[1] = 0;
    lbl_8056EB30[2] = 0;
    lbl_8056EB30[3] = 0;
}

#pragma cplusplus off
void fn_8039FF90(void);
#pragma cplusplus reset
void fn_8039FF90(void) {

}
#pragma dont_inline off

#pragma cplusplus off
void fn_8039FF94(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039FF94(s32 arg0, s32 arg1) {
    extern s32 lbl_80570BF4;
    extern s32 lbl_80570BF8;
    lbl_80570BF4 = arg0;
    lbl_80570BF8 = arg1;
}

#pragma cplusplus off
s32 fn_8039FFA0(u32 arg0);
#pragma cplusplus reset
s32 fn_8039FFA0(u32 arg0) {
    extern s32 lbl_80570BF4;
    extern s32 lbl_80570BF8;

    if (arg0 >= (u32) lbl_80570BF8) {
        return 0;
    }
    return ((s32 *) lbl_80570BF4)[arg0];
}

#pragma cplusplus off
void fn_8039FFC4(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039FFC4(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_8056EB30[4];
    lbl_8056EB30[arg0] = arg1;
}

#pragma cplusplus off
s32 fn_8039FFD8(s32 arg0);
#pragma cplusplus reset
s32 fn_8039FFD8(s32 arg0) {
    extern M2C_UNK lbl_8056EB30[4];
    return lbl_8056EB30[arg0];
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FFEC(void);
#pragma cplusplus reset
void fn_8039FFEC(void) {
    void fn_8039FEB4(void);
    void fn_8039FF68(void);

    fn_8039FE48();
    fn_8039FE50();
    fn_8039FE68();
    fn_8039FEB4();
    fn_8039FE98();
    fn_8039FF68();
}

#pragma cplusplus off
void fn_803A0020(void);
#pragma cplusplus reset
void fn_803A0020(void) {
    fn_8039FF90();
    fn_8039FEB0();
    fn_8039FF04();
    fn_8039FE80();
    fn_8039FE5C();
    fn_8039FE4C();
}

#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_803A0054(void);
#pragma cplusplus reset
void fn_803A0054(void) {

}
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_803A0058(void);
#pragma cplusplus reset
void fn_803A0058(void) {
    extern s32 lbl_8056EB50[4];

    lbl_8056EB50[0] = 0;
    lbl_8056EB50[1] = 0;
}
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_803A0070(void);
#pragma cplusplus reset
void fn_803A0070(void) {
    extern s32 lbl_8056EB50[4];

    lbl_8056EB50[0] = 0;
    lbl_8056EB50[1] = 0;
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_803A0088(void);
#pragma cplusplus reset
void fn_803A0088(void) {
    void DVDInit();
    s32 OSGetMEM1ArenaHi(), OSGetMEM1ArenaLo(), OSGetMEM2ArenaHi(), OSGetMEM2ArenaLo();
    void OSSetMEM1ArenaLo(s32), OSSetMEM2ArenaLo(s32);
    void fn_8021AAB4(void *, ...);
    M2C_UNK VIInit(), VIWaitForRetrace();
    s32 fn_80342050(s32, u32, s32);
    s32 fn_803422B0(s32, s32);
    s32 MEMAllocFromAllocator(void *, s32);
    void MEMInitAllocatorForExpHeap(void *, s32, s32);
    u16 fn_8034F730();
    void fn_803503F0(), fn_8039C770();
    extern u8 lbl_803DB890[];
    extern void *lbl_80570BEC;
    extern s32 lbl_80570C10, lbl_80570C14, lbl_80570C18, lbl_80570C1C;
    u8 sp18[16], sp8[16];
    u32 size;
    s32 lo, hi;
    s32 base, remaining, next;
    DVDInit(); VIInit(); VIWaitForRetrace();
    lo=OSGetMEM1ArenaLo(); hi=OSGetMEM1ArenaHi(); size=hi-lo;
    fn_8021AAB4(lbl_803DB890,lo,hi,size,size>>20);
    lo=fn_80342050(lo,size,4); OSSetMEM1ArenaLo(hi);
    MEMInitAllocatorForExpHeap(sp18,lo,32);
    lbl_80570C14=fn_803422B0(lo,4);
    lbl_80570C10=MEMAllocFromAllocator(sp18,lbl_80570C14);
    lo=OSGetMEM2ArenaLo(); hi=OSGetMEM2ArenaHi(); size=hi-lo;
    fn_8021AAB4(lbl_803DB890+20,lo,hi,size,size>>20);
    lo=fn_80342050(lo,size,4); OSSetMEM2ArenaLo(hi);
    MEMInitAllocatorForExpHeap(sp8,lo,32);
    lbl_80570C1C=fn_803422B0(lo,4);
    lbl_80570C18=MEMAllocFromAllocator(sp8,lbl_80570C1C);
    if(fn_8034F730()==1) {
        base=lbl_80570C18;
        remaining=lbl_80570C1C;
        next=base+0x120000;
        lbl_80570BEC=(void *)base;
        lbl_80570C18=next+0xF00;
        remaining-=0x120000;
        lbl_80570C1C=remaining-0xF00;
    } else {
        base=lbl_80570C18;
        remaining=lbl_80570C1C;
        next=base+0x20000;
        lbl_80570BEC=(void *)base;
        lbl_80570C18=next+0x120;
        remaining-=0x20000;
        lbl_80570C1C=remaining-0x120;
    }
    fn_803503F0(); fn_8039C770();
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_803A0234(const s32 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_803A0234(const s32 *arg0, s32 arg1, s32 arg2) {
    struct Q16 { s32 v[4]; };
    struct Sizes { s32 ptr[3]; s32 size[3]; };
    void *fn_8039C840(void);
    M2C_UNK GXInit();
    M2C_UNK fn_803864E0();
    M2C_UNK GXCopyDisp(s32, s32);
    M2C_UNK GXSetDispCopyGamma();
    M2C_UNK VISetNextFrameBuffer(s32);
    M2C_UNK VIFlush();
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    void fn_80386300(void);
    void fn_8039AAF8(void);
    void fn_803A1754(void *);
    extern u8 lbl_8056EAF0[720];
    extern const struct Q16 lbl_803DB880;
    extern u8 lbl_80570B6C;
    struct Q16 q;
    struct Sizes s;
    u8 *rmode;
    s32 addr;
    s32 size;
    s32 i;
    s32 *g;

    rmode = fn_8039C840();
    M2C_FIELD(lbl_8056EAF0, s32 *, 0x14) = arg1;
    addr = M2C_FIELD(lbl_8056EAF0, s32 *, 0xC);
    addr = (s32)&((u8 *)arg1)[addr];
    size = ((M2C_FIELD(rmode, u16 *, 4) + 15) & 0xFFF0) * M2C_FIELD(rmode, u16 *, 8) * sizeof(u16);
    M2C_FIELD(lbl_8056EAF0, s32 *, 0) = addr;
    M2C_FIELD(lbl_8056EAF0, s32 *, 0x18) = arg2;
    addr += size;
    M2C_FIELD(lbl_8056EAF0, s32 *, 4) = addr;
    addr += size;
    M2C_FIELD(lbl_8056EAF0, s32 *, 0x20) = addr;
    addr += arg0[2];
    if (arg0[3] > 0) {
        M2C_FIELD(lbl_8056EAF0, s32 *, 0x24) = addr;
        addr += arg0[3];
    } else {
        M2C_FIELD(lbl_8056EAF0, s32 *, 0x24) = 0;
    }
    if (arg0[4] > 0) {
        M2C_FIELD(lbl_8056EAF0, s32 *, 0x28) = addr;
        addr += arg0[4];
    } else {
        M2C_FIELD(lbl_8056EAF0, s32 *, 0x28) = 0;
    }
    if (arg0[5] > 0) {
        M2C_FIELD(lbl_8056EAF0, s32 *, 0x2C) = addr;
        addr += arg0[5];
    } else {
        M2C_FIELD(lbl_8056EAF0, s32 *, 0x2C) = 0;
    }
    g = (s32 *)lbl_8056EAF0;
    g[12] = addr;
    g[13] = g[12] + 0x3000;
    g[14] = addr + 0x6000;
    g[15] = addr + 0x6400;
    g[7] = addr + 0x7400;
    GXInit(g[6], arg0[0]);
    fn_80386300();
    q = lbl_803DB880;
    fn_803864E0(&q);
    GXCopyDisp(g[1], 1);
    GXSetDispCopyGamma(0);
    VISetNextFrameBuffer(g[1]);
    VIFlush();
    for (i = 0; i < 100; i++) {
        VIWaitForRetrace();
    }
    size = VIGetRetraceCount();
    g = (s32 *)lbl_8056EAF0;
    g[4] = size;
    fn_8039AAF8();
    s.ptr[0] = g[9];
    s.ptr[1] = g[10];
    s.ptr[2] = g[11];
    s.size[0] = arg0[3];
    s.size[1] = arg0[4];
    s.size[2] = arg0[5];
    fn_803A1754(&s);
    *(s32 *)&lbl_80570B6C = 0;
}

#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_803A0434(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A0434(s32 arg0, s32 arg1) {
    M2C_UNK fn_80382C88();
    M2C_UNK fn_80382DC0(s32, s32);
    void fn_8039E234(void);
    fn_80382C88();
    fn_80382DC0(arg0, arg1);
    fn_8039B1F8();
    fn_8039E234();
    return 1;
}

#pragma dont_inline off

#pragma cplusplus off
void fn_803A0484(void);
#pragma cplusplus reset
void fn_803A0484(void) {

}

#pragma cplusplus off
void fn_803A0488(void);
#pragma cplusplus reset
void fn_803A0488(void) {
    void fn_803A0234();
    M2C_UNK fn_8039B1FC();
    M2C_UNK fn_80382C88();

    fn_803A0234();
    fn_8039B1F8();
    fn_8039FFEC();
    fn_8039B1FC();
    fn_80382C88();
    fn_803A0058();
    fn_80399D08();
    fn_803A0054();
}

#pragma cplusplus off
void fn_803A04C4(void);
#pragma cplusplus reset
void fn_803A04C4(void) {

}

#pragma cplusplus off
void fn_803A04C8(void);
#pragma cplusplus reset
void fn_803A04C8(void) {
    void fn_803A1350();
    void fn_803A1354();

    fn_803A0070();
    fn_80383F70();
    fn_8038ED64();
    fn_803A1350();
    fn_803A1354();
    fn_8039B290();
    fn_803A0020();
    fn_8039AB58();
}

#pragma cplusplus off
void fn_803A0504(s32 arg0);
#pragma cplusplus reset
void fn_803A0504(s32 arg0) {
    extern s32 lbl_8056EB50[];
    lbl_8056EB50[1] = arg0;
}

#pragma cplusplus off
void fn_803A0514(s32 arg0);
#pragma cplusplus reset
void fn_803A0514(s32 arg0) {
    extern s32 lbl_8056EB50[];
    lbl_8056EB50[0] = arg0;
}

#pragma cplusplus off
s32 fn_803A0520(void);
#pragma cplusplus reset
s32 fn_803A0520(void) {
    extern s32 lbl_8056EB50[];
    extern u8 lbl_80570C08[8];
    void (*cb)(s32, void *);

    cb = (void (*)(s32, void *)) lbl_8056EB50[0];
    if (cb != NULL) {
        cb(1, lbl_80570C08);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_803A0560(void);
#pragma cplusplus reset
s32 fn_803A0560(void) {
    extern s32 lbl_8056EB50[];
    extern u8 lbl_80570C08[8];
    void (*cb)(s32, void *);

    cb = (void (*)(s32, void *)) lbl_8056EB50[1];
    if (cb != NULL) {
        cb(2, lbl_80570C08);
    }
    return 0;
}

#pragma cplusplus off
void fn_803A05A4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A05A4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, arg2, arg3 * arg4 * arg6);
}

#pragma cplusplus on
extern "C" s32 fn_803A05B4(u32 *destination, const Texture05B4 *input) {
    u32 *out=destination;
    void fn_80382D68(s32,s32);
    void *data=input->data;
    u32 format=input->format;
    u32 width=input->width;
    u32 height=input->height;
    u32 a,b,c,d,e,f,g,h,j;
    u32 size;
    u32 *end;
    u32 zero;
    if((u32)out&15) {
        fn_80382D68(3,4);
        return 0;
    }
    fn_803A05A4(out+8,format,data,width,height,0,4);
    a=0x46535448; out[0]=__lwbrx(&a,0);
    size=width*height*4;
    b=size+0x10; out[1]=__lwbrx(&b,0);
    c=0x10; out[2]=__lwbrx(&c,0);
    zero=0;
    d=zero; out[3]=__lwbrx(&d,0);
    e=0x54525650; out[4]=__lwbrx(&e,0);
    f=size+8; out[5]=__lwbrx(&f,0);
    g=0x6010; out[6]=__lwbrx(&g,0);
    h=width+(height<<16); out[7]=__lwbrx(&h,0);
    end=(u32 *)((u8 *)out+size);
    end[8]=0x43464F45;
    j=end[8]; end[8]=__lwbrx(&j,0);
    end[9]=zero; end[10]=zero; end[11]=zero;
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A0718(void *arg0);
#pragma cplusplus reset
s32 fn_803A0718(void *arg0) {
    return (M2C_FIELD(arg0, u16 *, 4) * M2C_FIELD(arg0, u16 *, 6) * 4) + 0x30;
}

#pragma cplusplus off
void fn_803A0730(s32 arg0);
#pragma cplusplus reset
void fn_803A0730(s32 arg0) {
    void fn_803A091C(s32, s32);
    void fn_803A0AD0();
    fn_803A0AD0();
    fn_803A091C(arg0, arg0);
}

#pragma cplusplus off
void fn_803A0768(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A0768(void *arg0, void *arg1) {
#pragma dont_inline on
    void fn_8039E28C();
    void fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(const f32 *, const f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern f32 lbl_803DB8B8[], lbl_803DB8E8[];
    extern const f32 lbl_80575BF0, lbl_80575BF4, lbl_80575BF8, lbl_80575BFC, lbl_80575C00;
    f32 m[12], rot[12], a[4], b[4], trans[4], neg[4], q[4], cross[4];
    f32 s, inv;
    fn_8039E28C(m);
    fn_8039E750(a, arg1, lbl_803DB8B8);
    fn_803A1100(a, a);
    fn_8039E528(b, arg1);
    b[1] = lbl_80575BF0;
    fn_803A1100(b, b);
    fn_8039E750(b, lbl_803DB8E8, b);
    s = fn_8039DF20(lbl_80575BF4 * (lbl_80575BF8 + fn_803A10FC(a, b)));
    if (s < lbl_80575BFC) {
        fn_8039E9C0((s32)arg0, (s32)arg1, 0x8000);
        return;
    }
    inv = lbl_80575BF8 / s;
    fn_803A1018(cross, a, b);
    q[0] = cross[0] * inv;
    q[1] = cross[1] * inv;
    q[2] = cross[2] * inv;
    q[3] = lbl_80575C00 * s;
    fn_8039F828(rot, q);
    fn_8039E528(trans, arg1);
    neg[0] = -trans[0];
    neg[1] = -trans[1];
    neg[2] = -trans[2];
    fn_8039E2BC((s32)m, (s32)trans);
    fn_8039E2A8((s32)m, (s32)m, (s32)rot);
    fn_8039E2BC((s32)m, (s32)neg);
    fn_8039E2A8((s32)arg0, (s32)m, (s32)arg1);
}

#pragma cplusplus off
void fn_803A091C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A091C(s32 arg0, s32 arg1) {
#pragma dont_inline on
    void fn_8039E28C();
    void fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(const f32 *, const f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern f32 lbl_803DB8D8[], lbl_803DB918[];
    extern const f32 lbl_80575BF0;
    extern const f32 lbl_80575BF4, lbl_80575BF8, lbl_80575BFC, lbl_80575C00;
    f32 m[12], rot[12], a[4], b[4], trans[4], neg[4], q[4], cross[4];
    f32 s, inv;
    fn_8039E28C(m);
    fn_8039E750(a, (f32 *)arg1, lbl_803DB8D8);
    fn_803A1100(a, a);
    fn_8039E528(b, (void *)arg1);
    b[0] = lbl_80575BF0;
    fn_803A1100(b, b);
    fn_8039E750(b, lbl_803DB918, b);
    s = fn_8039DF20(lbl_80575BF4 * (lbl_80575BF8 + fn_803A10FC(a, b)));
    if (s < lbl_80575BFC) {
        fn_8039EA04((s32)arg0, (s32)arg1, 0x8000);
        return;
    }
    inv = lbl_80575BF8 / s;
    fn_803A1018(cross, a, b);
    q[0] = cross[0] * inv;
    q[1] = cross[1] * inv;
    q[2] = cross[2] * inv;
    q[3] = lbl_80575C00 * s;
    fn_8039F828(rot, q);
    fn_8039E528(trans, (void *)arg1);
    neg[0] = -trans[0];
    neg[1] = -trans[1];
    neg[2] = -trans[2];
    fn_8039E2BC((s32)m, (s32)trans);
    fn_8039E2A8((s32)m, (s32)m, (s32)rot);
    fn_8039E2BC((s32)m, (s32)neg);
    fn_8039E2A8((s32)arg0, (s32)m, (s32)arg1);
}

#pragma cplusplus off
void fn_803A0AD0(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A0AD0(void *arg0, void *arg1) {
#pragma dont_inline on
    void fn_8039E28C();
    void fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(const f32 *, const f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern f32 lbl_803DB8C8[];
    extern const f32 lbl_80575BF4, lbl_80575BF8, lbl_80575BFC, lbl_80575C00;
    f32 m[12], rot[12], a[4], b[4], trans[4], neg[4], q[4], cross[4];
    f32 s, inv;
    fn_8039E28C(m);
    fn_8039E750(a, arg1, lbl_803DB8C8);
    fn_803A1100(a, a);
    fn_8039E528(b, arg1);
    fn_803A1100(b, b);
    s = fn_8039DF20(lbl_80575BF4 * (lbl_80575BF8 + fn_803A10FC(a, b)));
    if (s < lbl_80575BFC) {
        fn_8039E97C((s32)arg0, (s32)arg1, 0x8000);
        return;
    }
    inv = lbl_80575BF8 / s;
    fn_803A1018(cross, a, b);
    q[0] = cross[0] * inv;
    q[1] = cross[1] * inv;
    q[2] = cross[2] * inv;
    q[3] = lbl_80575C00 * s;
    fn_8039F828(rot, q);
    fn_8039E528(trans, arg1);
    neg[0] = -trans[0];
    neg[1] = -trans[1];
    neg[2] = -trans[2];
    fn_8039E2BC((s32)m, (s32)trans);
    fn_8039E2A8((s32)m, (s32)m, (s32)rot);
    fn_8039E2BC((s32)m, (s32)neg);
    fn_8039E2A8((s32)arg0, (s32)m, (s32)arg1);
}

#pragma cplusplus off
void fn_803A0C68(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_803A0C68(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x0) = M2C_FIELD(arg1, f32 *, 0x0);
    M2C_FIELD(arg0, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 0x4);
    M2C_FIELD(arg0, f32 *, 0x8) = M2C_FIELD(arg1, f32 *, 0x8);
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0xC);
}

#pragma cplusplus off
s32 fn_803A0C8C(s32 arg0,s32 arg1,f32 farg0);
#pragma cplusplus reset
s32 fn_803A0C8C(s32 arg0,s32 arg1,f32 farg0) {

f32 a,b,c,d,e,f,g,h;
s32 r,gc,bc,ac;
u32 low,high;
a=fn_8039AE80((u8)arg0);b=fn_8039AE80((u8)(arg0>>8));c=fn_8039AE80((u8)(arg0>>16));d=fn_8039AE80((u32)arg0>>24);
e=fn_8039AE80((u8)arg1);f=fn_8039AE80((u8)(arg1>>8));g=fn_8039AE80((u8)(arg1>>16));h=fn_8039AE80((u32)arg1>>24);
r=((s32 (*)(f32))fn_8039AE54)(farg0*(e-a)+a);gc=((s32 (*)(f32))fn_8039AE54)(farg0*(f-b)+b);bc=((s32 (*)(f32))fn_8039AE54)(farg0*(g-c)+c);
ac=((s32 (*)(f32))fn_8039AE54)(farg0*(h-d)+d);
low=(r&255)|((gc&255)<<8);
high=((u32)ac<<24)|((bc&255)<<16);
return low|high;
}

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_803A0DFC(const f32 *arg0);
#pragma cplusplus reset
s32 fn_803A0DFC(const f32 *arg0) {
extern const f32 lbl_80575C04;
u8 r=(s32)(lbl_80575C04*arg0[0]);
u8 g=(s32)(lbl_80575C04*arg0[1]);
u8 a=(s32)(lbl_80575C04*arg0[3]);
u8 b=(s32)(lbl_80575C04*arg0[2]);
u32 high = (a << 24) | (b << 16);
u32 low = r | (g << 8);
return low | high;
}
#pragma global_optimizer reset

#pragma cplusplus off
u32 fn_803A0E70(u32 arg0, u32 arg1);
#pragma cplusplus reset
u32 fn_803A0E70(u32 arg0, u32 arg1) {
    u32 r = (((arg0 & 0xFF) * (arg1 & 0xFF)) + 0xFF) >> 8;
    u32 g = ((((arg0 >> 8) & 0xFF) * ((arg1 >> 8) & 0xFF)) + 0xFF) >> 8;
    u32 b = ((((arg0 >> 16) & 0xFF) * ((arg1 >> 16) & 0xFF)) + 0xFF) >> 8;
    u32 a = (((arg0 >> 24) * (arg1 >> 24)) + 0xFF) >> 8;

    return r | (g << 8) | ((a << 24) | (b << 16));
}

#pragma cplusplus off
void fn_803A0ED0(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t);
#pragma cplusplus reset
void fn_803A0ED0(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t) {
    extern const f32 lbl_80575BF8;
    f32 inv = lbl_80575BF8 - t;
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    x = arg1[0] * inv + arg2[0] * t;
    y = arg1[1] * inv + arg2[1] * t;
    z = arg1[2] * inv + arg2[2] * t;
    w = arg1[3] * inv + arg2[3] * t;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
    arg0[3] = w;
}

typedef union { f64 d; u32 words[2]; } IntFloatA0F2C;
extern const f64 lbl_80575C08;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline f32 SignedIntToFloatA0F2C(s32 value) {
    IntFloatA0F2C bits;
    bits.words[0] = 0x43300000;
    bits.words[1] = (u32)value ^ 0x80000000;
    return (f32)(bits.d - lbl_80575C08);
}
#pragma pop

#pragma cplusplus off
void fn_803A0F2C(void *arg0, const void *arg1, const void *arg2, f32 farg0);
#pragma cplusplus reset
void fn_803A0F2C(void *arg0, const void *arg1, const void *arg2, f32 farg0) {
    extern const f32 lbl_80575BF8;
    f32 temp_f8;
    s32 z;
    s32 y;
    s32 x;

    temp_f8 = lbl_80575BF8 - farg0;
    x = (s32) (((f32) M2C_FIELD(arg1, s32 *, 0) * temp_f8) + ((f32) M2C_FIELD(arg2, s32 *, 0) * farg0));
    y = (s32) (((f32) M2C_FIELD(arg1, s32 *, 4) * temp_f8) + ((f32) M2C_FIELD(arg2, s32 *, 4) * farg0));
    z = (s32) (((f32) M2C_FIELD(arg1, s32 *, 8) * temp_f8) + ((f32) M2C_FIELD(arg2, s32 *, 8) * farg0));
    M2C_FIELD(arg0, s32 *, 0) = x;
    M2C_FIELD(arg0, s32 *, 4) = y;
    M2C_FIELD(arg0, s32 *, 8) = z;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_803A1010(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
void fn_803A1010(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_8039EBFC();

    fn_8039EBFC(arg0, arg1, 0x10);
}

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_803A1018(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);
#pragma cplusplus reset
void fn_803A1018(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2) {
    M2C_UNK PSVECCrossProduct(f32 *, f32 *, f32 *);
    f32 a[3];
    f32 b[3];
    f32 z1, y1, x1, z0, y0, x0;
    if ((s32)arg2 != 0) {
        x0 = *(volatile f32 *)(arg1 + 0);
        y0 = *(volatile f32 *)(arg1 + 1);
        z0 = *(volatile f32 *)(arg1 + 2);
        x1 = *(volatile f32 *)(arg2 + 0);
        y1 = *(volatile f32 *)(arg2 + 1);
        z1 = *(volatile f32 *)(arg2 + 2);
        M2C_FIELD(a, volatile f32 *, 0) = x0;
        M2C_FIELD(a, volatile f32 *, 4) = y0;
        M2C_FIELD(a, volatile f32 *, 8) = z0;
        M2C_FIELD(b, volatile f32 *, 0) = x1;
        M2C_FIELD(b, volatile f32 *, 4) = y1;
        M2C_FIELD(b, volatile f32 *, 8) = z1;
        PSVECCrossProduct(a, b, a);
        arg0[0] = a[0]; arg0[1] = a[1]; arg0[2] = a[2];
    } else {
        a[0] = arg0[0];
        x1 = arg1[0];
        a[1] = arg0[1];
        y1 = arg1[1];
        z0 = arg0[2];
        z1 = arg1[2];
        a[2] = z0;
        b[0] = x1; b[1] = y1; b[2] = z1;
        PSVECCrossProduct(a, b, a);
        arg0[0] = a[0]; arg0[1] = a[1]; arg0[2] = a[2];
    }
}
#pragma pop
#pragma cplusplus off
f32 fn_803A10FC(const f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
f32 fn_803A10FC(const f32 *arg0, const f32 *arg1) {
    f32 PSVECDotProduct(const f32 *, const f32 *);
    return PSVECDotProduct(arg0, arg1);
}

void PSVECNormalize(f32 *, f32 *);
extern f32 lbl_80575C10;
#pragma cplusplus off
M2C_UNK fn_803A1100(f32 *arg0, f32 *arg1);
#pragma cplusplus reset
asm M2C_UNK fn_803A1100(f32 *arg0, f32 *arg1) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f3, 0x0(r4)
    stw r0, 0x34(r1)
    addi r5, r1, 0x14
    lfs f2, 0x4(r4)
    stw r31, 0x2c(r1)
    mr r31, r3
    lfs f1, 0x8(r4)
    stfs f3, 0x14(r1)
    lfs f0, lbl_80575C10(r0)
    stfs f2, 0x18(r1)
    psq_l f5, 0x0(r5), 0, 0
    stfs f1, 0x1c(r1)
    ps_mul f5, f5, f5
    ps_madd f4, f1, f1, f5
    ps_sum0 f4, f4, f5, f5
    fcmpo cr0, f4, f0
    ble L_803A1174
    mr r3, r5
    addi r4, r1, 0x8
    bl PSVECNormalize
    lfs f0, 0x8(r1)
    stfs f0, 0x0(r31)
    lfs f0, 0xc(r1)
    stfs f0, 0x4(r31)
    lfs f0, 0x10(r1)
    stfs f0, 0x8(r31)
    b L_803A1180
L_803A1174:
    stfs f3, 0x0(r3)
    stfs f2, 0x4(r3)
    stfs f1, 0x8(r3)
L_803A1180:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

#pragma cplusplus off
f32 fn_803A1194(const f32 *arg0);
#pragma cplusplus reset
f32 fn_803A1194(const f32 *arg0) {
    f64 fn_802247DC(f32);

    return fn_802247DC(arg0[0] * arg0[0] + arg0[1] * arg0[1] + arg0[2] * arg0[2]);
}

#pragma cplusplus off
void fn_803A11D0(f32 *arg0, const f32 *arg1, const f32 *arg2);
#pragma cplusplus reset
void fn_803A11D0(f32 *arg0, const f32 *arg1, const f32 *arg2) {
    f32 x;
    f32 y;
    f32 z;

    if (arg2 == NULL) {
        x = arg0[0] + arg1[0];
        y = arg0[1] + arg1[1];
        z = arg0[2] + arg1[2];
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
        return;
    }
    x = arg1[0] + arg2[0];
    y = arg1[1] + arg2[1];
    z = arg1[2] + arg2[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

#pragma cplusplus off
void fn_803A1240(f32 *arg0, const f32 *arg1, const f32 *arg2);
#pragma cplusplus reset
void fn_803A1240(f32 *arg0, const f32 *arg1, const f32 *arg2) {
    f32 x;
    f32 y;
    f32 z;

    if (arg2 == NULL) {
        x = arg0[0] - arg1[0];
        y = arg0[1] - arg1[1];
        z = arg0[2] - arg1[2];
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
        return;
    }
    x = arg1[0] - arg2[0];
    y = arg1[1] - arg2[1];
    z = arg1[2] - arg2[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

#pragma cplusplus off
void fn_803A12B0(f32 *arg0, const f32 *arg1, f32 s);
#pragma cplusplus reset
void fn_803A12B0(f32 *arg0, const f32 *arg1, f32 s) {
    f32 x;
    f32 y;
    f32 z;

    if (arg1 == NULL) {
        x = arg0[0] * s;
        y = arg0[1] * s;
        z = arg0[2] * s;
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
        return;
    }
    x = arg1[0] * s;
    y = arg1[1] * s;
    z = arg1[2] * s;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

#pragma cplusplus off
void fn_803A1308(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t);
#pragma cplusplus reset
void fn_803A1308(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t) {
    extern const f32 lbl_80575C14;
    f32 inv = lbl_80575C14 - t;
    f32 x;
    f32 y;
    f32 z;

    x = arg1[0] * inv + arg2[0] * t;
    y = arg1[1] * inv + arg2[1] * t;
    z = arg1[2] * inv + arg2[2] * t;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

#pragma cplusplus off
void fn_803A1350(void);
#pragma cplusplus reset
void fn_803A1350(void) {

}

#pragma cplusplus off
void fn_803A1354(void);
#pragma cplusplus reset
void fn_803A1354(void) {

}

#pragma cplusplus off
void fn_803A1358(M2C_UNK arg0);
#pragma cplusplus reset
void fn_803A1358(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    fn_8039EBF0(arg0, 0x50);
}

#pragma cplusplus off
s32 fn_803A1360(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A1360(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();

    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (arg1 != 0) {
        fn_8039EBFC(arg0, arg1, 0x50);
    } else {
        fn_8039EBF0((M2C_UNK) arg0, 0x50);
    }
    return 1;
}

#pragma cplusplus off
s32 fn_803A13A4(void *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803A13A4(void *arg0, u8 *arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_80382D68(s32, s32);
    u8 *var_r31;

    fn_8039EBF0((M2C_UNK) arg0, 0x50);
    M2C_FIELD(arg0, u8 **, 0x50) = NULL;
    if (fn_8039B1D0((s32 *) arg1) == 0x4843414D) {
        var_r31 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r31) == 0x4B464341) {
            fn_8039EBFC(arg0, fn_8039B1D8(var_r31), 0x50);
            M2C_FIELD(arg0, u8 **, 0x50) = arg1;
            return 1;
        }
    }
    fn_80382D68(3, 0xA);
    return 0;
}

#pragma cplusplus off
void fn_803A1454(void);
#pragma cplusplus reset
void fn_803A1454(void) {

}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_803A1458(f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
void fn_803A1458(f32 *arg0, const f32 *arg1) {
    M2C_UNK fn_803A1100(f32 *,f32 *);
    void fn_8039E28C();
    f32 m[12];
    f32 *y;
    f32 *z;
    f32 dot;
    f32 a,b,c;
    y=arg0+4;
    z=arg0+8;
    arg0[8]=arg1[0]-arg1[4];
    arg0[9]=arg1[1]-arg1[5];
    z[2]=arg1[2]-arg1[6];
    fn_803A1100(z,z);
    dot=fn_803A10FC(z,arg1+8);
    a=-(dot*z[0]-arg1[8]);
    b=-(dot*z[1]-arg1[9]);
    c=-(dot*z[2]-arg1[10]);
    y[0]=a; y[1]=b; y[2]=c;
    fn_803A1100(y,y);
    fn_803A1018(arg0,y,z);
    arg0[3]=-fn_803A10FC(arg0,arg1);
    y[3]=-fn_803A10FC(y,arg1);
    z[3]=-fn_803A10FC(z,arg1);
    fn_8039E28C(m);
    fn_8039EAA8((s32)m,arg1[12],arg1[13],arg1[14]);
    fn_8039E2A8((s32)arg0,(s32)m,(s32)arg0);
}
#pragma pop

#pragma cplusplus off
void fn_803A15A0(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
void fn_803A15A0(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_8039EBFC();

    fn_8039EBFC(arg0, arg1, 0x10);
}

#pragma cplusplus off
void fn_803A15A8(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15A8(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x10, arg1, 0x10);
}

#pragma cplusplus off
void fn_803A15B4(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15B4(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x20, arg1, 0x10);
}

#pragma cplusplus off
void fn_803A15C0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A15C0(void *arg0, s32 arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x30, arg1, 0x10);
}

#pragma cplusplus off
void fn_803A15CC(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
void fn_803A15CC(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_8039EBFC();

    fn_8039EBFC(arg0, arg1, 0x10);
}

#pragma cplusplus off
void fn_803A15D4(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15D4(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x10, 0x10);
}

#pragma cplusplus off
void fn_803A15E0(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15E0(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x20, 0x10);
}

#pragma cplusplus off
void fn_803A15EC(s32 arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15EC(s32 arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x30, 0x10);
}

#pragma dont_inline off
#pragma cplusplus off
void fn_803A15F8(void *arg0);
#pragma cplusplus reset
void fn_803A15F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma global_optimizer on
#pragma optimization_level 3
#pragma opt_propagation off
#pragma cplusplus off
s32 fn_803A1608(u32 *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803A1608(u32 *arg0, u8 *arg1) {
 s32 fn_8039B1D0(s32 *); u8 *fn_8039B1D8(u8 *); void fn_8039AFEC(u8 *, s32); void fn_80382D68(s32,s32);
 u8 *header; u8 *data; u32 x; f32 y; u64 *p;
 arg0[1]=0;
 if(fn_8039B1D0((s32 *)arg1)==0x48434D54) {
 header=fn_8039B1D8(arg1);
 if(fn_8039B1D0((s32 *)header)==0x4B46434D) {
 data=fn_8039B1D8(header);
 if(!(M2C_FIELD(header,u16 *,12)&0x100)) fn_8039AFEC(header,1);
 x=M2C_FIELD(data,u32 *,0); M2C_FIELD(data,u32 *,0)=__lwbrx(&x,0);
 y=M2C_FIELD(data,f32 *,4); M2C_FIELD(data,u32 *,4)=__lwbrx(&y,0);
 p=M2C_FIELD(data,u64 **,8); if(p) { union {u64 q; u32 w[2];} value; value.q=*p; *p=SwapU64LocalA(value.q); }
 arg0[0]=(u32)data; arg0[1]=(u32)arg1; return 1;
 }}
 fn_80382D68(3,11); return 0;
}
#pragma opt_propagation reset
#pragma optimization_level reset
#pragma global_optimizer reset

#pragma cplusplus off
void fn_803A1734(void *arg0);
#pragma cplusplus reset
void fn_803A1734(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma cplusplus off
void fn_803A1744(s32 arg0, void **arg1, f32 farg2);
#pragma cplusplus reset
void fn_803A1744(s32 arg0, void **arg1, f32 farg2) {
    
    void *temp_r5;

    temp_r5 = *arg1;
    fn_8039EF84(arg0, M2C_FIELD(temp_r5, s32 *, 8), farg2, M2C_FIELD(temp_r5, f32 *, 4));
}

#pragma cplusplus off
void fn_803A1754(void *arg0);
#pragma cplusplus reset
void fn_803A1754(void *arg0) {
    void *fn_803A1818(void);
    void fn_8039EBFC();
    extern s32 lbl_80570C20;
    s32 *temp_r31;
    s32 *p;
    s32 *block;
    s32 i;

    temp_r31 = fn_803A1818();
    fn_8039EBFC(temp_r31, arg0, 0x18);
    p = temp_r31;
    for (i = 0; i < 3; i++) {
        block = (s32 *)p[0];
        if (block != NULL) {
            *block = 0x44504C53;
            p[6] = (s32)block + 0x20;
            p[9] = p[3] - 0x20;
        }
        p++;
    }
    lbl_80570C20 = -1;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void * fn_803A1818(void);
#pragma cplusplus reset
void *fn_803A1818(void) {
    extern u8 lbl_8056EB60[720];

    return &lbl_8056EB60;
}

#pragma cplusplus off
void fn_803A1824(void);
#pragma cplusplus reset
void fn_803A1824(void) {
    void DCInvalidateRange(void *, u32);
    void fn_8039EBFC();
    void *fn_803A1818(void);
    s32 i;
    s32 *p;

    p = fn_803A1818();
    fn_8039EBFC(p + 6, p, 0x18);
    for (i = 0; i < 3; i++) {
        DCInvalidateRange((void *) p[0], p[3]);
        p++;
    }
}

#pragma cplusplus off
void * fn_803A1888(s32 arg0, s32 arg1);
#pragma cplusplus reset
void *fn_803A1888(s32 arg0, s32 arg1) {
    void *fn_803A1818(void);
    u32 *heap;
    u32 size;
    u32 *ptr;
    u32 *ret;
    u32 i;

    heap = fn_803A1818();
    size = (arg0 + 0x1F) & ~0x1F;
    ptr = (u32 *) heap[6];
    i = 0;
    if (heap[9] < size) {
        i = 1;
        ptr = (u32 *) heap[7];
        if (heap[10] < size) {
            i = 2;
            ptr = (u32 *) heap[8];
            if (heap[11] < size) {
                i = 3;
            }
        }
    }
    if (i == 3) {
        return NULL;
    }
    ret = ptr;
    M2C_FIELD((u8 *) heap + i * 4, u32 *, 0x24) -= size;
    ptr += size / 4;
    M2C_FIELD((u8 *) heap + i * 4, u32 *, 0x18) = (u32) ptr;
    return ret;
}

#pragma pop

#pragma cplusplus off
s32 fn_803A1930(void);
#pragma cplusplus reset
s32 fn_803A1930(void) {
    extern s32 lbl_80570C20;
    return lbl_80570C20;
}

#pragma cplusplus off
void fn_803A1938(void);
#pragma cplusplus reset
void fn_803A1938(void) {

}

#pragma cplusplus off
s32 fn_803A193C(void *arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_803A193C(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg2, s32 *, -8);
    M2C_FIELD(arg0, u16 *, 4) = M2C_FIELD(arg2, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 6) = M2C_FIELD(arg2, u16 *, 0xE);
    M2C_FIELD(arg0, void **, 8) = (u8 *) arg2 + 0x10;
    M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg2, s32 *, -4);
    return 1;
}

#pragma cplusplus off
void * fn_803A1974(void *arg0);
#pragma cplusplus reset
void *fn_803A1974(void *arg0) {
    M2C_UNK fn_803A21D0(void *, s32);
    void fn_8038D90C(void *);
    void fn_803AA9CC(void *);
    u32 temp_r3;

    fn_803A21D0(arg0, 1);
    temp_r3 = M2C_FIELD(arg0, u32 *, 0);
    if ((temp_r3 >> 0x1C) == 3 && (temp_r3 & 0xF) == 3 && ((temp_r3 >> 4) & 0xF) == 0) {
        fn_8038D90C(arg0);
    }
    fn_803AA9CC(arg0);
    return arg0;
}

#pragma cplusplus off
s32 fn_803A19DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A19DC(s32 arg0, s32 arg1) {
    void fn_80382D68(s32, s32);
    void fn_8039AFEC(u8 *, s32);
    extern const s32 lbl_803DB948[];
    u8 *p, *end;
    u32 a, b;
    s16 count;
    if (fn_8039B1D0((s32 *)arg1) == 0x484D444C) {
        p = fn_8039B1D8((u8 *)arg1);
        a = ((u32 *)arg1)[1];
        b = ((u32 *)arg1)[2];
        M2C_FIELD(arg0,u8 **,4) = (u8 *)arg1;
        end = (u8 *)(((((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24)) + (u32)arg1) + (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24)));
        while (p < end && fn_8039B1D0((s32 *)p) == 0x4B464D44 && M2C_FIELD(arg0,s16 *,12) < 4) {
            if (!(M2C_FIELD(p,u16 *,12) & 0x100)) fn_8039AFEC(p,1);
            ((void **)arg0)[4 + M2C_FIELD(arg0,s16 *,12)] = fn_803A1974(fn_8039B1D8(p));
            M2C_FIELD(arg0,s16 *,12)++;
            do {
                a = ((u32 *)p)[1];
                b = ((u32 *)p)[2];
                p = (u8 *)(((((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24)) + (u32)p) + (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24)));
            } while (fn_8039B1D0((s32 *)p) == 0x504F4630);
        }
        count = M2C_FIELD(arg0,s16 *,12);
        if (count > 0) {
            M2C_FIELD(arg0,s32 *,0) = M2C_FIELD(arg0,s32 *,16);
            if (count > 1) {
                M2C_FIELD(arg0,s32 *,8) = 1;
                fn_8039EC00((s32 *)((u8 *)arg0+32),lbl_803DB948,4);
            }
            return 1;
        }
    }
    M2C_FIELD(arg0,s32 *,4) = 0;
    fn_80382D68(3,6);
    return 0;
}

#pragma global_optimizer on
#pragma cplusplus off
void fn_803A1B84(void *arg0);
#pragma cplusplus reset
void fn_803A1B84(void *arg0) {
 void fn_803AABF8(void*);
 void *q;
 s32 zero;
 u8 *p;
 s32 i;
 zero=0;
 p=arg0;
 M2C_FIELD(arg0,s32*,0)=zero;
 M2C_FIELD(arg0,s32*,4)=zero;
 M2C_FIELD(arg0,s16*,12)=zero;
 M2C_FIELD(arg0,s16*,14)=zero;
 for(i=0;i<4;i++) {
 q=M2C_FIELD(p,void**,16);
 if((u32)q > 0) {
 fn_803AABF8(q);
 M2C_FIELD(p,s32*,16)=zero;
 }
 p+=4;
 }
}
#pragma global_optimizer reset

#pragma dont_inline on
#pragma cplusplus off
void fn_803A1BF8(void);
#pragma cplusplus reset
void fn_803A1BF8(void) {

}
#pragma dont_inline off

#pragma cplusplus off
void * fn_803A1BFC(void *arg0);
#pragma cplusplus reset
void *fn_803A1BFC(void *arg0) {
    M2C_UNK fn_803A25A0(void *, s32);
    void fn_803AAD04(void *);
    void fn_803A1BF8();
    u32 temp_r3;

    fn_803A25A0(arg0, 1);
    temp_r3 = M2C_FIELD(arg0, u32 *, 0);
    if ((temp_r3 >> 0x1C) == 3 && (temp_r3 & 0xF) == 3 && ((temp_r3 >> 4) & 0xF) == 0) {
        fn_803A1BF8(arg0);
    }
    fn_803AAD04(arg0);
    return arg0;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_803A1C64(s32 *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803A1C64(s32 *arg0, u8 *arg1) {
    void fn_8039AFEC(u8 *, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u8 *p;

    if (fn_8039B1D0((s32 *)arg1) == 'HBSP') {
        p = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *)p) == 'KFBS') {
            if (!(*(u16 *)(p + 0xC) & 0x100)) {
                fn_8039AFEC(p, 1);
            }
            *arg0 = (s32)fn_803A1BFC(fn_8039B1D8(p));
        }
    }
    return 1;
}
#pragma pop
#pragma cplusplus off
void fn_803A1CF4(s32 *arg0);
#pragma cplusplus reset
void fn_803A1CF4(s32 *arg0) {
    void fn_803AAF30(void *);
    fn_803AAF30((void *)*arg0);
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_803A1CFC(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_803A1CFC(s32 arg0, s32 arg1) {
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    u32 i;

    for (i = 0; i < arg1; i++) {
        sp14 = M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(arg0, u32 *, 0) = __lwbrx(&sp14, 0);
        sp10 = M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(arg0, u32 *, 4) = __lwbrx(&sp10, 0);
        spC = M2C_FIELD(arg0, f32 *, 8);
        M2C_FIELD(arg0, u32 *, 8) = __lwbrx(&spC, 0);
        sp8 = M2C_FIELD(arg0, f32 *, 0xC);
        M2C_FIELD(arg0, u32 *, 0xC) = __lwbrx(&sp8, 0);
        arg0 += 0x10;
    }
    return arg0;
}

#pragma cplusplus off
void fn_803A1D6C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A1D6C(void *arg0, s32 arg1) {
    u16 spE;
    u16 spC;
    s16 spA;
    u16 sp8;
    u32 i;
    u8 *p;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spE = M2C_FIELD(p, u16 *, 0);
        M2C_FIELD(p, u16 *, 0) = __lhbrx(&spE, 0);
        spC = M2C_FIELD(p, u16 *, 2);
        M2C_FIELD(p, u16 *, 2) = __lhbrx(&spC, 0);
        spA = M2C_FIELD(p, s16 *, 4);
        M2C_FIELD(p, s16 *, 4) = __lhbrx(&spA, 0);
        sp8 = M2C_FIELD(p, u16 *, 6);
        M2C_FIELD(p, u16 *, 6) = __lhbrx(&sp8, 0);
        p += 0x10;
    }
}

#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_803A1DDC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A1DDC(void *arg0, s32 arg1) {
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A1DE0(void *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A1DE0(void *arg0, u32 arg1) {
    void fn_803A1DDC(void *, s32);
    s16 spA;
    s16 sp8;
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spA = M2C_FIELD(p, s16 *, 0);
        M2C_FIELD(p, s16 *, 0) = __lhbrx(&spA, 0);
        sp8 = M2C_FIELD(p, s16 *, 2);
        M2C_FIELD(p, s16 *, 2) = __lhbrx(&sp8, 0);
        fn_803A1DDC(M2C_FIELD(p, void **, 4), M2C_FIELD(p, s16 *, 0));
        p += 0xC;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A1E58(void *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A1E58(void *arg0, u32 arg1) {
    void fn_803A1D6C(void *, s32);
    void fn_803A1DE0(void *, u32);
    s32 spC;
    s32 sp8;
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spC = M2C_FIELD(p, s32 *, 0);
        M2C_FIELD(p, s32 *, 0) = __lwbrx(&spC, 0);
        fn_803A1D6C(M2C_FIELD(p, void **, 4), M2C_FIELD(p, s32 *, 0));
        sp8 = M2C_FIELD(p, s32 *, 8);
        M2C_FIELD(p, s32 *, 8) = __lwbrx(&sp8, 0);
        fn_803A1DE0(M2C_FIELD(p, void **, 0xC), M2C_FIELD(p, s32 *, 8));
        p += 0x10;
    }
}

#pragma cplusplus off
void fn_803A1ED4(void *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A1ED4(void *arg0, u32 arg1) {
    void fn_803A1E58(void *, u32);
    s32 sp8;
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        sp8 = M2C_FIELD(p, s32 *, 0);
        M2C_FIELD(p, s32 *, 0) = __lwbrx(&sp8, 0);
        fn_803A1E58(M2C_FIELD(p, void **, 4), M2C_FIELD(p, s32 *, 0));
        p += 8;
    }
}

#pragma cplusplus off
void fn_803A1F4C(void *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A1F4C(void *arg0, u32 arg1) {
    s32 spC;
    s32 sp8;
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spC = M2C_FIELD(p, s32 *, 4);
        M2C_FIELD(p, s32 *, 4) = __lwbrx(&spC, 0);
        sp8 = M2C_FIELD(p, s32 *, 8);
        M2C_FIELD(p, s32 *, 8) = __lwbrx(&sp8, 0);
        p += 0xC;
    }
}

#pragma cplusplus off
void fn_803A1F94(void *arg0,u32 arg1);
#pragma cplusplus reset
void fn_803A1F94(void *arg0,u32 arg1){
#pragma dont_inline on
M2C_UNK fn_803A1CFC(s32,s32);
void fn_803A1ED4(void*,u32);
void fn_803A1F4C(void*,u32);
s32 a,b,c,d;
f32 e,f;
u32 g;
s32 h,j,k,l;
s16 m,n;
u8 *p=arg0;
u32 i,t,count;
s32 *q;
for(i=0;i<arg1;p+=0x60,i++){
a=M2C_FIELD(p,s32*,0); M2C_FIELD(p,s32*,0)=__lwbrx(&a,0);
b=M2C_FIELD(p,s32*,4); M2C_FIELD(p,s32*,4)=__lwbrx(&b,0);
c=M2C_FIELD(p,s32*,20); M2C_FIELD(p,s32*,20)=__lwbrx(&c,0);
d=M2C_FIELD(p,s32*,24); M2C_FIELD(p,s32*,24)=__lwbrx(&d,0);
fn_803A1CFC(M2C_FIELD(p,s32*,0x1C),M2C_FIELD(p,s32*,0x18));
fn_803A1ED4(p+0x20,3);
e=M2C_FIELD(p,f32*,0x38); M2C_FIELD(p,u32*,0x38)=__lwbrx(&e,0);
f=M2C_FIELD(p,f32*,0x3C); M2C_FIELD(p,u32*,0x3C)=__lwbrx(&f,0);
g=M2C_FIELD(p,u32*,0x40); M2C_FIELD(p,u32*,0x40)=__lwbrx(&g,0);
q=M2C_FIELD(p,s32**,0x44);
count=M2C_FIELD(p,u32*,0x40);
for(t=0;t<count;t++,q++){h=*q; *q=__lwbrx(&h,0);}
j=M2C_FIELD(p,s32*,0x48); M2C_FIELD(p,s32*,0x48)=__lwbrx(&j,0);
fn_803A1F4C(M2C_FIELD(p,void**,0x4C),M2C_FIELD(p,u32*,0x48));
k=M2C_FIELD(p,s32*,0x50); M2C_FIELD(p,s32*,0x50)=__lwbrx(&k,0);
l=M2C_FIELD(p,s32*,0x54); M2C_FIELD(p,s32*,0x54)=__lwbrx(&l,0);
m=M2C_FIELD(p,s16*,0x58); M2C_FIELD(p,s16*,0x58)=__lhbrx(&m,0);
n=M2C_FIELD(p,s16*,0x5A); M2C_FIELD(p,s16*,0x5A)=__lhbrx(&n,0);
fn_803A1CFC(M2C_FIELD(p,s32*,0x5C),M2C_FIELD(p,s16*,0x5A));
}
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma pop

#pragma cplusplus off
void fn_803A2124(s32 arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A2124(s32 arg0, u32 arg1) {
    M2C_UNK fn_803A1CFC(s32, s32);
    s32 p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        fn_803A1CFC(p, 1);
        fn_803A1CFC(p + 0x10, 1);
        fn_803A1CFC(p + 0x20, 1);
        p += 0x30;
    }
}

#pragma cplusplus off
void fn_803A219C(s16 *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A219C(s16 *arg0, u32 arg1) {
    s16 v;
    u32 i;

    for (i = 0; i < arg1; i++) {
        v = arg0[i * 8];
        arg0[i * 8] = (s16) __lhbrx(&v, 0);
    }
}

#pragma optimize_for_size on
#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_803A21D0(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_803A21D0(void *arg0, s32 arg1) {
 void fn_803A1F94();
 void fn_803A2124(s32, u32);
 void fn_803A219C(s16 *, u32);
 s32 a, b, c;
 f32 f;
 s16 h4,h6;
 u16 hu;
 s16 h14,h16,h18,h1a,h1c,h1e,t0,t1,t2;
 u8 *p = arg0;
 u32 i,j,n;
 u16 *up;
 s16 *sp;
 for(i=0;i<(u32)arg1;i++,p+=0x40) {
 a=M2C_FIELD(p,s32 *,0); M2C_FIELD(p,s32 *,0)=__lwbrx(&a,0);
 h4=M2C_FIELD(p,s16 *,4); M2C_FIELD(p,s16 *,4)=__lhbrx(&h4,0);
 h6=M2C_FIELD(p,s16 *,6); M2C_FIELD(p,s16 *,6)=__lhbrx(&h6,0);
 n=M2C_FIELD(p,s16 *,4); up=M2C_FIELD(p,u16 **,8);
 for(j=0;j<n;j++,up++){hu=*up;*up=__lhbrx(&hu,0);}
 fn_803A1F94(M2C_FIELD(p,void **,0xC),M2C_FIELD(p,s16 *,4));
 fn_803A2124(M2C_FIELD(p,s32 *,0x10),M2C_FIELD(p,s16 *,4));
h14=M2C_FIELD(p,s16 *,0x14); M2C_FIELD(p,s16 *,0x14)=__lhbrx(&h14,0);
h16=M2C_FIELD(p,s16 *,0x16); M2C_FIELD(p,s16 *,0x16)=__lhbrx(&h16,0);
h18=M2C_FIELD(p,s16 *,0x18); M2C_FIELD(p,s16 *,0x18)=__lhbrx(&h18,0);
h1a=M2C_FIELD(p,s16 *,0x1a); M2C_FIELD(p,s16 *,0x1a)=__lhbrx(&h1a,0);
h1c=M2C_FIELD(p,s16 *,0x1c); M2C_FIELD(p,s16 *,0x1c)=__lhbrx(&h1c,0);
h1e=M2C_FIELD(p,s16 *,0x1e); M2C_FIELD(p,s16 *,0x1e)=__lhbrx(&h1e,0);
n=M2C_FIELD(p,s16 *,0x18); sp=M2C_FIELD(p,s16 **,0x20); for(j=0;j<n;j++,sp++){t0=*sp;*sp=__lhbrx(&t0,0);}
n=M2C_FIELD(p,s16 *,0x1a); sp=M2C_FIELD(p,s16 **,0x24); for(j=0;j<n;j++,sp++){t1=*sp;*sp=__lhbrx(&t1,0);}
n=M2C_FIELD(p,s16 *,0x1c); sp=M2C_FIELD(p,s16 **,0x28); for(j=0;j<n;j++,sp++){t2=*sp;*sp=__lhbrx(&t2,0);}
b=M2C_FIELD(p,s32 *,0x30); M2C_FIELD(p,s32 *,0x30)=__lwbrx(&b,0);
c=M2C_FIELD(p,s32 *,0x34); M2C_FIELD(p,s32 *,0x34)=__lwbrx(&c,0);
fn_803A219C(M2C_FIELD(p,void **,0x38),M2C_FIELD(p,s16 *,6));
f=M2C_FIELD(p,f32 *,0x3C); M2C_FIELD(p,u32 *,0x3C)=__lwbrx(&f,0);
}
}

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A23F0(void *arg0,u32 arg1);
#pragma cplusplus reset
void fn_803A23F0(void *arg0,u32 arg1){
M2C_UNK fn_803A1CFC(s32,s32);
void fn_803A1ED4(void*,u32);
u8 *p=arg0;
u32 i;
for(i=0;i<arg1;p+=0x60,i++){
M2C_FIELD(p,s32*,0)=SwapU32(M2C_FIELD(p,s32*,0));
M2C_FIELD(p,s32*,4)=SwapU32(M2C_FIELD(p,s32*,4));
M2C_FIELD(p,s32*,0x14)=SwapU32(M2C_FIELD(p,s32*,0x14));
M2C_FIELD(p,s32*,0x18)=SwapU32(M2C_FIELD(p,s32*,0x18));
fn_803A1CFC(M2C_FIELD(p,s32*,0x1C),M2C_FIELD(p,s32*,0x18));
fn_803A1ED4(p+0x20,3);
M2C_FIELD(p,s32*,0x50)=SwapU32(M2C_FIELD(p,s32*,0x50));
M2C_FIELD(p,s32*,0x54)=SwapU32(M2C_FIELD(p,s32*,0x54));
M2C_FIELD(p,s16*,0x58)=SwapS16(M2C_FIELD(p,s16*,0x58));
M2C_FIELD(p,s16*,0x5A)=SwapS16(M2C_FIELD(p,s16*,0x5A));
fn_803A1CFC(M2C_FIELD(p,s32*,0x5C),M2C_FIELD(p,s16*,0x5A));
}
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma cplusplus off
void fn_803A24F4(s32 arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A24F4(s32 arg0, u32 arg1) {
    M2C_UNK fn_803A1CFC(s32, s32);
    s32 p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        fn_803A1CFC(p, 1);
        fn_803A1CFC(p + 0x10, 1);
        fn_803A1CFC(p + 0x20, 1);
        p += 0x30;
    }
}

#pragma cplusplus off
void fn_803A256C(s16 *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A256C(s16 *arg0, u32 arg1) {
    s16 v;
    u32 i;

    for (i = 0; i < arg1; i++) {
        v = arg0[i * 8];
        arg0[i * 8] = (s16) __lhbrx(&v, 0);
    }
}

#pragma optimize_for_size on
#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_803A25A0(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_803A25A0(void *arg0, s32 arg1) {
 void fn_803A23F0();
 void fn_803A24F4(s32, u32);
 void fn_803A256C(s16 *, u32);
 s32 a, b, c;
 f32 f;
 s16 h4,h6;
 u16 hu;
 s16 h14,h16,h18,h1a,h1c,h1e,t0,t1,t2;
 u8 *p = arg0;
 u32 i,j,n;
 u16 *up;
 s16 *sp;
 for(i=0;i<(u32)arg1;i++,p+=0x40) {
 a=M2C_FIELD(p,s32 *,0); M2C_FIELD(p,s32 *,0)=__lwbrx(&a,0);
 h4=M2C_FIELD(p,s16 *,4); M2C_FIELD(p,s16 *,4)=__lhbrx(&h4,0);
 h6=M2C_FIELD(p,s16 *,6); M2C_FIELD(p,s16 *,6)=__lhbrx(&h6,0);
 n=M2C_FIELD(p,s16 *,4); up=M2C_FIELD(p,u16 **,8);
 for(j=0;j<n;j++,up++){hu=*up;*up=__lhbrx(&hu,0);}
 fn_803A23F0(M2C_FIELD(p,void **,0xC),M2C_FIELD(p,s16 *,4));
 fn_803A24F4(M2C_FIELD(p,s32 *,0x10),M2C_FIELD(p,s16 *,4));
h14=M2C_FIELD(p,s16 *,0x14); M2C_FIELD(p,s16 *,0x14)=__lhbrx(&h14,0);
h16=M2C_FIELD(p,s16 *,0x16); M2C_FIELD(p,s16 *,0x16)=__lhbrx(&h16,0);
h18=M2C_FIELD(p,s16 *,0x18); M2C_FIELD(p,s16 *,0x18)=__lhbrx(&h18,0);
h1a=M2C_FIELD(p,s16 *,0x1a); M2C_FIELD(p,s16 *,0x1a)=__lhbrx(&h1a,0);
h1c=M2C_FIELD(p,s16 *,0x1c); M2C_FIELD(p,s16 *,0x1c)=__lhbrx(&h1c,0);
h1e=M2C_FIELD(p,s16 *,0x1e); M2C_FIELD(p,s16 *,0x1e)=__lhbrx(&h1e,0);
n=M2C_FIELD(p,s16 *,0x18); sp=M2C_FIELD(p,s16 **,0x20); for(j=0;j<n;j++,sp++){t0=*sp;*sp=__lhbrx(&t0,0);}
n=M2C_FIELD(p,s16 *,0x1a); sp=M2C_FIELD(p,s16 **,0x24); for(j=0;j<n;j++,sp++){t1=*sp;*sp=__lhbrx(&t1,0);}
n=M2C_FIELD(p,s16 *,0x1c); sp=M2C_FIELD(p,s16 **,0x28); for(j=0;j<n;j++,sp++){t2=*sp;*sp=__lhbrx(&t2,0);}
b=M2C_FIELD(p,s32 *,0x30); M2C_FIELD(p,s32 *,0x30)=__lwbrx(&b,0);
c=M2C_FIELD(p,s32 *,0x34); M2C_FIELD(p,s32 *,0x34)=__lwbrx(&c,0);
fn_803A256C(M2C_FIELD(p,void **,0x38),M2C_FIELD(p,s16 *,6));
f=M2C_FIELD(p,f32 *,0x3C); M2C_FIELD(p,u32 *,0x3C)=__lwbrx(&f,0);
}
}
#pragma dont_inline reset
#pragma optimize_for_size reset

#pragma cplusplus off
void fn_803A27C0(void);
#pragma cplusplus reset
void fn_803A27C0(void) {
    M2C_UNK fn_80388C88();
    fn_80388C88();
}

#pragma cplusplus off
s32 fn_803A27C4(s32 arg0);
#pragma cplusplus reset
s32 fn_803A27C4(s32 arg0) {
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    return (s32)fn_8037CF7C((arg0 + 0x1F) & 0xFFFFFFE0, 0);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_803A27D4(s32 arg0);
#pragma cplusplus reset
void fn_803A27D4(s32 arg0) {
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    fn_8037D0E8(arg0, 0);
}

#pragma cplusplus off
void fn_803A27DC(s32 *arg0, u8 *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A27DC(s32 *arg0, u8 *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 mode;

    if (arg0 == NULL || arg1 == NULL) {
        return;
    }
    if (arg3 != 0) {
        mode = M2C_FIELD(arg1, s32 *, 0xC);
    } else {
        mode = 0;
    }
    switch (arg2) {
    case 0:
        switch (mode) {
        case 1:
            arg6 += M2C_FIELD(arg1 + arg5 * 4, s32 *, 0x2C);
            break;
        case 2:
            arg1 += arg5 * 4;
            arg6 += M2C_FIELD(arg1, s32 *, 0x2C);
            M2C_FIELD(arg1, s32 *, 0x2C) = arg6;
            break;
        }
        *arg0 = arg6;
        break;
    case 1:
        *arg0 = M2C_FIELD(arg1 + arg5 * 4, s32 *, 0x2C);
        break;
    case 2:
        *arg0 = M2C_FIELD(arg1 + arg4 * 4, s32 *, 0x40);
        break;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A288C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, s32 (*arg6)(s32, s32));
#pragma cplusplus reset
void fn_803A288C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, s32 (*arg6)(s32, s32)) {
    u32 i;
    s32 temp_r30;

    if (arg0 == 0 || arg1 == 0 || arg2 == NULL || arg3 == 0 || arg4 == NULL || arg6 == NULL) {
        return;
    }
    temp_r30 = arg6(M2C_FIELD(arg2, s32 *, 0x14), arg3);
    for (i = 0; i < 4; i++, arg4 += 1, arg0 += 4) {
        fn_803A27DC((s32 *) arg0, (u8 *) arg1, *arg4, 1, arg5, i, temp_r30);
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
M2C_UNK fn_803A2944(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma cplusplus reset
M2C_UNK fn_803A2944(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u32 i;

    if (arg0 == 0 || arg1 == 0 || arg2 == 0 || arg3 == 0 || arg4 == 0 || arg6 == 0) {
        return;
    }
    for (i = 0; (s32) i < arg7; i++, arg4 += 1, arg0 += 4) {
        fn_803A27DC((s32 *) arg0, (u8 *) arg1, *(u8 *) arg4, 1, arg5, i, ((s32 (*)(s32, s32)) arg6)(M2C_FIELD((void *) arg2, s32 *, 0x14), arg3));
    }
    for (; i < 4; i++, arg4 += 1, arg0 += 4) {
        fn_803A27DC((s32 *) arg0, (u8 *) arg1, *(u8 *) arg4, 1, arg5, i, 0);
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_803A2A44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A2A44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_803A2944(s32, s32, s32, s32, s32, s32, s32, s32);

    fn_803A2944(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 2);
}

#pragma cplusplus off
void fn_803A2A4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A2A4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_803A2944(s32, s32, s32, s32, s32, s32, s32, s32);

    fn_803A2944(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 3);
}

#pragma cplusplus off
void fn_803A2A54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A2A54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_803A2944(s32, s32, s32, s32, s32, s32, s32, s32);

    fn_803A2944(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 4);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A2A5C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, u32 (*arg6)(s32, s32));
#pragma cplusplus reset
void fn_803A2A5C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, u32 (*arg6)(s32, s32)) {
    u32 temp_r3;
    s32 c[4];
    s32 *p;
    u32 i;

    if (arg0 == 0 || arg1 == 0 || arg2 == NULL || arg3 == 0 || arg4 == NULL || arg6 == NULL) {
        return;
    }
    temp_r3 = arg6(M2C_FIELD(arg2, s32 *, 0x14), arg3);
    c[0] = (temp_r3 & 0x1F) << 3;
    c[1] = ((temp_r3 >> 5) & 0x1F) << 3;
    c[2] = ((temp_r3 >> 10) & 0x1F) << 3;
    c[3] = ((temp_r3 >> 15) & 1) << 7;
    p = c;
    for (i = 0; i < 4; i++, p += 1, arg4 += 1, arg0 += 4) {
        fn_803A27DC((s32 *) arg0, (u8 *) arg1, *arg4, 0, arg5, i, *p);
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803A2B38(s32 arg0, s32 **arg1);
#pragma cplusplus reset
s32 fn_803A2B38(s32 arg0, s32 **arg1) {
    s32 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        p = *arg1;
        ret = *p;
        *arg1 = p + 1;
    }
    return ret;
}

#pragma cplusplus off
s32 fn_803A2B58(s32 arg0, u16 **arg1);
#pragma cplusplus reset
s32 fn_803A2B58(s32 arg0, u16 **arg1) {
    u16 uv;
    s16 sv;
    s32 out;
    u16 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        if (arg0 != 0) {
            p = *arg1;
            uv = *p;
            ret = (u16) __lhbrx(&uv, 0);
            *arg1 = p + 1;
        } else {
            p = *arg1;
            sv = *(s16 *) p;
            ret = (s16) __lhbrx(&sv, 0);
            *arg1 = p + 1;
        }
    }
    out = ret;
    return __lwbrx(&out, 0);
}

#pragma cplusplus off
s32 fn_803A2BC8(s32 arg0, u8 **arg1);
#pragma cplusplus reset
s32 fn_803A2BC8(s32 arg0, u8 **arg1) {
    s32 out;
    u8 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        if (arg0 != 0) {
            p = *arg1;
            ret = *p;
            *arg1 = p + 1;
        } else {
            p = *arg1;
            ret = *(s8 *) p;
            *arg1 = p + 1;
        }
    }
    out = ret;
    return __lwbrx(&out, 0);
}

#pragma cplusplus off
s32 fn_803A2C1C(s32 arg0, u16 **arg1);
#pragma cplusplus reset
s32 fn_803A2C1C(s32 arg0, u16 **arg1) {
    u16 uv;
    s32 out;
    u16 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        p = *arg1;
        uv = *p;
        ret = (u16) __lhbrx(&uv, 0);
        *arg1 = p + 1;
    }
    out = ret;
    return __lwbrx(&out, 0);
}

#pragma dont_inline off

#pragma cplusplus off
s32 fn_803A2C60(void);
#pragma cplusplus reset
s32 fn_803A2C60(void) {
    return 0;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A2C68(s32 arg0);
#pragma cplusplus reset
s32 fn_803A2C68(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if (arg0 >= 0) {
        var_r0 = 3;
        if (arg0 <= 3) {
            var_r0 = arg0;
        }
    }
    return var_r0;
}
#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A2C8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)(s32, s32, s32, s32, s32, s32, s32), s32 arg7);
#pragma cplusplus reset
void fn_803A2C8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)(s32, s32, s32, s32, s32, s32, s32), s32 arg7) {
    s32 temp_r3;

    if (arg0 == 0 || arg1 == 0 || arg2 == 0 || arg3 == 0 || arg4 == 0 || arg6 == NULL || arg7 == 0) {
        return;
    }
    temp_r3 = fn_803A2C68(arg5);
    arg6(arg0, arg1, arg2, arg3, arg4 + temp_r3 * 4, temp_r3, arg7);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
void fn_803A2D3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), void (*arg5)());
#pragma cplusplus reset
void fn_803A2D3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), void (*arg5)()) {
    extern u8 lbl_803DB958[];
    void (*callback5)() = arg5;
    s32 obj2 = arg2;
    s32 obj1 = arg1;
    void (*callback4)() = arg4;
    long i;
    s32 dest;
    s32 stream;
    s32 remaining;
    s32 width;
    s32 count;
    s32 table;
    s32 mode;
    if (!arg0 || !obj1 || !obj2 || !arg3 || !callback4 || !callback5) return;
    mode = M2C_FIELD(obj2,s32*,0);
    arg3 += 4;
    stream = arg3;
    arg3 = M2C_FIELD(obj2,s32*,0x1C);
    dest = arg0 + arg3 * 4;
    remaining = M2C_FIELD(obj2,s32*,0x20);
    width = M2C_FIELD(obj1,s32*,0);
    count = M2C_FIELD(obj1,s32*,4);
    if (mode) table = obj1 + 0x18;
    else table = (s32)lbl_803DB958;
    if (width >= count) {
        do {
            for (i=0; i<count && remaining>0; i++,remaining--,dest+=16)
                fn_803A2C8C(dest,obj1,obj2,(s32)&stream,table,i,callback4,(s32)callback5);
            if (i<width) dest += (width-i)*16;
        } while (remaining>0);
        return;
    }
    do {
        for (i=0; i<width && remaining>0; i++,remaining--,dest+=16)
            fn_803A2C8C(dest,obj1,obj2,(s32)&stream,table,i,callback4,(s32)callback5);
        for (; i<count && remaining>0; i++,remaining--,dest+=16)
            fn_803A2C8C(dest,obj1,obj2,(s32)&stream,table,i,callback4,(s32)fn_803A2C60);
    } while (remaining>0);
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus off
void fn_803A2EE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2EE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A288C();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A288C, (void (*)()) fn_803A2B38);
}

#pragma cplusplus off
void fn_803A2EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A288C();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A288C, (void (*)()) fn_803A2B58);
}

#pragma cplusplus off
void fn_803A2F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A288C();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A288C, (void (*)()) fn_803A2BC8);
}

#pragma cplusplus off
void fn_803A2F24(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A44();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A44, (void (*)()) fn_803A2B38);
}

#pragma cplusplus off
void fn_803A2F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A44();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A44, (void (*)()) fn_803A2B58);
}

#pragma cplusplus off
void fn_803A2F4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A44();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A44, (void (*)()) fn_803A2BC8);
}

#pragma cplusplus off
void fn_803A2F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A4C();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A4C, (void (*)()) fn_803A2B38);
}

#pragma cplusplus off
void fn_803A2F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A4C();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A4C, (void (*)()) fn_803A2B58);
}

#pragma cplusplus off
void fn_803A2F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A4C();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A4C, (void (*)()) fn_803A2BC8);
}

#pragma cplusplus off
void fn_803A2F9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A54();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A54, (void (*)()) fn_803A2B38);
}

#pragma cplusplus off
void fn_803A2FB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2FB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A54();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A54, (void (*)()) fn_803A2B58);
}

#pragma cplusplus off
void fn_803A2FC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2FC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A54();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A54, (void (*)()) fn_803A2BC8);
}

#pragma cplusplus off
void fn_803A2FD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2FD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A5C();
    s32 fn_803A2C1C();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A5C, (void (*)()) fn_803A2C1C);
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A2FEC(u32 arg0);
#pragma cplusplus reset
s32 fn_803A2FEC(u32 arg0) {
    s32 var_r3 = 0;

    if (arg0 <= 1) {
        var_r3 = 1;
    }
    return var_r3;
}
#pragma pop
#pragma cplusplus off
s32 fn_803A3000(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A3000(s32 arg0, s32 arg1) {
    s32 var_r6;

    var_r6 = 0;
    if ((arg0 < 0xFFFF) && (arg1 < 0xFFFF)) {
        var_r6 = 1;
    }
    return var_r6;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A3028(s32 arg0);
#pragma cplusplus reset
s32 fn_803A3028(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if ((arg0 > 0) && ((u32) arg0 <= 0x60U)) {
        var_r0 = 1;
    }
    return var_r0;
}
#pragma pop

#pragma cplusplus off
s32 fn_803A3048(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_803A3048(void *arg0, u32 arg1) {
    s32 var_r31;

    var_r31 = 1;
    if (arg0 != NULL && fn_803A2FEC(arg1) != 0) {
        if (M2C_FIELD((u8 *)arg0 + arg1 * 4, s32 *, 0x10) != 0) {
            var_r31 = M2C_FIELD((u8 *)arg0 + arg1 * 4, s32 *, 8);
        }
    }
    return var_r31;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A30BC(s32 arg0);
#pragma cplusplus reset
s32 fn_803A30BC(s32 arg0) {
    void *p = (void *)arg0;
    u32 temp_r4;
    u32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (p != NULL && M2C_FIELD(p, s32 *, 4) != 0) {
        temp_r4 = M2C_FIELD(p, u32 *, 8);
        if (temp_r4 <= 0xFFFF && M2C_FIELD(p, s32 *, 0xC) != 0) {
            temp_r0 = M2C_FIELD(p, u32 *, 0x10);
            if (temp_r0 <= 0xFFFF && (s32)temp_r0 >= (s32)temp_r4) {
                var_r5 = 1;
            }
        }
    }
    return var_r5;
}
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A310C(void *arg0);
#pragma cplusplus reset
s32 fn_803A310C(void *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if (arg0 != NULL && M2C_FIELD(arg0, s32 *, 0x1CC) != 0 && fn_803A3028(M2C_FIELD(arg0, s32 *, 0x1D0)) != 0 && fn_803A3028(M2C_FIELD(arg0, s32 *, 0x1D4)) != 0) {
        var_r31 = 1;
    }
    return var_r31;
}
#pragma pop

#pragma cplusplus off
s32 fn_803A317C(s32 arg0);
#pragma cplusplus reset
s32 fn_803A317C(s32 arg0) {
    s32 fn_803A30BC(s32);
    s32 fn_803A310C();
    s32 var_r31;

    var_r31 = 0;
    if ((fn_803A310C() != 0) && (fn_803A30BC(arg0) != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_803A31D4(void *arg0);
#pragma cplusplus reset
s32 fn_803A31D4(void *arg0) {
    s32 fn_803A3000(s32, s32);
    s32 var_r31;

    var_r31 = 0;
    if (fn_803A317C((s32) arg0) != 0 && fn_803A3000(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
        var_r31 = 1;
    }
    return var_r31;
}
#pragma pop
#pragma cplusplus off
void fn_803A3230(void *arg0, u16 *arg1);
#pragma cplusplus reset
void fn_803A3230(void *arg0, u16 *arg1) {
    u32 temp;

    if (arg0 != NULL && arg1 != NULL) {
        temp = SwapU16(*arg1);
        M2C_FIELD(arg0, s32 *, 4) = 1;
        M2C_FIELD(arg0, u8 *, 0) = (temp >> 2) & 0xFF;
    }
}

#pragma cplusplus off
u8 fn_803A326C(void *arg0);
#pragma cplusplus reset
u8 fn_803A326C(void *arg0) {
    u8 var_r4;

    var_r4 = 0;
    if ((arg0 != NULL) && ((s32) M2C_FIELD(arg0, s32 *, 4) != 0)) {
        var_r4 = M2C_FIELD(arg0, u8 *, 0);
    }
    return var_r4;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
u8 fn_803A3290(void *arg0);
#pragma cplusplus reset
u8 fn_803A3290(void *arg0) {
    u8 var_r4;

    var_r4 = 0;
    if ((arg0 != NULL) && ((s32) M2C_FIELD(arg0, s32 *, 0x18) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x20) != 0)) {
        var_r4 = M2C_FIELD(arg0, u8 *, 0x1C);
    }
    return var_r4;
}
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_803A32C0(void *arg0);
#pragma cplusplus reset
void fn_803A32C0(void *arg0) {

}

#pragma cplusplus off
s32 fn_803A32C4(u16 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A32C4(u16 *arg0, void *arg1) {
    u16 value;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    value = SwapU16(*arg0);
    switch (value & 3) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0x74) = 0;
        if (value & 8) {
            M2C_FIELD(arg1, s32 *, 0x78) = 4;
        } else if (value & 4) {
            M2C_FIELD(arg1, s32 *, 0x78) = 2;
        } else {
            M2C_FIELD(arg1, s32 *, 0x78) = 0;
        }
        break;
    case 1:
        M2C_FIELD(arg1, s32 *, 0x74) = 1;
        if (value & 8) {
            M2C_FIELD(arg1, s32 *, 0x78) = 4;
        } else if (value & 4) {
            M2C_FIELD(arg1, s32 *, 0x78) = 2;
        } else {
            M2C_FIELD(arg1, s32 *, 0x78) = 0;
        }
        break;
    case 2:
        M2C_FIELD(arg1, s32 *, 0x74) = 1;
        if (value & 8) {
            M2C_FIELD(arg1, s32 *, 0x78) = 5;
        } else if (value & 4) {
            M2C_FIELD(arg1, s32 *, 0x78) = 3;
        } else {
            M2C_FIELD(arg1, s32 *, 0x78) = 1;
        }
        break;
    default:
        M2C_FIELD(arg1, s32 *, 0x74) = 0;
        M2C_FIELD(arg1, s32 *, 0x78) = 0;
        return 0;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_803A33DC(s32 arg0, s32 arg1, void (*arg2)());
#pragma cplusplus reset
s32 fn_803A33DC(s32 arg0, s32 arg1, void (*arg2)()) {
    return ((s32 (*)(s32, s32)) arg2)(arg1, arg0 + fn_803A3290((void *) (arg0 + 0x2C)) * 0xB4 + 0x64) != 0;
}

#pragma cplusplus off
s32 fn_803A3450(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A3450(s32 arg0, s32 arg1) {
    s32 fn_803A32C4();
    s32 ret;
    u8 idx;
    u8 *p;
    u32 state;

    ret = fn_803A33DC(arg0, arg1, (void (*)()) fn_803A32C4);
    if (ret != 0) {
        idx = fn_803A3290((void *) (arg0 + 0x2C));
        p = (u8 *) arg0 + idx * 0xB4;
        if (M2C_FIELD(p, s32 *, 0xD8) != 0) {
            state = M2C_FIELD(p, u32 *, 0xDC);
            if (state == 0 || state == 4 || state == 2) {
                ((s32 *) (arg0 + 0x50))[idx] = 1;
            } else {
                ((s32 *) (arg0 + 0x50))[idx] = 0;
            }
        } else {
            ((s32 *) (arg0 + 0x50))[idx] = 0;
        }
        ((s32 *) (arg0 + 0x58))[idx] = 1;
    }
    return ret;
}

#pragma cplusplus off
s32 fn_803A351C(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_803A351C(void *arg0, u32 arg1) {
    s32 var_r31;

    var_r31 = 0;
    if (arg0 != NULL && fn_803A2FEC(arg1) != 0) {
        if (M2C_FIELD((u8 *)arg0 + arg1 * 4, s32 *, 0x2C) != 0) {
            var_r31 = M2C_FIELD((u8 *)arg0 + arg1 * 4, s32 *, 0x24);
        }
    }
    return var_r31;
}

#pragma pop

#pragma cplusplus off
s32 fn_803A3590(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3590(void *arg0, void *arg1) {
    f32 v0;
    u32 u0;
    f32 v1;
    u32 u1;
    f32 v2;
    u32 u2;
    f32 v3;
    u32 u3;
    f32 r;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    v0 = M2C_FIELD(arg1, f32 *, 0);
    u0 = __lwbrx(&v0, 0);
    v1 = M2C_FIELD(arg1, f32 *, 4);
    r = *(f32 *) &u0;
    M2C_FIELD(arg0, f32 *, 0) = r;
    u1 = __lwbrx(&v1, 0);
    v2 = M2C_FIELD(arg1, f32 *, 8);
    r = *(f32 *) &u1;
    M2C_FIELD(arg0, f32 *, 4) = r;
    u2 = __lwbrx(&v2, 0);
    v3 = M2C_FIELD(arg1, f32 *, 0xC);
    r = *(f32 *) &u2;
    M2C_FIELD(arg0, f32 *, 8) = r;
    u3 = __lwbrx(&v3, 0);
    M2C_FIELD(arg0, f32 *, 0xC) = *(f32 *) &u3;
    return 1;
}

#pragma cplusplus off
s32 fn_803A3628(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3628(void *arg0, void *arg1) {
    f32 v0;
    u32 u0;
    f32 v1;
    u32 u1;
    f32 v2;
    u32 u2;
    f32 v3;
    u32 u3;
    f32 r;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    v0 = M2C_FIELD(arg1, f32 *, 0);
    u0 = __lwbrx(&v0, 0);
    v1 = M2C_FIELD(arg1, f32 *, 4);
    r = *(f32 *) &u0;
    M2C_FIELD(arg0, f32 *, 0) = r;
    u1 = __lwbrx(&v1, 0);
    v2 = M2C_FIELD(arg1, f32 *, 8);
    r = *(f32 *) &u1;
    M2C_FIELD(arg0, f32 *, 4) = r;
    u2 = __lwbrx(&v2, 0);
    v3 = M2C_FIELD(arg1, f32 *, 0xC);
    r = *(f32 *) &u2;
    M2C_FIELD(arg0, f32 *, 8) = r;
    u3 = __lwbrx(&v3, 0);
    M2C_FIELD(arg0, f32 *, 0xC) = *(f32 *) &u3;
    return 1;
}

#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma auto_inline off
#pragma push
#pragma peephole off
#pragma opt_strength_reduction off
#pragma cplusplus off
s32 fn_803A36C0(f32 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A36C0(f32 *arg0, void *arg1) {
    u16 sp8;
    s32 b, a, c, d, f, e, g, h;
    s32 x;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    sp8 = *(u16 *)arg1;
    x = __lhbrx(&sp8, 0);
    a = (x & 0x100) >> 1;
    b = (x & 0x200) >> 3;
    c = (x & 0x400) >> 5;
    d = (x & 0x800) >> 7;
    e = (x >> 9) & 8;
    f = (x >> 0xB) & 4;
    g = (x >> 0xF) & 1;
    h = (x >> 0xD) & 2;
    b += c;
    a += d;
    *arg0 = (f32) ((b + a) + ((f + e) + (g + h)));
    return 1;
}
#pragma pop

#pragma cplusplus off
void fn_803A3764(s32 high,u32 low,void *arg2);
#pragma cplusplus reset
void fn_803A3764(s32 high,u32 low,void *arg2) {
s64 type=(s64)(((u64)(u32)high<<32)|low);
switch(type) {
case 138: M2C_FIELD(arg2,s32*,0x9C)=0; M2C_FIELD(arg2,s32*,0xA0)=0; break;
case 106: M2C_FIELD(arg2,s32*,0x9C)=0; M2C_FIELD(arg2,s32*,0xA0)=1; break;
case 137: M2C_FIELD(arg2,s32*,0x9C)=0; M2C_FIELD(arg2,s32*,0xA0)=4; break;
case 70: M2C_FIELD(arg2,s32*,0x9C)=0; M2C_FIELD(arg2,s32*,0xA0)=5; break;
case 153: M2C_FIELD(arg2,s32*,0x9C)=0; M2C_FIELD(arg2,s32*,0xA0)=6; break;
case 86: M2C_FIELD(arg2,s32*,0x9C)=0; M2C_FIELD(arg2,s32*,0xA0)=7; break;
case 9: M2C_FIELD(arg2,s32*,0x9C)=1; M2C_FIELD(arg2,s32*,0xA0)=4; break;
case 25: M2C_FIELD(arg2,s32*,0x9C)=1; M2C_FIELD(arg2,s32*,0xA0)=6; break;
case 136: M2C_FIELD(arg2,s32*,0x9C)=4; M2C_FIELD(arg2,s32*,0xA0)=0; break;
case 72: M2C_FIELD(arg2,s32*,0x9C)=4; M2C_FIELD(arg2,s32*,0xA0)=1; break;
case 68: M2C_FIELD(arg2,s32*,0x9C)=4; M2C_FIELD(arg2,s32*,0xA0)=5; break;
case 2: M2C_FIELD(arg2,s32*,0x9C)=5; M2C_FIELD(arg2,s32*,0xA0)=0; break;
case 1: M2C_FIELD(arg2,s32*,0x9C)=5; M2C_FIELD(arg2,s32*,0xA0)=4; break;
case 152: M2C_FIELD(arg2,s32*,0x9C)=6; M2C_FIELD(arg2,s32*,0xA0)=0; break;
case 88: M2C_FIELD(arg2,s32*,0x9C)=6; M2C_FIELD(arg2,s32*,0xA0)=1; break;
case 84: M2C_FIELD(arg2,s32*,0x9C)=6; M2C_FIELD(arg2,s32*,0xA0)=7; break;
case 146: M2C_FIELD(arg2,s32*,0x9C)=7; M2C_FIELD(arg2,s32*,0xA0)=0; break;
case 17: M2C_FIELD(arg2,s32*,0x9C)=7; M2C_FIELD(arg2,s32*,0xA0)=6; break;
case 69: case 71: case 85:
default: M2C_FIELD(arg2,s32*,0x9C)=4; M2C_FIELD(arg2,s32*,0xA0)=5; break;
}
}

#pragma pop

#pragma cplusplus off
s32 fn_803A3C7C(u64 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3C7C(u64 *arg0, void *arg1) {

    union {
        u64 q;
        u32 w[2];
    } v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v.q = SwapU64(*arg0);
    fn_803A3764(v.w[0], v.w[1], arg1);
    return 1;
}

#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_803A3CF4(u64 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3CF4(u64 *arg0, void *arg1) {
    extern const s32 lbl_803DB968[4];
    union {
        u64 q;
        u32 w[2];
    } v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v.q = SwapU64Tmp(*arg0);
    M2C_FIELD(arg1, s32 *, 0x80) = lbl_803DB968[v.q & 3];
    M2C_FIELD(arg1, s32 *, 0x84) = lbl_803DB968[(((u64)v.w[0] << 32 | v.w[1]) >> 2) & 3];
    return 1;
}
#pragma opt_lifetimes reset

#pragma cplusplus off
s32 fn_803A3D7C(u16 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3D7C(u16 *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0x88) = SwapU16(*arg0);
    return 1;
}

#pragma cplusplus off
s32 fn_803A3DBC(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3DBC(void *arg0, void *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3628(sp8, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, f32 *, 0x8C) = sp8[0];
    M2C_FIELD(arg1, f32 *, 0x90) = sp8[1];
    M2C_FIELD(arg1, f32 *, 0x94) = sp8[2] - sp8[0];
    M2C_FIELD(arg1, f32 *, 0x98) = sp8[3] - sp8[1];
    return 1;
}

#pragma cplusplus off
s32 fn_803A3E4C(u16 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3E4C(u16 *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (SwapU16(*arg0) == 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0x18) = 1;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_803A3EA0(u16 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3EA0(u16 *arg0, void *arg1) {
    u32 v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v = SwapU16(*arg0);
    if (v == 0) {
        M2C_FIELD(arg1, s32 *, 8) = 0;
    } else if (v == 1) {
        M2C_FIELD(arg1, s32 *, 8) = 2;
    } else {
        M2C_FIELD(arg1, s32 *, 8) = 1;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_803A3F08(u16 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3F08(u16 *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (SwapU16(*arg0) == 1) {
        M2C_FIELD(arg1, s32 *, 0x7C) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0x7C) = 1;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_803A3F60(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3F60(void *arg0, void *arg1) {
    s32 fn_803A36C0(f32 *, void *);
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A36C0(sp8, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, f32 *, 0x6C) = sp8[0];
    return 1;
}

#pragma cplusplus off
s32 fn_803A3FC8(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3FC8(void *arg0, void *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, f32 *, 0x1C) = sp8[0];
    M2C_FIELD(arg1, f32 *, 0x20) = sp8[1];
    M2C_FIELD(arg1, f32 *, 0x24) = sp8[2];
    M2C_FIELD(arg1, f32 *, 0x28) = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

#pragma cplusplus off
s32 fn_803A4050(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A4050(void *arg0, void *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, f32 *, 0x2C) = sp8[0];
    M2C_FIELD(arg1, f32 *, 0x30) = sp8[1];
    M2C_FIELD(arg1, f32 *, 0x34) = sp8[2];
    M2C_FIELD(arg1, f32 *, 0x38) = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

#pragma cplusplus off
s32 fn_803A40D8(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A40D8(void *arg0, void *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, f32 *, 0x3C) = sp8[0];
    M2C_FIELD(arg1, f32 *, 0x40) = sp8[1];
    M2C_FIELD(arg1, f32 *, 0x44) = sp8[2];
    M2C_FIELD(arg1, f32 *, 0x48) = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

#pragma cplusplus off
s32 fn_803A4160(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A4160(void *arg0, void *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, f32 *, 0x4C) = sp8[0];
    M2C_FIELD(arg1, f32 *, 0x50) = sp8[1];
    M2C_FIELD(arg1, f32 *, 0x54) = sp8[2];
    M2C_FIELD(arg1, f32 *, 0x58) = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

#pragma cplusplus off
void fn_803A41E8(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A41E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3C7C(u64 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3C7C);
}

#pragma cplusplus off
void fn_803A41F4(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A41F4(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3CF4(u64 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3CF4);
}

#pragma cplusplus off
void fn_803A4200(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A4200(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3D7C(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3D7C);
}

#pragma cplusplus off
void fn_803A420C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A420C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3DBC(void *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3DBC);
}

#pragma cplusplus off
s32 fn_803A4218(u8 *arg0, const u16 *arg1);
#pragma cplusplus reset
s32 fn_803A4218(u8 *arg0, const u16 *arg1) {
    u8 t;
    u16 sp8;
    u32 v;
    u8 *q;

    t = fn_803A3290(arg0 + 0x2C);
    if (fn_803A2FEC(t) == 0) {
        return 0;
    }
    sp8 = *arg1;
    v = __lhbrx(&sp8, 0);
    q = arg0 + t * 4;
    M2C_FIELD(q, s32 *, 0x34) = (u16) v;
    M2C_FIELD(q, s32 *, 0x3C) = 1;
    return 1;
}

#pragma cplusplus off
s32 fn_803A42A4(u16 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A42A4(u16 *arg0, void *arg1) {
    extern const f32 lbl_80575C20;
    extern const f32 lbl_80575C24;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (*arg0 == 0) {
        M2C_FIELD(arg1, s16 *, 6) = 0;
        M2C_FIELD(arg1, f32 *, 0x70) = lbl_80575C20;
    } else {
        M2C_FIELD(arg1, s16 *, 6) = *arg0 - 1;
        M2C_FIELD(arg1, f32 *, 0x70) = lbl_80575C24;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_803A42F4(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A42F4(void *arg0, void *arg1) {
    f32 sp8[4];

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (fn_803A3590(sp8, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, f32 *, 0x5C) = sp8[0];
    M2C_FIELD(arg1, f32 *, 0x60) = sp8[1];
    M2C_FIELD(arg1, f32 *, 0x64) = sp8[2];
    M2C_FIELD(arg1, f32 *, 0x68) = sp8[3];
    fn_803A32C0(sp8);
    return 1;
}

#pragma cplusplus off
s32 fn_803A437C(u16 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A437C(u16 *arg0, void *arg1) {
    u32 temp_r0;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    temp_r0 = SwapU16(*arg0);
    M2C_FIELD(arg1, s32 *, 0xA4) = (temp_r0 >> 15) & 1;
    M2C_FIELD(arg1, s32 *, 0xA8) = temp_r0 & 0xFFF;
    return 1;
}

#pragma cplusplus off
void fn_803A43C4(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A43C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3E4C(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3E4C);
}

#pragma cplusplus off
void fn_803A43D0(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A43D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3EA0(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3EA0);
}

#pragma cplusplus off
void fn_803A43DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A43DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3F08(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3F08);
}

#pragma cplusplus off
void fn_803A43E8(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A43E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3F60();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3F60);
}

#pragma cplusplus off
void fn_803A43F4(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A43F4(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3FC8();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3FC8);
}

#pragma cplusplus off
void fn_803A4400(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A4400(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A4050();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A4050);
}

#pragma cplusplus off
void fn_803A440C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A440C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A40D8();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A40D8);
}

#pragma cplusplus off
void fn_803A4418(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A4418(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A4160();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A4160);
}

#pragma cplusplus off
void fn_803A4424(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A4424(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A42A4();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A42A4);
}

#pragma cplusplus off
u32 fn_803A4430(u32 arg0, u32 arg1);
#pragma cplusplus reset
u32 fn_803A4430(u32 arg0, u32 arg1) {
    if (arg1 != 0) {
        arg0 = arg0 + arg1 - 1;
        arg0 /= arg1;
        arg0 *= arg1;
    }
    return arg0;
}

#pragma cplusplus off
s32 fn_803A444C(void *arg0,u32 count,s32 indices);
#pragma cplusplus reset
s32 fn_803A444C(void *arg0,u32 count,s32 indices) {
M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
void fn_8039EBFC(); s32 memcmp(); void DCFlushRange(void*,u32);
u32 h[14]; u32 unique=0,i; u8 *out; u8 *b,*a; u32 offset,k,j; u32 c; u32 *colors;
fn_8039EBF0((s32)h,56);
h[13]=fn_803A4430(56,32); h[2]=h[13]; h[0]=count;
h[13]+=fn_803A4430(count*16,16);
if(!M2C_FIELD(arg0,s32*,0x78)){h[3]=h[13];h[13]+=fn_803A4430(count*4,16);}
if(!M2C_FIELD(arg0,s32*,0x74)){h[4]=h[13];h[13]+=fn_803A4430(count*8,16);}
h[5]=h[13];h[13]+=fn_803A4430(count*16,16);
if(M2C_FIELD(arg0,s32*,0x44)){h[6]=h[13];h[13]+=fn_803A4430(count*8,16);}
if(*M2C_FIELD(arg0,s32**,4)){
for(i=0;i<count;i++){
for(j=0;j<unique;j++){
a=M2C_FIELD(arg0,u8**,4)+j*84;b=M2C_FIELD(arg0,u8**,4)+i*84;
if(M2C_FIELD(a,s32*,56)==M2C_FIELD(b,s32*,56)&&!memcmp(a+36,b+36,16)&&!memcmp(a+52,b+52,4))break;
}
M2C_FIELD(arg0,u16**,20)[i]=j;
if(unique==j){
if(i!=j){
offset=j*84;
fn_8039EBFC(M2C_FIELD(arg0,u8**,4)+offset+36,M2C_FIELD(arg0,u8**,4)+i*84+36,16);
fn_8039EBFC(M2C_FIELD(arg0,u8**,4)+offset+52,M2C_FIELD(arg0,u8**,4)+i*84+52,4);
M2C_FIELD(M2C_FIELD(arg0,u8**,4)+offset,s32*,56)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,s32*,56);
} unique++;
}}
h[9]=unique;h[10]=h[13];h[13]+=fn_803A4430(unique*24,16);
}
h[7]=indices;h[8]=h[13];h[13]+=fn_803A4430(indices*2,32);
out=(u8*)fn_803A27C4(h[13]);
if(h[2])h[2]=(u32)(out+h[2]);
if(h[3])h[3]=(u32)(out+h[3]);
if(h[4])h[4]=(u32)(out+h[4]);
if(h[5])h[5]=(u32)(out+h[5]);
if(h[6])h[6]=(u32)(out+h[6]);
if(h[10])h[10]=(u32)(out+h[10]);
if(h[8])h[8]=(u32)(out+h[8]);
fn_8039EBFC(out,h,56);M2C_FIELD(out,s32*,4)=0;
for(i=0;i<count;i++){
M2C_FIELD(M2C_FIELD(out,u8**,8)+i*16,f32*,0)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,4);
M2C_FIELD(M2C_FIELD(out,u8**,8)+i*16,f32*,4)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,8);
M2C_FIELD(M2C_FIELD(out,u8**,8)+i*16,f32*,8)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,12);
if(unique) M2C_FIELD(M2C_FIELD(out,u8**,8)+i*16,u32*,12)=M2C_FIELD(arg0,u16**,20)[i]; else M2C_FIELD(M2C_FIELD(out,u8**,8)+i*16,u32*,12)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,u8*,52);
if(i&&M2C_FIELD(M2C_FIELD(out,u8**,8)+i*16,s32*,-4)!=M2C_FIELD(M2C_FIELD(out,u8**,8)+i*16,s32*,12))M2C_FIELD(out,s32*,4)++;
colors=M2C_FIELD(out,u32**,12);
if(colors){
c=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,u32*,60);
colors[i]=((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000));
}
if(M2C_FIELD(out,void**,16)){
M2C_FIELD(M2C_FIELD(out,u8**,16)+i*8,f32*,0)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,64);
M2C_FIELD(M2C_FIELD(out,u8**,16)+i*8,f32*,4)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,68);
if(M2C_FIELD(out,void**,24)){
M2C_FIELD(M2C_FIELD(out,u8**,24)+i*8,f32*,0)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,72);
M2C_FIELD(M2C_FIELD(out,u8**,24)+i*8,f32*,4)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,76);
}}
if(M2C_FIELD(out,void**,20)){
M2C_FIELD(M2C_FIELD(out,u8**,20)+i*16,f32*,0)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,20);
M2C_FIELD(M2C_FIELD(out,u8**,20)+i*16,f32*,4)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,24);
M2C_FIELD(M2C_FIELD(out,u8**,20)+i*16,f32*,8)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+i*84,f32*,28);
}}
for(k=0;k<unique;k++){
fn_8039EBFC(M2C_FIELD(out,u8**,40)+k*24,M2C_FIELD(arg0,u8**,4)+k*84+36,16);
fn_8039EBFC(M2C_FIELD(out,u8**,40)+k*24+16,M2C_FIELD(arg0,u8**,4)+k*84+52,4);
M2C_FIELD(M2C_FIELD(out,u8**,40)+k*24,s32*,20)=M2C_FIELD(M2C_FIELD(arg0,u8**,4)+k*84,s32*,56);
}
for(i=0;i<(u32)indices;i++)M2C_FIELD(out,u16**,32)[i]=M2C_FIELD(arg0,u16**,12)[i];
DCFlushRange(out,M2C_FIELD(out,u32*,52));return (s32)out;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_803A4AD4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803A4AD4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D8) + 1);
    return 1;
}

#pragma cplusplus off
s32 fn_803A4AE8(void *arg0);
#pragma cplusplus reset
s32 fn_803A4AE8(void *arg0) {
    s32 result;

    result = fn_803A4AD4(arg0, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return result;
}

#pragma cplusplus off
s32 fn_803A4B28(void *arg0);
#pragma cplusplus reset
s32 fn_803A4B28(void *arg0) {
    s32 result;

    result = fn_803A444C(arg0, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return result;
}

#pragma dont_inline off

#pragma cplusplus off
void fn_803A4B68(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A4B68(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A42F4();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A42F4);
}

#pragma cplusplus off
void fn_803A4B74(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A4B74(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A437C();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A437C);
}

#pragma cplusplus off
s32 fn_803A4B80(u32 arg0, const u16 *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803A4B80(u32 arg0, const u16 *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        if (arg0 == arg1[i]) {
            break;
        }
    }
    return i;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803A4BB0(void *arg0);
#pragma cplusplus reset
s32 fn_803A4BB0(void *arg0) {
    typedef struct Block50A4BB0 { s32 w[20]; } Block50A4BB0;
    typedef struct EntryA4BB0 { s32 v0; Block50A4BB0 rest; } EntryA4BB0;
    EntryA4BB0 buf[2];
    EntryA4BB0 *entries;
    EntryA4BB0 *d;
    s32 i, kept, result;
    s32 count, index, start, j, s, found;
    u16 v;

    result = 0;
    if (fn_803A317C((s32)arg0) != 0) {
        count = M2C_FIELD(arg0, s32 *, 8);
        index = M2C_FIELD(arg0, s32 *, 0x10);
        if (count >= 0 && index >= 3) {
            result = fn_803A4AD4(arg0, count, index);
            kept = 0;
            start = index - 2;
            for (i = 0, s = start; i < 2; i++, s++) {
                M2C_FIELD(arg0, s32 **, 0x1C)[i] = M2C_FIELD(arg0, s32 **, 0x1C)[s];
                v = M2C_FIELD(arg0, u16 **, 0xC)[s];
                found = (u16)fn_803A4B80(v, &M2C_FIELD(arg0, u16 **, 0xC)[start], i);
                if (found == i) {
                    entries = M2C_FIELD(arg0, EntryA4BB0 **, 4);
                    buf[kept].v0 = entries[v].v0;
                    buf[kept].rest = entries[v].rest;
                    M2C_FIELD(arg0, u16 **, 0xC)[i] = (u16)kept;
                    kept++;
                } else {
                    M2C_FIELD(arg0, u16 **, 0xC)[i] = M2C_FIELD(arg0, u16 **, 0xC)[found];
                }
            }
            for (j = 0; j < kept; j++) {
                d = M2C_FIELD(arg0, EntryA4BB0 **, 4) + j;
                d->v0 = buf[j].v0;
                d->rest = buf[j].rest;
            }
            M2C_FIELD(arg0, s32 *, 8) = kept;
            M2C_FIELD(arg0, s32 *, 0x10) = 2;
        }
    }
    return result;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A4F18(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A4F18(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_803A31D4();
    s32 n;

    if (fn_803A31D4(arg0) == 0 || arg1 == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 (**)(s32, s32, s32, void *), 0x1CC)(M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 8) * 0x54, arg1, arg3, (u8 *)arg0 + 0x2C) == 0) {
        return 0;
    }
    n = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8) = n + 1;
    *(s16 *)(M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x10) * 2) = n;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x10) * 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10)++;
    return 1;
}
#pragma pop

#pragma cplusplus off
s32 fn_803A4FF4(void *arg0);
#pragma cplusplus reset
s32 fn_803A4FF4(void *arg0) {
    s32 fn_803A4AE8();
    s32 var_r0;

    var_r0 = 0;
    if (arg0 != NULL) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x10) >= 0xFFF9) {
            var_r0 = fn_803A4AE8();
        } else {
            M2C_FIELD(arg0, s32 *, 0x20) = 1;
            var_r0 = 1;
        }
    }
    return var_r0;
}

#pragma use_lmw_stmw off
#pragma cplusplus off
s32 fn_803A504C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
s32 fn_803A504C(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_803A4F18(void*,s32,s32,s32);
s32 oldCount=M2C_FIELD(arg0,s32*,0x10);
s32 oldVertex=M2C_FIELD(arg0,s32*,8);
if(oldCount&1) {
M2C_FIELD(arg0,u16**,12)[oldCount]=M2C_FIELD(arg0,u16**,12)[(u32)(oldCount-1)];
M2C_FIELD(arg0,u16**,12)[(u32)(M2C_FIELD(arg0,s32*,16)+1)]=M2C_FIELD(arg0,u16**,12)[(u32)(M2C_FIELD(arg0,s32*,16)-1)];
M2C_FIELD(arg0,u16**,12)[(u32)(M2C_FIELD(arg0,s32*,16)+2)]=M2C_FIELD(arg0,s32*,8);
M2C_FIELD(arg0,s32*,16)+=3;
} else {
M2C_FIELD(arg0,u16**,12)[oldCount]=M2C_FIELD(arg0,u16**,12)[(u32)(oldCount-1)];
M2C_FIELD(arg0,u16**,12)[(u32)(M2C_FIELD(arg0,s32*,16)+1)]=M2C_FIELD(arg0,s32*,8);
M2C_FIELD(arg0,s32*,16)+=2;
}
if(!fn_803A4F18(arg0,arg1,arg2,arg3)) {
M2C_FIELD(arg0,s32*,8)=oldVertex;
M2C_FIELD(arg0,s32*,16)=oldCount;
return 0;
}
return 1;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803A5154(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
s32 fn_803A5154(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_803A31D4();
s32 fn_803A4BB0(void*);
s32 fn_803A4F18(void*,s32,s32,s32);
s32 fn_803A504C(void*,s32,s32,s32);
if(!fn_803A31D4() || !arg1) return 0;
if(M2C_FIELD(arg0,s32*,0x20)) {
M2C_FIELD(arg0,s32*,0x20)=0;
if(M2C_FIELD(arg0,s32*,8)>0) {
switch(fn_803A504C(arg0,arg1,arg2,arg3)) {
case 1:
if((u32)(arg2&0xA000)==0xA000U) return fn_803A4FF4(arg0);
return 1;
case 2:
if(M2C_FIELD(arg0,s32*,0x10)>=3) fn_803A4AE8(arg0);
else {M2C_FIELD(arg0,s32*,8)=0;M2C_FIELD(arg0,s32*,0x10)=0;}
break;
default:return 0;
}
}
}
if(!fn_803A4F18(arg0,arg1,arg2,arg3)) return 0;
if((u32)(arg2&0xA000)==0xA000U) return fn_803A4FF4(arg0);
if(M2C_FIELD(arg0,s32*,0x10)>=0xFFFF && !fn_803A4BB0(arg0)) return 0;
return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803A52A4(s32 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803A52A4(s32 *arg0, s32 arg1, s32 arg2) {
    if ((arg0 == NULL) || (arg2 == 0)) {
        return 0;
    }
    *arg0 = arg1;
    return 1;
}

#pragma cplusplus off
s32 fn_803A52C8(void *arg0);
#pragma cplusplus reset
s32 fn_803A52C8(void *arg0) {
    s32 var_r4;

    if (arg0 == NULL) {
        return 0;
    }
    var_r4 = 3;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_r4 = 2;
        if ((s32) M2C_FIELD(arg0, s32 *, 8) == 0) {
            var_r4 = 1;
            if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
                var_r4 = 0;
                if ((s32) M2C_FIELD(arg0, s32 *, 0) == 0) {
                    var_r4 = -1;
                }
            }
        }
    }
    return var_r4 + 1;
}

#pragma cplusplus off
u8 fn_803A5324(u32 arg0);
#pragma cplusplus reset
u8 fn_803A5324(u32 arg0) {
    return (arg0 >> 2U) & 0xF;
}

#pragma cplusplus off
void fn_803A532C(void *arg0, u32 *arg1, s32 arg2, f32 (*arg3)(u32));
#pragma cplusplus reset
void fn_803A532C(void *arg0, u32 *arg1, s32 arg2, f32 (*arg3)(u32)) {
    extern const f32 lbl_80575C20, lbl_80575C24;
    f32 w[4];
    f32 sum;
    s32 i;

    sum = lbl_80575C20;
    for (i = 0; i < arg2 - 1; i++) {
        w[i] = arg3(arg1[i]);
        sum += w[i];
    }
    w[i++] = lbl_80575C24 - sum;
    for (; i < 4; i++) {
        w[i] = lbl_80575C20;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = w[0];
    M2C_FIELD(arg0, f32 *, 0x24) = w[1];
    M2C_FIELD(arg0, f32 *, 0x28) = w[2];
    M2C_FIELD(arg0, f32 *, 0x2c) = w[3];
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803A5454(s32 arg0, u32 *arg1, u8 arg2, f32 (*arg3)(s32));
#pragma cplusplus reset
s32 fn_803A5454(s32 arg0, u32 *arg1, u8 arg2, f32 (*arg3)(s32)) {
    u32 *p;
    s32 count, i;
    if(arg0==0 || arg1==NULL) return 0;
    count=fn_803A52C8(arg1);
    M2C_FIELD(arg0,s32*,0x34)=count;
    p=arg1+1;
    i=1;
    M2C_FIELD(arg0,u8*,0x30)=arg2;
    for(;i<count;p++) { u8 value=fn_803A5324(*p); M2C_FIELD((u8 *)arg0+i++,u8*,0x30)=value; }
    for(;(u32)i<4;) M2C_FIELD((u8 *)arg0+i++,u8*,0x30)=0;
    fn_803A532C((void *)arg0,arg1,count,(f32 (*)(u32))arg3);
    return count;
}

#pragma opt_strength_reduction off
#pragma cplusplus off
s32 fn_803A5594(s32 arg0, s32 arg1, f32 (*arg2)(s32));
#pragma cplusplus reset
s32 fn_803A5594(s32 arg0, s32 arg1, f32 (*arg2)(s32)) {
    s32 count, i;
    if(arg0==0 || arg1==0) return 0;
    count=fn_803A52C8((u32 *)arg1);
    M2C_FIELD(arg0,s32*,0x34)=count;
    for(i=0;i<count;i++) M2C_FIELD((u8 *)arg0+i,u8*,0x30)=i;
    for(;(u32)i<4;) M2C_FIELD((u8 *)arg0+i++,u8*,0x30)=0;
    fn_803A532C((void *)arg0,(u32 *)arg1,count,(f32 (*)(u32))arg2);
    return count;
}
#pragma opt_strength_reduction reset

#pragma cplusplus off
f32 fn_803A5770(s32 arg0);
#pragma cplusplus reset
f32 fn_803A5770(s32 arg0) {
    extern f32 lbl_80575C28;

    return (f32) (arg0 & ~0x3F) / lbl_80575C28;
}

#pragma cplusplus off
f32 fn_803A57A4(s32 arg0);
#pragma cplusplus reset
f32 fn_803A57A4(s32 arg0) {
    extern f32 lbl_80575C2C;

    return (f32) (arg0 & ~0x3F) / lbl_80575C2C;
}

#pragma cplusplus off
f32 fn_803A57D8(s32 arg0);
#pragma cplusplus reset
f32 fn_803A57D8(s32 arg0) {
    union {
        s32 i;
        f32 f;
    } u;

    u.i = arg0;
    return u.f;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
u8 fn_803A57EC(u32 arg0);
#pragma cplusplus reset
u8 fn_803A57EC(u32 arg0) {
    return (u8) (arg0 >> 0x10U);
}
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_803A57F4(void *arg0);
#pragma cplusplus reset
void fn_803A57F4(void *arg0) {
    extern const f32 lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) lbl_80575C20;
}
#pragma cplusplus off
void fn_803A580C(void);
#pragma cplusplus reset
void fn_803A580C(void) {
}
#pragma pop

#pragma cplusplus off
void fn_803A5810(void *arg0);
#pragma cplusplus reset
void fn_803A5810(void *arg0) {
    extern const f32 lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 4) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 8) = (f32) lbl_80575C20;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_803A5824(void *arg0, u8 arg1);
#pragma cplusplus reset
void fn_803A5824(void *arg0, u8 arg1) {
    extern const f32 lbl_80575C20;
    extern const f32 lbl_80575C24;
    M2C_FIELD(arg0, s8 *, 0x30) = arg1;
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
    M2C_FIELD(arg0, s8 *, 0x32) = 0;
    M2C_FIELD(arg0, s8 *, 0x33) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) lbl_80575C24;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}
#pragma pop

#pragma cplusplus off
void fn_803A5854(void *arg0);
#pragma cplusplus reset
void fn_803A5854(void *arg0) {
    extern s32 lbl_80570C28;
    extern const f32 lbl_80575C24;
    if ((u32) ((u32) M2C_FIELD(arg0, u32 *, 0x38) >> 0x18U) < 0xC8U) {
        lbl_80570C28 += 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x3C) > lbl_80575C24) {
        lbl_80570C28 += 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x40) > lbl_80575C24) {
        lbl_80570C28 += 1;
    }
}

const f64 lbl_80575C18 = 4503601774854144.0; /* 0x4330000080000000: signed int->double bias, the game's bytes */
#pragma cplusplus off
f32 fn_803A58AC(s32 arg0, s32 arg1);
#pragma cplusplus reset
f32 fn_803A58AC(s32 arg0, s32 arg1) {
    extern f32 lbl_80575C30;
    extern f32 lbl_80575C34;
    f32 var_f1;

    if (lbl_80570C2C) {
        var_f1 = 0.0f;
    }
    var_f1 = (f32) arg0 / lbl_80575C30;
    if (var_f1 > lbl_80575C34) {
        var_f1 = (f32) arg0 / lbl_80575C30;
    }
    return var_f1;
}
#pragma peephole reset
#pragma cplusplus off
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    extern const f32 lbl_80575C38;
    u32 x;
    f32 c[4];
    u32 t[20];
    u32 *p;
    s32 i;
    s32 ig, ir;
    f32 fg, fb;
    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x50);
        p = t;
        for (i = 0; i < 20; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[4];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[5];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[6];
        M2C_FIELD(arg0, f32 *, 0x10) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 0x14) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 0x18) = *(f32 *) &t[2];
        fn_803A5454(arg0, &t[8], fn_803A5324(t[8]), fn_803A5770);
        c[3] = *(f32 *)&t[15];
        fb = *(f32 *)&t[14];
        fg = *(f32 *)&t[13];
        c[0] = *(f32 *)&t[12];
        c[1] = fg;
        c[2] = fb;
        ir = (s32)(lbl_80575C38 * c[0]);
        ig = (s32)(lbl_80575C38 * fg);
        M2C_FIELD(arg0, u32 *, 0x38) = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(lbl_80575C38 * c[3]) << 24) | (((s32)(lbl_80575C38 * fb) & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = *(f32 *) &t[16];
        M2C_FIELD(arg0, f32 *, 0x40) = *(f32 *) &t[17];
        M2C_FIELD(arg0, f32 *, 0x44) = *(f32 *) &t[18];
        M2C_FIELD(arg0, f32 *, 0x48) = *(f32 *) &t[19];
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
        fn_803A5854(arg0);
    }
}

#pragma opt_lifetimes off
#pragma cplusplus off
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    extern const f32 lbl_80575C38;
    u32 x;
    f32 c[4];
    u32 t[16];
    u32 *p;
    s32 i;
    s32 ig, ir;
    f32 fg, fb;
    if (arg0 != 0 && arg1 != 0) {
        fn_8039EBFC(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[4];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[5];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[6];
        M2C_FIELD(arg0, f32 *, 0x10) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 0x14) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 0x18) = *(f32 *) &t[2];
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        c[3] = *(f32 *)&t[11];
        fb = *(f32 *)&t[10];
        fg = *(f32 *)&t[9];
        c[0] = *(f32 *)&t[8];
        c[1] = fg;
        c[2] = fb;
        ir = (s32)(lbl_80575C38 * c[0]);
        ig = (s32)(lbl_80575C38 * fg);
        M2C_FIELD(arg0, u32 *, 0x38) = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(lbl_80575C38 * c[3]) << 24) | (((s32)(lbl_80575C38 * fb) & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = *(f32 *) &t[12];
        M2C_FIELD(arg0, f32 *, 0x40) = *(f32 *) &t[13];
        M2C_FIELD(arg0, f32 *, 0x44) = *(f32 *) &t[14];
        M2C_FIELD(arg0, f32 *, 0x48) = *(f32 *) &t[15];
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
        fn_803A5854(arg0);
    }
}
#pragma opt_lifetimes on

#pragma dont_inline on
#pragma cplusplus off
s32 fn_803A5C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A5C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A5904(s32, s32, s32);
    

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A5904(arg0 + 4, arg1, arg3);
    } else {
        fn_803A5A88(arg0 + 4, arg1, arg3);
    }
    return 1;
}

#pragma cplusplus off
M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    u32 x;
    u32 t[20];
    u32 *p;
    s32 i;
    if (arg0 && arg1 && arg2) {
        fn_8039EBFC(t,arg1,0x50);
        p=t;
        for(i=0;i<20;i++) { x=*p; *p=__lwbrx(&x,0); p++; }
        M2C_FIELD(arg0,f32 *,0)=*(f32 *)&t[4];
        M2C_FIELD(arg0,f32 *,4)=*(f32 *)&t[5];
        M2C_FIELD(arg0,f32 *,8)=*(f32 *)&t[6];
        M2C_FIELD(arg0,f32 *,0x10)=(f32)(s32)t[0]/32768.0f;
        M2C_FIELD(arg0,f32 *,0x14)=(f32)(s32)t[1]/32768.0f;
        M2C_FIELD(arg0,f32 *,0x18)=(f32)(s32)t[2]/32768.0f;
        fn_803A5454(arg0,&t[8],fn_803A5324(t[8]),fn_803A5770);
        M2C_FIELD(arg0,u32 *,0x38)=((t[12]&255) | (t[13]&255)<<8) | (t[15]<<24 | (t[14]&255)<<16);
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0,f32 *,0x3C)=fn_803A58AC(t[16],0);
        M2C_FIELD(arg0,f32 *,0x40)=fn_803A58AC(t[17],0);
        M2C_FIELD(arg0,f32 *,0x44)=fn_803A58AC(t[18],0);
        M2C_FIELD(arg0,f32 *,0x48)=fn_803A58AC(t[19],0);
        M2C_FIELD(arg0,u32 *,0x4C)=t[3];
        fn_803A5854(arg0);
    }
}

#pragma cplusplus off
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    extern f32 lbl_80575C2C;
    u32 x;
    u32 t[16];
    u32 *p;
    s32 i;
    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *)&t[4];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *)&t[5];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *)&t[6];
        M2C_FIELD(arg0, f32 *, 0x10) = (f32)(s32)t[0] / 32768.0f;
        M2C_FIELD(arg0, f32 *, 0x14) = (f32)(s32)t[1] / 32768.0f;
        M2C_FIELD(arg0, f32 *, 0x18) = (f32)(s32)t[2] / 32768.0f;
        fn_803A5824((void *)arg0, fn_803A326C((void *)arg2));
        M2C_FIELD(arg0, u32 *, 0x38) = ((t[8] & 0xFF) | ((t[9] & 0xFF) << 8)) | ((t[11] << 24) | ((t[10] & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = fn_803A58AC(t[12], 0);
        M2C_FIELD(arg0, f32 *, 0x40) = fn_803A58AC(t[13], 0);
        M2C_FIELD(arg0, f32 *, 0x44) = fn_803A58AC(t[14], 1);
        M2C_FIELD(arg0, f32 *, 0x48) = fn_803A58AC(t[15], 1);
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
        fn_803A5854(arg0);
    }
}

#pragma cplusplus off
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A5CBC(s32, s32, s32);
    M2C_UNK fn_803A5E60(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A5CBC(arg0 + 4, arg1, arg3);
    } else {
        fn_803A5E60(arg0 + 4, arg1, arg3);
    }
    return 1;
}

#pragma cplusplus off
M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    u32 t[16];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[4];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[5];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[6];
        M2C_FIELD(arg0, f32 *, 0x10) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 0x14) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 0x18) = *(f32 *) &t[2];
        fn_803A5454(arg0, &t[8], fn_803A5324(t[8]), fn_803A5770);
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = *(f32 *) &t[12];
        M2C_FIELD(arg0, f32 *, 0x40) = *(f32 *) &t[13];
        M2C_FIELD(arg0, f32 *, 0x44) = *(f32 *) &t[14];
        M2C_FIELD(arg0, f32 *, 0x48) = *(f32 *) &t[15];
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
        fn_803A5854(arg0);
    }
}

#pragma cplusplus off
M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2) {
 void fn_8039EBFC();
 void fn_803A580C();
 void fn_803A57F4();
 void fn_803A5854();
 u32 x,t[12],*p;
 s32 i;
 if(arg0!=0 && arg1!=0 && arg2!=0) {
 fn_8039EBFC(t,arg1,0x30);
 p=t;
 for(i=0;i<12;i++) {x=*p;*p=__lwbrx(&x,0);p++;}
 M2C_FIELD(arg0,f32*,0)=*(f32*)&t[4];
 M2C_FIELD(arg0,f32*,4)=*(f32*)&t[5];
 M2C_FIELD(arg0,f32*,8)=*(f32*)&t[6];
 M2C_FIELD(arg0,f32*,0x10)=*(f32*)&t[0];
 M2C_FIELD(arg0,f32*,0x14)=*(f32*)&t[1];
 M2C_FIELD(arg0,f32*,0x18)=*(f32*)&t[2];
 fn_803A5824((void*)arg0,fn_803A326C((void*)arg2));
 M2C_FIELD(arg0,s32*,0x38)=-1;
 fn_803A580C(arg0);
 fn_803A57F4(arg0);
 M2C_FIELD(arg0,f32*,0x3C)=*(f32*)&t[8];
 M2C_FIELD(arg0,f32*,0x40)=*(f32*)&t[9];
 M2C_FIELD(arg0,f32*,0x44)=*(f32*)&t[10];
 M2C_FIELD(arg0,f32*,0x48)=*(f32*)&t[11];
 M2C_FIELD(arg0,u32*,0x4C)=t[3];
 fn_803A5854(arg0);
 }
}

#pragma cplusplus off
s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A60BC(s32, s32, s32);
    M2C_UNK fn_803A61CC(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A60BC(arg0 + 4, arg1, arg3);
    } else {
        fn_803A61CC(arg0 + 4, arg1, arg3);
    }
    return 1;
}

#pragma opt_propagation off
#pragma cplusplus off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_80575C38;
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    f32 c[4];
    u32 t[16];
    u32 *p;
    s32 i;
    s32 ig, ir;
    f32 fg, fb;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x40);
        p = t;
        for (i = 0; i < 16; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5454(arg0, &t[4], fn_803A5324(t[4]), fn_803A5770);
        c[3] = *(f32 *)&t[11];
        fb = *(f32 *)&t[10];
        fg = *(f32 *)&t[9];
        c[0] = *(f32 *)&t[8];
        c[1] = fg;
        c[2] = fb;
        ir = (s32)(lbl_80575C38 * c[0]);
        ig = (s32)(lbl_80575C38 * fg);
        M2C_FIELD(arg0, u32 *, 0x38) = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(lbl_80575C38 * c[3]) << 24) | (((s32)(lbl_80575C38 * fb) & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = *(f32 *) &t[12];
        M2C_FIELD(arg0, f32 *, 0x40) = *(f32 *) &t[13];
        M2C_FIELD(arg0, f32 *, 0x44) = *(f32 *) &t[14];
        M2C_FIELD(arg0, f32 *, 0x48) = *(f32 *) &t[15];
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
        fn_803A5854(arg0);
    }
}
#pragma opt_propagation reset

#pragma push
#pragma scheduling 750
#pragma cplusplus off
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2) {
void fn_8039EBFC();
void fn_803A5810();
void fn_803A580C();
void fn_803A57F4();
void fn_803A5854();
extern const f32 lbl_80575C38;
u32 t[12];
f32 c[4];
u32 x;
u32 *p;
s32 i;
s32 ig, ir;
f32 fg, fb;
if(arg0 && arg1 && arg2) {
fn_8039EBFC(t,arg1,0x30);
p=t;
for(i=0;i<12;i++) { x=*p; *p=__lwbrx(&x,0); p++; }
M2C_FIELD(arg0,f32*,0)=*(f32*)&t[0];
M2C_FIELD(arg0,f32*,4)=*(f32*)&t[1];
M2C_FIELD(arg0,f32*,8)=*(f32*)&t[2];
fn_803A5810(arg0+0x10);
fn_803A5824((void*)arg0,fn_803A326C((void*)arg2));
c[3] = *(f32 *)&t[7];
fb = *(f32 *)&t[6];
fg = *(f32 *)&t[5];
c[0] = *(f32 *)&t[4];
c[1] = fg;
c[2] = fb;
ir = (s32)(lbl_80575C38 * c[0]);
ig = (s32)(lbl_80575C38 * fg);
M2C_FIELD(arg0, u32 *, 0x38) = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
    (((s32)(lbl_80575C38 * c[3]) << 24) | (((s32)(lbl_80575C38 * fb) & 0xFF) << 16));
fn_803A580C(arg0);
fn_803A57F4(arg0);
M2C_FIELD(arg0,f32*,0x3C)=*(f32*)&t[8];
M2C_FIELD(arg0,f32*,0x40)=*(f32*)&t[9];
M2C_FIELD(arg0,f32*,0x44)=*(f32*)&t[10];
M2C_FIELD(arg0,f32*,0x48)=*(f32*)&t[11];
M2C_FIELD(arg0,u32*,0x4C)=t[3];
fn_803A5854(arg0);
}
}
#pragma pop

#pragma cplusplus off
s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6394(arg0 + 4, arg1, arg3);
    } else {
        fn_803A6508(arg0 + 4, arg1, arg3);
    }
    return 1;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    u32 x;
    u32 t[16];
    u32 *p;
    s32 i;
    if (arg0 && arg1 && arg2) {
        fn_8039EBFC(t,arg1,0x40);
        p=t;
        for(i=0;i<16;i++) { x=*p; *p=__lwbrx(&x,0); p++; }
        M2C_FIELD(arg0,f32 *,0)=*(f32 *)&t[0];
        M2C_FIELD(arg0,f32 *,4)=*(f32 *)&t[1];
        M2C_FIELD(arg0,f32 *,8)=*(f32 *)&t[2];
        fn_803A5810(arg0+0x10);
        fn_803A5454(arg0,&t[4],fn_803A5324(t[4]),fn_803A57A4);
        M2C_FIELD(arg0,u32 *,0x38)=((t[8]&255) | (t[9]&255)<<8) | (t[11]<<24 | (t[10]&255)<<16);
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0,f32 *,0x3C)=fn_803A58AC(t[12],0);
        M2C_FIELD(arg0,f32 *,0x40)=fn_803A58AC(t[13],0);
        M2C_FIELD(arg0,f32 *,0x44)=fn_803A58AC(t[14],0);
        M2C_FIELD(arg0,f32 *,0x48)=fn_803A58AC(t[15],0);
        M2C_FIELD(arg0,u32 *,0x4C)=t[3];
        fn_803A5854(arg0);
    }
}
#pragma pop

#pragma cplusplus off
M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    u32 x;
    u32 t[12];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x30);
        p = t;
        for (i = 0; i < 12; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        M2C_FIELD(arg0, u32 *, 0x38) = ((t[4] & 0xFF) | ((t[5] & 0xFF) << 8)) | ((t[7] << 24) | ((t[6] & 0xFF) << 16));
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = fn_803A58AC(t[8], 0);
        M2C_FIELD(arg0, f32 *, 0x40) = fn_803A58AC(t[9], 0);
        M2C_FIELD(arg0, f32 *, 0x44) = fn_803A58AC(t[10], 0);
        M2C_FIELD(arg0, f32 *, 0x48) = fn_803A58AC(t[11], 0);
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
        fn_803A5854(arg0);
    }
}

#pragma cplusplus off
s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A6734(s32, s32, s32);
    M2C_UNK fn_803A6874(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6734(arg0 + 4, arg1, arg3);
    } else {
        fn_803A6874(arg0 + 4, arg1, arg3);
    }
    return 1;
}

#pragma cplusplus off
M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    u32 t[12];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x30);
        p = t;
        for (i = 0; i < 12; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5454(arg0, &t[4], fn_803A5324(t[4]), fn_803A5770);
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = *(f32 *) &t[8];
        M2C_FIELD(arg0, f32 *, 0x40) = *(f32 *) &t[9];
        M2C_FIELD(arg0, f32 *, 0x44) = *(f32 *) &t[10];
        M2C_FIELD(arg0, f32 *, 0x48) = *(f32 *) &t[11];
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
        fn_803A5854(arg0);
    }
}

#pragma cplusplus off
M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    u32 x;
    u32 t[8];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x20);
        p = t;
        for (i = 0; i < 8; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = *(f32 *) &t[4];
        M2C_FIELD(arg0, f32 *, 0x40) = *(f32 *) &t[5];
        M2C_FIELD(arg0, f32 *, 0x44) = *(f32 *) &t[6];
        M2C_FIELD(arg0, f32 *, 0x48) = *(f32 *) &t[7];
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
        fn_803A5854(arg0);
    }
}

#pragma cplusplus off
s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A6A6C(s32, s32, s32);
    M2C_UNK fn_803A6B6C(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6A6C(arg0 + 4, arg1, arg3);
    } else {
        fn_803A6B6C(arg0 + 4, arg1, arg3);
    }
    return 1;
}

#pragma cplusplus off
M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A580C();
    void fn_803A57F4();
    u32 x;
    u32 t[12];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x30);
        p = t;
        for (i = 0; i < 12; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[4];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[5];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[6];
        M2C_FIELD(arg0, f32 *, 0x10) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 0x14) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 0x18) = *(f32 *) &t[2];
        fn_803A5454(arg0, &t[8], fn_803A5324(t[8]), fn_803A5770);
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
    }
}

#pragma cplusplus off
M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A580C();
    void fn_803A57F4();
    u32 x;
    u32 t[8];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x20);
        p = t;
        for (i = 0; i < 8; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[4];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[5];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[6];
        M2C_FIELD(arg0, f32 *, 0x10) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 0x14) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 0x18) = *(f32 *) &t[2];
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
    }
}

#pragma cplusplus off
s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A6D24(s32, s32, s32);
    M2C_UNK fn_803A6E0C(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6D24(arg0 + 4, arg1, arg3);
    } else {
        fn_803A6E0C(arg0 + 4, arg1, arg3);
    }
    return 1;
}

#pragma cplusplus off
M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    u32 x;
    u32 t[8];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x20);
        p = t;
        for (i = 0; i < 8; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5454(arg0, &t[4], fn_803A5324(t[4]), fn_803A5770);
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
    }
}

#pragma cplusplus off
M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A5810();
    void fn_803A580C();
    void fn_803A57F4();
    u32 x;
    u32 t[4];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x10);
        p = t;
        for (i = 0; i < 4; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[2];
        fn_803A5810(arg0 + 0x10);
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
    }
}

#pragma cplusplus off
s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A6FAC(s32, s32, s32);
    M2C_UNK fn_803A7084(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A6FAC(arg0 + 4, arg1, arg3);
    } else {
        fn_803A7084(arg0 + 4, arg1, arg3);
    }
    return 1;
}

#pragma push
#pragma push
#pragma opt_strength_reduction off
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2) {
#pragma dont_inline on
void fn_803A580C();
f32 fn_803A58AC();
f32 uv[4];
u32 count;
s32 offset;
u8 i;
if(arg0 && arg1 && arg2){
struct {f32 value;} a;
f32 b,c;
u32 color;
f32 y,x,z;
x=M2C_FIELD(arg1,f32*,0); y=M2C_FIELD(arg1,f32*,4); z=M2C_FIELD(arg1,f32*,8);
a.value=(f32)M2C_FIELD(arg1,s32*,16)/32768.0f;
b=(f32)M2C_FIELD(arg1,s32*,20)/32768.0f;
c=(f32)M2C_FIELD(arg1,s32*,24)/32768.0f;
color=((M2C_FIELD(arg1,u32*,48)&255)|((M2C_FIELD(arg1,u32*,52)&255)<<8))|((M2C_FIELD(arg1,u32*,60)<<24)|((M2C_FIELD(arg1,u32*,56)&255)<<16));
M2C_FIELD(arg0,f32*,0)=x; M2C_FIELD(arg0,f32*,4)=y; M2C_FIELD(arg0,f32*,8)=z;
M2C_FIELD(arg0,f32*,16)=a.value;M2C_FIELD(arg0,u32*,56)=color;M2C_FIELD(arg0,f32*,24)=c;M2C_FIELD(arg0,f32*,20)=b;
fn_803A580C(arg0);fn_803A57F4((void*)arg0);
uv[0]=fn_803A58AC(M2C_FIELD(arg1,s32*,64),1);
uv[1]=fn_803A58AC(M2C_FIELD(arg1,s32*,68),1);
uv[2]=fn_803A58AC(M2C_FIELD(arg1,s32*,80),1);
uv[3]=fn_803A58AC(M2C_FIELD(arg1,s32*,84),1);
count=0;offset=0;
for(i=0;i<M2C_FIELD(arg2,s32*,52);i++){
if(fn_803A351C((void*)arg2,i)){
((f32*)((u8*)arg0+i*8))[15]=uv[offset];
((f32*)((u8*)arg0+i*8))[16]=uv[offset+1];
count++;offset+=2;if(count>=2)break;
}}
M2C_FIELD(arg0,s32*,76)=M2C_FIELD(arg1,s32*,12);fn_803A5854((void*)arg0);
}}
#pragma opt_strength_reduction reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A7214();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    u32 x;
    u32 t[24];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x60);
        p = t;
        for (i = 0; i < 24; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        fn_803A7214(arg0, t, arg2);
        fn_803A5454(arg0, &t[8], fn_803A5324(t[8]), fn_803A5770);
    }
}
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A7214();
    u32 x;
    u32 t[24];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x60);
        p = t;
        for (i = 0; i < 24; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        fn_803A7214(arg0, t, arg2);
        fn_803A5824((void *) arg0, fn_803A57EC(t[3]));
    }
}
#pragma pop

#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A73D0(s32, s32, s32);
    M2C_UNK fn_803A7484(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        fn_803A73D0(arg0 + 4, arg1, arg3);
    } else {
        fn_803A7484(arg0 + 4, arg1, arg3);
    }
    return 1;
}

#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
    extern f32 lbl_80575C2C;
    u32 x;
    u32 t[24];
    u32 *p;
    s32 i;

    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        fn_8039EBFC(t, arg1, 0x60);
        p = t;
        for (i = 0; i < 24; i++) {
            x = *p;
            *p = __lwbrx(&x, 0);
            p++;
        }
        M2C_FIELD(arg0, f32 *, 0) = *(f32 *) &t[0];
        M2C_FIELD(arg0, f32 *, 4) = *(f32 *) &t[1];
        M2C_FIELD(arg0, f32 *, 8) = *(f32 *) &t[2];
        {
            f32 d = 32768.0f;
            M2C_FIELD(arg0, f32 *, 0x10) = (f32) (s32) t[4] / 32768.0f;
            M2C_FIELD(arg0, f32 *, 0x14) = (f32) (s32) t[5] / 32768.0f;
            M2C_FIELD(arg0, f32 *, 0x18) = (f32) (s32) t[6] / 32768.0f;
        }
        fn_803A5824((void *) arg0, fn_803A326C((void *) arg2));
        M2C_FIELD(arg0, u32 *, 0x38) = ((t[8] & 0xFF) | ((t[9] & 0xFF) << 8)) | ((t[11] << 24) | ((t[10] & 0xFF) << 16));
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, f32 *, 0x3C) = fn_803A58AC(t[20], 1);
        M2C_FIELD(arg0, f32 *, 0x40) = fn_803A58AC(t[21], 1);
        M2C_FIELD(arg0, u32 *, 0x4C) = t[3];
        fn_803A5854(arg0);
    }
}

#pragma cplusplus off
s32 fn_803A7760(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A7760(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A75E4(s32, s32, s32);

    if (arg0 == 0 || arg1 == 0 || arg3 == 0) {
        return 0;
    }
    if (fn_803A52A4((s32 *) arg0, arg2, arg3) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        return 0;
    }
    fn_803A75E4(arg0 + 4, arg1, arg3);
    return 1;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_803A780C(void *arg0,void *arg1,u32 unused);
#pragma cplusplus reset
s32 fn_803A780C(void *arg0,void *arg1,u32 unused){
s32 raw;
u32 *tags=(u32*)arg1;
u8 *data=(u8*)arg1+0x10;
s32 i;
for(i=0;i<3;i++,tags++,data+=0x10){
raw=*tags;
switch(__lwbrx(&raw,0)){
case 0:break;
case 1:fn_803A3230((u8*)arg0+0x2C,(u16*)data);break;
case 2:if(!((s32 (*)(void*,void*))fn_803A3450)(arg0,data))return 0;break;
case 3:if(!((s32 (*)(void*,void*))fn_803A41E8)(arg0,data))return 0;break;
case 4:if(!((s32 (*)(void*,void*))fn_803A41F4)(arg0,data))return 0;break;
case 5:if(!((s32 (*)(void*,void*))fn_803A4200)(arg0,data))return 0;break;
case 6:if(!((s32 (*)(void*,void*))fn_803A420C)(arg0,data))return 0;break;
case 7:if(!((s32 (*)(void*,void*))fn_803A4218)(arg0,data))return 0;break;
case 8:if(!((s32 (*)(void*,void*))fn_803A43C4)(arg0,data))return 0;break;
case 9:if(!((s32 (*)(void*,void*))fn_803A43D0)(arg0,data))return 0;break;
case 10:if(!((s32 (*)(void*,void*))fn_803A43DC)(arg0,data))return 0;break;
case 11:if(!((s32 (*)(void*,void*))fn_803A43E8)(arg0,data))return 0;break;
case 12:if(!((s32 (*)(void*,void*))fn_803A43F4)(arg0,data))return 0;break;
case 13:if(!((s32 (*)(void*,void*))fn_803A4400)(arg0,data))return 0;break;
case 14:if(!((s32 (*)(void*,void*))fn_803A440C)(arg0,data))return 0;break;
case 15:if(!((s32 (*)(void*,void*))fn_803A4418)(arg0,data))return 0;break;
case 16:if(!((s32 (*)(void*,void*))fn_803A4424)(arg0,data))return 0;break;
case 17:if(!((s32 (*)(void*,void*))fn_803A4B68)(arg0,data))return 0;break;
case 18:if(!((s32 (*)(void*,void*))fn_803A4B74)(arg0,data))return 0;break;
default:return 0;
}
}
return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

extern const f32 lbl_80575C20, lbl_80575C24;
#pragma cplusplus off
void fn_803A7A7C(void *arg0);
#pragma cplusplus reset
void fn_803A7A7C(void *arg0) {
    s32 i;
    u8 (*e)[0xb4];

    M2C_FIELD(arg0, u8 *, 0x0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2c) = 0;
    M2C_FIELD(arg0, s32 *, 0xc) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u8 *, 0x1c) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    e = arg0;
    for (i = 0; i < 2; i++) {
        M2C_FIELD(e[i], u16 *, 0x38) = 0;
        M2C_FIELD(e[i], u16 *, 0x3a) = 0;
        M2C_FIELD(e[i], u16 *, 0x3c) = 0;
        M2C_FIELD(e[i], u8 *, 0xe8) = 0x7f;
        M2C_FIELD(e[i], s32 *, 0xd4) = 5;
        M2C_FIELD(e[i], s32 *, 0x4c) = 0;
        M2C_FIELD(e[i], s32 *, 0x44) = 0;
        M2C_FIELD(e[i], s32 *, 0x48) = 0;
        M2C_FIELD(e[i], s32 *, 0x50) = 0;
        M2C_FIELD(e[i], f32 *, 0x60) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x54) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x58) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x5c) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x80) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x74) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x78) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x7c) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x70) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x64) = lbl_80575C20;
        M2C_FIELD(e[i], f32 *, 0x68) = lbl_80575C20;
        M2C_FIELD(e[i], f32 *, 0x6c) = lbl_80575C20;
        M2C_FIELD(e[i], f32 *, 0x90) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x84) = lbl_80575C20;
        M2C_FIELD(e[i], f32 *, 0x88) = lbl_80575C20;
        M2C_FIELD(e[i], f32 *, 0x8c) = lbl_80575C20;
        M2C_FIELD(e[i], f32 *, 0xa4) = lbl_80575C20;
        M2C_FIELD(e[i], f32 *, 0xa0) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x94) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x98) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0x9c) = lbl_80575C24;
        M2C_FIELD(e[i], s32 *, 0xb8) = 1;
        M2C_FIELD(e[i], s32 *, 0xbc) = 1;
        M2C_FIELD(e[i], s32 *, 0xc0) = 1;
        M2C_FIELD(e[i], s32 *, 0xac) = 1;
        M2C_FIELD(e[i], s32 *, 0xb0) = 0;
        M2C_FIELD(e[i], s32 *, 0xb4) = 1;
        M2C_FIELD(e[i], f32 *, 0xc4) = lbl_80575C20;
        M2C_FIELD(e[i], f32 *, 0xc8) = lbl_80575C20;
        M2C_FIELD(e[i], f32 *, 0xcc) = lbl_80575C24;
        M2C_FIELD(e[i], f32 *, 0xd0) = lbl_80575C24;
        M2C_FIELD(e[i], s32 *, 0xdc) = 0;
        M2C_FIELD(e[i], s32 *, 0xe0) = 0;
        M2C_FIELD(e[i], f32 *, 0xe4) = lbl_80575C20;
    }
}

#pragma cplusplus off
s32 fn_803A7B8C(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
s32 fn_803A7B8C(void *arg0,s32 arg1,s32 arg2) { u32 type;
 if(!arg0) return 0;
 M2C_FIELD(arg0,u32*,0x24)=arg1;M2C_FIELD(arg0,u32*,0x28)=arg2;M2C_FIELD(arg0,u32*,0x44)=0;
switch((u32)arg2) {case 11: {M2C_FIELD(arg0,u32*,0x70)=1;M2C_FIELD(arg0,u32*,0x74)=0;M2C_FIELD(arg0,u32*,0x78)=0;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A69B4;M2C_FIELD(arg0,u32*,0x1D0)=12;M2C_FIELD(arg0,u32*,0x1D4)=16;break;}
case 10: case 12: {M2C_FIELD(arg0,u32*,0x70)=0;M2C_FIELD(arg0,u32*,0x74)=0;M2C_FIELD(arg0,u32*,0x78)=0;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A6004;M2C_FIELD(arg0,u32*,0x1D0)=16;M2C_FIELD(arg0,u32*,0x1D4)=20;break;}
case 13: {M2C_FIELD(arg0,u32*,0x70)=0;M2C_FIELD(arg0,u32*,0x74)=0;M2C_FIELD(arg0,u32*,0x78)=0;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A7760;M2C_FIELD(arg0,u32*,0x1D0)=24;M2C_FIELD(arg0,u32*,0x1D4)=24;break;}
default: {type=((u32)arg1>>24)&15;
switch(type) {case 0: case 1: {M2C_FIELD(arg0,u32*,0x70)=0;M2C_FIELD(arg0,u32*,0x74)=0;M2C_FIELD(arg0,u32*,0x78)=0;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A5C04;M2C_FIELD(arg0,u32*,0x1D0)=16;M2C_FIELD(arg0,u32*,0x1D4)=20;break;}
case 2: {M2C_FIELD(arg0,u32*,0x70)=0;M2C_FIELD(arg0,u32*,0x74)=0;M2C_FIELD(arg0,u32*,0x78)=1;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A62DC;M2C_FIELD(arg0,u32*,0x1D0)=12;M2C_FIELD(arg0,u32*,0x1D4)=16;break;}
case 3: {M2C_FIELD(arg0,u32*,0x70)=1;M2C_FIELD(arg0,u32*,0x74)=0;M2C_FIELD(arg0,u32*,0x78)=0;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A667C;M2C_FIELD(arg0,u32*,0x1D0)=12;M2C_FIELD(arg0,u32*,0x1D4)=16;break;}
case 4: {M2C_FIELD(arg0,u32*,0x70)=1;M2C_FIELD(arg0,u32*,0x74)=0;M2C_FIELD(arg0,u32*,0x78)=1;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A6C6C;M2C_FIELD(arg0,u32*,0x1D0)=8;M2C_FIELD(arg0,u32*,0x1D4)=12;break;}
case 5: {M2C_FIELD(arg0,u32*,0x70)=0;M2C_FIELD(arg0,u32*,0x74)=1;M2C_FIELD(arg0,u32*,0x78)=1;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A6EF4;M2C_FIELD(arg0,u32*,0x1D0)=8;M2C_FIELD(arg0,u32*,0x1D4)=12;break;}
case 6: {M2C_FIELD(arg0,u32*,0x70)=1;M2C_FIELD(arg0,u32*,0x74)=1;M2C_FIELD(arg0,u32*,0x78)=1;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A715C;M2C_FIELD(arg0,u32*,0x1D0)=4;M2C_FIELD(arg0,u32*,0x1D4)=8;break;}
case 7: {M2C_FIELD(arg0,u32*,0x44)=1;M2C_FIELD(arg0,u32*,0x70)=0;M2C_FIELD(arg0,u32*,0x74)=0;M2C_FIELD(arg0,u32*,0x78)=0;M2C_FIELD(arg0,u32*,0x124)=0;M2C_FIELD(arg0,u32*,0x128)=0;M2C_FIELD(arg0,u32*,0x12C)=0;M2C_FIELD(arg0,u32*,0x1CC)=(u32)fn_803A752C;M2C_FIELD(arg0,u32*,0x1D0)=24;M2C_FIELD(arg0,u32*,0x1D4)=24;break;} default: return 0;
}
}} return 1;}

#pragma cplusplus off
void fn_803A7E00(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_803A7E00(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    
    M2C_UNK fn_803A7B8C(void *, s32, s32);

    fn_8039EBF0((M2C_UNK) arg0, 0x2DC);
    fn_803A7A7C((u8 *) arg0 + 0x2C);
    fn_803A7B8C(arg0, arg1, arg2);
}

#pragma use_lmw_stmw on
s32 fn_803A780C(void *, void *, u32);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma scheduling 604
#pragma cplusplus off
void fn_803A7E60(void *arg0, u32 *arg1, void *arg2);
#pragma cplusplus reset
void fn_803A7E60(void *arg0, u32 *arg1, void *arg2) {
 u32 v3, v2, v1;
 u32 *swap1 = &v1, *swap2 = &v2;
 s32 again;
 u32 index=0;
 s32 done=0;
 u32 size1=M2C_FIELD(arg0,u32*,0x1D0);
 u32 size2=M2C_FIELD(arg0,u32*,0x1D4);
 do {
  u32 *p=arg1+index;
  u32 cmd=0x9000;
  u32 kind;
  s32 valid;
  if(p) {v1=p[3]; cmd=__lwbrx(swap1,0);}
  if((cmd&0x9000)==0x9000) done=1;
  kind=cmd&15;
  switch(kind) {
   case 0: goto valid_command;
   case 1: {u32 *q; u32 n; index+=4; q=(u32 *)((u8 *)arg1+(index<<2)); n=0; if(q) {v2=*q; n=__lwbrx(swap2,0);} index+=n<<2; goto valid_command;}
   case 2: index+=16; goto valid_command;
   case 3: {u32 *q; u32 n; index+=8; q=(u32 *)((u8 *)arg1+(index<<2)); n=0; if(q) {v3=*q; n=__lwbrx(&v3,0);} index+=n<<4; goto valid_command;}
   case 4: index+=24; goto valid_command;
   case 8: index+=size1; goto valid_command;
   case 9: case 10: index+=size2; goto valid_command;
   default: valid=0; break;
  }
  goto checked_command;
valid_command: valid=1;
checked_command: if(!valid) break;
  switch(kind) {
   case 2: fn_803A780C(arg0,p,cmd); break;
   case 8: if(!fn_803A5154(arg0,(s32)p,cmd,0)) return; break;
   case 9: case 10: if(!fn_803A5154(arg0,(s32)p,cmd,1)) return; break;
  }
  if(!done && index<0x1000) again=1; else again=0;
 } while(again);
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma scheduling 604
#pragma cplusplus off
void fn_803A8004(void *arg0, u8 *data, u32 size);
#pragma cplusplus reset
void fn_803A8004(void *arg0, u8 *data, u32 size) {
    u8 buf[0x4008];
    VifStateA9C20 s;
    s32 out[9]; u32 colWord,rowWord,maskWord,word;
    const u8 *src; u8 *dst; s32 *values;
    u32 hdr,low,mask;
    s32 kind,num,valid,more,i,vn,vl,n;
    s32 k,cl;
    VifStateA9C20 *st;
    s32 bytes;
    const u8 *p;
    register s32 *outp;
    register s32 *rowvp;
    register s32 *colvp;
    register u8 *statep;

    statep = (u8 *)&s;
    rowvp = (s32 *)s.row;
    colvp = (s32 *)s.col;
    
    s.cl = 1;
    s.wl = 1;
    s.cycleSet = 0;
    s.mode = 0;
    s.modeSet = 0;
    s.mask = 0;
    for (k = 0; k < 16; k++) s.selectors[k] = 0;
    s.maskSet = 0;
    for (k = 0; k < 4; k++) s.row[k] = 0;
    s.rowSet = 0;
    for (k = 0; k < 4; k++) s.col[k] = 0;
    s.colSet = 0;
    s.data = data;
    s.size = size;
    s.current = data;
    s.next = data;
    st = &s;
    do {
p=st->current; word=*(u32*)p; hdr=__lwbrx(&word,0);
num=(hdr>>16)&255; st->kind=hdr&0x7F000000; st->immediate=hdr&65535;
if(!num)num=256;
st->num=num;
switch(kind=st->kind) {
case 0: p+=4;goto success;
case 0x01000000: low=st->immediate; st->cycleSet=1; st->cl=low&255; st->wl=(low>>8)&255; p+=4; goto success;
case 33554432:p+=4;goto success;
case 50331648:p+=4;goto success;
case 67108864:p+=4;goto success;
case 0x05000000: st->modeSet=1; st->mode=st->immediate&3; p+=4;goto success;
case 100663296:p+=4;goto success;
case 117440512:p+=4;goto success;
case 268435456:p+=4;goto success;
case 285212672:p+=4;goto success;
case 318767104:p+=4;goto success;
case 335544320:p+=4;goto success;
case 352321536:p+=4;goto success;
case 385875968:p+=4;goto success;
case 0x20000000:
maskWord=*(u32*)(p+4); mask=__lwbrx(&maskWord,0); st->mask=mask;
st->selectors[0]=(mask>>0)&3;
st->selectors[1]=(mask>>2)&3;
st->selectors[2]=(mask>>4)&3;
st->selectors[3]=(mask>>6)&3;
st->selectors[4]=(mask>>8)&3;
st->selectors[5]=(mask>>10)&3;
st->selectors[6]=(mask>>12)&3;
st->selectors[7]=(mask>>14)&3;
st->selectors[8]=(mask>>16)&3;
st->selectors[9]=(mask>>18)&3;
st->selectors[10]=(mask>>20)&3;
st->selectors[11]=(mask>>22)&3;
st->selectors[12]=(mask>>24)&3;
st->selectors[13]=(mask>>26)&3;
st->selectors[14]=(mask>>28)&3;
st->selectors[15]=(mask>>30)&3;
st->maskSet=1; p+=8;goto success;
case 0x30000000:
src=p;dst=statep;values=rowvp;
for(i=0;i<4;i++){ src+=4; rowWord=*(u32*)src; M2C_FIELD(dst,u32*,0x2C)=rowWord;dst+=4; *values++=__lwbrx(&rowWord,0); }
st->rowSet=1;p+=20;goto success;
case 0x31000000:
src=p;dst=statep;values=colvp;
for(i=0;i<4;i++){ src+=4; colWord=*(u32*)src; M2C_FIELD(dst,u32*,0x40)=colWord;dst+=4; *values++=__lwbrx(&colWord,0); }
st->colSet=1;p+=20;goto success;
case 0x4A000000:p+=4; p+=num*8;goto success;
case 0x50000000:
n=st->immediate;if(!n)n=65536; bytes=n*16;p+=4;if(bytes>0)p+=bytes;goto success;
case 0x51000000:
n=st->immediate;if(!n)n=65536; bytes=n*16;p+=4;if(bytes>0)p+=bytes;goto success;
default:
outp=out;
if((kind&0x60000000)==0x60000000) {
cl=s.cl;
low=st->immediate;n=st->num;
outp[0]=kind&0x10000000;outp[1]=kind&0x0F000000;
vn=(u32)kind>>26&3;vl=(u32)kind>>24&3;outp[2]=vn;outp[3]=vl;
outp[4]=low&0x8000;outp[5]=low&0x4000;outp[6]=low&1023;outp[7]=(low<<2)&0xFFC;outp[8]=n;
{
s32 samples,rem,bits,r,q,wl;
if(cl<0 || (wl=s.wl)<0 || vn<0 || vl<0 || n<0) { bytes=0; goto size_done; }
if(cl>=wl) samples=n;
else { q=n/wl; r=n%wl; samples=cl*q; if(r>cl) r=cl; samples+=r; }
bits=(32>>vl)*samples; bits=(vn+1)*bits; rem=bits%32; if(rem) bits+=32-rem; bytes=bits/8;
size_done:;
}
switch(outp[1]){
case 0:fn_803A2EE8((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 16777216:fn_803A2EFC((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 33554432:fn_803A2F10((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 67108864:fn_803A2F24((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 83886080:fn_803A2F38((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 100663296:fn_803A2F4C((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 134217728:fn_803A2F60((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 150994944:fn_803A2F74((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 167772160:fn_803A2F88((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 201326592:fn_803A2F9C((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 218103808:fn_803A2FB0((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 234881024:fn_803A2FC4((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
case 251658240:fn_803A2FD8((s32)buf,(s32)&s,(s32)outp,(s32)p);break;
}
p+=4;if(bytes>0)p+=bytes;goto success;
}
goto failure;
}
success:st->next=p;valid=1;goto parsed;
failure:valid=0;
parsed:;
if(!valid)return;
if(st->kind==0x17000000) fn_803A7E60(arg0,(u32 *)buf,&s);
p=st->next;
if((u32)(p-st->data)<st->size) {st->current=p;more=1;}else more=0;
    } while(more);
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma global_optimizer on
#pragma push
#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A87C8(void *arg0,void *arg1);
#pragma cplusplus reset
void fn_803A87C8(void *arg0,void *arg1){
 void fn_803A8004(void*,u8*,u32);
 Stream87C8 state;
 state.depth=0;state.done=0;state.data=0;state.size=0;state.returns[0]=0;state.returns[1]=0;
 StreamParse87C8(&state,arg1);
 do{
if(state.kind==0x10000000)goto command0;
if(state.kind==0x30000000)goto command1;
if(state.kind==0x40000000)goto command2;
if(state.kind==0)goto command3;
if(state.kind==0x20000000)goto command4;
if(state.kind==0x50000000)goto command5;
switch(state.kind){case 0x60000000: goto command6; default: goto next;}
command0: fn_803A8004(arg0,state.data,state.size); goto next;
command1: fn_803A8004(arg0,state.data,state.size); goto next;
command2: fn_803A8004(arg0,state.data,state.size); goto next;
command3: fn_803A8004(arg0,state.data,state.size); goto next;
command4: fn_803A8004(arg0,state.data,state.size); goto next;
command5: fn_803A8004(arg0,state.data,state.size); goto next;
command6: fn_803A8004(arg0,state.data,state.size); goto next;
next:;
 }while(StreamNext87C8(&state));
}
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma cplusplus off
s32 fn_803A8CBC(void *arg0);
#pragma cplusplus reset
s32 fn_803A8CBC(void *arg0) {
    s32 var_r0;

    var_r0 = 0x9000;
    if (arg0 != NULL) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    }
    return var_r0;
}

#pragma cplusplus off
void * fn_803A8CD8(void *arg0, const void *arg1);
#pragma cplusplus reset
void *fn_803A8CD8(void *arg0, const void *arg1) {
typedef struct { s32 a, b, c; } T12;
u16 spA; u16 sp8;
u32 b;
spA=M2C_FIELD(arg1,const u16 *,0);
*(T12 *)((u8 *)arg0 + 4) = *(const T12 *)((const u8 *)arg1 + 4);
b=M2C_FIELD(arg1,const u16 *,2);
M2C_FIELD(arg0,s16 *,0)=__lhbrx(&spA,0);
sp8=b;
M2C_FIELD(arg0,s16 *,2)=__lhbrx(&sp8,0);
return arg0;
}

#pragma cplusplus off
s32 fn_803A8D24(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A8D24(void *arg0, void *arg1) {
    s32 fn_803A8E50(s32, s32);
    s32 fn_803A8EA8(M2C_UNK, M2C_UNK);
    u8 sp8[0x10];
    u16 *hdr;

    if (arg1 == NULL) {
        return 0;
    }
    hdr = fn_803A8CD8(sp8, arg1);
    if (!(hdr[0] & 0xFFF) || hdr[1] == 0) {
        return 0;
    }
    if (fn_803A8E50((s32)arg0, (s32)hdr) == 0) {
        return 0;
    }
    arg1 = (u8 *)arg1 + (hdr[1] * 0x10 + 0x10);
    hdr = fn_803A8CD8(sp8, arg1);
    while ((hdr[0] & 0xFFF) && hdr[1] != 0) {
        if (fn_803A8EA8((s32)arg0, (s32)hdr) == 0) {
            return 0;
        }
        arg1 = (u8 *)arg1 + (hdr[1] * 0x10 + 0x10);
        hdr = fn_803A8CD8(sp8, arg1);
    }
    if ((hdr[0] & 0xFFF) || hdr[1] != 0) {
        return 0;
    }
    return 1;
}

s32 fn_803A922C(void *, s32 *, s32 *, s32 *);

#pragma cplusplus off
s32 fn_803A8E50(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A8E50(s32 arg0, s32 arg1) {
    s32 fn_803A8EB0(s32, s32, s32);
    s32 fn_803A902C(s32, s32);
    if (fn_803A902C(arg0, arg1) != 0) {
        return fn_803A8EB0(arg0, arg1, 1);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_803A8EA8(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
s32 fn_803A8EA8(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK fn_803A8EB0(M2C_UNK, M2C_UNK, M2C_UNK);

    return fn_803A8EB0(arg0, arg1, 0);
}

#pragma push
#pragma scheduling 603
#pragma cplusplus off
s32 fn_803A8EB0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803A8EB0(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_803A922C(void *, s32 *, s32 *, s32 *);
    s32 fn_803A942C(s32 *, s32);
    s32 fn_803A9124(void *, s32);
    register s32 z, y, x;
    s32 c;
    volatile s32 a, b, d;
    u32 buf[24];
    s32 n;
    u32 *p;

    if (arg0 == 0 || arg1 == 0 || arg2 < 0 || (M2C_FIELD(arg1, u16 *, 0) & 0xFFF) <= arg2) {
        return 0;
    }
    x = ((const volatile s32 *)arg1)[1];
    y = ((const volatile s32 *)arg1)[2];
    z = ((const volatile s32 *)arg1)[3];
    c = arg2;
    p = buf;
    a = x;
    b = y;
    d = z;
    for (; c > 0; c--) {
        if (fn_803A922C(p, (s32 *)&a, (s32 *)&b, (s32 *)&d) == 0) {
            return 0;
        }
    }
    for (c = (M2C_FIELD(arg1, u16 *, 0) & 0xFFF) - arg2; c > 0; c--) {
        if (fn_803A922C(p, (s32 *)&a, (s32 *)&b, (s32 *)&d) == 0) {
            return 0;
        }
        n = M2C_FIELD(arg0, s32 *, 0x10);
        if (n >= 1 && !(M2C_FIELD(arg0, u32 **, 0x1C)[n - 1] & 0x4000) && (buf[3] & 0x4000)) {
            M2C_FIELD(arg0, s32 *, 0x20) = 1;
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
            if (fn_803A942C((s32 *)arg0, (s32)buf) == 0) {
                return 0;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            if (fn_803A9124((void *)arg0, (s32)buf) != 1) {
                return 0;
            }
        }
    }
    return 1;
}
#pragma pop

s32 fn_803A922C(void *, s32 *, s32 *, s32 *);
s32 fn_803A942C(s32 *arg0, s32 arg1);
#pragma scheduling reset
#pragma push
#pragma scheduling 603
#pragma cplusplus off
s32 fn_803A902C(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A902C(s32 arg0, s32 arg1) {
    struct {
        u8 pad[0xC];
        s32 unkC;
        u8 pad2[0x50];
    } sp18;
    volatile s32 sp10;
    volatile s32 spC;
    volatile s32 sp8;
    register void *info;
    register s32 z;
    register s32 y;
    register s32 x;
    register s32 flags;
    const volatile s32 *src;

    info = &sp18;
    if (arg0 == 0 || M2C_FIELD(arg0, s32 *, 8) != 0 || M2C_FIELD(arg0, s32 *, 0x10) != 0 || arg1 == 0) {
        return 0;
    }
    src = (const volatile s32 *) arg1;
    x = src[1];
    y = src[2];
    z = src[3];
    sp10 = x;
    spC = y;
    sp8 = z;
    if (fn_803A922C(info, (s32 *)&sp10, (s32 *)&spC, (s32 *)&sp8) == 0) {
        return 0;
    }
    if (fn_803A942C((s32 *)arg0, (s32)info) == 0) {
        return 0;
    }
    flags = sp18.unkC;
    if (flags & 0x10) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0) = flags ^ 0x10;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 2) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 4) = flags;
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    }
    return 1;
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_803A9124(void *arg0,s32 arg1);
#pragma cplusplus reset
s32 fn_803A9124(void *arg0,s32 arg1) {
 s32 fn_803A942C(s32 *,s32);
 u32 oldCount=M2C_FIELD(arg0,s32*,0x10);
 s32 oldSize=M2C_FIELD(arg0,s32*,8);
 if(oldCount&1) {
 M2C_FIELD(arg0,u16**,12)[oldCount]=M2C_FIELD(arg0,u16**,12)[oldCount-1];
 M2C_FIELD(arg0,u16**,12)[M2C_FIELD(arg0,u32*,16)+1]=M2C_FIELD(arg0,u16**,12)[M2C_FIELD(arg0,u32*,16)-1];
 M2C_FIELD(arg0,u16**,12)[M2C_FIELD(arg0,u32*,16)+2]=M2C_FIELD(arg0,s32*,8);
 M2C_FIELD(arg0,u32*,16)+=3;
 } else {
 M2C_FIELD(arg0,u16**,12)[oldCount]=M2C_FIELD(arg0,u16**,12)[oldCount-1];
 M2C_FIELD(arg0,u16**,12)[M2C_FIELD(arg0,u32*,16)+1]=M2C_FIELD(arg0,s32*,8);
 M2C_FIELD(arg0,u32*,16)+=2;
 }
 if(!fn_803A942C(arg0,arg1)) {
 M2C_FIELD(arg0,s32*,8)=oldSize;M2C_FIELD(arg0,u32*,16)=oldCount;return 0;
 }
 return 1;
}

#pragma cplusplus off
s32 fn_803A922C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3);
#pragma cplusplus reset
s32 fn_803A922C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
#pragma dont_inline on
    f32 a,b,c;
    s32 d,e,f,g,h;
    s32 *out;
    u32 i;
    s32 *swap;
    if (!arg0 || !arg1 || !*arg1 || !arg2 || !*arg2 || !arg3) return 0;
    M2C_FIELD(arg0,s32*,0) = fn_803A2B38(0,(s32**)arg1);
    M2C_FIELD(arg0,s32*,4) = fn_803A2B38(0,(s32**)arg1);
    M2C_FIELD(arg0,s32*,8) = fn_803A2B38(0,(s32**)arg1);
    M2C_FIELD(arg0,s32*,12) = fn_803A2B38(0,(s32**)arg1);
    M2C_FIELD(arg0,s32*,16) = fn_803A2B58(0,(u16**)arg2);
    M2C_FIELD(arg0,s32*,20) = fn_803A2B58(0,(u16**)arg2);
    M2C_FIELD(arg0,s32*,24) = fn_803A2B58(0,(u16**)arg2);
    if (!*arg3) {
        M2C_FIELD(arg0,s32*,32) = 0;
        M2C_FIELD(arg0,s32*,36) = 0;
        M2C_FIELD(arg0,s32*,40) = 0;
        M2C_FIELD(arg0,s32*,44) = 0;
    } else {
        out = (s32*)arg0;
        for(i=0;i<4;i++,out++) out[8]=fn_803A2B38(0,(s32**)arg3);
    }
    a = M2C_FIELD(arg0,f32*,0); M2C_FIELD(arg0,u32*,0)=__lwbrx(&a,0);
    b = M2C_FIELD(arg0,f32*,4); M2C_FIELD(arg0,u32*,4)=__lwbrx(&b,0);
    c = M2C_FIELD(arg0,f32*,8); M2C_FIELD(arg0,u32*,8)=__lwbrx(&c,0);
    d = M2C_FIELD(arg0,s32*,12); M2C_FIELD(arg0,u32*,12)=__lwbrx(&d,0);
    e = M2C_FIELD(arg0,s32*,16); M2C_FIELD(arg0,u32*,16)=__lwbrx(&e,0);
    f = M2C_FIELD(arg0,s32*,20); M2C_FIELD(arg0,u32*,20)=__lwbrx(&f,0);
    g = M2C_FIELD(arg0,s32*,24); M2C_FIELD(arg0,u32*,24)=__lwbrx(&g,0);
    swap = (s32*)((u8*)arg0+32);
    for(i=0;i<4;i++,swap++,arg0=(u8*)arg0+4) { h=M2C_FIELD(arg0,s32*,32); *swap=__lwbrx(&h,0); }
    return 1;
#pragma dont_inline reset
}

#pragma pop
#pragma cplusplus off
s32 fn_803A942C(s32 *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A942C(s32 *arg0, s32 arg1) {
    s32 fn_803A94F8(s32 *, s32, s32, s32);
    u32 type;

    if (arg0 == NULL || arg1 == 0 || arg0[2] < 0 || arg0[4] < 0) {
        return 0;
    }
    if (fn_803A3000(arg0[2], arg0[4]) == 0) {
        return 0;
    }
    type = fn_803A8CBC((void *) arg1);
    switch (type & 0xF) {
    case 8:
        return fn_803A94F8(arg0, arg1, type, 0);
    case 9:
    case 10:
        return fn_803A94F8(arg0, arg1, type, 1);
    default:
        return 0;
    }
}
#pragma pop
#pragma cplusplus off
s32 fn_803A94F8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A94F8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A9610(s32, s32);
    void fn_803A95B0(void *, void *);
    s32 *temp;

    if ((arg0 == NULL) || (arg1 == 0)) {
        return 0;
    }
    temp = (s32 *)(arg0[1] + arg0[2] * 0x54);
    *temp = arg3;
    if (arg3 != 0) {
        fn_803A9610((s32)(temp + 1), arg1);
    } else {
        fn_803A95B0(temp + 1, (void *)arg1);
    }
    *(s16 *)(arg0[3] + (arg0[4] * 2)) = arg0[2];
    *(s32 *)(arg0[7] + (arg0[4] * 4)) = arg2;
    arg0[4]++;
    arg0[2]++;
    return 1;
}

#pragma cplusplus off
void fn_803A95B0(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A95B0(void *arg0, void *arg1) {
    void fn_803A966C(void *, void *);
    if ((arg0 != NULL) && (arg1 != NULL)) {
        fn_803A966C(arg0, arg1);
        fn_803A5824(arg0, fn_803A57EC(M2C_FIELD(arg1, u32 *, 0xC)));
    }
}

#pragma cplusplus off
void fn_803A9610(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A9610(s32 arg0, s32 arg1) {
    void fn_803A966C(void *, void *);
    s32 fn_803A5594(s32, s32, f32 (*)(s32));
    if ((arg0 != 0) && (arg1 != 0)) {
        fn_803A966C((void *)arg0, (void *)arg1);
        fn_803A5594(arg0, arg1 + 0x20, fn_803A57D8);
    }
}

static inline void fn_803A966C_set(void *obj, f32 x, f32 y, f32 z, f32 r, f32 g, f32 b) {
    M2C_FIELD(obj, f32 *, 0) = x;
    M2C_FIELD(obj, f32 *, 4) = y;
    M2C_FIELD(obj, f32 *, 8) = z;
    M2C_FIELD(obj, f32 *, 0x10) = r;
    M2C_FIELD(obj, s32 *, 0x38) = -1;
    M2C_FIELD(obj, f32 *, 0x14) = g;
    M2C_FIELD(obj, f32 *, 0x18) = b;
}

#pragma dont_inline off
#pragma auto_inline off
#pragma push
#pragma opt_lifetimes reset
#pragma cplusplus off
void fn_803A966C(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A966C(void *arg0, void *arg1)
{
    void fn_803A580C();
    void fn_803A57F4();
    if (arg0 && arg1) {
        struct { f32 value; } a;
        f32 z;
        f32 y;
        f32 x;
        f32 r;
        f32 g;
        f32 b;
        r = (f32) M2C_FIELD(arg1, s32 *, 0x10);
        x = M2C_FIELD(arg1, f32 *, 0);
        a.value = r / 32768.0f;
        y = M2C_FIELD(arg1, f32 *, 4);
        z = M2C_FIELD(arg1, f32 *, 8);
        g = (f32) M2C_FIELD(arg1, s32 *, 0x14);
        b = (f32) M2C_FIELD(arg1, s32 *, 0x18);
        M2C_FIELD(arg0, f32 *, 0) = x;
        M2C_FIELD(arg0, f32 *, 4) = y;
        M2C_FIELD(arg0, f32 *, 8) = z;
        M2C_FIELD(arg0, f32 *, 0x10) = a.value;
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        M2C_FIELD(arg0, f32 *, 0x14) = g / 32768.0f;
        M2C_FIELD(arg0, f32 *, 0x18) = b / 32768.0f;
        fn_803A580C(arg0);
        fn_803A57F4(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg1, s32 *, 0xC);
    }
}
#pragma pop
#pragma dont_inline reset
#pragma auto_inline reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A9750(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A9750(s32 arg0, s32 arg1) {
    return arg0 - arg1;
}
#pragma pop

#pragma push
#pragma auto_inline off
#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803A9758(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A9758(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_803A4F18(void *, s32, s32, s32);
    s32 stride;

    stride = (arg3 == 0 ? M2C_FIELD(arg0, s32 *, 0x1D0) : M2C_FIELD(arg0, s32 *, 0x1D4)) * 4;
    while (arg2 > 0) {
        if (fn_803A4F18(arg0, arg1, 0, arg3) == 0) {
            return 0;
        }
        arg1 += stride;
        arg2--;
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A97E0(s32 arg0, void *arg1, s32 arg2, u8 *arg3, s32 arg4);
#pragma cplusplus reset
s32 fn_803A97E0(s32 arg0, void *arg1, s32 arg2, u8 *arg3, s32 arg4) {
    s32 idx;
    s32 flag;

    idx = fn_803A9750(M2C_FIELD(arg3, s32 *, 0x18), arg4);
    flag = (M2C_FIELD(arg1, u8 *, 7) >> 2) & 1;
    return fn_803A9758((void *)arg0, arg2 + idx * 0x10, M2C_FIELD(arg3, s32 *, 0x20), flag) != 0;
}

#pragma cplusplus off
s32 fn_803A9860(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);
#pragma cplusplus reset
s32 fn_803A9860(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void fn_803A2EE8(s32, s32, s32, s32);
    void fn_803A2EFC(s32, s32, s32, s32);
    void fn_803A2F10(s32, s32, s32, s32);
    void fn_803A2F24(s32, s32, s32, s32);
    void fn_803A2F38(s32, s32, s32, s32);
    void fn_803A2F4C(s32, s32, s32, s32);
    void fn_803A2F60(s32, s32, s32, s32);
    void fn_803A2F74(s32, s32, s32, s32);
    void fn_803A2F88(s32, s32, s32, s32);
    void fn_803A2F9C(s32, s32, s32, s32);
    void fn_803A2FB0(s32, s32, s32, s32);
    void fn_803A2FC4(s32, s32, s32, s32);
    void fn_803A2FD8(s32, s32, s32, s32);
    s32 outBuf[9];
    s32 word;
    u32 hdr;
    u32 flags;
    s32 code;
    s32 b1;
    u32 low;
    s32 *out;

    if (!arg0 || !arg1 || !arg2 || !arg3) {
        return 0;
    }
    word = *(s32 *) arg2;
    hdr = __lwbrx(&word, 0);
    b1 = (hdr >> 16) & 0xFF;
    flags = hdr & 0x7F000000;
    low = hdr & 0xFFFF;
    if (b1 == 0) {
        b1 = 0x100;
    }
    if ((hdr & 0x60000000) != 0x60000000) {
        return 0;
    }
    out = arg3 ? (s32 *) arg3 : outBuf;
    code = flags & 0x0F000000;
    out[0] = flags & 0x10000000;
    out[1] = code;
    out[2] = (flags >> 26) & 3;
    out[3] = (flags >> 24) & 3;
    out[4] = low & 0x8000;
    out[5] = low & 0x4000;
    out[6] = low & 0x3FF;
    out[7] = (low << 2) & 0xFFC;
    out[8] = b1;
    switch (code) {
    case 0x00000000:
        fn_803A2EE8(arg0, arg1, (s32) out, arg2);
        break;
    case 0x01000000:
        fn_803A2EFC(arg0, arg1, (s32) out, arg2);
        break;
    case 0x02000000:
        fn_803A2F10(arg0, arg1, (s32) out, arg2);
        break;
    case 0x04000000:
        fn_803A2F24(arg0, arg1, (s32) out, arg2);
        break;
    case 0x05000000:
        fn_803A2F38(arg0, arg1, (s32) out, arg2);
        break;
    case 0x06000000:
        fn_803A2F4C(arg0, arg1, (s32) out, arg2);
        break;
    case 0x08000000:
        fn_803A2F60(arg0, arg1, (s32) out, arg2);
        break;
    case 0x09000000:
        fn_803A2F74(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0A000000:
        fn_803A2F88(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0C000000:
        fn_803A2F9C(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0D000000:
        fn_803A2FB0(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0E000000:
        fn_803A2FC4(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0F000000:
        fn_803A2FD8(arg0, arg1, (s32) out, arg2);
        break;
    }
    return 1;
}

#pragma scheduling 7400
#pragma cplusplus off
s32 fn_803A9AE4(s32 arg0, s32 arg1, const void *arg2, u8 *arg3);
#pragma cplusplus reset
s32 fn_803A9AE4(s32 arg0, s32 arg1, const void *arg2, u8 *arg3) {
    s32 fn_803A9860(s32, s32, s32, u8 *);
    u8 *p;
    s32 i;
    s32 result;
    s32 v;

    p = M2C_FIELD(arg2, u8 **, 8);
    M2C_FIELD(arg2, u8 *, 7) = 0;
    result = M2C_FIELD(arg2, u8 *, 6);
    for (i = 0; i < M2C_FIELD(arg2, u8 *, 6); i++, p += 8) {
        v = M2C_FIELD(p, s32 *, 4);
        if (v != 0) {
            result = i;
            if (fn_803A9860(arg0, arg1, v, arg3) == 0) {
                return -1;
            }
            M2C_FIELD(arg2, u8 *, 7)++;
        }
    }
    return result;
}
#pragma scheduling reset
#pragma pop

#pragma cplusplus off
s32 fn_803A9B84(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#pragma cplusplus reset
s32 fn_803A9B84(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 fn_803A97E0(s32, void *, s32, u8 *, s32);
    s32 fn_803A9AE4();
    u8 sp8[0x28];
    s32 temp_r3;

    temp_r3 = fn_803A9AE4(arg1, arg2, arg3, sp8);
    if (temp_r3 < 0) {
        return 0;
    }
    if (temp_r3 == M2C_FIELD(arg3, u8 *, 6)) {
        return 1;
    }
    return fn_803A97E0(arg0, arg3, arg1, sp8, temp_r3) != 0;
}

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
static inline s32 DecodeCommandA9C20(s32 state) {
s32 out[9]; u32 colWord,rowWord,maskWord,word;
const u8 *p,*src; u8 *dst; s32 *values;
s32 kind,num,valid,more,bytes,i,cl,wl,vn,vl,n,q,r,bits,rem;
u32 hdr,low,mask;
p=M2C_FIELD(state,const u8 **,0x5C); word=*(u32*)p; hdr=__lwbrx(&word,0);
num=(hdr>>16)&255; M2C_FIELD(state,s32*,0x64)=hdr&0x7F000000; M2C_FIELD(state,u32*,0x6C)=hdr&65535;
if(!num)num=256;
kind=M2C_FIELD(state,s32*,0x64); M2C_FIELD(state,s32*,0x68)=num;
switch(kind) {
case 0: p+=4;goto success;
case 0x01000000: low=M2C_FIELD(state,u32*,0x6C); M2C_FIELD(state,s32*,8)=1; M2C_FIELD(state,s32*,0)=low&255; M2C_FIELD(state,s32*,4)=(low>>8)&255; p+=4; goto success;
case 33554432:p+=4;goto success;
case 50331648:p+=4;goto success;
case 67108864:p+=4;goto success;
case 0x05000000: M2C_FIELD(state,s32*,0x10)=1; M2C_FIELD(state,s32*,0xC)=M2C_FIELD(state,u32*,0x6C)&3; p+=4;goto success;
case 100663296:p+=4;goto success;
case 117440512:p+=4;goto success;
case 268435456:p+=4;goto success;
case 285212672:p+=4;goto success;
case 318767104:p+=4;goto success;
case 335544320:p+=4;goto success;
case 352321536:p+=4;goto success;
case 385875968:p+=4;goto success;
case 0x20000000:
maskWord=*(u32*)(p+4); mask=__lwbrx(&maskWord,0); M2C_FIELD(state,u32*,0x14)=mask;
M2C_FIELD(state,u8*,24)=(mask>>0)&3;
M2C_FIELD(state,u8*,25)=(mask>>2)&3;
M2C_FIELD(state,u8*,26)=(mask>>4)&3;
M2C_FIELD(state,u8*,27)=(mask>>6)&3;
M2C_FIELD(state,u8*,28)=(mask>>8)&3;
M2C_FIELD(state,u8*,29)=(mask>>10)&3;
M2C_FIELD(state,u8*,30)=(mask>>12)&3;
M2C_FIELD(state,u8*,31)=(mask>>14)&3;
M2C_FIELD(state,u8*,32)=(mask>>16)&3;
M2C_FIELD(state,u8*,33)=(mask>>18)&3;
M2C_FIELD(state,u8*,34)=(mask>>20)&3;
M2C_FIELD(state,u8*,35)=(mask>>22)&3;
M2C_FIELD(state,u8*,36)=(mask>>24)&3;
M2C_FIELD(state,u8*,37)=(mask>>26)&3;
M2C_FIELD(state,u8*,38)=(mask>>28)&3;
M2C_FIELD(state,u8*,39)=(mask>>30)&3;
M2C_FIELD(state,s32*,0x28)=1; p+=8;goto success;
case 0x30000000:
src=p;dst=(u8*)state;values=(s32*)((u8*)state+0x2C);
for(i=0;i<4;i++){ src+=4; rowWord=*(u32*)src; M2C_FIELD(dst,u32*,0x2C)=rowWord;dst+=4; *values++=__lwbrx(&rowWord,0); }
M2C_FIELD(state,s32*,0x3C)=1;p+=20;goto success;
case 0x31000000:
src=p;dst=(u8*)state;values=(s32*)((u8*)state+0x40);
for(i=0;i<4;i++){ src+=4; colWord=*(u32*)src; M2C_FIELD(dst,u32*,0x40)=colWord;dst+=4; *values++=__lwbrx(&colWord,0); }
M2C_FIELD(state,s32*,0x50)=1;p+=20;goto success;
case 0x4A000000:p+=4; p+=num*8;goto success;
case 0x50000000:
n=M2C_FIELD(state,s32*,0x6C);if(!n)n=65536; bytes=n*16;p+=4;if(bytes>0)p+=bytes;goto success;
case 0x51000000:
n=M2C_FIELD(state,s32*,0x6C);if(!n)n=65536; bytes=n*16;p+=4;if(bytes>0)p+=bytes;goto success;
default:
if((hdr&0x60000000)==0x60000000) {
low=M2C_FIELD(state,u32*,0x6C);n=M2C_FIELD(state,s32*,0x68);
out[0]=kind&0x10000000;out[1]=kind&0x0F000000;
vn=(u32)kind>>26&3;vl=(u32)kind>>24&3;out[2]=vn;out[3]=vl;
out[4]=low&0x8000;out[5]=low&0x4000;out[6]=low&1023;out[7]=(low<<2)&0xFFC;out[8]=n;
bytes=UnpackStateBytesA9C20(state,vn,vl,n);
switch(out[1]){
case 0:fn_803A2EE8((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 16777216:fn_803A2EFC((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 33554432:fn_803A2F10((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 67108864:fn_803A2F24((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 83886080:fn_803A2F38((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 100663296:fn_803A2F4C((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 134217728:fn_803A2F60((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 150994944:fn_803A2F74((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 167772160:fn_803A2F88((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 201326592:fn_803A2F9C((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 218103808:fn_803A2FB0((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 234881024:fn_803A2FC4((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
case 251658240:fn_803A2FD8((s32)state+0x70,(s32)state,(s32)out,(s32)p);break;
}
p+=4;if(bytes>0)p+=bytes;goto success;
}
goto failure;
}
success:M2C_FIELD(state,const u8 **,0x60)=p;valid=1;goto parsed;
failure:valid=0;
parsed:;
return valid;
}
#pragma pop

static inline s32 ParseHdrA9C20(s32 state, u32 hdr) {
    u32 kind, low;
    s32 num;

    num = (hdr >> 16) & 255;
    kind = hdr & 0x7F000000;
    low = hdr & 65535;
    M2C_FIELD(state, s32 *, 0x64) = kind;
    M2C_FIELD(state, u32 *, 0x6C) = low;
    if (!num) num = 256;
    M2C_FIELD(state, s32 *, 0x68) = num;
    return num;
}

#pragma cplusplus off
s32 fn_803A9C20(s32 arg0,s32 arg1,s32 state,const u8 *data,s32 count);
#pragma cplusplus reset
s32 fn_803A9C20(s32 arg0,s32 arg1,s32 state,const u8 *data,s32 count) {
s32 out[9]; u32 colWord,rowWord,maskWord,word;
const u8 *p,*src; u8 *dst; s32 *values; s32 *outp,*rowv,*colv;
s32 num,valid,more,bytes,i,cl,wl,vn,vl,n,q,r,bits,rem;
u32 kind;
u32 hdr,low,mask;
if(count>0) {
if(!data) return 0;
rowv=(s32*)((u8*)state+0x2C);
colv=(s32*)((u8*)state+0x40);
M2C_FIELD(state,u32*,0x58)=count*4; M2C_FIELD(state,const u8 **,0x54)=data;
M2C_FIELD(state,const u8 **,0x5C)=data; M2C_FIELD(state,const u8 **,0x60)=data;
do {
p=M2C_FIELD(state,const u8 **,0x5C); word=*(u32*)p; hdr=__lwbrx(&word,0);
num=(hdr>>16)&255; kind=hdr&0x7F000000; low=hdr&65535;
if(!num)num=256;
M2C_FIELD(state,s32*,0x64)=kind; M2C_FIELD(state,u32*,0x6C)=low;
kind=M2C_FIELD(state,s32*,0x64);
M2C_FIELD(state,s32*,0x68)=num;
switch(kind) {
case 0: p+=4;goto success;
case 0x01000000: low=M2C_FIELD(state,u32*,0x6C); M2C_FIELD(state,s32*,8)=1; M2C_FIELD(state,s32*,0)=low&255; M2C_FIELD(state,s32*,4)=(low>>8)&255; p+=4; goto success;
case 33554432:p+=4;goto success;
case 50331648:p+=4;goto success;
case 67108864:p+=4;goto success;
case 0x05000000: low=M2C_FIELD(state,u32*,0x6C); M2C_FIELD(state,s32*,0x10)=1; M2C_FIELD(state,s32*,0xC)=low&3; p+=4;goto success;
case 100663296:p+=4;goto success;
case 117440512:p+=4;goto success;
case 268435456:p+=4;goto success;
case 285212672:p+=4;goto success;
case 318767104:p+=4;goto success;
case 335544320:p+=4;goto success;
case 352321536:p+=4;goto success;
case 385875968:p+=4;goto success;
case 0x20000000:
maskWord=*(u32*)(p+4); mask=__lwbrx(&maskWord,0); M2C_FIELD(state,u32*,0x14)=mask;
M2C_FIELD(state,u8*,24)=(mask>>0)&3;
M2C_FIELD(state,u8*,25)=(mask>>2)&3;
M2C_FIELD(state,u8*,26)=(mask>>4)&3;
M2C_FIELD(state,u8*,27)=(mask>>6)&3;
M2C_FIELD(state,u8*,28)=(mask>>8)&3;
M2C_FIELD(state,u8*,29)=(mask>>10)&3;
M2C_FIELD(state,u8*,30)=(mask>>12)&3;
M2C_FIELD(state,u8*,31)=(mask>>14)&3;
M2C_FIELD(state,u8*,32)=(mask>>16)&3;
M2C_FIELD(state,u8*,33)=(mask>>18)&3;
M2C_FIELD(state,u8*,34)=(mask>>20)&3;
M2C_FIELD(state,u8*,35)=(mask>>22)&3;
M2C_FIELD(state,u8*,36)=(mask>>24)&3;
M2C_FIELD(state,u8*,37)=(mask>>26)&3;
M2C_FIELD(state,u8*,38)=(mask>>28)&3;
M2C_FIELD(state,u8*,39)=(mask>>30)&3;
M2C_FIELD(state,s32*,0x28)=1; p+=8;goto success;
case 0x30000000:
src=p;dst=(u8*)state;values=rowv;
for(i=0;i<4;i++){ src+=4; rowWord=*(u32*)src; M2C_FIELD(dst,u32*,0x2C)=rowWord;dst+=4; *values++=__lwbrx(&rowWord,0); }
M2C_FIELD(state,s32*,0x3C)=1;p+=20;goto success;
case 0x31000000:
src=p;dst=(u8*)state;values=colv;
for(i=0;i<4;i++){ src+=4; colWord=*(u32*)src; M2C_FIELD(dst,u32*,0x40)=colWord;dst+=4; *values++=__lwbrx(&colWord,0); }
M2C_FIELD(state,s32*,0x50)=1;p+=20;goto success;
case 0x4A000000:p+=4; p+=num*8;goto success;
case 0x50000000:
n=M2C_FIELD(state,s32*,0x6C);if(!n)n=65536; bytes=n*16;p+=4;if(bytes>0)p+=bytes;goto success;
case 0x51000000:
n=M2C_FIELD(state,s32*,0x6C);if(!n)n=65536; bytes=n*16;p+=4;if(bytes>0)p+=bytes;goto success;
default:
if((hdr&0x60000000)==0x60000000) {
low=M2C_FIELD(state,u32*,0x6C);n=M2C_FIELD(state,s32*,0x68);
out[0]=kind&0x10000000;out[1]=kind&0x0F000000;
vn=(u32)kind>>26&3;vl=(u32)kind>>24&3;out[2]=vn;out[3]=vl;
out[4]=low&0x8000;out[5]=low&0x4000;out[6]=low&1023;out[7]=(low<<2)&0xFFC;out[8]=n;
bytes=UnpackStateBytesA9C20(state,out[2],out[3],out[8]);
outp=out;
switch(out[1]){
case 0:fn_803A2EE8(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 16777216:fn_803A2EFC(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 33554432:fn_803A2F10(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 67108864:fn_803A2F24(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 83886080:fn_803A2F38(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 100663296:fn_803A2F4C(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 134217728:fn_803A2F60(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 150994944:fn_803A2F74(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 167772160:fn_803A2F88(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 201326592:fn_803A2F9C(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 218103808:fn_803A2FB0(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 234881024:fn_803A2FC4(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
case 251658240:fn_803A2FD8(VifBufA9C20(state),state,(s32)outp,(s32)p);break;
}
p+=4;if(bytes>0)p+=bytes;goto success;
}
goto failure;
}
success:M2C_FIELD(state,const u8 **,0x60)=p;valid=1;goto parsed;
failure:valid=0;
parsed:;
if(!valid)return 0;
p=M2C_FIELD(state,const u8 **,0x60);
if((u32)(p-M2C_FIELD(state,const u8 **,0x54))<M2C_FIELD(state,u32*,0x58)) {M2C_FIELD(state,const u8 **,0x5C)=p;more=1;}else more=0;
}while(more);
}
return 1;
}

#pragma cplusplus off
s32 fn_803AA360(s32 arg0, s32 arg1, s32 arg2, const u8 *data, s32 size);
#pragma cplusplus reset
s32 fn_803AA360(s32 arg0, s32 arg1, s32 arg2, const u8 *data, s32 size) {
    s32 fn_803A9C20();
    u32 kind;
    u32 v;

    if (size > 0) {
        if ((u32)size < 4) {
            return 0;
        }
        if (data == NULL) {
            return 0;
        }
        v = *(const u32 *)data;
        kind = __lwbrx(&v, 0) & 0x70000000;
        if (kind == 0x30000000 || kind == 0x40000000 || kind == 0) {
            return 0;
        }
        if (fn_803A9C20(arg0, arg1, arg2, data + 0x10, size - 4) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma push
#pragma scheduling on
#pragma global_optimizer on
#pragma cplusplus off
s32 fn_803AA400(void *arg0, const void *arg1);
#pragma cplusplus reset
s32 fn_803AA400(void *arg0, const void *arg1) {
#pragma dont_inline on
s32 fn_803A9C20();
u8 buffer[0x4000];
u32 state[28];
s32 i;
u8 *entry;
u32 *context;
if(M2C_FIELD(arg1,u16*,0)==0) return 0;
entry=M2C_FIELD(arg1,u8**,4);
context=state;
state[0]=1; state[1]=1;
state[2]=0;
state[3]=0;
state[4]=0;
state[5]=0;
M2C_FIELD(state,u8*,24)=0;
M2C_FIELD(state,u8*,25)=0;
M2C_FIELD(state,u8*,26)=0;
M2C_FIELD(state,u8*,27)=0;
M2C_FIELD(state,u8*,28)=0;
M2C_FIELD(state,u8*,29)=0;
M2C_FIELD(state,u8*,30)=0;
M2C_FIELD(state,u8*,31)=0;
M2C_FIELD(state,u8*,32)=0;
M2C_FIELD(state,u8*,33)=0;
M2C_FIELD(state,u8*,34)=0;
M2C_FIELD(state,u8*,35)=0;
M2C_FIELD(state,u8*,36)=0;
M2C_FIELD(state,u8*,37)=0;
M2C_FIELD(state,u8*,38)=0;
M2C_FIELD(state,u8*,39)=0;
state[10]=0;
state[11]=0;
state[12]=0;
state[13]=0;
state[14]=0;
state[15]=0;
state[16]=0;
state[17]=0;
state[18]=0;
state[19]=0;
state[20]=0;
if(!fn_803AA360((s32)arg0,(s32)buffer,(s32)context,M2C_FIELD(entry,const u8**,12),M2C_FIELD(entry,u16*,4))) return 0;
if(!fn_803A9B84((s32)arg0,(s32)buffer,(s32)context,entry)) return 0;
for(i=1,entry+=20;i<M2C_FIELD(arg1,u16*,0);i++,entry+=20) {
if(!fn_803A9C20((s32)arg0,(s32)buffer,(s32)state,M2C_FIELD(entry,const u8**,12),M2C_FIELD(entry,u16*,4))) return 0;
if(!fn_803A9B84((s32)arg0,(s32)buffer,(s32)state,entry)) return 0;
}
return fn_803A9C20((s32)arg0,(s32)buffer,(s32)state,M2C_FIELD(arg1,const u8**,16),M2C_FIELD(arg1,s32*,12)) != 0;
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_803AA5C4(void *arg0, u32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_803AA5C4(void *arg0, u32 arg1, void *arg2) {
    void fn_8039EBFC();
    s32 fn_803A27C4(s32);
    void fn_803A87C8(void *, void *);
    s32 temp_r31;

    switch (arg1) {
    case 2:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
        arg2 = NULL;
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
        break;
    case 3:
        arg2 = NULL;
        break;
    }
    if (arg2 != NULL) {
        fn_803A87C8(arg0, arg2);
        temp_r31 = fn_803A27C4(0xB4);
        fn_8039EBFC(temp_r31, (u8 *)arg0 + 0x64, 0xB4);
        return temp_r31;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_803AA668(void *arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803AA668(void *arg0, u32 arg1, s32 arg2) {
    void fn_803A87C8(void *, void *);
    s32 fn_803A8D24(void *, void *);
    

    switch (arg1) {
    default:
        if (arg2) {
            M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
            fn_803A87C8(arg0, (void *) arg2);
            if (M2C_FIELD(arg0, s32 *, 0x10) >= 3) {
                return fn_803A4B28(arg0);
            }
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        break;
    case 3:
        if (arg2) {
            M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
            fn_803A8D24(arg0, (void *) arg2);
            if (M2C_FIELD(arg0, s32 *, 0x10) >= 3) {
                return fn_803A4B28(arg0);
            }
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        break;
    case 0xFFFFFFFF:
        if (arg2) {
            M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
            fn_803AA400(arg0, (void *) arg2);
            if (M2C_FIELD(arg0, s32 *, 0x10) >= 3) {
                return fn_803A4B28(arg0);
            }
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        break;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_803AA760(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803AA760(s32 arg0, s32 arg1, s32 arg2) {
    void DCInvalidateRange(void *, u32);
    M2C_UNK fn_80316CA0(void *, u32);
    s32 fn_80316D60();
    s32 fn_803A27C4(s32);
    void fn_8039EBFC();
    void DCFlushRange(void *, u32);
    u32 count;
    u32 i;
    s32 rv;
    u16 v;

    if (M2C_FIELD((void *)arg0, s32 *, 0x30) != 0) {
        return;
    }
    count = M2C_FIELD((void *)arg0, u32 *, 0x1C);
    GXClearVtxDesc();
    DCInvalidateRange((void *)arg1, arg2);
    fn_80316CA0((void *)arg1, arg2);
    if (M2C_FIELD((void *)arg0, s32 *, 8) != 0) {
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxDesc(9, 3);
    }
    if (M2C_FIELD((void *)arg0, s32 *, 0x14) != 0) {
        GXSetVtxAttrFmt(0, 0xA, 0, 4, 0);
        GXSetVtxDesc(0xA, 3);
    }
    if (M2C_FIELD((void *)arg0, s32 *, 0xC) != 0) {
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxDesc(0xB, 3);
    }
    if (M2C_FIELD((void *)arg0, s32 *, 0x10) != 0) {
        GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
        GXSetVtxDesc(0xD, 3);
    }
    if (M2C_FIELD((void *)arg0, s32 *, 0x18) != 0) {
        GXSetVtxAttrFmt(0, 0xE, 1, 4, 0);
        GXSetVtxDesc(0xE, 3);
    }
    GXBegin(0x98, 0, (u16)count);
    for (i = 0; i < count; i++) {
        v = ((u16 *)M2C_FIELD((void *)arg0, void **, 0x20))[i];
        if (M2C_FIELD((void *)arg0, s32 *, 8) != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (M2C_FIELD((void *)arg0, s32 *, 0x14) != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (M2C_FIELD((void *)arg0, s32 *, 0xC) != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (M2C_FIELD((void *)arg0, s32 *, 0x10) != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (M2C_FIELD((void *)arg0, s32 *, 0x18) != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
    }
    rv = fn_80316D60();
    M2C_FIELD((void *)arg0, s32 *, 0x2C) = rv;
    if (rv != 0) {
        M2C_FIELD((void *)arg0, s32 *, 0x30) = fn_803A27C4(rv);
        fn_8039EBFC((void *)M2C_FIELD((void *)arg0, s32 *, 0x30), (void *)arg1, M2C_FIELD((void *)arg0, s32 *, 0x2C));
        DCFlushRange((void *)M2C_FIELD((void *)arg0, s32 *, 0x30), M2C_FIELD((void *)arg0, s32 *, 0x2C));
    }
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_803AA978(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_803AA978(s32 arg0) {
    void fn_803A27D4(s32);

    if (arg0 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            fn_803A27D4(M2C_FIELD(arg0, s32 *, 0x30));
        }
        fn_803A27D4(arg0);
    }
}
#pragma pop

#pragma pop
#pragma cplusplus off
s32 fn_803AA9C0(void);
#pragma cplusplus reset
s32 fn_803AA9C0(void) {
    return 0x5BFFC0;
}

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_803AA9CC(void *arg0);
#pragma cplusplus reset
void fn_803AA9CC(void *arg0) {
    s32 off;
    u32 i;
    u32 j;
    u64 value;
    union { u64 q; u32 w[2]; } swapped;
    SwPair sw2;
    u32 word1, word0;
    struct {
        s32 u0;
        s32 base;
        s32 u8;
        s32 uC;
        s32 u10;
        s32 u14;
        s32 u18;
        s32 u1C;
        s32 u20[3];
        u8 u2C[0x34];
        s32 u60;
        u8 rest[0x278];
    } ctx;
    s32 base;
    u8 *grp;
    s32 koff;
    s32 moff;
    u8 *ctxe;
    u32 kind;
    u8 *set;
    u32 k;
    u8 *ent;
    u32 m;
    u8 *el;
    u8 *data;
    u8 b;
    u8 *obj;
    void *res;
    s32 noff;
    u32 n;
    u8 *q;

    base = ((s32 (*)(void))fn_803A27C0)();
    kind = *(u32 *)arg0 >> 28;
    for (i = 0, off = 0; i < *(s16 *)((u8 *)arg0 + 4); off += 0x60, i++) {
        set = *(u8 **)((u8 *)arg0 + 0xC) + off;
        grp = set + 0x20;
        for (j = 0; j < 3; j++, grp += 8) {
            for (k = 0, koff = 0; k < *(u32 *)grp; koff += 0x10, k++) {
                ent = *(u8 **)(grp + 4) + koff;
                fn_803A7E00(&ctx, *(s32 *)(set + 4), *(s32 *)((u8 *)arg0 + 0x34));
                ctx.uC = base + 0x57FFA8;
                ctxe = (u8 *)&ctx;
                ctx.base = base;
                ctx.u1C = base + 0x53FFAC;
                ctx.u14 = base + 0x59FFA6;
                ctx.u60 = *(u32 *)ent;
                for (m = 0, moff = 0; m < *(u32 *)ent; moff += 0x10, ctxe += 0xB4, m++) {
                    el = *(u8 **)(ent + 4) + moff;
                    obj = *(u8 **)(el + 8);
                    if (obj != NULL) {
                        if (*(u16 *)(el + 2) & 0x4000) {
                            b = obj[0x36];
                            *(u8 *)(ctxe + 0x114) = (u32)((b << 8) - b) >> 7;
                        }
                        *(s16 *)(ctxe + 0x68) = obj[0x34];
                    }
                    res = (void *)fn_803AA5C4(&ctx, kind, *(void **)(el + 0xC));
                    *(void **)(el + 0xC) = res;
                    if (res != NULL) {
                        *(s16 *)((u8 *)res + 4) = fn_803A3048(ctx.u2C, m);
                        data = *(u8 **)(el + 8);
                        if (data != NULL) {
                            value = *(u64 *)(data + 0x10);
                            word0 = ((u32 *)&value)[0];
                            swapped.w[1] = __lwbrx(&word0, 0);
                            word1 = ((u32 *)&value)[1];
                            swapped.w[0] = __lwbrx(&word1, 0);
                            *(u64 *)&sw2 = swapped.q;
                            fn_803A3764(sw2.x, sw2.y, res);
                        }
                    }
                }
                for (n = 0, noff = 0; n < *(u32 *)(ent + 8); noff += 0xC, n++) {
                    q = *(u8 **)(ent + 0xC) + noff;
                    *(s32 *)(q + 8) = fn_803AA668(&ctx, kind, *(s32 *)(q + 8));
                }
            }
        }
    }
}
#pragma pop
#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_803AABF8(void *arg0);
#pragma cplusplus reset
void fn_803AABF8(void *arg0) {
    typedef struct { s32 pad[2]; s32 p; } C;
    typedef struct { s32 pad[3]; s32 p; } B;
    typedef struct { u32 nb; B *b; u32 nc; C *c; } A;
    typedef struct { u32 n; A *a; } L;
    typedef struct { u8 pad[0x20]; L l[3]; u8 pad2[0x28]; } E;
    void fn_803A27D4(s32);
    M2C_UNK fn_803AA978(s32);
    u32 ioff;
    L *l;
    u32 koff;
    u32 moff;
    u32 noff;
    u32 i;

    for (i = 0, ioff = 0; i < M2C_FIELD(arg0, s16 *, 4); i++) {
        u32 j;
        E *e = (E *)((u8 *)M2C_FIELD(arg0, void **, 0xC) + ioff);
        l = e->l;
        for (j = 0; j < 3; j++, l++) {
            u32 k;
            for (k = 0, koff = 0; k < l->n; koff += 0x10, k++) {
                A *a = (A *)((u8 *)l->a + koff);
                u32 m;
                for (m = 0, moff = 0; m < a->nb; moff += 0x10, m++) {
                    B *b = (B *)((u8 *)a->b + moff);
                    if (b->p != 0) {
                        fn_803A27D4(b->p);
                        b->p = 0;
                    }
                }
                {
                    u32 n;
                    for (n = 0, noff = 0; n < a->nc; noff += 0xC, n++) {
                        C *c = (C *)((u8 *)a->c + noff);
                        if (c->p != 0) {
                            fn_803AA978(c->p);
                            c->p = 0;
                        }
                    }
                }
            }
        }
        ioff += 0x60;
    }
}
#pragma pop

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_803AAD04(void *arg0);
#pragma cplusplus reset
void fn_803AAD04(void *arg0) {
    s32 off;
    u32 i;
    u32 j;
    u64 value;
    union { u64 q; u32 w[2]; } swapped;
    SwPair sw2;
    u32 word1, word0;
    struct {
        s32 u0;
        s32 base;
        s32 u8;
        s32 uC;
        s32 u10;
        s32 u14;
        s32 u18;
        s32 u1C;
        s32 u20[3];
        u8 u2C[0x34];
        s32 u60;
        u8 rest[0x278];
    } ctx;
    s32 base;
    u8 *grp;
    s32 koff;
    s32 moff;
    u8 *ctxe;
    u32 kind;
    u8 *set;
    u32 k;
    u8 *ent;
    u32 m;
    u8 *el;
    u8 *data;
    u8 b;
    u8 *obj;
    void *res;
    s32 noff;
    u32 n;
    u8 *q;

    base = ((s32 (*)(void))fn_803A27C0)();
    kind = *(u32 *)arg0 >> 28;
    for (i = 0, off = 0; i < *(s16 *)((u8 *)arg0 + 4); off += 0x60, i++) {
        set = *(u8 **)((u8 *)arg0 + 0xC) + off;
        grp = set + 0x20;
        for (j = 0; j < 3; j++, grp += 8) {
            for (k = 0, koff = 0; k < *(u32 *)grp; koff += 0x10, k++) {
                ent = *(u8 **)(grp + 4) + koff;
                fn_803A7E00(&ctx, *(s32 *)(set + 4), *(s32 *)((u8 *)arg0 + 0x34));
                ctx.uC = base + 0x57FFA8;
                ctxe = (u8 *)&ctx;
                ctx.base = base;
                ctx.u1C = base + 0x53FFAC;
                ctx.u14 = base + 0x59FFA6;
                ctx.u60 = *(u32 *)ent;
                for (m = 0, moff = 0; m < *(u32 *)ent; moff += 0x10, ctxe += 0xB4, m++) {
                    el = *(u8 **)(ent + 4) + moff;
                    obj = *(u8 **)(el + 8);
                    if (obj != NULL) {
                        if (*(u16 *)(el + 2) & 0x4000) {
                            b = obj[0x36];
                            *(u8 *)(ctxe + 0x114) = (u32)((b << 8) - b) >> 7;
                        }
                        *(s16 *)(ctxe + 0x68) = obj[0x34];
                    }
                    res = (void *)fn_803AA5C4(&ctx, kind, *(void **)(el + 0xC));
                    *(void **)(el + 0xC) = res;
                    if (res != NULL) {
                        *(s16 *)((u8 *)res + 4) = fn_803A3048(ctx.u2C, m);
                        data = *(u8 **)(el + 8);
                        if (data != NULL) {
                            value = *(u64 *)(data + 0x10);
                            word0 = ((u32 *)&value)[0];
                            swapped.w[1] = __lwbrx(&word0, 0);
                            word1 = ((u32 *)&value)[1];
                            swapped.w[0] = __lwbrx(&word1, 0);
                            *(u64 *)&sw2 = swapped.q;
                            fn_803A3764(sw2.x, sw2.y, res);
                        }
                    }
                }
                for (n = 0, noff = 0; n < *(u32 *)(ent + 8); noff += 0xC, n++) {
                    q = *(u8 **)(ent + 0xC) + noff;
                    *(s32 *)(q + 8) = fn_803AA668(&ctx, kind, *(s32 *)(q + 8));
                }
            }
        }
    }
}
#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_803AAF30(void *arg0);
#pragma cplusplus reset
void fn_803AAF30(void *arg0) {
    typedef struct { s32 pad[2]; s32 p; } C;
    typedef struct { s32 pad[3]; s32 p; } B;
    typedef struct { u32 nb; B *b; u32 nc; C *c; } A;
    typedef struct { u32 n; A *a; } L;
    typedef struct { u8 pad[0x20]; L l[3]; u8 pad2[0x28]; } E;
    void fn_803A27D4(s32);
    M2C_UNK fn_803AA978(s32);
    u32 ioff;
    L *l;
    u32 koff;
    u32 moff;
    u32 noff;
    u32 i;

    for (i = 0, ioff = 0; i < M2C_FIELD(arg0, s16 *, 4); i++) {
        u32 j;
        E *e = (E *)((u8 *)M2C_FIELD(arg0, void **, 0xC) + ioff);
        l = e->l;
        for (j = 0; j < 3; j++, l++) {
            u32 k;
            for (k = 0, koff = 0; k < l->n; koff += 0x10, k++) {
                A *a = (A *)((u8 *)l->a + koff);
                u32 m;
                for (m = 0, moff = 0; m < a->nb; moff += 0x10, m++) {
                    B *b = (B *)((u8 *)a->b + moff);
                    if (b->p != 0) {
                        fn_803A27D4(b->p);
                        b->p = 0;
                    }
                }
                {
                    u32 n;
                    for (n = 0, noff = 0; n < a->nc; noff += 0xC, n++) {
                        C *c = (C *)((u8 *)a->c + noff);
                        if (c->p != 0) {
                            fn_803AA978(c->p);
                            c->p = 0;
                        }
                    }
                }
            }
        }
        ioff += 0x60;
    }
}
#pragma pop

#pragma cplusplus off
void fn_803AB03C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_803AB03C(void *arg0, s32 arg1, s32 arg2) {
    u8 sp8[0x2E8];
    s32 temp_r31;

    temp_r31 = ((s32 (*)(void)) fn_803A27C0)();
    fn_803A7E00(sp8, arg1, arg2);
    M2C_FIELD(sp8, s32 *, 0xC) = temp_r31 + 0x57FFA8;
    M2C_FIELD(sp8, s32 *, 4) = temp_r31;
    M2C_FIELD(sp8, s32 *, 0x1C) = temp_r31 + 0x53FFAC;
    M2C_FIELD(sp8, s32 *, 0x14) = temp_r31 + 0x59FFA6;
    M2C_FIELD(sp8, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = fn_803AA668(sp8, -1, (s32) arg0);
}

#pragma use_lmw_stmw reset
#pragma cplusplus off
void fn_803AB0E0(void *arg0);
#pragma cplusplus reset
void fn_803AB0E0(void *arg0) {
    M2C_UNK fn_803AA978(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        fn_803AA978(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803AB124(void *arg0);
#pragma cplusplus reset
s32 fn_803AB124(void *arg0) {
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
    u32 q;
    u32 *pa;
    u32 *base;
    u32 *pb;
    u32 *pc;
    u32 *pd;
    u32 *base2;
    u32 *pd2;
    u32 *pa2;
    u32 *pb2;
    u32 *pc2;
    u32 i;
    u32 j;
    u8 *p;
    u32 off;
    u16 v;

    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0) != 0x43434F4C) {
        return 0;
    }
    v = M2C_FIELD(arg0, u16 *, 0xC);
    if (((v >> 8) | (v << 8)) & 0x100) {
        return 1;
    }
    off = M2C_FIELD(arg0, u32 *, 8);
    off = ((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000));
    p = (u8 *)arg0 + off;
    sp44 = M2C_FIELD(p, u32 *, 0);
    M2C_FIELD(p, u32 *, 0) = __lwbrx(&sp44, 0);
    sp40 = M2C_FIELD(p, u32 *, 4);
    M2C_FIELD(p, u32 *, 4) = __lwbrx(&sp40, 0);
    sp3C = M2C_FIELD(p, u32 *, 8);
    M2C_FIELD(p, u32 *, 8) = __lwbrx(&sp3C, 0);
    sp38 = M2C_FIELD(p, u32 *, 0xC);
    M2C_FIELD(p, u32 *, 0xC) = __lwbrx(&sp38, 0);
    base = (u32 *)p;
    pa = base + 4;
    pb = base + 5;
    pc = base + 6;
    pd = base + 7;
    for (i = 0; i < M2C_FIELD(p, u32 *, 0); i++) {
        sp34 = *pa;
        *pa = __lwbrx(&sp34, 0);
        sp30 = base[5];
        *pb = __lwbrx(&sp30, 0);
        sp2C = base[6];
        *pc = __lwbrx(&sp2C, 0);
        sp28 = base[7];
        *pd = __lwbrx(&sp28, 0);
        base[7] = (u32)((u8 *)arg0 + base[7]);
        q = base[7];
        sp24 = M2C_FIELD(q, u32 *, 0);
        M2C_FIELD(q, u32 *, 0) = __lwbrx(&sp24, 0);
        sp20 = M2C_FIELD(q, u32 *, 4);
        M2C_FIELD(q, u32 *, 4) = __lwbrx(&sp20, 0);
        sp1C = M2C_FIELD(q, u32 *, 8);
        M2C_FIELD(q, u32 *, 8) = __lwbrx(&sp1C, 0);
        sp18 = M2C_FIELD(q, u32 *, 0xC);
        M2C_FIELD(q, u32 *, 0xC) = __lwbrx(&sp18, 0);
        base2 = (u32 *)q;
        pd2 = base2 + 7;
        pa2 = base2 + 4;
        pb2 = base2 + 5;
        pc2 = base2 + 6;
        for (j = 0; j < M2C_FIELD(q, u32 *, 0); j++) {
            sp14 = base2[7];
            *pd2 = __lwbrx(&sp14, 0);
            sp10 = *pa2;
            *pa2 = __lwbrx(&sp10, 0);
            spC = base2[5];
            *pb2 = __lwbrx(&spC, 0);
            sp8 = base2[6];
            *pc2 = __lwbrx(&sp8, 0);
            base2[7] = (u32)((u8 *)arg0 + base2[7]);
            base2 += 4;
            pd2 += 4;
            pa2 += 4;
            pb2 += 4;
            pc2 += 4;
        }
        pa += 4;
        base += 4;
        pb += 4;
        pc += 4;
        pd += 4;
    }
    v = M2C_FIELD(arg0, u16 *, 0xC);
    v = (u16)((v >> 8) | (v << 8)) | 0x100;
    M2C_FIELD(arg0, u16 *, 0xC) = (v >> 8) | (v << 8);
    return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803AB394(u8 *arg0);
#pragma cplusplus reset
s32 fn_803AB394(u8 *arg0) {
    u32 x;
    u32 off;

    if (arg0 == NULL) {
        return 0;
    }
    if (*(u32 *) arg0 != 0x43434F4C) {
        return 0;
    }
    x = *(u32 *) (arg0 + 8);
    off = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    return *(s32 *) (arg0 + off);
}

#pragma cplusplus off
void * fn_803AB3DC(u8 *arg0, u32 arg1);
#pragma cplusplus reset
void *fn_803AB3DC(u8 *arg0, u32 arg1) {
    u32 x;
    u32 off;

    if (arg0 == NULL) {
        return NULL;
    }
    if (*(u32 *) arg0 != 0x43434F4C) {
        return NULL;
    }
    x = *(u32 *) (arg0 + 8);
    off = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    arg0 += off;
    if (arg1 > *(u32 *) arg0) {
        return NULL;
    }
    return arg0 + (arg1 << 4) + 0x10;
}

#pragma cplusplus off
s32 fn_803AB440(void *arg0);
#pragma cplusplus reset
s32 fn_803AB440(void *arg0) {
    s32 fn_803AB474(void *);
    s32 *temp_r3;

    temp_r3 = (s32 *) fn_803AB474(arg0);
    if (temp_r3 != NULL) {
        return *temp_r3;
    }
    return 0;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_803AB474(void *arg0);
#pragma cplusplus reset
s32 fn_803AB474(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s32 *, 0xC);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_803AB48C(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803AB48C(s32 arg0, s32 arg1) {
    if ((arg0 == 0) || ((u32) arg1 > M2C_FIELD(arg0, u32 *, 0))) {
        return 0;
    }
    return (s32) ((u8 *) arg0 + (arg1 * 0x10) + 0x10);
}

#pragma dont_inline off

#pragma cplusplus off
void fn_803AB4B8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803AB4B8(void *arg0, s32 arg1) {
    M2C_UNK fn_803AB48C(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = fn_803AB474(arg0);
    fn_803AB48C(tmp, arg1);
}

#pragma cplusplus off
s32 fn_803AB4EC(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_803AB4EC(void *arg0, u32 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 > (u32) M2C_FIELD(arg0, u32 *, 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xC) + (arg1 << 6);
}

#pragma cplusplus off
s32 fn_803AB520(void *arg0, const void *arg1);
#pragma cplusplus reset
s32 fn_803AB520(void *arg0, const void *arg1) {
    extern const f32 lbl_80575C40;
    f32 one;
    f32 x;
    f32 y;
    f32 z;
    f32 x2;
    f32 y2;
    f32 z2;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    one = lbl_80575C40;
    z = M2C_FIELD(arg1, f32 *, 0x18);
    y = M2C_FIELD(arg1, f32 *, 0x14);
    x = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0) = x;
    M2C_FIELD(arg0, f32 *, 4) = y;
    M2C_FIELD(arg0, f32 *, 8) = z;
    M2C_FIELD(arg0, f32 *, 0xC) = one;
    z2 = M2C_FIELD(arg1, f32 *, 0x24);
    y2 = M2C_FIELD(arg1, f32 *, 0x20);
    x2 = M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x10) = x2;
    M2C_FIELD(arg0, f32 *, 0x14) = y2;
    M2C_FIELD(arg0, f32 *, 0x18) = z2;
    M2C_FIELD(arg0, f32 *, 0x1C) = one;
    M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x28);
    return 1;
}

#pragma cplusplus off
void fn_803AB584(void *arg0);
#pragma cplusplus reset
void fn_803AB584(void *arg0) {
    extern u8 lbl_80439F68[];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439F68;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" u8 lbl_80439F68[];
extern "C" u8 lbl_803DF4E0[];
extern "C" void *fn_803AB5C0(void *arg0, s32 arg1) {
    s32 next;
    s32 node;

    if (arg0 != NULL) {
        node = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439F68;
        while (node != 0) {
            next = M2C_FIELD(node, s32 *, 0x24);
            if ((M2C_FIELD(node, u32 *, 0x18) & 0x80000000) == 0) {
                ((VNode *) node)->onRemove();
            }
            delete (VNode *) node;
            node = next;
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, void **, 0x10) = lbl_803DF4E0;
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
s32 fn_803AB6A4(void *arg0);
#pragma cplusplus reset
s32 fn_803AB6A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

#pragma cplusplus off
void fn_803AB6AC(void *arg0);
#pragma cplusplus reset
void fn_803AB6AC(void *arg0) {
    void fn_803ABDD8(s32);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        fn_803ABDD8(temp_r4);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
}

#pragma cplusplus off
void fn_803AB704(void *arg0);
#pragma cplusplus reset
void fn_803AB704(void *arg0) {
    void fn_803ABEA8(s32);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 2;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        fn_803ABEA8(temp_r4);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
}

#pragma cplusplus off
void fn_803AB75C(void *arg0);
#pragma cplusplus reset
void fn_803AB75C(void *arg0) {
    void fn_803ABF78(s32, s32);
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r5 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 3;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        fn_803ABF78(temp_r5, 0x8000);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
}

#pragma cplusplus off
void fn_803AB7BC(void *arg0);
#pragma cplusplus reset
void fn_803AB7BC(void *arg0) {
    void fn_803AC078(s32);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 4;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        fn_803AC078(temp_r4);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
}

#pragma cplusplus off
void fn_803AB814(void *arg0);
#pragma cplusplus reset
void fn_803AB814(void *arg0) {
    void fn_803ABC90(s32);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 5;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        fn_803ABC90(temp_r4);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
}

#pragma cplusplus off
u8 * fn_803AB86C(u8 *arg0, u8 *arg1);
#pragma cplusplus reset
u8 *fn_803AB86C(u8 *arg0, u8 *arg1) {
    void fn_80379EB8(const char *, ...);
    extern char lbl_803DBC58[];
    extern u8 lbl_80439F30[];
    u8 *owner;
    u8 *tail;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439F30;
    M2C_FIELD(arg0, s32 *, 0) = 0x4B534154;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    if (arg1 == NULL) {
        fn_80379EB8(lbl_803DBC58);
        M2C_FIELD(arg0, s32 *, 0x18) |= 0x0EF08000;
        return arg0;
    }
    M2C_FIELD(arg0, u8 **, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = ++M2C_FIELD(arg1, s32 *, 0x14);
    owner = M2C_FIELD(arg0, u8 **, 0x30);
    tail = M2C_FIELD(owner, u8 **, 0x18);
    if (tail == NULL) {
        M2C_FIELD(arg0, u8 **, 0x28) = NULL;
        M2C_FIELD(owner, u8 **, 0x18) = arg0;
    } else {
        for (; M2C_FIELD(tail, u8 **, 0x24) != NULL; tail = M2C_FIELD(tail, u8 **, 0x24)) {
        }
        M2C_FIELD(tail, u8 **, 0x24) = arg0;
        M2C_FIELD(arg0, u8 **, 0x28) = tail;
    }
    return arg0;
}

#pragma cplusplus off
u8 * fn_803AB950(u8 *arg0, u8 *arg1);
#pragma cplusplus reset
u8 *fn_803AB950(u8 *arg0, u8 *arg1) {
    void fn_80379EB8(const char *, ...);
    extern char lbl_803DBC58[];
    extern u8 lbl_80439F30[];
    u8 *owner;
    u8 *tail;
    u8 *next;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80439F30;
    M2C_FIELD(arg0, s32 *, 0) = 0x4B534154;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 **, 0x2C) = arg1;
    if (arg1 == NULL) {
        fn_80379EB8(lbl_803DBC58 + 0x1C);
        M2C_FIELD(arg0, s32 *, 0x18) |= 0x0EF08000;
        return arg0;
    }
    owner = M2C_FIELD(arg1, u8 **, 0x30);
    M2C_FIELD(arg0, u8 **, 0x30) = owner;
    M2C_FIELD(arg0, s32 *, 0x14) = ++M2C_FIELD(owner, s32 *, 0x14);
    tail = M2C_FIELD(arg1, u8 **, 0x20);
    if (tail == NULL) {
        M2C_FIELD(arg1, u8 **, 0x20) = arg0;
        M2C_FIELD(arg0, u8 **, 0x28) = arg1;
    } else {
        while ((next = M2C_FIELD(tail, u8 **, 0x24)) != NULL) {
            tail = next;
        }
        M2C_FIELD(tail, u8 **, 0x24) = arg0;
        M2C_FIELD(arg0, u8 **, 0x28) = tail;
    }
    return arg0;
}

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void *fn_803ABA38(void *arg0, s32 arg1) {
 s32 node; s32 next; void *prev; void *after;
 if ((s32)arg0 != 0) {
 node = M2C_FIELD(arg0,s32 *,0x20);
 M2C_FIELD(arg0,void **,0x10)=lbl_80439F30;
 while(node != 0) {
 next=M2C_FIELD(node,s32 *,0x24);
 if (!(M2C_FIELD(node,u32 *,0x18)&0x80000000)) ((VNode *)node)->onRemove();
 delete (VNode *)node; node=next;
 }
 prev=M2C_FIELD(arg0,void **,0x28);
 M2C_FIELD(arg0,void **,0x20)=NULL;
 if((s32)prev != 0) {
 if(M2C_FIELD(prev,void **,0x20)==arg0) M2C_FIELD(prev,void **,0x20)=M2C_FIELD(arg0,void **,0x24);
 else M2C_FIELD(prev,void **,0x24)=M2C_FIELD(arg0,void **,0x24);
 } else M2C_FIELD(M2C_FIELD(arg0,void **,0x30),void **,0x18)=M2C_FIELD(arg0,void **,0x24);
 after=M2C_FIELD(arg0,void **,0x24);
 if((s32)after != 0) M2C_FIELD(after,void **,0x28)=M2C_FIELD(arg0,void **,0x28);
 if((s32)arg0 != 0) {
 M2C_FIELD(arg0,void **,0x10)=lbl_803DF4E0;
 M2C_FIELD(arg0,s32 *,0)=0x44414544;
 }
 if(arg1>0) fn_8000D810(arg0);
 }
 return arg0;
}
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void * fn_803ABB74(void *arg0, u32 arg1);
#pragma cplusplus reset
void *fn_803ABB74(void *arg0, u32 arg1) {
    void *temp_r3;
    void *var_r31;

    if (M2C_FIELD(arg0, u32 *, 0x14) == arg1) {
        return arg0;
    }
    var_r31 = M2C_FIELD(arg0, void **, 0x20);
    while (var_r31 != NULL) {
        temp_r3 = fn_803ABB74(var_r31, arg1);
        if (temp_r3 != NULL) {
            return temp_r3;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0x24);
    }
    return NULL;
}

#pragma cplusplus off
void * fn_803ABBE4(void *arg0, u32 arg1, void *arg2);
#pragma cplusplus reset
void *fn_803ABBE4(void *arg0, u32 arg1, void *arg2) {
    void *found;
    void *node;

    if (arg2 == NULL) {
        node = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x18);
        while (node != NULL) {
            found = fn_803ABB74(node, arg1);
            if (found != NULL) {
                return found;
            }
            node = M2C_FIELD(node, void **, 0x24);
        }
    } else {
        return fn_803ABB74(arg2, arg1);
    }
    return NULL;
}

#pragma pop
#pragma cplusplus off
void fn_803ABC60(void);
#pragma cplusplus reset
void fn_803ABC60(void) {

}

#pragma cplusplus off
void fn_803ABC64(void);
#pragma cplusplus reset
void fn_803ABC64(void) {

}

#pragma cplusplus off
void fn_803ABC68(void);
#pragma cplusplus reset
void fn_803ABC68(void) {

}

#pragma cplusplus off
void fn_803ABC6C(void);
#pragma cplusplus reset
void fn_803ABC6C(void) {

}

#pragma cplusplus off
void fn_803ABC70(void);
#pragma cplusplus reset
void fn_803ABC70(void) {

}

#pragma cplusplus off
void fn_803ABC74(void);
#pragma cplusplus reset
void fn_803ABC74(void) {

}

#pragma cplusplus off
void fn_803ABC78(void);
#pragma cplusplus reset
void fn_803ABC78(void) {

}

#pragma cplusplus off
void fn_803ABC7C(void);
#pragma cplusplus reset
void fn_803ABC7C(void) {

}

#pragma cplusplus off
s32 fn_803ABC80(void);
#pragma cplusplus reset
s32 fn_803ABC80(void) {
    return 1;
}

#pragma cplusplus off
s32 fn_803ABC88(void);
#pragma cplusplus reset
s32 fn_803ABC88(void) {
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_803ABD60(void *arg0);

static inline void fn_803ABC90_remove(VNode *node) {
    if (fn_803ABD60(node) != 0) {
        if ((M2C_FIELD(node, u32 *, 0x18) & 0x80000000) == 0) {
            node->onRemove();
        }
        delete node;
    }
}

#pragma push
#pragma auto_inline off
extern "C" void fn_803ABC90(s32 arg0) {
    s32 node;
    s32 next;
    void *owner;

    owner = M2C_FIELD((node = arg0), void **, 0x30);
    while (node != 0) {
        M2C_FIELD(owner, s32 *, 0x1C)++;
        if ((M2C_FIELD(node, u32 *, 0x18) & 0x80000000) == 0) {
            if (M2C_FIELD(node, s32 *, 0x20) != 0) {
                fn_803ABC90(M2C_FIELD(node, s32 *, 0x20));
            }
            node = M2C_FIELD(node, s32 *, 0x24);
        } else {
            next = M2C_FIELD(node, s32 *, 0x24);
            if (fn_803ABD60((void *) node) != 0) {
                if ((M2C_FIELD(node, u32 *, 0x18) & 0x80000000) == 0) {
                    ((VNode *) node)->onRemove();
                }
                delete (VNode *) node;
            }
            node = next;
        }
    }
}
#pragma pop
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" s32 fn_803ABD60(void *arg0) {
    void *node;

    if (((VNode *) arg0)->check() == 0) {
        return 0;
    }
    node = M2C_FIELD(arg0, void **, 0x20);
    while (node != NULL) {
        if (fn_803ABD60(node) == 0) {
            return 0;
        }
        node = M2C_FIELD(node, void **, 0x24);
    }
    return 1;
}

#pragma cplusplus off
void fn_803ABDD8(s32 arg0);
#pragma cplusplus reset
void fn_803ABDD8(s32 arg0) {
    void *node;
    s32 visible;
    s32 flags;
    s32 *counter;

    for (node = (void *) arg0; node != NULL; node = M2C_FIELD(node, void **, 0x24)) {
        counter = M2C_FIELD(arg0, s32 **, 0x30);
        counter[7]++;
        flags = M2C_FIELD(node, s32 *, 0x18);
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x08000000);
            if (visible) {
                ((VNode *) node)->vfunc1();
            }
            if (M2C_FIELD(node, void **, 0x20) != NULL && (M2C_FIELD(node, u32 *, 0x18) & 0x80800000) == 0) {
                fn_803ABDD8((s32) M2C_FIELD(node, void **, 0x20));
            }
            if (visible && (M2C_FIELD(node, u32 *, 0x18) & 0x80000000) == 0) {
                ((VNode *) node)->vfunc2();
            }
        }
    }
}

extern "C" void fn_803ABEA8(s32 arg0) {
    void *node;
    s32 visible;
    s32 flags;
    s32 *counter;

    for (node = (void *) arg0; node != NULL; node = M2C_FIELD(node, void **, 0x24)) {
        counter = M2C_FIELD(arg0, s32 **, 0x30);
        counter[7]++;
        flags = M2C_FIELD(node, s32 *, 0x18);
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x04000000);
            if (visible) {
                ((VNode *) node)->vfunc3();
            }
            if (M2C_FIELD(node, void **, 0x20) != NULL && (M2C_FIELD(node, u32 *, 0x18) & 0x80400000) == 0) {
                fn_803ABEA8((s32) M2C_FIELD(node, void **, 0x20));
            }
            if (visible && (M2C_FIELD(node, u32 *, 0x18) & 0x80000000) == 0) {
                ((VNode *) node)->vfunc4();
            }
        }
    }
}

#pragma use_lmw_stmw on
extern "C" void fn_803ABF78(s32 arg0, s32 arg1) {
    void *node;
    s32 visible;
    s32 flags;
    s32 *counter;

    for (node = (void *) arg0; node != NULL; node = M2C_FIELD(node, void **, 0x24)) {
        counter = M2C_FIELD(arg0, s32 **, 0x30);
        counter[7]++;
        if ((M2C_FIELD(node, s32 *, 0x18) & 0x80000000) == 0) {
            flags = M2C_FIELD(node, s32 *, 0x18);
            visible = (flags & arg1) == 0;
            if (visible) {
                M2C_FIELD(node, s32 *, 0x18) = (flags & ~0x8000) | arg1;
                ((VNode *) node)->vfunc5();
                M2C_FIELD(node, s32 *, 0x18) = (M2C_FIELD(node, s32 *, 0x18) & ~0x8000) | (flags & 0x8000);
            }
            if (M2C_FIELD(node, void **, 0x20) != NULL && (M2C_FIELD(node, u32 *, 0x18) & 0x80200000) == 0) {
                fn_803ABF78((s32) M2C_FIELD(node, void **, 0x20), arg1);
            }
            if (visible) {
                s32 flags2 = M2C_FIELD(node, s32 *, 0x18);
                if ((flags2 & 0x80000000) == 0) {
                    M2C_FIELD(node, s32 *, 0x18) = (flags2 & ~0x8000) | arg1;
                    ((VNode *) node)->vfunc6();
                    M2C_FIELD(node, s32 *, 0x18) = (M2C_FIELD(node, s32 *, 0x18) & ~0x8000) | (flags2 & 0x8000);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
extern "C" void fn_803AC078(s32 arg0) {
    s32 node;
    s32 visible;
    s32 flags;
    s32 *counter;
    for (node = arg0; node != 0; node = M2C_FIELD(node, s32 *, 0x24)) {
        counter = M2C_FIELD(arg0, s32 **, 0x30);
        counter[7]++;
        flags = M2C_FIELD(node, s32 *, 0x18);
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x02000000);
            if (visible) ((VNode *) node)->vfunc7();
            if (M2C_FIELD(node, s32 *, 0x20) != 0 && (M2C_FIELD(node, u32 *, 0x18) & 0x80100000) == 0) {
                fn_803AC078(M2C_FIELD(node, s32 *, 0x20));
            }
            if (visible && (M2C_FIELD(node, u32 *, 0x18) & 0x80000000) == 0) ((VNode *) node)->vfunc8();
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus off
void fn_803AC148(StringRep803AC148 **arg0, s32 arg1, s8 arg2);
#pragma cplusplus reset
void fn_803AC148(StringRep803AC148 **arg0, s32 arg1, s8 arg2) {
 s32 fn_803ACD20(); s32 fn_803ACF94();
 s32 old, i;
 if (arg1 > 0) {
 void *p=*arg0; old=0;
 if(p) {old=M2C_FIELD(p,s32*,4); *arg0=(void*)fn_803ACF94(arg0,p,old+arg1);} else *arg0=(void*)fn_803ACD20(arg0,arg1);
 if(*arg0) { for(i=0;i<arg1;i++) (*arg0)->data[i+old]=arg2;
 M2C_FIELD((u8*)*arg0+(old+arg1),u8*,12)=0; M2C_FIELD(*arg0,s32*,4)=old+arg1; }
 }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus off
void fn_803AC2D4(s32 *out, s32 *src, s32 size);
#pragma cplusplus reset
void fn_803AC2D4(s32 *out, s32 *src, s32 size) {
    s32 fn_803ACD98();
    extern u8 *lbl_8056FC10;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep;
    u8 *data;
    u8 *ptr;
    s32 length;
    s32 total;
    s32 res;

    if (size <= 0 || (rep = (struct StrRep *)*src) == NULL) {
        *out = 0;
        return;
    }
    if (rep != NULL) {
        length = rep->length;
    } else {
        length = 0;
    }
    size = length - size;
    if (size > 0) {
        if (rep != NULL) {
            total = rep->length;
        } else {
            total = 0;
        }
        if (rep != NULL) {
            data = (u8 *)rep->data;
        } else {
            data = lbl_8056FC10;
        }
        ptr = data + size;
        if (ptr == NULL || (size = total - size) <= 0) {
            res = 0;
        } else {
            res = fn_803ACD98(out, ptr, size, 0);
        }
        *out = res;
    } else {
        if (rep != NULL) {
            rep->refcount++;
        }
        *out = (s32)rep;
    }
}

#pragma cplusplus off
void fn_803AC3A0(s32 *out, s32 *src, s32 size);
#pragma cplusplus reset
void fn_803AC3A0(s32 *out, s32 *src, s32 size) {
    s32 fn_803ACD98();
    extern u8 *lbl_8056FC10;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep;
    u8 *data;
    s32 length;
    s32 res;

    if (size <= 0 || (rep = (struct StrRep *)*src) == NULL) {
        *out = 0;
        return;
    }
    if (rep != NULL) {
        length = rep->length;
    } else {
        length = 0;
    }
    if (size < length) {
        if (rep != NULL) {
            data = (u8 *)rep->data;
        } else {
            data = lbl_8056FC10;
        }
        if (data == NULL || size <= 0) {
            res = 0;
        } else {
            res = fn_803ACD98(out, data, size, 0);
        }
        *out = res;
    } else {
        if (rep != NULL) {
            rep->refcount++;
        }
        *out = (s32)rep;
    }
}

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_803AC458(s32 arg0, char *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803AC458(s32 arg0, char *arg1, s32 arg2) {
 u32 it[4]; s32 pos; s32 len; u8 *data;
 extern u8 lbl_80439F78[12]; extern u8 *lbl_8056FC10;
 void fn_803AD000(void *); void fn_803AD05C(void *, s32); s32 fn_803AD0C0(void *); s32 fn_803AD110(void *, s32); void *fn_803AD01C(void *, s32);
 u32 strlen(const char *); s32 memcmp(const void *, const void *, u32);
 if (!arg1) return -1;
 fn_803AD000(it); it[0]=(u32)lbl_80439F78; fn_803AD05C(it,arg0);
 if (!fn_803AD0C0(it)) { fn_803AD01C(it,0); return -1; }
 len=strlen(arg1);
 do { pos=it[2]; if(pos>=arg2) { data=*(u8 **)it[1]; data=data?data+12:lbl_8056FC10; if(!memcmp(data+it[2],arg1,len)) {fn_803AD01C(it,0); return pos;} } } while(fn_803AD110(it,1));
 fn_803AD01C(it,0); return -1;
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_803AC57C(s32 *out, const s32 *src, const s32 *other);
#pragma cplusplus reset
void fn_803AC57C(s32 *out, const s32 *src, const s32 *other) {
    s32 fn_803ACD98();
    s32 fn_803ACF1C();
    extern u8 *lbl_8056FC10;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep, *rhs;
    u8 *data;
    s32 length;
    s32 res;

    rep = (struct StrRep *)*src;
    if (rep != NULL) {
        rep->refcount++;
    }
    *out = (s32)rep;
    if (rep != NULL && rep->length > 0) {
        rhs = (struct StrRep *)*other;
        if (rhs != NULL) {
            length = rhs->length;
        } else {
            length = 0;
        }
        if (rhs != NULL) {
            data = (u8 *)rhs->data;
        } else {
            data = lbl_8056FC10;
        }
        if (data == NULL || length <= 0) {
            res = (s32)rep;
        } else if (rep == NULL) {
            res = fn_803ACD98(out, data, length, 0);
        } else {
            res = fn_803ACF1C(out, rep, data, length);
        }
        *out = res;
    } else {
        rhs = (struct StrRep *)*other;
        if (rhs != NULL) {
            rhs->refcount++;
        }
        *out = (s32)rhs;
    }
}

#pragma cplusplus off
void fn_803AC664(s32 arg0, s32 arg1, ...);
#pragma cplusplus reset
void fn_803AC664(s32 arg0, s32 arg1, ...) {
    void fn_803AC6F0(s32, s32, void *);
    va_list ap;

    __builtin_va_info(&ap);
    fn_803AC6F0(arg0, arg1, ap);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803AC6F0(s32 self, s32 fmt, void *args);
#pragma cplusplus reset
void fn_803AC6F0(s32 self, s32 fmt, void *args) {

 s32 fn_803AC888(s32, s32, s32, const char *, va_list);
 M2C_UNK fn_8037CF7C(s32,M2C_UNK);
 M2C_UNK fn_8037D0E8(s32,M2C_UNK);
 void fn_80379EB8(const char *,...);
 s32 fn_803ACD98();
 extern const char *lbl_8056FC14;
 char buffer[512];
 s32 size;
 s32 length;
 char *heap;
 s32 rep;
 s32 result;
 length=fn_803AC888(self,(s32)buffer,512,(const char *)fmt,args);
 if(length>=0) {
 rep=*(s32 *)self;
 if(rep && --M2C_FIELD(rep,s32 *,8)==0) fn_8037D0E8(rep,0);
 if(buffer==NULL || length<=0) result=0;
 else result=fn_803ACD98(self,buffer,length,0);
 *(s32 *)self=result;
 return;
 }
 size=1024;
 for(;;) {
 heap=(char *)fn_8037CF7C(size,0);
 if(heap==NULL) {
 fn_80379EB8(lbl_8056FC14);
 rep=*(s32 *)self;
 if(rep && --M2C_FIELD(rep,s32 *,8)==0) fn_8037D0E8(rep,0);
 *(s32 *)self=0; return;
 }
 length=fn_803AC888(self,(s32)heap,size,(const char *)fmt,args);
 if(length>=0) {
 rep=*(s32 *)self;
 if(rep && --M2C_FIELD(rep,s32 *,8)==0) fn_8037D0E8(rep,0);
 if(heap==NULL || length<=0) result=0;
 else result=fn_803ACD98(self,heap,length,0);
 *(s32 *)self=result;
 fn_8037D0E8((s32)heap,0);
 return;
 }
 fn_8037D0E8((s32)heap,0);
 size*=2;
 }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma cplusplus off
s32 fn_803AC888(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args);
#pragma cplusplus reset
s32 fn_803AC888(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args) {
    s32 vsnprintf(s32, s32, const char *, va_list);

    *(s8 *)(size + buf - 1) = 0;
    return vsnprintf(buf, size - 1, fmt, args);
}

#pragma cplusplus off
void fn_803AC8AC(s32 arg0, s32 arg1, ...);
#pragma cplusplus reset
void fn_803AC8AC(s32 arg0, s32 arg1, ...) {
    void fn_803AC938(s32 *, const char *, va_list);
    va_list ap;

    __builtin_va_info(&ap);
    fn_803AC938((s32 *) arg0, (const char *) arg1, ap);
}

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803AC938(s32 *arg0, const char *arg1, va_list arg2);
#pragma cplusplus reset
void fn_803AC938(s32 *arg0, const char *arg1, va_list arg2) {
 M2C_UNK fn_8037CF7C(s32,M2C_UNK);
 M2C_UNK fn_8037D0E8(s32,M2C_UNK);
 void fn_80379EB8(const char *,...);
 s32 fn_803ACD98();
 s32 fn_803ACF1C();
 extern const char *lbl_8056FC14;
 char buffer[512];
 s32 size;
 char *heap;
 s32 length;
 s32 rep;
 length=fn_803AC888((s32)arg0,(s32)buffer,512,arg1,arg2);
 if(length>=0) {
 *arg0=StrAppendBuffer(arg0,*arg0,buffer,length);
 return;
 }
 size=1024;
 for(;;) {
 heap=(char *)fn_8037CF7C(size,0);
 if(heap==NULL) { fn_80379EB8(lbl_8056FC14); return; }
 length=fn_803AC888((s32)arg0,(s32)heap,size,arg1,arg2);
 if(length>=0) {
 *arg0=StrAppendBuffer(arg0,*arg0,heap,length);
 fn_8037D0E8((s32)heap,0);
 return;
 }
 fn_8037D0E8((s32)heap,0);
 size*=2;
 }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803ACA8C(void **arg0);
#pragma cplusplus reset
void fn_803ACA8C(void **arg0) {
    extern u8 lbl_80439F78[];
    extern const u8 lbl_803DBD54[];
    extern const u8 lbl_803DBC90[];
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    void fn_80379EB8(const char *, ...);
    extern const char *lbl_8056FC14;
    s32 fn_803ACD98(s32, const void *, s32, s32);
    void fn_803AD000(void *);
    void *fn_803AD01C(void *, s32);
    void fn_803AD05C(void *, s32);
    s32 fn_803AD0C0(void *);
    s32 fn_803AD110(void *, s32);
    struct {
        void *vt;
        u8 pad[0x8];
        u8 c0, c1;
        u8 pad2[2];
        s32 type;
    } it;
    u8 *buf;
    u8 *p;
    s32 len;
    s32 res;
    void *rep;
    s32 c;
    s32 i;

    buf = (u8 *)fn_8037CF7C(M2C_FIELD(*arg0, s32 *, 4) * 2 + 1, 0);
    p = buf;
    if (buf == NULL) {
        fn_80379EB8(lbl_8056FC14);
        return;
    }
    fn_803AD000(&it);
    it.vt = lbl_80439F78;
    fn_803AD05C(&it, (s32)arg0);
    for (len = fn_803AD0C0(&it); len != 0;
         len = (fn_803AD110)(&it, 1)) {
        switch (it.type) {
        case 0:
            c = it.c0;
            if ((u8)(c + 0xE0) <= 0x60) {
                i = (c - 0x20) * 2;
                p[0] = lbl_803DBC90[i];
                p[1] = lbl_803DBC90[i + 1];
                p += 2;
            } else if ((u8)(c + 0x60) <= 0x3F) {
                i = (c - 0xA0) * 2;
                p[0] = lbl_803DBD54[i];
                p[1] = lbl_803DBD54[i + 1];
                p += 2;
            } else {
                *p = c;
                p += 1;
            }
            break;
        case 1:
            p[0] = it.c0;
            p[1] = it.c1;
            p += 2;
            break;
        }
    }
    *p = 0;
    rep = *arg0;
    if (rep != NULL) {
        if (--M2C_FIELD(rep, s32 *, 8) == 0) {
            fn_8037D0E8((s32)rep, 0);
        }
    }
    if (buf == NULL || (len = p - buf) <= 0) {
        res = 0;
    } else {
        res = fn_803ACD98((s32)arg0, buf, len, 0);
    }
    *arg0 = (void *)res;
    fn_8037D0E8((s32)buf, 0);
    fn_803AD01C(&it, 0);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_803ACC50(void **arg0);
#pragma cplusplus reset
void fn_803ACC50(void **arg0) {
    extern u8 lbl_80439F78[12];
    s32 fn_803ACF94(void *, void *, s32);
    void fn_803AD000(void *);
    void *fn_803AD01C(void *, s32);
    void fn_803AD05C(void *, s32);
    s32 fn_803AD110(void *, s32);
    StrIter it;

    *arg0 = (void *) fn_803ACF94(arg0, *arg0, 0);
    if (*arg0 != NULL) {
        fn_803AD000(&it);
        it.vtable = lbl_80439F78;
        fn_803AD05C(&it, (s32) arg0);
        while (it.state != 2) {
            if (it.state == 0 && (u32) (it.ch - 'A') <= 'Z' - 'A') {
                StrIter_Set(&it, (s8) (u8) (it.ch + 0x20));
            }
            fn_803AD110(&it, 1);
        }
        fn_803AD01C(&it, 0);
    }
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803ACD20(s32 arg0, s32 size);
#pragma cplusplus reset
s32 fn_803ACD20(s32 arg0, s32 size) {
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    void fn_80379EB8(const char *, ...);
    extern const char *lbl_8056FC14;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep;
    s32 capacity;

    capacity = 0x10;
    while (capacity <= size) {
        capacity *= 2;
    }
    rep = (struct StrRep *)fn_8037CF7C(capacity + 0xC, 0);
    if (rep == NULL) {
        fn_80379EB8(lbl_8056FC14);
        return 0;
    }
    rep->capacity = capacity;
    rep->length = 0;
    rep->refcount = 1;
    rep->data[0] = 0;
    return (s32)rep;
}
#pragma pop

#pragma cplusplus off
s32 fn_803ACD98(s32 arg0, const void *data, s32 size, s32 reserve);
#pragma cplusplus reset
s32 fn_803ACD98(s32 arg0, const void *data, s32 size, s32 reserve) {
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    void fn_80379EB8(const char *, ...);
    void *memmove(void *, const void *, u32);
    extern const char *lbl_8056FC14;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    };
    s32 capacity;
    struct StrRep *rep;

    if (reserve < size) {
        reserve = size;
    }
    capacity = 0x10;
    while (capacity <= reserve) {
        capacity *= 2;
    }
    rep = (struct StrRep *)fn_8037CF7C(capacity + 0xC, 0);
    if (rep == NULL) {
        fn_80379EB8(lbl_8056FC14);
        return 0;
    }
    rep->capacity = capacity;
    rep->length = size;
    rep->refcount = 1;
    memmove(rep->data, data, size);
    rep->data[size] = 0;
    return (s32)rep;
}

#pragma cplusplus off
s32 fn_803ACE58(s32 arg0, s32 arg1, s32 reserve);
#pragma cplusplus reset
s32 fn_803ACE58(s32 arg0, s32 arg1, s32 reserve) {
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    };
    s32 res;
    struct StrRep *rep = (struct StrRep *)arg1;
    const char *data;
    s32 size;

    if (reserve <= 0) {
        return (s32)rep;
    }
    if (rep == NULL) {
        return fn_803ACD20(arg0, reserve);
    }
    if (rep != NULL && reserve + 1 <= rep->capacity) {
        return (s32)rep;
    }
    data = rep->data;
    size = rep->length;
    if (data == NULL || size <= 0) {
        res = 0;
    } else {
        res = fn_803ACD98(arg0, data, size, reserve);
    }
    if (rep != NULL) {
        if (--rep->refcount == 0) {
            fn_8037D0E8((s32)rep, 0);
        }
    }
    return res;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803ACF1C(void *arg0, void *arg1, void *arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803ACF1C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_803ACF94(void *, void *, s32);
    void *memmove(void *, const void *, u32);
    s32 total;
    s32 len;
    u8 *rep;

    len = M2C_FIELD(arg1, s32 *, 4);
    total = len + arg3;
    rep = (u8 *) fn_803ACF94(arg0, arg1, total);
    if (rep == NULL) {
        return 0;
    }
    memmove(rep + 0xC + len, arg2, arg3);
    rep[total + 0xC] = 0;
    M2C_FIELD(rep, s32 *, 4) = total;
    return (s32) rep;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
struct VReader {
    virtual s32 read(u8 *data);
    void *unk4;
    s32 unk8;
};
#pragma cplusplus reset

s32 fn_803ACD20();
s32 fn_803ACD98();

static inline s32 fn_803ACF94_alloc2(void *arg0, void *unused, s32 size) {
    if (size <= 0) {
        return 0;
    }
    return fn_803ACD20(arg0, size);
}

static inline s32 fn_803ACF94_alloc3(s32 size, void *arg0) {
    if (size <= 0) {
        return 0;
    }
    return fn_803ACD20(arg0, size);
}

static inline s32 fn_803ACF94_alloc(void *arg0, s32 size) {
    if (size <= 0) {
        return 0;
    }
    return fn_803ACD20(arg0, size);
}

static inline s32 fn_803ACF94_copy(void *arg0, void *data, s32 size) {
    if (data == NULL || size <= 0) {
        return 0;
    }
    return fn_803ACD98(arg0, data, size);
}

static inline s32 fn_803ACF94_alloc4(void *arg0, s32 size, s32 flag) {
    if (size <= 0) {
        return 0;
    }
    return fn_803ACD20(arg0, size, flag);
}

static inline s32 fn_803ACF94_copy4(void *arg0, void *data, s32 size, s32 flag) {
    if (data == NULL || size <= 0) {
        return 0;
    }
    return fn_803ACD98(arg0, data, size, flag);
}

static inline s32 fn_803ACF94_copy2(void *arg0, s32 size, void *data) {
    if (data == NULL || size <= 0) {
        return 0;
    }
    return fn_803ACD98(arg0, data, size);
}

#pragma opt_lifetimes on
#pragma cplusplus off
s32 fn_803ACF94(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803ACF94(void *arg0, void *arg1, s32 arg2) {
    s32 fn_803ACE58();
    s32 *p = arg1;

    if (p == NULL) {
        return fn_803ACF94_alloc(arg0, arg2);
    }
    if (p[2] > 1) {
        p[2]--;
        return fn_803ACF94_copy4(arg0, p + 3, p[1], arg2);
    }
    return fn_803ACE58(arg0, p, arg2);
}

#pragma cplusplus off
void fn_803AD000(void *arg0);
#pragma cplusplus reset
void fn_803AD000(void *arg0) {
    extern u8 lbl_80439F84[];
    M2C_FIELD(arg0, u8 **, 0) = lbl_80439F84;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#pragma cplusplus off
void * fn_803AD01C(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_803AD01C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus off
void fn_803AD05C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803AD05C(void *arg0, s32 arg1) {
    s32 fn_803AD0C0(void *);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    fn_803AD0C0(arg0);
}

#pragma cplusplus off
void fn_803AD064(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803AD064(void *arg0, void *arg1) {
    M2C_UNK fn_8037EDD0();
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    fn_8037EDD0((u8 *) arg0 + 0xC, (u8 *) arg1 + 0xC, 3);
    M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg1, s32 *, 0x10);
}

#pragma cplusplus on
static inline s32 VReader_readCurrent(VReader *reader) {
    extern u8 *lbl_8056FC10;
    void *node;
    u8 *data;

    node = M2C_FIELD(reader->unk4, void **, 0);
    if (node != NULL) {
        data = (u8 *) node + 0xC;
    } else {
        data = lbl_8056FC10;
    }
    return reader->read(data + reader->unk8);
}

#pragma cplusplus on
#pragma peephole on
#pragma cplusplus on
#pragma peephole on
extern "C" s32 fn_803AD0C0(void *arg0) {
    extern u8 *lbl_8056FC10;
    VReader *reader = (VReader *) arg0;
    void *node;
    u8 *data;

    node = reader->unk4;
    if (node == NULL) {
        return 0;
    }
    reader->unk8 = 0;
    node = M2C_FIELD(node, void **, 0);
    if (node != NULL) {
        data = (u8 *) node + 0xC;
    } else {
        data = lbl_8056FC10;
    }
    return reader->read(data + reader->unk8);
}
#pragma peephole reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 fn_803AD110(void *arg0, s32 arg1) {
    extern u8 *lbl_8056FC10;
    VReader *reader = (VReader *) arg0;
    void *node;
    u8 *data;
    s32 i;

    node = reader->unk4;
    if (node == NULL) {
        return 0;
    }
    for (i = arg1; i != 0; i--) {
        switch (M2C_FIELD(reader, s32 *, 0x10)) {
        case 0:
            reader->unk8 += 1;
            break;
        case 1:
            reader->unk8 += 2;
            break;
        default:
            return 0;
        }
    }
    node = M2C_FIELD(reader->unk4, void **, 0);
    if (node != NULL) {
        data = (u8 *) node + 0xC;
    } else {
        data = lbl_8056FC10;
    }
    return reader->read(data + reader->unk8);
}
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_803AD1AC(void *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD1AC(void *arg0, u8 *arg1) {
    u8 temp_r4;

    temp_r4 = *arg1;
    if ((s8) temp_r4 == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, u8 *, 0xC) = temp_r4;
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    return 1;
}

#pragma cplusplus off
s32 fn_803AD1E8(u8 *arg0, const u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD1E8(u8 *arg0, const u8 *arg1) {
    u8 c = arg1[0];

    if (c == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
        arg0[0xC] = 0;
        return 0;
    }
    if ((u8)(c + 0x7F) <= 0x1E || (u8)(c + 0x20) <= 0x1C) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        arg0[0xC] = arg1[0];
        arg0[0xD] = arg1[1];
        arg0[0xE] = 0;
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    arg0[0xC] = c;
    arg0[0xD] = 0;
    return 1;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void * fn_803AD26C(void *arg0);
#pragma cplusplus reset
void *fn_803AD26C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
#pragma pop

#pragma cplusplus off
s32 fn_803AD27C(s32 arg0, const u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD27C(s32 arg0, const u8 *arg1) {
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 v;
    u32 x;
    u32 i;
    u32 *p;
    u32 *q;

    if (*(const u32 *) arg1 != 0x4748534C) {
        return 0;
    }
    v = M2C_FIELD(arg1, u32 *, 8);
    p = (u32 *) (arg1 + (((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000))));
    sp10 = *p;
    x = __lwbrx(&sp10, 0);
    *p = x;
    q = (u32 *) ((s32) p + x);
    spC = *(u32 *) ((u8 *) p + x);
    *q = __lwbrx(&spC, 0);
    p = q + 1;
    for (i = 1; i <= *q; i++) {
        sp8 = *p;
        *p = __lwbrx(&sp8, 0);
        p++;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_803AD31C(u32 *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD31C(u32 *arg0, u8 *arg1) {
    u32 x;
    u32 off;
    u8 *p;

    if (*(u32 *) arg1 != 0x4748534C) {
        return 0;
    }
    x = *(u32 *) (arg1 + 8);
    off = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    p = arg1 + off;
    arg0[1] = (u32) (p + *(s32 *) p);
    arg0[0] = (u32) (p + 4);
    return 1;
}

#pragma cplusplus off
s32 fn_803AD36C(u8 **arg0);
#pragma cplusplus reset
s32 fn_803AD36C(u8 **arg0) {
    s32 fn_803AD38C(void *, s32);

    if (*arg0 == NULL) {
        return 0xC0;
    }
    return fn_803AD38C(arg0, **arg0);
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803AD38C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803AD38C(void *arg0, s32 arg1) {
    return arg1 & 0xC0;
}
#pragma pop

s32 fn_803AD38C(void *arg0, s32 arg1);
#pragma cplusplus off
s64 fn_803AD394(u8 **arg0);
#pragma cplusplus reset
s64 fn_803AD394(u8 **arg0) {
    s32 fn_803AD38C(void *, s32);
    void fn_80379EB8(const char *, ...);
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    void fn_803ADC1C(u8 **, void *, s32, u8 *);
    extern const char lbl_803DBE00[];
    union {
        s64 v;
        struct {
            s32 hi;
            s32 lo;
        } s;
    } ret;
    u8 *p;
    u8 b;

    ret.s.hi = 3;
    ret.s.lo = 0;
    if (fn_803AD38C(arg0, **arg0) != 0x80) {
        fn_80379EB8(lbl_803DBE00);
        ret.s.hi = 3;
        ret.s.lo = 0;
        return ret.v;
    }
    p = *arg0;
    b = *p;
    fn_803ADC1C(arg0, &ret, b & 3, fn_803ADFFC(arg0, p + 1, (u8)(((b >> 2) & 3) + 1)));
    return ret.v;
}

#pragma cplusplus off
s32 fn_803AD450(s32 *arg0);
#pragma cplusplus reset
s32 fn_803AD450(s32 *arg0) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    void *fn_803ADFC8(void *, u32);
    s32 info[4];

    if (fn_803ADD20(arg0, info, *arg0) != 0) {
        return (s32) fn_803ADFC8(arg0, info[0]);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_803AD4A0(s32 *arg0);
#pragma cplusplus reset
s32 fn_803AD4A0(s32 *arg0) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;

    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = info[2];
    n = 0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0 || entry[0] == 0xC0) {
            break;
        }
        next = entry[5];
        n++;
    }
    return n;
}

#pragma cplusplus off
s32 fn_803AD524(s32 *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD524(s32 *arg0, u8 *arg1) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    void *fn_803ADFC8(void *, u32);
    s32 fn_8021C530(u8 *, s32);
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;

    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = info[2];
    n = 0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0 || entry[0] == 0xC0) {
            break;
        }
        if (entry[0] == 0) {
            s32 match = fn_8021C530(arg1, (s32) fn_803ADFC8(arg0, entry[1])) == 0;

            if (match) {
                n++;
            }
        }
        next = entry[5];
    }
    return n;
}

#pragma cplusplus off
u64 fn_803AD5E0(s32 *arg0, s32 arg1);
#pragma cplusplus reset
u64 fn_803AD5E0(s32 *arg0, s32 arg1) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    union {
        u64 v;
        s32 w[2];
    } ret;
    u64 a;
    u64 b;
    u64 c;
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;

    if (arg1 < 0) {
        return *(u64 *) fn_803AD26C(&a);
    }
    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return *(u64 *) fn_803AD26C(&b);
    }
    next = info[2];
    n = 0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0 || entry[0] == 0xC0) {
            break;
        }
        if (n == arg1) {
            fn_803AD26C(&ret);
            ret.w[0] = next;
            ret.w[1] = arg0[1];
            return ret.v;
        }
        next = entry[5];
        n++;
    }
    return *(u64 *) fn_803AD26C(&c);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
u64 fn_803AD6E0(s32 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
u64 fn_803AD6E0(s32 *arg0, s32 arg1, s32 arg2) {
    void *fn_803ADFC8(void *, u32);
    s32 fn_8021C530(u8 *, s32);
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    union { u64 v; s32 w[2]; } ret;
    u64 a;
    u64 b;
    u64 c;
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;
    if (arg2 < 0) return *(u64 *)fn_803AD26C(&a);
    if (fn_803ADD20(arg0, info, *arg0) == 0) return *(u64 *)fn_803AD26C(&b);
    next = info[2];
    n = 0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0 || entry[0] == 0xC0) break;
        if (entry[0] == 0) {
            s32 match = fn_8021C530((u8 *)arg1, (s32)fn_803ADFC8(arg0, entry[1])) == 0;
            if (match) {
            if (n == arg2) {
                fn_803AD26C(&ret);
                ret.w[0] = next;
                ret.w[1] = arg0[1];
                return ret.v;
            }
            n++;
            }
        }
        next = entry[5];
    }
    return *(u64 *)fn_803AD26C(&c);
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
u64 fn_803AD7F8(s32 *arg0);
#pragma cplusplus reset
u64 fn_803AD7F8(s32 *arg0) {
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    union {
        u64 v;
        s32 w[2];
    } ret;
    u64 none;
    u64 end;
    s32 entry[6];

    if (fn_803ADEE8(arg0, entry, *arg0) == 0) {
        return *(u64 *) fn_803AD26C(&none);
    }
    if (entry[0] == 0xC0) {
        return *(u64 *) fn_803AD26C(&end);
    }
    fn_803AD26C(&ret);
    ret.w[0] = entry[5];
    ret.w[1] = arg0[1];
    return ret.v;
}

#pragma dont_inline on
#pragma cplusplus off
u64 fn_803AD888(s32 *arg0, s32 arg1);
#pragma cplusplus reset
u64 fn_803AD888(s32 *arg0, s32 arg1) {
 void *fn_803ADFC8(void *,u32);
 s32 fn_8021C530(u8 *,s32);
 s32 fn_803ADEE8(s32 *,s32 *,s32);
 union {u64 v; s32 w[2];} ret;
 u64 a,b,c,d;
 s32 entry[6];
 s32 next;
 if(!fn_803ADEE8(arg0,entry,arg0[0])) return *(u64*)fn_803AD26C(&a);
 if(entry[0]==0xC0) return *(u64*)fn_803AD26C(&b);
 next=entry[5];
 for(;;) {
 if(!fn_803ADEE8(arg0,entry,next)) return *(u64*)fn_803AD26C(&c);
 if(entry[0]==0xC0) return *(u64*)fn_803AD26C(&d);
 if(entry[0]==0) {
 s32 match=fn_8021C530((u8*)fn_803ADFC8(arg0,entry[1]),arg1)==0;
 if(match) {
 fn_803AD26C(&ret);
 ret.w[0]=next;
 ret.w[1]=arg0[1];
 return ret.v;
 }
 }
 next=entry[5];
 }
}
#pragma dont_inline reset

#pragma cplusplus off
u64 fn_803AD9B8(s32 *arg0);
#pragma cplusplus reset
u64 fn_803AD9B8(s32 *arg0) {
    s32 fn_803ADEE8(s32 *, s32 *, s32);
    union {
        u64 v;
        s32 w[2];
    } ret;
    u64 none;
    s32 entry[6];
    s32 next;

    next = *arg0;
    for (;;) {
        if (fn_803ADEE8(arg0, entry, next) == 0) {
            return *(u64 *) fn_803AD26C(&none);
        }
        if (entry[0] == 0xC0) {
            fn_803AD26C(&ret);
            ret.w[0] = entry[5];
            ret.w[1] = arg0[1];
            return ret.v;
        }
        next = entry[5];
    }
}

#pragma cplusplus off
s32 fn_803ADA40(s32 *arg0);
#pragma cplusplus reset
s32 fn_803ADA40(s32 *arg0) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADE54(u8 **, s32 *, u8 *);
    s32 info[4];
    s32 entry[4];
    s32 n;
    u8 *next;

    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = (u8 *) info[1];
    n = 0;
    for (;;) {
        if (fn_803ADE54((u8 **) arg0, entry, next) == 0) {
            break;
        }
        next = (u8 *) entry[3];
        n++;
    }
    return n;
}

#pragma cplusplus off
s64 fn_803ADAB8(s32 *arg0, s32 arg1);
#pragma cplusplus reset
s64 fn_803ADAB8(s32 *arg0, s32 arg1) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADE54(u8 **, s32 *, u8 *);
    void *fn_803ADFC8(void *, u32);
    s32 fn_8021C530(u8 *, s32);
    void fn_803ADC1C(u8 **, void *, s32, u8 *);
    union {
        s64 v;
        struct {
            s32 hi;
            s32 lo;
        } s;
    } ret;
    s32 info[4];
    s32 entry[4];
    u8 *next;

    ret.s.hi = 3;
    ret.s.lo = 0;
    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return ret.v;
    }
    next = (u8 *) info[1];
    for (;;) {
        if (fn_803ADE54((u8 **) arg0, entry, next) == 0) {
            break;
        }
        {
            s32 match = fn_8021C530(fn_803ADFC8(arg0, entry[1]), arg1) == 0;

            if (match) {
                fn_803ADC1C((u8 **) arg0, &ret, entry[0], (u8 *) entry[2]);
                break;
            }
        }
        next = (u8 *) entry[3];
    }
    return ret.v;
}

#pragma cplusplus off
s32 fn_803ADB7C(s32 *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803ADB7C(s32 *arg0, s32 arg1) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    s32 fn_803ADE54(u8 **, s32 *, u8 *);
    void *fn_803ADFC8(void *, u32);
    s32 fn_8021C530(u8 *, s32);
    s32 info[4];
    s32 entry[4];
    u8 *next;

    if (fn_803ADD20(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = (u8 *) info[1];
    for (;;) {
        if (fn_803ADE54((u8 **) arg0, entry, next) == 0) {
            return 0;
        }
        {
            s32 match = fn_8021C530(fn_803ADFC8(arg0, entry[1]), arg1) == 0;

            if (match) {
                return 1;
            }
        }
        next = (u8 *) entry[3];
    }
}

#pragma cplusplus off
void fn_803ADC1C(u8 **arg0, void *arg1, s32 type, u8 *value);
#pragma cplusplus reset
void fn_803ADC1C(u8 **arg0, void *arg1, s32 type, u8 *value) {
    void *fn_803ADFC8(void *, u32);
    s32 *out = arg1;

    out[0] = type;
    switch (type) {
    case 0:
        out[1] = (s32)value;
        break;
    case 1:
        *(f32 *)&out[1] = *(f32 *)&value;
        break;
    case 2:
        out[1] = (s32)fn_803ADFC8(arg0, (u32)value);
        break;
    default:
        out[1] = 0;
        break;
    }
}

#pragma cplusplus off
s32 fn_803ADC94(u8 **arg0, s32 *out, u8 *p);
#pragma cplusplus reset
s32 fn_803ADC94(u8 **arg0, s32 *out, u8 *p) {
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    u8 header = *p;
    u8 *cur;
    u8 size;

    if ((header & 0xC0) != 0x80) {
        return 0;
    }
    cur = p + 1;
    size = ((header >> 2) & 3) + 1;
    out[1] = (s32)fn_803ADFFC(arg0, cur, size);
    cur += size;
    out[0] = header & 3;
    out[2] = (s32)cur;
    return 1;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803ADD20(s32 *arg0, s32 *out, s32 arg2);
#pragma cplusplus reset
s32 fn_803ADD20(s32 *arg0, s32 *out, s32 arg2) {
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    u8 *p = (u8 *)arg2;
    u8 *cur;
    s32 header;
    s32 size;

    cur = p + 1;
    header = *p;
    if (header & 0xC0) {
        return 0;
    }
    size = ((header >> 4) & 3) + 1;
    out[0] = (s32)fn_803ADFFC((u8 **)arg0, cur, size);
    cur += size;
    size = ((header >> 2) & 3) + 1;
    out[2] = arg2 + (s32)fn_803ADFFC((u8 **)arg0, cur, size);
    cur += size;
    size = (header & 3) + 1;
    out[3] = arg2 + (s32)fn_803ADFFC((u8 **)arg0, cur, size);
    cur += size;
    out[1] = (s32)cur;
    return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803ADDD4(u8 **arg0, s32 *out, u8 *p);
#pragma cplusplus reset
s32 fn_803ADDD4(u8 **arg0, s32 *out, u8 *p) {
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    u8 header = *p;

    if ((header & 0xC0) != 0xC0) {
        return 0;
    }
    if (header & 1) {
        *out = 0;
    } else {
        *out = p - fn_803ADFFC(arg0, p + 1, (u8)(((header >> 2) & 3) + 1));
    }
    return 1;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803ADE54(u8 **arg0, s32 *out, u8 *p);
#pragma cplusplus reset
s32 fn_803ADE54(u8 **arg0, s32 *out, u8 *p) {
    u8 *fn_803ADFFC(u8 **, u8 *, s32);
    u8 *cur;
    s32 size;
    s32 header;

    cur = p;
    header = *cur++;
    if ((header & 0xC0) != 0x40) {
        return 0;
    }
    size = ((header >> 4) & 3) + 1;
    out[1] = (s32)fn_803ADFFC(arg0, cur, size);
    cur += size;
    size = ((header >> 2) & 3) + 1;
    out[2] = (s32)fn_803ADFFC(arg0, cur, size);
    cur += size;
    out[0] = header & 3;
    out[3] = (s32)cur;
    return 1;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_803ADEE8(s32 *arg0, s32 *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803ADEE8(s32 *arg0, s32 *arg1, s32 arg2) {
    extern const char lbl_803DBE00[];
    void fn_80379EB8(const char *, ...);
    s32 type;

    type = fn_803AD38C(arg0, *(u8 *) arg2);
    arg1[0] = type;
    switch (type) {
    case 0x80:
        fn_803ADC94((u8 **) arg0, arg1 + 1, (u8 *) arg2);
        arg1[5] = arg1[3];
        return 1;
    case 0:
        fn_803ADD20(arg0, arg1 + 1, arg2);
        arg1[5] = arg1[4];
        return 1;
    case 0xC0:
        fn_803ADDD4((u8 **) arg0, arg1 + 1, (u8 *) arg2);
        arg1[5] = arg1[1];
        return 1;
    default:
        fn_80379EB8(lbl_803DBE00 + 0xF);
        return 0;
    }
}
#pragma pop

#pragma cplusplus off
void * fn_803ADFC8(void *arg0, u32 arg1);
#pragma cplusplus reset
void *fn_803ADFC8(void *arg0, u32 arg1) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    if (temp_r5 == NULL || arg1 >= *(u32 *)temp_r5) {
        return NULL;
    }
    return temp_r5 + M2C_FIELD(temp_r5 + arg1 * 4, s32 *, 4);
}

#pragma cplusplus off
u8 * fn_803ADFFC(u8 **arg0, u8 *p, s32 size);
#pragma cplusplus reset
u8 *fn_803ADFFC(u8 **arg0, u8 *p, s32 size) {
    u32 v;

    switch (size) {
    case 1:
        v = p[0];
        if (v >= 0x80) {
            v |= 0xFFFFFF00;
        }
        return (u8 *)v;
    case 2:
        v = p[0] | (p[1] << 8);
        if (v >= 0x8000) {
            v |= 0xFFFF0000;
        }
        return (u8 *)v;
    case 3:
        v = p[0] | (p[1] << 8) | (p[2] << 16);
        if (v >= 0x800000) {
            v |= 0xFF000000;
        }
        return (u8 *)v;
    case 4:
        return (u8 *)(p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24));
    }
    return 0;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void * fn_803AE0A4(StringBucketTable *self, u8 *input, u8 *buffer, s32 capacity);
#pragma cplusplus reset
void *fn_803AE0A4(StringBucketTable *self, u8 *input, u8 *buffer, s32 capacity) {
s32 fn_8000D7B8(s32);
s32 fn_803AE2F0(s32,s32,u8 *);
s32 fn_803AE348(StringBucketTable *,u8 *);
M2C_UNK fn_8000D810(void *);
void fn_8000D82C(void *);
M2C_UNK memset(M2C_UNK,s32,M2C_UNK);
M2C_UNK memcpy();
u8 *base, *out, *section, *node, *next, *padding;
s32 i, size;

u32 v;
self->count=0;
M2C_FIELD(self,void **,0)=0;
M2C_FIELD(self,s32 *,4)=0;
for(i=0;i<64;i++) self->buckets[i]=0;
base=buffer;
if(!buffer) base=(u8 *)fn_8000D7B8(capacity);
section=base+16;
*(u32 *)base=0x4748534C;
out=section+4;
M2C_FIELD(base,u32 *,8)=0x10000000;
M2C_FIELD(base,u16 *,14)=0;
M2C_FIELD(base,u16 *,12)=0;
size=fn_803AE2F0((s32)self,(s32)out,input);
padding=out+size;
size=(s32)((out+size)-out)+5;
*padding=0xC1;
padding++;
*(s32 *)section=(size+15)&~15;
while(size<*(s32 *)section) { *padding++=0; size++; }
size=fn_803AE348(self,(u8 *)(out=section+*(s32 *)section));
out+=size;
for(i=0;i<64;i++) {
node=self->buckets[i]; self->buckets[i]=0;
while(node) { next=M2C_FIELD(node,u8 **,4); if(node) { ReleaseRefAEFF4((void **)node); fn_8000D810(node); } node=next; }
}
size=out-base;
M2C_FIELD(self,s32 *,4)=(size+15)&~15;
v=M2C_FIELD(self,s32 *,4)-16;
M2C_FIELD(base,u32 *,4)=((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000));
M2C_FIELD(self,void **,0)=(void *)fn_8000D7B8(M2C_FIELD(self,s32 *,4));
memset(M2C_FIELD(self,s32 *,0),0,M2C_FIELD(self,s32 *,4));
memcpy(M2C_FIELD(self,void **,0),base,size);
if(!buffer) fn_8000D82C(base);
return self;
}
#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_803AE2F0(s32 arg0,s32 arg1,u8 *arg2);
#pragma cplusplus reset
s32 fn_803AE2F0(s32 arg0,s32 arg1,u8 *arg2) {
 s32 fn_803AE6B4(s32,s32,u8*);
 s32 fn_803AE7C4();
 s32 t;
 s32 ret;
 t=*(s32*)(arg2+4);
 ret=0;
 if (!(t<1 || 2<t)) goto other;
 if(t==0) ret=fn_803AE6B4(arg0,arg1,arg2+8);
 goto end;
 other: ret=fn_803AE7C4(arg0,arg1,arg2);
 end: return ret;
}
#pragma pop
#pragma cplusplus off
s32 fn_803AE348(StringBucketTable *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803AE348(StringBucketTable *arg0, u8 *arg1) {
    s32 fn_8000D7B8(s32);
    void fn_8000D82C(void *);
    M2C_UNK fn_8037EDD0();
    extern u8 *lbl_8056FC10;
    u8 *out;
    u8 *p;
    s32 i;
    u8 **entry;
    s32 length;
    s32 *offset;
    u8 **table;
    u8 *node;
    u8 *src;
    offset=(s32 *)(arg1+4);
    *(s32 *)arg1=arg0->count;
    p=arg1;
    p=p+arg0->count*4;
    out=p+4;
    table=(u8 **)fn_8000D7B8(arg0->count*4);
    for(i=0;i<64;i++) {
        node=arg0->buckets[i];
        while(node) {
            table[M2C_FIELD(node,s32 *,8)]=node;
            node=M2C_FIELD(node,u8 **,4);
        }
    }
    for(i=0;i<arg0->count;i++) {
        offset[i]=out-arg1;
        node=table[i];
        src=StringHeader_Data((u8 **)node);
        length=StringHeader_Length((s32 *)node);
        fn_8037EDD0(out,src,length+1);
        out=out+length+1;
    }
    fn_8000D82C(table);
    return out-arg1;
}

#pragma push
#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_803AE4B4(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803AE4B4(void *arg0, void *arg1) {
    void *fn_8000D760(s32);
    s32 fn_8021C530(u8 *, s32);
    unsigned long strlen(const char *);
    extern u8 *lbl_8056FC10;
    s32 *node;
    s32 *slot;
    s32 hash;
    s32 *p;
    const char *str = (const char *)arg1;

    if (str[0] == 0) {
        hash = 0;
    } else {
        hash = (str[0] ^ str[1]) & 0x3F;
    }
    slot = (s32 *)((u8 *)arg0 + hash * 4);
    node = (s32 *)slot[3];
    if (node == NULL) {
        node = fn_8000D760(0xC);
        if (node != NULL) {
            s32 idx = M2C_FIELD(arg0, s32 *, 8);
            u32 flag;
            s32 len;
            s32 res;
            flag = str != NULL;
            if (flag) flag = *str != 0;
            if (flag) {
                len = strlen(str);
                if (str == NULL || len <= 0) res = 0;
                else res = fn_803ACD98((s32)node, str, len, 0);
            } else res = 0;
            node[0] = res;
            node[1] = 0;
            node[2] = idx;
        }
        slot[3] = (s32)node;
        return ++M2C_FIELD(arg0, s32 *, 8) - 1;
    }
    {
        u8 *empty = lbl_8056FC10;
        while (p = (s32 *)node[0], StrNodeDifferent(p ? (u8 *)p + 0xC : empty, (s32)str)) {
            if (node[1] == 0) {
                s32 *nn = fn_8000D760(0xC);
                if (nn != NULL) {
                    s32 idx = M2C_FIELD(arg0, s32 *, 8);
                    u32 flag;
                    s32 len;
                    s32 res;
                    flag = str != NULL;
                    if (flag) flag = *str != 0;
                    if (flag) {
                        len = strlen(str);
                        if (str == NULL || len <= 0) res = 0;
                        else res = fn_803ACD98((s32)nn, str, len, 0);
                    } else res = 0;
                    nn[0] = res;
                    nn[1] = 0;
                    nn[2] = idx;
                }
                node[1] = (s32)nn;
                return ++M2C_FIELD(arg0, s32 *, 8) - 1;
            }
            node = (s32 *)node[1];
        }
    }
    return node[2];
}
#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803AE6B4(s32 arg0,s32 buffer,u8 *arg2);
#pragma cplusplus reset
s32 fn_803AE6B4(s32 arg0,s32 buffer,u8 *arg2) {
s32 fn_803AE4B4(void *,void *);
s32 fn_803AEB8C(void *,s32);
void fn_803AEBE8(void *,u8 *,u32,s32);
s32 fn_803AECAC(void *);
f32 fn_803AED40(void *);
M2C_UNK fn_803AEDE8(void *);
extern u8 *lbl_8056FC10;
u8 *arg1=(u8 *)buffer;
f32 f;
s32 type;
s32 len;
u32 header;
u8 *out;
u8 *p;
switch((s32)(M2C_FIELD(arg2,u32 *,8)&0x7FFFFFFF)) {
case 0:
type=0;
arg2=(u8 *)fn_803AECAC(arg2);
break;
case 1:
f=fn_803AED40(arg2);
type=1;
arg2=*(u8 **)&f;
break;
case 2:
p=M2C_FIELD(arg2,u8 **,0);
type=2;
if((p?M2C_FIELD(p,s32 *,4):0)==0) fn_803AEDE8(arg2);
p=M2C_FIELD(arg2,u8 **,0);
arg2=(u8 *)fn_803AE4B4((void *)arg0,p?p+12:lbl_8056FC10);
break;
}
len=fn_803AEB8C((void *)arg0,(s32)arg2);
header=((len-1)<<2)|(type|0x80);
*arg1=header;
out=arg1+1;
fn_803AEBE8((void *)arg0,out,(u32)arg2,len);
out+=len;
return out-arg1;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803AE7C4(s32 arg0,s32 arg1,u8 *arg2);
#pragma cplusplus reset
s32 fn_803AE7C4(s32 arg0,s32 arg1,u8 *arg2) {
s32 fn_803AE4B4(void *,void *);
s32 fn_803AEB8C(void *,s32);
void fn_803AEBE8(void *,u8 *,u32,s32);
M2C_UNK fn_803AEDE8(void *);
s32 fn_803AEA3C(s32,u8 *,u8 *,void *);
s32 fn_803AE2F0(s32,s32,u8 *);
void *fn_803AF2B4(void *,s32);
s32 fn_803AF3A8(void *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern u8 *lbl_8056FC10;
u8 *out;
s32 attrlen;
u8 *sizepos,*endpos;
s32 tag;
u8 *attrs;
s32 childsize,childlen;
u8 *tail;
struct {s32 value;} totalsize;
s32 totallen,shift,id,shift2;
u8 *node,*p;
struct {s32 value;} attrsize;
s32 len;
p=M2C_FIELD(arg2,u8**,8);
if((p?M2C_FIELD(p,s32*,4):0)==0) fn_803AEDE8(arg2+8);
p=M2C_FIELD(arg2,u8**,8);
id=fn_803AE4B4((void*)arg0,p?p+12:lbl_8056FC10);
len=fn_803AEB8C((void*)arg0,id);
tag=(len-1)<<4;
out=(u8*)arg1+1;
*(u8*)arg1=tag|15;
fn_803AEBE8((void*)arg0,out,id,len);
out+=len;sizepos=out;
fn_803AEBE8((void*)arg0,out,0,4);
endpos=out+4;
fn_803AEBE8((void*)arg0,endpos,0,4);
out+=8;attrs=out;
node=M2C_FIELD(arg2,u8**,0x2C);
while(node) {
p=M2C_FIELD(node,u8**,0);
out+=fn_803AEA3C(arg0,out,node+4,p?p+12:lbl_8056FC10);
node=M2C_FIELD(node,u8**,0x14);
}
attrsize.value=out-(u8*)arg1;
attrlen=fn_803AEB8C((void*)arg0,attrsize.value);
if(attrlen<4) {
shift=4-attrlen;
fn_8037EDD0((s32)(endpos-shift),(s32)endpos,out-endpos);
endpos-=shift;attrs-=shift;out-=shift;attrsize.value-=shift;
}
node=fn_803AF2B4(arg2,0);
while(node) {
out+=fn_803AE2F0(arg0,(s32)out,node);
node=(u8*)fn_803AF3A8(node);
}
childsize=out-(u8*)arg1;
childlen=fn_803AEB8C((void*)arg0,childsize);
*out=((childlen-1)<<2)|0xC0;
out++;tail=out;out+=childlen;
totalsize.value=out-(u8*)arg1;
totallen=fn_803AEB8C((void*)arg0,totalsize.value);
if(totallen<4) {
shift2=4-totallen;
fn_8037EDD0((s32)(attrs-shift2),(s32)attrs,out-attrs);
out-=shift2;attrsize.value-=shift2;totalsize.value-=shift2;tail-=shift2;childsize-=shift2;
}
fn_803AEBE8((void*)arg0,tail,childsize,childlen);
tag|=totallen-1;
*(u8*)arg1=tag|((attrlen-1)<<2);
fn_803AEBE8((void*)arg0,sizepos,attrsize.value,attrlen);
fn_803AEBE8((void*)arg0,endpos,totalsize.value,totallen);
return out-(u8*)arg1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803AEA3C(s32 arg0, u8 *arg1, u8 *arg2, void *arg3);
#pragma cplusplus reset
s32 fn_803AEA3C(s32 arg0, u8 *arg1, u8 *arg2, void *arg3) {
    s32 fn_803AE4B4(void *, void *);
    s32 fn_803AEB8C(void *, s32);
    void fn_803AEBE8(void *, u8 *, u32, s32);
    s32 fn_803AECAC(void *);
    f32 fn_803AED40(void *);
    M2C_UNK fn_803AEDE8(void *);
    extern u8 *lbl_8056FC10;
    u8 *out;
    u8 *payload1;
    s32 len1;
    s32 len2;
    s32 type;
    u8 *payload2;
    f32 f;
    u8 *p;
    u32 header;

    payload1 = (u8 *) fn_803AE4B4((void *) arg0, arg3);
    len1 = fn_803AEB8C((void *) arg0, (s32) payload1);
    switch ((s32) (M2C_FIELD(arg2, u32 *, 8) & 0x7FFFFFFF)) {
    case 0:
        type = 0;
        payload2 = (u8 *) fn_803AECAC(arg2);
        break;
    case 1:
        f = fn_803AED40(arg2);
        type = 1;
        payload2 = *(u8 **) &f;
        break;
    case 2:
        p = M2C_FIELD(arg2, u8 **, 0);
        type = 2;
        if ((p ? M2C_FIELD(p, s32 *, 4) : 0) == 0) {
            fn_803AEDE8(arg2);
        }
        p = M2C_FIELD(arg2, u8 **, 0);
        payload2 = (u8 *) fn_803AE4B4((void *) arg0, p ? p + 12 : lbl_8056FC10);
        break;
    }
    len2 = fn_803AEB8C((void *) arg0, (s32) payload2);
    header = type | ((len2 - 1) << 2);
    *arg1 = (u8) (header | (((len1 - 1) << 4) | 0x40));
    out = arg1 + 1;
    fn_803AEBE8((void *) arg0, out, (u32) payload1, len1);
    out += len1;
    fn_803AEBE8((void *) arg0, out, (u32) payload2, len2);
    out += len2;
    return (s32) (out - arg1);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803AEB8C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803AEB8C(void *arg0, s32 arg1) {
    if ((u32)(arg1 - 0x80) > -0x101U) {
        return 1;
    }
    if ((u32)(arg1 - 0x8000) > 0xFFFEFFFFU) {
        return 2;
    }
    return ((u32)(arg1 + 0xFF800000) <= 0xFEFFFFFFU) + 3;
}

#pragma cplusplus off
void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3) {
    s32 i;

    for (i = 0; i < arg3; i++) {
        arg1[i] = arg2;
        arg2 >>= 8;
    }
}

#pragma cplusplus off
s32 fn_803AECAC(void *arg0);
#pragma cplusplus reset
s32 fn_803AECAC(void *arg0) {
    s32 fn_8021E40C(u8 *);
    void fn_803AEE30(void *);
    extern u8 *lbl_8056FC10;
    u8 *rep;
    u8 *str;
    u32 type;

    if (M2C_FIELD(arg0, u32 *, 8) & 0x80000000) {
        fn_803AEE30(arg0);
    }
    type = M2C_FIELD(arg0, u32 *, 8);
    if (type == 0) {
        return M2C_FIELD(arg0, s32 *, 4);
    } else if (type == 1) {
        return M2C_FIELD(arg0, f32 *, 4);
    } else if (type == 2) {
        rep = M2C_FIELD(arg0, u8 **, 0);
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = lbl_8056FC10;
        }
        return fn_8021E40C(str);
    }
    return 0;
}

#pragma cplusplus off
f32 fn_803AED40(void *arg0);
#pragma cplusplus reset
f32 fn_803AED40(void *arg0) {
    f64 fn_8021DA4C(u8 *);
    void fn_803AEE30(void *);
    extern u8 *lbl_8056FC10;
    extern const f32 lbl_80575C50;
    u8 *rep;
    u8 *str;
    u32 type;

    if (M2C_FIELD(arg0, u32 *, 8) & 0x80000000) {
        fn_803AEE30(arg0);
    }
    type = M2C_FIELD(arg0, u32 *, 8);
    if (type == 0) {
        return M2C_FIELD(arg0, s32 *, 4);
    } else if (type == 1) {
        return M2C_FIELD(arg0, f32 *, 4);
    } else if (type == 2) {
        rep = M2C_FIELD(arg0, u8 **, 0);
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = lbl_8056FC10;
        }
        return fn_8021DA4C(str);
    }
    return lbl_80575C50;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_803AEDE8(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_803AEDE8(void *arg0) {
    void fn_803AC664(s32, s32, ...);
    extern const char lbl_803DBE28[];
    u32 type = M2C_FIELD(arg0, u32 *, 8);

    if (type == 0) {
        fn_803AC664((s32)arg0, (s32)(lbl_803DBE28 + 2), M2C_FIELD(arg0, s32 *, 4));
    } else if (type == 1) {
        fn_803AC664((s32)arg0, (s32)(lbl_803DBE28 + 5), M2C_FIELD(arg0, f32 *, 4));
    }
}
#pragma pop

#pragma cplusplus off
void fn_803AEE30(void *arg0);
#pragma cplusplus reset
void fn_803AEE30(void *arg0) {
    f64 fn_8021DA4C(u8 *);
    s32 fn_8021E40C(u8 *);
    extern u8 *lbl_8056FC10;
    u8 *rep;
    u8 *str;
    u32 type;

    type = M2C_FIELD(arg0, u32 *, 8) & 0x7FFFFFFF;
    M2C_FIELD(arg0, u32 *, 8) = type;
    if (type == 0) {
        rep = M2C_FIELD(arg0, u8 **, 0);
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = lbl_8056FC10;
        }
        M2C_FIELD(arg0, s32 *, 4) = fn_8021E40C(str);
    } else if (type == 1) {
        rep = M2C_FIELD(arg0, u8 **, 0);
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = lbl_8056FC10;
        }
        M2C_FIELD(arg0, f32 *, 4) = fn_8021DA4C(str);
    }
}

#pragma cplusplus off
void * fn_803AEEB8(void *arg0);
#pragma cplusplus reset
void *fn_803AEEB8(void *arg0) {
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern u8 lbl_80439F90[];
    extern const char lbl_803DBE28[];
    const char *s;
    Obj803AEEB8 *self = arg0;
    void *obj;
    s32 len;
    s32 ret;

    self->vtable = lbl_80439F90;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk14 = 0;
    self->unk28 = 0;
    self->unk24 = 0;
    self->unk20 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk2C = 0;
    s = lbl_803DBE28 + 8;
    self->unk4 = 1;
    self->unk10 = 2;
    obj = (void *) self->unk8;
    if (obj != NULL) {
        if (--M2C_FIELD(obj, s32 *, 8) == 0) {
            fn_8037D0E8((s32) obj, 0);
        }
    }
    if (s != NULL && *s != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(&self->unk8, s, len, 0);
        }
        self->unk8 = ret;
    } else {
        self->unk8 = 0;
    }
    self->unk4 = 2;
    return self;
}

#pragma cplusplus off
void * fn_803AEFB4(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_803AEFB4(void *arg0, s32 arg1) {
    extern u8 lbl_80439F90[];

    M2C_FIELD(arg0, u8 **, 0) = lbl_80439F90;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return arg0;
}

#pragma cplusplus off
void * fn_803AEFF4(void *arg0,s32 arg1);
#pragma cplusplus reset
void *fn_803AEFF4(void *arg0,s32 arg1) {
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_8037D0E8(s32,M2C_UNK);
extern u8 lbl_80439F90[];
void *child,*parent,*prev,*next,*node;
if(arg0) {
M2C_FIELD(arg0,void **,0)=lbl_80439F90;
child=M2C_FIELD(arg0,void **,0x24);
while(child) {
next=M2C_FIELD(child,void **,0x18);
#pragma cplusplus on
delete (ChildAEFF4 *)child;
#pragma cplusplus reset
child=next;
}
{ void *previous,*following;
previous=M2C_FIELD(arg0,void **,0x18);
M2C_FIELD(arg0,void **,0x24)=0;
following=M2C_FIELD(arg0,void **,0x1C);
M2C_FIELD(arg0,void **,0x28)=0;
if(previous) M2C_FIELD(previous,void **,0x1C)=following;
if(following) M2C_FIELD(following,void **,0x18)=previous;
parent=M2C_FIELD(arg0,void **,0x20);
if(parent) {
if(M2C_FIELD(parent,void **,0x24)==arg0) M2C_FIELD(parent,void **,0x24)=previous;
parent=M2C_FIELD(arg0,void **,0x20);
if(M2C_FIELD(parent,void **,0x28)==arg0) M2C_FIELD(parent,void **,0x28)=following;
}
}
next=M2C_FIELD(arg0,void **,0x2C);
while(next) {
node=next; next=M2C_FIELD(next,void **,0x14);
if(node) {
if((u32)node+0x10) { void *ref=M2C_FIELD(node,void **,0x10); if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8((s32)ref,0); }
ReleaseStringAEFF4((void **)((u8 *)node+4));
ReleaseRefAEFF4((void **)node);
fn_8000D810(node);
}
}
if((u32)arg0+0x14) { void *ref=M2C_FIELD(arg0,void **,0x14); if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8((s32)ref,0); }
ReleaseStringAEFF4((void **)((u8 *)arg0+8));
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}

#pragma cplusplus off
s32 fn_803AF1FC(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803AF1FC(void *arg0, s32 arg1) {
    M2C_UNK fn_803AEDE8(void *);
    s32 fn_8021C530(u8 *, s32);
    extern u8 *lbl_8056FC10;
    s32 count;
    u8 *p;
    u8 *s;

    if (arg1 == 0) {
        return 0;
    }
    count = 0;
    for (p = M2C_FIELD(arg0, u8 **, 0x24); p != NULL; p = M2C_FIELD(p, u8 **, 0x18)) {
        s = M2C_FIELD(p, u8 **, 8);
        if ((s != NULL ? M2C_FIELD(s, s32 *, 4) : 0) == 0) {
            fn_803AEDE8(p + 8);
        }
        s = M2C_FIELD(p, u8 **, 8);
        if (fn_8021C530(s != NULL ? s + 0xC : lbl_8056FC10, arg1) == 0) {
            count++;
        }
    }
    return count;
}

#pragma cplusplus off
void * fn_803AF2B4(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_803AF2B4(void *arg0, s32 arg1) {
    void *p;
    s32 i;

    p = M2C_FIELD(arg0, void **, 0x24);
    if (arg1 < 0) {
        return NULL;
    }
    for (i = 0; i < arg1; i++) {
        if (p == NULL) {
            return NULL;
        }
        p = M2C_FIELD(p, void **, 0x18);
    }
    return p;
}

#pragma cplusplus off
void * fn_803AF2EC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_803AF2EC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803AEDE8(void *);
    s32 fn_8021C530(u8 *, s32);
    extern u8 *lbl_8056FC10;
    s32 count;
    u8 *p;
    u8 *s;

    count = arg2;
    p = M2C_FIELD(arg0, u8 **, 0x24);
    if (count < 0) {
        return NULL;
    }
    for (; p != NULL; p = M2C_FIELD(p, u8 **, 0x18)) {
        s = M2C_FIELD(p, u8 **, 8);
        if ((s != NULL ? M2C_FIELD(s, s32 *, 4) : 0) == 0) {
            fn_803AEDE8(p + 8);
        }
        s = M2C_FIELD(p, u8 **, 8);
        if (fn_8021C530(s != NULL ? s + 0xC : lbl_8056FC10, arg1) == 0) {
            if (--count < 0) {
                break;
            }
        }
    }
    return p;
}

#pragma cplusplus off
s32 fn_803AF3A8(void *arg0);
#pragma cplusplus reset
s32 fn_803AF3A8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

#pragma cplusplus off
void * fn_803AF3B0(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_803AF3B0(void *arg0, s32 arg1) {
    M2C_UNK fn_803AEDE8(void *);
    s32 fn_8021C530(u8 *, s32);
    extern u8 *lbl_8056FC10;
    u8 *p;
    u8 *s;

    for (p = M2C_FIELD(arg0, u8 **, 0x18); p != NULL; p = M2C_FIELD(p, u8 **, 0x18)) {
        s = M2C_FIELD(p, u8 **, 8);
        if ((s != NULL ? M2C_FIELD(s, s32 *, 4) : 0) == 0) {
            fn_803AEDE8(p + 8);
        }
        s = M2C_FIELD(p, u8 **, 8);
        if (fn_8021C530(s != NULL ? s + 0xC : lbl_8056FC10, arg1) == 0) {
            break;
        }
    }
    return p;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_803AF448(void *arg0);
#pragma cplusplus reset
void fn_803AF448(void *arg0) {
    void *fn_8000D760(s32);
    void *temp_r4;
    void *var_r3;

    var_r3 = fn_8000D760(0x30);
    if (var_r3 != NULL) {
        var_r3 = fn_803AEFB4(var_r3, -2);
    }
    M2C_FIELD(var_r3, void **, 0x20) = arg0;
    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r4 == NULL) {
        M2C_FIELD(arg0, void **, 0x28) = var_r3;
        M2C_FIELD(arg0, void **, 0x24) = var_r3;
    } else {
        M2C_FIELD(temp_r4, void **, 0x18) = var_r3;
        M2C_FIELD(var_r3, void **, 0x1C) = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(arg0, void **, 0x28) = var_r3;
    }
}
#pragma dont_inline reset

#pragma cplusplus off
void * fn_803AF4B4(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_803AF4B4(void *arg0, s32 arg1) {
    s32 fn_8021C530(u8 *, s32);
    extern u8 *lbl_8056FC10;
    extern u8 lbl_8056EB9C[];
    u8 *empty;
    u8 *rep;
    u8 *node;

    node = M2C_FIELD(arg0, u8 **, 0x2C);
    empty = lbl_8056FC10;
    while (node != NULL) {
        rep = M2C_FIELD(node, u8 **, 0);
        if (fn_8021C530(rep != NULL ? rep + 0xC : empty, arg1) == 0) {
            return node + 4;
        }
        node = M2C_FIELD(node, u8 **, 0x14);
    }
    return lbl_8056EB9C;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803AF53C(void *arg0, const char *arg1, s32 *arg2);
#pragma cplusplus reset
void fn_803AF53C(void *arg0, const char *arg1, s32 *arg2) {
    void *fn_8000D760(s32);
    s32 fn_8021C530(u8 *, s32);
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern u8 *lbl_8056FC10;
    u8 *empty;
    s32 *prev = NULL;
    s32 *node;
    s32 *p;
    u8 *rep;
    s32 len;
    s32 res;

    node = M2C_FIELD(arg0, s32 **, 0x2C);
    empty = lbl_8056FC10;
    while (node != NULL) {
        rep = (u8 *)node[0];
        if (fn_8021C530(rep ? rep + 12 : empty, (s32)arg1) == 0) {
            break;
        }
        prev = node;
        node = (s32 *)node[5];
    }
    if (node == NULL) {
        if (prev == NULL) {
            p = fn_8000D760(0x18);
            if (p != NULL) {
                p[0] = 0; p[1] = 0; p[2] = 0;
                p[3] = 0; p[4] = 0; p[5] = 0;
            }
            M2C_FIELD(arg0, s32 **, 0x2C) = p;
            node = p;
        } else {
            p = fn_8000D760(0x18);
            if (p != NULL) {
                p[0] = 0; p[1] = 0; p[2] = 0;
                p[3] = 0; p[4] = 0; p[5] = 0;
            }
            prev[5] = (s32)p;
            node = p;
        }
    }
    rep = (u8 *)node[0];
    if (rep && --M2C_FIELD(rep, s32 *, 8) == 0) fn_8037D0E8((s32)rep, 0);
    if (arg1 && *arg1) {
        len = strlen(arg1);
        if (!arg1 || len <= 0) res = 0;
        else res = fn_803ACD98(node, arg1, len, 0);
        node[0] = res;
    } else {
        node[0] = 0;
    }
    node[3] = arg2[2];
    node[2] = arg2[1];
    rep = (u8 *)node[1];
    if (rep && --M2C_FIELD(rep, s32 *, 8) == 0) fn_8037D0E8((s32)rep, 0);
    rep = (u8 *)arg2[0];
    if (rep) M2C_FIELD(rep, s32 *, 8)++;
    node[1] = (s32)rep;
}
#pragma use_lmw_stmw reset