/* Functions from 0x803866D0 to 0x803AF6FC, found by decomp-toolkit. */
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
extern const PaletteDesc98D20 lbl_803DB600[];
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
static inline void InitParticleEmpty914D0(void *arg0,u8 *start,u8 *end,s32 count,f32 v4,f32 v8,f32 vc,f32 v10,f32 v9c,s32 a84,s32 a80,s32 a74,f32 v70,f32 v6c,f32 v68,f32 v64,f32 v60,f64 v5c,f64 v58,f32 v54,f32 v50,f32 v4c,f32 v48,f32 v44,f32 v40,f32 v3c,f32 v38,f32 v34,f32 v30,s32 a2c,f32 v28,f32 v24,f32 v20,f32 v1c,f32 v18,s32 a14,s32 empty) {
extern const f32 lbl_80575984;
M2C_FIELD(arg0,void**,0)=start;M2C_FIELD(arg0,void**,8)=end;M2C_FIELD(arg0,s32*,0xC)=empty;M2C_FIELD(arg0,s32*,4)=count;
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
M2C_FIELD(arg0,s32*,0x20)=1;M2C_FIELD(arg0,f32*,0x80)=lbl_80575984;M2C_FIELD(arg0,s32*,0xF4)=empty;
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

void fn_803866D0(void *arg0) {
    M2C_UNK GXGetViewportv(f32 *);
    f32 sp8[6];

    GXGetViewportv(sp8);
    M2C_FIELD(arg0, f32 *, 0) = sp8[0];
    M2C_FIELD(arg0, f32 *, 4) = sp8[1];
    M2C_FIELD(arg0, f32 *, 8) = sp8[2];
    M2C_FIELD(arg0, f32 *, 0xC) = sp8[3];
    M2C_FIELD(arg0, f32 *, 0x10) = sp8[4];
    M2C_FIELD(arg0, f32 *, 0x14) = sp8[5];
}

void fn_80386730(void *arg0) {
    M2C_UNK __cvt_fp2unsigned();
    M2C_UNK GXSetViewport(f32, f32, f32, f32, f32, f32);
    M2C_UNK GXSetScissor(s32, s32, s32, s32);

    GXSetViewport(M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, f32 *, 4), M2C_FIELD(arg0, f32 *, 8), M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x10), M2C_FIELD(arg0, f32 *, 0x14));
    GXSetScissor(__cvt_fp2unsigned(M2C_FIELD(arg0, f32 *, 0)), __cvt_fp2unsigned(M2C_FIELD(arg0, f32 *, 4)), __cvt_fp2unsigned(M2C_FIELD(arg0, f32 *, 8)), __cvt_fp2unsigned(M2C_FIELD(arg0, f32 *, 0xC)));
}

s32 fn_803867C0(u8 *arg0, s32 arg1) {
 s32 fn_80398648(void);
 M2C_UNK GXSetTexCopySrc(u16,u16,u16,u16);
 M2C_UNK GXSetTexCopyDst(u16,u16,s32,s32);
 M2C_UNK GXCopyTex(s32,u8); M2C_UNK fn_803133F0(void);
 M2C_UNK fn_80314D70(u8 *,s32,u16,u16,s32,M2C_UNK,M2C_UNK,M2C_UNK);
 M2C_UNK fn_80314FD0(u8 *,M2C_UNK,M2C_UNK,f32,f32,f32,M2C_UNK,M2C_UNK,M2C_UNK);
 extern const f32 lbl_805758A0;
 f32 v[6];
 s32 tex=fn_80398648();
 fn_803866D0(v);
 GXSetTexCopySrc((u16)v[0],(u16)v[1],(u16)v[2],(u16)v[3]);
 GXSetTexCopyDst((u16)v[2],(u16)v[3],6,0);
 GXCopyTex(tex,arg1); fn_803133F0();
 fn_80314D70(arg0,tex,(u16)v[2],(u16)v[3],6,0,0,0);
 fn_80314FD0(arg0,1,1,lbl_805758A0,lbl_805758A0,lbl_805758A0,0,0,0);
 return tex;
}

void fn_80386934(u8 *arg0, void *arg1) {
    M2C_UNK fn_80314D70(u8 *, s32, u16, u16, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(u8 *, M2C_UNK, M2C_UNK, f32, f32, f32, M2C_UNK, M2C_UNK, M2C_UNK);
    extern const f32 lbl_805758A0;

    if (arg1 != NULL) {
        fn_80314D70(arg0, M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(arg1, u16 *, 4), M2C_FIELD(arg1, u16 *, 6), M2C_FIELD(arg1, s32 *, 0x14), 0, 0, 0);
        fn_80314FD0(arg0, 1, 1, lbl_805758A0, lbl_805758A0, lbl_805758A0, 0, 0, 0);
    }
}

void fn_803869B0(s32 arg0, s32 arg1) {
    M2C_UNK GXSetProjection(u8 *, M2C_UNK);
    M2C_UNK fn_80346660(u8 *, f32, f32, f32, f32, f32, f32);
    extern const f32 lbl_805758A0;
    extern const f32 lbl_805758A4;
    u8 sp8[0x40];

    fn_80346660(sp8, lbl_805758A0, (f32) arg1, lbl_805758A0, (f32) arg0, lbl_805758A0, lbl_805758A4);
    GXSetProjection(sp8, 1);
}

void fn_80386A20(const Color4f *arg0) {
    void GXSetChanMatColor(s32, Color4b);
    extern const f32 lbl_805758B0;
    Color4b sp8;
    Color4b spC;

    spC.r = lbl_805758B0 * arg0->r;
    spC.g = lbl_805758B0 * arg0->g;
    spC.b = lbl_805758B0 * arg0->b;
    spC.a = lbl_805758B0 * arg0->a;
    sp8 = spC;
    GXSetChanMatColor(4, sp8);
}

void fn_80386AB4(Color4f *arg0, s32 width, s32 height, f32 x, f32 y) {
#pragma dont_inline on

    fn_80386A20(arg0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    GXBegin(0x80, 0, 4);

    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 0.0f;
    *(volatile f32 *)0xCC008000 = 0.0f;
    *(volatile f32 *)0xCC008000 = (f32)width + x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 0.0f;
    *(volatile f32 *)0xCC008000 = (f32)width + x;
    *(volatile f32 *)0xCC008000 = (f32)height + y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = (f32)height + y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 0.0f;
    *(volatile f32 *)0xCC008000 = 1.0f;
}

void fn_80386C4C(Color4f *arg0, s32 width, s32 height, f32 x, f32 y) {
#pragma dont_inline on

    fn_80386A20(arg0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXBegin(0x80, 0, 4);

    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = (f32)width + x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = (f32)width + x;
    *(volatile f32 *)0xCC008000 = (f32)height + y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = (f32)height + y;
    *(volatile f32 *)0xCC008000 = 1.0f;
}

Color4f lbl_80439B68 = {1.0f, 1.0f, 1.0f, 1.0f};
Color4f lbl_80439B78 = {0.0f, 0.0f, 0.0f, 1.0f};
Color4f lbl_80439B88 = {1.0f, 1.0f, 1.0f, 1.0f};
Color4f lbl_80439B98 = {1.0f, 1.0f, 1.0f, 1.0f};
Color4f lbl_80439BA8 = {1.0f, 1.0f, 1.0f, 1.0f};

#pragma push
s32 fn_80386D80(void *arg0, void *arg1, void *arg2, void *arg3, void * __restrict arg4, s32 arg5) {
M2C_UNK __cvt_fp2unsigned();
M2C_UNK GXSetTexCoordGen2(s32,s32,s32,s32,s32,s32); M2C_UNK GXSetNumTexGens(u8);
M2C_UNK fn_803133F0(void); M2C_UNK GXSetCullMode(s32); M2C_UNK GXSetTexCopySrc(u16,u16,u16,u16); M2C_UNK GXSetTexCopyDst(u16,u16,s32,s32); M2C_UNK GXCopyTex(s32,u8);
M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetChanCtrl(s32,s32,s32,s32,s32,s32,s32); M2C_UNK GXLoadTexObj(u8*,s32);
M2C_UNK GXSetTevColorIn(s32,s32,s32,s32,s32); M2C_UNK GXSetTevAlphaIn(s32,s32,s32,s32,s32); M2C_UNK GXSetTevColorOp(s32,s32,s32,s32,s32,s32); M2C_UNK GXSetTevAlphaOp(s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetTevSwapMode(s32,s32,s32); void GXSetAlphaCompare(s32,s32,s32,s32,s32); M2C_UNK GXSetTevOrder(s32,s32,s32,s32); M2C_UNK GXSetNumTevStages(u8);
M2C_UNK fn_803169A0(s32,s32,s32,s32); void fn_80316A50(s32,s32,s32); void fn_80316A90(s32); M2C_UNK fn_80316B70(s32); M2C_UNK fn_80316BA0(u32*);
int GXLoadPosMtxImm(); int GXSetCurrentMtx(); M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32); M2C_UNK fn_80345F00(f32*);
M2C_UNK fn_803864E0(); M2C_UNK fn_80386590(Color4f*); s32 fn_80392878(s32);
extern const u8 lbl_803DAFB8[];
extern s32 lbl_8056FAD8,lbl_8056FAE4,lbl_8056FAF8,lbl_8056FAFC,lbl_80570AD0,lbl_80570ADC,lbl_80570AE0;
extern f32 lbl_8056FADC,lbl_8056FAE0,lbl_8056FAE8,lbl_8056FB00,lbl_80570AD4;
extern f32 lbl_8056FAF0[2]; extern u8 lbl_80570AD8;
extern const f32 lbl_805758A0,lbl_805758B0,lbl_805758B4,lbl_805758B8,lbl_805758BC,lbl_805758C0;
    f32 matrix[12];
    f32 savedView[6], view[6];
    u8 tex0[32], tex1[32], tex2[32], tex3[32];
    Color4f color, savedColor, oldColor;
    Color4f cC0,cB0,cA0,c90,c80,c70,c60,c50,c40,c30,c20,c10;
    u32 cull;
    f32 zero;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_6;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_5;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 temp_f4_2;
    f32 temp_f31;
    f32 temp_f30;
    f32 var_f30;
    f32 temp_f29;
    f32 var_f1;
    f32 var_f29;
    s32 temp_r0;
    s32 *render;
    u32 temp_r31;
    u32 temp_r3;
    u32 var_r23;

    if (fn_80392878(arg5) == 0) {
        return 0;
    }
    if ((s32) lbl_8056FAD8 == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg4,s32*,0x0) == 0) {
        return 0;
    }
    color = *(const Color4f*)lbl_803DAFB8;
    fn_80316BA0(&cull);
    fn_80316B70(0);
    fn_803867C0(tex0, 1);
    fn_80386590(&oldColor);
    savedColor = oldColor;
    fn_80386934(tex1,arg1);
    fn_80386934(tex2, arg2);
    fn_80386934(tex3, arg3);
    fn_803866D0(savedView);
    view[0] = savedView[0];
    view[1] = savedView[1];
    view[2] = savedView[2];
    view[3] = savedView[3];
    view[4] = savedView[4];
    view[5] = savedView[5];
    fn_803864E0(&lbl_80439B78);
    GXSetNumTexGens(1);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    fn_80345F00(matrix);
    GXLoadPosMtxImm(matrix, 0);
    GXSetCurrentMtx(0);
    GXSetAlphaCompare(7, 0U, 1, 7, 0);
    fn_80316A50(0, 7, 0);
    GXSetCullMode(0);
    temp_r0 = M2C_FIELD(arg4,s32*,0x0);
    if(temp_r0==0) {
        var_f1 = lbl_805758B0 * M2C_FIELD(arg4,f32*,0xC);
        var_f1 *= lbl_8056FADC;
        if (var_f1 > lbl_805758B0) {
            var_f1 = lbl_805758B0;
        }
        ((void (*)(s32,u8,s32,u8,u8))GXSetAlphaCompare)(1, (u8) var_f1, 0, 7, 0);
        fn_80316A90(0);
    } else if(temp_r0==1) {
        GXSetAlphaCompare(1, 0xFFU, 0, 7, 0);
        fn_80316A90(0);
    } else if(temp_r0==2) {
        GXSetAlphaCompare(6, 0xFFU, 0, 7, 0);
        fn_80316A90(0);
    } else {
        GXSetAlphaCompare(7, 0U, 0, 7, 0);
        fn_80316A90(1);
    }
    temp_f1 = (f32)M2C_FIELD(arg1,u16*,4);
temp_f2 = (f32)M2C_FIELD(arg1,u16*,6);
zero=lbl_805758A0;view[0]=zero;view[1]=zero;view[2]=temp_f1;view[3]=temp_f2;
    if ((s32) lbl_80570AD0 != 0) {
        view[2] = temp_f1 * lbl_805758B8;
        view[3] = temp_f2 * lbl_805758B8;
    }
    fn_80386730(view);
    fn_803869B0((s32) view[2], (s32) view[3]);
    GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 4, 5, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    fn_803169A0(1, 1, 0, 5);
    GXLoadTexObj(tex0,0);
    cC0 = lbl_80439B68;
    fn_80386AB4(&cC0, (s32) view[2], (s32) view[3], lbl_805758A0, lbl_805758A0);
    GXSetAlphaCompare(7, 0U, 0, 7, 0);
    fn_80316A90(1);
    if ((u32) (M2C_FIELD(arg4,s32*,0x0) - 1) <= 2U) {
        color.a = lbl_805758B4;
        temp_f1_2 = lbl_805758B4 - M2C_FIELD(arg4,f32*,0xC);
        temp_f1_2 *= lbl_8056FAE0;
        color.r = temp_f1_2;
        color.g = temp_f1_2;
        color.b = temp_f1_2;
        GXSetNumTexGens(0);
        GXSetTevOrder(0, 0xFF, 0xFF, 4);
        GXSetTevColorIn(0, 0xF, 0xC, 0xA, 0xF);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        if ((s32) lbl_8056FAE4 == 0) {
            fn_803169A0(1, 0, 2, 5);
        } else if ((u32) lbl_8056FAE4 == 1U) {
            fn_803169A0(1, 1, 0, 5);
        } else {
            fn_803169A0(3, 0, 0, 5);
        }
        cB0 = color;
        fn_80386C4C(&cB0, (s32) view[2], (s32) view[3], lbl_805758A0, lbl_805758A0);
    }
    GXSetTexCopySrc((u16) view[0], (u16) view[1], (u16) view[2], (u16) view[3]);
    GXSetTexCopyDst(M2C_FIELD(arg1,u16*,0x4), M2C_FIELD(arg1,u16*,0x6), M2C_FIELD(arg1,s32*,0x14), (u8) lbl_80570AD0);
    GXCopyTex(M2C_FIELD(arg1,s32*,0x2C), 1);
    fn_803133F0();
    GXSetNumTexGens(1);
    GXSetTevOrder(0, 0, 0, 4);
    if ((s32) lbl_8056FAF8 != 0) {
        GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        fn_803169A0(1, 4, 1, 0);
        temp_f1_3 = (f32)M2C_FIELD(arg2,u16*,4);
temp_f2_2 = (f32)M2C_FIELD(arg2,u16*,6);
zero=lbl_805758A0;view[0]=zero;view[1]=zero;view[2]=temp_f1_3;view[3]=temp_f2_2;
        if ((s32) lbl_80570AD0 != 0) {
            view[2] = temp_f1_3 * lbl_805758B8;
            view[3] = temp_f2_2 * lbl_805758B8;
        }
        fn_80386730(view);
        fn_803869B0((s32) view[2], (s32) view[3]);
        render=lbl_8056E500;
        temp_r31 = __cvt_fp2unsigned(M2C_FIELD(render,f32*,0x8));
        temp_r3 = __cvt_fp2unsigned(M2C_FIELD(render,f32*,0xC));
        var_r23 = temp_r3;
        if ((s32) M2C_FIELD(lbl_8056E020,s32*,0x64) == 0) {
            var_r23 = temp_r3 >> 1U;
        }
        GXLoadTexObj(tex1,0);
        temp_f31 = lbl_805758B4;
        color.a = temp_f31;
        var_f29 = lbl_805758A0;
        temp_f30 = (M2C_FIELD(arg4,f32*,0x4) * (f32) M2C_FIELD(arg1,u16*,0x6)) / (f32) var_r23;
for (; var_f29 <= temp_f30; var_f29 += temp_f31) {
            temp_f28 = var_f29 * M2C_FIELD(render,f32*,0x34);
            temp_f28 *= M2C_FIELD(lbl_8056FAF0,f32*,0x4);
            temp_f3 = M2C_FIELD(arg4,f32*,0x8) * (temp_f31 - (var_f29 / temp_f30));
            temp_f0 = lbl_8056FAE8 * temp_f3;
            color.r = temp_f0;
            color.g = temp_f0;
            color.b = temp_f0;
            cA0 = color;
            fn_80386AB4(&cA0, (s32) view[2], (s32) view[3], lbl_805758A0, temp_f28);
            c90 = color;
            fn_80386AB4(&c90, (s32) view[2], (s32) view[3], lbl_805758A0, -temp_f28);

        }
        GXSetTexCopySrc((u16) view[0], (u16) view[1], (u16) view[2], (u16) view[3]);
        GXSetTexCopyDst(M2C_FIELD(arg2,u16*,0x4), M2C_FIELD(arg2,u16*,0x6), M2C_FIELD(arg2,s32*,0x14), (u8) lbl_80570AD0);
        GXCopyTex(M2C_FIELD(arg2,s32*,0x2C), 1);
        fn_803133F0();
        temp_f1_4 = (f32)M2C_FIELD(arg1,u16*,4);
temp_f2_3 = (f32)M2C_FIELD(arg1,u16*,6);
zero=lbl_805758A0;view[0]=zero;view[1]=zero;view[2]=temp_f1_4;view[3]=temp_f2_3;
        if ((s32) lbl_80570AD0 != 0) {
            view[2] = temp_f1_4 * lbl_805758B8;
            view[3] = temp_f2_3 * lbl_805758B8;
        }
        fn_80386730(view);
        fn_803869B0((s32) view[2], (s32) view[3]);
        GXLoadTexObj(tex2,0);
        var_f30 = lbl_805758A0;
        temp_f29 = lbl_805758B4;
        temp_f31_2 = (M2C_FIELD(arg4,f32*,0x4) * (f32) M2C_FIELD(arg1,u16*,0x4)) / (f32) temp_r31;
for (; var_f30 <= temp_f31_2; var_f30 += temp_f29) {
            temp_f28_2 = var_f30 * M2C_FIELD(render,f32*,0x30);
            temp_f28_2 *= M2C_FIELD(lbl_8056FAF0,f32*,0x0);
            temp_f4_2 = M2C_FIELD(arg4,f32*,0x8) * (temp_f29 - (var_f30 / temp_f31_2));
            temp_f0_2 = lbl_8056FAE8 * temp_f4_2;
            color.r = temp_f0_2;
            color.g = temp_f0_2;
            color.b = temp_f0_2;
            c80 = color;
            fn_80386AB4(&c80, (s32) view[2], (s32) view[3], temp_f28_2, lbl_805758A0);
            c70 = color;
            fn_80386AB4(&c70, (s32) view[2], (s32) view[3], -temp_f28_2, lbl_805758A0);

        }
        if (((s32) lbl_8056FAFC != 0) && (arg3 != NULL) && ((s32) M2C_FIELD(arg4,s32*,0x14) == 0)) {
            if ((s8) lbl_80570AD8 == 0) {
                lbl_80570AD4 = lbl_8056FAE8;
                lbl_80570AD8 = 1;
            }
            {
                f32 pb, pr, pg;
                pr = lbl_80439B88.r * lbl_80570AD4;
                pg = lbl_80439B88.g * lbl_80570AD4;
                pb = lbl_80439B88.b * lbl_80570AD4;
                color.r = pr;
                color.g = pg;
                color.b = pb;
            }
            color.a = M2C_FIELD(arg4,f32*,0x10);
            GXLoadTexObj(tex3,0);
            fn_803169A0(1, 4, 5, 0);
            c60 = color;
            fn_80386AB4(&c60, (s32) view[2], (s32) view[3], lbl_805758A0, lbl_805758A0);
        }
        GXSetTexCopySrc((u16) view[0], (u16) view[1], (u16) view[2], (u16) view[3]);
        GXSetTexCopyDst(M2C_FIELD(arg1,u16*,0x4), M2C_FIELD(arg1,u16*,0x6), M2C_FIELD(arg1,s32*,0x14), (u8) lbl_80570AD0);
        GXCopyTex(M2C_FIELD(arg1,s32*,0x2C), 1);
        fn_803133F0();
        if (arg3 != NULL) {
            color.r = lbl_80439B98.r * lbl_8056FB00;
            color.g = lbl_80439B98.g * lbl_8056FB00;
            color.b = lbl_80439B98.b * lbl_8056FB00;
            temp_f1_6 = (f32)M2C_FIELD(arg3,u16*,4);
            temp_f2_5 = (f32)M2C_FIELD(arg3,u16*,6);
            view[0] = lbl_805758A0;
            view[1] = lbl_805758A0;
            color.a = lbl_80439B98.a;
            view[2] = temp_f1_6;
            view[3] = temp_f2_5;
            if ((s32) lbl_80570ADC != 0) {
                view[2] = temp_f1_6 * lbl_805758B8;
                view[3] = temp_f2_5 * lbl_805758B8;
            }
            fn_80386730(view);
            fn_803869B0((s32) view[2], (s32) view[3]);
            GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
            GXSetTevColorOp(0, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(0, 7, 6, 5, 7);
            GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
            fn_803169A0(1, 1, 0, 5);
            GXLoadTexObj(tex1,0);
            c50 = color;
            fn_80386AB4(&c50, (s32) view[2], (s32) view[3], lbl_805758A0, lbl_805758A0);
            GXSetTexCopySrc((u16) view[0], (u16) view[1], (u16) view[2], (u16) view[3]);
            GXSetTexCopyDst(M2C_FIELD(arg3,u16*,0x4), M2C_FIELD(arg3,u16*,0x6), M2C_FIELD(arg3,s32*,0x14), (u8) lbl_80570ADC);
            GXCopyTex(M2C_FIELD(arg3,s32*,0x2C), 1);
            fn_803133F0();
        }
    }
    view[0] = savedView[0];
    view[1] = savedView[1];
    view[2] = savedView[2];
    view[3] = savedView[3];
    view[4] = savedView[4];
    view[5] = savedView[5];
    fn_80386730(view);
    fn_803869B0((s32) view[2], (s32) view[3]);
    fn_803864E0(&savedColor);
    GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 6, 5, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXLoadTexObj(tex0,0);
    fn_803169A0(1, 1, 0, 5);
    c40 = lbl_80439B68;
    fn_80386AB4(&c40, (s32) view[2], (s32) view[3], lbl_805758A0, lbl_805758A0);
    fn_803169A0(1, 4, 1, 0);
    GXLoadTexObj(tex1,0);
    color.r = lbl_80439BA8.r * lbl_8056FAE8;
    color.g = lbl_80439BA8.g * lbl_8056FAE8;
    color.b = lbl_80439BA8.b * lbl_8056FAE8;
    color.a = lbl_80439BA8.a;
    c30 = color;
    fn_80386AB4(&c30, (s32) view[2], (s32) view[3], lbl_805758A0, lbl_805758A0);
    if ((s32) lbl_80570AE0 != 0) {
        GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        fn_803169A0(0, 1, 0, 5);
        GXLoadTexObj(tex1,0);
        c20 = lbl_80439B68;
        fn_80386AB4(&c20, 0x80, 0x80, lbl_805758A0, lbl_805758BC);
        fn_803169A0(0, 1, 0, 5);
        GXLoadTexObj(tex0,0);
        c10 = lbl_80439B68;
        fn_80386AB4(&c10, 0x80, 0x80, lbl_805758A0, lbl_805758C0);
    }
    GXSetViewport(savedView[0], savedView[1], savedView[2], savedView[3], savedView[4], savedView[5]);
    fn_80316BA0(&cull);
    fn_80316B70(0);
    return 1;
}
#pragma pop
void fn_80387F70(void) {

}

s32 fn_80387F74(void) {
    return 1;
}

void fn_80387F7C(void) {

}

void fn_80387F80(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    fn_8039EBF0(arg0, 0x50);
}

s32 fn_80387F88(void *arg0, s32 arg1) {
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

#pragma opt_lifetimes off
s32 fn_80387FCC(void *arg0, u8 *arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_80382D68(s32, s32);
    u8 *var_r31;
    u32 type;
    f32 a;
    f32 aa;
    f32 bb;
    f32 b;

    fn_8039EBF0((M2C_UNK) arg0, 0x50);
    M2C_FIELD(arg0, void **, 0x50) = NULL;
    if (fn_8039B1D0((s32 *) arg1) == 0x484C4954) {
        var_r31 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r31) == 0x4B464C49) {
            fn_8039EBFC(arg0, fn_8039B1D8(var_r31), 0x50);
            type = M2C_FIELD(arg0, u32 *, 0xC) & 0xFF;
            if (type == 1) {
                M2C_FIELD(arg0, f32 *, 0) = -M2C_FIELD(arg0, f32 *, 0);
                M2C_FIELD(arg0, f32 *, 4) = -M2C_FIELD(arg0, f32 *, 4);
                M2C_FIELD(arg0, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 8);
            } else if (type == 2 || type == 0x12) {
                a = M2C_FIELD(arg0, f32 *, 0x20);
                b = M2C_FIELD(arg0, f32 *, 0x24);
                aa = a * a;
                bb = b * b;
                M2C_FIELD(arg0, f32 *, 0x28) = aa;
                M2C_FIELD(arg0, f32 *, 0x20) = 1.0f / a;
                M2C_FIELD(arg0, f32 *, 0x24) = 1.0f / b;
                M2C_FIELD(arg0, f32 *, 0x2C) = bb;
            }
            M2C_FIELD(arg0, void **, 0x50) = arg1;
            return 1;
        }
    }
    fn_80382D68(3, 0xC);
    return 0;
}
#pragma opt_lifetimes reset

void fn_803880F0(void) {

}

void fn_803880F4(void *arg0, s32 arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x30, arg1, 0x10);
}

void fn_80388100(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((u8 *)arg0 + 0x40, arg1, 0x10);
}

void fn_8038810C(f32 *arg0, f32 *arg1) {
    f32 x;
    f32 y;
    f32 z;

    x = -arg1[0];
    y = -arg1[1];
    z = -arg1[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void fn_80388134(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x10) = M2C_FIELD(arg1, f32 *, 0x0);
    M2C_FIELD(arg0, f32 *, 0x14) = M2C_FIELD(arg1, f32 *, 0x4);
    M2C_FIELD(arg0, f32 *, 0x18) = M2C_FIELD(arg1, f32 *, 0x8);
}

#pragma scheduling off
void fn_80388150(void *arg0, f32 farg0, f32 farg1) {
    extern f32 lbl_805758D0;
    f32 y2 = farg1 * farg1;
    f32 x2;
    f32 one = lbl_805758D0;
    f32 ix;

    x2 = farg0 * farg0;
    ix = one / farg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = y2;
    M2C_FIELD(arg0, f32 *, 0x28) = x2;
    M2C_FIELD(arg0, f32 *, 0x20) = ix;
    farg1 = one / farg1;
    M2C_FIELD(arg0, f32 *, 0x24) = farg1;
}
#pragma scheduling reset

void fn_80388178(void *arg0, f32 farg0) {
    extern f32 lbl_805758D0;
    f32 one = lbl_805758D0;

    M2C_FIELD(arg0, f32 *, 0x28) = farg0 * farg0;
    farg0 = one / farg0;
    M2C_FIELD(arg0, f32 *, 0x20) = farg0;
}

void fn_80388190(void *arg0, f32 farg0) {
    extern f32 lbl_805758D0;
    f32 one = lbl_805758D0;

    M2C_FIELD(arg0, f32 *, 0x2C) = farg0 * farg0;
    farg0 = one / farg0;
    M2C_FIELD(arg0, f32 *, 0x24) = farg0;
}

void fn_803881A8(void *arg0, s32 arg1) {
    if (arg1 == 3 || arg1 == 6) {
        M2C_FIELD(arg0, s32 *, 0xC) = (M2C_FIELD(arg0, s32 *, 0xC) & 0xFFFFFF00) | 1;
        return;
    }
    if (arg1 == 4) {
        M2C_FIELD(arg0, s32 *, 0xC) = (M2C_FIELD(arg0, s32 *, 0xC) & 0xFFFFFF00) | 2;
        return;
    }
    if (arg1 == 7) {
        M2C_FIELD(arg0, s32 *, 0xC) = (M2C_FIELD(arg0, s32 *, 0xC) & 0xFFFFFF00) | 0x12;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) &= 0xFFFFFF00;
}

#pragma dont_inline on
void fn_80388214(s32 arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x30, 0x10);
}

void fn_80388220(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x40, 0x10);
}

void fn_8038822C(f32 *arg0, f32 *arg1) {
    f32 x;
    f32 y;
    f32 z;

    x = -arg1[0];
    y = -arg1[1];
    z = -arg1[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void fn_80388254(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x18);
}

#pragma dont_inline off

#pragma dont_inline off

f32 fn_80388270(void *arg0) {
    extern f32 lbl_805758D0;
    return lbl_805758D0 / M2C_FIELD(arg0, f32 *, 0x20);
}

f32 fn_80388280(void *arg0) {
    extern f32 lbl_805758D0;
    return lbl_805758D0 / M2C_FIELD(arg0, f32 *, 0x24);
}

s32 fn_80388290(void *arg0) {
    s32 result;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    result = 0;
    if (temp_r0 == 1) {
        result = 3;
    } else if (temp_r0 == 2) {
        result = 4;
    } else if (temp_r0 == 0x12) {
        result = 7;
    }
    return result;
}

void fn_803882CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma push
#pragma global_optimizer on
#pragma optimization_level 3
#pragma opt_propagation off
#pragma opt_lifetimes off
s32 fn_803882DC(u32 *arg0, u8 *arg1) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_8039AFEC(u8 *, s32);
    void fn_80382D68(s32, s32);
    u8 *header;
    u8 *data;
    u32 x;
    f32 y;
    u64 *p;
    arg0[1] = 0;
    if (fn_8039B1D0((s32 *)arg1) == 0x484C4D54) {
        header = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *)header) == 0x4B464C4D) {
            data = fn_8039B1D8(header);
            if (!(M2C_FIELD(header,u16 *,12) & 0x100)) fn_8039AFEC(header,1);
            x = M2C_FIELD(data,u32 *,0);
            M2C_FIELD(data,u32 *,0) = __lwbrx(&x,0);
            y = M2C_FIELD(data,f32 *,4);
            M2C_FIELD(data,u32 *,4) = __lwbrx(&y,0);
            p = M2C_FIELD(data,u64 **,8);
            if (p) {
                union { u64 q; u32 w[2]; } value;
                value.q = *p;
                *p = SwapU64LocalA(value.q);
            }
            arg0[0] = (u32)data;
            arg0[1] = (u32)arg1;
            return 1;
        }
    }
    fn_80382D68(3,13);
    return 0;
}
#pragma pop
void fn_80388408(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

static inline void fn_80388418_set(s32 arg0, void *temp_r5, f32 farg2) {
    

    fn_8039EF84(arg0, M2C_FIELD(temp_r5, s32 *, 8), farg2, M2C_FIELD(temp_r5, f32 *, 4));
}

#pragma opt_lifetimes off
void fn_80388418(void *arg0, void *const *arg1, f32 farg2) {
    M2C_UNK fn_803A1100(f32 *, f32 *);
    void *temp_r5 = *arg1;
    u32 type;
    f32 a;
    f32 aa;
    f32 bb;
    f32 b;
    f32 v[3];

    fn_8039EF84((s32)arg0, M2C_FIELD(temp_r5, s32 *, 8), farg2, M2C_FIELD(temp_r5, f32 *, 4));
    type = M2C_FIELD(arg0, u32 *, 0xC) & 0xFF;
    if (type == 1) {
        v[0] = -M2C_FIELD(arg0, f32 *, 0);
        v[1] = -M2C_FIELD(arg0, f32 *, 4);
        v[2] = -M2C_FIELD(arg0, f32 *, 8);
        fn_803A1100(v, v);
        M2C_FIELD(arg0, f32 *, 0) = v[0];
        M2C_FIELD(arg0, f32 *, 4) = v[1];
        M2C_FIELD(arg0, f32 *, 8) = v[2];
    } else if (type == 2 || type == 0x12) {
        a = M2C_FIELD(arg0, f32 *, 0x20);
        b = M2C_FIELD(arg0, f32 *, 0x24);
        aa = a * a;
        bb = b * b;
        M2C_FIELD(arg0, f32 *, 0x28) = aa;
        M2C_FIELD(arg0, f32 *, 0x20) = 1.0f / a;
        M2C_FIELD(arg0, f32 *, 0x24) = 1.0f / b;
        M2C_FIELD(arg0, f32 *, 0x2C) = bb;
    }
}
#pragma opt_lifetimes reset
void fn_803884E8(s32 *arg0) {
    M2C_UNK fn_803A1C64();
    *arg0 = 0;
    fn_803A1C64();
}

void fn_803884F4(s32 *arg0) {
    void fn_803A1CF4(s32 *);

    fn_803A1CF4(arg0);
    *arg0 = 0;
}

#pragma push
#pragma auto_inline off
void fn_80388528(void *arg0, void *arg1, s32 arg2, u32 arg3) {
    void fn_8038C190();
    fn_8038C190(arg0, arg1, arg2, arg3);
}

#pragma use_lmw_stmw on
void fn_8038852C(u8 *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    typedef struct { s32 a; s32 b; } Slot;
    s32 fn_80392878(s32);
    s32 *obj;
    u32 i;
    Slot *slot;

    for (; arg0 != arg1; arg0 += 0x60) {
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            slot = (Slot *)(arg0 + 0x20);
            obj = arg2;
            for (i = 0; i < 3; i++) {
                if (slot[i].a != 0 && fn_80392878(obj[i]) != 0) {
                    fn_80388528((void *)obj[i], (void *)((s32)slot + i * 8), arg3, i);
                }
            }
        }
    }
}

#pragma use_lmw_stmw on
void fn_803885D4(void *arg0,void *arg1,void *arg2){
extern s32 lbl_80570BB0;
void fn_8039B420(s32*,s32*,s32*);
s32 fn_80390EEC(s32,s32,s32,s32,void*);
s32 fn_80390CDC(s32,s32,s32,s32,void*);
s32 saved[3];
s32 bytes;
s32 q;
u8 *p,*end;
s32 context=lbl_80570BB0+0xFC00;
s32 n,result;
fn_8039B420(&saved[0],&saved[1],&saved[2]);
p=M2C_FIELD(arg0,u8**,0xC);
q=(s32)arg1;
end=p+M2C_FIELD(arg0,s16*,4)*0x60;
while(p!=end){
result=fn_80390EEC(context,q,M2C_FIELD(p,s32*,0x5C),M2C_FIELD(p,s16*,0x5A),lbl_8056E420);
if(result==1){s32 n; n=M2C_FIELD(p,s16*,0x58)+1;p+=n*0x60;q+=n*0x30;}
else if(result==0){n=M2C_FIELD(p,s16*,0x58)+1;bytes=n*0x60;fn_8038852C(p,p+bytes,saved,(s32)arg1);p+=bytes;q+=n*0x30;}
else{
if(M2C_FIELD(p,s32*,0x18)){
fn_80390CDC(context,q,M2C_FIELD(p,s32*,0x1C),M2C_FIELD(p,s32*,0x18),lbl_8056E420);
fn_8038852C(p,p+0x60,saved,(s32)arg1);}
p+=0x60;q+=0x30;
}
}
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma pop

#pragma dont_inline on
void fn_803886F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5) {
    M2C_UNK fn_8038CCEC();

    fn_8038CCEC(M2C_FIELD(arg0, s32 *, 0x10), arg2, arg3);
}
#pragma dont_inline off

#pragma use_lmw_stmw on
void fn_80388700(u8 *arg0, u8 *arg1, void **arg2, s32 arg3, s32 arg4) {
    typedef struct { s32 a; s32 b; } Slot;
    s32 fn_80392878(s32);
    void **obj;
    s32 count;
    u32 i;
    Slot *slot;

    count = M2C_FIELD(arg2, s32 *, 0xC);
    for (; arg0 != arg1; arg0 += 0x60) {
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            slot = (Slot *)(arg0 + 0x20);
            obj = arg2;
            for (i = 0; i < 3; i++) {
                if (slot[i].a != 0 && fn_80392878(M2C_FIELD(obj[i], s32 *, 0x10)) != 0) {
                    fn_803886F0(obj[i], count, (s32)slot + i * 8, arg3, i, arg4);
                }
            }
        }
    }
}

#pragma use_lmw_stmw on
void fn_803887BC(void *arg0, void *arg1, void *arg2) {
#pragma dont_inline on
extern s32 lbl_80570BB0, lbl_80570C00;
extern s32 lbl_8056EB40[];
void fn_8039B500(s32*,s32*,s32*);
s32 fn_80390EEC(s32,s32,s32,s32,void*);
s32 fn_80390CDC(s32,s32,s32,s32,void*);

s32 saved[4];
s32 bytes;
u8 *p,*end;
s32 q;
s32 context=lbl_80570BB0+0xFC00;
s32 n,result;
saved[3]=lbl_80570C00;
if(lbl_8056E020[250]==30) {
if(M2C_FIELD(lbl_8056E4A0,s32*,12)&1) fn_8039B500(saved,saved+1,saved+2);
else saved[0]=saved[1]=saved[2]=M2C_FIELD(lbl_8056EB40,s32*,4);
} else fn_8039B500(saved,saved+1,saved+2);
p=M2C_FIELD(arg0,u8**,12); q=(s32)arg1;
end=p+M2C_FIELD(arg0,s16*,4)*0x60;
while(p!=end){
result=fn_80390EEC(context,q,M2C_FIELD(p,s32*,0x5C),M2C_FIELD(p,s16*,0x5A),lbl_8056E420);
if(result==1){s32 n; n=M2C_FIELD(p,s16*,0x58)+1;p+=n*0x60;q+=n*0x30;}
else if(result==0){n=M2C_FIELD(p,s16*,0x58)+1;bytes=n*0x60;fn_80388700(p,p+bytes,(void**)saved,(s32)arg1,result);p+=bytes;q+=n*0x30;}
else{
if(M2C_FIELD(p,s32*,0x18)){
result=fn_80390CDC(context,q,M2C_FIELD(p,s32*,0x1C),M2C_FIELD(p,s32*,0x18),lbl_8056E420);
if(result==0)fn_80388700(p,p+0x60,(void**)saved,(s32)arg1,result);
else if(result!=1)fn_80388700(p,p+0x60,(void**)saved,(s32)arg1,result);
}
p+=0x60;q+=0x30;
}
}
}
#pragma use_lmw_stmw reset

#pragma push
#pragma opt_common_subs off
void fn_80388968(void **arg0) {
void fn_80388C98(void);
s32 fn_80388CAC(s32);
void fn_8038E668(u16 *,u16 *,s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32 *);
void fn_8038D0F4();
void fn_803885D4(void *,void *,void *);
void fn_803887BC(void *,void *,void *);
extern s32 lbl_8056E500[];
extern u8 lbl_8056EA30[48];
extern f32 lbl_8056FB08;
u8 *buf;
u8 *end;
s32 n;
u16 *idx;
void *p;
f32 saved;
p=*arg0;
fn_80388C98();
n=M2C_FIELD(p,s16*,4)+M2C_FIELD(p,s16*,0x14);
buf=(u8*)fn_80388CAC(n*0x60);
end=buf+n*0x30;
idx=(u16*)fn_80388CAC(M2C_FIELD(p,s16*,4)*2);
fn_8038E668((u16*)idx,M2C_FIELD(p,u16**,8),M2C_FIELD(p,s16*,4));
fn_8038E8B8((s32)buf,M2C_FIELD(p,s32*,0x10),M2C_FIELD(p,s32*,0xC),(s32)idx,M2C_FIELD(p,s16*,4),(s32*)lbl_8056EA30);
saved=((f32*)lbl_8056E500)[16];
((f32*)lbl_8056E500)[16]=lbl_8056FB08;
((void (*)(void*))fn_8038D0F4)(buf+M2C_FIELD(p,s16*,0x16)*0x30);
if(M2C_FIELD(p,u32*,0)&0x8000) fn_803887BC(p,buf,end);
else fn_803885D4(p,buf,end);
((f32*)lbl_8056E500)[16]=saved;
}
#pragma pop

#pragma global_optimizer off
void fn_80388A78(void **arg0, s32 arg1, s32 arg2) {
void fn_80388C98(void);
s32 fn_80388CAC(s32);
void fn_8038E668(u16*,u16*,s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32*);
void fn_8038D0F4();
void fn_803887BC(void*,void*,void*);
void fn_8039E2A8(s32,s32,s32);
extern u8 lbl_8056EA30[48];
extern f32 lbl_8056FB08;

s32 mtx[12];
f32 scale;
u8 *end;
s32 n;
u8 *buf;
s32 idx;
void *p = *arg0;
fn_80388C98();
n = M2C_FIELD(p,s16*,4) + M2C_FIELD(p,s16*,0x14);
buf = (u8*)fn_80388CAC(n*0x60);
idx = fn_80388CAC(M2C_FIELD(p,s16*,4)*2);
fn_8038E668((u16*)idx,M2C_FIELD(p,u16**,8),M2C_FIELD(p,s16*,4));
scale = ((f32*)lbl_8056E500)[16];
((f32*)lbl_8056E500)[16]=lbl_8056FB08;
end = buf+n*0x30;
fn_8038D0F4(lbl_8056EA30);
while(arg2>0) {
fn_8039E2A8((s32)mtx,(s32)lbl_8056EA30,arg1);
fn_8038E8B8((s32)buf,M2C_FIELD(p,s32*,0x10),M2C_FIELD(p,s32*,0xC),idx,M2C_FIELD(p,s16*,4),mtx);
if(M2C_FIELD(p,u32*,0)&0x8000) fn_803887BC(p,buf,end);
else fn_803885D4(p,buf,end);
arg2--; arg1+=0x30;
}
M2C_FIELD(lbl_8056E500,f32*,0x40)=scale;
}
#pragma global_optimizer reset

void fn_80388B9C(s32 arg0) {
    extern s32 lbl_80570AE8;
    lbl_80570AE8 = arg0;
}

s32 fn_80388BA4(s32 **arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;

    temp_r4 = (u8 *) M2C_FIELD(*arg0, s32 *, 0xC) + arg1 * 0x60;
    M2C_FIELD(temp_r4, s32 *, 4) |= 0x40000;
    M2C_FIELD(temp_r4, s32 *, 0x50) = arg2;
    return 1;
}

s32 fn_80388BCC(s32 **arg0, s32 arg1) {
    u8 *temp_r4;

    temp_r4 = (u8 *) M2C_FIELD(*arg0, s32 *, 0xC) + arg1 * 0x60;
    M2C_FIELD(temp_r4, s32 *, 4) &= ~0x40000;
    return 1;
}

void fn_80388BF0(s32 arg0, u32 arg1) {
    M2C_UNK memset(M2C_UNK, s32, M2C_UNK);
    s32 fn_803AA9C0(void);
    extern s32 lbl_8056D5F0[];
    s32 temp_r3;
    u32 temp_r7;

    memset((M2C_UNK) lbl_8056D5F0, 0, 0x30);
    lbl_8056D5F0[11] = arg1;
    temp_r3 = fn_803AA9C0();
    temp_r7 = arg1 - temp_r3;
    lbl_8056D5F0[9] = temp_r3;
    lbl_8056D5F0[8] = arg0;
    lbl_8056D5F0[2] = temp_r7 >> 1;
    lbl_8056D5F0[1] = arg0 + temp_r3;
    lbl_8056D5F0[5] = 0;
    temp_r7 -= lbl_8056D5F0[2];
    lbl_8056D5F0[4] = temp_r7;
    lbl_8056D5F0[3] = lbl_8056D5F0[1] + lbl_8056D5F0[2];
    lbl_8056D5F0[6] = lbl_8056D5F0[1];
    lbl_8056D5F0[7] = lbl_8056D5F0[3];
}

#pragma push
#pragma auto_inline off
s32 fn_80388C88(void) {
    extern s32 lbl_8056D5F0[];
    return lbl_8056D5F0[8];
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_80388C98(void) {
    extern s32 lbl_8056D5F0[];
    lbl_8056D5F0[0] = lbl_8056D5F0[1];
}
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_80388CAC(s32 arg0) {
    extern s32 lbl_8056D5F0[];
    s32 old;

    old = lbl_8056D5F0[0];
    lbl_8056D5F0[0] = old + ((arg0 + 0x1F) & ~0x1F);
    return old;
}
#pragma pop

void fn_80388CC8(void) {
    extern s32 lbl_8056D5F0[];
    lbl_8056D5F0[10] = lbl_8056D5F0[0];
}

s32 fn_803AA9C0(void);
f32 fn_803A1194();
void fn_80388CDC(void) {
    extern s32 lbl_8056D5F0[];
    lbl_8056D5F0[0] = lbl_8056D5F0[10];
}

s32 fn_80388CF0(s32 arg0) {
    extern s32 lbl_8056D5F0[];
    s32 temp_r3;
    s32 temp_r6;

    temp_r6 = arg0 + 0x1F;
    temp_r6 &= ~0x1F;
    if ((u32) (lbl_8056D5F0[5] + temp_r6) > (u32) lbl_8056D5F0[4]) {
        lbl_8056D5F0[5] = 0;
    }
    temp_r3 = lbl_8056D5F0[3] + lbl_8056D5F0[5];
    lbl_8056D5F0[5] += temp_r6;
    return temp_r3;
}

void fn_80388D3C(s32 arg0) {
    s32 fn_80388CAC(M2C_UNK);
    M2C_UNK fn_803AA760(s32, s32, M2C_UNK);
    fn_803AA760(arg0, fn_80388CAC(0), 0x100000);
}

void fn_80388D7C(f32 *arg0, const f32 *arg1, s32 arg2) {
    extern const f64 lbl_805758E0;
    extern f32 lbl_805758E8;
    f32 temp_f1;

    temp_f1 = fn_803A1194(arg2);
    arg0[0] = arg1[0] * temp_f1;
    if (arg0[0] > lbl_805758E0) {
        arg0[0] = lbl_805758E8;
    }
    arg0[1] = arg1[1] * temp_f1;
    if (arg0[1] > lbl_805758E0) {
        arg0[1] = lbl_805758E8;
    }
    arg0[2] = arg1[2] * temp_f1;
    if (arg0[2] > lbl_805758E0) {
        arg0[2] = lbl_805758E8;
    }
    arg0[3] = arg1[3];
}

#pragma scheduling 750
void fn_80388E20(void) {
f32 pos[4],dir[4],c[4];
Color4b color;
u32 count=0,mask=0,used=0,n;
u32 offset=0;
u8 *light;

f32 angle;
lbl_80570AF8=0;
for(n=4;n<15;n++) {
light=lbl_8056D638+n*0x40;
if(!(lbl_8056E020[0xAC/4]&(1<<n))) continue;
if(n<7) {
struct {u8 *ptr;} current;current.ptr=lbl_8056E678+0x98+offset;
fn_803A1100(dir,(f32 *)current.ptr);
pos[0]=dir[0]*lbl_8056FB18;pos[1]=dir[1]*lbl_8056FB18;pos[2]=dir[2]*lbl_8056FB18;
if(lbl_80570AFC) {color.r=lbl_8056FB1C[0];color.g=lbl_8056FB1C[1];color.b=lbl_8056FB1C[2];color.a=lbl_8056FB1C[3];}
else {fn_80388D7C(c,(f32 *)(current.ptr+0x10),(s32)current.ptr);color.r=(s32)(lbl_805758EC*c[0]);color.g=(s32)(lbl_805758EC*c[1]);color.b=(s32)(lbl_805758EC*c[2]);color.a=(s32)(lbl_805758EC*c[3]);}
{Color4b copy=color;GXInitLightColor(light,&copy);}
GXInitLightPos(light,pos[0],pos[1],pos[2]);GXInitLightDir(light,dir[0],dir[1],dir[2]);GXInitLightAttn(light,lbl_805758E8,lbl_805758F0,lbl_805758F0,lbl_805758F0,lbl_805758F0,lbl_805758F0);GXInitLightDistAttn(light,0,lbl_805758E8,lbl_805758F4);
used++;offset+=0x20;
} else {
u32 type=lbl_8056E020[(n-7)*20+93];
struct {u8 *ptr;} current;current.ptr=lbl_8056E678+(s32)(n-7)*0x50;
switch(type & 255) {
case 1:
dir[0]=M2C_FIELD(current.ptr,f32 *,0xF8);dir[1]=M2C_FIELD(current.ptr,f32 *,0xFC);dir[2]=M2C_FIELD(current.ptr,f32 *,0x100);
fn_80388D7C(c,(f32 *)(current.ptr+0x128),(s32)dir);color.r=(s32)(lbl_805758EC*c[0]);color.g=(s32)(lbl_805758EC*c[1]);color.b=(s32)(lbl_805758EC*c[2]);color.a=(s32)(lbl_805758EC*c[3]);
{Color4b copy=color;GXInitLightColor(light,&copy);}
pos[0]=dir[0]*lbl_8056FB18;pos[1]=dir[1]*lbl_8056FB18;pos[2]=dir[2]*lbl_8056FB18;GXInitLightPos(light,pos[0],pos[1],pos[2]);GXInitLightDir(light,dir[0],dir[1],dir[2]);GXInitLightAttn(light,lbl_805758E8,lbl_805758F0,lbl_805758F0,lbl_805758F0,lbl_805758F0,lbl_805758F0);GXInitLightDistAttn(light,0,lbl_805758E8,lbl_805758F4);
break;
case 2:
color.r=(s32)(lbl_805758EC*M2C_FIELD(current.ptr,f32 *,0x128));color.g=(s32)(lbl_805758EC*M2C_FIELD(current.ptr,f32 *,0x12C));color.b=(s32)(lbl_805758EC*M2C_FIELD(current.ptr,f32 *,0x130));color.a=(s32)(lbl_805758EC*M2C_FIELD(current.ptr,f32 *,0x134));
pos[0]=M2C_FIELD(current.ptr,f32 *,0x108);pos[1]=M2C_FIELD(current.ptr,f32 *,0x10C);pos[2]=M2C_FIELD(current.ptr,f32 *,0x110);
dir[0]=M2C_FIELD(current.ptr,f32 *,0xF8);dir[1]=M2C_FIELD(current.ptr,f32 *,0xFC);dir[2]=M2C_FIELD(current.ptr,f32 *,0x100);
{Color4b copy=color;GXInitLightColor(light,&copy);}
fn_8039DF20(M2C_FIELD(current.ptr,f32 *,0x120));
angle=fn_8039DF20(M2C_FIELD(current.ptr,f32 *,0x124));
GXInitLightPos(light,pos[0],pos[1],pos[2]);
GXInitLightAttn(light,lbl_805758E8,lbl_805758F0,lbl_805758F0,lbl_805758F0,lbl_805758F0,lbl_805758F0);
GXInitLightDistAttn(light,2,angle,lbl_8056FB20);
break;
case 0x12:
if(used>=3) continue;
current.ptr=lbl_8056E678+0x98+offset;
fn_803A1100(dir,(f32 *)current.ptr);pos[0]=dir[0]*lbl_8056FB18;pos[1]=dir[1]*lbl_8056FB18;pos[2]=dir[2]*lbl_8056FB18;
fn_80388D7C(c,(f32 *)(current.ptr+0x10),(s32)current.ptr);color.r=(s32)(lbl_805758EC*c[0]);color.g=(s32)(lbl_805758EC*c[1]);color.b=(s32)(lbl_805758EC*c[2]);color.a=(s32)(lbl_805758EC*c[3]);
{Color4b copy=color;GXInitLightColor(light,&copy);}
GXInitLightPos(light,pos[0],pos[1],pos[2]);GXInitLightDir(light,dir[0],dir[1],dir[2]);GXInitLightAttn(light,lbl_805758E8,lbl_805758F0,lbl_805758F0,lbl_805758F0,lbl_805758F0,lbl_805758F0);GXInitLightDistAttn(light,0,lbl_805758E8,lbl_805758F4);
used++;offset+=0x20;
break;
default:continue;
}
}
GXLoadLightObjImm(light,1<<count);mask|=1<<count;count++;
}
lbl_80570AF8=mask;
}
#pragma scheduling reset

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma push
#pragma opt_lifetimes off
void fn_803893C8(void *arg0,void *arg1,void *arg2,u32 flags,u32 slot,u32 dst,u32 src,u32 count) {
extern f32 lbl_805758F0;
extern const f32 lbl_805758F8,lbl_805758EC;
u32 i;
s32 off16,off4,off8;
f32 *weights;
u32 m200; s32 src16,dst16; u32 m100,m800; s32 dst4,src4; u32 m1000; s32 src8,dst8; u32 m2000;
if(!M2C_FIELD(arg0,void **,8) || lbl_805758F0==M2C_FIELD((u8*)arg2+slot*4,f32*,36)) flags&=~512U;
if(!M2C_FIELD(arg0,void **,20) || lbl_805758F0==M2C_FIELD((u8*)arg2+slot*4,f32*,0)) flags&=~256U;
if(!M2C_FIELD(arg0,void **,12) || lbl_805758F0==M2C_FIELD((u8*)arg2+slot*4,f32*,108)) flags&=~2048U;
if(!M2C_FIELD(arg0,void **,16) || lbl_805758F0==M2C_FIELD((u8*)arg2+slot*4,f32*,144)) flags&=~4096U;
if(!M2C_FIELD(arg0,void **,24) || lbl_805758F0==M2C_FIELD((u8*)arg2+slot*4,f32*,180)) flags&=~8192U;
if(!M2C_FIELD(arg0,void **,40) || lbl_805758F0==M2C_FIELD((u8*)arg2+slot*4,f32*,72)) flags&=~1024U;
weights=(f32*)arg2+slot;
m200=flags&512; src16=src*16; dst16=dst*16; m100=flags&256; m800=flags&0x800; dst4=dst*4; src4=src*4; m1000=flags&4096; src8=src*8; dst8=dst*8; m2000=flags&8192;
off16=0;off4=0;off8=0;
for(i=0;i<count;i++) {
if(m200) {
u8 *sourceBase=M2C_FIELD(arg1,u8 **,8);
s32 sourceIndex=off16+src16;
s32 index=off16+dst16;
f32 weight=weights[9];
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,8)+index,f32*,0) = weight*M2C_FIELD(sourceBase,f32*,sourceIndex)+M2C_FIELD(M2C_FIELD(arg0,u8 **,8),f32*,index);
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,8)+index,f32*,4) = weight*M2C_FIELD(sourceBase+sourceIndex,f32*,4)+M2C_FIELD(M2C_FIELD(arg0,u8 **,8),f32*,index+4);
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,8)+index,f32*,8) = weight*M2C_FIELD(sourceBase+sourceIndex,f32*,8)+M2C_FIELD(M2C_FIELD(arg0,u8 **,8),f32*,index+8);
}if(m100) {
u8 *sourceBase=M2C_FIELD(arg1,u8 **,20);
s32 sourceIndex=off16+src16;
s32 index=off16+dst16;
f32 weight=weights[0];
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,20)+index,f32*,0) = weight*M2C_FIELD(sourceBase,f32*,sourceIndex)+M2C_FIELD(M2C_FIELD(arg0,u8 **,20),f32*,index);
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,20)+index,f32*,4) = weight*M2C_FIELD(sourceBase+sourceIndex,f32*,4)+M2C_FIELD(M2C_FIELD(arg0,u8 **,20),f32*,index+4);
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,20)+index,f32*,8) = weight*M2C_FIELD(sourceBase+sourceIndex,f32*,8)+M2C_FIELD(M2C_FIELD(arg0,u8 **,20),f32*,index+8);
}if(m800) {
u32 *out=(u32*)((u8*)M2C_FIELD(arg0,void **,12)+(off4+dst4));
u32 a=*out;
u32 b=M2C_FIELD((u8*)M2C_FIELD(arg1,void **,12)+(off4+src4),u32*,0);
Color4f result, input, product;
f32 weight;

weight=weights[27];
result.a=lbl_805758F8*(f32)(a>>24); result.b=lbl_805758F8*(f32)((a>>16)&255);
result.g=lbl_805758F8*(f32)((a>>8)&255); result.r=lbl_805758F8*(f32)(a&255);
input.a=lbl_805758F8*(f32)(b>>24); input.b=lbl_805758F8*(f32)((b>>16)&255);
input.g=lbl_805758F8*(f32)((b>>8)&255); input.r=lbl_805758F8*(f32)(b&255);
product=ScaleColor893C8(&input,weight);
result.r=result.r+product.r; result.g=result.g+product.g; result.b=result.b+product.b; result.a=result.a+product.a;
{u32 r=(u8)(s32)(lbl_805758EC*result.r);u32 g=(u8)(s32)(lbl_805758EC*result.g);u32 a=(s32)(lbl_805758EC*result.a);u32 b=(u8)(s32)(lbl_805758EC*result.b);
r|=g<<8;b=(b<<16)|(a<<24);*out=r|b;}
}
if(m1000) {
u8 *sourceBase=M2C_FIELD(arg1,u8 **,16);
s32 index=off8+dst8;
f32 weight=weights[36];
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,16)+index,f32*,0) = weight*M2C_FIELD(sourceBase,f32*,off8+src8)+M2C_FIELD(M2C_FIELD(arg0,void **,16),f32*,index);
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,16)+index,f32*,4) = weight*M2C_FIELD(sourceBase+(off8+src8),f32*,4)+M2C_FIELD(M2C_FIELD(arg0,void **,16),f32*,index+4);
}if(m2000) {
u8 *sourceBase=M2C_FIELD(arg1,u8 **,24);
s32 index=off8+dst8;
f32 weight=weights[45];
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,24)+index,f32*,0) = weight*M2C_FIELD(sourceBase,f32*,off8+src8)+M2C_FIELD(M2C_FIELD(arg0,void **,24),f32*,index);
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,24)+index,f32*,4) = weight*M2C_FIELD(sourceBase+(off8+src8),f32*,4)+M2C_FIELD(M2C_FIELD(arg0,void **,24),f32*,index+4);
}off16+=16;off4+=4;off8+=8;
}
if((flags&0x400) && M2C_FIELD(arg0,u32*,0)==M2C_FIELD(arg1,u32*,0)) {
for(i=0,off16=0;i<M2C_FIELD(arg0,u32*,36);off16+=24,i++) {
u8 *sourceBase=M2C_FIELD(arg1,u8 **,40);
s32 sourceIndex=off16+src*24;
f32 *input=(f32*)(sourceBase+sourceIndex);
s32 index=off16+dst*24;
f32 weight=weights[18];
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,40)+index,f32*,0)=weight*M2C_FIELD(sourceBase,f32*,sourceIndex)+M2C_FIELD((u8*)M2C_FIELD(arg0,void **,40)+index,f32*,0);
M2C_FIELD((u8*)M2C_FIELD(arg0,void **,40)+index,f32*,4)=weight*input[1]+M2C_FIELD((u8*)M2C_FIELD(arg0,void **,40)+index,f32*,4);
}
}
}
#pragma pop
#pragma use_lmw_stmw on
#pragma opt_common_subs off
void fn_803898D0(Mesh803898D0 *dst, const Mesh803898D0 *src) {
#pragma dont_inline on
void fn_8039EBFC();
void *vertices;
u32 unk4;
u32 count;
count=M2C_FIELD(src,u32*,0);
unk4=M2C_FIELD(src,u32*,4);
vertices=M2C_FIELD(src,void**,8);
M2C_FIELD(dst,u32*,0)=count;
M2C_FIELD(dst,u32*,4)=unk4;
M2C_FIELD(dst,void**,8)=vertices;
M2C_FIELD(dst,u32*,12)=M2C_FIELD(src,u32*,12);
M2C_FIELD(dst,u32*,16)=M2C_FIELD(src,u32*,16);
M2C_FIELD(dst,u32*,20)=M2C_FIELD(src,u32*,20);
M2C_FIELD(dst,u32*,24)=M2C_FIELD(src,u32*,24);
M2C_FIELD(dst,u32*,28)=M2C_FIELD(src,u32*,28);
M2C_FIELD(dst,u32*,32)=M2C_FIELD(src,u32*,32);
M2C_FIELD(dst,u32*,36)=M2C_FIELD(src,u32*,36);
M2C_FIELD(dst,u32*,40)=M2C_FIELD(src,u32*,40);
M2C_FIELD(dst,u32*,44)=M2C_FIELD(src,u32*,44);
M2C_FIELD(dst,u32*,48)=M2C_FIELD(src,u32*,48);
M2C_FIELD(dst,u32*,52)=M2C_FIELD(src,u32*,52);
if(vertices) { dst->vertices=(void*)fn_80388CF0(count*16); fn_8039EBFC(dst->vertices,vertices,count*16); }
if(src->colors) { dst->colors=(void*)fn_80388CF0(src->count*4); fn_8039EBFC(dst->colors,src->colors,src->count*4); }
if(src->texcoords) { dst->texcoords=(void*)fn_80388CF0(src->count*8); fn_8039EBFC(dst->texcoords,src->texcoords,src->count*8); }
if(src->unk14) { dst->unk14=(void*)fn_80388CF0(src->count*16); fn_8039EBFC(dst->unk14,src->unk14,src->count*16); }
if(src->unk18) { dst->unk18=(void*)fn_80388CF0(src->count*8); fn_8039EBFC(dst->unk18,src->unk18,src->count*8); }
if(src->items) { dst->items=(void*)fn_80388CAC(src->count24*24); fn_8039EBFC(dst->items,src->items,src->count24*24); }
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
void fn_80389A68(void *arg0, s32 arg1) {

 M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
 void fn_803893C8(void*,void*,void*,u32,u32,u32,u32,u32);
 extern f32 lbl_805758E8;
 f32 weights[6][9];
 Mesh803898D0 out;
 u8 *cursor;
 u32 k,i;
 void *entry;
 u32 flags;
 Mesh803898D0 *mesh;
 u32 pos,srcpos;
 s32 input=arg1;


 void *node,*table;
 fn_8039EBF0((s32)weights,0xD8);
 {
 u8 *base=(u8*)input;
 f32 *w=&weights[0][0];
 u8 *p,*v;
 f32 *q;
 u32 mask,i,j;
 for(i=0;i<6;base+=36,i++,w+=9) {
  p=(u8*)input; v=base;
  q=w;
  mask=1<<(i+8);
  for(j=0;j!=M2C_FIELD(input,u32*,4);p+=4,v+=4,q++,j++) {
   if(**M2C_FIELD(p,u32***,8)&mask) {
    q[1]=M2C_FIELD(v,f32*,0x3C);
    w[0]=M2C_FIELD(base,f32*,0x38);
   } else { q[1]=lbl_805758E8; w[0]=lbl_805758E8; }
  }
  w[0]-=lbl_805758E8;
 }
 }
 fn_803898D0(&out,arg0);
 fn_803893C8(&out,arg0,weights,0xFF00,0,0,0,((Mesh803898D0*)arg0)->count);
 {
 for(i=0,cursor=(u8*)input;i!=M2C_FIELD(input,u32*,4);cursor+=4,i++) {
  node=*M2C_FIELD(cursor,void***,8);
  flags=M2C_FIELD(node,u32*,0);
  table=M2C_FIELD(node,void***,8)[lbl_8056D620[1]];
  if(table) {
   table=((void**)table+lbl_8056D620[2])[3];
   if(table) {
    if(lbl_8056D620[4]>=M2C_FIELD(table,u32*,0)) return;
    entry=M2C_FIELD(table,void***,4)[lbl_8056D620[4]];
    if(entry) {
     mesh=M2C_FIELD(entry,Mesh803898D0**,16);
     if(((Mesh803898D0*)arg0)->count==mesh->count) fn_803893C8(&out,mesh,weights,flags,i+1,0,0,mesh->count);
     else {

      MeshPart89A68 *part;
      pos=0; srcpos=0;
      for(k=0;k<M2C_FIELD(entry,u16*,0);k++) {
       part=(MeshPart89A68*)(M2C_FIELD(entry,u8**,4)+k*20);
       if(part->enabled) {
        u32 count=mesh->count;
        if(srcpos<count) {
         u32 n=count-srcpos;
         if(part->count<n) n=part->count;
         fn_803893C8(&out,mesh,weights,flags,i+1,pos,srcpos,n);
        }
        srcpos+=part->count;
       } else fn_803893C8(&out,arg0,weights,flags,i+1,pos,pos,part->count);
       pos+=part->count;
      }
     }
    }
   }
  } else fn_803893C8(&out,arg0,weights,flags,i+1,0,0,((Mesh803898D0*)arg0)->count);
 }
 }
 {
 u32 *d=(u32*)arg0,*s=(u32*)&out;
 ((MeshBlock89A68*)d)[0]=((MeshBlock89A68*)s)[0];
 ((MeshBlock89A68*)d)[1]=((MeshBlock89A68*)s)[1];
 }
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80389E04(s32 arg0, s32 arg1, const u8 *arg2, void *arg3) {
M2C_UNK GXSetCullMode(s32);void GXSetChanAmbColor(s32,Color4b);void GXSetChanMatColor(s32,Color4b);
M2C_UNK GXSetChanCtrl();void GXSetAlphaCompare(s32,s32,s32,s32,s32);void fn_80316660(s32,Color4b,f32,f32,f32,f32);
M2C_UNK fn_803169A0(s32,s32,s32,s32);void fn_80316A90(s32);
void fn_80392710(s32);void fn_80392750(s32);void fn_80393838(void);void fn_8039384C(s32);
void fn_80394EDC(s32,s32*,u32*);void fn_80394FE8(s32,s32);void fn_80394FFC(s32);
void fn_8039C080(Color4f*,Color4f*);void fn_8039C23C(Color4f*,Color4f*);void fn_8039C3F8(f32*,f32*);void fn_8039C5B4(Color4f*,Color4f*);
void fn_8039D0D4(void);s32 fn_8039FFA0(u32);s32 fn_8039FFD8(s32);
extern u8 lbl_8056E558[96];
    void *temp_r31;
    u8 *renderState,*renderOptions;

    MaterialState89E04 material;
    Color4f sp48;
    Color4f sp38;
    Color4f outB,outA;
    Color4b zeroColor,sp10,spC,sp8;
    u8 *var_r25;
    u8 *var_r24;
    u8 *var_r23;
    u8 *var_r4;
    s32 temp_r0_3;
    u32 var_r30;
    s32 temp_r29;
    s32 var_r3;
    s32 *engineState;
    struct { u8 *p; } flags;
    struct { void *p; } entry;
    s32 var_r9;
    s8 temp_r0_5;
    s8 temp_r7;
    u16 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 var_r10;
    void *temp_r22;
    u32 var_r22;
    u32 var_r21;
    u32 var_r21_2;
    u32 var_r5;

    temp_r31 = M2C_FIELD(arg2,void**,0xC);
    renderState=lbl_8056E4A0;renderOptions=lbl_8056E558;
    if (temp_r31 == 0) {
        return -1U;
    }
    engineState=lbl_8056E020;var_r3 = 0;
    if (((s32) M2C_FIELD(engineState,s32*,0x3E8) == 0x1E) || ((s32) M2C_FIELD(engineState,s32*,0x3E8) == 0x32)) {
        var_r3 = 1;
    }
    if (var_r3 != 0) {
        return -1U;
    }
    material.cull = (u8) M2C_FIELD(temp_r31,u16*,0x4);
    material.blend = (u8) M2C_FIELD(temp_r31,u32*,0x88);
    material.specular.r = M2C_FIELD(temp_r31,f32*,0x3C);
    material.specular.g = M2C_FIELD(temp_r31,f32*,0x40);
    material.specular.b = M2C_FIELD(temp_r31,f32*,0x44);
    material.specular.a = M2C_FIELD(temp_r31,f32*,0x48);
    material.ambient.r = M2C_FIELD(temp_r31,f32*,0x1C);
    material.ambient.g = M2C_FIELD(temp_r31,f32*,0x20);
    material.ambient.b = M2C_FIELD(temp_r31,f32*,0x24);
    material.ambient.a = M2C_FIELD(temp_r31,f32*,0x28);
    material.diffuse.r = M2C_FIELD(temp_r31,f32*,0x2C);
    material.diffuse.g = M2C_FIELD(temp_r31,f32*,0x30);
    material.diffuse.b = M2C_FIELD(temp_r31,f32*,0x34);
    material.diffuse.a = M2C_FIELD(temp_r31,f32*,0x38);
    material.emission.r = M2C_FIELD(temp_r31,f32*,0x4C);
    material.emission.g = M2C_FIELD(temp_r31,f32*,0x50);
    material.emission.b = M2C_FIELD(temp_r31,f32*,0x54);
    material.emission.a = M2C_FIELD(temp_r31,f32*,0x58);
    material.cull = (u8) M2C_FIELD(temp_r31,u16*,0x4);
    if ((u32) M2C_FIELD(temp_r31,u32*,0x80) == 1U) {
        if ((u32) M2C_FIELD(temp_r31,u32*,0x84) == 1U) {
            material.modeLo = 0;
            material.modeHi = 0;
        } else {
            material.modeLo = 1;
            material.modeHi = 0;
        }
    } else if ((u32) M2C_FIELD(temp_r31,u32*,0x84) == 1U) {
        material.modeLo = 2;
        material.modeHi = 0;
    } else {
        material.modeLo = 3;
        material.modeHi = 0;
    }
    if (M2C_FIELD(renderState,u32*,0xC) & 2) {
        fn_8039384C(M2C_FIELD(renderOptions,u32*,0x2C));
    } else {
        fn_80393838();
        if (arg0 == 0) {
            arg0 = M2C_FIELD(temp_r31,u32*,0x8);
        }
        if (arg0 == 0) {
            fn_803169A0(0, M2C_FIELD(temp_r31,u32*,0x9C), M2C_FIELD(temp_r31,u32*,0xA0), 0);
        } else if (((s32) lbl_80570B08 != 0) && (((s32) lbl_8056FB24 == 0) || ((u32) lbl_8056FB24 == (u32) M2C_FIELD(temp_r31,u32*,0xA0)))) {
            fn_803169A0(lbl_8056FB28, lbl_8056FB2C, lbl_8056FB30, 0);
        } else {
            fn_803169A0(1, M2C_FIELD(temp_r31,u32*,0x9C), M2C_FIELD(temp_r31,u32*,0xA0), 0);
        }
    }
    if (material.cull == 1) {
        GXSetCullMode(1);
    } else if (material.cull == 2) {
        GXSetCullMode(2);
    } else {
        GXSetCullMode(0);
    }
    fn_80392710(material.blend);
    fn_80392750(material.modeLo);
    if (M2C_FIELD(arg2,u16*,0x2) & 0x4000) {
        GXSetAlphaCompare(6, M2C_FIELD(temp_r31,u8*,0xB0), 0, 7, 0);
        fn_80316A90(0);
    }
    M2C_FIELD(lbl_8056D8B8,u32*,0x4C) = 0;
    M2C_FIELD(lbl_8056D8B8,u32*,0x0) = 0U;
    M2C_FIELD(lbl_8056D8B8,u32*,0x24) = 0;
    M2C_FIELD(lbl_8056D8B8,u32*,0x28) = 0;
    if (arg3 != 0) {
        temp_r0 = M2C_FIELD(arg3,u16*,0xA);
        if ((u32)arg1 != temp_r0) {
            arg1 = temp_r0;
        }
        if ((u16) M2C_FIELD(arg3,u16*,0x8) == 0x10) {
            M2C_FIELD(lbl_8056D8B8,u32*,0x4C) = 1;
        }
    }
    var_r21 = 0U;
    var_r24 = lbl_8056D8B8;
    var_r23 = lbl_8056D8B8;
    while (var_r21 < arg1) {
        temp_r22 = M2C_FIELD(arg2,void**,0xC);
        temp_r0_2 = M2C_FIELD(temp_r22,u32*,0x78);
        if ((temp_r0_2 == 1U) || (temp_r0_2 == 3U) || (temp_r0_2 == 5U)) {
            M2C_FIELD(var_r24,u32*,0x14) = 0x40;
        } else {
            M2C_FIELD(var_r24,u32*,0x14) = 0;
        }
        temp_r3 = M2C_FIELD(temp_r22,u32*,0x78);
        if((u32)(temp_r3-2)<=1)goto texStage;if(temp_r3>=4){if(temp_r3<=5)goto texAll;}goto texDone;
texStage:fn_80394FE8(var_r21,2);goto texDone;
texAll:fn_80394FFC(2);
texDone:
        if ((s16) M2C_FIELD(arg2,s16*,0x4) >= 0) {
            M2C_FIELD(var_r24,u32*,0x4) = fn_8039FFA0(M2C_FIELD(arg2,s16*,4));
        } else {
            M2C_FIELD(var_r24,u32*,0x4) = 0;
        }
        if ((s32) var_r21 == 0) {
            M2C_FIELD(var_r23,f32*,0x2C) = (f32) (M2C_FIELD(renderState,f32*,0x20) * M2C_FIELD(temp_r22,f32*,0x70));
            M2C_FIELD(var_r23,f32*,0x30) = (f32) (M2C_FIELD(renderState,f32*,0x24) * M2C_FIELD(temp_r22,f32*,0x70));
        } else if (var_r21 == 1U) {
            M2C_FIELD(var_r23,f32*,0x2C) = (f32) (M2C_FIELD(renderState,f32*,0x30) * M2C_FIELD(temp_r22,f32*,0x70));
            M2C_FIELD(var_r23,f32*,0x30) = (f32) (M2C_FIELD(renderState,f32*,0x34) * M2C_FIELD(temp_r22,f32*,0x70));
        }
        arg2 += 0x10;
        var_r24 += 4;
        var_r23 += 8;
        var_r21 += 1;
    }
    M2C_FIELD(lbl_8056D8B8,u32*,0x0) = var_r21;
    if (arg3 != 0) {
        var_r21_2 = (u16) M2C_FIELD(arg3,u32*,0x4);
        if (var_r21_2 != 0) {
            var_r25 = lbl_8056D8B8;
            var_r22 = 0U;
            do {
                if (var_r21_2 & 0xF) {
                    if (var_r21_2 & 1) {
                        M2C_FIELD(var_r25,u32*,0x4) = fn_8039FFD8(var_r22);
                    } else if (var_r21_2 & 2) {
                        M2C_FIELD(var_r25,u32*,0x4) = (u32)lbl_8056D570;
                    } else if (var_r21_2 & 4) {
                        M2C_FIELD(var_r25,u32*,0x4) = (u32)lbl_8056D570;
                    }
                }
                var_r22 += 1;
                var_r25 += 4;
                if ((u32) M2C_FIELD(lbl_8056D8B8,u32*,0x0) < var_r22) {
                    M2C_FIELD(lbl_8056D8B8,u32*,0x0) = var_r22;
                }
                var_r21_2 >>= 4;
            } while (var_r21_2 != 0);
        }
        var_r5 = 0U;
        var_r4 = lbl_8056D8B8;
        while (var_r5 < (u32) M2C_FIELD(lbl_8056D8B8,u32*,0x0)) {
            temp_r0_3 = M2C_FIELD(arg3,u32*,0x10);
            if (temp_r0_3 != 0) {
                M2C_FIELD(var_r4,u32*,0x14) = temp_r0_3;
            }
            arg3 = (u8*)arg3+4;
            var_r4 += 4;
            var_r5 += 1;
            }
    }
    flags.p=lbl_8056D8B8;
    var_r9 = 0;
    M2C_FIELD(flags.p,u32*,0x24) = 0;
    var_r10 = 0U;
    M2C_FIELD(flags.p,u32*,0x28) = 0;
    while (var_r10 < (u32) M2C_FIELD(lbl_8056D8B8,u32*,0x0)) {
        entry.p = flags.p + var_r9;
        M2C_FIELD(flags.p,u32*,0x24) = (s32) (M2C_FIELD(flags.p,u32*,0x24) | M2C_FIELD(entry.p,u32*,0x14));
        temp_r0_4 = M2C_FIELD(entry.p,u32*,0x14);
        if(temp_r0_4==0x20)goto white;if((s32)temp_r0_4==0)goto normal;goto flagsDone;
white:M2C_FIELD(entry.p,u32*,4)=(u32)lbl_8056D570;goto flagsDone;
normal:M2C_FIELD(entry.p,u32*,0x14)=1;M2C_FIELD(flags.p,u32*,0x28)++;
flagsDone:
        var_r10 += 1;
        var_r9 += 4;
    }
    fn_8039C3F8((f32*)&outA, (f32*)&material.specular);
    fn_8039C080(&outB, &material.ambient);
    fn_8039C23C(&sp38, &material.diffuse);
    fn_8039C5B4(&sp48, &material.emission);
    if ((s32) M2C_FIELD(temp_r31,u32*,0x18) == 0) {
        fn_8039D0D4();
    } else {
        zeroColor.a = 0;
        zeroColor.b = 0;
        zeroColor.g = 0;
        zeroColor.r = 0;
        sp10 = zeroColor;
        fn_80316660(0, sp10, lbl_805758F0, lbl_805758F0, lbl_805758F0, lbl_805758F0);
    }
    var_r30 = 1U;
    temp_r29 = lbl_80570AF8;
    if ((s32) M2C_FIELD(temp_r31,u32*,0x7C) == 0) {
        var_r30 = 0U;
    } else if ((s32) M2C_FIELD(temp_r31,u32*,0xC) != 0) {
        var_r30 = 0U;
    }
    if (M2C_FIELD(lbl_8056D8B8,u32*,0x24) & 0x80) {
        outB.r = M2C_FIELD(lbl_80439BB8,f32*,0x0);
        outB.g = M2C_FIELD(lbl_80439BB8,f32*,0x4);
        outB.b = M2C_FIELD(lbl_80439BB8,f32*,0x8);
        outB.a = M2C_FIELD(lbl_80439BB8,f32*,0xC);
    } else if (var_r30 == 1U) {
        outB.r = M2C_FIELD(lbl_8056E678,f32*,0x78);
        outB.g = M2C_FIELD(lbl_8056E678,f32*,0x7C);
        outB.b = M2C_FIELD(lbl_8056E678,f32*,0x80);
        outB.a = M2C_FIELD(lbl_8056E678,f32*,0x84);
    }
    lbl_80570B04.r = (s8) (lbl_805758EC * outB.r);
    lbl_80570B04.g = (s8) (lbl_805758EC * outB.g);
    lbl_80570B04.b = (s8) (lbl_805758EC * outB.b);
    lbl_80570B04.a=(u8)(s32)(lbl_805758EC*outB.a);
    lbl_80570B00.r = (s8) (lbl_805758EC * outA.r);
    lbl_80570B00.g = (s8) (lbl_805758EC * outA.g);
    lbl_80570B00.b = (s8) (lbl_805758EC * outA.b);
    lbl_80570B00.a=(u8)(s32)(lbl_805758EC*outA.a);
    if (lbl_80570B04.a == 0) {
        return -1U;
    }
    if (lbl_80570B00.a == 0) {
        return -1U;
    }
    spC = lbl_80570B04;
    GXSetChanAmbColor(4, spC);
    sp8 = lbl_80570B00;
    GXSetChanMatColor(4, sp8);
    if ((s32) lbl_80570B0C != 0) {
        var_r30 = 0U;
    }
    if ((s32) M2C_FIELD(temp_r31,u32*,0x14) != 0) {
        GXSetChanCtrl(4, var_r30, 0, 0, temp_r29, 2, 1);
        lbl_80570B00.a = -1;
        lbl_80570B00.b = -1;
        lbl_80570B00.g = -1;
        lbl_80570B00.r = -1;
    } else {
        GXSetChanCtrl(4, var_r30, 0, 1, temp_r29, 2, 1);
    }
    fn_80394EDC(M2C_FIELD(lbl_8056D8B8,u32*,0x0), (s32*)(lbl_8056D8B8 + 4), (u32*)(lbl_8056D8B8 + 0x14));
    var_r22 = 0U;
    while (var_r22 < arg1) {
        fn_80394FE8(var_r22, 1);
        var_r22 += 1;
    }
    fn_80394FFC(1);
    return M2C_FIELD(lbl_8056D8B8,u32*,0x0);
}
#pragma global_optimizer reset
#pragma pop

void *fn_8038A62C(Mesh803898D0 *arg0, f32 (*arg1)[12]) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();
    extern f32 lbl_805758F0;
    s32 offset;
    f32 *out;
    u32 i, j;
    f32 *result;
    u8 *entry;
    f32 zero;
    result = (f32*)fn_80388CAC(arg0->count24 * 0x30);
    zero = lbl_805758F0;
    out = result;
    for(i=0,offset=0;i<arg0->count24;offset+=0x18,out+=12,i++) {
        entry=(u8*)arg0->items+offset;
        if(M2C_FIELD(entry,s32*,0x14)) {
            fn_8039EBF0((s32)out,0x30);
            for(j=0;j<M2C_FIELD(entry,u32*,0x14);j++) {
                if(((f32*)entry)[j] > zero) {
                    s32 k;
                    for(k=0;k<12;k++) out[k] += ((f32*)entry)[j]*arg1[entry[0x10+j]][k];
                }
            }
        } else fn_8039EBFC(out,arg1,0x30);
    }
    return result;
}

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma push
#pragma opt_lifetimes off
void fn_8038A7F0(void *arg0, void *arg1) {
    typedef struct { V4M pos; V4M nrm; f32 pad[3]; } TriVtx;
    s32 fn_80388CAC(s32);
    f32 fn_8039E128(f32);
    M2C_UNK fn_8039E5C8(f32 *, s32, f32 *);
    void fn_8039E750(f32 *, f32 *, f32 *);
    void fn_803A1018(f32 *, f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern s32 lbl_80570B10;
    extern u8 lbl_8056E558[];
    extern f32 lbl_80439BC8[];
    extern const f32 lbl_80575908;
    extern f32 lbl_8057590C, lbl_805758E8;
#define CP(d, s) {struct {const V4M *p;} ptr; ptr.p = &(s); (d).x=ptr.p->x; (d).y=ptr.p->y; (d).z=ptr.p->z; (d).w=ptr.p->w;}
    TriVtx tv[3];
    f32 mtx[12];
    V4M a2;
    V4M a1;
    V4M a0;
    s32 tri[3];
    V4M col;
    V4M col2;
    V4M center;
    V4M nrm;
    V4M e1;
    V4M e2;
    V4M dir;
    V4M rnd;
    f32 f31, f30, f29, f28, f27, f26, f25, f24;
    f32 s, c;
    s32 size;
    s32 k;
    s32 outIdx;
    s32 off;
    u8 *buf2;
    u8 *buf1;
    struct { s32 value; } boff;
    s32 i;
    s32 n;
    s32 cnt;
    f32 *cfg;

    n = M2C_FIELD(arg0, s32 *, 0x1C);
    cnt = 0;
    {
    s32 first;
    for (first = 0, off = 0; first < n - 2; first++, off += 2) {
        tri[0] = M2C_FIELD(arg0,u16**,0x20)[first];
        tri[1] = M2C_FIELD(arg0,u16**,0x20)[first+1];
        tri[2] = M2C_FIELD(arg0,u16**,0x20)[first+2];
        if ((tri[0] - tri[2]) * ((tri[0] - tri[1]) * (tri[1] - tri[2])) != 0) {
            cnt += 3;
        }
    }
    }
    size = cnt * 16;
    buf1 = (u8 *)fn_80388CAC(size);
    buf2 = (u8 *)fn_80388CAC(size);
    cfg = (f32 *)lbl_8056E558;
    col = *(V4M *)&cfg[0x50 / 4];
    s = cfg[0x30 / 4];
    c = cfg[0x34 / 4];
    f28 = cfg[0x40 / 4];
    f27 = cfg[0x44 / 4];
    f26 = cfg[0x48 / 4];
    f25 = cfg[0x4C / 4];
    if (lbl_80570B10 != 0) {
        col.x = lbl_80439BC8[0];
        col.y = lbl_80439BC8[1];
        col.z = lbl_80439BC8[2];
        col.w = lbl_80439BC8[3];
    }
    f29 = lbl_80575908;
    boff.value = 0;
    ((s32 *)mtx)[0] = 0;
    ((s32 *)mtx)[1] = 0;
    ((s32 *)mtx)[5] = 0;
    ((s32 *)mtx)[2] = 0;
    ((s32 *)mtx)[9] = 0;
    ((s32 *)mtx)[6] = 0;
    ((s32 *)mtx)[8] = 0;
    ((s32 *)mtx)[10] = 0;
    ((s32 *)mtx)[3] = 0;
    ((s32 *)mtx)[4] = 0;
    ((s32 *)mtx)[7] = 0;
    ((s32 *)mtx)[11] = 0;
    mtx[0] = c;
    mtx[1] = s * s;
    mtx[2] = c * s;
    mtx[5] = c;
    mtx[6] = -s;
    mtx[8] = -s;
    mtx[9] = c * s;
    mtx[10] = c * c;
    col2.x = f29 * col.x;
    col2.x *= f25;
    col2.x = f25 * col2.x;
    col2.y = f29 * col.y;
    col2.y *= f25;
    col2.y = f25 * col2.y;
    col2.z = f29 * col.z;
    col2.z *= f25;
    col2.z = f25 * col2.z;
    f30 = lbl_8057590C;
    outIdx = 0;
    f31 = lbl_805758E8;
    for (i = 0, off = 0; i < n - 2; i++, off += 2) {
        tri[0] = M2C_FIELD(arg0,u16**,0x20)[i];
        tri[1] = M2C_FIELD(arg0,u16**,0x20)[i+1];
        tri[2] = M2C_FIELD(arg0,u16**,0x20)[i+2];
        if ((tri[0] - tri[2]) * ((tri[0] - tri[1]) * (tri[1] - tri[2])) == 0) {
            continue;
        }
        CP(tv[0].pos, ((V4M *)M2C_FIELD(arg0, u8 **, 8))[tri[0]]);
        CP(tv[0].nrm, ((V4M *)M2C_FIELD(arg0, u8 **, 0x14))[tri[0]]);
        CP(tv[1].pos, ((V4M *)M2C_FIELD(arg0, u8 **, 8))[tri[1]]);
        CP(tv[1].nrm, ((V4M *)M2C_FIELD(arg0, u8 **, 0x14))[tri[1]]);
        CP(tv[2].pos, ((V4M *)M2C_FIELD(arg0, u8 **, 8))[tri[2]]);
        CP(tv[2].nrm, ((V4M *)M2C_FIELD(arg0, u8 **, 0x14))[tri[2]]);
        center.x = f30 * (tv[2].pos.x + (tv[0].pos.x + tv[1].pos.x));
        center.y = f30 * (tv[2].pos.y + (tv[0].pos.y + tv[1].pos.y));
        center.z = f30 * (tv[2].pos.z + (tv[0].pos.z + tv[1].pos.z));
        if (i % 2 != 0) {
            V4M_Set(&e1, V4M_Sub(&tv[1].pos, &tv[0].pos));
            V4M_Set(&e2, V4M_Sub(&tv[0].pos, &tv[2].pos));
            fn_803A1018(&nrm.x, &e1.x, &e2.x);
        } else {
            V4M_Set(&e1, V4M_Sub(&tv[0].pos, &tv[1].pos));
            V4M_Set(&e2, V4M_Sub(&tv[0].pos, &tv[2].pos));
            fn_803A1018(&nrm.x, &e1.x, &e2.x);
        }
        V4M_Set(&a0, V4M_ScaleV(V4M_Sub(&tv[0].pos, &center), f28));
        V4M_Set(&a1, V4M_ScaleV(V4M_Sub(&tv[1].pos, &center), f28));
        V4M_Set(&a2, V4M_ScaleV(V4M_Sub(&tv[2].pos, &center), f28));
        fn_8039E750(&a0.x, mtx, &a0.x);
        fn_8039E750(&a1.x, mtx, &a1.x);
        fn_8039E750(&a2.x, mtx, &a2.x);
        fn_8039E750(&nrm.x, mtx, &nrm.x);
        fn_803A1100(&nrm.x, &nrm.x);
        f24 = f27 * (fn_8039E128(lbl_805758E8) - f29) + f31;
        rnd.x = fn_8039E128(f31) - f29;
        rnd.y = fn_8039E128(lbl_805758E8) - f29;
        rnd.z = fn_8039E128(lbl_805758E8) - f29;
        V4M_Set(&dir, V4M_AddV(V4M_Scale(&rnd, f26), &nrm));
        fn_803A1100(&dir.x, &dir.x);
        V4M_AddTo(&center, V4M_AddV(V4M_ScaleV(V4M_Scale(&dir, f24), f25), &col2));
        CP(tv[0].nrm, nrm);
        V4M_Set(&tv[0].pos, V4M_Add(&a0, &center));
        V4M_Set(&tv[1].pos, V4M_Add(&a1, &center));
        CP(tv[1].nrm, nrm);
        V4M_Set(&tv[2].pos, V4M_Add(&a2, &center));
        CP(tv[2].nrm, nrm);
        {
        s32 j;
        for (j = 0; j < 3; j++) {
            k = (outIdx + j) * 16;
            fn_8039E5C8((f32 *)(buf1 + k), (s32)arg1 + M2C_FIELD(M2C_FIELD(arg0, u8 **, 8) + tri[j] * 16, s32 *, 0xC) * 0x30, &tv[j].pos.x);
            fn_8039E750((f32 *)(buf2 + k), (f32 *)((u8 *)arg1 + M2C_FIELD(M2C_FIELD(arg0, u8 **, 8) + tri[j] * 16, s32 *, 0xC) * 0x30), &tv[j].nrm.x);
            M2C_FIELD(buf1 + boff.value + j * 16, s32 *, 0xC) = tri[j];
        }
        }
        outIdx += 3;
        boff.value += 0x30;
    }
    M2C_FIELD(arg0, s32 *, 0) = outIdx;
    M2C_FIELD(arg0, u8 **, 8) = buf1;
    M2C_FIELD(arg0, u8 **, 0x14) = buf2;
#undef CP
}
#pragma pop

void fn_8038B270(Mesh803898D0 *arg0, const f32 *arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    f32 *vertices, *normals;
    f32 *src, *normal, *dst, *out;
    u32 i;
    level = OSDisableInterrupts();
    vertices = (f32 *)fn_80388CF0(arg0->count * 16);
    normals = (f32 *)fn_80388CF0(arg0->count * 16);
    src = arg0->vertices;
    out = normals;
    normal = arg0->unk14;
    dst = vertices;
    for (i = 0; i < arg0->count; i++) {
        const f32 *m = arg1 + ((s32 *)src)[3]*12;
        f32 x = src[0], y = src[1], z = src[2];
        f32 nx = normal[0], ny = normal[1], nz = normal[2];
        f32 dx,dy,dz,ox,oy,oz;
        src += 4;
        dx = m[3] + (m[2]*z + (m[0]*x + m[1]*y));
        dy = m[7] + (m[6]*z + (m[4]*x + m[5]*y));
        dz = m[11] + (m[10]*z + (m[8]*x + m[9]*y));
        ox = nz*m[2] + (nx*m[0] + ny*m[1]);
        oy = nz*m[6] + (nx*m[4] + ny*m[5]);
        oz = nz*m[10] + (nx*m[8] + ny*m[9]);
        dst[0]=dx; dst[1]=dy; dst[2]=dz;
        out[0]=ox; out[1]=oy; out[2]=oz;
        normal += 4;
        dst += 4;
        out += 4;
    }
    arg0->unk14 = normals;
    arg0->vertices = vertices;
    OSRestoreInterrupts(level);
}

void fn_8038B430(f32 *arg0, f32 *arg1, Mesh803898D0 *arg2, f32 (*arg3)[12]) {
 M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
 void fn_8039EBFC();
 M2C_UNK fn_8039E5C8();
 void fn_8039E750();
 f32 matrix[12];
 s32 offset;
 f32 *out0,*out1;
 u32 i,j;
 s32 k;
 u8 *entry;
 s32 offset2;
 f32 *out2,*out3;
 u32 i2;
 if(arg2->count24) {
 out0=arg0;out1=arg1;
 for(i=0,offset=0;i<arg2->count;offset+=16,out0+=4,out1+=4,i++) {
 entry=(u8*)arg2->items+M2C_FIELD((u8*)arg2->vertices+offset,s32*,12)*24;
 if(M2C_FIELD(entry,s32*,20)) {
 fn_8039EBF0((s32)matrix,48);
 for(j=0;j<M2C_FIELD(entry,u32*,20);j++) {
 for(k=0;k<12;k++)matrix[k]+=((f32*)entry)[j]*arg3[entry[16+j]][k];
 }
 } else fn_8039EBFC(matrix,arg3,48);
 if(arg0)fn_8039E5C8(out0,(s32)matrix,(f32*)((u8*)arg2->vertices+offset));
 if(arg1)fn_8039E750(out1,(s32)matrix,(f32*)((u8*)arg2->unk14+offset));
 }
 } else {
 out2=arg0;out3=arg1;
 for(i2=0,offset2=0;i2<arg2->count;offset2+=16,out2+=4,out3+=4,i2++) {
 if(arg0) {
 f32 *src=(f32*)((u8*)arg2->vertices+offset2);
 fn_8039E5C8(out2,(s32)arg3[M2C_FIELD(src,s32*,12)],src);
 }
 if(arg1)fn_8039E750(out3,(s32)arg3[M2C_FIELD((u8*)arg2->vertices+offset2,s32*,12)],(f32*)((u8*)arg2->unk14+offset2));
 }
 }
}

#pragma use_lmw_stmw reset

void fn_8038B6A8(void *arg0, s32 arg1, s32 arg2) {
    void fn_8038B430();
    fn_8038B430(arg0, 0, arg1, arg2);
}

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
void fn_8038B6B8(f32 (*arg0)[4], f32 (*arg1)[4]) {
    f32 PSVECMag(f32 (*)[4]);
    extern const f32 lbl_80575908;
    f32 z;
    f32 y;
    f32 x;
    f32 scale;
    s32 i;

    for (i = 0; i < 2; i++) {
        scale = lbl_80575908 / PSVECMag(arg1);
        if (i == 1) {
            scale = -scale;
        }
        z = arg1[i][0];
        y = arg1[i][1];
        x = scale * z;
        z = arg1[i][2];
        y = scale * y;
        arg0[i][0] = x;
        z = scale * z;
        arg0[i][1] = y;
        arg0[i][2] = z;
        arg0[i][3] = lbl_80575908;
    }
}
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
extern "C" void fn_8038B770(s32 arg0, s32 arg1) {
M2C_UNK fn_80345F70(s32,s32,s32);
f64 fn_80223C80(f64);
void fn_80346480(f32 *,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_80346380(f32 *,f32,f32,f32,f32,f32,f32);

    f32 matrix[12];
    f32 y,x,aspect;
    if(lbl_8056FB54==0) {
        f32 h=lbl_8056FB50, g=lbl_8056FB4C, f=lbl_8056FB48, e=lbl_8056FB44;
        f32 d=lbl_8056FB40, c=lbl_8056FB3C, b=lbl_8056FB38, a=lbl_8056FB34;
        fn_80346480(matrix,a,b,c,d,e,f,g,h);
    } else {
        y=M2C_FIELD(lbl_8056E500,f32*,12)/M2C_FIELD(lbl_8056E500,f32*,0x50);
        x=M2C_FIELD(lbl_8056E500,f32*,8)/M2C_FIELD(lbl_8056E500,f32*,0x4C);
        aspect=x/y;
        {
            f32 angle=(f32)fn_80223C80((y*lbl_80575908)/M2C_FIELD(lbl_8056E500,f32*,0x38));
            f32 f=lbl_8056FB50,e=lbl_8056FB4C,d=lbl_8056FB48,c=lbl_8056FB44;
            angle=lbl_80575910*angle;
            angle=lbl_80575914*angle;
            fn_80346380(matrix,angle,aspect,c,d,e,f);
        }
        matrix[0]*=lbl_8056FB58;
        matrix[5]*=lbl_8056FB5C;
    }
    fn_80345F70((s32)matrix,arg1,arg0);
}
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
void fn_8038B884(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

void fn_8038B890(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

void fn_8038B89C(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

void fn_8038B8A8(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

#pragma use_lmw_stmw on
void fn_8038B8B4(Mesh803898D0 *arg0, Mesh803898D0 *arg1) {
 void DCFlushRange(void*,u32);
 int GXClearVtxDesc();
 int GXSetArray(s32,void*,s32);
 int GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
 int GXSetVtxDesc(s32,s32);
 int GXBegin(s32,s32,s32);
 int fn_80316E10(void*,u32);
 AttributeEmitters8038B8B4 list;
 s32 count;
 u16 index;
 s32 i,j;
 GXClearVtxDesc();
 GXSetArray(9,arg0->vertices,16);
 if(arg0->vertices!=arg1->vertices) DCFlushRange(arg0->vertices,arg0->count*16);
 if(arg0->unk14){GXSetArray(10,arg0->unk14,16);if(arg0->unk14!=arg1->unk14) DCFlushRange(arg0->unk14,arg0->count*16);}
 if(arg0->colors){GXSetArray(11,arg0->colors,4);if(arg0->colors!=arg1->colors) DCFlushRange(arg0->colors,arg0->count*4);}
 if(arg0->texcoords){GXSetArray(13,arg0->texcoords,8);if(arg0->texcoords!=arg1->texcoords) DCFlushRange(arg0->texcoords,arg0->count*8);}
 if(arg0->unk18){GXSetArray(14,arg0->unk18,8);if(arg0->unk18!=arg1->unk18) DCFlushRange(arg0->unk18,arg0->count*8);}
 if(lbl_8056FB14 && arg0->unk30){fn_80316E10((void*)arg0->unk30,arg0->unk2c);return;}
 list.count=0;
 GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxDesc(9,3);list.emit[list.count++]=fn_8038B884;
 if(arg0->unk14){GXSetVtxAttrFmt(0,10,0,4,0);GXSetVtxDesc(10,3);list.emit[list.count++]=fn_8038B890;}
 if(arg0->colors){GXSetVtxAttrFmt(0,11,1,5,0);GXSetVtxDesc(11,3);list.emit[list.count++]=fn_8038B89C;}
 if(arg0->texcoords){GXSetVtxAttrFmt(0,13,1,4,0);GXSetVtxDesc(13,3);list.emit[list.count++]=fn_8038B8A8;}
 if(arg0->unk18){GXSetVtxAttrFmt(0,14,1,4,0);GXSetVtxDesc(14,3);list.emit[list.count++]=fn_8038B8A8;}
 count=arg0->unk1c;
 GXBegin(lbl_8056FB60,0,(u16)count);
 for(i=0;i<count;i++){
 index=((u16*)arg0->unk20)[i];
 for(j=0;j<list.count;j++) ((void (*)(s32,u16))list.emit[j])((s32)arg0,index);
 }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
void fn_8038BBF8(void *arg0, void *arg1) {
    void fn_8038B8B4();
    fn_8038B8B4();
}

void fn_8038BBFC(void *arg0, void *original) {
    M2C_UNK GXSetCullMode(s32);
    int GXBegin(s32, s32, s32);
    u8 *v;
    u32 offset;
    u8 *w;
    u8 *uv;
    u32 i;
    s32 idx;
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    f32 u, t;

    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 10, 0, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(10, 1);
    GXSetVtxDesc(11, 1);
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        GXSetVtxAttrFmt(0, 13, 1, 4, 0);
        GXSetVtxDesc(13, 1);
    }
    GXSetCullMode(0);
    GXBegin(0x90, 0, (u16) M2C_FIELD(arg0, u32 *, 0));
    for (i = 0, offset = 0; i < M2C_FIELD(arg0, u32 *, 0); i++) {
        v = M2C_FIELD(arg0, u8 **, 8) + offset;
        w = M2C_FIELD(arg0, u8 **, 0x14) + offset;
        uv = M2C_FIELD(arg0, u8 **, 0x10);
        idx = M2C_FIELD(v, s32 *, 0xC);
        z0 = M2C_FIELD(v, f32 *, 8);
        y0 = M2C_FIELD(v, f32 *, 4);
        x0 = M2C_FIELD(v, f32 *, 0);
        *(volatile f32 *)0xCC008000 = x0;
        v = M2C_FIELD(arg0, u8 **, 0xC);
        *(volatile f32 *)0xCC008000 = y0;
        *(volatile f32 *)0xCC008000 = z0;
        z1 = M2C_FIELD(w, f32 *, 8);
        y1 = M2C_FIELD(w, f32 *, 4);
        x1 = M2C_FIELD(w, f32 *, 0);
        *(volatile f32 *)0xCC008000 = x1;
        *(volatile f32 *)0xCC008000 = y1;
        *(volatile f32 *)0xCC008000 = z1;
        *(volatile u32 *)0xCC008000 = M2C_FIELD(v + idx * 4, u32 *, 0);
        if (uv != NULL) {
            u = ((f32 *) uv)[idx * 2];
            t = ((f32 *) uv)[idx * 2 + 1];
            *(volatile f32 *)0xCC008000 = u;
            *(volatile f32 *)0xCC008000 = t;
        }
        offset += 0x10;
    }
}

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation off
u8 *fn_8038BD7C(void *arg0, u8 *arg1) {
    void fn_8039EBFC();
    extern u8 lbl_8056D908[];
    u16 spA;
    u16 sp8;
    u16 a;
    u16 b;
    s32 i;
    u16 *p;

    i = M2C_FIELD(arg0, s16 *, 0);
    if (i != 0) {
        p = M2C_FIELD(arg0, u16 **, 4);
        while (i > 0) {
            spA = p[1];
            a = __lhbrx(&spA, 0);
            sp8 = p[0];
            b = __lhbrx(&sp8, 0);
            fn_8039EBFC(lbl_8056D908 + a * 0x30, arg1 + b * 0x30, 0x30);
            i--;
            p += 2;
        }
    }
    return lbl_8056D908;
}
#pragma opt_propagation reset
#pragma push
#pragma global_optimizer off
#pragma dont_inline on
void fn_8038BE18(s32 arg0,s32 arg1,s32 arg2,s32 arg3){
 void fn_8039E28C();void fn_8039E290(void*);void fn_8039EBFC();void fn_8039E544(void*,const void*);
 void fn_80389A68(void*,s32);void fn_8038A7F0(void*,void*);
 int GXLoadPosMtxImm();int GXLoadNrmMtxImm();int GXLoadTexMtxImm();int GXSetCurrentMtx();void GXInvalidateVtxCache(void);
 void fn_80388CC8(void);void fn_80388CDC(void);void fn_8038B8B4();
 extern s32 lbl_80570AF4,lbl_80570B14,lbl_80570B18,lbl_80570B1C;
 extern u8 lbl_8056D8B8[];
 Mesh803898D0 mesh;
 f32 world[12],normal[12],texture[12];
 u32 vec1[4],vec2[4];
 u8 *matrices;
 Mesh803898D0 *original;
 f32 *selected;
 matrices=fn_8038BD7C((void*)arg1,(u8*)arg2);
 original=M2C_FIELD(arg1,Mesh803898D0**,8);
 if(!original)return;
 fn_80388D3C((s32)original);
 mesh=*original;
 if(lbl_80570AF4){if(!lbl_80570B14)goto body;return;}
 else if(mesh.count24){if(!lbl_80570B1C)goto body;return;}
 else if(!lbl_80570B18)goto body;
 return;
body:
 fn_80388CC8();
 if(lbl_80570AF4)fn_80389A68(&mesh,lbl_80570AF4);
 if(mesh.count24)selected=fn_8038A62C(&mesh,(f32(*)[12])matrices);
 else selected=(f32*)matrices;
 if(M2C_FIELD(lbl_8056D8B8,s32*,0x4C)){
 fn_8039E28C(world);fn_8038A7F0(&mesh,selected);
 }else if(mesh.unk4 || mesh.count24){
 fn_8039E28C(world);fn_8038B270(&mesh,selected);
 }else fn_8039EBFC(world,matrices+M2C_FIELD(mesh.vertices,s32*,12)*48,48);
 fn_8039EBFC(normal,world,48);fn_8039E290(normal);
 if(mesh.unk1c){
 GXLoadPosMtxImm(world,0);GXLoadNrmMtxImm(normal,0);
 if(mesh.texcoords){
 vec1[0]=0;vec1[1]=0;vec1[2]=0;vec1[3]=0;
 ((f32*)vec1)[0]=M2C_FIELD(lbl_8056D8B8,f32*,0x2C);((f32*)vec1)[1]=M2C_FIELD(lbl_8056D8B8,f32*,0x30);
 fn_8039E28C(texture);fn_8039E544(texture,vec1);GXLoadTexMtxImm(texture,30,1);
 }
 if(mesh.unk18){
 vec2[0]=0;vec2[1]=0;vec2[2]=0;vec2[3]=0;
 ((f32*)vec2)[0]=M2C_FIELD(lbl_8056D8B8,f32*,0x34);((f32*)vec2)[1]=M2C_FIELD(lbl_8056D8B8,f32*,0x38);
 fn_8039E28C(texture);fn_8039E544(texture,vec2);GXLoadTexMtxImm(texture,33,1);
 }
 if(M2C_FIELD(lbl_8056D8B8,u32*,0x24)&0x40){
 fn_8039E28C(texture);fn_8038B6B8((f32(*)[4])texture,(f32(*)[4])normal);GXLoadTexMtxImm(texture,45,1);
 }
 if((M2C_FIELD(lbl_8056D8B8,u32*,0x24)&0x20)||M2C_FIELD(lbl_8056E020,s32*,0x58)){
 fn_8039E28C(texture);fn_8038B770((s32)texture,(s32)world);GXLoadTexMtxImm(texture,48,0);
 }
 GXInvalidateVtxCache();GXSetCurrentMtx(0);
 if(!M2C_FIELD(lbl_8056D8B8,s32*,0x4C))fn_8038B8B4(&mesh,original);
 else fn_8038BBFC(&mesh,original);
 }
 fn_80388CDC();
}
#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8038C190(void *arg0, u32 * __restrict arg1, s32 arg2) {
M2C_UNK fn_80393AFC(s32);
s32 fn_80389E04(s32,s32,const u8*,void*);
void fn_8038BE18(s32,s32,s32,s32);
s32 offset;
u32 i,n;
s32 count;
void *entry;
s32 id;
count=*arg1;
if(count!=0) {
fn_80393AFC((s32)arg0);
lbl_8056D620[4]=0;i=0;offset=0;
while(i<*arg1) {
entry=M2C_FIELD(arg1,u8**,4)+offset;
n=1;id=-1;
if(M2C_FIELD(entry,u32*,0)<1) n=M2C_FIELD(entry,u32*,0);
if(n!=0) id=fn_80389E04((s32)arg0,n,M2C_FIELD(entry,const u8**,4),0);
if(id!=-1) {
lbl_8056D620[3]=0;
while(lbl_8056D620[3]<M2C_FIELD(entry,u32*,8)) {
fn_8038BE18((s32)arg0,M2C_FIELD(entry,s32*,12)+lbl_8056D620[3]*12,arg2,id);
lbl_8056D620[4]++;lbl_8056D620[3]++;
}
} else lbl_8056D620[4]+=M2C_FIELD(entry,u32*,8);
offset+=16;i++;
}
}
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_8038C2A4(void) {
    extern f32 lbl_8056FB64;
    extern f32 lbl_805758E8;
    lbl_8056FB64 = lbl_805758E8;
}

void fn_8038C2B0(void) {
    s32 fn_800160C8();
    extern f32 lbl_80570B20;
    extern f32 lbl_8056FB64;
    extern f32 lbl_805758E8, lbl_805758F0, lbl_80575918, lbl_8057591C;
    extern f32 lbl_80575920, lbl_80575924, lbl_80575928, lbl_8057592C;
    extern f32 lbl_80575930, lbl_80575934, lbl_80575938, lbl_8057593C;
    extern f32 lbl_80575940, lbl_80575944, lbl_80575948;
    f32 f;
    s32 val;
    s32 mode;

    f = lbl_80570B20;
    val = *(s32 *)&f;
    mode = fn_800160C8();
    if (mode < 0x7D0) {
        lbl_8056FB64 = lbl_80575918;
        return;
    }
    switch (mode) {
    case 0x7D1:
        switch (val) {
        case 0x4169929E:
            lbl_8056FB64 = lbl_8057591C;
            break;
        case 0xC334987E:
            lbl_8056FB64 = lbl_80575920;
            break;
        case 0xC11E889E:
            lbl_8056FB64 = lbl_805758F0;
            break;
        case 0x418EF1D1:
            lbl_8056FB64 = lbl_805758E8;
            break;
        case 0xC39B84EF:
            lbl_8056FB64 = lbl_80575924;
            break;
        case 0x4411FBD6:
            lbl_8056FB64 = lbl_805758E8;
            break;
        case 0xC4335DD0:
            lbl_8056FB64 = lbl_805758F0;
            break;
        case 0xC33C8000:
            lbl_8056FB64 = lbl_805758E8;
            break;
        }
        break;
    case 0x7D3:
        if (val == 0xC28C0000) lbl_8056FB64 = lbl_805758F0;
        if (val == 0x42AE0000) lbl_8056FB64 = lbl_805758E8;
        break;
    case 0x7D4:
        switch (val) {
        case 0x41574C93:
            lbl_8056FB64 = lbl_80575928;
            return;
        case 0xC2B42F78:
            lbl_8056FB64 = lbl_80575928;
            return;
        case 0xC28D5A99:
            lbl_8056FB64 = lbl_805758E8;
            return;
        case 0xC2AEB218:
            lbl_8056FB64 = lbl_8057592C;
            return;
        case 0xC1A2C9C2:
            lbl_8056FB64 = lbl_805758E8;
            return;
        case 0xBF965851:
            lbl_8056FB64 = lbl_80575930;
            return;
        case 0xC20C4FBE:
            lbl_8056FB64 = lbl_80575934;
            return;
        case 0xC2BECBEA:
            lbl_8056FB64 = lbl_80575934;
            return;
        case 0x45BDB56A:
            lbl_8056FB64 = lbl_80575934;
            return;
        case 0x45BD8134:
            lbl_8056FB64 = lbl_80575908;
            return;
        case 0x45BFFBFD:
            lbl_8056FB64 = lbl_80575908;
            return;
        }
        if (val == 0xC2CBCF88) {
            lbl_8056FB64 = lbl_805758E8;
            return;
        }
        switch (val) {
        case 0x4214A7D8:
            lbl_8056FB64 = lbl_80575938;
            break;
        case 0x40366F3A:
            lbl_8056FB64 = lbl_8057593C;
            break;
        case 0xC20D3078:
            lbl_8056FB64 = lbl_805758E8;
            break;
        }
        break;
    case 0x7D6:
        if (val == 0x404D3880) lbl_8056FB64 = lbl_80575940;
        break;
    case 0x7D7:
        switch (val) {
        case 0x43807603:
            lbl_8056FB64 = lbl_8057592C;
            break;
        case 0x41A5CC44:
            lbl_8056FB64 = lbl_80575944;
            break;
        case 0xC23DD65C:
            lbl_8056FB64 = lbl_80575944;
            break;
        case 0x41F54404:
            lbl_8056FB64 = lbl_80575944;
            break;
        case 0xC30B35E8:
            lbl_8056FB64 = lbl_80575944;
            break;
        case 0x41678ADB:
            lbl_8056FB64 = lbl_80575944;
            break;
        case 0x43949C1B:
            lbl_8056FB64 = lbl_805758F0;
            break;
        }
        break;
    case 0x7D9:
        if (val == 0xC2D95100) lbl_8056FB64 = lbl_80575948;
        break;
    case 0x7DA:
        if (val == 0x420F5B8B) lbl_8056FB64 = lbl_80575938;
        else if (val == 0xC107F3D8) lbl_8056FB64 = lbl_805758E8;
        break;
    }
}

void fn_8038C740(void) {
    s32 fn_800160C8();
    extern f32 lbl_80570B20;
    extern u8 lbl_80570B6C;
    f32 f;
    u32 val;
    s32 ret;
    u32 flags;

    f = lbl_80570B20;
    val = *(u32 *)&f;
    ret = fn_800160C8();
    flags = lbl_80570B6C & 1;
    lbl_80570B6C = flags;
    if (ret == 0x7D2 && val == 0x43A50000) {
        lbl_80570B6C = flags | 0x10;
    }
}

void fn_8038C79C(f32 farg0, f32 farg1, f32 farg2) {
    extern f32 lbl_80570B20;
    extern f32 lbl_80570B24;
    extern f32 lbl_80570B28;
    lbl_80570B20 = farg0;
    lbl_80570B24 = farg1;
    lbl_80570B28 = farg2;
}

#pragma dont_inline on
#pragma push
#pragma global_optimizer off
void fn_8038C7AC(const void *arg0, const void *arg1) {
 void fn_8039E528(void *,const void *);
 M2C_UNK fn_803A1100(f32 *,f32 *);
 f32 fn_803A1194(const f32 *);
 f32 fn_803A10FC(const f32 *,const f32 *);
 extern f32 lbl_8056DC08[14];
 extern u8 lbl_8056E558[96];
 extern s32 lbl_8056E500[];
 extern f32 lbl_80439BD8[4],lbl_80439BE8[4];
 extern f32 lbl_8056FB64,lbl_8056FB68,lbl_805758E8,lbl_805758F0;
 f32 scale,limit,angle,one,value,neg,ratio,length,dot;
 fn_8039E528(lbl_8056DC08,arg1);
 fn_803A1100(lbl_8056DC08+4,(f32*)(lbl_8056E558+0x50));
 length=fn_803A1194((f32*)(lbl_8056E558+0x50));
 neg=-lbl_8056DC08[2];
 lbl_8056DC08[7]=length;
 ratio=neg/M2C_FIELD(lbl_8056E500,f32*,0x38);
 lbl_8056DC08[9]=lbl_805758F0;
 lbl_8056DC08[3]=ratio;
 lbl_8056DC08[10]=fn_803A10FC(lbl_8056DC08+4,lbl_80439BD8);
 dot=fn_803A10FC(lbl_8056DC08+4,lbl_80439BE8);
 lbl_8056DC08[11]=dot;
 lbl_8056DC08[12]=lbl_805758E8;
 lbl_8056DC08[13]=((const f32*)arg0)[15];
 lbl_8056DC08[8]=lbl_8056DC08[7]*lbl_8056FB64;
 if(lbl_8056DC08[10]>lbl_805758F0) {
 value=(lbl_805758E8/lbl_8056DC08[10])*(lbl_8056DC08[13]*(lbl_8056FB68*lbl_8056DC08[10]+lbl_805758E8));
 lbl_8056DC08[12]=value;
 if(value<lbl_8056DC08[8]) lbl_8056DC08[8]=value;
 }
}
#pragma pop

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
void fn_8038C8B4(void *arg0, void *arg1, u8 *arg2) {
 M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetNumTevStages(u8); M2C_UNK GXSetNumTexGens(u8); M2C_UNK GXSetTevOrder(s32,s32,s32,s32); int GXSetTevOp(); M2C_UNK GXSetChanCtrl();
 void GXSetChanMatColor(s32,Color4b);
 void fn_8039E28C(); void fn_8039E290(void*); void fn_8039EBFC();
 int GXLoadPosMtxImm(); int GXLoadNrmMtxImm(); void GXInvalidateVtxCache(void); int GXSetCurrentMtx();
 M2C_UNK GXSetCullMode(s32); M2C_UNK fn_803169A0(s32,s32,s32,s32);
 M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
 f32 fn_803A10FC(const f32*,const f32*);
 extern Color4b lbl_8056FB6C;
 extern u32 lbl_8056FB70;
 extern s32 lbl_8056FB78[2],lbl_8056FB80[2];
 extern u32 lbl_80570AF0;
 extern u8 lbl_8056D8B8[];
 extern f32 lbl_8056DC08[14];
 extern f32 lbl_805758F0;
 f32 world[12], normal[12];
 Color4b color;
 u32 mode;
 u32 groupOffset;
 Mesh803898D0 *out;
 u32 itemOffset;
 u32 i;
 u32 j;
 Mesh803898D0 *buffer;
 void *group;
 f32 threshold;
 u32 pass;
 if(M2C_FIELD(arg1,s32*,0)==0)return;
 GXSetNumChans(1);GXSetNumTevStages(1);GXSetNumTexGens(0);
 GXSetTevOrder(0,255,255,4);GXSetTevOp(0,4);GXSetChanCtrl(4,0,0,0,1,0,2);
 color=lbl_8056FB6C;GXSetChanMatColor(4,color);
 mode=lbl_80570AF0==4;
 M2C_FIELD(lbl_8056D8B8,s32*,0)=0;M2C_FIELD(lbl_8056D8B8,s32*,0x24)=0;M2C_FIELD(lbl_8056D8B8,s32*,0x28)=0;
 fn_80388CC8();
 {u32 i,j;
 void *group;
 s32 count=0;
 for(i=0;i<M2C_FIELD(arg1,u32*,0);i++){
 group=(u8*)M2C_FIELD(arg1,void**,4)+i*16;
 for(j=0;j<M2C_FIELD(group,u32*,8);j++)count++;
 }
 buffer=(Mesh803898D0*)fn_80388CAC(count*56);
 }
 out=buffer;
 threshold=lbl_805758F0;
 for(i=0,groupOffset=0;i<M2C_FIELD(arg1,u32*,0);groupOffset+=16,i++){
 group=(u8*)M2C_FIELD(arg1,void**,4)+groupOffset;
 for(j=0,itemOffset=0;j<M2C_FIELD(group,u32*,8);itemOffset+=12,j++){
 u8 *matrices;
 Mesh803898D0 *original;
 arg0=(u8*)M2C_FIELD(group,void**,12)+itemOffset;
 matrices=fn_8038BD7C(arg0,arg2);
 original=M2C_FIELD(arg0,Mesh803898D0**,8);
 if(!original)fn_8039EBF0((s32)out,56);
 else{
 f32 *selected,*normals,*vertices;
 u32 k;
 fn_80388D3C((s32)original);((MeshBlock89A68*)out)[0]=((MeshBlock89A68*)original)[0];((MeshBlock89A68*)out)[1]=((MeshBlock89A68*)original)[1];
 if(original->count24)selected=fn_8038A62C(original,(f32(*)[12])matrices);else selected=(f32*)matrices;
 fn_8038B270(out,selected);
 normals=out->unk14;vertices=out->vertices;
 for(k=0;k<original->count;k++){
 if(fn_803A10FC(normals,lbl_8056DC08+4)<threshold){
 f32 scale=lbl_8056DC08[8];
 vertices[0]+=lbl_8056DC08[4]*scale;vertices[1]+=lbl_8056DC08[5]*scale;vertices[2]+=lbl_8056DC08[6]*scale;
 }
 normals+=4;vertices+=4;
 }
 }out++;
 }
 }
 fn_8039E28C(world);fn_8039EBFC(normal,world,48);fn_8039E290(normal);
 GXLoadPosMtxImm(world,0);GXLoadNrmMtxImm(normal,0);GXInvalidateVtxCache();GXSetCurrentMtx(0);
 {u32 pass;u32 i;Mesh803898D0 *out;u32 offset;u32 j;void *group;
 for(pass=0;pass<lbl_8056FB70;pass++){
 if(pass==0){GXSetCullMode(lbl_8056FB78[mode]);fn_803169A0(1,1,1,5);}
 else{GXSetCullMode(lbl_8056FB80[mode]);fn_803169A0(3,1,1,5);}
 out=buffer;
 for(i=0;i<M2C_FIELD(arg1,u32*,0);i++){
 group=(u8*)M2C_FIELD(arg1,void**,4)+i*16;
 for(j=0,offset=0;j<M2C_FIELD(group,u32*,8);offset+=12,j++){
 void *item=(u8*)M2C_FIELD(group,void**,12)+offset;
 Mesh803898D0 *original=M2C_FIELD(item,Mesh803898D0**,8);
 if(original)fn_8038BBF8(out,original);
 out++;
 }
 }
 }
 }
 fn_80388CDC();
}
#pragma use_lmw_stmw on
M2C_UNK fn_8038CCEC(s32 arg0, EntryList * __restrict arg1, s32 arg2) {
    typedef struct {
        s32 a;
        const u8 *b;
        u32 n;
        s32 list;
    } Entry;
    extern s32 lbl_8056E020[];
    M2C_UNK fn_80393AFC(s32);
    void *fn_8038EE04(const u8 *, s32);
    s32 fn_80389E04(s32, s32, const u8 *, void *);
    void fn_8038BE18(s32, s32, s32, s32);
    u32 i;
    Entry *e;
    s32 id;
    u32 j;
    void *found;

    if (arg1->count != 0) {
        fn_80393AFC(arg0);
        for (i = 0; i < arg1->count; i++) {
            e = (Entry *) arg1->entries + i;
            id = -1;
            if (e->a != 0) {
                found = fn_8038EE04(e->b, lbl_8056E020[0x3E8 / 4]);
                if (found == NULL) {
                    continue;
                }
                id = fn_80389E04(arg0, e->a, e->b, found);
            }
            if (id != -1) {
                for (j = 0; j < e->n; j++) {
                    fn_8038BE18(arg0, e->list + j * 0xC, arg2, id);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
void fn_8038CDD8(Arg8038CDD8 arg0, void *arg1, void *arg2, s32 arg3, void *arg4) {
    extern s32 lbl_80570BB0;
    extern s32 lbl_8056FB10;
    s32 fn_80392878(s32);
    void fn_8039B420(s32 *, s32 *, s32 *);
    s32 fn_80390CDC(s32, s32, s32, s32, void *);
    void fn_8039E2A8(s32, s32, s32);
    M2C_UNK fn_8038CCEC();
    s32 saved[3];
    s32 m;
    s32 *idx;
    u8 *p;
    s32 count;
    s32 q;
    register s32 n;
    s32 context;
    s32 off;

    context = lbl_80570BB0 + 0xFC00;
    if (lbl_8056FB10 != -1) {
        if (fn_80392878(lbl_8056FB10) != 0) {
            saved[0] = saved[1] = saved[2] = lbl_8056FB10;
        } else {
            return;
        }
    } else if (arg4 == (void *)fn_8038CCEC) {
        s32 ok = 0;
        s32 *g = lbl_8056E020;
        if (g[250] == 30 || g[250] == 50) {
            ok = 1;
        }
        if (ok) {
            if (M2C_FIELD(lbl_8056E4A0, s32 *, 0xC) & 1) {
                fn_8039B420(&saved[0], &saved[1], &saved[2]);
            } else {
                saved[0] = saved[1] = saved[2] = 1;
            }
        } else {
            fn_8039B420(&saved[0], &saved[1], &saved[2]);
        }
    } else {
        fn_8039B420(&saved[0], &saved[1], &saved[2]);
    }
    count = M2C_FIELD(arg0, s16 *, 4);
    p = M2C_FIELD(arg0, u8 **, 0xC);
    lbl_8056D620[0] = count;
    for (q = (s32)arg1; count > 0; q += 0x30, p += 0x60, count--, arg3 += 2) {
        lbl_8056D620[1] = lbl_8056D620[0] - count;
        if (M2C_FIELD(p, s32 *, 0x18) == 0 || (*(u16 *)arg3 & 4)) {
            continue;
        }
        if (M2C_FIELD(p, u32 *, 4) & 0x40000000) {
            n = M2C_FIELD(p, s32 *, 0x40);
            idx = M2C_FIELD(p, s32 **, 0x44);
            for (; n > 0; n--, idx++) {
                off = *idx * 0x30;
                fn_8039E2A8((s32)arg1 + off, (s32)arg2 + off, q);
            }
        }
        if (lbl_8056E020[0xE4 / 4] != 0) {
            if (M2C_FIELD(p, u32 *, 4) & 0x40000000) {
                s32 r;
                n = fn_80390CDC(context, q, M2C_FIELD(p, s32 *, 0x1C), M2C_FIELD(p, s32 *, 0x18), lbl_8056E420);
                m = M2C_FIELD(p, s32 *, 0x40);
                idx = M2C_FIELD(p, s32 **, 0x44);
                while (m > 0 && n != 2) {
                    r = fn_80390CDC(context, (s32)arg1 + *idx * 0x30, M2C_FIELD(p, s32 *, 0x1C), M2C_FIELD(p, s32 *, 0x18), lbl_8056E420);
                    if (r != n) {
                        n = 2;
                        break;
                    }
                    m -= 1;
                    idx += 1;
                }
            } else {
                n = fn_80390CDC(context, q, M2C_FIELD(p, s32 *, 0x1C), M2C_FIELD(p, s32 *, 0x18), lbl_8056E420);
            }
            if (n == 1) {
                continue;
            }
        }
        if (fn_80392878(saved[0]) != 0 && !(M2C_FIELD(p, u32 *, 4) & 0x800000)) {
            lbl_8056D620[2] = 0;
            ((void (*)(s32, void *, void *))arg4)(saved[0], p + 0x20, arg1);
        }
        if (fn_80392878(saved[1]) != 0 && !(M2C_FIELD(p, u32 *, 4) & 0x400000)) {
            lbl_8056D620[2] = 1;
            ((void (*)(s32, void *, void *))arg4)(saved[1], p + 0x28, arg1);
        }
        if (fn_80392878(saved[2]) != 0 && !(M2C_FIELD(p, u32 *, 4) & 0x200000)) {
            lbl_8056D620[2] = 2;
            ((void (*)(s32, void *, void *))arg4)(saved[2], p + 0x30, arg1);
        }
    }
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on

void fn_8038D0F4(void *arg0) {
    void fn_80388E20();
    M2C_UNK fn_80394B80(M2C_UNK);
    M2C_UNK fn_8039B318();
    M2C_UNK fn_8039BF84();
    fn_8039BF84();
    fn_8039B318();
    fn_80388E20();
    fn_80394B80(1);
}

#pragma push
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma scheduling 7400
typedef void Ret8038D124;
#pragma scheduling 750
#pragma push
#pragma use_lmw_stmw on
#pragma scheduling 601
Ret8038D124 fn_8038D124(void *arg0, void *arg1, void *arg2, s32 arg3) {
void fn_8038E4B0(u8*,const u8*,u8*);
void fn_8038C8B4();

extern u32 lbl_80570AF0;
extern s32 lbl_8056FB10, lbl_80570B34, lbl_80570B2C, lbl_80570B30;
u32 type;
s32 mode=0;
type=M2C_FIELD(arg0,u32*,0)>>28;
lbl_80570AF0=type;
switch(type) {
case 0: case 1:
if(lbl_8056FB10==-1) goto go;
return;
case 4: case 2:
if(lbl_8056FB10==-1) return;
mode=1; break;
default:return;
}
go:
if(M2C_FIELD(arg0,s16*,0x14)) fn_8038E4B0(arg2,arg0,arg1);
if(mode) {
if(!lbl_80570B34) {
fn_8038C7AC(arg0,arg1);
fn_8038CDD8(arg0,arg1,arg2,arg3,fn_8038C8B4);
}
} else if(M2C_FIELD(arg0,u32*,0)&0x8000) {
if(!lbl_80570B2C) fn_8038CDD8(arg0,arg1,arg2,arg3,fn_8038CCEC);
} else if(!lbl_80570B30) fn_8038CDD8(arg0,arg1,arg2,arg3,fn_8038C190);
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma auto_inline off
void fn_8038D268(s32 arg0) {
    void fn_8038E668(u16 *, u16 *, s32);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    Ret8038D124 fn_8038D124(void *, void *, void *, s32);
    extern u8 lbl_8056EA30[48];
    u8 *buf;
    s32 n;
    s32 idx;
    void *p;

    p = *(void **) arg0;
    fn_80388C98();
    n = M2C_FIELD(p, s16 *, 4) + M2C_FIELD(p, s16 *, 0x14);
    buf = (u8 *) fn_80388CAC(n * 0x60);
    idx = fn_80388CAC(M2C_FIELD(p, s16 *, 4) * 2);
    fn_8038E668((u16 *) idx, M2C_FIELD(p, u16 **, 8), M2C_FIELD(p, s16 *, 4));
    fn_8038E8B8((s32) buf, M2C_FIELD(p, s32 *, 0x10), M2C_FIELD(p, s32 *, 0xC), idx, M2C_FIELD(p, s16 *, 4), (s32 *) lbl_8056EA30);
    ((void (*)(void *)) fn_8038D0F4)(buf + M2C_FIELD(p, s16 *, 0x16) * 0x30);
    fn_8038D124(p, buf, buf + n * 0x30, idx);
}

#pragma use_lmw_stmw on
M2C_UNK fn_8038D328(ObjRef arg0, ObjRef arg1, f32 farg0) {
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    Ret8038D124 fn_8038D124(void *, void *, void *, s32);
    extern u8 lbl_8056EA30[48];
    u8 *buf;
    u8 *end;
    s32 n;
    s32 result;
    s32 idx;
    void *p;
    void *q;

    p = *arg0;
    q = *arg1;
    fn_80388C98();
    n = M2C_FIELD(p, s16 *, 4) + M2C_FIELD(p, s16 *, 0x14);
    buf = (u8 *) fn_80388CAC(n * 0x60);
    end = buf + n * 0x30;
    idx = fn_80388CAC(M2C_FIELD(p, s16 *, 4) * 2);
    result = fn_8038E7DC(p, q);
    fn_8038E6EC(idx, M2C_FIELD(p, s32 *, 8), M2C_FIELD(p, s16 *, 4), M2C_FIELD(q, s32 *, 0x10), result);
    fn_8038DE88((s32) end, arg0, arg1, result, farg0);
    fn_8038E8B8((s32) buf, (s32) end, M2C_FIELD(p, s32 *, 0xC), idx, M2C_FIELD(p, s16 *, 4), (s32 *) lbl_8056EA30);
    ((void (*)(void *)) fn_8038D0F4)(buf + M2C_FIELD(p, s16 *, 0x16) * 0x30);
    fn_8038D124(p, buf, end, idx);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
void fn_8038D420(void * const *arg0, s32 arg1, s32 arg2) {
void fn_8038E668(u16 *, u16 *, s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32 *);
Ret8038D124 fn_8038D124(void *,void *,void *,s32);
void fn_8039E2A8(s32,s32,s32);
extern u8 lbl_8056EA30[48];
s32 mtx[12]; u8 *end; u8 *buf; s32 idx; s32 n; void *p;
p=*arg0;
fn_80388C98();
n=M2C_FIELD(p,s16 *,4)+M2C_FIELD(p,s16 *,0x14);
buf=(u8 *)fn_80388CAC(n*0x60);
idx=fn_80388CAC(M2C_FIELD(p,s16 *,4)*2);
fn_8038E668((u16 *)idx,M2C_FIELD(p,u16 **,8),M2C_FIELD(p,s16 *,4));
end=buf+n*0x30;
((void (*)(void *))fn_8038D0F4)(buf+M2C_FIELD(p,s16 *,0x16)*0x30);
while(arg2>0){
fn_8039E2A8((s32)mtx,(s32)lbl_8056EA30,arg1);
fn_8038E8B8((s32)buf,M2C_FIELD(p,s32 *,0x10),M2C_FIELD(p,s32 *,0xC),idx,M2C_FIELD(p,s16 *,4),mtx);
fn_8038D124(p,buf,end,idx);arg2--;arg1+=0x30;
}
}
#pragma use_lmw_stmw reset

void fn_8038D4F8(void *arg0, void *arg1) {
void fn_8039E2A8(s32,s32,s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32*);
void fn_8038E668(u16*,u16*,s32);
s32 fn_8038DB3C(void*,f32);
extern u8 lbl_8056EA30[];
f32 mtx[12];
u8 *end,*buf;
s32 idx1,idx2,idx,index;
s16 *p;
void *node;
s32 n;
p=M2C_FIELD(arg0,s16**,0x10);
node=arg1;
fn_80388C98();
n=p[2]+p[10];
buf=(u8*)fn_80388CAC(n*96);
idx=(p[2]*2+63)&~63;
idx1=fn_80388CAC(idx);
idx2=fn_80388CAC(idx);
fn_8038E668((u16*)idx1,M2C_FIELD(p,u16**,8),p[2]);
end=buf+n*48;
index=0;
while(node) {
if(M2C_FIELD(node,s32*,8)) {
fn_8039E2A8((s32)mtx,(s32)lbl_8056EA30,M2C_FIELD(node,s32*,8));
if(M2C_FIELD(arg0,s32*,8)) {
s32 next=fn_8038DB3C(arg0,mtx[11]);
if(index!=next) {
index=next;
p=((s16**)arg0)[next+4];
fn_8038E668((u16*)idx1,M2C_FIELD(p,u16**,8),p[2]);
}
}
if(!(M2C_FIELD(node,u32*,0)&0x40000000)) idx=idx1;
else {
s32 i;u16 *flag;u8 *entry;
fn_8038E668((u16*)idx2,(u16*)idx1,p[2]);
entry=M2C_FIELD(p,u8**,12);flag=(u16*)idx2;
for(i=0;i<p[2];i++,entry+=96,flag++) {
u32 v=(M2C_FIELD(entry,u32*,0x54)&M2C_FIELD(node,u32*,12))|M2C_FIELD(node,u32*,16);
if(v==M2C_FIELD(node,u32*,20)) *flag&=0xFFFB;
else *flag|=4;
}
idx=idx2;
}
((void (*)(void*))fn_8038D0F4)(mtx);
fn_8038E8B8((s32)buf,M2C_FIELD(p,s32*,16),M2C_FIELD(p,s32*,12),idx,p[2],(s32*)mtx);
fn_8038D124(p,buf,end,idx);
}
node=M2C_FIELD(node,void**,4);
}
}

#pragma push
#pragma opt_lifetimes off
void fn_8038D6C0(ObjRef arg0, ObjRef arg1, ObjRef arg2, f32 farg0, f32 farg1, f32 farg2) {
    void fn_8038E078(s32, s32, s32, s32, f32);
    void fn_8038E594(E594Arg, E594Arg, E594Arg, s32);
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    Ret8038D124 fn_8038D124(void *, void *, void *, s32);
    extern u8 lbl_8056EA30[48];
    s32 result1, result2, idx1, idx2;
    u8 *end;
    u8 *buf;
    void *p, *q, *r;
    p = *arg0;
    q = *arg1;
    r = *arg2;
    fn_80388C98();
    result1 = M2C_FIELD(p,s16*,4) + M2C_FIELD(p,s16*,0x14);
    buf = (u8*)fn_80388CAC(result1 * 0x60);
    end = buf + result1 * 0x30;
    result1 = (M2C_FIELD(p,s16*,4) * 2 + 63) & ~63;
    idx1 = fn_80388CAC(result1);
    idx2 = fn_80388CAC(result1);
    result1 = fn_8038E7DC(p,q);
    result2 = fn_8038E7DC(p,r);
    fn_8038E6EC(idx1,M2C_FIELD(p,s32*,8),M2C_FIELD(p,s16*,4),M2C_FIELD(q,s32*,0x10),result1);
    fn_8038E6EC(idx2,M2C_FIELD(p,s32*,8),M2C_FIELD(p,s16*,4),M2C_FIELD(r,s32*,0x10),result2);
    fn_8038E594((E594Arg)idx1,(E594Arg)idx1,(E594Arg)idx2,M2C_FIELD(p,s16*,4));
    fn_8038DE88((s32)buf,arg0,arg1,result1,farg0);
    fn_8038DE88((s32)end,arg0,arg2,result2,farg1);
    fn_8038E078((s32)end,(s32)buf,(s32)end,M2C_FIELD(p,s16*,4),farg2);
    fn_8038E8B8((s32)buf,(s32)end,M2C_FIELD(p,s32*,0xC),idx1,M2C_FIELD(p,s16*,4),(s32*)lbl_8056EA30);
    ((void (*)(void *))fn_8038D0F4)(buf + M2C_FIELD(p,s16*,0x16)*0x30);
    fn_8038D124(p,buf,end,idx1);
}
#pragma pop

#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw on
M2C_UNK fn_8038D85C(void *arg0, void *arg1) {
    extern u8 lbl_8056EA30[48];
    Ret8038D124 fn_8038D124(void *, void *, void *, s32);
    void fn_8039E2A8(s32, s32, s32);
    s32 i;
    u8 *dst;
    s32 src;
    u8 *buf;
    u8 *end;
    s32 n;
    u8 *p;

    p = *(u8 **) arg0;
    fn_80388C98();
    n = M2C_FIELD(p, s16 *, 4) + M2C_FIELD(p, s16 *, 0x14);
    buf = (u8 *) fn_80388CAC(n * 0x60);
    end = buf + n * 0x30;
    src = M2C_FIELD(arg1, s32 *, 4);
    dst = buf;
    for (i = M2C_FIELD(p, s16 *, 4); i > 0; i--) {
        fn_8039E2A8((s32) dst, (s32) lbl_8056EA30, src);
        dst += 0x30;
        src += 0x30;
    }
    ((void (*)(void *)) fn_8038D0F4)(buf + M2C_FIELD(p, s16 *, 0x16) * 0x30);
    fn_8038D124(p, buf, end, M2C_FIELD(arg1, s32 *, 8));
    return 1;
}

void fn_8038D90C(void *arg0) {
u32 swapped;
u8 *a,*b,*c,*d;
u32 *previous,*current;
s32 outer, middle, inner, count;
outer=M2C_FIELD(arg0,s16 *,4);
a=M2C_FIELD(arg0,u8 **,12);
for(;outer>0;a+=0x60,outer--) {
b=M2C_FIELD(a,u8 **,0x24);
middle=M2C_FIELD(a,s32 *,0x20);
for(;middle>0;b+=0x10,middle--) {
c=M2C_FIELD(b,u8 **,12);
previous=0;
inner=M2C_FIELD(b,s32 *,8);
for(;inner>0;c+=12,inner--) {
d=M2C_FIELD(c,u8 **,8);
while((count=M2C_FIELD(d,u16 *,0)&0xFFF)!=0) {
u8 *data=M2C_FIELD(d,u8 **,4);
current=(u32 *)(data+12);
swapped=M2C_FIELD(data,u32 *,12);
M2C_FIELD(data,u32 *,12)=__lwbrx(&swapped,0);
for(;count>0;current+=4,count--) {
if(previous && !(*previous&0x4000) && (*current&0x4000)) *previous|=0xA000;
previous=current;
}
d+=(M2C_FIELD(d,u16 *,2)+1)*16;
}
}
if(previous) *previous|=0xB800;
}
}
}

#pragma use_lmw_stmw reset

void fn_8038DA18(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    M2C_UNK fn_803A19DC(s32, s32);
    fn_8039EBF0(arg0, 0x30);
    fn_803A19DC(arg0, arg1);
}

void fn_8038DA60(void) {
    void fn_803A1B84();
    fn_803A1B84();
}

s32 fn_8038DA64(u32 **arg0) {
    s32 ret = 0;
    u32 t = **arg0 >> 28;

    if (t == 0) {
        ret = 1;
    } else if (t == 4) {
        ret = 2;
    } else if (t == 2) {
        ret = 4;
    } else if (t == 3) {
        ret = 3;
    }
    return ret;
}

s32 fn_8038DAB0(void **arg0, s32 arg1, s32 arg2) {
    u16 *p = M2C_FIELD(*arg0, u16 **, 8);
    u32 v = p[arg1];

    p[arg1] = v | arg2;
    return 1;
}

s32 fn_8038DAD0(void **arg0, s32 arg1, s32 arg2) {
    u16 *p = M2C_FIELD(*arg0, u16 **, 8);

    p[arg1] &= (u16)~arg2;
    return 1;
}

s32 fn_8038DAF8(void **arg0, u32 arg1) {
    s32 i;
    s32 ret = -1;
    s32 n = M2C_FIELD(*arg0, s16 *, 4);
    u8 *p = M2C_FIELD(*arg0, u8 **, 0xC);

    for (i = 0; i < n; i++, p += 0x60) {
        if (M2C_FIELD(p, u32 *, 0x54) == arg1) {
            ret = i;
            break;
        }
    }
    return ret;
}

s32 fn_8038DB3C(void *arg0, f32 arg1) {
    f32 fn_8039CD60();
    extern const f32 lbl_80575950;
    struct {
        u8 pad[0xC];
        s16 n;
        s16 pad2;
        u8 *e[4];
        f32 t[3];
    } *s = arg0;
    s32 var_r6;
    s32 i;

    arg1 *= lbl_80575950 / fn_8039CD60();
    for (var_r6 = 0; var_r6 < 3; var_r6++) {
        if (arg1 >= s->t[var_r6]) {
            break;
        }
    }
    for (i = 0; i < M2C_FIELD(arg0, s16 *, 0xC); i++) {
        if (M2C_FIELD(s->e[i], s16 *, 0x1E) > var_r6) {
            if (i > 0) {
                i--;
            }
            break;
        }
    }
    if (i == s->n) {
        i--;
    }
    return i;
}

void fn_8038DC1C(void *arg0, f32 arg1) {
    s32 fn_8038DB3C(void *, f32);
    s32 i = fn_8038DB3C(arg0, arg1);

    M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD((s32 *)arg0 + i, s32 *, 0x10);
    M2C_FIELD(arg0, s16 *, 0xE) = i;
}

void fn_8038DC5C(void *arg0, s32 arg1, f32 farg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD((f32 *)arg0 + arg1, f32 *, 0x20) = farg0;
    }
}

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
extern "C" s32 fn_8038DC78(void *arg0, u8 *arg1) {
s32 fn_8039B1D0(s32 *);
u8 *fn_8039B1D8(u8 *);
void fn_8039AFEC(u8 *,s32);
void fn_80382D68(s32,s32);
u8 *chunk,*data;
s32 j;
u32 w0;
f32 f;
u32 w1;
u32 b, a;
s16 h0,h1;
u16 h2;
s16 h3;
*(void**)arg0=0; M2C_FIELD(arg0,void**,4)=0;
if(fn_8039B1D0((s32*)arg1)==0x484D4F54) {
chunk=fn_8039B1D8(arg1);
if(fn_8039B1D0((s32*)chunk)==0x4B464D4F) {
data=fn_8039B1D8(chunk);
w0=M2C_FIELD(data,u32*,0); M2C_FIELD(data,u32*,0)=__lwbrx(&w0,0);
if(!(M2C_FIELD(chunk,u16*,12)&0x100)) fn_8039AFEC(chunk,1);
h0=M2C_FIELD(data,s16*,4); M2C_FIELD(data,s16*,4)=__lhbrx(&h0,0);
h1=M2C_FIELD(data,s16*,6); M2C_FIELD(data,s16*,6)=__lhbrx(&h1,0);
f=M2C_FIELD(data,f32*,8); M2C_FIELD(data,u32*,8)=__lwbrx(&f,0);
w1=M2C_FIELD(data,u32*,28); M2C_FIELD(data,u32*,28)=__lwbrx(&w1,0);
u8 *p;
union { u64 q; u32 w[2]; } value, r;
u32 hi;
s32 off,half;
s32 i=0;
if(M2C_FIELD(data,s16*,4)>0) {
for(off=0,half=0;i<M2C_FIELD(data,s16*,4);off+=16,half+=2,i++) {
p=M2C_FIELD(data,u8**,12)+off;
value.q=M2C_FIELD(p,u64*,0);
a=value.w[0];
r.w[1]=__lwbrx(&a,0);
b=value.w[1];
hi=__lwbrx(&b,0);
r.w[0]=hi;
M2C_FIELD(p,u64*,0)=r.q;
h2=M2C_FIELD(M2C_FIELD(data,u8**,16)+half,u16*,0); M2C_FIELD(M2C_FIELD(data,u8**,16)+half,u16*,0)=__lhbrx(&h2,0);
}
}
for(s32 k=0,offset=0;k<M2C_FIELD(data,s16*,6);offset+=16,k++) {
h3=*(s16*)(M2C_FIELD(data,u8**,24)+offset); *(s16*)(M2C_FIELD(data,u8**,24)+offset)=__lhbrx(&h3,0);
for(s32 j=0;j<14;j++) {M2C_FIELD(data,u8**,24)[offset+j+2] = SwapByteDC78(M2C_FIELD(data,u8**,24)[offset+j+2]);}
}
*(void**)arg0=data; M2C_FIELD(arg0,void**,4)=arg1;
return 1;
}
}
fn_80382D68(3,7); return 0;
}
#pragma opt_lifetimes reset
#pragma pop
#pragma opt_lifetimes reset
#pragma pop
void fn_8038DE78(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma global_optimizer off
M2C_UNK fn_8038DE88(s32 output, void *const *arg1, void *const *arg2, s32 inputCount, f32 arg4) {
 void fn_8039EBFC();
 
 void fn_8039FBA4(f32 *,f32 *);
 extern const f32 lbl_80575958, lbl_8057595C;
 f32 one, zero;
 s32 remaining;
 u8 *mat;
 u16 *flag;
 s32 count;
 void *data;
 void *base;
 u8 *src;
 s32 arg3=inputCount;
 f32 *arg0;
 data=*arg2; base=*arg1;
 mat=M2C_FIELD(data,u8 **,0xC);
 arg0=(f32 *)output;
 flag=M2C_FIELD(data,u16 **,0x10);
 count=arg3;
 src=M2C_FIELD(base,u8 **,0x10);
 zero=lbl_80575958; one=lbl_8057595C;
 while(count>0) {
 arg0[0]=zero; arg0[1]=zero; arg0[2]=zero;
 arg0[4]=zero; arg0[5]=zero; arg0[6]=zero;
 arg0[7]=one; arg0[8]=one; arg0[9]=one; arg0[10]=one;
 if(*flag & 2) fn_8039EBFC(arg0,src,0x30);
 else {
 fn_8039EF84((s32)arg0,(s32)mat,arg4,M2C_FIELD(data,f32 *,8));
 if(!(*flag & 0x1000)) fn_8039FBA4(arg0+4,arg0+4);
 }
 arg0+=12; mat+=16; flag++; src+=48; count--;
 }
 remaining=M2C_FIELD(base,s16 *,4)-arg3;
 while(remaining>0) {
 fn_8039EBFC(arg0,src,0x30); arg0+=12; src+=48; remaining--;
 }
}
#pragma global_optimizer reset
s32 fn_8038DFD4(f32 *arg0, void *arg1, u8 *const *arg2, s32 arg3, f32 arg4) {
    
    void fn_8039FBA4(f32 *, f32 *);
    extern const f32 lbl_80575958;
    extern const f32 lbl_8057595C;
    f32 one;
    f32 zero;
    u8 *data = *arg2;
    u8 *mat = M2C_FIELD(data, u8 **, 0xC) + arg3 * 0x10;
    u16 *flag = M2C_FIELD(data, u16 **, 0x10) + arg3;

    zero = lbl_80575958;
    one = lbl_8057595C;
    arg0[0] = zero;
    arg0[1] = zero;
    arg0[2] = zero;
    arg0[4] = zero;
    arg0[5] = zero;
    arg0[6] = zero;
    arg0[7] = one;
    arg0[8] = one;
    arg0[9] = one;
    arg0[10] = one;
    fn_8039EF84((s32)arg0, (s32)mat, arg4, M2C_FIELD(data, f32 *, 8));
    if (!(*flag & 0x1000)) {
        fn_8039FBA4(arg0 + 4, arg0 + 4);
    }
    return 1;
}

#pragma push
#pragma scheduling 750
#pragma push
#pragma scheduling 750
void fn_8038E078(s32 arg0, s32 arg1, s32 arg2, s32 count, f32 t) {
 f32 *out=(f32 *)arg0; const f32 *a=(const f32 *)arg1, *b=(const f32 *)arg2;
 extern const f32 lbl_80575958, lbl_8057595C;
 f32 s;
 if(t>lbl_8057595C) t=lbl_8057595C; else if(t<lbl_80575958) t=lbl_80575958;
 s=lbl_8057595C-t;
 for(;count>0;count--,out+=12,a+=12,b+=12) {
 f32 bx=b[4], by=b[5];
 f32 ax=a[4], ay=a[5];
 Vec8039318C pos;
 f32 x,y,z;
 pos.x=a[0]*s+b[0]*t; pos.y=a[1]*s+b[1]*t; pos.z=a[2]*s+b[2]*t;
 out[0]=pos.x;
 { f32 az=a[6], bz=b[6], aw=a[7], bw=b[7];
 out[1]=pos.y; out[2]=pos.z;
 if(ax*bx+ay*by+az*bz+aw*bw>lbl_80575958) {
 out[4]=ax*s+bx*t; out[5]=ay*s+by*t; out[6]=az*s+bz*t; out[7]=aw*s+bw*t;
 } else {
 out[4]=ax*s-bx*t; out[5]=ay*s-by*t; out[6]=az*s-bz*t; out[7]=aw*s-bw*t;
 }
 }
 x=a[8]*s+b[8]*t; y=a[9]*s+b[9]*t; z=a[10]*s+b[10]*t;
 out[8]=x;out[9]=y;out[10]=z;
 }
}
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
void fn_8038E1F4(void *arg0, const void *arg1) {
    extern const s32 lbl_8056FB88;
    f32 *dst = (f32 *)arg0;
    const f32 *src = (const f32 *)arg1;

    if (lbl_8056FB88) {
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
        return;
    }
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

#pragma use_lmw_stmw on
void fn_8038E4B0(u8 *arg0, const u8 *arg1, u8 *arg2) {
    typedef struct { s32 a; s32 b; s32 c; } Link;
    void fn_8038E1F4();
    void fn_8039E2A8(s32, s32, s32);
    void fn_8039E414();
    u8 mtx[0x30];
    u8 *node;
    u8 *out;
    u8 *cur;
    Link *link;
    u32 i;
    u32 j;
    u8 *dst;
    u8 *src;

    node = *(u8 *const *)(arg1 + 0xC);
    out = arg2;
    cur = arg0;
    for (i = 0; i < (u32)*(const s16 *)(arg1 + 0x4); i++) {
        if (M2C_FIELD(node, u32 *, 0x4) & 0x20000000) {
            fn_8039E414(cur, out);
        }
        if (M2C_FIELD(node, u32 *, 0x4) & 0x80000000) {
            link = M2C_FIELD(node, Link **, 0x4C);
            for (j = 0; j < M2C_FIELD(node, u32 *, 0x48); j++) {
                dst = arg0 + link->c * 0x30;
                fn_8038E1F4(mtx, link->a);
                src = arg0 + link->b * 0x30;
                fn_8039E2A8((s32)dst, (s32)out, (s32)mtx);
                fn_8039E2A8((s32)dst, (s32)dst, (s32)src);
                link++;
            }
        }
        node += 0x60;
        out += 0x30;
        cur += 0x30;
    }
}
#pragma use_lmw_stmw reset

#pragma scheduling reset
#pragma scheduling 7400
void fn_8038E594(u16 *__restrict arg0, u16 *__restrict arg1, u16 *__restrict arg2, s32 arg3) {
    u16 *dst = arg0;
    u16 *a = arg1;
    u16 *b = arg2;

    while (arg3-- > 0) {
        u16 y;
        u16 x;
        x = *a++;
        y = *b++;
        *dst++ = x | y;
    }
}
#pragma scheduling reset

#pragma push
#pragma auto_inline off
void fn_8038E668(u16 *arg0, u16 *arg1, s32 arg2) {
    while (arg2-- > 0) {
        *arg0++ = *arg1++;
    }
}

#pragma dont_inline on
void fn_8038E6EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_8038E594(E594Arg, E594Arg, E594Arg, s32);

    fn_8038E594((E594Arg)arg0, (E594Arg)arg1, (E594Arg)arg3, arg4);
    if (arg2 > arg4) {
        arg1 += arg4 * 2;
        arg0 += arg4 * 2;
        for (; arg4 < arg2; arg4++) {
            *(u16 *) arg0 = *(u16 *) arg1;
            arg1 += 2;
            arg0 += 2;
        }
    }
}
#pragma dont_inline reset

s32 fn_8038E7DC(void *arg0, void *arg1) {
    u16 result;
    s32 n0 = M2C_FIELD(arg0, s16 *, 6);
    s32 n1 = M2C_FIELD(arg1, s16 *, 6);
    u64 *p0;
    u64 *p1;

    if (n0 == 0 || n1 == 0) {
        s16 v;
        s16 min = M2C_FIELD(arg1, s16 *, 4);

        v = M2C_FIELD(arg0, s16 *, 4);
        if (v < min) {
            min = v;
        }
        result = min;
    } else {
        p0 = M2C_FIELD(arg0, u64 **, 0x38);
        result = 0;
        p1 = M2C_FIELD(arg1, u64 **, 0x18);
        while (n0 > 0 && n1 > 0) {
            u64 a0 = p0[0];
            u64 b0 = p1[0];
            u64 a1 = p0[1];
            u64 b1 = p1[1];

            if (a0 != b0 || a1 != b1) {
                break;
            }
            result = *(u16 *) p0;
            p0 += 2;
            p1 += 2;
            n0--;
            n1--;
        }
        if (result == 0) {
            s16 v;
            s16 min = M2C_FIELD(arg1, s16 *, 4);

            v = M2C_FIELD(arg0, s16 *, 4);
            if (v < min) {
                min = v;
            }
            result = min;
        }
    }
    return result;
}

#pragma pop

void fn_8038E8AC(s32 arg0, s32 arg1) {
    extern s32 lbl_80570B38;
    extern s32 lbl_80570B3C;
    lbl_80570B38 = arg0;
    lbl_80570B3C = arg1;
}

#pragma use_lmw_stmw on
void fn_8038E8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
#pragma dont_inline on
void fn_8039E270();
void fn_8039E2BC(s32,s32);
M2C_UNK fn_8039E37C(s32,s32);
void fn_8039E2A8(s32,s32,s32);
void fn_8039F7B4(f32*,const f32*);
void fn_8039F828();
void fn_803A0730();
void fn_803A0768();
void fn_803A091C();
void fn_803A0AD0();
extern s32 lbl_80570B38,lbl_80570B3C,lbl_80570AE8;
f32 m[12];
f32 q[4];
s32 dst=arg0;
s32 index;
u16 mask;
if(arg4>0) fn_8039E270(arg0,arg5);
while(arg4>0) {
 if(lbl_80570B38 && (M2C_FIELD(arg3,u16*,0)&1) && (index=fn_8038DAF8((void**)lbl_80570B38,M2C_FIELD(arg2,u32*,0x54)))>=0) {
 fn_8039E2A8(dst,(s32)arg5,M2C_FIELD(lbl_80570B3C,s32*,4)+index*0x30);
 } else {
 fn_8039E270(dst,arg0+M2C_FIELD(arg2,s32*,0x14)*0x30);
 if(M2C_FIELD(arg3,u16*,0)&0x8000) fn_8039E2BC(dst,arg1);
 if(M2C_FIELD(arg3,u16*,0)&0x4000) {
 fn_8039F7B4(q,(f32*)(arg1+0x10));
 fn_8039F828(m,q);
 fn_8039E2A8(dst,dst,(s32)m);
 }
 if(M2C_FIELD(arg3,u16*,0)&0x2000) fn_8039E37C(dst,arg1+0x20);
 mask=M2C_FIELD(arg3,u16*,0);
 if(mask&0xF0) {
 if(mask&0x80) fn_803A0730(dst,dst);
 else {
 if(mask&0x40) fn_803A0768(dst,dst);
 if(M2C_FIELD(arg3,u16*,0)&0x20) fn_803A091C(dst,dst);
 if(M2C_FIELD(arg3,u16*,0)&0x10) fn_803A0AD0(dst,dst);
 }
 }
 if((M2C_FIELD(arg2,u32*,4)&0xC0000)&&lbl_80570AE8) ((void(*)(s32,s32,s32))lbl_80570AE8)(M2C_FIELD(arg2,s32*,0),dst,M2C_FIELD(arg2,s32*,0x50));
 }
 arg2+=0x60; dst+=0x30; arg1+=0x30; arg3+=2; arg4--;
}
}
#pragma use_lmw_stmw reset

void fn_8038EA7C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039E270();
    void fn_8039E2A8(s32, s32, s32);
    void fn_8039E2BC(s32, s32);
    M2C_UNK fn_8039E37C(s32, s32);
    void fn_8039F7B4(f32 *, const f32 *);
    void fn_8039F828(f32 *, const f32 *);
    extern s32 lbl_803DB7A0[12];
    f32 q[4];
    f32 m[12];
    f32 w, z, y, x;

    fn_8039E270(arg0, lbl_803DB7A0);
    if (arg2 & 0x8000) {
        fn_8039E2BC(arg0, arg1);
    }
    if (arg2 & 0x4000) {
        x = ((f32 *)arg1)[4];
        y = ((f32 *)arg1)[5];
        z = ((f32 *)arg1)[6];
        w = ((f32 *)arg1)[7];
        ((volatile f32 *)q)[0] = x;
        ((volatile f32 *)q)[1] = y;
        ((volatile f32 *)q)[2] = z;
        ((volatile f32 *)q)[3] = w;
        fn_8039F7B4(q, q);
        fn_8039F828(m, q);
        fn_8039E2A8(arg0, arg0, (s32) m);
    }
    if (arg2 & 0x2000) {
        fn_8039E37C(arg0, arg1 + 0x20);
    }
}

void fn_8038EB40(s32 *arg0) {
    extern s32 lbl_8056DC40[128];
    lbl_8056DC40[*arg0] = (s32) arg0;
}

void fn_8038EB58(s32 arg0, s32 arg1) {
    extern s32 lbl_8056DC40[128];
    lbl_8056DC40[arg0] = arg1;
}

void fn_8038EB6C(void) {
#pragma dont_inline on
extern s32 lbl_8056DC40[128];
extern u8 *lbl_80570B40;
extern s32 lbl_803DB978[8];
extern s32 lbl_803DB998[8];
extern s32 lbl_803DB9B8[8];
extern s32 lbl_803DB9F8[8];
extern s32 lbl_803DBA38[8];
extern s32 lbl_803DBA58[8];
extern s32 lbl_803DBA78[8];
extern s32 lbl_803DBA98[8];
extern s32 lbl_803DBAB8[8];
extern s32 lbl_803DBAD8[8];
extern s32 lbl_803DBAF8[8];
extern s32 lbl_803DBB18[8];
extern s32 lbl_803DBB38[8];
extern s32 lbl_803DBB58[8];
extern s32 lbl_803DBB78[8];
extern s32 lbl_803DBB98[8];
extern s32 lbl_803DBBB8[8];
extern s32 lbl_803DBBD8[8];
extern s32 lbl_803DBBF8[8];
extern s32 lbl_803DBC18[8];
extern s32 lbl_803DBC38[8];
extern s32 lbl_803DB9D8[8];
extern s32 lbl_803DBA18[8];
s32 i;
for(i=0;i<128;i++)lbl_8056DC40[i]=0;
lbl_8056DC40[0]=(s32)lbl_803DB978;
fn_8038EB40(lbl_803DB978);
fn_8038EB40(lbl_803DB998);
fn_8038EB40(lbl_803DB9B8);
fn_8038EB40(lbl_803DB9F8);
fn_8038EB40(lbl_803DBA38);
fn_8038EB40(lbl_803DBA58);
fn_8038EB40(lbl_803DBA78);
fn_8038EB40(lbl_803DBA98);
fn_8038EB40(lbl_803DBAB8);
fn_8038EB40(lbl_803DBAD8);
fn_8038EB40(lbl_803DBAF8);
fn_8038EB40(lbl_803DBB18);
fn_8038EB40(lbl_803DBB38);
fn_8038EB40(lbl_803DBB58);
fn_8038EB40(lbl_803DBB78);
fn_8038EB40(lbl_803DBB98);
fn_8038EB40(lbl_803DBBB8);
fn_8038EB40(lbl_803DBBD8);
fn_8038EB58(62,(s32)lbl_803DBBB8);
fn_8038EB40(lbl_803DBBF8);
fn_8038EB40(lbl_803DBC18);
fn_8038EB40(lbl_803DBC38);
fn_8038EB40(lbl_803DB9D8);
fn_8038EB40(lbl_803DBA18);
lbl_80570B40=(u8*)lbl_8056DC40[0];
}

#pragma push
#pragma auto_inline off
void fn_8038ED64(void) {
    extern s32 lbl_8056DC40[128];
    s32 i;

    for (i = 0; i < 128; i++) {
        lbl_8056DC40[i] = 0;
    }
}
#pragma pop

void *fn_8038EE04(const u8 *arg0, s32 arg1) {
    extern s32 lbl_8056DC40[128];
    extern s32 lbl_8056E020[];
    extern u8 *lbl_80570B40;
    void fn_80382D68(s32, s32);
    u8 *var_r31;

    var_r31 = (u8 *) lbl_8056DC40[M2C_FIELD(arg0, u16 *, 6) + arg1];
    if (lbl_8056E020[0x3EC / 4] == 0 && var_r31 != NULL
        && !(M2C_FIELD(arg0, u16 *, 2) & M2C_FIELD(var_r31, u16 *, 8))) {
        var_r31 = (u8 *) lbl_8056DC40[M2C_FIELD(arg0, u16 *, 6)];
    }
    if (var_r31 == NULL) {
        fn_80382D68(3, 0x29);
    }
    lbl_80570B40 = var_r31;
    return var_r31;
}

void fn_8038EE90(u8 *arg0) {
    void fn_803AB03C(void *, s32, s32);
    u32 i;
    for (i = 0; i < M2C_FIELD(*(u8 **)arg0, u32 *, 4); i++) {
        u8 *e = M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i];
        if (e != NULL) {
            u32 j;
            s32 k;
            u32 a, b, c;
            a = M2C_FIELD(e, u32 *, 0); M2C_FIELD(e, u32 *, 0) = __lwbrx(&a, 0);
            e = M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i];
            b = M2C_FIELD(e, u32 *, 4); M2C_FIELD(e, u32 *, 4) = __lwbrx(&b, 0);
            e = M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i];
            c = M2C_FIELD(e, u32 *, 0x18); M2C_FIELD(e, u32 *, 0x18) = __lwbrx(&c, 0);
            for (j = 0; j < M2C_FIELD(M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i], u32 *, 4); j++) {
                f32 f0, f1, f2, f3;
                f32 *v = (f32 *)(M2C_FIELD(M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i], u8 **, 8) + j * 16);
                f0 = v[0]; *(u32 *)&v[0] = __lwbrx(&f0, 0);
                v = (f32 *)(M2C_FIELD(M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i], u8 **, 8) + j * 16);
                f1 = v[1]; *(u32 *)&v[1] = __lwbrx(&f1, 0);
                v = (f32 *)(M2C_FIELD(M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i], u8 **, 8) + j * 16);
                f2 = v[2]; *(u32 *)&v[2] = __lwbrx(&f2, 0);
                v = (f32 *)(M2C_FIELD(M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i], u8 **, 8) + j * 16);
                f3 = v[3]; *(u32 *)&v[3] = __lwbrx(&f3, 0);
            }
            for (k = 0; k < 3; k++) {
                u32 m;
                u8 *p = M2C_FIELD(M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i] + k * 4, u8 **, 0xC);
                if (p != NULL) {
                    u32 d, g;
                    d = M2C_FIELD(p, u32 *, 0); M2C_FIELD(p, u32 *, 0) = __lwbrx(&d, 0);
                    g = M2C_FIELD(p, u32 *, 8); M2C_FIELD(p, u32 *, 8) = __lwbrx(&g, 0);
                    for (m = 0; m < M2C_FIELD(p, u32 *, 0); m++) {
                        u8 *q;
                        u8 *r;
                        s32 n;
                        u16 h;
                        u32 x, y;
                        q = M2C_FIELD(p, u8 ***, 4)[m];
                        h = M2C_FIELD(q, u16 *, 0); M2C_FIELD(q, u16 *, 0) = __lhbrx(&h, 0);
                        q = M2C_FIELD(p, u8 ***, 4)[m];
                        x = M2C_FIELD(q, u32 *, 8); M2C_FIELD(q, u32 *, 8) = __lwbrx(&x, 0);
                        q = M2C_FIELD(p, u8 ***, 4)[m];
                        y = M2C_FIELD(q, u32 *, 0xC); M2C_FIELD(q, u32 *, 0xC) = __lwbrx(&y, 0);
                        r = M2C_FIELD(M2C_FIELD(p, u8 ***, 4)[m], u8 **, 4);
                        for (n = 0; n < M2C_FIELD(M2C_FIELD(p, u8 ***, 4)[m], u16 *, 0); n++) {
                            u32 s0, s1;
                            u16 h2;
                            u32 *t;
                            s32 o;
                            s0 = M2C_FIELD(r, u32 *, 0); M2C_FIELD(r, u32 *, 0) = __lwbrx(&s0, 0);
                            h2 = M2C_FIELD(r, u16 *, 4); M2C_FIELD(r, u16 *, 4) = __lhbrx(&h2, 0);
                            s1 = M2C_FIELD(r, u32 *, 0x10); M2C_FIELD(r, u32 *, 0x10) = __lwbrx(&s1, 0);
                            t = M2C_FIELD(r, u32 **, 8);
                            for (o = 0; o < M2C_FIELD(r, u8 *, 6); o++) {
                                u32 w = *t;
                                *t = __lwbrx(&w, 0);
                                t += 2;
                            }
                            r += 0x14;
                        }
                        fn_803AB03C(M2C_FIELD(p, u8 ***, 4)[m], M2C_FIELD(M2C_FIELD(*(u8 **)arg0, u8 ***, 8)[i], s32 *, 0x18), M2C_FIELD(*(u8 **)arg0, s32 *, 0xC));
                    }
                }
            }
        }
    }
}

s32 fn_8038F19C(u8 *arg0, u8 *arg1) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_8039AFEC(u8 *, s32);
    void fn_80382D68(s32, s32);
    u8 *var_r30;
    u32 **slot;
    u32 *data;
    u32 x;
    u32 y;
    u32 z;

    slot = (u32 **) arg0;
    *slot = NULL;
    if (fn_8039B1D0((s32 *) arg1) == 0x48534850) {
        var_r30 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r30) == 0x4B465348) {
            if (!(M2C_FIELD(var_r30, u16 *, 0xC) & 0x100)) {
                fn_8039AFEC(var_r30, 1);
            }
            data = (u32 *) fn_8039B1D8(var_r30);
            *slot = data;
            x = data[0];
            data[0] = __lwbrx(&x, 0);
            data = *slot;
            y = data[1];
            data[1] = __lwbrx(&y, 0);
            data = *slot;
            z = data[3];
            data[3] = __lwbrx(&z, 0);
            fn_8038EE90(arg0);
            return 1;
        }
    }
    fn_80382D68(3, 0x3A);
    return 0;
}

#pragma use_lmw_stmw on
void fn_8038F290(s32 *arg0) {
    void fn_803AB0E0(void *);
    u32 i;
    s32 j;
    u32 k;
    void *list;

    for (i = 0; i < M2C_FIELD(*arg0, u32 *, 4); i++) {
        if (M2C_FIELD(*arg0, void ***, 8)[i] != NULL) {
            for (j = 0; j < 3; j++) {
                list = M2C_FIELD(M2C_FIELD(*arg0, u8 ***, 8)[i] + j * 4, void **, 0xC);
                if (list != NULL) {
                    for (k = 0; k < M2C_FIELD(list, u32 *, 0); k++) {
                        fn_803AB0E0(M2C_FIELD(list, void ***, 4)[k]);
                    }
                }
            }
        }
    }
    *arg0 = 0;
}

#pragma global_optimizer off
s32 fn_8038F354(void *arg0, u32 arg1, u8 *arg2) {
u8 *fn_8039B1D8(u8 *);
s32 fn_8039B1D0(s32 *);
void fn_8039B0F0(void *,s64,s32);
u32 a,b;
u8 *next;
u8 *p;
s64 offset;
p=fn_8039B1D8(arg2);
offset=(s64)(u32)arg2-(s64)arg1;
p=fn_8039B1D8(p);
while((u32)fn_8039B1D0((s32*)p)==0x48534850) {
fn_8039B0F0(fn_8039B1D8(p),offset,1);
b=M2C_FIELD(p,u32*,8); a=M2C_FIELD(p,u32*,4);
p=(u8*)((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+((((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+(u32)p));
}
fn_8039B0F0(p,offset,1);
M2C_FIELD(arg0,u8**,0x30)=fn_8039B1D8(p);
b=M2C_FIELD(p,u32*,8); a=M2C_FIELD(p,u32*,4);
next=(u8*)((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+((((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+(u32)p));
b=M2C_FIELD(next,u32*,8); a=M2C_FIELD(next,u32*,4);
p=(u8*)((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+((((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+(u32)next));
p=fn_8039B1D8(p);
fn_8039B0F0(p,offset,1);
M2C_FIELD(arg0,u8**,0x34)=fn_8039B1D8(p);
return 1;
}
#pragma global_optimizer reset

s32 fn_8038F4D8(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);

    fn_8039EBF0(arg0, 0x110);
    return 1;
}

typedef struct KfmmEntry { u32 count; u32 *keys; u32 *values; u32 pad; } KfmmEntry;
#pragma opt_lifetimes off
s32 fn_8038F500(u8 *self, u8 *arg1) {
s32 fn_8039B1D0(s32 *);
u8 *fn_8039B1D8(u8 *);
void fn_80382D68(s32,s32);
M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
u8 *fn_8038F81C(u8 *);
u8 *fn_8038F8D4(u8 *);
struct Ent { u32 n; u32 *a; u32 *b; u32 pad; };
u32 a,b,c; f32 d; u32 e,f,g; f32 h; u32 k,l,m;
u8 *p; u8 *q; u8 *r;
s32 foundM;
u32 id,i,j;
struct {s32 v;} flag={0};
foundM=0;
if ((u32)fn_8039B1D0((s32*)arg1)!=0x484D5250) { fn_80382D68(3,0x3B); return 0; }
fn_8039EBF0((s32)self,0x110);
p=fn_8039B1D8(arg1);
while (!flag.v || !foundM) {
id=fn_8039B1D0((s32*)p);
if(id==0x454F4643) break;
if(id==0x4B464D4C) {
q=fn_8038F81C(p); M2C_FIELD(self,u8**,0x30)=q;
a=M2C_FIELD(q,u32*,0); M2C_FIELD(q,u32*,0)=__lwbrx(&a,0);
q=M2C_FIELD(self,u8**,0x30);
b=M2C_FIELD(q,u32*,4); M2C_FIELD(q,u32*,4)=__lwbrx(&b,0);
flag.v=1;
} else if(id==0x4B464D4D) {
q=fn_8038F8D4(p); M2C_FIELD(self,u8**,0x34)=q;
c=M2C_FIELD(q,u32*,0); M2C_FIELD(q,u32*,0)=__lwbrx(&c,0);
q=M2C_FIELD(self,u8**,0x34);
d=M2C_FIELD(q,f32*,4); M2C_FIELD(q,u32*,4)=__lwbrx(&d,0);
q=M2C_FIELD(self,u8**,0x34);
e=M2C_FIELD(q,u32*,8); M2C_FIELD(q,u32*,8)=__lwbrx(&e,0);
for(i=0;i<M2C_FIELD(M2C_FIELD(self,u8**,0x34),u32*,8);i++){
r=M2C_FIELD(M2C_FIELD(self,u8**,0x34),u8**,12)+i*16;
f=M2C_FIELD(r,u32*,0); M2C_FIELD(r,u32*,0)=__lwbrx(&f,0);
for(j=0;j<M2C_FIELD(M2C_FIELD(self,u8**,0x34),struct Ent**,12)[i].n;j++){
r=(u8*)(M2C_FIELD(M2C_FIELD(self,u8**,0x34),struct Ent**,12)[i].a+j);
g=*(u32*)r; *(u32*)r=__lwbrx(&g,0);
r=(u8*)(M2C_FIELD(M2C_FIELD(self,u8**,0x34),struct Ent**,12)[i].b+j);
h=*(f32*)r; *(u32*)r=__lwbrx(&h,0);
}
r=M2C_FIELD(M2C_FIELD(self,u8**,0x34),u8**,16)+i*4;
k=*(u32*)r; *(u32*)r=__lwbrx(&k,0);
}
q=M2C_FIELD(self,u8**,0x34);
l=M2C_FIELD(q,u32*,20); M2C_FIELD(q,u32*,20)=__lwbrx(&l,0);
q=M2C_FIELD(self,u8**,0x34);
m=M2C_FIELD(q,u32*,24); M2C_FIELD(q,u32*,24)=__lwbrx(&m,0);
foundM=1;
}
{u32 x=M2C_FIELD(p,u32*,4), y=M2C_FIELD(p,u32*,8);
p = (u8 *)(((((x & 0xFF) << 24) | ((x & 0xFF00) << 8) | ((x & 0xFF0000) >> 8) | ((x & 0xFF000000) >> 24)) + (u32)p) + (((y & 0xFF) << 24) | ((y & 0xFF00) << 8) | ((y & 0xFF0000) >> 8) | ((y & 0xFF000000) >> 24)));
}
}
return flag.v && foundM;
}
#pragma opt_lifetimes reset

void fn_8038F78C(void *arg0) {
    void fn_8038F290(s32 *);
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    s32 obj;
    s32 off;
    u32 i;

    if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
        for (i = 0, off = 0; i < M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), u32 *, 4); off += 4, i++) {
            obj = *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), u8 **, 8) + off);
            if (obj != 0) {
                fn_8038F290(&obj);
            }
        }
    }
    fn_8039EBF0((M2C_UNK) arg0, 0x110);
}

u8 *fn_8038F81C(u8 *arg0) {
    s32 fn_8038F19C(u8 *, u8 *);
    void fn_8039AFEC(u8 *, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u8 buf[0x10];
    u32 a;
    u32 b;
    u8 *p;

    p = fn_8039B1D8(arg0);
    while (fn_8039B1D0((s32 *)p) == 'HSHP') {
        if (fn_8038F19C(buf, p) == 0) {
            return NULL;
        }
        a = ((u32 *)p)[1];
        b = ((u32 *)p)[2];
        p = (u8 *)(((((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24)) + (u32)p) + (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24)));
    }
    if (!(*(u16 *)(p + 0xC) & 0x100)) {
        fn_8039AFEC(p, 1);
    }
    return fn_8039B1D8(p);
}

u8 *fn_8038F8D4(u8 *arg0) {
    void fn_80382D68(s32, s32);
    void fn_8039AFEC(u8 *, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u8 *p;

    p = fn_8039B1D8(arg0);
    if (fn_8039B1D0((s32 *)p) == 'KFMI') {
        if (!(*(u16 *)(p + 0xC) & 0x100)) {
            fn_8039AFEC(p, 1);
        }
        return fn_8039B1D8(p);
    }
    fn_80382D68(3, 0x3D);
    return NULL;
}

f32 fn_8038F944(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 4);
}

void fn_8038F950(void *arg0, f32 farg0) {
    typedef struct { u8 pad[0x38]; f32 m[6][9]; } Grid;
    Grid *grid = arg0;
    s32 i;
    s32 j;

    for (i = 0; i < 6; i++) {
        for (j = 0; j < 9; j++) {
            if (grid->m[i] != NULL) {
                grid->m[i][j] = farg0;
            }
        }
    }
}

f32 fn_8038F9DC(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    typedef struct { u8 pad[0x38]; f32 m[6][9]; } Grid;
    Grid *grid = arg0;
    f32 old = grid->m[arg1][arg2];

    grid->m[arg1][arg2] = farg0;
    return old;
}

void fn_8038F9FC(void *arg0, s32 arg1, s32 arg2) {
    s32 *p = (s32 *)((u8 *)arg0 + (arg1 - 1) * 4);

    if (p[2] == 0) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s32 *, 4) += 1;
        }
    } else if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 4) -= 1;
    }
    p[2] = arg2;
}

#pragma push
#pragma auto_inline off
void fn_8038FA48(s32 arg0, s32 arg1) {
    void fn_8038D268(s32);
    extern s32 lbl_80570AF4;

    lbl_80570AF4 = arg1;
    fn_8038D268(arg0);
    lbl_80570AF4 = 0;
}

void fn_8038FA74(void *arg0, s32 arg1, void *arg2, f32 farg0) {
    M2C_UNK fn_8038D328(ObjRef, ObjRef, f32);
    extern s32 lbl_80570AF4;

    lbl_80570AF4 = arg1;
    fn_8038D328(arg0, arg2, farg0);
    lbl_80570AF4 = 0;
}

void fn_8038FAA4(void *arg0, s32 arg1, void *arg2, void *arg3, f32 farg0, f32 farg1, f32 farg2) {
    extern s32 lbl_80570AF4;

    lbl_80570AF4 = arg1;
    fn_8038D6C0(arg0, arg2, arg3, farg0, farg1, farg2);
    lbl_80570AF4 = 0;
}

s32 fn_8038FAD8(void *arg0, s32 arg1, void *arg2) {
    s32 fn_8038D85C(void *, void *);
    extern s32 lbl_80570AF4;
    s32 ret;

    lbl_80570AF4 = arg1;
    ret = fn_8038D85C(arg0, arg2);
    lbl_80570AF4 = 0;
    return ret;
}
#pragma pop

void fn_8038FB08(s32 arg0, const void *arg1, f32 farg0) {
    s32 fn_8038FD28(s32, void *, void *, s32 *, f32);
    extern s32 lbl_80570B48;
    u8 sp10[0x110];
    s32 sp8[2];

    if (fn_8038FD28((s32)sp10, M2C_FIELD(arg1, void **, 0x30), M2C_FIELD(arg1, void **, 0x34), sp8, farg0) != 0) {
        lbl_80570B48 = 1;
        fn_8038FA48(arg0, (s32) sp10);
        lbl_80570B48 = 0;
    }
}

void fn_8038FB6C(void *arg0, void *arg1, const void *arg2, f32 farg0, f32 farg1) {
    s32 fn_8038FD28(s32, void *, void *, s32 *, f32);
    extern s32 lbl_80570B48;
    u8 sp10[0x110];
    s32 sp8[2];

    if (fn_8038FD28((s32)sp10, M2C_FIELD(arg2, void **, 0x30), M2C_FIELD(arg2, void **, 0x34), sp8, farg1) != 0) {
        lbl_80570B48 = 1;
        fn_8038FA74(arg0, (s32) sp10, arg1, farg0);
        lbl_80570B48 = 0;
    }
}

void fn_8038FBF0(void *arg0, void *arg1, void *arg2, const void *arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    s32 fn_8038FD28(s32, void *, void *, s32 *, f32);
    extern s32 lbl_80570B48;
    u8 sp10[0x110];
    s32 sp8[2];

    if (fn_8038FD28((s32)sp10, M2C_FIELD(arg3, void **, 0x30), M2C_FIELD(arg3, void **, 0x34), sp8, farg3) != 0) {
        lbl_80570B48 = 1;
        fn_8038FAA4(arg0, (s32) sp10, arg1, arg2, farg0, farg1, farg2);
        lbl_80570B48 = 0;
    }
}

s32 fn_8038FCA4(void *arg0, void *arg1, const void *arg2, f32 farg0) {
    s32 fn_8038FD28(s32, void *, void *, s32 *, f32);
    s32 fn_8038FAD8(void *, s32, void *);
    extern s32 lbl_80570B48;
    u8 sp10[0x110];
    s32 sp8[2];
    s32 ret;

    ret = 0;
    if (fn_8038FD28((s32)sp10, M2C_FIELD(arg2, void **, 0x30), M2C_FIELD(arg2, void **, 0x34), sp8, farg0) != 0) {
        lbl_80570B48 = 1;
        ret = fn_8038FAD8(arg0, (s32) sp10, arg1);
        lbl_80570B48 = 0;
    }
    return ret;
}

#pragma dont_inline on
s32 fn_8038FD28(s32 arg0, void *arg1, void *arg2, s32 *arg3, f32 farg0) {
extern f32 lbl_80575960,lbl_80575964,lbl_80575968,lbl_8057596C;
s32 fn_8039006C(s32*,s32);
u32 flags=M2C_FIELD(arg2,u32*,0);
f32 weights[2]={1.0f,0.0f}; u8 *curves[2]; s32 missing[2]; s32 indices[2];
u32 j; f32 *weight; s32 n; s32 *times; u8 *data; f32 *values; u32 i; s32 slot; s32 *write; u32 mask; s32 **nodes; s32 frame; s32 index; f32 span,t;

if((flags>>8)&3)return 0;
data=M2C_FIELD(arg2,u8**,0xC);
frame=fn_8039AE3C(farg0);index=fn_8039006C(M2C_FIELD(arg2,s32**,0x10),frame);
curves[0]=data+index*16;curves[1]=curves[0]+16;
weight=weights;
for(i=0;i<2;i++){
times=M2C_FIELD(curves[i],s32**,4);
values=M2C_FIELD(curves[i],f32**,8);
n=fn_8039006C(times,frame);
span=fn_8039AE58(times[n+1]-times[n]);
t=(farg0-fn_8039AE58(times[n]))/span;
weight[i]=t*(values[n+1]-values[n])+values[n];
}
nodes=M2C_FIELD(arg1,s32***,8);
missing[0]=index==0?1:M2C_FIELD(nodes,s32**,(u32)(index-1)*4)==0;
missing[1]=nodes[index]==0;
indices[0]=missing[0]?-1:index-1;
indices[1]=missing[1]?-1:index;
mask=0;
for(i=0;i<2;i++){if(!missing[i])mask|=(*nodes[indices[i]]>>8)&255;}
if(!fn_8038F4D8(arg0))return 0;
slot=1;write=arg3;
for(i=0;i<2;i++){
if(!missing[i]){arg3[i]=(s32)nodes[indices[i]];fn_8038F9FC((void*)arg0,slot,(s32)&write[i]);slot++;}
}
fn_8038F950((void*)arg0,lbl_80575968);
for(j=0;j!=6;j++){
if(mask&(1<<j)){
if(missing[0]){
if(missing[1])return 0;
fn_8038F9DC((void*)arg0,j,0,weights[0]);fn_8038F9DC((void*)arg0,j,1,weights[1]);
}else if(missing[1]){
fn_8038F9DC((void*)arg0,j,1,weights[0]);fn_8038F9DC((void*)arg0,j,0,weights[1]);
}else{
fn_8038F9DC((void*)arg0,j,0,lbl_8057596C);fn_8038F9DC((void*)arg0,j,1,weights[0]);fn_8038F9DC((void*)arg0,j,2,weights[1]);
}
}
}
return 1;
}
s32 fn_8039006C(s32 *arg0, s32 arg1) {
    s32 *var_r5 = arg0;

    while (arg1 >= *var_r5) {
        var_r5++;
    }
    return ((u32)((u8 *)var_r5 - (u8 *)arg0) >> 2) - 1;
}

s32 fn_80390094(void **arg0) {
    s32 count = M2C_FIELD(*arg0, s16 *, 4);

    return ((count * 2 + 0xF) & ~0xF) + (count * 0x30 + 0x1C);
}

void fn_803900B8(void *arg0, void **arg1) {
    s16 temp_r0;
    s32 temp_r5;

    temp_r5 = ((s32) arg0 + 0x1B) & 0xFFFFFFF0;
    temp_r0 = M2C_FIELD(*arg1, s16 *, 4);
    M2C_FIELD(arg0, s32 *, 0) = (s32) temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r5;
    M2C_FIELD(arg0, s32 *, 8) = temp_r5 + temp_r0 * 0x30;
}

s32 fn_803900E0(void *arg0, void *const *arg1) {
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    extern s32 lbl_803DB7A0[12];
    s32 count;
    void *hdr;

    hdr = *arg1;
    count = M2C_FIELD(hdr, s16 *, 4);
    fn_8038E668(M2C_FIELD(arg0, u16 **, 8), M2C_FIELD(hdr, u16 **, 8), count);
    fn_8038E8B8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(hdr, s32 *, 0x10), M2C_FIELD(hdr, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), count, lbl_803DB7A0);
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_80390154(void *arg0, void *const *arg1, void *const *arg2, f32 farg0) {
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    extern s32 lbl_80570BB0;
    extern s32 lbl_803DB7A0[12];
    s32 buf;
    u32 count;
    s32 result;
    void *a;
    void *b;

    a = *arg1;
    b = *arg2;
    count = M2C_FIELD(a, s16 *, 4);
    if (count > 0x155) {
        buf = (s32) __alloca(count * 0x30);
    } else {
        buf = lbl_80570BB0;
    }
    result = fn_8038E7DC(a, b);
    fn_8038E6EC(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(a, s32 *, 8), count, M2C_FIELD(b, s32 *, 0x10), result);
    fn_8038DE88(buf, arg1, arg2, result, farg0);
    fn_8038E8B8(M2C_FIELD(arg0, s32 *, 4), buf, M2C_FIELD(a, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), count, lbl_803DB7A0);
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_80390234(void *arg0,void *const *arg1,void *const *arg2,void *const *arg3,f32 farg0,f32 farg1,f32 farg2) {
extern s32 lbl_80570BB0;
extern s32 lbl_803DB7A0[12];
void fn_8038E8B8(s32,s32,s32,s32,s32,s32*);
s32 buf,count,other,first,second,idx1,idx2,size,remaining;
void *a,*b,*c;
a=*arg1;b=*arg2;c=*arg3;
count=M2C_FIELD(a,s16*,4);
buf=lbl_80570BB0;
size=count*2+63;
remaining=0x4000-((size*2)&~127);
idx1=buf+remaining*4;
idx2=idx1+((size*4)&~255);
if((u32)count>(u32)remaining/96)buf=(s32)__alloca(count*96);
other=buf+count*48;
first=fn_8038E7DC(a,b);second=fn_8038E7DC(a,c);
fn_8038E6EC(idx1,M2C_FIELD(a,s32*,8),count,M2C_FIELD(b,s32*,16),first);
fn_8038E6EC(idx2,M2C_FIELD(a,s32*,8),count,M2C_FIELD(c,s32*,16),second);
fn_8038E594((E594Arg)M2C_FIELD(arg0,s32*,8),(E594Arg)idx1,(E594Arg)idx2,count);
fn_8038DE88(buf,arg1,arg2,first,farg0);
fn_8038DE88(other,arg1,arg3,second,farg1);
fn_8038E078(other,buf,other,count,farg2);
fn_8038E8B8(M2C_FIELD(arg0,s32*,4),other,M2C_FIELD(a,s32*,12),M2C_FIELD(arg0,s32*,8),count,lbl_803DB7A0);
return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_803903D4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    fn_8038E594((E594Arg)temp_r3, (E594Arg)temp_r3, (E594Arg)arg1, arg2);
    return 1;
}

void fn_8039040C(void *arg0, void **arg1) {
    s16 temp_r0;
    s32 temp_r5;

    temp_r5 = ((s32) arg0 + 0x1B) & 0xFFFFFFF0;
    temp_r0 = M2C_FIELD(*arg1, s16 *, 4);
    M2C_FIELD(arg0, s32 *, 0) = (s32) temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r5;
    M2C_FIELD(arg0, s32 *, 8) = temp_r5 + temp_r0 * 0x30;
}

#pragma use_lmw_stmw on
s32 fn_80390434(void *arg0, void *const *arg1, void *const *arg2, f32 farg0) {
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    s32 count;
    s32 result;
    void *a;
    void *b;

    a = *arg1;
    b = *arg2;
    count = M2C_FIELD(a, s16 *, 4);
    result = fn_8038E7DC(a, b);
    fn_8038E6EC(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(a, s32 *, 8), count, M2C_FIELD(b, s32 *, 0x10), result);
    fn_8038DE88(M2C_FIELD(arg0, s32 *, 4), arg1, arg2, result, farg0);
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_803904C0(void *arg0,void *const *arg1,void *const *arg2,void *const *arg3,f32 farg0,f32 farg1,f32 farg2) {
extern s32 lbl_80570BB0;
s32 buf,count,other,first,second,idx1,idx2,size,remaining;
void *a,*b,*c;
a=*arg1;b=*arg2;c=*arg3;
count=M2C_FIELD(a,s16*,4);
buf=lbl_80570BB0;
size=count*2+63;
remaining=0x4000-((size*2)&~127);
idx1=buf+remaining*4;
idx2=idx1+((size*4)&~255);
if((u32)count>(u32)remaining/96)buf=(s32)__alloca(count*96);
other=buf+count*48;
first=fn_8038E7DC(a,b);second=fn_8038E7DC(a,c);
fn_8038E6EC(idx1,M2C_FIELD(a,s32*,8),count,M2C_FIELD(b,s32*,16),first);
fn_8038E6EC(idx2,M2C_FIELD(a,s32*,8),count,M2C_FIELD(c,s32*,16),second);
fn_8038E594((E594Arg)M2C_FIELD(arg0,s32*,8),(E594Arg)idx1,(E594Arg)idx2,count);
fn_8038DE88(buf,arg1,arg2,first,farg0);
fn_8038DE88(other,arg1,arg3,second,farg1);
fn_8038E078(M2C_FIELD(arg0,s32*,4),buf,other,count,farg2);
return 1;
}
#pragma use_lmw_stmw reset

s32 fn_80390640(void *arg0, void *const *arg1, const void *arg2) {
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    extern s32 lbl_803DB7A0[12];
    s32 count;
    void *hdr;

    hdr = *arg1;
    count = M2C_FIELD(hdr, s16 *, 4);
    fn_8038E668(M2C_FIELD(arg0, u16 **, 8), M2C_FIELD(arg2, u16 *const *, 8), count);
    fn_8038E8B8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg2, s32 *const, 4), M2C_FIELD(hdr, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), count, lbl_803DB7A0);
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_803906C0(void *arg0, void *const *arg1, void *arg2, void *const *arg3, f32 farg0, f32 farg1) {
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    void fn_8038E078(s32, s32, s32, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    extern s32 lbl_80570BB0;
    s32 buf;
    u32 count;
    s32 result;
    void *a;
    void *b;

    a = *arg1;
    b = *arg3;
    count = M2C_FIELD(a, s16 *, 4);
    if (count > 0x155) {
        buf = (s32) __alloca(count * 0x30);
    } else {
        buf = lbl_80570BB0;
    }
    result = fn_8038E7DC(a, b);
    fn_8038E6EC(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg2, s32 *, 8), count, M2C_FIELD(b, s32 *, 0x10), result);
    fn_8038DE88(buf, arg1, arg3, result, farg0);
    fn_8038E078(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg2, s32 *, 4), buf, count, farg1);
    return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_803907A8(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + (arg1 * 0x30);
}

void fn_803907B8(u8 *arg0,s32 node,u8 *arg2,s32 flags,u8 *arg4) {
void fn_8039E270();
void fn_8039E2BC(s32,s32);
M2C_UNK fn_8039E37C(s32,s32);
void fn_8039E2A8(s32,s32,s32);
void fn_8039F7B4(f32*,const f32*);
void fn_8039F828();
extern s32 lbl_80570AE8;
f32 m[12];
f32 q[4];
u16 mask;
s32 dst,src,index;
while(node) {
index=M2C_FIELD(node,s32*,0);
mask=((u16*)flags)[index];
dst=(s32)arg0+index*0x30;
src=(s32)arg2+index*0x30;
fn_8039E270(dst,arg4);
if(mask&0x8000) fn_8039E2BC(dst,src);
if(mask&0x4000) {
f32 w,z,y,x;
x=M2C_FIELD(src,f32*,0x10);
y=M2C_FIELD(src,f32*,0x14);
z=M2C_FIELD(src,f32*,0x18);
w=M2C_FIELD(src,f32*,0x1C);
((volatile f32 *)q)[0]=x;
((volatile f32 *)q)[1]=y;
((volatile f32 *)q)[2]=z;
((volatile f32 *)q)[3]=w;
fn_8039F7B4(q,q);
fn_8039F828(m,q);
fn_8039E2A8(dst,dst,(s32)m);
}
if(mask&0x2000) fn_8039E37C(dst,src+0x20);
if((M2C_FIELD(node,u32*,4)&0xC0000)&&lbl_80570AE8) ((void (*)(s32,s32,s32))lbl_80570AE8)(index,dst,M2C_FIELD(node,s32*,0x50));
if(M2C_FIELD(node,s32*,0xC)) fn_803907B8(arg0,M2C_FIELD(node,s32*,0xC),arg2,flags,(u8*)dst);
node=M2C_FIELD(node,s32*,0x10);
}
}

#pragma use_lmw_stmw on
s32 fn_803908F0(void *arg0, const void *arg1, s32 arg2, s32 arg3) {
    void fn_8039E270(void);
    void fn_803907B8(u8 *, s32, u8 *, s32, u8 *);
    extern s32 lbl_80570AE8;
    u8 *base;
    u8 *p;
    u8 *p2;
    u8 *entry;
    s32 idx;
    u8 *hdr;

    hdr = M2C_FIELD(arg1, u8 **, 0);
    base = M2C_FIELD(arg0, u8 **, 4);
    entry = M2C_FIELD(hdr, u8 **, 0xC) + arg2 * 0x60;
    idx = *(s32 *)entry;
    p2 = M2C_FIELD(hdr, u8 **, 0x10) + idx * 0x30;
    p = base + idx * 0x30;

    ((void (*)(u8 *, s32))fn_8039E270)(p, arg3);
    if ((M2C_FIELD(entry, u32 *, 4) & 0xC0000) && lbl_80570AE8 != 0) {
        ((void (*)(s32, u8 *, s32))lbl_80570AE8)(idx, p, M2C_FIELD(entry, s32 *, 0x50));
    }
    if (M2C_FIELD(entry, s32 *, 0xC) != 0) {
        fn_803907B8(base, M2C_FIELD(entry, s32 *, 0xC), p2, M2C_FIELD(arg0, s32 *, 8), p);
    }
    return 1;
}

s32 fn_8039099C(void *arg0, void *const *arg1, void *arg2, f32 t) {
    void fn_8039EBFC();
    void fn_8039FBA4(f32 *, f32 *);
    s32 fn_80382DEC(u32);
    void fn_80382E20(s32);
    extern const f32 lbl_80575970, lbl_80575974;
    f32 m[12];
    s32 count;
    u8 *mat;
    u16 *flag;
    f32 *buf;
    u32 word;
    u32 mask;
    u32 *bits;
    u8 *keys;
    s32 idx;
    f32 *out;
    f32 *src;
    u16 *outFlag;
    u16 *srcFlag;
    f32 one, zero;
    f32 w;
    f32 scale;
    f32 inv;
    u8 *data;
    u8 *sw;
    u32 a, b;

    buf = (f32 *)fn_80382DEC(0x10);
    data = *arg1;
    mask = 0;
    sw = M2C_FIELD(data, u8 **, 0x14);
    word = 0;
    scale = M2C_FIELD(data, f32 *, 8);
    a = M2C_FIELD(sw, u32 *, 4);
    count = M2C_FIELD(data, s16 *, 4);
    bits = (u32 *)__lwbrx(&a, 0);
    b = M2C_FIELD(sw, u32 *, 0xC);
    keys = (u8 *)__lwbrx(&b, 0);
    idx = 0x40;
    out = M2C_FIELD(arg0, f32 **, 4);
    src = M2C_FIELD(arg2, f32 **, 4);
    mat = M2C_FIELD(data, u8 **, 0xC);
    flag = M2C_FIELD(data, u16 **, 0x10);
    outFlag = M2C_FIELD(arg0, u16 **, 8);
    srcFlag = M2C_FIELD(arg2, u16 **, 8);
    zero = lbl_80575970;
    one = lbl_80575974;
    for (; count > 0; count--) {
        if (mask == 0) {
            word = *bits;
            mask = 1;
            bits++;
        }
        if (!(word & mask)) {
            fn_8039EBFC(out, src, 0x30);
            *outFlag = *srcFlag;
        } else {
            if (idx >= 0x40) {
                fn_8039EF84((s32)buf, (s32)keys, t, scale);
                idx = 0;
                keys += 0x10;
            }
            w = buf[idx];
            idx++;
            m[0] = zero; m[1] = zero; m[2] = zero;
            m[4] = zero; m[5] = zero; m[6] = zero;
            m[7] = one; m[8] = one; m[9] = one; m[10] = one;
            fn_8039EF84((s32)m, (s32)mat, t, scale);
            if (!(*flag & 0x1000)) {
                fn_8039FBA4(m + 4, m + 4);
            }
            inv = one - w;
            out[0] = src[0] * inv + m[0] * w;
            out[1] = src[1] * inv + m[1] * w;
            out[2] = src[2] * inv + m[2] * w;
            if (src[4] * m[4] + src[5] * m[5] + src[6] * m[6] + src[7] * m[7] > zero) {
                out[4] = src[4] * inv + m[4] * w;
                out[5] = src[5] * inv + m[5] * w;
                out[6] = src[6] * inv + m[6] * w;
                out[7] = src[7] * inv + m[7] * w;
            } else {
                out[4] = src[4] * inv - m[4] * w;
                out[5] = src[5] * inv - m[5] * w;
                out[6] = src[6] * inv - m[6] * w;
                out[7] = src[7] * inv - m[7] * w;
            }
            out[8] = src[8] * inv + m[8] * w;
            out[9] = src[9] * inv + m[9] * w;
            out[10] = src[10] * inv + m[10] * w;
            *outFlag = *srcFlag | *flag;
        }
        mask <<= 1;
        out += 12;
        src += 12;
        outFlag++;
        srcFlag++;
        mat += 0x10;
        flag++;
    }
    fn_80382E20((s32)buf);
    return 1;
}

s32 fn_80390CDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK fn_8039E5C8();
    f32 out[4];
    f32 limitX;
    f32 limitY;
    f32 *dst;
    s32 i;
    s32 mask;
    f32 *p;
    s32 j;
    f32 v;
    f32 w;

    limitX = __fabsf(((f32 *)arg4)[3]);
    limitY = __fabsf(((f32 *)arg4)[7]);
    dst = (f32 *)arg0;
    mask = 0xF3;
    i = arg3;
    do {
        fn_8039E5C8(out, arg1, (f32 *)arg2);
        out[3] = ((f32 *)arg4)[8] / out[2];
        if (((f32 *)arg4)[0xC] * out[0] >= out[2]) mask &= 0x73;
        if (((f32 *)arg4)[0xD] * out[0] >= out[2]) mask &= 0xB3;
        if (((f32 *)arg4)[0xE] * out[1] >= out[2]) mask &= 0xD3;
        if (((f32 *)arg4)[0xF] * out[1] >= out[2]) mask &= 0xE3;
        if (out[3] < ((f32 *)arg4)[6]) out[3] = ((f32 *)arg4)[6];
        if (((f32 *)arg4)[0] < out[2]) mask &= 0xF1;
        if (((f32 *)arg4)[1] >= out[2]) mask &= 0xF2;
        dst[0] = out[0];
        dst[1] = out[1];
        dst[2] = out[2];
        dst[3] = out[3];
        dst += 4;
        arg2 += 0x10;
        if (mask == 0) break;
    } while (--i != 0);
    if (i != 0) {
        p = (f32 *)arg0;
        j = arg3;
        do {
            v = ((f32 *)arg4)[4] * (p[0] * p[3]);
            w = ((f32 *)arg4)[5] * (p[1] * p[3]);
            p += 4;
            j--;
            if (v <= limitX || v >= -limitX || w <= limitY || w >= -limitY) goto fail;
        } while (j != 0);
    }
    return 1;
fail:
    return 0;
}

#pragma opt_dead_code off
s32 fn_80390EEC(s32 arg0_, s32 arg1, s32 arg2, s32 arg3_, void *arg4) {
    typedef struct { s32 m[12]; } Mtx34;
    typedef struct {
        f32 a0, a1; s32 a2; f32 a3, a4, a5, a6, a7, a8; s32 a9, a10;
        f32 a11, a12, a13, a14, a15; s32 r[16];
    } Cam;
    typedef struct { f32 x, y, z, w; } V4;
    M2C_UNK fn_8039E5C8(f32 *, s32, f32 *);
    extern const f32 lbl_80575978;
    u32 n;
    f32 *in;
    f32 *p0;
    u32 zero[4];
    V4 res;
    f32 reciprocal;
    V4 v;
    f32 c[8];
    V4 t;
    Mtx34 mtx;
    Cam cam;
    u32 i;
    f32 *out;
    u32 n21, n22;
    u32 all, flags;
    u32 c1, c0, flags2, c2, c3;
    f64 a, b;
    s32 ret;
    u32 total;
    p0 = (f32 *)arg0_;
    in = (f32 *)arg2;
    n = arg3_;
    {
        Mtx34 *p = (Mtx34 *)arg1;
        s32 m11, m10, m9, m8, m7, m6, m5, m4, m3, m2, m1, m0;
        f32 w, z, y, x;
        m0 = p->m[0]; m1 = p->m[1]; m2 = p->m[2]; m3 = p->m[3];
        m4 = p->m[4]; m5 = p->m[5]; m6 = p->m[6]; m7 = p->m[7];
        m8 = p->m[8]; m9 = p->m[9]; m10 = p->m[10]; m11 = p->m[11];
        x = in[0]; y = in[1]; z = in[2]; w = in[3];
        mtx.m[0] = m0; mtx.m[1] = m1; mtx.m[2] = m2; mtx.m[3] = m3;
        mtx.m[4] = m4; mtx.m[5] = m5; mtx.m[6] = m6; mtx.m[7] = m7;
        mtx.m[8] = m8; mtx.m[9] = m9; mtx.m[10] = m10; mtx.m[11] = m11;
        v.x = x; v.y = y; v.z = z; v.w = w;
    }
    {
        Cam *p = (Cam *)arg4;
        s32 r15;
        s32 r14;
        s32 r13;
        s32 r12;
        s32 r11;
        s32 r10;
        s32 r9;
        s32 r8;
        s32 r7;
        s32 r6;
        s32 r5;
        s32 r4;
        s32 r3;
        s32 r2;
        s32 r1;
        s32 r0;
        f32 a15;
        f32 a14;
        f32 a13;
        f32 a12;
        f32 a11;
        s32 a10;
        s32 a9;
        f32 a8;
        f32 a7;
        f32 a6;
        f32 a5;
        f32 a4;
        f32 a3;
        s32 a2;
        f32 a1;
        f32 a0;
        a0 = p->a0;
        a1 = p->a1;
        a2 = p->a2;
        a3 = p->a3;
        a4 = p->a4;
        a5 = p->a5;
        a6 = p->a6;
        a7 = p->a7;
        a8 = p->a8;
        a9 = p->a9;
        a10 = p->a10;
        a11 = p->a11;
        a12 = p->a12;
        a13 = p->a13;
        a14 = p->a14;
        a15 = p->a15;
        r0 = p->r[0];
        r1 = p->r[1];
        r2 = p->r[2];
        r3 = p->r[3];
        r4 = p->r[4];
        r5 = p->r[5];
        r6 = p->r[6];
        r7 = p->r[7];
        r8 = p->r[8];
        r9 = p->r[9];
        r10 = p->r[10];
        r11 = p->r[11];
        r12 = p->r[12];
        r13 = p->r[13];
        r14 = p->r[14];
        r15 = p->r[15];
        zero[0] = 0; zero[1] = 0; zero[2] = 0; zero[3] = 0;
        cam.a0 = a0; cam.a1 = a1; cam.a2 = a2; cam.a3 = a3; cam.a4 = a4; cam.a5 = a5; cam.a6 = a6; cam.a7 = a7; cam.a8 = a8;
        cam.a9 = a9; cam.a10 = a10; cam.a11 = a11; cam.a12 = a12; cam.a13 = a13; cam.a14 = a14; cam.a15 = a15;
        cam.r[0] = r0; cam.r[1] = r1; cam.r[2] = r2; cam.r[3] = r3; cam.r[4] = r4; cam.r[5] = r5; cam.r[6] = r6; cam.r[7] = r7;
        cam.r[8] = r8; cam.r[9] = r9; cam.r[10] = r10; cam.r[11] = r11; cam.r[12] = r12; cam.r[13] = r13; cam.r[14] = r14; cam.r[15] = r15;
    }
    out = p0;
    i = n;
    n22 = 0;
    n21 = 0;
    all = 0xF0;
    do {
        fn_8039E5C8(&res.x, (s32)&mtx, &v.x);
        flags = 0;
        i--;
        out += 4;
        { f32 w,z,y,x; x=in[4]; y=in[5]; z=in[6]; w=in[7]; v.x=x; v.y=y; v.z=z; v.w=w; }
        reciprocal = cam.a8 / res.z;
        c[1] = res.x;
        c[2] = c[3] = res.y;
        c[4] = cam.a0 - res.z;
        c[5] = cam.a1 - res.z;
        res.w = reciprocal;
        c[0] = cam.a12 * res.x - res.z;
        if (c[0] < lbl_80575978) flags |= 0x80;
        c[1] = cam.a13 * c[1] - res.z;
        if (c[1] < lbl_80575978) flags |= 0x40;
        c[2] = cam.a14 * c[2] - res.z;
        if (c[2] < lbl_80575978) flags |= 0x20;
        c[3] = cam.a15 * c[3] - res.z;
        if (c[3] < lbl_80575978) flags |= 0x10;
        if (c[4] >= lbl_80575978) n21++;
        if (c[5] < lbl_80575978) n22++;
        out[-4] = res.x; out[-3] = res.y; out[-2] = res.z; out[-1] = res.w;
        all &= flags;
        in += 4;
    } while (i != 0);
    c3 = 0;
    if ((all & 0xF0) || n == n21) {
        goto rejected;
    } else {
        v.x = p0[0]; v.y = p0[1]; v.z = p0[2]; v.w = p0[3];
        if (n == n22) {
            goto rejected;
        } else if (n22 != 0 || n21 != 0) {
            goto clipped;
        } else {
            a = __fabs(cam.a3);
            b = __fabs(cam.a7);
            c0 = 0; c1 = 0; c2 = 0;
            i = n;
            do {
                flags2 = 0;
                i--;
                t.x = (v.w * v.x) * cam.a4;
                t.y = v.y * v.w * cam.a5;
                v.x = p0[4]; v.y = p0[5]; v.z = p0[6]; v.w = p0[7];
                p0 += 4;
                if (t.x > a) flags2 |= 1;
                if (t.x < -a) flags2 |= 2;
                if (t.y > a) flags2 |= 4;
                if (t.y < -a) flags2 |= 8;
                if (t.z > a) flags2 |= 0x10;
                if (t.z < -a) flags2 |= 0x20;
                flags2 <<= 6;
                if (t.x > b) flags2 |= 1;
                if (t.x < -b) flags2 |= 2;
                if (t.y > b) flags2 |= 4;
                if (t.y < -b) flags2 |= 8;
                if (t.z > b) flags2 |= 0x10;
                if (t.z < -b) flags2 |= 0x20;
                if (flags2 & 4) c2++;
                if (flags2 & 8) c3++;
                if (flags2 & 0x40) c0++;
                if (flags2 & 0x80) c1++;
            } while (i != 0);
            if (n == c0) goto rejected;
            total = c0 + c1;
            if (n == c1) goto rejected;
            total += c2;
            if (n == c2) goto rejected;
            total += c3;
            if (n == c3) goto rejected;
            if (total != 0) goto clipped;
            goto accepted;
        }
    }
accepted:
    return 0;
rejected:
    return 1;
clipped:
    return 3;
}

#pragma use_lmw_stmw reset

void fn_8039317C(s32 arg0, s32 arg1, s32 arg2);
void fn_803914A0(s32 arg0, void *arg1) {
    fn_8039317C(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
}

s32 fn_803914B0(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 * 0x90) + 0x114;
}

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
void fn_803914D0(void *arg0,void *arg1,s32 arg2) {
f32 fn_8039E128(f32);
extern u8 lbl_803DAFC8[];
extern const f32 lbl_80575980,lbl_80575984,lbl_80575988,lbl_8057598C,lbl_80575990,lbl_80575994;
s32 a84,a80,a74,a2c,a14;
s32 mode,count,kind;
u32 limit,amount;
u8 *start,*end,*particle;
u8 *table=lbl_803DAFC8;
f32 angle58,inv,two,scale,r;
struct {f32 value;} amplitude;
s32 randomIndex;
struct {f32 value;} sum;
f32 v4,v8,vc,v10,v9c,v70,v6c,v68,v64,v60,c5c,c58,v54,v50,v4c,v48,v44,v40,v3c,v38,v34,v30,v28,v24,v20,v1c,v18;
if(arg0==0 || arg1==0)return;
start=(u8*)arg0+0x114;
count=M2C_FIELD(arg1,s32*,0);
end=start+count*0x60;
angle58=M2C_FIELD(arg1,f32*,0x58);
c58=(f32)(s32)(lbl_80575980*angle58);c5c=(f32)(s32)(lbl_80575980*M2C_FIELD(arg1,f32*,0x5C));
v4=M2C_FIELD(arg1,f32*,0x4);v8=M2C_FIELD(arg1,f32*,0x8);vc=M2C_FIELD(arg1,f32*,0xc);v10=M2C_FIELD(arg1,f32*,0x10);
a14=M2C_FIELD(arg1,s32*,0x14);
v18=M2C_FIELD(arg1,f32*,0x18);v1c=M2C_FIELD(arg1,f32*,0x1c);v20=M2C_FIELD(arg1,f32*,0x20);v24=M2C_FIELD(arg1,f32*,0x24);v28=M2C_FIELD(arg1,f32*,0x28);
a2c=M2C_FIELD(arg1,s32*,0x2c);
v30=M2C_FIELD(arg1,f32*,0x30);v34=M2C_FIELD(arg1,f32*,0x34);v38=M2C_FIELD(arg1,f32*,0x38);v3c=M2C_FIELD(arg1,f32*,0x3c);v40=M2C_FIELD(arg1,f32*,0x40);
v44=M2C_FIELD(arg1,f32*,0x44);v48=M2C_FIELD(arg1,f32*,0x48);v4c=M2C_FIELD(arg1,f32*,0x4c);v50=M2C_FIELD(arg1,f32*,0x50);v54=M2C_FIELD(arg1,f32*,0x54);
v60=M2C_FIELD(arg1,f32*,0x60);v64=M2C_FIELD(arg1,f32*,0x64);v68=M2C_FIELD(arg1,f32*,0x68);v6c=M2C_FIELD(arg1,f32*,0x6c);v70=M2C_FIELD(arg1,f32*,0x70);
a74=M2C_FIELD(arg1,s32*,0x74);a80=M2C_FIELD(arg1,s32*,0x80);a84=M2C_FIELD(arg1,s32*,0x84);
v9c=M2C_FIELD(arg1,f32*,0x9c);
InitParticleEmpty914D0(arg0,start,end,count,v4,v8,vc,v10,v9c,a84,a80,a74,v70,v6c,v68,v64,v60,c5c,c58,v54,v50,v4c,v48,v44,v40,v3c,v38,v34,v30,a2c,v28,v24,v20,v1c,v18,a14,0);
kind=M2C_FIELD(arg1,u32*,0x88);
amount=M2C_FIELD(arg1,u32*,0x8C);limit=M2C_FIELD(table+0x490,u32*,kind*4);
M2C_FIELD(arg0,f32*,0xF8)=lbl_80575984;M2C_FIELD(arg0,f32*,0xF0)=lbl_80575988;M2C_FIELD(arg0,s32*,0x110)=0;
M2C_FIELD(arg0,u32*,0x94)=amount;if(amount>=limit)M2C_FIELD(arg0,u32*,0x94)=limit;
r=M2C_FIELD(arg1,f32*,0x90);if(r<lbl_80575984)inv=lbl_8057598C;else inv=lbl_80575988/r;
kind=M2C_FIELD(arg1,s32*,0x88);mode=arg2&1;scale=lbl_80575980;
InitAppearance914D0(arg0,inv,kind,M2C_FIELD(table+0x4A8,s32*,kind*4),M2C_FIELD(table,f32*,0x4cc),M2C_FIELD(table,f32*,0x4c8),M2C_FIELD(table,f32*,0x4c4),M2C_FIELD(table,f32*,0x4c0),M2C_FIELD(arg1,f32*,0xdc),M2C_FIELD(arg1,f32*,0xd8),M2C_FIELD(arg1,f32*,0xd4),M2C_FIELD(arg1,f32*,0xd0),M2C_FIELD(arg1,f32*,0xcc),M2C_FIELD(arg1,f32*,0xc8),M2C_FIELD(arg1,f32*,0xc4),M2C_FIELD(arg1,f32*,0xc0),M2C_FIELD(arg1,f32*,0xbc),M2C_FIELD(arg1,f32*,0xb8),M2C_FIELD(arg1,f32*,0xb4),M2C_FIELD(arg1,f32*,0xb0),M2C_FIELD(arg1,f32*,0xac),M2C_FIELD(arg1,f32*,0xa8),scale*M2C_FIELD(arg1,f32*,0xa4));
particle=M2C_FIELD(arg0,u8**,0);two=lbl_80575994;
for(count=0;count<M2C_FIELD(arg0,s32*,4);count++,particle+=0x60){
M2C_FIELD(particle,s32*,0x40)=0;
M2C_FIELD(particle,f32*,0x44)=fn_8039E128(M2C_FIELD(arg0,f32*,0x28));
randomIndex=(s32)fn_8039E128(lbl_80575990);
amplitude.value=two*M2C_FIELD(arg1,f32*,0x7C);
M2C_FIELD(particle,s32*,0x48)=randomIndex;
r=fn_8039E128(amplitude.value);
sum.value=M2C_FIELD(arg1,f32*,0x78)-M2C_FIELD(arg1,f32*,0x7C);sum.value+=r;
M2C_FIELD(particle,s32*,0x5C)=(s32)(scale*sum.value);
if(mode){
r=fn_8039E128(two*M2C_FIELD(arg0,f32*,0x1C));
sum.value=M2C_FIELD(arg0,f32*,0x18)-M2C_FIELD(arg0,f32*,0x1C);sum.value+=r;M2C_FIELD(particle,f32*,0x50)=sum.value;
M2C_FIELD(particle,f32*,0x4C)=(M2C_FIELD(arg0,f32*,0x10)*(f32)count)/(f32)M2C_FIELD(arg0,s32*,4);
}else{
r=fn_8039E128(two*M2C_FIELD(arg0,f32*,0x1C));
sum.value=M2C_FIELD(arg0,f32*,0x18)-M2C_FIELD(arg0,f32*,0x1C);sum.value+=r;M2C_FIELD(particle,f32*,0x50)=sum.value;
M2C_FIELD(particle,f32*,0x4C)=fn_8039E128(M2C_FIELD(arg0,f32*,0x10));
}
r=fn_8039E128(two*M2C_FIELD(arg1,f32*,0x98));
sum.value=M2C_FIELD(arg1,f32*,0x94)-M2C_FIELD(arg1,f32*,0x98);sum.value+=r;
amplitude.value=two*M2C_FIELD(arg1,f32*,0xA0);
M2C_FIELD(particle,f32*,0x54)=sum.value;
r=fn_8039E128(amplitude.value);
sum.value=r-M2C_FIELD(arg1,f32*,0xA0);sum.value*=scale;M2C_FIELD(particle,f32*,0x58)=sum.value;
}
}
#pragma opt_lifetimes reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset

void fn_80391A00(void *arg0, s32 arg1, f32 farg0) {
    M2C_UNK fn_80391A10(void *, s32 *, s32, f32);
    extern s32 lbl_803DB498[12];

    fn_80391A10(arg0, lbl_803DB498, arg1, farg0);
}

#pragma use_lmw_stmw on
typedef const s32 *Arg2_80391A9C;

M2C_UNK fn_80391A10(void *arg0, s32 *arg1, s32 arg2, f32 farg0) {
    void fn_80391A9C(u8 *, void *, Arg2_80391A9C, s32, f32);
    u8 *var_r31;
    s32 var_r30;

    var_r31 = M2C_FIELD(arg0, u8 **, 0);
    var_r30 = M2C_FIELD(arg0, s32 *, 4);
    if (arg0 == NULL || arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (var_r30 > 0) {
        do {
            fn_80391A9C(var_r31, arg0, arg1, arg2, farg0);
            var_r30 -= 1;
            var_r31 += 0x60;
        } while (var_r30 != 0);
    }
}

#pragma scheduling 750
void fn_80391A9C(u8 *arg0,void *arg1,Arg2_80391A9C arg2,s32 arg3,f32 time) {
s32 __cvt_fp2unsigned();
f64 fn_80224580(f64,f64);
void fn_803922EC(void *,void *,u32,s32);
void fn_80391CBC(f32 *,f32 *,f32 *,void *,void *,f32);
void fn_80391F84(f32 *,f32 *,f32 *,f32 *,void *,void *,f32);
void fn_80392070(f32 *,f32 *,void *,void *,f32);
s32 fn_803920C0(void *,void *,f32);
void fn_80392130(u8 *,u8 *,u8 *,u8 *,void *,void *,f32);
extern const f32 lbl_80575984;
u8 r,g,b,a;
f32 t,period,limit,x,y,z;
u32 cycle,flags;
u8 *out;
period=M2C_FIELD(arg0,f32*,0x50);
if(period<=lbl_80575984) return;
t=time-M2C_FIELD(arg0,f32*,0x4C);
if(t<lbl_80575984) return;
cycle=__cvt_fp2unsigned(t/period);
limit=M2C_FIELD(arg1,f32*,0x14);
if(limit>lbl_80575984 && t>=limit && (f32)cycle*M2C_FIELD(arg0,f32*,0x50)>=limit) return;
t=fn_80224580(t,M2C_FIELD(arg0,f32*,0x50));
if(t<lbl_80575984) t+=M2C_FIELD(arg0,f32*,0x50);
out=(u8*)M2C_FIELD(arg1,void**,8)+M2C_FIELD(arg1,s32*,0xC)*0x30;
flags=M2C_FIELD(arg0,u32*,0x40);
if((flags&0x7FFFFFFF)!=cycle || !(flags&0x80000000)) {
fn_803922EC(arg0,arg1,cycle,arg3);
M2C_FIELD(arg0,u32*,0x40)=cycle|0x80000000;
} else {
x=M2C_FIELD(arg0,f32*,0)+M2C_FIELD(arg2,f32*,0);
y=M2C_FIELD(arg0,f32*,4)+M2C_FIELD(arg2,f32*,4);
z=M2C_FIELD(arg0,f32*,8)+M2C_FIELD(arg2,f32*,8);
M2C_FIELD(arg0,f32*,0)=x;M2C_FIELD(arg0,f32*,4)=y;M2C_FIELD(arg0,f32*,8)=z;
}
fn_80391CBC((f32*)out,(f32*)(out+4),(f32*)(out+8),arg0,arg1,t);
fn_80391F84((f32*)(out+0x14),(f32*)(out+0x18),(f32*)(out+0x1C),(f32*)(out+0x20),arg0,arg1,t);
fn_80392070((f32*)(out+0xC),(f32*)(out+0x10),arg0,arg1,t);
M2C_FIELD(out,s32*,0x28)=fn_803920C0(arg0,arg1,t);
fn_80392130(&r,&g,&b,&a,arg0,arg1,t);
M2C_FIELD(out,u32*,0x24)=(r|(g<<8))|((a<<24)|(b<<16));
M2C_FIELD(out,s32*,0x2C)=0;
M2C_FIELD(arg1,s32*,0xC)++;
}
#pragma scheduling reset

#pragma global_optimizer off
void fn_80391CBC(f32 *arg0, f32 *arg1, f32 *arg2, void *arg3, void *arg4, f32 farg0) {
    f32 fn_8039227C(f32);
    M2C_UNK fn_8039E040(f32 *, f32 *, s32);
    extern const f32 lbl_80575984;
    extern const f32 lbl_80575988;
    extern const f32 lbl_805759A8;
    f32 out[3];
    f32 spC;
    f32 sp8;
    f32 m2, m0, m1, na, r00, a, y, tz, r02;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f28;
    f32 temp_f27;
    s32 temp_r3;

    temp_f0=lbl_80575984;
    temp_f31 = M2C_FIELD(arg4, f32 *, 0x84);
    if (temp_f0 != temp_f31) {
        temp_f30 = farg0 / temp_f31;
        temp_f2 = (lbl_80575988 - fn_8039227C(-(temp_f31 * farg0))) / (temp_f31 * temp_f31);
        *arg0 = M2C_FIELD(arg3, f32 *, 0x20) * temp_f30 + temp_f2 * (temp_f31 * M2C_FIELD(arg3, f32 *, 0x10) - M2C_FIELD(arg3, f32 *, 0x20));
        *arg1 = M2C_FIELD(arg3, f32 *, 0x24) * temp_f30 + temp_f2 * (temp_f31 * M2C_FIELD(arg3, f32 *, 0x14) - M2C_FIELD(arg3, f32 *, 0x24));
        *arg2 = M2C_FIELD(arg3, f32 *, 0x28) * temp_f30 + temp_f2 * (temp_f31 * M2C_FIELD(arg3, f32 *, 0x18) - M2C_FIELD(arg3, f32 *, 0x28));
    } else {
        temp_f3 = lbl_805759A8;
        temp_f2 = temp_f3 * M2C_FIELD(arg3, f32 *, 0x20); temp_f2 *= farg0;
        *arg0 = (M2C_FIELD(arg3, f32 *, 0x10) * farg0) + farg0 * temp_f2;
        temp_f2 = temp_f3 * M2C_FIELD(arg3, f32 *, 0x24); temp_f2 *= farg0;
        *arg1 = (M2C_FIELD(arg3, f32 *, 0x14) * farg0) + farg0 * temp_f2;
        temp_f2 = temp_f3 * M2C_FIELD(arg3, f32 *, 0x28); temp_f2 *= farg0;
        *arg2 = (M2C_FIELD(arg3, f32 *, 0x18) * farg0) + farg0 * temp_f2;
    }
    temp_r3 = M2C_FIELD(arg3, s32 *, 0x5C);
    if ((temp_r3 != 0) || (M2C_FIELD(arg4, s32 *, 0x88) != 0)) {
        fn_8039E040(&spC, &sp8, (s32) (farg0 * (f32) temp_r3));
        if (M2C_FIELD(arg4, s32 *, 0x88) != 0) {
            temp_f3 = M2C_FIELD(arg3, f32 *, 0x50);
            temp_f2_2 = (temp_f3 - farg0) / temp_f3;
            spC *= temp_f2_2;
            sp8 *= temp_f2_2;
        }
        temp_f0=lbl_80575988;
        temp_f31=sp8;
        a=spC;
        temp_f0 = temp_f0 - temp_f31;
        temp_f30 = M2C_FIELD(arg3, f32 *, 0x30);
        y = M2C_FIELD(arg3, f32 *, 0x34);
        na = -a;
        farg0 = M2C_FIELD(arg3, f32 *, 0x38);
        temp_f5 = temp_f0 * temp_f30;
        temp_f28 = temp_f0 * y;
        m1 = *arg1;
        temp_f27 = temp_f0 * farg0;
        m0 = *arg0;
        m2 = *arg2;
        tz = temp_f5 * farg0;
        r00 = temp_f5 * temp_f30 + temp_f31;
        r02 = a*y + tz;
        out[0] = (m2 * r02) + ((m0 * r00) + (m1 * ((na * farg0) + (temp_f5 * y))));
        out[1] = (m2 * ((na * temp_f30) + (temp_f28 * farg0))) + ((m1 * ((temp_f28 * y) + temp_f31)) + (m0 * ((a * farg0) + (temp_f28 * temp_f30))));
        out[2] = (m2 * ((temp_f27 * farg0) + temp_f31)) + ((m0 * ((na * y) + (temp_f27 * temp_f30))) + (m1 * ((a * temp_f30) + (temp_f27 * y))));
        *arg0 = out[0];
        *arg1 = out[1];
        *arg2 = out[2];
    }
    *arg0 += M2C_FIELD(arg3, f32 *, 0);
    *arg1 += M2C_FIELD(arg3, f32 *, 4);
    *arg2 += M2C_FIELD(arg3, f32 *, 8);
}
#pragma global_optimizer reset

void fn_80391F84(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, void *arg4, void *arg5, f32 farg0) {
    extern const f32 lbl_80575984;
    f32 temp_f2;
    u32 idx;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 i3;

    temp_f2 = M2C_FIELD(arg5, f32 *, 0x98);
    if (temp_f2 > lbl_80575984) {
        idx = (u32) fn_8039AE3C(farg0 * temp_f2) % M2C_FIELD(arg5, u32 *, 0x94);
    } else {
        idx = fn_8039AE3C((farg0 * fn_8039AE58(M2C_FIELD(arg5, s32 *, 0x94))) / M2C_FIELD(arg4, f32 *, 0x50));
    }
    i0 = idx * 4;
    i1 = i0 + 1;
    i2 = i0 + 2;
    i3 = i0 + 3;
    *arg0 = M2C_FIELD(arg5, f32 **, 0x9C)[i0];
    *arg1 = M2C_FIELD(arg5, f32 **, 0x9C)[i1];
    *arg2 = M2C_FIELD(arg5, f32 **, 0x9C)[i2];
    *arg3 = M2C_FIELD(arg5, f32 **, 0x9C)[i3];
}

#pragma use_lmw_stmw reset

void fn_80392070(f32 *arg0, f32 *arg1, void *arg2, void *arg3, f32 farg0) {
    extern const f32 lbl_80575984;

    *arg0 = *arg1 = (farg0 * M2C_FIELD(arg3, f32 *, 0xEC)) + M2C_FIELD(arg2, f32 *, 0x54);
    *arg1 *= M2C_FIELD(arg3, f32 *, 0xF0);
    if (*arg0 < lbl_80575984) {
        *arg0 = lbl_80575984;
    }
    if (*arg1 < lbl_80575984) {
        *arg1 = lbl_80575984;
    }
}

s32 fn_803920C0(void *arg0, void *arg1, f32 farg0) {
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg1, s32 *, 0xF4) * fn_8039AE3C(M2C_FIELD(arg1, f32 *, 0xF8) * farg0);
    return temp_r31 + fn_8039AE3C((M2C_FIELD(arg1, f32 *, 0xFC) * farg0) + M2C_FIELD(arg0, f32 *, 0x58));
}

void fn_80392130(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, void *arg4, void *arg5, f32 t) {
    void fn_8039AE54();
    extern const f32 lbl_805759AC;
    f32 f0;
    f32 f2;
    f32 f3;
    f32 f4;
    f32 f31;
    f32 *start;
    f32 *end;
    f32 scale;

    f4 = M2C_FIELD(arg5, f32 *, 0xE4);
    if (t < f4) {
        f31 = t / f4;
        start = (f32 *) ((u8 *) arg5 + 0xA4);
        end = (f32 *) ((u8 *) arg5 + 0xB4);
    } else {
        f3 = M2C_FIELD(arg4, f32 *, 0x50);
        f2 = M2C_FIELD(arg5, f32 *, 0xE8);
        f0 = f3 - f2;
        if (t < f0) {
            start = (f32 *) ((u8 *) arg5 + 0xB4);
            end = (f32 *) ((u8 *) arg5 + 0xC4);
            f31 = (t - f4) / ((f3 - f4) - f2);
        } else {
            start = (f32 *) ((u8 *) arg5 + 0xC4);
            end = (f32 *) ((u8 *) arg5 + 0xD4);
            f31 = (t - f0) / f2;
        }
    }

    scale = lbl_805759AC * M2C_FIELD(arg5, f32 *, 0x100);
    *arg0 = (u8) ((s32 (*)(f32, f32, f32)) fn_8039AE54)(scale * (f31 * (end[0] - start[0]) + start[0]), scale, lbl_805759AC);

    scale = lbl_805759AC * M2C_FIELD(arg5, f32 *, 0x104);
    *arg1 = (u8) ((s32 (*)(f32, f32, f32)) fn_8039AE54)(scale * (f31 * (end[1] - start[1]) + start[1]), scale, lbl_805759AC);

    scale = lbl_805759AC * M2C_FIELD(arg5, f32 *, 0x108);
    *arg2 = (u8) ((s32 (*)(f32, f32, f32)) fn_8039AE54)(scale * (f31 * (end[2] - start[2]) + start[2]), scale, lbl_805759AC);

    scale = lbl_805759AC * M2C_FIELD(arg5, f32 *, 0x10C);
    *arg3 = (u8) ((s32 (*)(f32, f32, f32)) fn_8039AE54)(scale * (f31 * (end[3] - start[3]) + start[3]), scale, lbl_805759AC);
}

f32 fn_8039227C(f32 farg0) {
    extern const f32 lbl_803DB4A8[];
    extern const f32 lbl_80575984;
    extern const f32 lbl_80575988;
    s32 neg;
    f32 sum;
    f32 pow;

    neg = farg0 < lbl_80575984;
    if (neg) {
        farg0 = -farg0;
    }
    sum = lbl_80575988 + farg0;
    pow = farg0 * farg0;
    sum += pow * lbl_803DB4A8[2];
    pow *= farg0;
    sum += pow * lbl_803DB4A8[3];
    pow *= farg0;
    sum += pow * lbl_803DB4A8[4];
    pow *= farg0;
    sum += pow * lbl_803DB4A8[5];
    if (neg) {
        return lbl_80575988 / sum;
    }
    return sum;
}

#pragma dont_inline on
void fn_803922EC(void *arg0,void *cfg,u32 index,s32 matrix) {
 f32 fn_8039DFF4(s32); f32 fn_8039DFA8(s32); f32 fn_8039E128(f32);
   M2C_UNK fn_8039E5C8(); void fn_8039E750(f32*,f32*,f32*);
 extern const f32 lbl_80575984,lbl_80575988,lbl_80575994,lbl_805759A8;
 extern const Vec4_803922EC lbl_803DB4D8;
 s32 angle=(index+1)*M2C_FIELD(arg0,s32*,0x48);
 s32 other;
 f32 radius,trig,value;
 f32 x,y,z,w;
 f32 *out=arg0;
 switch(M2C_FIELD(cfg,u32*,0x24)) {
 case 0:
 value=M2C_FIELD(out,f32*,0x44)*fn_8039DFF4(angle);
 out[1]=lbl_80575984;out[0]=value;
 out[2]=M2C_FIELD(out,f32*,0x44)*fn_8039DFA8(angle);
 break;
 case 1:
 out[0]=fn_8039E128(M2C_FIELD(cfg,f32*,0x2c))-lbl_805759A8*M2C_FIELD(cfg,f32*,0x2c);
 out[1]=fn_8039E128(M2C_FIELD(cfg,f32*,0x30))-lbl_805759A8*M2C_FIELD(cfg,f32*,0x30);
 out[2]=fn_8039E128(M2C_FIELD(cfg,f32*,0x34))-lbl_805759A8*M2C_FIELD(cfg,f32*,0x34);
 break;
 default:out[0]=out[1]=out[2]=lbl_80575984;break;
 }
 out[3]=lbl_80575988;
 if(M2C_FIELD(cfg,s32*,0x3c)!=0 && M2C_FIELD(cfg,s32*,0x24)==0) {
 radius=(M2C_FIELD(cfg,f32*,0x60)-M2C_FIELD(cfg,f32*,0x64))+fn_8039E128(lbl_80575994*M2C_FIELD(cfg,f32*,0x64));
 other=(s32)((M2C_FIELD(cfg,f32*,0x68)-M2C_FIELD(cfg,f32*,0x6c))+fn_8039E128(lbl_80575994*M2C_FIELD(cfg,f32*,0x6c)));
 trig=fn_8039DFF4(angle);
 value=radius*fn_8039DFF4(other);
 out[4]=value*trig;
 out[5]=radius*fn_8039DFA8(other);
 trig=fn_8039DFA8(angle);
 value=radius*fn_8039DFF4(other);
 out[7]=lbl_80575988;out[6]=value*trig;
 } else {
 out[4]=(M2C_FIELD(cfg,f32*,0x40)-M2C_FIELD(cfg,f32*,0x50))+fn_8039E128(lbl_80575994*M2C_FIELD(cfg,f32*,0x50));
 out[5]=(M2C_FIELD(cfg,f32*,0x44)-M2C_FIELD(cfg,f32*,0x54))+fn_8039E128(lbl_80575994*M2C_FIELD(cfg,f32*,0x54));
 value=(M2C_FIELD(cfg,f32*,0x48)-M2C_FIELD(cfg,f32*,0x58))+fn_8039E128(lbl_80575994*M2C_FIELD(cfg,f32*,0x58));
 out[7]=lbl_80575988;
 out[6]=value;
 }
 out[8]=M2C_FIELD(cfg,f32*,0x70);out[9]=M2C_FIELD(cfg,f32*,0x74);
 out[10]=M2C_FIELD(cfg,f32*,0x78);out[11]=M2C_FIELD(cfg,f32*,0x7c);
 out[12]=lbl_803DB4D8.x;out[13]=lbl_803DB4D8.y;out[14]=lbl_803DB4D8.z;out[15]=lbl_803DB4D8.w;
 if(matrix) {
 fn_8039E5C8(out,matrix,out);
 if(!M2C_FIELD(cfg,s32*,0x8c))fn_8039E750(out+4,(f32*)matrix,out+4);
 if(!M2C_FIELD(cfg,s32*,0x90))fn_8039E750(out+8,(f32*)matrix,out+8);
 fn_8039E750(out+12,(f32*)matrix,out+12);
 }
 out[8]=M2C_FIELD(cfg,f32*,0x80)*out[4]+out[8];
 out[9]=M2C_FIELD(cfg,f32*,0x80)*out[5]+out[9];
 out[10]=M2C_FIELD(cfg,f32*,0x80)*out[6]+out[10];
}
#pragma dont_inline reset

void fn_80392618(void *arg0, const f32 *arg1) {
    f32 *dst;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return;
    }
    dst = &M2C_FIELD(arg0, f32 *, 0x100);
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
    dst[3] = arg1[3];
}

void fn_80392650(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
}

void fn_80392664(void *arg0, f32 farg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, f32 *, 0x80) = farg0;
    }
}

void fn_80392674(void *arg0, s32 arg1, f32 farg0) {
    extern s32 lbl_803DB4E8[];
    extern const f32 lbl_80575984;
    extern const f32 lbl_80575988;
    f32 var_f0;

    if (arg0 != NULL) {
        var_f0 = lbl_80575984;
        M2C_FIELD(arg0, s32 *, 0xF4) = lbl_803DB4E8[arg1];
        if (farg0 > var_f0) {
            var_f0 = lbl_80575988 / farg0;
        }
        M2C_FIELD(arg0, f32 *, 0xF8) = var_f0;
    }
}

void fn_803926AC(void *arg0, f32 farg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, f32 *, 0xF0) = farg0;
    }
}

void fn_803926BC(void *arg0, const f32 *arg1) {
    f32 *dst;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return;
    }
    dst = &M2C_FIELD(arg0, f32 *, 0xC4);
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
    dst[3] = arg1[3];
    M2C_FIELD(arg0, s32 *, 0x110) = 1;
}

void fn_803926FC(s32 arg0) {
    extern s32 lbl_8056E020[];
    extern s32 lbl_80570B54;
    lbl_80570B54 = arg0;
    lbl_8056E020[0x44 / 4] = arg0;
}

void fn_80392710(s32 arg0) {
    extern u8 lbl_8056E4A0[720];
    extern s32 lbl_80570B58;
    M2C_UNK fn_8039B2D0(M2C_UNK);
    M2C_FIELD(lbl_8056E4A0, s32 *, 0x2C) = arg0;
    fn_8039B2D0(1);
    lbl_80570B58 = arg0;
}

void fn_80392750(s32 arg0) {
    extern s32 lbl_8056E020[];
    extern s64 lbl_80570B60;
    s32 var_r4;

    if (arg0 == 0) {
        var_r4 = 0;
    } else if (arg0 == 1) {
        var_r4 = 1;
    } else if (arg0 == 2) {
        var_r4 = 2;
    } else if (arg0 == 3) {
        var_r4 = 3;
    } else {
        return;
    }
    lbl_8056E020[0x48 / 4] = var_r4;
    lbl_80570B60 = var_r4;
}

void fn_803927B0(s64 arg0) {
    extern s32 lbl_8056E020[];
    extern s64 lbl_80570B60;
    s32 var_r4;

    if (arg0 == 0) {
        var_r4 = 0;
    } else if (arg0 == 1) {
        var_r4 = 1;
    } else if (arg0 == 2) {
        var_r4 = 2;
    } else if (arg0 == 3) {
        var_r4 = 3;
    } else {
        return;
    }
    lbl_8056E020[0x48 / 4] = var_r4;
    lbl_80570B60 = var_r4;
}

s32 fn_80393074(s32 arg0, s32 arg1, s64 arg2);
void fn_8039281C(s32 arg0, s32 arg1) {
    extern s32 lbl_80570B50;
    lbl_80570B50 = arg1;
    fn_80393074(arg0, 9, arg1);
}

void fn_80392830(s32 arg0, s32 arg1) {
    extern s32 lbl_80570B54;
    lbl_80570B54 = arg1;
    fn_80393074(arg0, 3, arg1);
}

void fn_80392844(s32 arg0, s32 arg1) {
    extern s32 lbl_80570B58;
    lbl_80570B58 = arg1;
    fn_80393074(arg0, 5, arg1);
}

void fn_80392858(s32 arg0, s32 arg1) {
    extern s64 lbl_80570B60;
    s64 value = arg1;

    lbl_80570B60 = value;
    fn_80393074(arg0, 4, value);
}

void fn_80392870(s32 arg0) {
    extern s32 lbl_80570B68;
    lbl_80570B68 = arg0;
}

#pragma push
#pragma auto_inline off
s32 fn_80392878(s32 arg0) {
    extern s32 lbl_80570B68;

    if (lbl_80570B68 == 3) {
        return 1;
    }
    return arg0 == lbl_80570B68;
}
#pragma pop

void fn_8039289C(void *arg0, s32 arg1, s32 arg2) {
    extern void fn_803A1938(void);

    if (arg0 != NULL) {
        fn_803A1938();
        M2C_FIELD(arg0, s32 *, 0x0) = 0;
        M2C_FIELD(arg0, s32 *, 0x4) = 0;
        M2C_FIELD(arg0, s32 *, 0x8) = arg1;
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    }
}

void fn_80392908(void) {

}

#pragma scheduling on
#pragma push
#pragma opt_prolog off
void fn_8039290C(void *arg0, void *arg1) {
    s32 fn_80392878(s32);
    M2C_UNK GXSetChanCtrl();
    s32 fn_8039FFA0(u32);
    void fn_80394D28(s32, s32, s32, s32);
    void fn_80394E74(s32);
    void fn_80395004(s32 *);
    void fn_80395104(s32, f32 *, u32);
    void fn_80395254(void *, void *, s32);
    void fn_8039544C(void *, f32 *, u32);
    void fn_80395500(void *, f32 *, u32);
    void fn_80395690(void *, f32 *, f32 *);
    void fn_80392D14(void *, void **, s32);
    void fn_80392D70(void *, void **);
    s32 fn_80392E38(u8 *);
    extern const s32 lbl_8056FB94;
    extern s32 lbl_80570B74;
    extern s32 lbl_803DB7A0[12];
    u8 sp8[8];
    s32 primary, secondary;
    u32 last, current;
    s32 active;
    void *node;
    void *out;

    if (lbl_8056FB94 != 0 && fn_80392878(M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
        primary = -1;
        secondary = -1;
        switch (M2C_FIELD(arg0, s32 *, 8)) {
        case 3:
            primary = 0;
            secondary = 1;
            break;
        case 4:
            primary = 0;
            secondary = 0;
            break;
        case 2:
            primary = 1;
            secondary = 0;
            break;
        case 1:
            primary = 1;
            secondary = 1;
            break;
        case 0x13:
            primary = 1;
            secondary = 1;
            break;
        case 5:
            primary = 1;
            secondary = 1;
            break;
        }
        if (primary == -1) {
            return;
        }
        GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
        last = 0;
        current = 0;
        active = 1;
        if (secondary != 0) {
            current = fn_8039FFA0(0);
        }
        node = M2C_FIELD(arg0, void **, 0);
        arg1 = arg1 ? arg1 : lbl_803DB7A0;
        out = arg1;
        if (primary == 0) {
            lbl_80570B74 = (s32) arg1;
            out = lbl_803DB7A0;
        }
        fn_80394D28((s32) arg0, primary, secondary, (s32) out);
        while (node != NULL) {
            switch (M2C_FIELD(node, u32 *, 0)) {
            case 1:
                if (active != 0) {
                    last = current;
                    active = 0;
                    fn_80394E74(last);
                }
                if (primary != 0) {
                    fn_80395254(arg0, M2C_FIELD(node, void **, 0xC), M2C_FIELD(node, s32 *, 8));
                } else {
                    fn_80395104((s32) arg0, (f32 *) M2C_FIELD(node, void **, 0xC), M2C_FIELD(node, s32 *, 8));
                }
                break;
            case 2:
                if (active != 0) {
                    last = current;
                    active = 0;
                    fn_80394E74(last);
                }
                if (primary != 0) {
                    fn_80395500(arg0, (f32 *) M2C_FIELD(node, void **, 0xC), M2C_FIELD(node, s32 *, 8));
                } else {
                    fn_8039544C(arg0, (f32 *) M2C_FIELD(node, void **, 0xC), M2C_FIELD(node, s32 *, 8));
                }
                break;
            case 3: {
                void *part = M2C_FIELD(node, void **, 0xC);
                current = fn_8039FFA0(M2C_FIELD(part, u32 *, 0x2C));
                if (active != 0 || last != current) {
                    last = current;
                    active = 0;
                    fn_80394E74(last);
                }
                fn_80395690(arg0, (f32 *) part, (f32 *) out);
                break;
            }
            case 6:
                current = fn_8039FFA0((u32) M2C_FIELD(node, void **, 0xC));
                if (last != current) {
                    active = 1;
                }
                break;
            case 8:
                if (active != 0) {
                    last = current;
                    active = 0;
                }
                ((s32 (*)(void *, s32)) fn_80392E38)((void *) M2C_FIELD((void *) last, s32 *, 0), (s32) M2C_FIELD(node, void **, 0xC));
                ((void (*)(void *, void *, void *, s32)) fn_80392D14)(sp8, (void *) last, M2C_FIELD(node, void **, 0xC), M2C_FIELD(node, s32 *, 8));
                fn_80394E74(last);
                ((void (*)(void *, void *)) fn_80392D70)(sp8, (void *) last);
                break;
            case 7:
                fn_80395004((s32 *) node);
                active = 1;
                break;
            }
            node = M2C_FIELD(node, void **, 4);
        }
    }
}
#pragma pop

void fn_80392BF0(s32 arg0) {
    void *fn_803A1888(s32, s32);

    fn_803A1888(arg0, 0);
}

#pragma push
#pragma auto_inline off
void *fn_80392BF8(s32 arg0) {
    void *p;

    p = ((void *(*)(s32))fn_80392BF0)(0x10);
    M2C_FIELD(p, s32 *, 4) = 0;
    M2C_FIELD(p, s32 *, 0) = arg0;
    M2C_FIELD(p, s32 *, 8) = 0;
    M2C_FIELD(p, s32 *, 0xC) = 0;
    return p;
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_80392C3C(void *arg0, void *arg1) {
    if ((void *) M2C_FIELD(arg0, void **, 0) == NULL) {
        M2C_FIELD(arg0, void **, 0) = arg1;
        M2C_FIELD(arg0, void **, 4) = arg1;
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4) = arg1;
    M2C_FIELD(arg0, void **, 4) = arg1;
}

s32 fn_80392C64(s32 arg0, s32 arg1) {
    void *fn_80392BF8(s32);
    void *p;

    p = fn_80392BF8(6);
    M2C_FIELD(p, s32 *, 0xC) = arg1;
    fn_80392C3C((void *)arg0, p);
    return 1;
}

s32 fn_80392CB4(s32 arg0, s32 arg1, s32 arg2) {
    void *fn_80392BF8(s32);
    void *p;

    p = fn_80392BF8(8);
    M2C_FIELD(p, s32 *, 0xC) = arg1;
    M2C_FIELD(p, s32 *, 8) = arg2;
    fn_80392C3C((void *)arg0, p);
    return 1;
}

#pragma pop

void fn_80392D14(void *arg0, void **arg1, s32 arg2) {
    u16 w;
    u16 h;
    void *p;

    p = *arg1;
    M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(p, s32 *, 0x2C);
    M2C_FIELD(arg0, u16 *, 4) = M2C_FIELD(p, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 6) = M2C_FIELD(p, u16 *, 6);
    w = (u32)M2C_FIELD(p, u16 *, 4) >> 2;
    M2C_FIELD(p, u16 *, 4) = w;
    h = (u32)M2C_FIELD(p, u16 *, 6) >> 2;
    M2C_FIELD(p, u16 *, 6) = h;
    M2C_FIELD(p, s32 *, 0x2C) += arg2 * (M2C_FIELD(p, u8 *, 0x20) * (w * h) / 8);
}

void fn_80392D70(void *arg0, void **arg1) {
    void *temp_r4;

    temp_r4 = *arg1;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(temp_r4, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(temp_r4, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 6);
}

#pragma dont_inline on
#pragma opt_propagation on
#pragma dont_inline on
#pragma opt_propagation on
#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off
s32 fn_80392D90(u32 arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4) {
    u32 mask;
    if (arg0 == 8) {
        return (((arg3 >> 3) + (arg4 >> 2) * ((arg1 + 7) >> 3)) << 5) + ((arg3 & 7) + ((arg4 & 3) << 3));
    }
    if (arg0 == 4) {
        return (((arg3 >> 3) + (arg4 >> 3) * ((arg1 + 7) >> 3)) << 5) + (((arg3 >> 1) & 3) + ((arg4 & 7) << 2));
    }
    mask = arg3 & 3;
    arg3 = (((arg4 >> 2) * ((arg1 + 3) >> 2) + (arg3 >> 2)) << 4) + (mask + ((arg4 & 3) << 2));
    return arg3 * (arg0 >> 3);
}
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
s32 fn_80392E38(u8 *arg0) {
 M2C_UNK memcpy(); void DCFlushRange(void *,u32);
 u32 so; u32 sy,y,x; s32 step,bpp; u32 w,h,i; s32 size,rowSize; u32 sx,syb; u8 *src,*dst; u16 fullHeight,fullWidth; u8 fmt;
 if (*(s32 *)(arg0+0x58)!=0) return 0;
 fmt=arg0[0x20]; fullWidth=*(u16*)(arg0+4); fullHeight=*(u16*)(arg0+6); *(s32 *)(arg0+0x58)=1; step=8/fmt;
 w=(u32)fullWidth>>2; h=(u32)fullHeight>>2;
 if(step<=0)step=1; bpp=fmt>>3; if(bpp<=0)bpp=1;
 size=fullWidth * fullHeight * fmt/8;
 rowSize=(u32)(w*h*fmt)>>3;
 fn_80388C98(); dst=(u8*)fn_80388CAC(size); lbl_80570B70=(s32)dst; src=*(u8**)(arg0+0x2C);
 for(i=0;i<16;i++){sx=w*(i&3);syb=h*(i>>2);
 for(y=0;y<h;y++){sy=syb+y;for(x=0;x<w;x+=step){
 u32 d;
 so=fn_80392D90(arg0[0x20],*(u16*)(arg0+4),*(u16*)(arg0+6),sx+x,sy);
 d=fn_80392D90(arg0[0x20],w,h,x,y);
 {s32 k; for(k=0;k<bpp;k++) dst[d+k]=src[so+k];}
 }}dst+=rowSize;}
 memcpy(src,lbl_80570B70,size);DCFlushRange(src,size);return 0;
}
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
s32 fn_80393074(s32 arg0, s32 arg1, s64 arg2) {
    void *fn_80392BF8(s32);
    void *p;

    p = fn_80392BF8(7);
    M2C_FIELD(p, s32 *, 8) = arg1;
    M2C_FIELD(p, s32 *, 0xC) = arg2;
    fn_80392C3C((void *)arg0, p);
    return 1;
}

#pragma push
#pragma auto_inline off
#pragma use_lmw_stmw on
s32 fn_803930D4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_80392BF8(s32);
    void fn_8039EBFC();
    s32 size;
    void *p;

    size = arg3 * arg2;
    p = fn_80392BF8(arg4);
    M2C_FIELD(p, s32 *, 4) = 0;
    M2C_FIELD(p, s32 *, 8) = arg2;
    M2C_FIELD(p, void **, 0xC) = ((void *(*)(s32))fn_80392BF0)(size);
    if (p == NULL || M2C_FIELD(p, void **, 0xC) == NULL) {
        return 0;
    }
    if (arg1 != NULL) {
        fn_8039EBFC(M2C_FIELD(p, void **, 0xC), arg1, size);
    }
    fn_80392C3C(arg0, p);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma pop

void fn_8039316C(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK fn_8039318C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    fn_8039318C(arg0, arg1, arg2, arg3, 0);
}

void fn_80393174(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK fn_803932D0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    fn_803932D0(arg0, arg1, arg2, arg3, 0);
}

void fn_8039317C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80393404();
    fn_80393404(arg0, arg1, arg2, 0);
}

void fn_80393184(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_803934F8(s32, s32, s32, s32, s32, s32);

    fn_803934F8(arg0, arg1, arg2, arg3, arg4, 0);
}

s32 fn_8039318C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
   M2C_UNK fn_8039E5C8();
  Vertex8039318C *dst; Vertex8039318C *src; s32 total; s32 k; s32 i; s32 j;
 f32 v[3]; Vertex8039318C buf[256];
 total=0;
 if(arg4==0) {
 for(k=0;k<arg2;k+=arg3) { total+=fn_803930D4((void *)arg0,(void *)arg1,arg3,0x18,1); arg1+=arg3*0x18; }
 } else if(arg3<256) {
 for(i=0;i<arg2;i+=arg3) {
 dst=buf;
 for(j=0;j<arg3;j++) {
 src=&((Vertex8039318C *)arg1)[i+j];
 { f32 z; f32 y; f32 x; x=src->x; y=src->y; z=src->z; ((volatile f32 *)v)[0]=x; ((volatile f32 *)v)[1]=y; ((volatile f32 *)v)[2]=z; }
 fn_8039E5C8(v,arg4,v);
 dst->x=v[0]; dst->y=v[1]; dst->z=v[2]; dst->u=src->u; dst->v=src->v; dst->c=src->c; dst++;
 }
 total+=fn_803930D4((void *)arg0,buf,arg3,0x18,1);
 }
 }
 return total;
}

s32 fn_803932D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    typedef struct { f32 x, y, z; u32 c; } V;
    M2C_UNK fn_8039E5C8();
    s32 i;
    s32 total;
    V *src;
    s32 k;
    s32 j;
    f32 v[3];
    V buf[256];

    total = 0;
    if (arg4 == 0) {
        for (i = 0; i < arg2; i += arg3) {
            total += fn_803930D4((void *)arg0, (void *)arg1, arg3, 0x10, 2);
            arg1 += arg3 * 0x10;
        }
    } else if (arg3 < 0x100) {
        for (k = 0; k < arg2; k += arg3) {
            for (j = 0; j < arg3; j++) {
                src = &((V *)arg1)[k + j];
                {
                    f32 z, y, x;
                    x = src->x;
                    y = src->y;
                    z = src->z;
                    ((volatile f32 *)v)[0] = x;
                    ((volatile f32 *)v)[1] = y;
                    ((volatile f32 *)v)[2] = z;
                }
                fn_8039E5C8(v, arg4, v);
                buf[j].x = v[0];
                buf[j].y = v[1];
                buf[j].z = v[2];
                buf[j].c = src->c;
            }
            total += fn_803930D4((void *)arg0, buf, arg3, 0x10, 2);
        }
    }
    return total;
}
#pragma push
#pragma auto_inline off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma opt_propagation off
M2C_UNK fn_80393404(s32 arg0, Params *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8039E5C8();
    Params tmp;
    Params *p;
    s32 sum;
    s32 i;

    p = arg1;
    sum = 0;
    for (i = 0; i < arg2; i++) {
        Params_Copy3(&tmp, p);
        if (arg3 != 0) {
            fn_8039E5C8((f32 *) &tmp, arg3, (f32 *) arg1);
        }
        sum += fn_803930D4((void *) arg0, &tmp, 1, 0x30, 3);
        p++;
    }
    return sum;
}
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_803934F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8039E5C8();
    f32 vec[3];
    f32 buf[256][4];
    f32 *q;
    s32 total;
    s32 i;
    s32 j;
    f32 z;
    f32 y;
    f32 x;

    total = 0;
    if (arg3 < 0x100) {
        for (i = 0; i < arg2; i += arg3) {
            q = buf[0];
            for (j = 0; j < arg3; j++) {
                s32 k = i + j;

                x = ((f32 (*)[4]) arg1)[k][0];
                y = ((f32 (*)[4]) arg1)[k][1];
                z = ((f32 (*)[4]) arg1)[k][2];
                ((volatile f32 *)vec)[0] = x;
                ((volatile f32 *)vec)[1] = y;
                ((volatile f32 *)vec)[2] = z;
                if (arg5 != 0) {
                    fn_8039E5C8(vec, arg5, vec);
                }
                q[0] = vec[0];
                q[1] = vec[1];
                q[2] = vec[2];
                M2C_FIELD(q, s32 *, 0xC) = arg4;
                q += 4;
            }
            total += fn_803930D4((void *) arg0, buf, arg3, 0x10, 2);
        }
    }
    return total;
}
#pragma pop

s32 fn_803935F0(s32 arg0, s32 arg1) {
    extern s32 lbl_8056DE40[5];

    lbl_8056DE40[0] = arg0;
    lbl_8056DE40[1] = 0;
    lbl_8056DE40[3] = arg1;
    return 1;
}

s32 fn_80393610(s32 arg0) {
    extern s32 lbl_8056DE40[5];

    lbl_8056DE40[0] = arg0;
    lbl_8056DE40[1] = 0;
    lbl_8056DE40[3] = 0;
    return 1;
}

#pragma push
#pragma dont_inline on
s32 fn_80393630(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e) {
    typedef struct {
        f32 a, b, c, d, e;
        s32 f;
    } Entry;
    extern s32 lbl_8056DE40[5];
    s32 *state = lbl_8056DE40;
    Entry *entry;

    if (state[1] == 0) {
        fn_803930D4((void *) state[0], NULL, state[3], 0x18, 1);
    }
    entry = (Entry *) *(s32 *) (*(s32 *) (state[0] + 4) + 0xC) + state[1];
    entry->a = a;
    entry->b = b;
    entry->c = c;
    entry->d = d;
    entry->e = e;
    entry->f = arg0;
    state[1]++;
    if (state[1] >= state[3]) {
        state[1] = 0;
    }
    return 1;
}
#pragma pop

void fn_80393700(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    M2C_UNK fn_80393630(s32, f32, f32, f32, f32, f32);
    M2C_UNK fn_8039E5C8();
    f32 vec[3];

    vec[0] = farg0;
    vec[1] = farg1;
    vec[2] = farg2;
    fn_8039E5C8(vec, arg1, vec);
    fn_80393630(arg0, vec[0], vec[1], vec[2], farg3, farg4);
}

s32 fn_80393784(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7, f32 farg8) {
    M2C_UNK fn_80393404(s32, Params *, s32, s32);
    extern s32 lbl_8056DE40[5];
    Params params;

    params.i[0] = arg0;
    params.i[1] = arg1;
    params.i[2] = arg2;
    params.f[0] = farg0;
    params.f[1] = farg1;
    params.f[2] = farg2;
    params.f[3] = farg3;
    params.f[4] = farg4;
    params.f[5] = farg5;
    params.f[6] = farg6;
    params.f[7] = farg7;
    params.f[8] = farg8;
    fn_80393404(lbl_8056DE40[0], &params, 1, 0);
    return 1;
}

s32 fn_803937F0(void) {
    return 1;
}

s32 fn_803937F8(void) {
    return 1;
}

void fn_80393800(s32 arg0) {
    M2C_UNK fn_80393AFC(s32);

    switch (arg0) {
    case 0:
        fn_80393AFC(0);
        return;
    case 1:
        fn_80393AFC(1);
        return;
    case 2:
        fn_80393AFC(2);
        return;
    }
}

void fn_80393838(void) {
    extern u8 lbl_8056DE54[156];

    M2C_FIELD(lbl_8056DE54, s32 *, 0x98) = 1;
}

void fn_8039384C(s32 arg0) {
    extern u8 lbl_8056DE54[156];
    extern s32 lbl_8056FB98;
    extern s32 lbl_80570B78;
    extern s32 lbl_8056FB9C;
    M2C_UNK fn_803169A0(s32, s32, s32, s32);

    M2C_FIELD(lbl_8056DE54, s32 *, 0x98) = arg0;
    switch (arg0) {
    case 1:
        fn_803169A0(1, 0, 0, 0);
        break;
    case 2:
        fn_803169A0(1, 1, 0, 0);
        break;
    case 3:
        fn_803169A0(1, 4, 5, 0);
        break;
    case 4:
        fn_803169A0(1, 4, 1, 0);
        break;
    case 5:
        fn_803169A0(lbl_8056FB98, lbl_80570B78, lbl_8056FB9C, 0);
        break;
    case 6:
        fn_803169A0(1, 1, 1, 0);
        break;
    case 7:
        fn_803169A0(1, 5, 5, 0);
        break;
    default:
        fn_803169A0(1, 4, 5, 0);
        break;
    }
}

#pragma use_lmw_stmw on
void fn_80393934(s32 arg0) {
    extern u8 lbl_8056DE54[156];
    M2C_UNK fn_80315110(u8 *, s32, s32);
    M2C_UNK GXLoadTexObj(u8 *, M2C_UNK);
    u8 *base;
    u8 *p;
    u8 *q;
    s32 a;
    s32 b;
    u32 i;

    a = 1;
    b = 1;
    switch (arg0) {
    case 0:
        a = 0;
        b = 0;
        break;
    case 1:
        a = 1;
        b = 1;
        break;
    case 2:
        a = 1;
        b = 1;
        break;
    case 3:
        a = 1;
        b = 1;
        break;
    }
    base = lbl_8056DE54;
    i = 0;
    p = base + 8;
    q = p;
    for (; i < M2C_FIELD(base, u32 *, 0x90); i++) {
        fn_80315110(p, a, b);
        GXLoadTexObj(q, i);
        p += 0x20;
        q += 0x20;
    }
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_803939FC(s32 arg0) {
    extern u8 lbl_8056DE54[156];
    M2C_UNK fn_803150E0(u8 *, s32, s32);
    M2C_UNK GXLoadTexObj(u8 *, M2C_UNK);
    u8 *base;
    u8 *p;
    u8 *q;
    s32 a;
    s32 b;
    u32 i;

    a = 1;
    b = 1;
    switch (arg0) {
    case 0:
        a = 1;
        b = 1;
        break;
    case 1:
        a = 0;
        b = 1;
        break;
    case 2:
        a = 1;
        b = 0;
        break;
    case 3:
        a = 0;
        b = 0;
        break;
    }
    base = lbl_8056DE54;
    i = 0;
    p = base + 8;
    q = p;
    for (; i < M2C_FIELD(base, u32 *, 0x90); i++) {
        fn_803150E0(p, a, b);
        GXLoadTexObj(q, i);
        p += 0x20;
        q += 0x20;
    }
}
#pragma use_lmw_stmw reset

void fn_80393AC4(s32 arg0) {
    M2C_UNK GXSetCullMode(s32);

    switch (arg0) {
    case 0:
        GXSetCullMode(0);
        return;
    case 1:
        GXSetCullMode(0);
        return;
    case 2:
        GXSetCullMode(0);
        return;
    }
}

M2C_UNK fn_80393AFC(s32 arg0) {
    void fn_80316A50(s32, s32, s32);
    void GXSetAlphaCompare(s32, s32, s32, s32, s32);
    void fn_80316A90(s32);
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;

    fn_80316A50((u8) p[arg0 + 26], 3, (u8) (p[arg0 + 1] == 0));
    switch (arg0) {
    case 0:
        GXSetAlphaCompare(7, 0, 0, 7, 0);
        fn_80316A90(1);
        break;
    case 1:
        GXSetAlphaCompare(6, ((u8 *) p)[0x54], 0, 7, 0);
        fn_80316A90(0);
        break;
    case 2:
        GXSetAlphaCompare(4, 8, 0, 7, 0);
        fn_80316A90(0);
        break;
    }
}

void fn_80393BDC(void) {
    extern u8 lbl_8056DE54[156];

    M2C_FIELD(lbl_8056DE54, s32 *, 0x88) = 0;
    M2C_FIELD(lbl_8056DE54, s32 *, 0x8C) = 0;
    M2C_FIELD(lbl_8056DE54, s32 *, 0x90) = 0;
    M2C_FIELD(lbl_8056DE54, s32 *, 0x94) = 0;
}

s32 fn_80393BFC(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

s32 fn_80393C04(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

s32 fn_80393C0C(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

#pragma use_lmw_stmw on
s32 fn_80393C14(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK GXSetTevColorIn(s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevAlphaIn(s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevKColorSel(s32, s32);
    M2C_UNK GXSetTevSwapMode(s32, s32, s32);
    extern u8 lbl_8056DE54[];
    s32 result;
    GXSetTevSwapMode(arg0, 0, 0);
    if (M2C_FIELD(lbl_8056DE54, s32 *, 0x88) == 0) {
        GXSetTevColorIn(arg0, 0xF, 0xC, arg2, 0xF);
        GXSetTevAlphaIn(arg0, 7, 6, arg4, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    } else if (arg1 == 0x80) {
        GXSetTevColorIn(arg0, 0, arg2, arg3, 0xF);
        GXSetTevAlphaIn(arg0, 7, 0, 6, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    } else if (arg1 == 0x40) {
        GXSetTevKColorSel(arg0, 0x13);
        GXSetTevColorIn(arg0, 0, arg2, 0xE, 0xF);
        GXSetTevAlphaIn(arg0, 7, 0, arg4, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    } else if (arg1 == 0x20) {
        GXSetTevColorIn(arg0, arg2, 0, 0xD, 0xF);
        GXSetTevAlphaIn(arg0, 7, 0, arg4, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    } else {
        GXSetTevColorIn(arg0, 0, arg2, arg3, 0xF);
        GXSetTevAlphaIn(arg0, 7, 0, 6, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma global_optimizer off
void fn_80393EFC(void) {
    s32 fn_80393BFC(s32, s32);
    M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    extern u8 lbl_8056DE54[156];
    extern s32 lbl_8056FB90;
    extern s32 lbl_8056FBA4;
    extern u8 lbl_8056FBA0;
    u8 *base;
    s32 value;
    s32 temp;

    value = 0;
    if ((u32)lbl_8056FB90 > 1) value = lbl_8056FBA4;
    base = lbl_8056DE54;
    temp = fn_80393BFC(0, M2C_FIELD(base, s32 *, 0x94));
    GXSetTevOrder(temp, 0xFF, 0xFF, 4);
    GXSetTevSwapMode(temp, 0, 0);
    if (M2C_FIELD(base, s32 *, 0x88) != 0) {
        GXSetTevColorIn(temp, 0xF, 0xA, 0, 0xF);
        GXSetTevAlphaIn(temp, 7, 5, 0, 7);
    } else {
        GXSetTevColorIn(temp, 0xF, 0xA, 0xC, 0xF);
        GXSetTevAlphaIn(temp, 7, 5, 6, 7);
    }
    GXSetTevColorOp(temp, 0, 0, value, lbl_8056FBA0, 0);
    GXSetTevAlphaOp(temp, 0, 0, 0, 1, 0);
    base = lbl_8056DE54;
    M2C_FIELD(base, s32 *, 0x94) += 1;
    if (M2C_FIELD(base, s32 *, 0x98) == 5) {
        value = fn_80393BFC(0, M2C_FIELD(base, s32 *, 0x94));
        GXSetTevOrder(value, 0xFF, 0xFF, 0xFF);
        GXSetTevSwapMode(value, 0, 0);
        GXSetTevColorIn(value, 0xF, 0, 1, 0xF);
        GXSetTevAlphaIn(value, 7, 6, 0, 7);
        GXSetTevColorOp(value, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(value, 0, 0, 0, 1, 0);
    M2C_FIELD(base, s32 *, 0x94) += 1;
    }
}
#pragma global_optimizer reset
#pragma dont_inline off

#pragma push
#pragma dont_inline on
#pragma scheduling on
#pragma opt_lifetimes off
void fn_803940E4(void) {
    M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    extern u8 lbl_8056DE54[156];
    extern const s32 lbl_80570B7C;
    extern s32 lbl_80570B80;
    s32 temp_r30;
    u8 *base;

    if (lbl_80570B7C != 0) {
        base = lbl_8056DE54;
        temp_r30 = fn_80393BFC(0, M2C_FIELD(base, s32 *, 0x94));
        GXSetTevOrder(temp_r30, 0xFF, 0xFF, 0xFF);
        GXSetTevSwapMode(temp_r30, 0, 0);
        GXSetTevColorIn(temp_r30, 0xF, 0, 0, 0xF);
        GXSetTevAlphaIn(temp_r30, 7, 6, 0, 7);
        GXSetTevColorOp(temp_r30, 0, 0, lbl_80570B80, 1, 0);
        GXSetTevAlphaOp(temp_r30, 0, 0, 0, 1, 0);
        M2C_FIELD(base, s32 *, 0x94) += 1;
    }
}
#pragma opt_lifetimes reset

#pragma opt_lifetimes off
void fn_803941C8(void) {
    M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    extern u8 lbl_8056DE54[156];
    extern const s32 lbl_8056FBA8;
    extern Color4b lbl_80570B00;
    M2C_UNK GXSetTevColor(M2C_UNK, Color4b *);
    Color4b sp8;
    u8 *base;
    s32 temp_r30;

    if (lbl_8056FBA8 != 0) {
        base = lbl_8056DE54;
        temp_r30 = fn_80393BFC(0, M2C_FIELD(base, s32 *, 0x94));
        sp8 = lbl_80570B00;
        GXSetTevColor(2, &sp8);
        GXSetTevSwapMode(temp_r30, 0, 0);
        GXSetTevOrder(temp_r30, 0xFF, 0xFF, 0xFF);
        GXSetTevColorIn(temp_r30, 0xF, 4, 0, 0xF);
        GXSetTevAlphaIn(temp_r30, 7, 2, 0, 7);
        GXSetTevColorOp(temp_r30, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(temp_r30, 0, 0, 0, 1, 0);
        M2C_FIELD(base, s32 *, 0x94) += 1;
    }
}
#pragma opt_lifetimes reset

#pragma global_optimizer on
#pragma opt_propagation off
#pragma opt_common_subs off
void fn_803942C4(s32 arg0, s32 arg1, u32 arg2) {
M2C_UNK GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
M2C_UNK fn_80314D70(u8 *, s32, u16, u16, s32, s32, s32, s32);
M2C_UNK fn_80314F80(void *, s32, u16, u16, s32, s32, s32, s32, s32);
M2C_UNK fn_80314FD0(u8 *, s32, s32, f32, f32, f32, s32, s32, s32);
M2C_UNK GXLoadTexObj(u8 *, s32);
M2C_UNK GXInitTlutObj(void *, s32, s32, u16);
M2C_UNK GXLoadTlut(void *, s32);
M2C_UNK GXSetTevColorIn(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevAlphaIn(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
M2C_UNK GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
M2C_UNK GXSetTevKColorSel(s32, s32);
M2C_UNK GXSetTevSwapMode(s32, s32, s32);
M2C_UNK GXSetTevSwapModeTable(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevOrder(s32, s32, s32, s32);
s32 fn_80393BFC(s32, s32);
s32 fn_80393C04(s32, s32);
s32 fn_80393C0C(s32, s32);
s32 fn_80393C14(s32, u32, s32, s32, s32);
extern u8 lbl_8056DE54[];
extern s32 lbl_8056E020[];
extern u8 lbl_8056E4A0[];
extern u8 lbl_8056EAF0[];
extern u8 lbl_8056FBAC;

    TexSetupTable table, defaults;
    TexSetupTriple t80, t40, t20;
    TexSetupContext context;
    TexSetupContext *ctx=&context;
    u8 sp1C[12],sp10[12];
    s32 sp8;
    u8 *temp_r30;
    struct {s32 value;} coordLocal;
    u8 *mapping;
    u32 flags=arg2;
    u32 var_r26;
    u32 var_r27;
    u32 var_r28;
    u32 var_r29;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r8;
    u8 *temp_r23;
    u8 *temp_r25;
    u8 *temp_r28;
    u8 *temp_r5;

    table=lbl_803DB500.table;
    if (arg1 != 0) {
        temp_r5 = lbl_8056DE54 + (M2C_FIELD(lbl_8056DE54, s32 *, 0x90) << 5);
        temp_r30 = temp_r5 + 8;
        ctx->stage = fn_80393BFC(0, M2C_FIELD(lbl_8056DE54, s32 *, 0x94));
        ctx->coord = fn_80393C0C(0, M2C_FIELD(lbl_8056DE54, s32 *, 0x88));
        ctx->mapping = (u8*)&table + (M2C_FIELD(lbl_8056DE54, s32 *, 0x90) * 0xC);
        if (flags==0x80) {
t80=lbl_803DB500.t80;ctx->settings=t80;} else if (flags==0x40) {
t40=lbl_803DB500.t40;ctx->settings=t40;} else if (flags==0x20) {
t20=lbl_803DB500.t20;ctx->settings=t20;} else {
            temp_r28=(u8*)&defaults.v[M2C_FIELD(lbl_8056DE54,s32*,0x8C)];
            defaults=lbl_803DB500.defaults;
            ctx->settings=*(TexSetupTriple*)temp_r28;
            if ((s32) arg2 == 0) {
                ctx->settings.v[2] = 0x3C;
            }
            M2C_FIELD(lbl_8056DE54, s32 *, 0x8C) = (s32) (M2C_FIELD(lbl_8056DE54, s32 *, 0x8C) + 1);
}
        var_r29 = 0;
        var_r28 = 0;
        var_r27 = 1;
        var_r26 = 1;

        { u32 mode=M2C_FIELD(lbl_8056E4A0,u32*,0x2C);
        s32 *state=lbl_8056E020;
        switch(mode) { case 0:var_r27=0;var_r26=0;break;case 1:var_r27=1;var_r26=1;break;case 2:var_r27=1;var_r26=1;break;case 3:var_r27=1;var_r26=1;break; }
        if(flags==0x80) {var_r29=0;var_r28=0;}
        else {
        s32 mode2=state[18];
        switch(mode2) { case 0:var_r29=1;var_r28=1;break;case 1:var_r29=0;var_r28=1;break;case 2:var_r29=1;var_r28=0;break;case 3:var_r29=0;var_r28=0;break; }
        }}
        coordLocal.value=ctx->coord;
        GXSetTexCoordGen2(coordLocal.value, ctx->settings.v[0], ctx->settings.v[1], ctx->settings.v[2], 0, 0x7D);
        temp_r23 = M2C_FIELD(arg1, void **, 0x4);
        temp_r25 = M2C_FIELD(arg1, void **, 0x0);
        if (temp_r23 != 0) {
            if ((u8) M2C_FIELD(temp_r23, u8 *, 0x14) == 0x20) {
                GXInitTlutObj(&sp1C, M2C_FIELD(temp_r23, s32 *, 0xC), 0, M2C_FIELD(temp_r23, u16 *, 0x16));
                GXInitTlutObj(&sp10, M2C_FIELD(temp_r23, s32 *, 0x10), 0, M2C_FIELD(temp_r23, u16 *, 0x16));
                mapping=ctx->mapping;
                GXLoadTlut(&sp1C, M2C_FIELD(mapping, s32 *, 0x4));
                GXLoadTlut(&sp10, M2C_FIELD(mapping, s32 *, 0x8));
                sp8 = M2C_FIELD(mapping, s32 *, 0x4);
                fn_80314F80(temp_r30, M2C_FIELD(temp_r25, s32 *, 0x2C), M2C_FIELD(temp_r25, u16 *, 0x4), M2C_FIELD(temp_r25, u16 *, 0x6), M2C_FIELD(temp_r25, s32 *, 0x14), var_r29, var_r28, 0, sp8);
                sp8 = M2C_FIELD(mapping, s32 *, 0x8);
                fn_80314F80(temp_r30 + 0x20, M2C_FIELD(temp_r25, s32 *, 0x2C), M2C_FIELD(temp_r25, u16 *, 0x4), M2C_FIELD(temp_r25, u16 *, 0x6), M2C_FIELD(temp_r25, s32 *, 0x14), var_r29, var_r28, 0, sp8);
                fn_80314FD0(temp_r30, var_r27, var_r26, 0.0f, 0.0f, 0.0f, 1, 1, 0);
                fn_80314FD0(temp_r30 + 0x20, var_r27, var_r26, 0.0f, 0.0f, 0.0f, 1, 1, 0);
                GXLoadTexObj(temp_r30, fn_80393C04(M2C_FIELD(mapping, s32 *, 0x0), 0));
                GXLoadTexObj(temp_r30 + 0x20, fn_80393C04(M2C_FIELD(mapping, s32 *, 0x0), 1));
                temp_r8 = M2C_FIELD(lbl_8056DE54, s32 *, 0x90);
                M2C_FIELD(lbl_8056DE54, s32 *, 0x90) = (s32) (temp_r8 + 2);
                GXSetTevSwapModeTable(1, 0, 3, 3, 3);
                GXSetTevSwapModeTable(2, 2, 2, 2, 3);
                GXSetTevOrder(ctx->stage, coordLocal.value, fn_80393C04(M2C_FIELD(mapping, s32 *, 0x0), 0), 0xFF);
                GXSetTevSwapMode(ctx->stage, 0, 1);
                GXSetTevKColorSel(ctx->stage, 0xC);
                GXSetTevColorIn(ctx->stage, 0xF, 8, 0xE, 0xF);
                GXSetTevColorOp(ctx->stage, 0, 0, 0, lbl_8056FBAC, 1);
                GXSetTevAlphaIn(ctx->stage, 7, 7, 7, 6);
                GXSetTevAlphaOp(ctx->stage, 0, 0, 0, lbl_8056FBAC, 1);
                temp_r4_4 = M2C_FIELD(lbl_8056DE54, s32 *, 0x94) + 1;
                M2C_FIELD(lbl_8056DE54, s32 *, 0x94) = temp_r4_4;
                ctx->stage = fn_80393BFC(0, temp_r4_4);
                GXSetTevOrder(ctx->stage, coordLocal.value, fn_80393C04(M2C_FIELD(mapping, s32 *, 0x0), 1), 0xFF);
                GXSetTevSwapMode(ctx->stage, 0, 2);
                GXSetTevKColorSel(ctx->stage, 0xD);
                GXSetTevColorIn(ctx->stage, 0xF, 8, 0xE, 2);
                GXSetTevAlphaIn(ctx->stage, 7, 6, 4, 7);
                GXSetTevColorOp(ctx->stage, 0, 0, 0, lbl_8056FBAC, 1);
                GXSetTevAlphaOp(ctx->stage, 0, 0, 0, lbl_8056FBAC, 1);
                temp_r4_5 = M2C_FIELD(lbl_8056DE54, s32 *, 0x94) + 1;
                M2C_FIELD(lbl_8056DE54, s32 *, 0x94) = temp_r4_5;
                ctx->stage = fn_80393BFC(0, temp_r4_5);
                GXSetTevOrder(ctx->stage, 0xFF, 0xFF, 0xFF);
                temp_r4_6 = M2C_FIELD(lbl_8056DE54, s32 *, 0x94) + fn_80393C14(ctx->stage, arg2, 2, 3, 1);
                M2C_FIELD(lbl_8056DE54, s32 *, 0x94) = temp_r4_6;
                fn_80393BFC(0, temp_r4_6);
            } else {
                GXInitTlutObj(&sp1C, M2C_FIELD(temp_r23, s32 *, 0xC), 2, M2C_FIELD(temp_r23, u16 *, 0x16));
                mapping=ctx->mapping;
                GXLoadTlut(&sp1C, M2C_FIELD(mapping, s32 *, 0x4));
                sp8 = M2C_FIELD(mapping, s32 *, 0x4);
                fn_80314F80(temp_r30, M2C_FIELD(temp_r25, s32 *, 0x2C), M2C_FIELD(temp_r25, u16 *, 0x4), M2C_FIELD(temp_r25, u16 *, 0x6), M2C_FIELD(temp_r25, s32 *, 0x14), var_r29, var_r28, 0, sp8);
                fn_80314FD0(temp_r30, var_r27, var_r26, 0.0f, 0.0f, 0.0f, 1, 1, 0);
                GXLoadTexObj(temp_r30, fn_80393C04(M2C_FIELD(mapping, s32 *, 0x0), 0));
                M2C_FIELD(lbl_8056DE54, s32 *, 0x90) = (s32) (M2C_FIELD(lbl_8056DE54, s32 *, 0x90) + 1);
                GXSetTevOrder(ctx->stage, coordLocal.value, fn_80393C04(M2C_FIELD(mapping, s32 *, 0x0), 0), 0xFF);
                temp_r4_7 = M2C_FIELD(lbl_8056DE54, s32 *, 0x94) + fn_80393C14(ctx->stage, arg2, 8, 9, 4);
                M2C_FIELD(lbl_8056DE54, s32 *, 0x94) = temp_r4_7;
                fn_80393BFC(0, temp_r4_7);
            }
        } else {
            if (M2C_FIELD(temp_r25, s32 *, 0x1C) & 0x4000) {
                fn_80314D70(temp_r30, M2C_FIELD(lbl_8056EAF0, s32 *, 0x14), M2C_FIELD(temp_r25, u16 *, 0x4), M2C_FIELD(temp_r25, u16 *, 0x6), M2C_FIELD(lbl_8056EAF0, s32 *, 0x8), 0, 0, 0);
            } else {
                fn_80314D70(temp_r30, M2C_FIELD(temp_r25, s32 *, 0x2C), M2C_FIELD(temp_r25, u16 *, 0x4), M2C_FIELD(temp_r25, u16 *, 0x6), M2C_FIELD(temp_r25, s32 *, 0x14), 0, 0, 0);
            }
            fn_80314FD0(temp_r30, var_r27, var_r26, 0.0f, 0.0f, 0.0f, 1, 1, 0);
            mapping=ctx->mapping;
            GXLoadTexObj(temp_r30, fn_80393C04(M2C_FIELD(mapping, s32 *, 0x0), 0));
            M2C_FIELD(lbl_8056DE54, s32 *, 0x90) = (s32) (M2C_FIELD(lbl_8056DE54, s32 *, 0x90) + 1);
            GXSetTevOrder(ctx->stage, coordLocal.value, fn_80393C04(M2C_FIELD(mapping, s32 *, 0x0), 0), 0xFF);
            if (M2C_FIELD(temp_r25, s32 *, 0x1C) & 0x4000) {
                M2C_FIELD(lbl_8056DE54, s32 *, 0x94) = (s32) (M2C_FIELD(lbl_8056DE54, s32 *, 0x94) + fn_80393C14(ctx->stage, arg2, 8, 0xC, 6));
            } else {
                M2C_FIELD(lbl_8056DE54, s32 *, 0x94) = (s32) (M2C_FIELD(lbl_8056DE54, s32 *, 0x94) + fn_80393C14(ctx->stage, arg2, 8, 9, 4));
            }
            fn_80393BFC(0, M2C_FIELD(lbl_8056DE54, s32 *, 0x94));
        }
        M2C_FIELD(lbl_8056DE54, s32 *, 0x88) = (s32) (M2C_FIELD(lbl_8056DE54, s32 *, 0x88) + 1);
    }
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma global_optimizer reset

#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off
M2C_UNK fn_80394B80(s32 arg0) {
void *fn_8039C840(void);
f64 fn_80223C80(f64);
void fn_80346570(void *,f32,f32,f32,f32);
M2C_UNK fn_80346660(u8 *,f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetProjection(u8 *,s32);
f32 sx,sy,x,y,aspect,near,far,angle,ox,oy;
f32 *p;
fn_8039C840();
p=(f32*)lbl_8056E500;
x=p[2]/p[19]; y=p[3]/p[20];
if(arg0) {
aspect=x/y; near=-p[15]; far=-p[16];
angle=lbl_805759BC*(lbl_805759B8*(f32)fn_80223C80((y*lbl_805759B4)/p[14]));
if(lbl_80570B6C) angle=lbl_805759C0;
{f32 ty, q20, tx, k8, k19, k4;
 k4=lbl_8056FBC4; k8=lbl_8056FBC8; k19=p[19]; q20=p[20]; tx=p[10]; ty=p[11];
 sy=k4*k19; sx=q20*k8;
 ox=lbl_805759B4-(lbl_805759C4-k4/x);
 oy=lbl_805759B4-(lbl_805759C4-k8/y);
 x=ty/sx; y=tx/sy;}
fn_80346570(lbl_8056DF30,angle,aspect,near,far);
lbl_8056DF30[2]=ox-y; lbl_8056DF30[6]=oy-x;
GXSetProjection((u8*)lbl_8056DF30,0);
} else {
f32 z=lbl_805759B0;
f32 a=lbl_8056FBBC;
fn_80346660((u8*)lbl_8056DEF0,z,y,z,x,lbl_8056FBB8,a);
GXSetProjection((u8*)lbl_8056DEF0,1);
}
}

void fn_80394D28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 lbl_8056E558[96];
    M2C_UNK fn_80394B80(M2C_UNK);
    void fn_8039D0D4(void);
    s32 temp_r31;
    s32 var_r3;
    u8 *a;
    s32 *b;
    u8 *c;

    fn_80394B80(arg1);
    fn_80393AC4(0);
    GXLoadPosMtxImm(arg3, 0);
    GXSetCurrentMtx(0);
    a = lbl_8056E4A0;
    b = lbl_8056E020;
    c = lbl_8056E558;
    var_r3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (M2C_FIELD(a, u32 *, 0xC) & 1) {
        switch (M2C_FIELD(c, u32 *, 0x38)) {
        case 0:
            var_r3 = 0;
            break;
        case 1:
            var_r3 = 1;
            break;
        case 2:
            var_r3 = 2;
            break;
        }
    }
    temp_r31 = b[0x44 / 4];
    fn_80393AFC(var_r3);
    fn_8039384C(temp_r31);
    fn_8039D0D4();
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    if (arg2 != 0) {
        GXSetVtxDesc(0xD, 1);
        GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    }
}

#pragma pop

#pragma dont_inline on
void fn_80394E74(s32 arg0) {
    M2C_UNK GXSetNumTexGens(u8);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetNumTevStages(u8);
    void fn_803942C4(s32, s32, u32);
    extern u8 lbl_8056DE54[156];
    u8 *p;

    fn_80393BDC();
    fn_803942C4(0, arg0, 0);
    fn_80393EFC();
    GXSetNumChans(1);
    p = lbl_8056DE54;
    GXSetNumTexGens((u8) M2C_FIELD(p, s32 *, 0x88));
    GXSetNumTevStages((u8) M2C_FIELD(p, s32 *, 0x94));
}

#pragma use_lmw_stmw on
void fn_80394EDC(s32 count, s32 *values, u32 *flags) {
    void fn_80393BDC(void);
    
    void fn_803941C8(void);
    void fn_803940E4(void);
    void fn_803942C4(s32, s32, u32);
    s32 fn_8039A8B0(s32,s32);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetNumTexGens(u8);
    M2C_UNK GXSetNumTevStages(u8);
    extern s32 lbl_8056E020[];
    extern u8 lbl_8056DE54[156];
    s32 a;
    u8 *base;
    s32 all=1, i;
    fn_80393BDC();
    for(i=0;i<count;flags++,values++,i++) {
        if(*flags==0x80) all=0;
        fn_803942C4(i,*values,*flags);
    }
    if(all) fn_80393EFC();
    fn_803941C8();
    fn_803940E4();
    if(lbl_8056E020[0x58/4]) {
        base=lbl_8056DE54;
        a=fn_80393C0C(0,M2C_FIELD(base,s32*,0x88));
        if(fn_8039A8B0(fn_80393BFC(0,M2C_FIELD(base,s32*,0x94)),a)) {
            M2C_FIELD(base,s32*,0x88)++;
            M2C_FIELD(base,s32*,0x94)++;
        }
    }
    GXSetNumChans(1);
    GXSetNumTexGens((u8)M2C_FIELD(lbl_8056DE54,s32*,0x88));
    GXSetNumTevStages((u8)M2C_FIELD(lbl_8056DE54,s32*,0x94));
}
#pragma use_lmw_stmw reset

#pragma dont_inline off

void fn_80394FE8(s32 arg0, s32 arg1) {
    extern s32 lbl_80439BF8[128];
    lbl_80439BF8[arg0] = arg1;
}

void fn_80394FFC(s32 arg0) {
    extern s32 lbl_8056FB90;
    lbl_8056FB90 = arg0;
}

#pragma dont_inline on
void fn_80395004(s32 *arg0) {
    switch ((u32)arg0[2]) {
    case 9:
        fn_80393800(arg0[3]);
        break;
    case 3:
        fn_8039384C(arg0[3]);
        break;
    case 5:
        fn_80393934(arg0[3]);
        break;
    case 4:
        fn_803939FC(arg0[3]);
        break;
    }
}
#pragma dont_inline off

#pragma push
#pragma auto_inline off
void fn_80395050(f32 *arg0, f32 *arg1) {
    M2C_UNK fn_8039E5C8();
    f64 m;
    f32 k;

    fn_8039E5C8(arg0, lbl_80570B74, arg1);
    if (lbl_805759B0 == arg0[2] || lbl_805759C8 == arg0[2] || lbl_805759CC == arg0[2] || lbl_805759D0 == arg0[2]) {
        arg0[2] = lbl_8056FBC0;
        return;
    }
    arg0[2] += lbl_80570B84;
    arg0[2] = lbl_8056FBB0 < arg0[2] ? lbl_8056FBB0 : arg0[2];
    m = arg0[2];
    k = lbl_80570B88;
    arg0[2] = k + (f32)m;
    arg0[2] = arg0[2] * lbl_8056FBB4;
}

#pragma push
#pragma auto_inline off
void fn_80395104(s32 arg0, f32 *arg1, u32 arg2) {
    f32 v[3];
    u32 i;
    u32 alpha;
    u32 color;
    f32 x,y,z,u,t;
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0,9,1,4,0);
    GXSetVtxAttrFmt(0,11,1,5,0);
    GXSetVtxAttrFmt(0,13,1,4,0);
    GXSetVtxDesc(9,1);
    GXSetVtxDesc(11,1);
    GXSetVtxDesc(13,1);
    GXBegin(0x98,0,(u16)arg2);
    for(i=0;i<arg2;i++,arg1+=6) {
        alpha = ((u32 *)arg1)[5] >> 24;
        if(arg0) fn_80395050(v,arg1);
        else {v[0]=arg1[0]; v[1]=arg1[1]; v[2]=arg1[2];}
        z=v[2]; y=v[1]; x=v[0];
        *(volatile f32 *)0xCC008000=x;
        *(volatile f32 *)0xCC008000=y;
        *(volatile f32 *)0xCC008000=z;
        color=((u32 *)arg1)[5];
        *(volatile u8 *)0xCC008000=color;
        *(volatile u8 *)0xCC008000=color>>8;
        *(volatile u8 *)0xCC008000=color>>16;
        *(volatile u8 *)0xCC008000=alpha;
        t=arg1[4]; u=arg1[3];
        *(volatile f32 *)0xCC008000=u;
        *(volatile f32 *)0xCC008000=t;
    }
}

void fn_80395254(void *arg0, void *vertices, s32 arg2) {
u32 i,alpha,color;

f32 x,y,z,u,t;
GXClearVtxDesc();
GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxAttrFmt(0,11,1,5,0);GXSetVtxAttrFmt(0,13,1,4,0);
GXSetVtxDesc(9,1);GXSetVtxDesc(11,1);GXSetVtxDesc(13,1);
if(M2C_FIELD(arg0,s32*,8)==5)GXBegin(0xB0,0,(u16)arg2);else GXBegin(0x98,0,(u16)arg2);
for(i=0;i<(u32)arg2;i++,vertices=(u8*)vertices+24){
alpha=((u32*)((f32*)vertices))[5]>>24;
z=((f32*)vertices)[2];y=((f32*)vertices)[1];x=((f32*)vertices)[0];
*(volatile f32*)0xCC008000=x;*(volatile f32*)0xCC008000=y;*(volatile f32*)0xCC008000=z;
color=((u32*)((f32*)vertices))[5];
*(volatile u8*)0xCC008000=color;*(volatile u8*)0xCC008000=color>>8;*(volatile u8*)0xCC008000=color>>16;*(volatile u8*)0xCC008000=alpha;
t=((f32*)vertices)[4];u=((f32*)vertices)[3];*(volatile f32*)0xCC008000=u;*(volatile f32*)0xCC008000=t;
}}

#pragma pop

#pragma pop

void fn_8039544C(void *arg0, f32 *arg1, u32 arg2) {
    f32 v[3];
    u32 i;
    u32 color;
    f32 x, y, z;

    GXBegin(0x98, 0, (u16)arg2);
    for (i = 0; i < arg2; i++) {
        fn_80395050(v, arg1);
        z = v[2];
        y = v[1];
        x = v[0];
        *(volatile f32 *)0xCC008000 = x;
        *(volatile f32 *)0xCC008000 = y;
        *(volatile f32 *)0xCC008000 = z;
        color = *(u32 *)(arg1 + 3);
        arg1 += 4;
        *(volatile u8 *)0xCC008000 = color;
        *(volatile u8 *)0xCC008000 = color >> 8;
        *(volatile u8 *)0xCC008000 = color >> 16;
        *(volatile u8 *)0xCC008000 = color >> 24;
    }
}

void fn_80395500(void *arg0, f32 *arg1, u32 arg2) {
s32 i; u32 color; f32 x,y,z;
GXBegin(0x98,0,(u16)arg2);
for(i=0;i<arg2;i++) {
z=arg1[2]; y=arg1[1]; x=arg1[0];
*(volatile f32*)0xCC008000=x;
*(volatile f32*)0xCC008000=y;
*(volatile f32*)0xCC008000=z;
color=((u32*)arg1)[3]; arg1+=4;
*(volatile u8*)0xCC008000=color;
*(volatile u8*)0xCC008000=color>>8;
*(volatile u8*)0xCC008000=color>>16;
*(volatile u8*)0xCC008000=color>>24;
}
}

void fn_80395690(void *arg0, f32 *arg1, f32 *arg2) {
void fn_8039E414();
void fn_8039E290(void *);
void fn_8039EA04(s32,s32,s32);
void fn_8039E6D0(f32 (*)[4],s32,f32 (*)[4],s32);
void fn_80395254(void *,void *,s32);
f32 v[4][6];
f32 p[4][4];
f32 m[12], n[12];
s32 i;
f32 ny,nx,z,x,y,u,t,b;
fn_8039E414(m,arg2);
fn_8039E290(m);
x=arg1[3]; y=arg1[4]; nx=-x; ny=-y;
z=lbl_805759B0;
p[0][2]=p[1][2]=p[2][2]=p[3][2]=z;
p[0][0]=nx; p[0][1]=ny;
p[1][0]=nx; p[1][1]=y;
p[2][0]=x; p[2][1]=ny;
p[3][0]=x; p[3][1]=y;
fn_8039EA04((s32)n,(s32)m,((s32*)arg1)[10]);
fn_8039E6D0(p,(s32)n,p,4);
for(i=0;i<4;i++) {
v[i][0]=arg1[0]+p[i][0]; v[i][1]=arg1[1]+p[i][1]; v[i][2]=arg1[2]+p[i][2];
((u32*)v[i])[5]=((u32*)arg1)[9];
}
t=arg1[6]; u=arg1[5];
v[0][3]=u; v[0][4]=t;
b=arg1[8]; v[1][4]=b; v[1][3]=u;
u=arg1[7]; v[2][3]=u; v[2][4]=t;
v[3][3]=u; v[3][4]=b;
fn_80395254(arg0,v,4);
}

s32 fn_80395830(void *arg0, void *arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();

    if (arg1 != NULL) {
        fn_8039EBFC(arg0, arg1, 0x20);
    } else {
        fn_8039EBF0((M2C_UNK) arg0, 0x20);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return 1;
}

s32 fn_80395880(void *arg0, u8 *arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_80382D68(s32, s32);
    u8 *var_r31;

    fn_8039EBF0((M2C_UNK) arg0, 0x20);
    if (fn_8039B1D0((s32 *) arg1) == 0x48534352) {
        var_r31 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r31) == 0x4B465343) {
            fn_8039EBFC(arg0, fn_8039B1D8(var_r31), 0x20);
            M2C_FIELD(arg0, u8 **, 0x20) = arg1;
            return 1;
        }
    }
    fn_80382D68(3, 0xE);
    return 0;
}

void fn_80395928(void) {

}

void fn_8039592C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 4) = farg0;
}

void fn_80395934(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 8) = farg0;
}

void fn_8039593C(void *arg0, f32 farg0, f32 farg1) {
    extern s32 lbl_8056E020[];
    extern const f32 lbl_805759D8;

    M2C_FIELD(arg0, f32 *, 0xC) = farg0 - lbl_805759D8 * M2C_FIELD(lbl_8056E020, f32 *, 0x78);
    M2C_FIELD(arg0, f32 *, 0x10) = farg1 - lbl_805759D8 * M2C_FIELD(lbl_8056E020, f32 *, 0x7C);
}

void fn_80395964(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x14) = farg0;
    M2C_FIELD(arg0, f32 *, 0x18) = farg1;
}

void fn_80395970(f32 *arg0, f32 farg0) {
    *arg0 = farg0;
}

f32 fn_80395978(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 4);
}

f32 fn_80395980(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 8);
}

void fn_80395988(f32 *arg0, f32 *arg1, const void *arg2) {
    extern s32 lbl_8056E020[];
    extern const f32 lbl_805759D8;

    *arg0 = lbl_805759D8 * M2C_FIELD(lbl_8056E020, f32 *, 0x78) + M2C_FIELD(arg2, f32 *, 0xC);
    *arg1 = lbl_805759D8 * M2C_FIELD(lbl_8056E020, f32 *, 0x7C) + M2C_FIELD(arg2, f32 *, 0x10);
}

void fn_803959B8(f32 *arg0, f32 *arg1, void *arg2) {
    *arg0 = M2C_FIELD(arg2, f32 *, 0x14);
    *arg1 = M2C_FIELD(arg2, f32 *, 0x18);
}

f32 fn_803959CC(f32 *arg0) {
    return *arg0;
}

void fn_803959D4(s32 *arg0) {
    *arg0 = 0;
}

#pragma opt_propagation off
s32 fn_803959E0(u32 *arg0, u8 *arg1) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_8039AFEC(u8 *, s32);
    void fn_80382D68(s32, s32);
    u8 *header;
    u8 *data;
    u32 x;
    f32 y;
    u64 *p;
    if (fn_8039B1D0((s32 *)arg1) == 0x4853434D) {
        header = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *)header) == 0x4B46534D) {
            data = fn_8039B1D8(header);
            if (!(M2C_FIELD(header,u16 *,12) & 0x100)) fn_8039AFEC(header,1);
            x = M2C_FIELD(data,u32 *,0);
            M2C_FIELD(data,u32 *,0) = __lwbrx(&x,0);
            y = M2C_FIELD(data,f32 *,4);
            M2C_FIELD(data,u32 *,4) = __lwbrx(&y,0);
            p = M2C_FIELD(data,u64 **,8);
            if (p) {
                union { u64 q; u32 w[2]; } value;
                value.q = *p;
                *p = SwapU64LocalA(value.q);
            }
            arg0[0] = (u32)data;
            arg0[1] = (u32)arg1;
            return 1;
        }
    }
    fn_80382D68(3,15);
    return 0;
}
#pragma opt_propagation reset
void fn_80395B04(s32 *arg0) {
    *arg0 = 0;
}

void fn_80395B10(s32 arg0, void **arg1, f32 farg2) {
    
    void *temp_r5;

    temp_r5 = *arg1;
    fn_8039EF84(arg0, M2C_FIELD(temp_r5, s32 *, 8), farg2, M2C_FIELD(temp_r5, f32 *, 4));
}

void fn_80395B20(f32 *arg0, f32 *arg1) {
    f32 x;
    f32 y;
    f32 tx;
    f32 ty;

    y = arg0[1];
    x = arg0[0];
    tx = arg1[8] + (arg1[0] * x + arg1[4] * y);
    ty = arg1[9] + (arg1[1] * x + arg1[5] * y);
    arg0[0] = tx;
    arg0[1] = ty;
}

#pragma push
#pragma dont_inline on
void fn_80395B64(void *arg0, void **arg1, s32 arg2, s32 arg3, s32 arg4, s32 count, f32 z) {
    typedef struct { s32 dst[4]; s32 src[8]; s32 op[4]; } BlendTbl;
    extern const s32 lbl_803DB588[];
    struct { f32 x, y, z, u, v; u32 c; } vt[4];
    f32 r[4];
    f32 s[4];
    u32 kw;
    f32 a0; u32 b0; f32 a1; u32 b1; f32 a2; u32 b2; f32 a3; u32 b3;
    f32 a4; u32 b4; f32 a5; u32 b5; f32 a6; u32 b6; f32 a7; u32 b7;
    s32 v;
    s32 key;
    struct {u32 value;} color;
    u32 c2, c3, c0, c1;
    u32 c;
    f32 tmp;
    struct { f32 value; } blend;
    f32 *uv;
    u8 *seq;
    u8 *frame;
    u8 *node;
    u32 flags;
    u8 *anim;
    u32 cfg;
    s32 noDst;
    const BlendTbl *tbl;
    s32 noSrc;
    s32 noOp;
    s32 noCull;
    s32 tex;
    s32 cull;
    s32 src;
    s32 dst;
    s32 op;

    tbl = (const BlendTbl *)lbl_803DB588;
    cfg = M2C_FIELD(arg1, u32 *, 8);
    vt[3].z = z;
    vt[2].z = z;
    vt[1].z = z;
    vt[0].z = z;
    tex = -0x80;
    if ((noCull = cfg & 1)) {
        cull = M2C_FIELD(arg1, s32 *, 0xC);
    } else {
        cull = 0;
    }
    if ((noSrc = cfg & 2)) {
        src = M2C_FIELD(arg1, s32 *, 0x10);
    } else {
        src = 3;
    }
    if ((noDst = cfg & 4)) {
        dst = M2C_FIELD(arg1, s32 *, 0x14);
    } else {
        dst = 2;
    }
    if ((noOp = cfg & 8)) {
        op = M2C_FIELD(arg1, s32 *, 0x18);
    } else {
        op = 3;
    }
    fn_8039281C((s32)arg0, dst);
    fn_80392830((s32)arg0, src);
    fn_80392858((s32)arg0, op);
    fn_80392844((s32)arg0, cull);
    for (; count > 0; arg4 += 2, count--) {
        node = (u8 *)arg2 + *(s16 *)arg4 * 0xA0;
        flags = ((u32 *)arg3)[*(s16 *)arg4];
        if (M2C_FIELD(node, s32 *, 0x94) != 0 || (flags & 0x04000000)) {
            continue;
        }
        kw = *(u32 *)(M2C_FIELD(M2C_FIELD(node, u8 **, 0x9C), u8 **, 0x14) + M2C_FIELD(M2C_FIELD(node, u8 **, 0x98), u16 *, 0x1C) * 8);
        key = __lwbrx(&kw, 0);
        if (key != tex) {
            tex = key;
            fn_80392C64((s32)arg0, key);
        }
        if (noDst == 0) {
            v = tbl->dst[(flags >> 13) & 3];
            if (v != dst) {
                dst = v;
                fn_8039281C((s32)arg0, v);
            }
        }
        if (noSrc == 0) {
            v = tbl->src[(flags >> 16) & 0xF];
            if (v != src) {
                src = v;
                fn_80392830((s32)arg0, v);
            }
        }
        if (noOp == 0) {
            v = tbl->op[(flags >> 21) & 3];
            if (v != op) {
                op = v;
                fn_80392858((s32)arg0, v);
            }
        }
        if (noCull == 0) {
            v = (flags >> 20) & 1;
            if (v != cull) {
                cull = v;
                fn_80392844((s32)arg0, v);
            }
        }
        anim = M2C_FIELD(node, u8 **, 0x9C);
        vt[0].x = vt[1].x = (f32)-M2C_FIELD(anim, s16 *, 0x1C);
        vt[2].x = vt[3].x = (f32)M2C_FIELD(anim, s16 *, 0x18) - (f32)M2C_FIELD(anim, s16 *, 0x1C);
        vt[0].y = vt[2].y = (f32)-M2C_FIELD(anim, s16 *, 0x1E);
        vt[1].y = vt[3].y = (f32)M2C_FIELD(anim, s16 *, 0x1A) - (f32)M2C_FIELD(anim, s16 *, 0x1E);
        fn_80395B20((f32 *)&vt[0], (f32 *)node);
        fn_80395B20((f32 *)&vt[1], (f32 *)node);
        fn_80395B20((f32 *)&vt[2], (f32 *)node);
        fn_80395B20((f32 *)&vt[3], (f32 *)node);
        seq = M2C_FIELD(node, u8 **, 0x98);
        frame = M2C_FIELD(anim, u8 **, 0x14);
        uv = *(f32 **)(frame + M2C_FIELD(seq, u16 *, 0x1C) * 8 + 4);
        a0 = uv[0]; b0 = __lwbrx(&a0, 0); r[0] = *(f32 *)&b0;
        a1 = uv[2]; b1 = __lwbrx(&a1, 0); r[2] = *(f32 *)&b1;
        a2 = uv[1]; b2 = __lwbrx(&a2, 0); r[1] = *(f32 *)&b2;
        a3 = uv[3]; b3 = __lwbrx(&a3, 0); r[3] = *(f32 *)&b3;
        if (!(flags & 1)) {
            vt[0].u = vt[1].u = r[0];
            vt[2].u = vt[3].u = r[2];
            vt[0].v = vt[2].v = r[1];
            vt[1].v = vt[3].v = r[3];
        } else {
            uv = *(f32 **)(frame + M2C_FIELD(seq, u16 *, 0x1E) * 8 + 4);
            a4 = uv[0]; b4 = __lwbrx(&a4, 0); s[0] = *(f32 *)&b4;
            a5 = uv[2]; b5 = __lwbrx(&a5, 0); s[2] = *(f32 *)&b5;
            a6 = uv[1]; b6 = __lwbrx(&a6, 0); s[1] = *(f32 *)&b6;
            a7 = uv[3]; b7 = __lwbrx(&a7, 0); s[3] = *(f32 *)&b7;
            blend.value = M2C_FIELD(seq, f32 *, 0x3C);
            vt[0].u = vt[1].u = r[0] + blend.value * (s[0] - r[0]);
            vt[2].u = vt[3].u = r[2] + blend.value * (s[2] - r[2]);
            vt[0].v = vt[2].v = r[1] + blend.value * (s[1] - r[1]);
            vt[1].v = vt[3].v = r[3] + blend.value * (s[3] - r[3]);
        }
        if (flags & 0x01000000) {
            tmp = vt[0].u; vt[0].u = vt[2].u; vt[2].u = tmp;
            tmp = vt[1].u; vt[1].u = vt[3].u; vt[3].u = tmp;
        }
        if (flags & 0x00800000) {
            tmp = vt[0].v; vt[0].v = vt[1].v; vt[1].v = tmp;
            tmp = vt[2].v; vt[2].v = vt[3].v; vt[3].v = tmp;
        }
        seq = M2C_FIELD(node, u8 **, 0x98);
        c = M2C_FIELD(node, u32 *, 0x90);
        c0 = c & 0xFF;
        c1 = (c >> 8) & 0xFF;
        c3 = c >> 24;
        c2 = (c >> 16) & 0xFF;
        color.value = M2C_FIELD(seq, u32 *, 0x20);
        vt[0].c = ((((c0 * (color.value & 0xFF) + 0xFF) >> 8) | ((c1 * ((color.value >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00)) | ((((c3 * (color.value >> 24) + 0xFF) << 16) & 0xFF000000) | (((c2 * ((color.value >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)));
        color.value = M2C_FIELD(seq, u32 *, 0x24);
        vt[1].c = ((((c0 * (color.value & 0xFF) + 0xFF) >> 8) | ((c1 * ((color.value >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00)) | ((((c3 * (color.value >> 24) + 0xFF) << 16) & 0xFF000000) | (((c2 * ((color.value >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)));
        color.value = M2C_FIELD(seq, u32 *, 0x28);
        vt[2].c = ((((c0 * (color.value & 0xFF) + 0xFF) >> 8) | ((c1 * ((color.value >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00)) | ((((c3 * (color.value >> 24) + 0xFF) << 16) & 0xFF000000) | (((c2 * ((color.value >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)));
        color.value = M2C_FIELD(seq, u32 *, 0x2C);
        vt[3].c = ((((c0 * (color.value & 0xFF) + 0xFF) >> 8) | ((c1 * ((color.value >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00)) | ((((c3 * (color.value >> 24) + 0xFF) << 16) & 0xFF000000) | (((c2 * ((color.value >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)));
        fn_8039316C((M2C_UNK)arg0, (M2C_UNK)vt, 4, 4);
    }
}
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
void fn_80396190(void *arg0, void **arg1, s32 arg2, s32 arg3, s32 arg4, s32 count, s32 arg6, f32 z) {
    typedef struct { s32 dst[4]; s32 src[8]; s32 op[4]; } BlendTbl;
    extern const s32 lbl_803DB588[];
    struct { f32 x, y, z, u, v; u32 c; } vt[4];
    f32 r[4];
    f32 s[4];
    u32 kw;
    f32 a0; u32 b0; f32 a1; u32 b1; f32 a2; u32 b2; f32 a3; u32 b3;
    f32 a4; u32 b4; f32 a5; u32 b5; f32 a6; u32 b6; f32 a7; u32 b7;
    s32 v;
    s32 key;
    struct {u32 value;} color;
    u32 c2, c3, c1, c0;
    u8 *seqc;
    u32 c;
    f32 tmp;
    f32 dv1,dv0,du1,du0;
    f32 blend;
    f32 *uv;
    u8 *seq;
    u8 *frame;
    u8 *node;
    u32 flags;
    u8 *anim;
    u32 cfg;
    s32 noSrc;
    s32 noDst;
    s32 noOp;
    const BlendTbl *tbl;
    s32 noCull;
    s32 tex;
    s32 cull;
    s32 src;
    s32 dst;
    s32 op;

    tbl = (const BlendTbl *)lbl_803DB588;
    cfg = M2C_FIELD(arg1, u32 *, 8);
    vt[3].z = z;
    vt[2].z = z;
    vt[1].z = z;
    vt[0].z = z;
    tex = -0x80;
    if ((noCull = cfg & 1)) {
        cull = M2C_FIELD(arg1, s32 *, 0xC);
    } else {
        cull = 0;
    }
    if ((noSrc = cfg & 2)) {
        src = M2C_FIELD(arg1, s32 *, 0x10);
    } else {
        src = 3;
    }
    if ((noDst = cfg & 4)) {
        dst = M2C_FIELD(arg1, s32 *, 0x14);
    } else {
        dst = 2;
    }
    if ((noOp = cfg & 8)) {
        op = M2C_FIELD(arg1, s32 *, 0x18);
    } else {
        op = 3;
    }
    fn_8039281C((s32)arg0, dst);
    fn_80392830((s32)arg0, src);
    fn_80392858((s32)arg0, op);
    fn_80392844((s32)arg0, cull);
    for (; count > 0; arg4 += 2, count--) {
        node = (u8 *)arg2 + *(s16 *)arg4 * 0xA0;
        flags = ((u32 *)arg3)[*(s16 *)arg4];
        if (M2C_FIELD(node, s32 *, 0x94) != 0 || (flags & 0x04000000)) {
            continue;
        }
        kw = *(u32 *)(M2C_FIELD(M2C_FIELD(node, u8 **, 0x9C), u8 **, 0x14) + M2C_FIELD(M2C_FIELD(node, u8 **, 0x98), u16 *, 0x1C) * 8);
        key = __lwbrx(&kw, 0);
        if (key != tex) {
            tex = key;
            fn_80392C64((s32)arg0, key);
        }
        if (noDst == 0) {
            const s32 *row = tbl->dst;
            v = row[(flags >> 13) & 3];
            if (v != dst) {
                dst = v;
                fn_8039281C((s32)arg0, v);
            }
        }
        if (noSrc == 0) {
            const s32 *row = tbl->src;
            v = row[(flags >> 16) & 0xF];
            if (v != src) {
                src = v;
                fn_80392830((s32)arg0, v);
            }
        }
        if (noOp == 0) {
            const s32 *row = tbl->op;
            v = row[(flags >> 21) & 3];
            if (v != op) {
                op = v;
                fn_80392858((s32)arg0, v);
            }
        }
        if (noCull == 0) {
            v = (flags >> 20) & 1;
            if (v != cull) {
                cull = v;
                fn_80392844((s32)arg0, v);
            }
        }
        anim = M2C_FIELD(node, u8 **, 0x9C);
        vt[0].x = vt[1].x = (f32)-M2C_FIELD(anim, s16 *, 0x1C);
        vt[2].x = vt[3].x = (f32)M2C_FIELD(anim, s16 *, 0x18) - (f32)M2C_FIELD(anim, s16 *, 0x1C);
        vt[0].y = vt[2].y = (f32)-M2C_FIELD(anim, s16 *, 0x1E);
        vt[1].y = vt[3].y = (f32)M2C_FIELD(anim, s16 *, 0x1A) - (f32)M2C_FIELD(anim, s16 *, 0x1E);
        fn_80395B20((f32 *)&vt[0], (f32 *)node);
        fn_80395B20((f32 *)&vt[1], (f32 *)node);
        fn_80395B20((f32 *)&vt[2], (f32 *)node);
        fn_80395B20((f32 *)&vt[3], (f32 *)node);
        seq = M2C_FIELD(node, u8 **, 0x98);
        frame = M2C_FIELD(anim, u8 **, 0x14);
        uv = *(f32 **)(frame + M2C_FIELD(seq, u16 *, 0x1C) * 8 + 4);
        a0 = uv[0]; b0 = __lwbrx(&a0, 0); r[0] = *(f32 *)&b0;
        a1 = uv[2]; b1 = __lwbrx(&a1, 0); r[2] = *(f32 *)&b1;
        a2 = uv[1]; b2 = __lwbrx(&a2, 0); r[1] = *(f32 *)&b2;
        a3 = uv[3]; b3 = __lwbrx(&a3, 0); r[3] = *(f32 *)&b3;
        if (!(flags & 1)) {
            vt[0].u = vt[1].u = r[0];
            vt[2].u = vt[3].u = r[2];
            vt[0].v = vt[2].v = r[1];
            vt[1].v = vt[3].v = r[3];
        } else {
            uv = *(f32 **)(frame + M2C_FIELD(seq, u16 *, 0x1E) * 8 + 4);
            a4 = uv[0]; b4 = __lwbrx(&a4, 0); s[0] = *(f32 *)&b4;
            a5 = uv[2]; b5 = __lwbrx(&a5, 0); s[2] = *(f32 *)&b5;
            a6 = uv[1]; b6 = __lwbrx(&a6, 0); s[1] = *(f32 *)&b6;
            blend = M2C_FIELD(seq, f32 *, 0x3C);
            a7 = uv[3]; b7 = __lwbrx(&a7, 0); s[3] = *(f32 *)&b7;
            du0 = s[0] - r[0]; du1 = s[2] - r[2];
            dv0 = s[1] - r[1]; dv1 = s[3] - r[3];
            du0 = r[0] + blend * du0;
            du1 = r[2] + blend * du1;
            dv0 = r[1] + blend * dv0;
            dv1 = r[3] + blend * dv1;
            vt[0].u = vt[1].u = du0;
            vt[2].u = vt[3].u = du1;
            vt[0].v = vt[2].v = dv0;
            vt[1].v = vt[3].v = dv1;
        }
        if (flags & 0x01000000) {
            tmp = vt[0].u; vt[0].u = vt[2].u; vt[2].u = tmp;
            tmp = vt[1].u; vt[1].u = vt[3].u; vt[3].u = tmp;
        }
        if (flags & 0x00800000) {
            tmp = vt[0].v; vt[0].v = vt[1].v; vt[1].v = tmp;
            tmp = vt[2].v; vt[2].v = vt[3].v; vt[3].v = tmp;
        }
        seqc = M2C_FIELD(node, u8 **, 0x98);
        c = M2C_FIELD(node, u32 *, 0x90);
        c0 = c & 0xFF;
        c1 = (c >> 8) & 0xFF;
        c3 = c >> 24;
        c2 = (c >> 16) & 0xFF;
#define MULC(m) (((((c0 * ((m) & 0xFF) + 0xFF) >> 8) | ((c1 * (((m) >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00))) | ((((c3 * ((m) >> 24) + 0xFF) << 16) & 0xFF000000) | (((c2 * (((m) >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)))
        color.value = M2C_FIELD(seqc, u32 *, 0x20); vt[0].c = MULC(color.value);
        color.value = M2C_FIELD(seqc, u32 *, 0x24); vt[1].c = MULC(color.value);
        color.value = M2C_FIELD(seqc, u32 *, 0x28); vt[2].c = MULC(color.value);
        color.value = M2C_FIELD(seqc, u32 *, 0x2C); vt[3].c = MULC(color.value);
#undef MULC
        fn_8039318C((s32)arg0, (s32)vt, 4, 4, arg6);
    }
}
#pragma dont_inline reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
void fn_803967D4(void *arg0, void *const *arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1) {
    s32 fn_80382DEC(u32);
    void fn_80382E20(s32);
    void fn_8039722C(s32, s32, void *, f32);
    void fn_80397450(s32, s32, s32, s32, s32, s32);
    void fn_80395B64(void *, void **, s32, s32, s32, s32, f32);
    void *entry;
    void *p;
    s32 a;
    s32 b;
    s32 c;
    s32 count;

    entry = M2C_FIELD(*arg1, u8 **, 0x1C) + (arg2 << 5);
    p = M2C_FIELD(entry, void **, 0x14);
    count = M2C_FIELD(p, s32 *, 8);
    a = fn_80382DEC((u32) (count * 0xA0 + 0xF) >> 4);
    b = fn_80382DEC((u32) ((count << 2) + 0xF) >> 4);
    c = fn_80382DEC((u32) ((count << 6) + 0xF) >> 4);
    fn_8039722C(c, b, entry, farg0);
    fn_80397450(a, c, M2C_FIELD(p, s32 *, 0x20), b, count, arg3);
    fn_80395B64(arg0, (void **) arg1, a, b, M2C_FIELD(p, s32 *, 0x28), count, farg1);
    fn_80382E20(c);
    fn_80382E20(b);
    fn_80382E20(a);
}

#pragma use_lmw_stmw on
void fn_803968D4(void *arg0, void *const *arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1) {
    s32 fn_80382DEC(u32);
    void fn_80382E20(s32);
    void fn_8039722C(s32, s32, void *, f32);
    void fn_80397450(s32, s32, s32, s32, s32, s32);
    void fn_80396190(void *, void **, s32, s32, s32, s32, s32, f32);
    void *entry;
    void *p;
    s32 a;
    s32 b;
    s32 c;
    s32 count;

    entry = M2C_FIELD(*arg1, u8 **, 0x1C) + (arg2 << 5);
    p = M2C_FIELD(entry, void **, 0x14);
    count = M2C_FIELD(p, s32 *, 8);
    a = fn_80382DEC((u32) (count * 0xA0 + 0xF) >> 4);
    b = fn_80382DEC((u32) ((count << 2) + 0xF) >> 4);
    c = fn_80382DEC((u32) ((count << 6) + 0xF) >> 4);
    fn_8039722C(c, b, entry, farg0);
    fn_80397450(a, c, M2C_FIELD(p, s32 *, 0x20), b, count, arg3);
    fn_80396190(arg0, (void **) arg1, a, b, M2C_FIELD(p, s32 *, 0x28), count, arg4, farg1);
    fn_80382E20(c);
    fn_80382E20(b);
    fn_80382E20(a);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_803969DC(void *arg0, void *const *arg1, s32 arg2, s32 arg3, f32 farg0) {
    void fn_8039722C(s32, s32, void *, f32);
    void fn_80397450(s32, s32, s32, s32, s32, s32);
    void *entry;
    void *p;
    s32 count;

    entry = M2C_FIELD(*arg1, u8 **, 0x1C) + (arg2 << 5);
    p = M2C_FIELD(entry, void **, 0x14);
    count = M2C_FIELD(p, s32 *, 8);
    fn_8039722C(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), entry, farg0);
    fn_80397450(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(p, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x10), count, arg3);
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, f32 *, 0x18) = farg0;
    M2C_FIELD(arg0, s32 *, 4) = count;
}
#pragma use_lmw_stmw reset

void fn_80396A64(void *arg0, void **arg1, void *arg2, f32 farg0) {
    void fn_80395B64(void *, void **, s32, s32, s32, s32, f32);
    fn_80395B64(arg0, arg1, M2C_FIELD(arg2, s32 *, 8), M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg1, s32 *, 0x1C) + (M2C_FIELD(arg2, s32 *, 0x14) << 5)), void **, 0x14), s32 *, 0x28), M2C_FIELD(arg2, s32 *, 4), farg0);
}

void fn_80396A94(void *arg0, void **arg1, void *arg2, s32 arg3, f32 farg0) {
    void fn_80396190(void *, void **, s32, s32, s32, s32, s32, f32);
    fn_80396190(arg0, arg1, M2C_FIELD(arg2, s32 *, 8), M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg1, s32 *, 0x1C) + (M2C_FIELD(arg2, s32 *, 0x14) << 5)), void **, 0x14), s32 *, 0x28), M2C_FIELD(arg2, s32 *, 4), arg3, farg0);
}

void fn_80396AC8(void *arg0) {
    void fn_8039EBFC();
    extern const u8 lbl_803DB5C8[];
    fn_8039EBFC(arg0, lbl_803DB5C8, 0x30);
}

#pragma push
#pragma auto_inline off
void fn_80396AD8(f32 *arg0, f32 farg0, f32 farg1) {
    arg0[8] = arg0[8] + (farg0 * arg0[0] + farg1 * arg0[4]);
    arg0[9] = arg0[9] + (farg0 * arg0[1] + farg1 * arg0[5]);
    arg0[10] = arg0[10] + (farg0 * arg0[2] + farg1 * arg0[6]);
}

void fn_80396B30(void *arg0,f32 farg0){
M2C_UNK fn_8039E040(f32*,f32*,s32);
f32 spC,sp8,c,s,x0,x1,x2,y0,y1,y2;
f32 *m=(f32*)arg0;
fn_8039E040(&spC,&sp8,(s32)(182.04445f*farg0));
s=spC;
x0=sp8*m[0]-s*m[4];
x1=sp8*m[1]-s*m[5];
x2=sp8*m[2]-s*m[6];
y0=s*m[0]+sp8*m[4];
y1=s*m[1]+sp8*m[5];
y2=s*m[2]+sp8*m[6];
m[0]=x0;m[1]=x1;m[2]=x2;m[4]=y0;m[5]=y1;m[6]=y2;
}

#pragma pop

#pragma push
#pragma auto_inline off
void fn_80396BE0(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) * farg0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) * farg0);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) * farg0);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) * farg1);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) * farg1);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) * farg1);
}

void fn_80396C2C(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x10) = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x14) = M2C_FIELD(arg1, f32 *, 0x14);
}

void fn_80396C50(void *arg0) {
    extern const f32 lbl_805759EC;
    extern const f32 lbl_805759F0;

    M2C_FIELD(arg0, f32 *, 0) = lbl_805759EC;
    M2C_FIELD(arg0, f32 *, 4) = lbl_805759F0;
    M2C_FIELD(arg0, f32 *, 0x10) = lbl_805759F0;
    M2C_FIELD(arg0, f32 *, 0x14) = lbl_805759EC;
}
#pragma pop

void fn_80396C6C(void *arg0) {
    extern const f32 lbl_805759F0;

    M2C_FIELD(arg0, f32 *, 0x24) = lbl_805759F0;
    M2C_FIELD(arg0, f32 *, 0x20) = lbl_805759F0;
}

#pragma dont_inline on
void fn_80396C7C(void *arg0) {
    void fn_80396AC8(void *);

    fn_80396AC8(arg0);
    fn_80396AC8((u8 *) arg0 + 0x30);
    fn_80396AC8((u8 *) arg0 + 0x60);
}
#pragma dont_inline reset

void fn_80396CB8(f32 *arg0, f32 farg0, f32 farg1) {
    void fn_80396AD8(f32 *, f32, f32);
    fn_80396AD8(arg0, farg0, farg1);
}

void fn_80396CBC(void *arg0, f32 farg0) {
    void fn_80396B30(void *, f32);

    fn_80396B30(arg0, farg0);
    fn_80396B30((u8 *) arg0 + 0x30, farg0);
}

void fn_80396D00(void *arg0, f32 farg0, f32 farg1) {
    void fn_80396BE0(void *, f32, f32);

    fn_80396BE0(arg0, farg0, farg1);
    fn_80396BE0((u8 *) arg0 + 0x60, farg0, farg1);
}

#pragma dont_inline on
void fn_80396D54(void *arg0) {
    void fn_80396C6C(void *);
    fn_80396C6C(arg0);
}

void fn_80396D58(void *arg0) {
    void fn_80396C2C(void *, const void *);
    void fn_80396C50(void *);

    fn_80396C2C(arg0, (u8 *) arg0 + 0x60);
    fn_80396C50((u8 *) arg0 + 0x30);
}

void fn_80396D90(void *arg0) {
    void fn_80396C2C(void *, const void *);
    void fn_80396C50(void *);

    fn_80396C2C(arg0, (u8 *) arg0 + 0x30);
    fn_80396C50((u8 *) arg0 + 0x60);
}

#pragma dont_inline reset

#pragma dont_inline on
u32 fn_80396DC8(u16 *arg0, u32 arg1, u32 arg2, u32 arg3) {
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

#pragma global_optimizer on
f32 fn_80396E24(void *arg0,u32 arg1,f32 time) {
extern f32 lbl_805759F8,lbl_805759FC,lbl_80575A00,lbl_80575A04;
u32 fn_80396DC8(u16*,u32,u32,u32);
f32 fn_8039AE80(u32);
void *p;
f32 lo,k,t,t2,t3,hi;
f32 h2,h0,h1,h3;
p=(void*)(M2C_FIELD(arg0,s32*,12)+fn_80396DC8(M2C_FIELD(arg0,u16**,8),0,M2C_FIELD(arg0,u32*,4),(u16)arg1)*16);
lo=fn_8039AE80(M2C_FIELD(p,u16*,2));
if(M2C_FIELD(p,u16*,0)==2) return M2C_FIELD(p,f32*,8)*(time-lo)+M2C_FIELD(p,f32*,4);
if(M2C_FIELD(p,u16*,0)==3) {
hi=fn_8039AE80(M2C_FIELD(p,u16*,0x12));
t=(time-lo)/(hi-lo);
t2=t*t; t3=t2*t; k=lbl_80575A00*t2;
h0=lbl_805759F8+(lbl_805759FC*t3-k);
h2=lbl_80575A04*t3+k;
h1=t+(t3-lbl_805759FC*t2);
h3=t3-t2;
return M2C_FIELD(p,f32*,12)*h3+(M2C_FIELD(p,f32*,8)*h1+(M2C_FIELD(p,f32*,4)*h0+M2C_FIELD(p,f32*,0x14)*h2));
}
return M2C_FIELD(p,f32*,4);
}
#pragma global_optimizer reset

#pragma dont_inline off

static inline void *fn_80396DC8_entry(void *anim, u16 key) {
    return (void *) (M2C_FIELD(anim, s32 *, 0xC) + fn_80396DC8((u16 *) M2C_FIELD(anim, s32 *, 8), 0, M2C_FIELD(anim, s32 *, 4), key) * 16);
}

s32 fn_80396F34(void *arg0, u32 arg1, f32 farg0) {
    void *p;
    f32 lo;
    f32 hi;
    f32 t;
    f32 a;

    p = (void *) (M2C_FIELD(arg0, s32 *, 0xC) + fn_80396DC8((u16 *) M2C_FIELD(arg0, s32 *, 8), 0, M2C_FIELD(arg0, s32 *, 4), (u16) arg1) * 16);
    if (M2C_FIELD(p, u16 *, 0) == 1) {
        return M2C_FIELD(p, s32 *, 4);
    }
    lo = fn_8039AE80(M2C_FIELD(p, u16 *, 2));
    hi = fn_8039AE80(M2C_FIELD(p, u16 *, 0x12));
    t = (farg0 - lo) / (hi - lo);
    a = fn_8039AE58(M2C_FIELD(p, s32 *, 4));
    return fn_8039AE3C(t * (fn_8039AE58(M2C_FIELD(p, s32 *, 8)) - a) + a);
}

s32 fn_80396FF4(void *arg0, u32 arg1, f32 farg0) {
    void fn_8039AE54();
    void *p;
    f32 lo;
    f32 hi;
    f32 t;
    f32 a;

    p = (void *) (M2C_FIELD(arg0, s32 *, 0xC) + fn_80396DC8((u16 *) M2C_FIELD(arg0, s32 *, 8), 0, M2C_FIELD(arg0, s32 *, 4), (u16) arg1) * 16);
    if (M2C_FIELD(p, u16 *, 0) == 1) {
        return M2C_FIELD(p, s32 *, 4);
    }
    lo = fn_8039AE80(M2C_FIELD(p, u16 *, 2));
    hi = fn_8039AE80(M2C_FIELD(p, u16 *, 0x12));
    t = (farg0 - lo) / (hi - lo);
    a = fn_8039AE80(M2C_FIELD(p, s32 *, 4));
    return ((s32 (*)(f32)) fn_8039AE54)(t * (fn_8039AE80(M2C_FIELD(p, s32 *, 8)) - a) + a);
}

s32 fn_803970B4(void *arg0, u32 arg1, f32 farg0) {
    s32 fn_803A0C8C(s32, s32, f32);
    void *p;
    f32 lo;
    f32 hi;

    p = (void *) (M2C_FIELD(arg0, s32 *, 0xC) + fn_80396DC8((u16 *) M2C_FIELD(arg0, s32 *, 8), 0, M2C_FIELD(arg0, s32 *, 4), (u16) arg1) * 16);
    if (M2C_FIELD(p, u16 *, 0) == 1) {
        return M2C_FIELD(p, s32 *, 4);
    }
    lo = fn_8039AE80(M2C_FIELD(p, u16 *, 2));
    hi = fn_8039AE80(M2C_FIELD(p, u16 *, 0x12));
    return fn_803A0C8C(M2C_FIELD(p, s32 *, 4), M2C_FIELD(p, s32 *, 8), (farg0 - lo) / (hi - lo));
}

#pragma push
#pragma scheduling 750
s32 fn_80397160(void *arg0, const void *arg1, u32 arg2, f32 farg0) {
    extern f32 lbl_80575A08;
    void *p;
    f32 lo;
    f32 hi;

    p = (void *) (M2C_FIELD(arg1, s32 *, 0xC) + fn_80396DC8((u16 *) M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 4), (u16) arg2) * 16);
    M2C_FIELD(arg0, u16 *, 0x1C) = M2C_FIELD(p, s32 *, 4);
    M2C_FIELD(arg0, u16 *, 0x1E) = M2C_FIELD(p, s32 *, 8);
    if (M2C_FIELD(p, u16 *, 0) != 1) {
        lo = fn_8039AE80(M2C_FIELD(p, u16 *, 2));
        hi = fn_8039AE80(M2C_FIELD(p, u16 *, 0x12));
        M2C_FIELD(arg0, f32 *, 0x3C) = (farg0 - lo) / (hi - lo);
        return 1;
    }
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80575A08;
    return 0;
}
#pragma pop

void fn_8039722C(s32 arg0, s32 arg1, void *obj, f32 time) {
#pragma dont_inline on
    void fn_8039ADDC(s32 *, const f32 *);
    void fn_8039AE10(f32 *, const u32 *);
    void fn_8039EBFC();
    f64 fn_80224580(f64, f64);
    s32 frame;
    u32 duration;
    f32 length;
    u8 *base;
    u32 *baseFlags, *masks;
    u8 *track;
    s32 count, channel;
    f32 *dst;
    u32 mask;
    u32 *flags=(u32*)arg1;
    f32 *out=(f32*)arg0;
    u32 index;
    void *a, *b;
    fn_8039ADDC(&frame,&time);
    b=M2C_FIELD(obj,void**,0x1C);
    a=M2C_FIELD(obj,void**,0x14);
    count=M2C_FIELD(b,s32*,8);
    base=M2C_FIELD(a,u8**,0x24);
    baseFlags=M2C_FIELD(a,u32**,0x2C);
    masks=M2C_FIELD(b,u32**,0x18);
    track=M2C_FIELD(b,u8**,0x1C);
    for(;count>0;count--,masks++,base+=0x40,baseFlags++,out+=16,flags++) {
        mask=*masks;
        *flags=*baseFlags | (mask & 0xF0);
        fn_8039EBFC(out,base,0x40);
        dst=out;
        mask &= 0xFFFF0000;
        for(channel=0;mask;mask<<=1,channel++,dst++) {
            if(mask & 0x80000000) {
                f32 t;
                if(!(M2C_FIELD(track,u32*,0)&0x80000000)) { index=frame; t=time; }
                else {
                    f32 cycle;
                    duration=M2C_FIELD(track,u16**,8)[M2C_FIELD(track,u32*,4)-1];
                    fn_8039AE10(&length,&duration);
                    cycle = length;
                    index=(u32)frame%duration;
                    t=fn_80224580(time,cycle);
                }
                switch(channel) {
                case 0: case 1: case 2: case 3: case 4: *dst=fn_80396E24(track,index,t); break;
                case 6: *(s32*)dst=fn_80396FF4(track,index,t); break;
                case 12: case 13: case 14: *(s32*)dst=fn_80396F34(track,index,t); break;
                case 5: case 8: case 9: case 10: case 11: *(s32*)dst=fn_803970B4(track,index,t); break;
                case 7: *flags |= fn_80397160(out,track,index,t); break;
                }
                track+=0x10;
            }
        }
    }
}

void fn_8039740C(void *arg0, s32 arg1) {
    void fn_80396C7C(void *);
    s32 fn_803A0DFC(const f32 *);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = fn_803A0DFC((const f32 *)arg1);
    fn_80396C7C(arg0);
}

#pragma opt_propagation off
void fn_80397450(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_8039EBFC();
    void fn_8039740C(void *, s32);
    void fn_80396D54(void *);
    void fn_80396D58(void *);
    void fn_80396D90(void *);
    void fn_80396CB8(f32 *, f32, f32);
    void fn_80396CBC(void *, f32);
    void fn_80396D00(void *, f32, f32);
    s32 fn_803A0DFC(const f32 *);
    u32 fn_803A0E70(u32, u32);
    void *out;
    u32 b, a, c;

    out = (void *)arg0;
    if (arg4 > 0) {
        fn_8039740C((void *)arg0, arg5);
    }
    while (arg4 > 0) {
        fn_8039EBFC(out, (u8 *)arg0 + M2C_FIELD(arg2, s32 *, 8) * 0xA0, 0xA0);
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x08000000)) {
            fn_80396D54(out);
        }
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x10000000)) {
            fn_80396D58(out);
        }
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x20000000)) {
            fn_80396D90(out);
        }
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x80000000)) {
            M2C_FIELD(out, s32 *, 0x94) = 0;
        }
        if (!(M2C_FIELD(arg3, u32 *, 0) & 0x40000000)) {
            M2C_FIELD(out, s32 *, 0x90) = fn_803A0DFC((const f32 *)arg5);
        }
        fn_80396CB8((f32 *)out, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4));
        fn_80396CBC(out, M2C_FIELD(arg1, f32 *, 8));
        fn_80396D00(out, M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        a = M2C_FIELD(out, u32 *, 0x94);
        b = M2C_FIELD(arg1, u32 *, 0x18);
        c = M2C_FIELD(arg1, u32 *, 0x14);
        M2C_FIELD(out, u32 *, 0x94) = a | b;
        M2C_FIELD(out, u32 *, 0x90) = fn_803A0E70(M2C_FIELD(out, u32 *, 0x90), c);
        arg3 += 4;
        arg4--;
        M2C_FIELD(out, s32 *, 0x9C) = arg2;
        arg2 += 0x20;
        M2C_FIELD(out, s32 *, 0x98) = arg1;
        out = (u8 *)out + 0xA0;
        arg1 += 0x40;
    }
}
#pragma opt_propagation reset
void fn_8039759C(void *arg0, const f32 *arg1) {
    void fn_8039EB40(void *arg0, const void *arg1);
    extern const f32 lbl_80575A10;
    extern const f32 lbl_80575A14;
    f32 t[16];
    f32 i, h, g, one, f, e, d, c, zero, b, a;

    zero = lbl_80575A10;
    a = arg1[0];
    b = arg1[4];
    c = arg1[8];
    d = arg1[1];
    e = arg1[5];
    f = arg1[9];
    one = lbl_80575A14;
    g = arg1[2];
    h = arg1[6];
    i = arg1[10];
    t[0] = a;
    t[1] = b;
    t[2] = zero;
    t[3] = c;
    t[4] = d;
    t[5] = e;
    t[6] = zero;
    t[7] = f;
    t[8] = zero;
    t[9] = zero;
    t[10] = one;
    t[11] = zero;
    t[12] = g;
    t[13] = h;
    t[14] = zero;
    t[15] = i;
    fn_8039EB40(arg0, t);
}

void fn_8039762C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

s32 fn_80397640(u32 *arg0, u8 *arg1) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_8039AFEC(u8 *, s32);
    void fn_803977B0();
    void fn_80382D68(s32, s32);
    u8 *var_r31;

    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 3;
    arg0[5] = 2;
    arg0[6] = 3;
    if (fn_8039B1D0((s32 *) arg1) == 0x48535052) {
        var_r31 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r31) == 0x4B535052) {
            if (!(M2C_FIELD(var_r31, u16 *, 0xC) & 0x100)) {
                fn_8039AFEC(var_r31, 1);
            }
            arg0[0] = (u32) fn_8039B1D8(var_r31);
            fn_803977B0();
            arg0[1] = (u32) arg1;
            return 1;
        }
    }
    fn_80382D68(3, 0x41);
    return 0;
}

void fn_80397718(s32 *arg0) {
    s32 w0, w1, w2;
    s16 h0, h1, h2, h3;

    w0 = arg0[0];
    arg0[0] = __lwbrx(&w0, 0);
    w1 = arg0[1];
    arg0[1] = __lwbrx(&w1, 0);
    w2 = arg0[2];
    arg0[2] = __lwbrx(&w2, 0);
    h0 = ((s16 *)arg0)[12];
    ((s16 *)arg0)[12] = __lhbrx(&h0, 0);
    h1 = ((s16 *)arg0)[13];
    ((s16 *)arg0)[13] = __lhbrx(&h1, 0);
    h2 = ((s16 *)arg0)[14];
    ((s16 *)arg0)[14] = __lhbrx(&h2, 0);
    h3 = ((s16 *)arg0)[15];
    ((s16 *)arg0)[15] = __lhbrx(&h3, 0);
}

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
void fn_803977B0(void *arg0){
void fn_80397718(s32*);
s32 group;
u32 swap0;
u32 swap1;
u32 swap2;
u32 swap3;
u32 swap4;
u32 swap5;
u32 swap6;
s16 swap7;
s16 swap8;
s16 swap9;
s16 swap10;
s16 swap11;
s16 swap12;
f32 swap13;
f32 swap14;
f32 swap15;
f32 swap16;
f32 swap17;
u32 swap18;
u32 swap19;
u16 swap20;
u16 swap21;
u32 swap22;
u32 swap23;
u32 swap24;
u32 swap25;
u32 swap26;
u32 swap27;
u32 swap28;
f32 swap29;
s16 swap30;
u32 swap31;
u32 swap32;
u32 swap33;
u32 swap34;
u32 swap35;
f32 swap36;
f32 swap37;
f32 swap38;
u32 swap39;
u32 swap40;
u32 swap41;
u16 swap42;
u16 swap43;
u32 swap44;
u32 swap45;
u32 swap46;
u16 swap47;
u32 swap48;
u32 swap49;
u32 swap50;
s32 groupOffset,offset,i,matrixOffset,objectOffset,halfOffset,wordOffset,object;
s32 trackOffset,offset3,trackIndex,index3;u32 *words;u8 *channel;s32 count;u32 bits;
s32 offset0,index0;
s32 offset1,index1;
s32 offset2,index2;

s32 offset4,index4;
s32 offset5,index5;
u8 *p,*q;u32 converted;
p=arg0;swap0=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap0,0);

p=arg0;swap1=M2C_FIELD(p,u32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap1,0);

p=arg0;swap2=M2C_FIELD(p,u32*,16);M2C_FIELD(p,u32*,16)=__lwbrx(&swap2,0);

p=arg0;swap3=M2C_FIELD(p,u32*,24);M2C_FIELD(p,u32*,24)=__lwbrx(&swap3,0);

for(group=0,groupOffset=0;group<M2C_FIELD(arg0,s32*,8);group++,groupOffset+=64){
p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap4=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap4,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap5=M2C_FIELD(p,u32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap5,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap6=M2C_FIELD(p,u32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap6,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap7=M2C_FIELD(p,s16*,12);M2C_FIELD(p,s16*,12)=__lhbrx(&swap7,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap8=M2C_FIELD(p,s16*,14);M2C_FIELD(p,s16*,14)=__lhbrx(&swap8,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap9=M2C_FIELD(p,s16*,16);M2C_FIELD(p,s16*,16)=__lhbrx(&swap9,0);

for(index0=0,offset0=0;index0<M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),s16*,12);index0++,offset0+=2){p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,20)+offset0);swap10=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&swap10,0);
}
for(index1=0,offset1=0;index1<M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),s16*,14);index1++,offset1+=2){p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,24)+offset1);swap11=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&swap11,0);
}
for(index2=0,offset2=0;index2<M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),s16*,16);index2++,offset2+=2){p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,28)+offset2);swap12=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&swap12,0);
}
for(object=0,matrixOffset=0,objectOffset=0,halfOffset=0,wordOffset=0;object<M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),s32*,8);matrixOffset+=32,objectOffset+=64,halfOffset+=2,wordOffset+=4,object++){fn_80397718((s32*)(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,32)+matrixOffset));
p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap13=M2C_FIELD(p,f32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap13,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap14=M2C_FIELD(p,f32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap14,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap15=M2C_FIELD(p,f32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap15,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap16=M2C_FIELD(p,f32*,12);M2C_FIELD(p,u32*,12)=__lwbrx(&swap16,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap17=M2C_FIELD(p,f32*,16);M2C_FIELD(p,u32*,16)=__lwbrx(&swap17,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap18=M2C_FIELD(p,u32*,20);M2C_FIELD(p,u32*,20)=__lwbrx(&swap18,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap19=M2C_FIELD(p,u32*,24);M2C_FIELD(p,u32*,24)=__lwbrx(&swap19,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap20=M2C_FIELD(p,u16*,28);M2C_FIELD(p,u16*,28)=__lhbrx(&swap20,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap21=M2C_FIELD(p,u16*,30);M2C_FIELD(p,u16*,30)=__lhbrx(&swap21,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap22=M2C_FIELD(p,u32*,32);M2C_FIELD(p,u32*,32)=__lwbrx(&swap22,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap23=M2C_FIELD(p,u32*,36);M2C_FIELD(p,u32*,36)=__lwbrx(&swap23,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap24=M2C_FIELD(p,u32*,40);M2C_FIELD(p,u32*,40)=__lwbrx(&swap24,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap25=M2C_FIELD(p,u32*,44);M2C_FIELD(p,u32*,44)=__lwbrx(&swap25,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap26=M2C_FIELD(p,u32*,48);M2C_FIELD(p,u32*,48)=__lwbrx(&swap26,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap27=M2C_FIELD(p,u32*,52);M2C_FIELD(p,u32*,52)=__lwbrx(&swap27,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap28=M2C_FIELD(p,u32*,56);M2C_FIELD(p,u32*,56)=__lwbrx(&swap28,0);

p=(M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,36)+objectOffset);swap29=M2C_FIELD(p,f32*,60);M2C_FIELD(p,u32*,60)=__lwbrx(&swap29,0);

p=M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,40)+halfOffset;if(M2C_FIELD(p,volatile s16*,0)){swap30=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&swap30,0);
}
p=M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,44)+wordOffset;if(M2C_FIELD(p,volatile u32*,0)){swap31=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap31,0);
}
p=M2C_FIELD(((u8*)(groupOffset+M2C_FIELD(arg0,u32*,12))),u8**,48)+wordOffset;if(M2C_FIELD(p,volatile u32*,0)){swap32=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap32,0);
}
}}
for(trackIndex=0,trackOffset=0;trackIndex<M2C_FIELD(arg0,s32*,16);trackOffset+=32,trackIndex++){
p=(M2C_FIELD(arg0,u8**,20)+trackOffset);swap33=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap33,0);

p=(M2C_FIELD(arg0,u8**,20)+trackOffset);swap34=M2C_FIELD(p,u32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap34,0);

p=(M2C_FIELD(arg0,u8**,20)+trackOffset);swap35=M2C_FIELD(p,u32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap35,0);

q=(M2C_FIELD(arg0,u8**,20)+trackOffset);swap36=M2C_FIELD(q,f32*,12);converted=__lwbrx(&swap36,0);M2C_FIELD(q,u32*,12)=converted;

q=(M2C_FIELD(arg0,u8**,20)+trackOffset);swap37=M2C_FIELD(q,f32*,16);converted=__lwbrx(&swap37,0);M2C_FIELD(q,u32*,16)=converted;

q=(M2C_FIELD(arg0,u8**,20)+trackOffset);swap38=M2C_FIELD(q,f32*,20);converted=__lwbrx(&swap38,0);M2C_FIELD(q,u32*,20)=converted;

p=(M2C_FIELD(arg0,u8**,20)+trackOffset);count=M2C_FIELD(p,s32*,8);words=M2C_FIELD(p,u32**,24);channel=M2C_FIELD(p,u8**,28);for(;count>0;count--,words++){
p=(u8*)words;swap39=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap39,0);

bits=*words&0xFFFF0000;while(bits){if(bits&0x80000000){
p=channel;swap40=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap40,0);

p=channel;swap41=M2C_FIELD(p,u32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap41,0);

for(index3=0,offset3=0;index3<=M2C_FIELD(channel,s32*,4);offset3+=16){
p=(M2C_FIELD(channel,u8**,12)+offset3);swap42=M2C_FIELD(p,u16*,0);M2C_FIELD(p,u16*,0)=__lhbrx(&swap42,0);

p=(M2C_FIELD(channel,u8**,12)+offset3);swap43=M2C_FIELD(p,u16*,2);M2C_FIELD(p,u16*,2)=__lhbrx(&swap43,0);

p=(M2C_FIELD(channel,u8**,12)+offset3);swap44=M2C_FIELD(p,u32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap44,0);

p=(M2C_FIELD(channel,u8**,12)+offset3);swap45=M2C_FIELD(p,u32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap45,0);

p=(M2C_FIELD(channel,u8**,12)+offset3);swap46=M2C_FIELD(p,u32*,12);index3++;M2C_FIELD(p,u32*,12)=__lwbrx(&swap46,0);

}for(index4=0,offset4=0;index4<M2C_FIELD(channel,s32*,4);index4++,offset4+=2){p=(M2C_FIELD(channel,u8**,8)+offset4);swap47=M2C_FIELD(p,u16*,0);M2C_FIELD(p,u16*,0)=__lhbrx(&swap47,0);
}channel+=16;}bits<<=1;}}}
for(index5=0,offset5=0;index5<M2C_FIELD(arg0,s32*,24);offset5+=32){
p=(M2C_FIELD(arg0,u8**,28)+offset5);swap48=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap48,0);

p=(M2C_FIELD(arg0,u8**,28)+offset5);swap49=M2C_FIELD(p,u32*,16);M2C_FIELD(p,u32*,16)=__lwbrx(&swap49,0);

p=(M2C_FIELD(arg0,u8**,28)+offset5);swap50=M2C_FIELD(p,u32*,24);index5++;M2C_FIELD(p,u32*,24)=__lwbrx(&swap50,0);

}
}
#pragma pop

void fn_80397F90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

s32 fn_80397FA4(void **arg0) {
    return M2C_FIELD(*arg0, s32 *, 0x18);
}

f32 fn_80397FB0(void **arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg0, s32 *, 0x1C) + (arg1 << 5)), void **, 0x1C), f32 *, 0xC);
}

f32 fn_80397FCC(void **arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg0, s32 *, 0x1C) + (arg1 << 5)), void **, 0x1C), f32 *, 0x10);
}

s32 fn_80397FE8(void **arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg0, s32 *, 0x1C) + (arg1 << 5)), void **, 0x14), s32 *, 8);
}

s32 fn_80398004(void **arg0, s32 arg1, u32 arg2) {
    s32 i;
    s32 ret = -1;
    u8 *p = M2C_FIELD(M2C_FIELD(*arg0, u8 **, 0x1C) + (arg1 << 5), u8 **, 0x14);
    s32 n = M2C_FIELD(p, s32 *, 8);

    p = M2C_FIELD(p, u8 **, 0x20);
    for (i = 0; i < n; i++, p += 0x20) {
        if (M2C_FIELD(p, u32 *, 4) == arg2) {
            ret = i;
            break;
        }
    }
    return ret;
}

#pragma push
#pragma auto_inline off
s32 fn_80398058(void *arg0) {
    s32 n;
    u8 *p;
    s32 max;
    s32 v;
    s32 i;

    n = M2C_FIELD(arg0, s32 *, 0x18);
    max = 0;
    p = M2C_FIELD(arg0, u8 **, 0x1C);
    for (i = 0; i < n; i++, p += 0x20) {
        v = M2C_FIELD(M2C_FIELD(p, u8 **, 0x14), s32 *, 8);
        if (v > max) {
            max = v;
        }
    }
    return max;
}

s32 fn_80398094(void *const *arg0) {
    s32 n = fn_80398058(*arg0);

    return ((n * 0xA0 + 0xF) & ~0xF) + 0x30 + ((n * 0x40 + 0xF) & ~0xF) + ((n * 4 + 0xF) & ~0xF);
}

#pragma pop

void fn_803980E8(s32 *arg0, void **arg1) {
    extern const f32 lbl_80575A18;
    s32 n = fn_80398058(*arg1);
    s32 a = ((s32) arg0 + 0x2F) & ~0xF;
    s32 b;
    s32 c;

    arg0[2] = a;
    b = a + n * 0xA0;
    c = b + (n << 6);
    arg0[3] = b;
    arg0[4] = c;
    arg0[0] = n;
    arg0[5] = -1;
    M2C_FIELD(arg0, f32 *, 0x18) = lbl_80575A18;
    arg0[1] = 0;
}

void fn_80398158(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | arg1);
}

void fn_80398168(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80398170(void *arg0, s32 arg1, s32 arg2) {
    void fn_80382D68(s32, s32);
    u32 t = arg1 & 0xF;

    if (t == 3) {
        M2C_FIELD(arg0, s32 *, 0x14) = 6;
    } else if (t == 2) {
        M2C_FIELD(arg0, s32 *, 0x14) = 4;
    } else if (t == 1) {
        M2C_FIELD(arg0, s32 *, 0x14) = 3;
    } else if (t == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    } else {
        fn_80382D68(3, 0x1B);
    }
}
#pragma pop

void fn_803981D4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    M2C_FIELD(arg0, s8 *, 0x22) = 0;
    M2C_FIELD(arg0, s8 *, 0x23) = 0;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s16 *, 0x4A) = 0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x26) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0;
    M2C_FIELD(arg0, s8 *, 0x27) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s16 *, 0x50) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s16 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s16 *, 0x56) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}

void fn_80398268(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
}

s32 fn_8039828C(void *arg0, s32 arg1, u8 *arg2) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_80382D68(s32, s32);
    s32 fn_80399ADC(void *, s32, void *);
    s32 fn_803A193C(void *, s32, void *);
    u8 *p;

    if (fn_8039B1D0((s32 *) arg2) != 'HTSF') {
        fn_80382D68(3, 8);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (u16) ((s32) arg2 + ((s32) arg2 << 1));
    p = fn_8039B1D8(arg2);
    while (1) {
        switch (fn_8039B1D0((s32 *) p)) {
        case 'GBIX':
            p += 0x10;
            break;
        case 'PVRT':
            return fn_80399ADC(arg0, arg1, p);
        case 'HTSF':
            return fn_803A193C(arg0, arg1, p);
        default:
            fn_80382D68(3, 0x1B);
            return 0;
        }
    }
}

s32 fn_80398380(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C) & 0x8000;
}

s32 fn_8039838C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) & 0x8000;
}

void fn_80398398(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    fn_8039EBF0(arg0, 0x5C);
}

void fn_803983A0(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    fn_8039EBF0(arg0, 0x18);
}

s32 fn_803983A8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_803983B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

u16 fn_803983B8(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 4);
}

u16 fn_803983C0(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 6);
}

void fn_803983C8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK DCStoreRange(s32, s32);
    void fn_8039EBFC(void);

    fn_8039EBFC();
    DCStoreRange(arg0, arg2);
}

void fn_8039840C(s32 *arg0, s32 arg1, s32 arg2) {
    void fn_80382D68(s32, s32);

    if (arg0 == NULL || arg1 == 0) {
        fn_80382D68(3, 0x1B);
        return;
    }
    arg0[0] = arg1;
    arg0[1] = arg2;
}

s32 fn_80398434(void *arg0) {
    void *fn_8039C840(void);
    f32 fn_8039C84C(void);
    f32 fn_8039C854(void);
    extern u8 lbl_8056EAF0[720];

    fn_8039C840();
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(lbl_8056EAF0, s32 *, 8);
    M2C_FIELD(arg0, s16 *, 4) = fn_8039C84C();
    M2C_FIELD(arg0, s16 *, 6) = fn_8039C854();
    M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(lbl_8056EAF0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) |= 0xC000;
    return 1;
}

s32 fn_803984B8(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_80382D68(s32, s32);
    M2C_UNK fn_80398F60();

    arg1 &= 0xF;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    if (arg1 == 3) {
        M2C_FIELD(arg0, u8 *, 0x20) = 0x20;
        M2C_FIELD(arg0, s32 *, 0x14) = 6;
    } else if (arg1 == 2) {
        M2C_FIELD(arg0, u8 *, 0x20) = 0x10;
        M2C_FIELD(arg0, s32 *, 0x14) = 4;
    } else if (arg1 == 1) {
        M2C_FIELD(arg0, u8 *, 0x20) = 8;
        M2C_FIELD(arg0, s32 *, 0x14) = 9;
    } else if (arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x20) = 4;
        M2C_FIELD(arg0, s32 *, 0x14) = 8;
    } else {
        fn_80382D68(3, 0x1B);
        return 0;
    }
    fn_80398F60(arg0, arg1, arg5, arg2, arg3, arg4);
    return 1;
}

s32 fn_80398588(void *arg0, s32 arg1) {
    M2C_UNK fn_80398D20();

    M2C_FIELD(arg0, s32 *, 8) = 0;
    fn_80398D20(arg0, arg1 & 0xF);
    return 1;
}

s32 fn_803985B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_80314B80(u16, u16, s32, u8, s32);
    M2C_UNK fn_80398170(void *, s32, s32);

    fn_80398170(arg0, arg1, arg4);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u16 *, 4) = arg2;
    M2C_FIELD(arg0, u16 *, 6) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = fn_80314B80(arg2, arg3, M2C_FIELD(arg0, s32 *, 0x14), arg4, 0);
    return 1;
}

#pragma dont_inline off

void fn_80398640(s32 arg0) {
    extern s32 lbl_80570B90;
    lbl_80570B90 = arg0;
}

s32 fn_80398648(void) {
    extern s32 lbl_80570B90;
    return lbl_80570B90;
}

typedef struct TextureInfo8F60 { u8 pad0[4];u16 width,height;u8 pad8[12];u32 format;u32 pad18;u32 flags;u8 bits,mips,logw,logh;u8 sizes[7];u8 pad2b;u8 *levels[7];u16 total,offsets[7];u32 unk58; } TextureInfo8F60;
static inline void TileTexture8(u8 *dst,u8 *src,u32 width,u32 height) {s32 n=0;u32 y,x,tiles=(width+7)>>3;for(y=0;y<height;y++)for(x=0;x<width;x++){u32 row=y&3,group=y>>2,col=x&7,tile=x>>3;dst[((tile+group*tiles)<<5)+(col+row*8)]=src[n++];}}
static inline void TileTexture16(u16 *dst,u16 *src,u32 width,u32 height) {s32 n=0;u32 y,x,tiles=(width+3)>>2;for(y=0;y<height;y++)for(x=0;x<width;x++){u32 row=y&3,group=y>>2,col=x&3,tile=x>>2;dst[((tile+group*tiles)<<5)+(col+row*4)]=src[n++];}}
static inline u32 TextureTileOffset(u32 x,u32 y,u32 stride,u32 xshift,u32 yshift,u32 tileShift) { s32 lx=x&((1<<xshift)-1),ly=y&((1<<yshift)-1);u32 tx=x>>xshift,ty=y>>yshift;u32 block=tx+ty*stride;u32 pixel=lx+(ly<<xshift);return (block<<tileShift)+pixel; }
void fn_80398650(s32 arg0, s32 arg1, u8 arg2) {
    ((u8 *) arg1)[arg0] = arg2;
}

#pragma opt_lifetimes off
void fn_80398658(u16 *arg0, s32 arg1, u16 *arg2, s32 arg3) {
    u16 raw = arg2[arg3];
    u32 v = (u16) __lhbrx(&raw, 0);
    u32 b;
    u32 g;
    u32 r;
    u8 a;
    u16 out;
    a = -((v >> 15) & 1);
    r = ((v >> 7) & 0xF8) | 3;
    g = ((v >> 2) & 0xF8) | 3;
    b = ((v << 3) & 0xF8) | 3;
    if (a >= 0xE0) {
        u32 greenBlue = ((b << 7) & 0x7C00) | ((g << 2) & 0x3E0);
        u32 redAlpha = ((r >> 3) & 31) | 0x8000;
        out = greenBlue | redAlpha;
    } else {
        out = ((((b << 4) & 0xF00) | (g & 0xF0)) | ((r >> 4) & 15)) | ((a << 7) & 0x7000);
    }
    arg0[arg1] = out;
}
#pragma opt_lifetimes reset

void fn_803986D4(u32 *arg0, s32 arg1, u32 *arg2, s32 arg3) {
    u32 c;
    u8 a;
    u32 v;

    c = arg2[arg3];
    a = c;
    v = (s32) (255.0f * (f32) a / 128.0f) << 24;
    v = __rlwimi(v, c, 24, 8, 15);
    v = __rlwimi(v, c, 24, 16, 23);
    v = __rlwimi(v, c, 24, 24, 31);
    arg0[arg1] = v;
}

#pragma use_lmw_stmw on
void fn_80398738(s32 arg0, u8 *arg1, u32 arg2, u32 arg3, void (*arg4)(s32, s32, s32)) {
    u8 *p;
    u32 y;
    u32 x;
    s32 n;
    s32 src;

    n = 0;
    src = 0;
    for (y = 0; y < arg3; y++) {
        p = arg1 + src;
        for (x = 0; x < arg2; x++) {
            arg4(arg0, n, *p);
            n++;
            src++;
            p++;
        }
    }
}

#pragma use_lmw_stmw on
void fn_803987C8(s32 arg0, u8 *arg1, s32 arg2, u32 arg3, void (*arg4)(s32, s32, u8)) {
    extern const u16 lbl_803DB6B0[];
    s32 odd;
    u32 limit;
    s32 row;
    u32 y;
    u32 x;
    s32 base;
    u32 hi;
    u32 lo;
    s32 off;

    limit = arg2 * 2;
    for (y = 0, odd = 0; y < arg3; odd++, y += 2) {
        base = arg2 * ((y & ~3) + (odd & 1));
        row = y & 4;
        for (x = 0; x < limit; x++, arg1++) {
            hi = x >> 5;
            lo = x & 0x1F;
            if (row == 0) {
                off = hi * 16 + lbl_803DB6B0[lo];
            } else if (lo & 1) {
                off = hi * 16 + lbl_803DB6B0[lo - 1];
            } else {
                off = hi * 16 + lbl_803DB6B0[lo + 1];
            }
            arg4(arg0, arg2 * ((x & 1) * 2) + (off + base), *arg1);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
void fn_803988D0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32, s32)) {
    u32 count;
    u32 i;
    s32 n;

    count = (u32) (arg3 * arg2) >> 1;
    i = 0;
    n = 0;
    while (i < count) {
        arg4(arg0, n, arg1[i] & 0xF);
        arg4(arg0, n + 1, (arg1[i] >> 4) & 0xF);
        i++;
        n += 2;
    }
}
#pragma pop
#pragma push
#pragma scheduling 7400
void fn_80398960(s32 arg0, u8 *src, u32 width, u32 height, void (*plot)(s32, s32, s32)) {
    extern const u16 lbl_803DB6F0[];
    s32 rowStride4 = width * 4;
    s32 rowStride128 = width << 7;
    s32 colBase;
    s32 rowBase;
    u32 y, x, k;
    s32 flip;
    s32 blkBase;
    s32 base29;
    s32 base28;
    u32 j, i, m;
    u32 n;
    s32 nib;
    s32 tbl;
    s32 addr;

    rowBase = 0;
    for (y = 0; y < height; y += 0x80) {
        colBase = rowBase;
        for (x = 0; x < 0x80; x += 0x20) {
            blkBase = colBase;
            for (k = 0; k < 0x10; k += 4) {
                flip = k & 4;
                for (j = 0; j < 2; j++) {
                    base29 = blkBase + j * width;
                    for (i = 0; i < width; i += 0x80, base29 += 0x80) {
                        base28 = base29;
                        for (m = 0; m < 0x80; m += 0x10, base28 += width * 16) {
                            if (!flip) {
                                for (n = 0; n < 0x40; n += 2, src++) {
                                    nib = src[0] & 0xF;
                                    tbl = lbl_803DB6F0[n];
                                    addr = base28 + tbl;
                                    plot(arg0, addr, nib);
                                    nib = (src[0] >> 4) & 0xF;
                                    tbl = lbl_803DB6F0[n + 1];
                                    addr = tbl + (base28 + width * 2);
                                    plot(arg0, addr, nib);
                                }
                            } else {
                                for (n = 0; n < 0x40; n += 2, src++) {
                                    nib = src[0] & 0xF;
                                    tbl = lbl_803DB6F0[n + 1];
                                    addr = base28 + tbl;
                                    plot(arg0, addr, nib);
                                    nib = (src[0] >> 4) & 0xF;
                                    tbl = lbl_803DB6F0[n];
                                    addr = tbl + (base28 + width * 2);
                                    plot(arg0, addr, nib);
                                }
                            }
                        }
                    }
                }
                blkBase += rowStride4;
            }
            colBase += 0x20;
        }
        rowBase += rowStride128;
    }
}
#pragma pop

void fn_80398B74(s32 arg0, s32 arg1, u32 arg2, u32 arg3, void (*arg4)(s32, s32, s32, s32)) {
    u32 y;
    u32 x;
    s32 n;
    s32 src;

    n = 0;
    src = 0;
    for (y = 0; y < arg3; y++) {
        for (x = 0; x < arg2; x++) {
            arg4(arg0, n, arg1, src);
            n++;
            src++;
        }
    }
}

#pragma use_lmw_stmw on
void fn_80398C00(s32 arg0,s32 arg1,u32 width,u32 height,M2C_UNK (*callback)(s32,s32,s32,s32)) {
extern u16 lbl_803DB770[];
u32 y;
s32 row,offset;
u16 *table;
u32 a,b,x;
s32 col,pos;
u32 c,d;
s32 index,base;
index=0;
base=0;
for(y=0;y<height;y+=64) {
row=base;
for(a=0;a<64;a+=16) {
b=0;
offset=0;
do {
col=row+offset;
for(x=0;x<width;) {
pos=col;
for(c=0;c<64;c+=8) {
table=lbl_803DB770;
for(d=0;d<16;) {
callback(arg0,pos+*table,arg1,index);
d++;
index++;
table++;
}
pos+=width*8;
}
x+=64;
col+=64;
}
b++;
offset+=width;
} while(b<8);
row+=16;
}
base+=width*64;
}
}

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
s32 fn_80398D20(void *arg0, s32 arg1, u8 *arg2)
{
  void fn_8039EBFC();
  void DCFlushRange(void *, u32);
  u8 second[512];
  u8 first[512];
  u32 i;
  u32 index;
  u32 size;
  u32 offset;
  u32 flushSize;
  const u32 *desc = (const u32 *) (&lbl_803DB600[arg1]);
  u8 *plane1;
  u8 *plane2;
  M2C_FIELD(arg0, void **, 0xC) = arg2;
  M2C_FIELD(arg0, u32 *, 8) |= 0x8000;
  M2C_FIELD(arg0, u8 *, 0x14) = desc[1];
  M2C_FIELD(arg0, u16 *, 0x16) = desc[2];
  M2C_FIELD(arg0, void **, 0x10) = arg2 + (desc[3] >> 1);
  if ((u8) desc[1] == 32)
  {
    plane1 = first;
    plane2 = second;
    for (offset = 0, i = 0; i < (M2C_FIELD(arg0, u16 *, 0x16)); offset += 2, i++)
    {
      s32 alpha;
      f32 f;
      if ((M2C_FIELD(arg0, u16 *, 0x16)) > 16)
      {
        index = ((i & 0xE7) | ((i << 1) & 0x10)) | ((i >> 1) & 8);
      }
      else
      {
        index = i;
      }
      f = lbl_80575A20 * ((f32) arg2[(index * 4) + 3]);
      alpha = (s32) (f * lbl_80575A24);
      plane1[offset] = arg2[(index * 4) + 1];
      plane1[offset + 1] = arg2[(index * 4) + 0];
      plane2[offset] = alpha;
      plane2[offset + 1] = arg2[(index * 4) + 2];
    }

    size = lbl_803DB600[arg1].size >> 1;
    fn_8039EBFC(M2C_FIELD(arg0, void **, 0xC), plane1, size);
    fn_8039EBFC(M2C_FIELD(arg0, void **, 0x10), plane2, size);
  }
  else
  {
    u16 *src;
    u16 *dest;
    u16 raw[1];
    u32 j;
    u32 idx;
    u32 bytes = desc[3];
    plane1 = first;
    dest = (u16 *) plane1;
    src = raw;
    for (j = 0; j < (M2C_FIELD(arg0, u16 *, 0x16)); dest++, j++)
    {
      if ((M2C_FIELD(arg0, u16 *, 0x16)) > 16)
      {
        idx = ((j & 0xE7) | ((j << 1) & 0x10)) | ((j >> 1) & 8);
      }
      else
      {
        idx = j;
      }
      {
        u32 v;
        u32 b;
        u32 g;
        u32 r;
        u8 a;
        u16 out;
        raw[0] = ((u16 *) arg2)[idx];
        v = (u16) __lhbrx(src, 0);
        a = -((v >> 15) & 1);
        r = ((v >> 7) & 0xF8) | 3;
        g = ((v >> 2) & 0xF8) | 3;
        b = ((v << 3) & 0xF8) | 3;
        if (a >= 0xE0)
        {
          u32 greenBlue = ((b << 7) & 0x7C00) | ((g << 2) & 0x3E0);
          u32 redAlpha = ((r >> 3) & 31) | 0x8000;
          out = greenBlue | redAlpha;
        }
        else
        {
          out = ((((b << 4) & 0xF00) | (g & 0xF0)) | ((r >> 4) & 15)) | ((a << 7) & 0x7000);
        }
        *dest = out;
      }
    }

    fn_8039EBFC(M2C_FIELD(arg0, void **, 0xC), plane1, bytes);
  }
  flushSize = lbl_803DB600[arg1].size;
  DCFlushRange(M2C_FIELD(arg0, void **, 0xC), flushSize);
  return flushSize;
}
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
M2C_UNK fn_80398F60(TextureInfo8F60 *tex,u32 format,s32 dataArg,s32 widthArg,u32 height,s32 mip){
struct {s32 value;} n9;u32 tiles9,y9,x9;
u8 *data=(u8*)dataArg;u8 *src;u32 width=widthArg;
void DCFlushRange(void*,u32);void fn_8039EBFC();
extern const u16 lbl_803DB640[];extern const u32 lbl_803DB680[];
u16 plane1[16],plane2[16];
u32 tiles4,pixels,y4,x4,row4,group4,bytes;s32 n4;u32 i;s32 offset;
pixels=width*height;bytes=(tex->bits*pixels)>>3;
tex->width=width;tex->height=height;tex->unk58=0;
tex->logw=0;for(i=width-1;i;i>>=1)tex->logw++;
tex->logh=0;for(i=height-1;i;i>>=1)tex->logh++;
if(mip)tex->mips=lbl_803DB680[tex->logw];else tex->mips=1;
if(data){
src=(u8*)fn_80388C88();
if(tex->format==9){
if(!(tex->flags&0x80)||height<64||width<128)fn_80398738((s32)src,data,width,height,(void(*)(s32,s32,s32))fn_80398650);
else fn_803987C8((s32)src,data,width,height,fn_80398650);
{tiles9=(width+7)>>3;n9.value=0;
for(y9=0;y9<height;y9++){x9=0;if(width){u32 row=y9&3,group=y9>>2;for(;x9<width;x9++,n9.value++){u32 col=x9&7,tile=x9>>3;u32 pos=tile+group*tiles9;pos<<=5;pos+=col+row*8;data[pos]=src[n9.value];}}}}
}else if(tex->format==8){
if(!(tex->flags&0x80)||height<128||width<128)fn_803988D0((s32)src,data,width,height,(void(*)(s32,s32,s32))fn_80398650);
else fn_80398960((s32)src,data,width,height,(void(*)(s32,s32,s32))fn_80398650);
{u32 tiles=(width+7)>>3; s32 n=0;u32 y,x;
for(y=0;y<height;y++){x=0;if(width)for(;x<width;x++){u8 value=src[n++];u32 pos=((x>>1)&3)+(y&7)*4;pos+=((x>>3)+(y>>3)*tiles)<<5;if(!(x&1)){u32 high=(u32)value<<4;high=(high&~15)|(data[pos]&15);data[pos]=high;}else{u32 low=data[pos]&240;low|=value;data[pos]=low;}}}}
}else if(tex->format==4){
if(!(tex->flags&0x80)||height<64||width<64)fn_80398B74((s32)src,(s32)data,width,height,(void(*)(s32,s32,s32,s32))fn_80398658);
else fn_80398C00((s32)src,(s32)data,width,height,(M2C_UNK(*)(s32,s32,s32,s32))fn_80398658);
{tiles4=(width+3)>>2; n4=0;
for(y4=0;y4<height;y4++){x4=0;if(width){row4=y4&3;group4=y4>>2;for(;x4<width;x4++,n4++){u32 col=x4&3,tile=x4>>2;u32 pos=col;pos+=row4*4;pos+=(tile+group4*tiles4)<<5;((u16*)data)[pos]=((u16*)src)[n4];}}}}
}else if(tex->format==6 && (tex->flags&0x80)){
u8 *block;
fn_80398B74((s32)src,(s32)data,width,height,(void(*)(s32,s32,s32,s32))fn_803986D4);
block=data;
{u32 tiles=(width+3)>>2; s32 n=0;u32 y,x;
for(y=0;y<height;y++){x=0;if(width)for(;x<width;x++){u32 pos=(((x>>2)+(y>>2)*tiles)<<4)+((x&3)+(y&3)*4);if(pos>pixels)pos=n;((u32*)data)[pos]=*(u32*)src;src+=4;n++;}}
if(height>8||width>8)for(y=0;y<height;y++)for(x=0;x<width;x+=16){u16 *p=(u16*)block;for(i=0;i<16;i++){plane1[i]=*p++;plane2[i]=*p++;}fn_8039EBFC(block,plane1,32);fn_8039EBFC(block+32,plane2,32);block+=64;}
}}
DCFlushRange(data,(tex->bits*pixels)>>3);
}
{u16 minw=lbl_803DB640[format*8],minh=lbl_803DB640[format*8+1];offset=0;
for(i=0;i<tex->mips;i++){
u32 w;u32 h;u8 bits;
tex->levels[i]=data;tex->offsets[i]=offset;
{u8 size=width>>6;tex->sizes[i]=size;if(!size)tex->sizes[i]=1;}
bits=tex->bits;data+=((((u32)(bits*width)*height)>>3)+15)&~15;
if(width==height){w=width;h=height;}else if(width<height){w=width;if(width<minw)w=minw;h=height;}else{w=width;if(width<minw)w=minw;h=height;if(height<minh)h=minh;}
offset+=(u16)(((((u32)(bits*w)*h)>>3)+255)>>8);
if(width>1)width>>=1;if(height>1)height>>=1;
}}
for(;i<7;i++){tex->levels[i]=0;tex->offsets[i]=0;tex->sizes[i]=0;}
tex->total=offset;tex->flags=(tex->flags|0x8000)|(format&15);return bytes;
}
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
s32 fn_80399ADC(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_80398D20();
    M2C_UNK fn_80398F60();
    void fn_80382D68(s32,s32);
    u32 x;
    u16 y,z;
    u32 index, low;
    u32 bit;
    u8 *data;
    u16 width,height;
    s32 flags;
    u32 format, type;
    M2C_FIELD(arg0,u32*,0x1c)=0;
    M2C_FIELD(arg1,u32*,8)=0;
    x=M2C_FIELD(arg2,u32*,8);
    x=__lwbrx(&x,0);
    y=M2C_FIELD(arg2,u16*,12);
    M2C_FIELD(arg2,u32*,8)=x;
    y=__lhbrx(&y,0);
    z=M2C_FIELD(arg2,u16*,14);
    M2C_FIELD(arg2,u16*,12)=y;
    z=__lhbrx(&z,0);
    M2C_FIELD(arg2,u16*,14)=z;
    width=y; height=z; data=(u8*)arg2+16;
    low=x&0xff; format=(x>>9)&127; bit=(x>>8)&1; flags=128;
    if(x==0x6010) format=0x37;
    index=format-0x33;
    if(index<=3) { data+=fn_80398D20((void*)arg1,index,data); format=(index>>1)+0x31; }
    if(format==0x31) {
        M2C_FIELD(arg0,u8*,0x20)=4; type=0; M2C_FIELD(arg0,u32*,0x14)=8;
    } else if(format==0x32) {
        M2C_FIELD(arg0,u8*,0x20)=8; type=1; M2C_FIELD(arg0,u32*,0x14)=9;
    } else if(format==0x30) {
        if(low==8) { M2C_FIELD(arg0,u8*,0x20)=16; type=2; M2C_FIELD(arg0,u32*,0x14)=4; }
        else if(low==9) { M2C_FIELD(arg0,u8*,0x20)=32; type=3; M2C_FIELD(arg0,u32*,0x14)=6; }
        else if(low==0xee) { M2C_FIELD(arg0,u8*,0x20)=16; type=2; flags=0; M2C_FIELD(arg0,u32*,0x14)=4; }
        else goto error;
    } else if(format==0x37) {
        M2C_FIELD(arg0,u8*,0x20)=32; flags=0; type=3; M2C_FIELD(arg0,u32*,0x14)=6;
    } else {
error:
        fn_80382D68(3,27); return 0;
    }
    M2C_FIELD(arg0,u32*,0x1c)|=flags;
    fn_80398F60(arg0,type,(s32)data,width,height,bit);
    return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_80399CA8(void *arg0) {
    M2C_UNK GXGetViewportv(f32 *);
    f32 sp8[6];

    GXGetViewportv(sp8);
    M2C_FIELD(arg0, f32 *, 0) = sp8[0];
    M2C_FIELD(arg0, f32 *, 4) = sp8[1];
    M2C_FIELD(arg0, f32 *, 8) = sp8[2];
    M2C_FIELD(arg0, f32 *, 0xC) = sp8[3];
    M2C_FIELD(arg0, f32 *, 0x10) = sp8[4];
    M2C_FIELD(arg0, f32 *, 0x14) = sp8[5];
}

#pragma dont_inline on
void fn_80399D08(void) {

}

void fn_80399D0C(const f32 *arg0) {
    void fn_8039E750();
    void fn_8039B90C();
    extern u8 lbl_8056DF70[];
    extern u8 lbl_8056EA90[48];
    f32 q[4];

    M2C_FIELD(lbl_8056DF70, f32 *, 0x68) = arg0[0];
    M2C_FIELD(lbl_8056DF70, f32 *, 0x6C) = arg0[1];
    M2C_FIELD(lbl_8056DF70, f32 *, 0x70) = arg0[2];
    M2C_FIELD(lbl_8056DF70, f32 *, 0x74) = arg0[3];
    fn_8039E750(q, lbl_8056EA90, arg0);
    fn_8039B90C(q);
    M2C_FIELD(lbl_8056DF70, f32 *, 0x68) = q[0];
    M2C_FIELD(lbl_8056DF70, f32 *, 0x6C) = q[1];
    M2C_FIELD(lbl_8056DF70, f32 *, 0x70) = q[2];
    M2C_FIELD(lbl_8056DF70, f32 *, 0x74) = q[3];
}

void fn_80399D94(void) {
    extern u8 lbl_8056DF70[];
    extern u8 lbl_8056EA30[48];
    extern s32 lbl_8056FB10;
    struct Mat {
        s32 m[12];
    };

    lbl_8056FB10 = M2C_FIELD(lbl_8056DF70, s32 *, 0xC);
    *(struct Mat *)(lbl_8056DF70 + 0x38) = *(struct Mat *)lbl_8056EA30;
}

void fn_80399E34(void) {
    extern u8 lbl_8056DF70[];
    extern u8 lbl_8056EA30[48];
    extern s32 lbl_8056FB10;
    struct Mat {
        s32 m[12];
    };

    *(struct Mat *)lbl_8056EA30 = *(struct Mat *)(lbl_8056DF70 + 0x38);
    lbl_8056FB10 = -1;
}

#pragma dont_inline off

M2C_UNK fn_80399ECC(s32 arg0) {
    void fn_80399D94(void);
    void fn_80399E34(void);
    void fn_8038D268(s32);

    fn_80399D94();
    fn_8038D268(arg0);
    fn_80399E34();
}

void fn_80399F04(void *arg0, s32 arg1, s32 arg2) {
    void fn_80399D94(void);
    void fn_80399E34(void);
    void fn_8038D420();

    fn_80399D94();
    fn_8038D420(arg0, arg1, arg2);
    fn_80399E34();
}

void fn_80399F5C(void *arg0, void *arg1, f32 farg0) {
    void fn_80399D94(void);
    void fn_80399E34(void);
    M2C_UNK fn_8038D328(ObjRef, ObjRef, f32);

    fn_80399D94();
    fn_8038D328(arg0, arg1, farg0);
    fn_80399E34();
}

void fn_80399FB4(void *arg0, void *arg1, void *arg2, f32 farg0, f32 farg1, f32 farg2) {
    void fn_80399D94(void);
    void fn_80399E34(void);

    fn_80399D94();
    fn_8038D6C0(arg0, arg1, arg2, farg0, farg1, farg2);
    fn_80399E34();
}

s32 fn_8039A03C(void *arg0, void *arg1) {
    void fn_80399D94(void);
    void fn_80399E34(void);
    M2C_UNK fn_8038D85C(void *, void *);
    s32 temp_r31;

    fn_80399D94();
    temp_r31 = fn_8038D85C(arg0, arg1);
    fn_80399E34();
    return temp_r31;
}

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
void fn_8039A08C(s32 color) {
#pragma dont_inline on
M2C_UNK GXSetNumTexGens(u8); M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetNumTevStages(u8);
M2C_UNK GXSetTexCoordGen2(s32,s32,s32,s32,s32,s32);
M2C_UNK fn_80345F00();

M2C_UNK GXSetCullMode(s32); M2C_UNK GXSetChanCtrl();
M2C_UNK fn_803169A0(s32,s32,s32,s32); M2C_UNK GXLoadTexObj(u8*,M2C_UNK);
M2C_UNK GXSetTevColorIn(s32,s32,s32,s32,s32); M2C_UNK GXSetTevAlphaIn(s32,s32,s32,s32,s32);
M2C_UNK GXSetTevColorOp(s32,s32,s32,s32,s32,s32); M2C_UNK GXSetTevAlphaOp(s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetTevSwapMode(s32,s32,s32); M2C_UNK GXSetTevOrder(s32,s32,s32,s32);

void fn_803169F0(s32); void fn_80316A20(s32); void fn_80316A50(s32,s32,s32);
void GXSetChanMatColor(s32,Color4b);
M2C_UNK fn_80346660(u8*,f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetProjection(u8*,s32);
extern u8 lbl_8056DFE8[];
extern s32 lbl_8056FBD0,lbl_8056FBD4,lbl_8056FBD8,lbl_8056FBDC,lbl_8056FBE0;
extern f32 lbl_80570BA0,lbl_80570BA4;
u8 projection[64],matrix[48];
Color4f *arg0=(Color4f*)color;
Color4f c;
Color4b packed,passed;
f32 a,pw,ph,right,bottom;
s32 width,height;
f32 x,y,x2,y2;
 f32 right2,bottom2;
GXSetCullMode(0);fn_803169F0(1);fn_80316A20(0);fn_80316A50(0,lbl_8056FBD0,0);
GXSetNumTexGens(1);GXSetNumChans(1);GXSetNumTevStages(1);
GXSetChanCtrl(4,0,0,0,0,0,2);GXSetTevSwapMode(0,0,0);GXSetTevOrder(0,0,0,4);
GXSetTexCoordGen2(0,1,4,0x3C,0,0x7D);GXLoadTexObj(lbl_8056DFE8,0);
GXSetTevColorIn(0,8,15,10,15);GXSetTevColorOp(0,8,0,0,1,0);
GXSetTevAlphaIn(0,6,7,6,5);GXSetTevAlphaOp(0,0,0,0,1,0);fn_803169A0(1,0,3,5);
c=*arg0;
a=1.0f-arg0->a;
c.r=1.0f-arg0->r;c.r*=a;
c.g=1.0f-arg0->g;c.g*=a;
c.b=1.0f-arg0->b;c.b*=a;
c.a=1.0f;
packed.r=255.0f*c.r;packed.g=255.0f*c.g;packed.b=255.0f*c.b;packed.a=255.0f*c.a;
passed=packed;GXSetChanMatColor(4,passed);
pw=(f32)lbl_8056FBD4;ph=(f32)lbl_8056FBD8;
fn_80346660(projection,0.0f,ph,0.0f,pw,0.0f,-16777215.0f);
GXSetProjection(projection,1);GXClearVtxDesc();GXSetVtxDesc(9,1);GXSetVtxDesc(13,1);
GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxAttrFmt(0,13,1,4,0);fn_80345F00(matrix);GXLoadPosMtxImm(matrix,0);GXSetCurrentMtx(0);
GXBegin(0x80,0,4);
width=lbl_8056FBDC;
x=lbl_80570BA0;y=lbl_80570BA4;
x2=lbl_80570BA0;
right=(f32)((f64)width+x2);
*(volatile f32*)0xCC008000=x;
*(volatile f32*)0xCC008000=y;
*(volatile f32*)0xCC008000=1.0f;
*(volatile f32*)0xCC008000=0.0f;
*(volatile f32*)0xCC008000=0.0f;
*(volatile f32*)0xCC008000=right;
height=lbl_8056FBE0;y2=lbl_80570BA4;bottom=(f32)height+y2;
*(volatile f32*)0xCC008000=y;
*(volatile f32*)0xCC008000=1.0f;
*(volatile f32*)0xCC008000=1.0f;
*(volatile f32*)0xCC008000=0.0f;
right2=(f32)((f64)width+x2);
*(volatile f32*)0xCC008000=right2;
*(volatile f32*)0xCC008000=bottom;
*(volatile f32*)0xCC008000=1.0f;
*(volatile f32*)0xCC008000=1.0f;
*(volatile f32*)0xCC008000=1.0f;
bottom2=(f32)height+y2;
*(volatile f32*)0xCC008000=x;
*(volatile f32*)0xCC008000=bottom2;
*(volatile f32*)0xCC008000=1.0f;
*(volatile f32*)0xCC008000=0.0f;
*(volatile f32*)0xCC008000=1.0f;
fn_803169F0(1);fn_80316A20(1);fn_80316A50(1,lbl_8056FBD0,1);
}
#pragma opt_lifetimes reset
#pragma opt_common_subs reset

#pragma global_optimizer off
void fn_8039A484(s32 arg0,s32 arg1,s32 arg2) {
#pragma dont_inline on
s32 __cvt_fp2unsigned();
M2C_UNK fn_803133F0(void);
M2C_UNK GXSetTexCopySrc(u16,u16,u16,u16);
M2C_UNK GXSetTexCopyDst(u16,u16,s32,s32);
M2C_UNK GXCopyTex(s32,u8);
M2C_UNK fn_80314D70(u8*,s32,u16,u16,s32,M2C_UNK,M2C_UNK,M2C_UNK);
M2C_UNK fn_80314FD0(u8*,M2C_UNK,M2C_UNK,f32,f32,f32,M2C_UNK,M2C_UNK,M2C_UNK);
void fn_803169F0(s32);
void fn_80316A20(s32);
void fn_80316A50(s32,s32,s32);
M2C_UNK fn_803864E0();
extern u8 lbl_8056DF70[],lbl_8056DFE8[];
extern s32 lbl_80570B98,lbl_80570B9C,lbl_8056FBD0;
extern const Color4f lbl_803DB790;
extern f32 lbl_80575A38;
f32 v[6];
Color4f c;
if(!lbl_80570B98) {
lbl_80570B98=1;
fn_80399CA8(v);
GXSetTexCopySrc((u16)v[0],(u16)v[1],(u16)v[2],(u16)v[3]);
GXSetTexCopyDst((u16)v[2],(u16)v[3],0x27,0);
M2C_FIELD(lbl_8056DF70,s32*,0x28)=__cvt_fp2unsigned(v[2]);
M2C_FIELD(lbl_8056DF70,s32*,0x2C)=__cvt_fp2unsigned(v[3]);
c=lbl_803DB790;
fn_803864E0(&c);
if(M2C_FIELD(lbl_8056DF70,s32*,0x10)) {
fn_803169F0(0); fn_80316A20(0); fn_80316A50(0,lbl_8056FBD0,0);
} else {
fn_803169F0(0); fn_80316A20(1); fn_80316A50(0,lbl_8056FBD0,0);
}
GXCopyTex(lbl_80570B9C,1);
fn_803133F0();
fn_80314D70(lbl_8056DFE8,lbl_80570B9C,(u16)M2C_FIELD(lbl_8056DF70,s32*,0x28),(u16)M2C_FIELD(lbl_8056DF70,s32*,0x2C),1,0,0,0);
fn_80314FD0(lbl_8056DFE8,1,1,lbl_80575A38,lbl_80575A38,lbl_80575A38,0,0,0);
}
}
#pragma global_optimizer reset
void fn_8039A658(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK __cvt_fp2unsigned();
    void fn_803169F0(s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    void GXSetAlphaCompare(s32, s32, s32, s32, s32);
    void fn_80316A90(s32);
    M2C_UNK fn_80386258();
    M2C_UNK fn_803864E0();
    extern u8 lbl_8056DF70[];
    extern s32 lbl_8056E500[];
    extern s32 lbl_8056FBD0;
    extern s32 lbl_80570B98;
    extern s32 lbl_80570B9C;
    extern u8 lbl_80570BA8;
    s32 t[4];

    M2C_FIELD(lbl_8056DF70, s32 *, 0xC) = arg4;
    if (fn_80392878(arg4) != 0) {
        lbl_80570B9C = fn_80398648();
        lbl_80570B98 = 0;
        M2C_FIELD(lbl_8056DF70, s32 *, 0) = arg0;
        M2C_FIELD(lbl_8056DF70, s32 *, 4) = arg1;
        M2C_FIELD(lbl_8056DF70, s32 *, 8) = arg2;
        M2C_FIELD(lbl_8056DF70, s32 *, 0xC) = arg4;
        M2C_FIELD(lbl_8056DF70, s32 *, 0x10) = arg3;
        M2C_FIELD(lbl_8056DF70, s32 *, 0x28) = __cvt_fp2unsigned(M2C_FIELD(lbl_8056E500, f32 *, 8));
        M2C_FIELD(lbl_8056DF70, s32 *, 0x2C) = __cvt_fp2unsigned(M2C_FIELD(lbl_8056E500, f32 *, 0xC));
        t[0] = 0;
        t[1] = 0;
        t[2] = 0;
        t[3] = 0;
        fn_803864E0(t);
        fn_80386258(M2C_FIELD(lbl_8056DF70, s32 *, 0xC));
        fn_803169F0(lbl_80570BA8);
        fn_80316A20(1);
        fn_80316A50(1, lbl_8056FBD0, 0);
        GXSetAlphaCompare(7, 0, 0, 7, 0);
        fn_80316A90(1);
    }
}

void fn_8039A758(void) {
    s32 fn_80392878(s32);
    void fn_8039A484(s32, s32, s32);
    M2C_UNK fn_803169A0(s32, s32, s32, s32);
    void fn_803169F0(s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    extern u8 lbl_8056DF70[];
    extern s32 lbl_8056FBD0;

    if (fn_80392878(M2C_FIELD(lbl_8056DF70, s32 *, 0xC)) != 0) {
        fn_8039A484(0, M2C_FIELD(lbl_8056DF70, s32 *, 0x20), M2C_FIELD(lbl_8056DF70, s32 *, 0x14));
        fn_803169A0(0, 1, 0, 5);
        fn_803169F0(1);
        fn_80316A20(1);
        fn_80316A50(1, lbl_8056FBD0, 1);
    }
}

void fn_8039A7D8(void) {
    s32 fn_80392878(s32);
    void fn_803169F0(s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    extern u8 lbl_8056DF70[];
    extern s32 lbl_8056E020[];
    extern s32 lbl_8056FBD0;

    if (fn_80392878(M2C_FIELD(lbl_8056DF70, s32 *, 0xC)) != 0) {
        fn_803169F0(1);
        fn_80316A20(0);
        fn_80316A50(1, lbl_8056FBD0, 0);
        lbl_8056E020[0x58 / 4] = 1;
        lbl_8056E020[0x5C / 4] = 1;
    }
}

void fn_8039A840(void) {
    s32 fn_80392878(s32);
    M2C_UNK GXSetCullMode(s32);
    void fn_803169F0(s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    extern u8 lbl_8056DF70[];
    extern s32 lbl_8056E020[];
    extern s32 lbl_8056FBD0;

    if (fn_80392878(M2C_FIELD(lbl_8056DF70, s32 *, 0xC)) != 0) {
        GXSetCullMode(0);
        fn_803169F0(1);
        fn_80316A20(1);
        fn_80316A50(1, lbl_8056FBD0, 1);
        lbl_8056E020[0x58 / 4] = 0;
        lbl_8056E020[0x5C / 4] = 0;
    }
}

#pragma push
#pragma global_optimizer on
s32 fn_8039A8B0(s32 arg0, s32 arg1) {
    M2C_UNK GXSetTexCoordGen2(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXLoadTexObj(u8 *, M2C_UNK);
    M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_80392878(s32);
    extern u8 lbl_8056DF70[];
    extern u8 lbl_8056DFE8[];
    extern const s32 lbl_8056FBE4;
    if (lbl_8056FBE4 != 0 && fn_80392878(M2C_FIELD(lbl_8056DF70, s32 *, 0xC)) != 0) {
        GXSetTevSwapMode(arg0, 0, 0);
        GXSetTevOrder(arg0, arg1, 7, 0xFF);
        GXSetTexCoordGen2(arg1, 0, 0, 0x30, 0, 0x7D);
        GXLoadTexObj(lbl_8056DFE8, 7);
        GXSetTevColorIn(arg0, 8, 0xF, 0, 0xF);
        GXSetTevColorOp(arg0, 8, 0, 0, 1, 0);
        GXSetTevAlphaIn(arg0, 4, 7, 0, 7);
        GXSetTevAlphaOp(arg0, 8, 0, 0, 1, 0);
        return 1;
    }
    return 0;
}
#pragma pop

void fn_8039A9CC(s32 arg0) {
    s32 fn_80392878(s32);
    void fn_8039A08C(s32);
    extern u8 lbl_8056DF70[];

    if (fn_80392878(M2C_FIELD(lbl_8056DF70, s32 *, 0xC)) != 0) {
        fn_8039A08C(arg0);
    }
}

#pragma dont_inline on
void fn_8039AA14(void) {

}
#pragma dont_inline off

void fn_8039AA18(void) {
    fn_8039AA14();
}

s32 fn_8039AA1C(const s32 *arg0) {
void *fn_8039C840(void);
f32 fn_8039C84C(void);
f32 fn_8039C854(void);
s32 fn_80314B80(u16,u16,s32,u8,s32);
extern u8 lbl_8056EAF0[720];
u8 *base; void *rmode; s32 size;
rmode=fn_8039C840();base=lbl_8056EAF0;
M2C_FIELD(base,s32 *,8)=6;
M2C_FIELD(base,s32 *,0xC)=fn_80314B80(fn_8039C84C(),fn_8039C854(),M2C_FIELD(base,s32 *,8),0,0);
size=M2C_FIELD(base,s32 *,0xC);
size += ((M2C_FIELD(rmode,u16 *,4)+0xF)&0xFFF0)*M2C_FIELD(rmode,u16 *,8)*4;
size += arg0[1];
size += arg0[2];
size += arg0[3];
size += arg0[4];
size += arg0[5];
return size+0x7400;
}

void fn_8039AAF8(void) {
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    extern u8 lbl_8056E008[720];
    extern u8 lbl_8056EAF0[720];
    extern s32 lbl_80570BB0;
    extern s32 lbl_80570BB4;

    M2C_FIELD(lbl_8056E008, s32 *, 0) = M2C_FIELD(lbl_8056EAF0, s32 *, 0);
    M2C_FIELD(lbl_8056E008, s32 *, 4) = M2C_FIELD(lbl_8056EAF0, s32 *, 4);
    M2C_FIELD(lbl_8056E008, s32 *, 8) = 0;
    lbl_80570BB4 = 1;
    M2C_FIELD(lbl_8056E008, s32 *, 0x10) = 0;
    lbl_80570BB0 = (s32) fn_8037CF7C(0x4000, 0);
}

#pragma dont_inline on
void fn_8039AB58(void) {
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    extern s32 lbl_80570BB0;
    fn_8037D0E8(lbl_80570BB0, 0);
}

void fn_8039AB64(void) {
    void fn_80382D68(s32, s32);
    void GXInvalidateVtxCache(void);
    void GXInvalidateTexAll(void);
    void GXSetTevKColor(s32, s32 *);
    extern u8 lbl_8056E008[720];
    extern s32 lbl_8056FBE8;
    extern s32 lbl_8056FBEC;
    extern s32 lbl_8056FBF0;
    s32 *p = (s32 *) lbl_8056E008;
    s32 sp10;
    s32 spC;
    s32 sp8;

    if (p[4] != 0) {
        fn_80382D68(4, 0x21);
        return;
    }
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
    sp10 = lbl_8056FBEC;
    GXSetTevKColor(0, &sp10);
    spC = lbl_8056FBF0;
    GXSetTevKColor(1, &spC);
    sp8 = lbl_8056FBE8;
    GXSetTevKColor(3, &sp8);
    p[4] = 1;
}

void fn_8039ABF8(void) {
    extern u8 lbl_8056E008[720];
    void fn_80382D68(s32, s32);
    s32 fn_803A1930(void);
    extern void fn_803A1938(void);
    s32 *p = (s32 *) lbl_8056E008;

    if (p[4] == 0) {
        fn_80382D68(4, 0x22);
    } else if ((u32) fn_803A1930() != 0xFFFFFFFF && (u32) fn_803A1930() != 0xFFFFFFFF) {
        fn_803A1938();
    }
}

void fn_8039AC5C(u32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    s32 level;

    if (VIGetRetraceCount() < arg0) {
        level = OSDisableInterrupts();
        while (VIGetRetraceCount() < arg0) {
            VIWaitForRetrace();
        }
        OSRestoreInterrupts(level);
    }
}

#pragma push
#pragma dont_inline on
void fn_8039ACBC(s32 arg0) {
    M2C_UNK fn_8039B318();
    M2C_UNK GXCopyDisp(s32, s32);
    void fn_80316A50(s32, s32, s32);
    M2C_UNK fn_803865B8();
    M2C_UNK fn_80313320();
    M2C_UNK VISetBlack(s32);
    M2C_UNK VISetNextFrameBuffer(s32);
    M2C_UNK VIFlush();
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    void fn_803A1824(void);
    s32 fn_803A0520(void);
    s32 fn_803A0560(void);
    extern u8 lbl_8056E008[720];
    extern u8 lbl_8056EAF0[720];
    extern s32 lbl_80570BB4;
    s32 *q;
    s32 *p = (s32 *) lbl_8056E008;
    s32 zero;

    fn_8039B318();
    fn_8039ABF8();
    fn_803A1824();
    zero = 0;
    p[4] = zero;
    fn_803A0560();
    GXCopyDisp(p[p[2]], 0);
    fn_80316A50(1, 7, 1);
    fn_803865B8();
    fn_80313320();
    if (lbl_80570BB4 != 0) {
        VISetBlack(0);
        lbl_80570BB4 = zero;
    }
    VISetNextFrameBuffer(p[p[2]]);
    q = (s32 *) lbl_8056EAF0;
    fn_8039AC5C(q[4] + arg0);
    VIFlush();
    VIWaitForRetrace();
    fn_803A0520();
    q[4] = VIGetRetraceCount();
}
#pragma pop

void fn_8039AD90(void) {
    extern u8 lbl_8056E008[720];
    void fn_80382D68(s32, s32);
    s32 *p = (s32 *) lbl_8056E008;

    if (p[4] != 0) {
        fn_80382D68(4, 0x23);
    } else {
        p[2] = 1 - p[2];
    }
}

#pragma dont_inline off

void *fn_8039ADC0(void) {
    extern u8 lbl_8056E008[720];

    return &lbl_8056E008;
}

s32 fn_8039ADCC(void) {
    extern u8 lbl_8056EAF0[720];
    return M2C_FIELD(lbl_8056EAF0, s32 *, 0x1C);
}

#pragma push
#pragma auto_inline off
void fn_8039ADDC(s32 *arg0, const f32 *arg1) {
    M2C_UNK __cvt_fp2unsigned();
    *arg0 = __cvt_fp2unsigned(*arg1);
}

void fn_8039AE10(f32 *arg0, const u32 *arg1) {
    *arg0 = (f32) *arg1;
}
#pragma pop

#pragma dont_inline on
s32 fn_8039AE3C(f32 farg0) {
    return (s32) farg0;
}

void fn_8039AE54(void) {
    M2C_UNK __cvt_fp2unsigned();
    __cvt_fp2unsigned();
}

f32 fn_8039AE58(s32 arg0) {
    return (f32) arg0;
}

f32 fn_8039AE80(u32 arg0) {
    return (f32) arg0;
}

#pragma opt_propagation off
void fn_8039AEA4(void *arg0, u8 *p, s32 size, s64 offset, s32 swap) {
    u32 *words=(u32 *)arg0;
    u32 base;
    u64 address;
    s32 displacement;
    s32 index=0;
    address=(u32)arg0;
    address+=offset;
    base=(u32)address;
    while(size>0 && p) {
        u32 b=*p++;
        u32 type=b&0xC0;
        u32 value=b&0x3F;
        size--;
        if(type==0x40) {
            index+=value;
            displacement=index*4;
            if(swap) { u32 v=M2C_FIELD(words,u32*,displacement); M2C_FIELD(words,u32*,displacement)=(v>>24)|((v>>8)&0xFF00)|((v<<24)|((v<<8)&0xFF0000)); }
            if(M2C_FIELD(words,u32*,displacement)) M2C_FIELD(words,u32*,displacement)+=base;
        } else if(type==0x80) {
            value=(value<<8)|*p++;
            index+=value;
            size--;
            displacement=index*4;
            if(swap) { u32 v=M2C_FIELD(words,u32*,displacement); M2C_FIELD(words,u32*,displacement)=(v>>24)|((v>>8)&0xFF00)|((v<<24)|((v<<8)&0xFF0000)); }
            if(M2C_FIELD(words,u32*,displacement)) M2C_FIELD(words,u32*,displacement)+=base;
        } else if(type==0xC0) {
            value=(value<<24)|(p[0]<<16)|(p[1]<<8)|p[2];
            p+=3;
            size-=3;
            index+=value;
            displacement=index*4;
            if(swap) { u32 v=M2C_FIELD(words,u32*,displacement); M2C_FIELD(words,u32*,displacement)=(v>>24)|((v>>8)&0xFF00)|((v<<24)|((v<<8)&0xFF0000)); }
            if(M2C_FIELD(words,u32*,displacement)) M2C_FIELD(words,u32*,displacement)+=base;
        }
    }
}
#pragma opt_propagation reset
void fn_8039AFEC(u8 *arg0, s32 arg1) {
    void fn_80382D68(s32, s32);
    void fn_8039AEA4(void *, u8 *, s32, s64, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u32 a;
    u32 b;
    u8 *p;
    u32 *q;
    u32 c;

    if (!(M2C_FIELD(arg0, u16 *, 0xC) & 0x100)) {
        a = M2C_FIELD(arg0, u32 *, 4);
        b = M2C_FIELD(arg0, u32 *, 8);
        p = (u8 *) (((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000))) + (u32) arg0
                    + ((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000))));
        if (p != NULL && fn_8039B1D0((s32 *) p) == 0x504F4630) {
            q = (u32 *) fn_8039B1D8(p);
            c = *q;
            fn_8039AEA4(arg0, (u8 *) (q + 1), ((c >> 24) | ((c >> 8) & 0xFF00) | ((c << 24) | ((c << 8) & 0xFF0000))) - 4, 0, arg1);
            M2C_FIELD(arg0, u16 *, 0xC) |= 0x100;
        } else {
            fn_80382D68(2, 0x1D);
        }
    } else {
        fn_80382D68(1, 0x1E);
    }
}

#pragma use_lmw_stmw on
void fn_8039B0F0(void *arg0, s64 arg1, s32 arg2) {
    void fn_80382D68(s32, s32);
    void fn_8039AEA4(void *, u8 *, s32, s64, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u32 a;
    u32 b;
    u8 *p;
    s32 *q;

    if (M2C_FIELD(arg0, u16 *, 0xC) & 0x100) {
        a = M2C_FIELD(arg0, u32 *, 4);
        b = M2C_FIELD(arg0, u32 *, 8);
        p = (u8 *) (((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000))) + (u32) arg0
                    + ((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000))));
        if (p != NULL && fn_8039B1D0((s32 *) p) == 0x504F4630) {
            q = (s32 *) fn_8039B1D8(p);
            fn_8039AEA4(arg0, (u8 *) (q + 1), *q - 4, arg1 - (u32) arg0, arg2);
        } else {
            fn_80382D68(2, 0x1D);
        }
    } else {
        fn_80382D68(1, 0x1F);
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline off

s32 fn_8039B1D0(s32 *arg0) {
    return *arg0;
}

u8 *fn_8039B1D8(u8 *arg0) {
    s32 sp8 = M2C_FIELD(arg0, s32 *, 8);

    return arg0 + __lwbrx(&sp8, 0);
}

#pragma dont_inline on
void fn_8039B1F8(void) {

}

static u8 b0[0x400];
static u8 b1[0x80];
static u8 b2[0x60];
static u8 b3[0x58];
static u8 b4[0x60];
static u8 b5[0xC0];
static u8 b6[0x378];

#pragma push
#pragma global_optimizer off
M2C_UNK fn_8039B1FC(void) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039CDAC(void);
    void fn_8039C85C(void);
    void fn_8039B5E8(void);
    void fn_8039BF98(void);
    void fn_8039B950(void);

    fn_8039EBF0((M2C_UNK) b0, 0x400);
    fn_8039EBF0((M2C_UNK) b1, 0x80);
    fn_8039EBF0((M2C_UNK) b2, 0x60);
    fn_8039EBF0((M2C_UNK) b3, 0x54);
    fn_8039EBF0((M2C_UNK) b4, 0x60);
    fn_8039EBF0((M2C_UNK) b5, 0xC0);
    fn_8039EBF0((M2C_UNK) b6, 0x378);
    fn_8039CDAC();
    fn_8039C85C();
    fn_8039B5E8();
    fn_8039BF98();
    fn_8039B950();
}
#pragma pop
void fn_8039B290(void) {
    void fn_8039BA48();
    void fn_8039BFA0();
    void fn_8039B5FC();
    void fn_8039CEBC();

    fn_8039BA48();
    fn_8039BFA0();
    fn_8039B5FC();
    fn_8039CEBC();
    fn_8039CEBC();
}

#pragma dont_inline off

void fn_8039B2C0(void) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0] = 0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8039B2D0(M2C_UNK arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0] &= ~arg0;
}
#pragma pop

void fn_8039B2E4(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0] |= arg0;
}

s32 fn_8039B2F8(s32 arg0) {
    extern s32 lbl_8056E020[];
    return (lbl_8056E020[0] & arg0) != 0;
}

void fn_8039B314(void *arg0, s32 arg1, s32 arg2) {

}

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
M2C_UNK fn_8039B318(void) {

    s32 *state = (s32 *)b0;
    if (state[0x2C] != 0) {
        fn_8039BBA8(state);
    }
    if (fn_8039B2F8(0x10) == 0) {
        fn_8039B2E4(0x10);
        fn_8039B314(b6, 0x38, 0x40);
    }
    if (fn_8039B2F8(1) == 0) {
        fn_8039B2E4(1);
        fn_8039B314(b2, 6, 0x20);
    }
    if (fn_8039B2F8(2) == 0) {
        fn_8039B2E4(2);
        fn_8039B314(b3, 6, 0x26);
    }
    if (fn_8039B2F8(4) == 0) {
        fn_8039B2E4(4);
        fn_8039B314(b4, 6, 0x2D);
    }
    if (fn_8039B2F8(8) == 0) {
        fn_8039B2E4(8);
        fn_8039B314(b5, 0xC, 0x34);
    }
}
#pragma pop

#pragma opt_strength_reduction off
void fn_8039B420(s32 *arg0, s32 *arg1, s32 *arg2) {
    u32 mode;
    s32 v;

    *arg0 = 0;
    *arg1 = 1;
    *arg2 = 2;
    if (M2C_FIELD(b0, s32 *, 0x5C) != 0) {
        if (M2C_FIELD(b2, u32 *, 0xC) & 1) {
            mode = M2C_FIELD(b4, u32 *, 0x38);
            if (mode == 2) {
                *arg1 = 2;
                *arg0 = 2;
                return;
            }
            if (mode == 1) {
                v = *arg1;
                *arg2 = v;
                *arg0 = v;
                return;
            }
            v = *arg0;
            *arg2 = v;
            *arg1 = v;
            return;
        }
        v = *arg0;
        *arg2 = v;
        *arg1 = v;
        return;
    }
    if (M2C_FIELD(b2, u32 *, 0xC) & 1) {
        mode = M2C_FIELD(b4, u32 *, 0x38);
        if (mode == 2) {
            *arg1 = 2;
            *arg0 = 2;
            return;
        }
        if ((s32) mode == 0) {
            *arg2 = *arg0;
            return;
        }
        *arg2 = *arg1;
    }
}

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Blk8039B500 { u8 pad[0x5C]; s32 f; } Blk8039B500;
typedef struct BlkA8039B500 { u8 pad[0xC]; u32 flags; } BlkA8039B500;
typedef struct BlkB8039B500 { u8 pad[0x38]; u32 mode; } BlkB8039B500;
#pragma push
#pragma global_optimizer on
void fn_8039B500(s32 *arg0, s32 *arg1, s32 *arg2) {
    extern s32 lbl_8056EB40[];
    s32 v;
    u32 mode;

    *arg0 = lbl_8056EB40[0];
    *arg1 = lbl_8056EB40[1];
    v = lbl_8056EB40[2];
    *arg2 = v;
    if (M2C_FIELD(b0, s32 *, 0x5C) != 0) {
        if (M2C_FIELD(b2, u32 *, 0xC) & 1) {
            mode = M2C_FIELD(b4, u32 *, 0x38);
            if (mode == 2) {
                *arg1 = v;
                *arg0 = v;
            } else if (mode == 1) {
                v = *arg1;
                *arg2 = v;
                *arg0 = v;
            } else {
                v = *arg0;
                *arg2 = v;
                *arg1 = v;
            }
        } else {
            v = *arg0;
            *arg2 = v;
            *arg1 = v;
        }
    } else if (M2C_FIELD(b2, u32 *, 0xC) & 1) {
        mode = M2C_FIELD(b4, u32 *, 0x38);
        if (mode == 2) {
            *arg1 = v;
            *arg0 = v;
        } else if (mode == 0) {
            *arg2 = *arg0;
        } else {
            *arg2 = *arg1;
        }
    }
}
#pragma pop
#pragma pop
void fn_8039B5E8(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern s32 lbl_80570BB8;
    extern s32 lbl_80570BBC;

    lbl_80570BB8 = 0;
    lbl_80570BBC = 0;
    fn_8039B2D0(4);
}

void fn_8039B5FC(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern s32 lbl_80570BB8;
    extern s32 lbl_80570BBC;

    lbl_80570BB8 = 0;
    lbl_80570BBC = 0;
    fn_8039B2D0(4);
}

void fn_8039B610(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    if (arg0 != 0) {
        M2C_FIELD(r, s32 *, 0x38) = arg1;
        M2C_FIELD(q, s32 *, 0xC) |= 1;
        fn_8039B2D0(4);
    } else {
        M2C_FIELD(q, s32 *, 0xC) &= ~1;
    }
    fn_8039B2D0(1);
}

void fn_8039B674(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    if (arg0 != 0) {
        M2C_FIELD(q, s32 *, 0xC) |= 2;
        M2C_FIELD(r, s64 *, 0x28) = arg1;
        fn_8039B2D0(4);
    } else {
        M2C_FIELD(q, s32 *, 0xC) &= ~2;
    }
    fn_8039B2D0(1);
}

void fn_8039B6E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    if (arg0 != 0) {
        M2C_FIELD(r, s32 *, 0x3C) = arg1;
        M2C_FIELD(q, s32 *, 0xC) |= 4;
        fn_8039B2D0(4);
    } else {
        M2C_FIELD(q, s32 *, 0xC) &= ~4;
    }
    fn_8039B2D0(1);
}

void fn_8039B744(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern s32 lbl_8056E020[];
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    s32 *p = lbl_8056E020;
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    p[0x2C / 4] = 0;
    if (arg0 != 0) {
        M2C_FIELD(r, s32 *, 0x10) = arg1;
        M2C_FIELD(q, s32 *, 0xC) |= 0x10;
        if (arg1 == 0) {
            p[0x2C / 4] = 1;
        }
        fn_8039B2D0(4);
    } else {
        M2C_FIELD(q, s32 *, 0xC) &= ~0x10;
    }
    fn_8039B2D0(1);
}

void fn_8039B7C8(s32 arg0, u32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    f64 pow(f64, f64);
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    extern f32 lbl_80575A58;
    extern f64 lbl_80575A60;
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    if (arg0 != 0) {
        f32 f;
        u32 v;
        f32 res;

        v = ((arg1 & 0x5555) << 1) | ((arg1 & 0xAAAA) >> 1);
        v = ((v & 0x3333) << 2) | ((v & 0xCCCC) >> 2);
        v = ((v & 0x0F0F) << 4) | ((v & 0xF0F0) >> 4);
        v = ((v << 8) & 0xFF00) | ((v >> 8) & 0xFF);
        fn_8039AE10(&f, &arg1);
        res = pow(lbl_80575A60, lbl_80575A58 / f);
        M2C_FIELD(r, u32 *, 0x18) = v;
        M2C_FIELD(q, s32 *, 0xC) |= 0x40;
        M2C_FIELD(r, f32 *, 0x1C) = res;
        fn_8039B2D0(4);
    } else {
        M2C_FIELD(q, s32 *, 0xC) &= ~0x40;
    }
    fn_8039B2D0(1);
}

void fn_8039B8B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];

    M2C_FIELD(lbl_8056E4A0, s32 *, 0x3C) = arg1 | (M2C_FIELD(lbl_8056E4A0, s32 *, 0x3C) & arg0);
    fn_8039B2D0(1);
}

void fn_8039B8D4(f32 farg0, f32 farg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E558[96];

    M2C_FIELD(lbl_8056E558, f32 *, 0x30) = farg0;
    M2C_FIELD(lbl_8056E558, f32 *, 0x34) = farg1;
    fn_8039B2D0(4);
}

void fn_8039B8EC(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E558[96];

    M2C_FIELD(lbl_8056E558, f32 *, 0x40) = farg0;
    M2C_FIELD(lbl_8056E558, f32 *, 0x44) = farg1;
    M2C_FIELD(lbl_8056E558, f32 *, 0x48) = farg2;
    M2C_FIELD(lbl_8056E558, f32 *, 0x4C) = farg3;
    fn_8039B2D0(4);
}

void fn_8039B90C(s32 arg0) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    void fn_803A1010();
    extern u8 lbl_8056E558[96];

    fn_803A1010(lbl_8056E558 + 0x50, arg0);
    fn_8039B2D0(4);
}

void fn_8039B944(s32 arg0, s32 arg1) {
    extern s32 lbl_80570BB8;
    extern s32 lbl_80570BBC;
    lbl_80570BB8 = arg0;
    lbl_80570BBC = arg1;
}

    static const f32 lightDefaultA8039[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultB8039[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 lightDefaultC8039[8] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultD8039[20] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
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

void fn_8039BA48(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);

    fn_8039B2D0(0x10);
}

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

M2C_UNK fn_8039BF84(s32 arg0) {
    void fn_8039E270(void);
    extern s32 lbl_8056E020[];
    u8 *p = (u8 *)lbl_8056E020;

    ((void (*)(u8 *, s32))fn_8039E270)(p + 0xB4, arg0);
}

void fn_8039BF98(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);

    fn_8039B2D0(8);
}

void fn_8039BFA0(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);

    fn_8039B2D0(8);
}

void fn_8039BFA8(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    M2C_FIELD(lbl_8056E5B8, f32 *, 0x0) = M2C_FIELD(arg0, f32 *, 0x0);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x4) = M2C_FIELD(arg0, f32 *, 0x4);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x8) = M2C_FIELD(arg0, f32 *, 0x8);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xC);
    fn_8039B2D0(8);
}

void fn_8039BFD8(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    M2C_FIELD(lbl_8056E5B8, f32 *, 0x20) = M2C_FIELD(arg0, f32 *, 0x0);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x24) = M2C_FIELD(arg0, f32 *, 0x4);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x28) = M2C_FIELD(arg0, f32 *, 0x8);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x2C) = M2C_FIELD(arg0, f32 *, 0xC);
    fn_8039B2D0(8);
}

void fn_8039C008(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    M2C_FIELD(lbl_8056E5B8, f32 *, 0x80) = M2C_FIELD(arg0, f32 *, 0x0);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x84) = M2C_FIELD(arg0, f32 *, 0x4);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x88) = M2C_FIELD(arg0, f32 *, 0x8);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0x8C) = M2C_FIELD(arg0, f32 *, 0xC);
    fn_8039B2D0(8);
}

void fn_8039C038(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    M2C_FIELD(lbl_8056E5B8, f32 *, 0xA0) = M2C_FIELD(arg0, f32 *, 0x0);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0xA4) = M2C_FIELD(arg0, f32 *, 0x4);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0xA8) = M2C_FIELD(arg0, f32 *, 0x8);
    M2C_FIELD(lbl_8056E5B8, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xC);
    fn_8039B2D0(8);
}

void *fn_8039C068(void) {
    extern u8 lbl_8056E4A0[720];

    return &lbl_8056E4A0;
}

void *fn_8039C074(void) {
    extern u8 lbl_8056E5B8[720];

    return &lbl_8056E5B8;
}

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

void *fn_8039C840(void) {
    extern u8 lbl_8056E9F0[720];

    return &lbl_8056E9F0;
}

f32 fn_8039C84C(void) {
    extern f32 lbl_8056FBF8;
    return lbl_8056FBF8;
}

f32 fn_8039C854(void) {
    extern f32 lbl_8056FBFC;
    return lbl_8056FBFC;
}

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

void fn_8039CC5C(s32 arg0) {
    extern s32 lbl_8056E500[];
    lbl_8056E500[0] = arg0;
}

void fn_8039CC68(f32 farg0, f32 farg1) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 8) = farg0;
    M2C_FIELD(p, f32 *, 0xC) = farg1;
}

void fn_8039CC7C(f32 farg0, f32 farg1) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x10) = farg0;
    M2C_FIELD(p, f32 *, 0x14) = farg1;
}

void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x18) = farg0;
    M2C_FIELD(p, f32 *, 0x1C) = farg1;
    M2C_FIELD(p, f32 *, 0x20) = farg2;
    M2C_FIELD(p, f32 *, 0x24) = farg3;
}

void fn_8039CCAC(f32 farg0) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x3C) = farg0;
}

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

void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x28) = farg0;
    M2C_FIELD(p, f32 *, 0x2C) = farg1;
    M2C_FIELD(p, f32 *, 0x30) = farg2;
    M2C_FIELD(p, f32 *, 0x34) = farg3;
    M2C_FIELD(p, f32 *, 0x38) = farg4;
}

f32 fn_8039CD60(void) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    return M2C_FIELD(p, f32 *, 0x38);
}

void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x44) = farg0;
    M2C_FIELD(p, f32 *, 0x48) = farg1;
    M2C_FIELD(p, f32 *, 0x4C) = farg2;
    M2C_FIELD(p, f32 *, 0x50) = farg3;
}

void fn_8039CD8C(s32 arg0) {
    extern s32 lbl_8056E020[];

    M2C_FIELD(lbl_8056E020, s32 *, 0x98) = arg0;
}

void fn_8039CD9C(f32 farg0) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;

    M2C_FIELD(p, f32 *, 0xA0) = farg0;
}

void fn_8039D024(const f32 *);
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

void fn_8039CEBC(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    fn_8039B2D0(1);
}

void fn_8039CEC4(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];

    M2C_FIELD(lbl_8056E4A0, s32 *, 8) = 1;
    fn_8039B2D0(1);
}

void fn_8039CEDC(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];

    M2C_FIELD(lbl_8056E4A0, s32 *, 8) = 0;
    fn_8039B2D0(1);
}

#pragma push
#pragma opt_strength_reduction off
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

void fn_8039D0B4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern s32 lbl_8056E020[];

    lbl_8056E020[0x29] = ((arg1 & 0xFF) << 8) | (arg0 & 0xFF) | ((arg2 & 0xFF) << 16);
    fn_8039B2D0(1);
}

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
void fn_8039D200(s32 arg0, s32 arg1) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;

    p[arg0 + 1] = (arg1 != 0) ? TRUE : FALSE;
}
#pragma pop
#pragma global_optimizer off
void fn_8039D224(s32 arg0,s32 arg1,s32 arg2) {
 Flags8039D224 *flags=(Flags8039D224*)lbl_8056E020;
 flags->first=arg0!=0;
 flags->second=arg1!=0;
 flags->third=arg2!=0;
}
#pragma global_optimizer reset

#pragma opt_common_subs off
void fn_8039D260(s32 arg0, s32 arg1, s32 arg2) {
    s32 *flags = (s32 *)lbl_8056E020 + 26;
    flags[0] = arg0 != 0;
    flags[1] = arg1 != 0;
    flags[2] = arg2 != 0;
}
#pragma opt_common_subs reset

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

void fn_8039D354(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0x3E8 / 4] = arg0;
}

void fn_8039D364(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0x3EC / 4] = arg0;
}

void fn_8039D374(f32 farg0) {
    extern u8 lbl_8056E4A0[720];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    M2C_FIELD(lbl_8056E4A0, f32 *, 0x4C) = farg0;
    fn_8039B2D0(1);
}

void fn_8039D388(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0xE4 / 4] = arg0;
}

void fn_8039D398(f32 farg0) {
    extern u8 lbl_8056E4A0[720];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    M2C_FIELD(lbl_8056E4A0, f32 *, 0x5C) = farg0;
    fn_8039B2D0(1);
}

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

void fn_8039DEFC(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;

    M2C_FIELD(p, s32 *, 0x20) = 2;
    M2C_FIELD(p, f32 *, 0x24) = farg0;
    M2C_FIELD(p, f32 *, 0x28) = farg1;
}

f32 fn_8039DF18(f32 farg0) {
    return __fabsf(farg0);
}

#pragma push
#pragma auto_inline off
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

void fn_8039DF9C(f32 farg0, f32 farg1) {
    f32 fn_8039DF20(f32);
    fn_8039DF20((farg0 * farg0) + (farg1 * farg1));
}

f32 fn_8039DFA8(s32 arg0) {
    f32 fn_80293300(f32, f32);
    extern const f32 lbl_80575B4C;
    extern const f32 lbl_80575B50;
    f32 temp_f2;

    temp_f2 = (f32) arg0;
    return fn_80293300(lbl_80575B50 * (lbl_80575B4C * temp_f2), temp_f2);
}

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
M2C_UNK fn_8039E040(f32 *arg0, f32 *arg1, s32 arg2) {
    M2C_UNK fn_802933D0(f32 *, f32 *, f32, f32);
    extern const f32 lbl_80575B4C;
    extern const f32 lbl_80575B50;
    f32 temp_f2;

    temp_f2 = (f32) arg2;
    fn_802933D0(arg0, arg1, lbl_80575B50 * (lbl_80575B4C * temp_f2), temp_f2);
}
#pragma pop

f32 fn_8039E08C(s32 arg0) {
    M2C_UNK fn_8039E040(f32 *, f32 *, s32);
    f32 spC;
    f32 sp8;

    fn_8039E040(&spC, &sp8, arg0);
    return spC / sp8;
}

s32 fn_8039E0C4(void) {
    f64 fn_8022457C();
    extern f32 lbl_80575B60;
    return (s32) (lbl_80575B60 * (f32) fn_8022457C());
}

s32 fn_8039E0FC(s32 arg0) {
    extern s32 lbl_80570BC8;
    s32 temp_r3;

    temp_r3 = lbl_80570BC8;
    lbl_80570BC8 = arg0;
    return temp_r3;
}

u64 fn_8039E10C(u64 seed) { extern u64 lbl_80570BD0; u64 old=lbl_80570BD0; lbl_80570BD0=seed; return old; }

f32 fn_8039E128(f32 farg0) {
    extern const f32 lbl_80575B70;
    extern u64 lbl_80570BD0;
    s64 value;

    *(s64 *)&lbl_80570BD0 = *(s64 *)&lbl_80570BD0 * 0x5851F42D4C957F2DLL + 1;
    value = *(s64 *)&lbl_80570BD0;
    return ((f32) (u32) (*(u32 *)&value & 0x7FFFFFFF) * farg0) / lbl_80575B70;
}

u64 fn_8039E1AC(u64 seed) { extern u64 lbl_80570BD8; u64 old=lbl_80570BD8; lbl_80570BD8=seed; return old; }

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
void fn_8039E234(void) {
    u64 fn_8039E1AC(u64);

    fn_8039E0FC(0);
    fn_8039E10C(0);
    fn_8039E1AC(0);
}
#pragma dont_inline off

#pragma push
#pragma auto_inline off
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

void fn_8039E28C(void) {
    M2C_UNK fn_80345F00();
    fn_80345F00();
}

#pragma dont_inline on
void fn_8039E290(void *arg0) {
    void fn_8039E5AC(void *, const void *);
    extern s32 lbl_803DB7A0[12];
    fn_8039E5AC(arg0, lbl_803DB7A0);
}

void fn_8039E29C(void *arg0) {
    void fn_8039E560(void *, const void *);
    extern s32 lbl_803DB7A0[12];
    fn_8039E560(arg0, lbl_803DB7A0);
}

#pragma dont_inline off

void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80345F70(s32, s32, s32);
    fn_80345F70(arg1, arg2, arg0);
}

#pragma scheduling off
#pragma opt_lifetimes off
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

void fn_8039E338(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039E2BC(s32, s32);
    void fn_8039E270(void);

    fn_8039E270();
    fn_8039E2BC(arg0, arg2);
}

#pragma push
#pragma auto_inline off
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

void fn_8039E508(void *arg0, void *arg1) {
    void fn_80346040(void *, void *);

    if (arg1 != NULL) {
        fn_80346040(arg1, arg0);
    } else {
        fn_80346040(arg0, arg0);
    }
}

void fn_8039E528(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x2C);
}

void fn_8039E544(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x2C) = M2C_FIELD(arg1, f32 *, 8);
}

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

void fn_8039E5AC(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x2C) = M2C_FIELD(arg1, f32 *, 0x2C);
}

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

void fn_8039E97C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E820(s32, s32);
    void fn_8039E270(void);

    fn_8039E270();
    fn_8039E820(arg0, arg2);
}

void fn_8039E9C0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E894(s32, s32);
    void fn_8039E270(void);

    fn_8039E270();
    fn_8039E894(arg0, arg2);
}

#pragma push
#pragma auto_inline off
void fn_8039EA04(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E908(s32, s32);
    void fn_8039E270(void);

    fn_8039E270();
    fn_8039E908(arg0, arg2);
}
#pragma pop

void fn_8039EA48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_8039EA04(s32, s32, s32);
    M2C_UNK fn_8039E894(s32, s32);
    M2C_UNK fn_8039E820(s32, s32);

    fn_8039EA04(arg0, arg1, arg4);
    fn_8039E894(arg0, arg3);
    fn_8039E820(arg0, arg2);
}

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

void fn_8039EBA4(void) {
    fn_8039E28C();
}

void fn_8039EBA8(f32 *arg0, const f32 *arg1, s32 arg2) {
    extern const f32 lbl_80575B80;

    arg1 += arg2;
    arg0[3] = lbl_80575B80;
    arg0[0] = arg1[0];
    arg0[1] = arg1[4];
    arg0[2] = arg1[8];
}

void fn_8039EBD0(f32 *arg0, s32 arg1, const f32 *arg2) {
    arg0 += arg1;
    arg0[0] = arg2[0];
    arg0[4] = arg2[1];
    arg0[8] = arg2[2];
}

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK memset(M2C_UNK, s32, M2C_UNK);
    return memset(arg0, 0, arg1);
}

#pragma dont_inline on
void fn_8039EBFC(void) {
    M2C_UNK memcpy();
    memcpy();
}

void fn_8039EC00(s32 *arg0, const s32 *arg1, s32 arg2) {
    for (; arg2 > 0; arg2--) {
        *arg0++ = *arg1++;
    }
}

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
void fn_8039EF84(s32 dst, s32 arg1, f32 time, f32 scale) {
  s32 index;
  f32 temp1;
  union {u32 i; f32 f;} swap1;
  f32 temp2;
  union {u32 i; f32 f;} swap2;
  f32 t;
  f32 *arg0;
  f32 s;
  u64 bits;
  s32 *curves;
  f32 *values;
  s = scale;
  arg0 = (f32*)dst;
  t = time;
  bits = M2C_FIELD(arg1,u64*,0);
  curves = M2C_FIELD(arg1,s32**,8);
  values = M2C_FIELD(arg1,f32**,12);
  fn_8039ADDC(&index,&t);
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
  f32 sum;
  temp2=*values;
  swap2.i=__lwbrx(&temp2,0);
  *arg0=swap2.f;
  {s32 curve=*curves;
  if(curve) { sum=fn_8039EDB4((CurveArg8039EDB4)curve,index,t,s); *arg0=*arg0+sum; }
  }
  curves++; values++;
  }
  bits <<= 1; arg0++;
  }
  }
}

#pragma dont_inline on

#pragma dont_inline reset

void fn_8039F0B8(void) {
    void fn_8039F224(s32);
    void fn_8039F234(s32);
    extern s32 lbl_80570BE0;

    lbl_80570BE0 = 1;
    fn_8039F234(0xC);
    fn_8039F224(-1);
}

#pragma dont_inline off

void fn_8039F0EC(void) {

}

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

void fn_8039F200(void) {

}

void fn_8039F204(void) {
    extern s32 lbl_80570BE0;
    lbl_80570BE0 = 0;
}

void fn_8039F210(void) {
    extern s32 lbl_80570BE0;
    lbl_80570BE0 = 1;
}

s32 fn_8039F21C(void) {
    extern s32 lbl_80570BE0;
    return lbl_80570BE0;
}

void fn_8039F224(s32 arg0) {
    extern s32 lbl_80570BE4;
    lbl_80570BE4 = arg0;
}

s32 fn_8039F22C(void) {
    extern s32 lbl_80570BE4;
    return lbl_80570BE4;
}

void fn_8039F234(s32 arg0) {
    extern s32 lbl_80570BE8;
    lbl_80570BE8 = arg0;
}

s32 fn_8039F23C(void) {
    extern s32 lbl_80570BE8;
    return lbl_80570BE8;
}

#pragma use_lmw_stmw on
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
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma peephole reset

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
s32 fn_8039FE3C(void) {
    return 1;
}

void fn_8039FE44(void) {

}

#pragma dont_inline on
void fn_8039FE48(void) {

}
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE4C(void) {

}
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE50(void) {
    extern s32 lbl_80570BF0;
    lbl_80570BF0 = 0;
}
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE5C(void) {
    extern s32 lbl_80570BF0;
    lbl_80570BF0 = 0;
}
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE68(void) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA30[48];
    extern s32 lbl_803DB7A0[12];

    fn_8039EBFC(lbl_8056EA30, lbl_803DB7A0, 0x30);
}
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE80(void) {

}

void fn_8039FE84(s32 arg0) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA30[48];

    fn_8039EBFC(lbl_8056EA30, arg0, 0x30);
}

#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE98(void) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA60[48];
    extern s32 lbl_803DB7A0[12];

    fn_8039EBFC(lbl_8056EA60, lbl_803DB7A0, 0x30);
}
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FEB0(void) {

}

void fn_8039FEB4(void) {
    void fn_8039EBFC();
    extern u8 lbl_8056EA90[48];
    extern u8 lbl_8056EAC0[48];
    extern s32 lbl_803DB7A0[12];

    fn_8039EBFC(lbl_8056EA90, lbl_803DB7A0, 0x30);
    fn_8039EBFC(lbl_8056EAC0, lbl_803DB7A0, 0x30);
}

void fn_8039FF04(void) {

}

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

void fn_8039FF90(void) {

}
#pragma dont_inline off

void fn_8039FF94(s32 arg0, s32 arg1) {
    extern s32 lbl_80570BF4;
    extern s32 lbl_80570BF8;
    lbl_80570BF4 = arg0;
    lbl_80570BF8 = arg1;
}

s32 fn_8039FFA0(u32 arg0) {
    extern s32 lbl_80570BF4;
    extern s32 lbl_80570BF8;

    if (arg0 >= (u32) lbl_80570BF8) {
        return 0;
    }
    return ((s32 *) lbl_80570BF4)[arg0];
}

void fn_8039FFC4(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_8056EB30[4];
    lbl_8056EB30[arg0] = arg1;
}

s32 fn_8039FFD8(s32 arg0) {
    extern M2C_UNK lbl_8056EB30[4];
    return lbl_8056EB30[arg0];
}

#pragma dont_inline on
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
void fn_803A0054(void) {

}
#pragma dont_inline off

#pragma dont_inline on
void fn_803A0058(void) {
    extern s32 lbl_8056EB50[4];

    lbl_8056EB50[0] = 0;
    lbl_8056EB50[1] = 0;
}
#pragma dont_inline off

#pragma dont_inline on
void fn_803A0070(void) {
    extern s32 lbl_8056EB50[4];

    lbl_8056EB50[0] = 0;
    lbl_8056EB50[1] = 0;
}

#pragma global_optimizer off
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

void fn_803A0484(void) {

}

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

void fn_803A04C4(void) {

}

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

void fn_803A0504(s32 arg0) {
    extern s32 lbl_8056EB50[];
    lbl_8056EB50[1] = arg0;
}

void fn_803A0514(s32 arg0) {
    extern s32 lbl_8056EB50[];
    lbl_8056EB50[0] = arg0;
}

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
s32 fn_803A0718(void *arg0) {
    return (M2C_FIELD(arg0, u16 *, 4) * M2C_FIELD(arg0, u16 *, 6) * 4) + 0x30;
}

void fn_803A0730(s32 arg0) {
    void fn_803A091C(s32, s32);
    void fn_803A0AD0();
    fn_803A0AD0();
    fn_803A091C(arg0, arg0);
}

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

void fn_803A0C68(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x0) = M2C_FIELD(arg1, f32 *, 0x0);
    M2C_FIELD(arg0, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 0x4);
    M2C_FIELD(arg0, f32 *, 0x8) = M2C_FIELD(arg1, f32 *, 0x8);
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0xC);
}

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

u32 fn_803A0E70(u32 arg0, u32 arg1) {
    u32 r = (((arg0 & 0xFF) * (arg1 & 0xFF)) + 0xFF) >> 8;
    u32 g = ((((arg0 >> 8) & 0xFF) * ((arg1 >> 8) & 0xFF)) + 0xFF) >> 8;
    u32 b = ((((arg0 >> 16) & 0xFF) * ((arg1 >> 16) & 0xFF)) + 0xFF) >> 8;
    u32 a = (((arg0 >> 24) * (arg1 >> 24)) + 0xFF) >> 8;

    return r | (g << 8) | ((a << 24) | (b << 16));
}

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
void fn_803A1010(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_8039EBFC();

    fn_8039EBFC(arg0, arg1, 0x10);
}

#pragma push
#pragma global_optimizer off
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
f32 fn_803A10FC(const f32 *arg0, const f32 *arg1) {
    f32 PSVECDotProduct(const f32 *, const f32 *);
    return PSVECDotProduct(arg0, arg1);
}

void PSVECNormalize(f32 *, f32 *);
extern f32 lbl_80575C10;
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

f32 fn_803A1194(const f32 *arg0) {
    f64 fn_802247DC(f32);

    return fn_802247DC(arg0[0] * arg0[0] + arg0[1] * arg0[1] + arg0[2] * arg0[2]);
}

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

void fn_803A1350(void) {

}

void fn_803A1354(void) {

}

void fn_803A1358(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    fn_8039EBF0(arg0, 0x50);
}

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

void fn_803A1454(void) {

}

#pragma push
#pragma auto_inline off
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

void fn_803A15A0(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_8039EBFC();

    fn_8039EBFC(arg0, arg1, 0x10);
}

void fn_803A15A8(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x10, arg1, 0x10);
}

void fn_803A15B4(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x20, arg1, 0x10);
}

void fn_803A15C0(void *arg0, s32 arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x30, arg1, 0x10);
}

void fn_803A15CC(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_8039EBFC();

    fn_8039EBFC(arg0, arg1, 0x10);
}

void fn_803A15D4(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x10, 0x10);
}

void fn_803A15E0(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x20, 0x10);
}

void fn_803A15EC(s32 arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x30, 0x10);
}

#pragma dont_inline off
void fn_803A15F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma global_optimizer on
#pragma optimization_level 3
#pragma opt_propagation off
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

void fn_803A1734(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_803A1744(s32 arg0, void **arg1, f32 farg2) {
    
    void *temp_r5;

    temp_r5 = *arg1;
    fn_8039EF84(arg0, M2C_FIELD(temp_r5, s32 *, 8), farg2, M2C_FIELD(temp_r5, f32 *, 4));
}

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
void *fn_803A1818(void) {
    extern u8 lbl_8056EB60[720];

    return &lbl_8056EB60;
}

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

s32 fn_803A1930(void) {
    extern s32 lbl_80570C20;
    return lbl_80570C20;
}

void fn_803A1938(void) {

}

s32 fn_803A193C(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg2, s32 *, -8);
    M2C_FIELD(arg0, u16 *, 4) = M2C_FIELD(arg2, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 6) = M2C_FIELD(arg2, u16 *, 0xE);
    M2C_FIELD(arg0, void **, 8) = (u8 *) arg2 + 0x10;
    M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg2, s32 *, -4);
    return 1;
}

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
void fn_803A1BF8(void) {

}
#pragma dont_inline off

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
void fn_803A1CF4(s32 *arg0) {
    void fn_803AAF30(void *);
    fn_803AAF30((void *)*arg0);
}

#pragma push
#pragma auto_inline off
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
void fn_803A1DDC(void *arg0, s32 arg1) {
}

#pragma use_lmw_stmw on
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

void fn_803A27C0(void) {
    M2C_UNK fn_80388C88();
    fn_80388C88();
}

s32 fn_803A27C4(s32 arg0) {
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    return (s32)fn_8037CF7C((arg0 + 0x1F) & 0xFFFFFFE0, 0);
}

#pragma dont_inline on
void fn_803A27D4(s32 arg0) {
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    fn_8037D0E8(arg0, 0);
}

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

void fn_803A2A44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_803A2944(s32, s32, s32, s32, s32, s32, s32, s32);

    fn_803A2944(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 2);
}

void fn_803A2A4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_803A2944(s32, s32, s32, s32, s32, s32, s32, s32);

    fn_803A2944(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 3);
}

void fn_803A2A54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_803A2944(s32, s32, s32, s32, s32, s32, s32, s32);

    fn_803A2944(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 4);
}

#pragma use_lmw_stmw on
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

s32 fn_803A2C60(void) {
    return 0;
}

#pragma push
#pragma auto_inline off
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
void fn_803A2EE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A288C();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A288C, (void (*)()) fn_803A2B38);
}

void fn_803A2EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A288C();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A288C, (void (*)()) fn_803A2B58);
}

void fn_803A2F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A288C();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A288C, (void (*)()) fn_803A2BC8);
}

void fn_803A2F24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A44();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A44, (void (*)()) fn_803A2B38);
}

void fn_803A2F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A44();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A44, (void (*)()) fn_803A2B58);
}

void fn_803A2F4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A44();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A44, (void (*)()) fn_803A2BC8);
}

void fn_803A2F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A4C();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A4C, (void (*)()) fn_803A2B38);
}

void fn_803A2F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A4C();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A4C, (void (*)()) fn_803A2B58);
}

void fn_803A2F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A4C();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A4C, (void (*)()) fn_803A2BC8);
}

void fn_803A2F9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A54();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A54, (void (*)()) fn_803A2B38);
}

void fn_803A2FB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A54();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A54, (void (*)()) fn_803A2B58);
}

void fn_803A2FC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A54();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A54, (void (*)()) fn_803A2BC8);
}

void fn_803A2FD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A5C();
    s32 fn_803A2C1C();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A5C, (void (*)()) fn_803A2C1C);
}

#pragma push
#pragma auto_inline off
s32 fn_803A2FEC(u32 arg0) {
    s32 var_r3 = 0;

    if (arg0 <= 1) {
        var_r3 = 1;
    }
    return var_r3;
}
#pragma pop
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
s32 fn_803A3028(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if ((arg0 > 0) && ((u32) arg0 <= 0x60U)) {
        var_r0 = 1;
    }
    return var_r0;
}
#pragma pop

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
s32 fn_803A310C(void *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if (arg0 != NULL && M2C_FIELD(arg0, s32 *, 0x1CC) != 0 && fn_803A3028(M2C_FIELD(arg0, s32 *, 0x1D0)) != 0 && fn_803A3028(M2C_FIELD(arg0, s32 *, 0x1D4)) != 0) {
        var_r31 = 1;
    }
    return var_r31;
}
#pragma pop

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
void fn_803A3230(void *arg0, u16 *arg1) {
    u32 temp;

    if (arg0 != NULL && arg1 != NULL) {
        temp = SwapU16(*arg1);
        M2C_FIELD(arg0, s32 *, 4) = 1;
        M2C_FIELD(arg0, u8 *, 0) = (temp >> 2) & 0xFF;
    }
}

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
void fn_803A32C0(void *arg0) {

}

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

s32 fn_803A33DC(s32 arg0, s32 arg1, void (*arg2)()) {
    return ((s32 (*)(s32, s32)) arg2)(arg1, arg0 + fn_803A3290((void *) (arg0 + 0x2C)) * 0xB4 + 0x64) != 0;
}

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

s32 fn_803A3D7C(u16 *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0x88) = SwapU16(*arg0);
    return 1;
}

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

void fn_803A41E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3C7C(u64 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3C7C);
}

void fn_803A41F4(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3CF4(u64 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3CF4);
}

void fn_803A4200(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3D7C(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3D7C);
}

void fn_803A420C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3DBC(void *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3DBC);
}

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

void fn_803A43C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3E4C(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3E4C);
}

void fn_803A43D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3EA0(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3EA0);
}

void fn_803A43DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3F08(u16 *, void *);

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3F08);
}

void fn_803A43E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3F60();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3F60);
}

void fn_803A43F4(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A3FC8();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A3FC8);
}

void fn_803A4400(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A4050();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A4050);
}

void fn_803A440C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A40D8();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A40D8);
}

void fn_803A4418(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A4160();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A4160);
}

void fn_803A4424(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A42A4();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A42A4);
}

u32 fn_803A4430(u32 arg0, u32 arg1) {
    if (arg1 != 0) {
        arg0 = arg0 + arg1 - 1;
        arg0 /= arg1;
        arg0 *= arg1;
    }
    return arg0;
}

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
s32 fn_803A4AD4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D8) + 1);
    return 1;
}

s32 fn_803A4AE8(void *arg0) {
    s32 result;

    result = fn_803A4AD4(arg0, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return result;
}

s32 fn_803A4B28(void *arg0) {
    s32 result;

    result = fn_803A444C(arg0, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return result;
}

#pragma dont_inline off

void fn_803A4B68(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A42F4();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A42F4);
}

void fn_803A4B74(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A33DC(s32, s32, void (*)());
    s32 fn_803A437C();

    fn_803A33DC(arg0, arg1, (void (*)()) fn_803A437C);
}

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

s32 fn_803A52A4(s32 *arg0, s32 arg1, s32 arg2) {
    if ((arg0 == NULL) || (arg2 == 0)) {
        return 0;
    }
    *arg0 = arg1;
    return 1;
}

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

u8 fn_803A5324(u32 arg0) {
    return (arg0 >> 2U) & 0xF;
}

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

f32 fn_803A5770(s32 arg0) {
    extern f32 lbl_80575C28;

    return (f32) (arg0 & ~0x3F) / lbl_80575C28;
}

f32 fn_803A57A4(s32 arg0) {
    extern f32 lbl_80575C2C;

    return (f32) (arg0 & ~0x3F) / lbl_80575C2C;
}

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
u8 fn_803A57EC(u32 arg0) {
    return (u8) (arg0 >> 0x10U);
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_803A57F4(void *arg0) {
    extern const f32 lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) lbl_80575C20;
}
void fn_803A580C(void) {
}
#pragma pop

void fn_803A5810(void *arg0) {
    extern const f32 lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 4) = (f32) lbl_80575C20;
    M2C_FIELD(arg0, f32 *, 8) = (f32) lbl_80575C20;
}

#pragma push
#pragma auto_inline off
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
   case 1: {u32 *q; s32 n=0; index+=4; q=(u32 *)((u8 *)arg1+(index<<2)); if(q) {v2=*q; n=__lwbrx(swap2,0);} index+=n<<2; goto valid_command;}
   case 2: index+=16; goto valid_command;
   case 3: {u32 *q; s32 n=0; index+=8; q=(u32 *)((u8 *)arg1+(index<<2)); if(q) {v3=*q; n=__lwbrx(&v3,0);} index+=n<<4; goto valid_command;}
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
s32 fn_803A8CBC(void *arg0) {
    s32 var_r0;

    var_r0 = 0x9000;
    if (arg0 != NULL) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    }
    return var_r0;
}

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

s32 fn_803A8E50(s32 arg0, s32 arg1) {
    s32 fn_803A8EB0(s32, s32, s32);
    s32 fn_803A902C(s32, s32);
    if (fn_803A902C(arg0, arg1) != 0) {
        return fn_803A8EB0(arg0, arg1, 1);
    }
    return 0;
}

s32 fn_803A8EA8(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK fn_803A8EB0(M2C_UNK, M2C_UNK, M2C_UNK);

    return fn_803A8EB0(arg0, arg1, 0);
}

#pragma push
#pragma scheduling 603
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

void fn_803A95B0(void *arg0, void *arg1) {
    void fn_803A966C(void *, void *);
    if ((arg0 != NULL) && (arg1 != NULL)) {
        fn_803A966C(arg0, arg1);
        fn_803A5824(arg0, fn_803A57EC(M2C_FIELD(arg1, u32 *, 0xC)));
    }
}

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
#pragma opt_lifetimes off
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
s32 fn_803A9750(s32 arg0, s32 arg1) {
    return arg0 - arg1;
}
#pragma pop

#pragma push
#pragma auto_inline off
#pragma use_lmw_stmw on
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
s32 fn_803A97E0(s32 arg0, void *arg1, s32 arg2, u8 *arg3, s32 arg4) {
    s32 idx;
    s32 flag;

    idx = fn_803A9750(M2C_FIELD(arg3, s32 *, 0x18), arg4);
    flag = (M2C_FIELD(arg1, u8 *, 7) >> 2) & 1;
    return fn_803A9758((void *)arg0, arg2 + idx * 0x10, M2C_FIELD(arg3, s32 *, 0x20), flag) != 0;
}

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
s32 fn_803AA9C0(void) {
    return 0x5BFFC0;
}

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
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
s32 fn_803AB474(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s32 *, 0xC);
    }
    return 0;
}

s32 fn_803AB48C(s32 arg0, s32 arg1) {
    if ((arg0 == 0) || ((u32) arg1 > M2C_FIELD(arg0, u32 *, 0))) {
        return 0;
    }
    return (s32) ((u8 *) arg0 + (arg1 * 0x10) + 0x10);
}

#pragma dont_inline off

void fn_803AB4B8(void *arg0, s32 arg1) {
    M2C_UNK fn_803AB48C(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = fn_803AB474(arg0);
    fn_803AB48C(tmp, arg1);
}

s32 fn_803AB4EC(void *arg0, u32 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 > (u32) M2C_FIELD(arg0, u32 *, 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xC) + (arg1 << 6);
}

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
s32 fn_803AB6A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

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
void fn_803ABC60(void) {

}

void fn_803ABC64(void) {

}

void fn_803ABC68(void) {

}

void fn_803ABC6C(void) {

}

void fn_803ABC70(void) {

}

void fn_803ABC74(void) {

}

void fn_803ABC78(void) {

}

void fn_803ABC7C(void) {

}

s32 fn_803ABC80(void) {
    return 1;
}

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

void fn_803AC664(s32 arg0, s32 arg1, ...) {
    void fn_803AC6F0(s32, s32, void *);
    va_list ap;

    __builtin_va_info(&ap);
    fn_803AC6F0(arg0, arg1, ap);
}

#pragma use_lmw_stmw on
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
s32 fn_803AC888(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args) {
    s32 vsnprintf(s32, s32, const char *, va_list);

    *(s8 *)(size + buf - 1) = 0;
    return vsnprintf(buf, size - 1, fmt, args);
}

void fn_803AC8AC(s32 arg0, s32 arg1, ...) {
    void fn_803AC938(s32 *, const char *, va_list);
    va_list ap;

    __builtin_va_info(&ap);
    fn_803AC938((s32 *) arg0, (const char *) arg1, ap);
}

#pragma dont_inline reset

#pragma use_lmw_stmw on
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

void fn_803AD000(void *arg0) {
    extern u8 lbl_80439F84[];
    M2C_FIELD(arg0, u8 **, 0) = lbl_80439F84;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void *fn_803AD01C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_803AD05C(void *arg0, s32 arg1) {
    s32 fn_803AD0C0(void *);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    fn_803AD0C0(arg0);
}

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
void *fn_803AD26C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
#pragma pop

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

s32 fn_803AD36C(u8 **arg0) {
    s32 fn_803AD38C(void *, s32);

    if (*arg0 == NULL) {
        return 0xC0;
    }
    return fn_803AD38C(arg0, **arg0);
}

#pragma push
#pragma auto_inline off
s32 fn_803AD38C(void *arg0, s32 arg1) {
    return arg1 & 0xC0;
}
#pragma pop

s32 fn_803AD38C(void *arg0, s32 arg1);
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

s32 fn_803AD450(s32 *arg0) {
    s32 fn_803ADD20(s32 *, s32 *, s32);
    void *fn_803ADFC8(void *, u32);
    s32 info[4];

    if (fn_803ADD20(arg0, info, *arg0) != 0) {
        return (s32) fn_803ADFC8(arg0, info[0]);
    }
    return 0;
}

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

void *fn_803ADFC8(void *arg0, u32 arg1) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    if (temp_r5 == NULL || arg1 >= *(u32 *)temp_r5) {
        return NULL;
    }
    return temp_r5 + M2C_FIELD(temp_r5 + arg1 * 4, s32 *, 4);
}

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

s32 fn_803AEB8C(void *arg0, s32 arg1) {
    if ((u32)(arg1 - 0x80) > -0x101U) {
        return 1;
    }
    if ((u32)(arg1 - 0x8000) > 0xFFFEFFFFU) {
        return 2;
    }
    return ((u32)(arg1 + 0xFF800000) <= 0xFEFFFFFFU) + 3;
}

void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3) {
    s32 i;

    for (i = 0; i < arg3; i++) {
        arg1[i] = arg2;
        arg2 >>= 8;
    }
}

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

s32 fn_803AF3A8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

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