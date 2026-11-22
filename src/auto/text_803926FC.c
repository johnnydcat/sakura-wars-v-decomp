/* Functions from 0x803926FC to 0x803942C4, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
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
extern const f64 lbl_80575C08;
extern const f64 lbl_80575A28;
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
/* .rodata 0x803DB500-0x803DB588 of fn_803942C4's file */
extern const TexSetupTable lbl_803DB500;
extern const TexSetupTriple lbl_803DB530;
extern const TexSetupTriple lbl_803DB53C;
extern const TexSetupTriple lbl_803DB548;
extern const s32 lbl_803DB554;
extern const TexSetupTable lbl_803DB558;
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


extern f32 lbl_8056FBB8, lbl_8056FBBC, lbl_8056FBC4, lbl_8056FBC8;
extern f32 lbl_8056DEF0[16], lbl_8056DF30[16];
extern u8 lbl_80570B6C;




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

#pragma cplusplus off
void fn_803926FC(s32 arg0);
#pragma cplusplus reset
void fn_803926FC(s32 arg0) {
    extern s32 lbl_8056E020[];
    extern s32 lbl_80570B54;
    lbl_80570B54 = arg0;
    lbl_8056E020[0x44 / 4] = arg0;
}

#pragma cplusplus off
void fn_80392710(s32 arg0);
#pragma cplusplus reset
void fn_80392710(s32 arg0) {
    extern u8 lbl_8056E4A0[720];
    extern s32 lbl_80570B58;
    M2C_UNK fn_8039B2D0(M2C_UNK);
    M2C_FIELD(lbl_8056E4A0, s32 *, 0x2C) = arg0;
    fn_8039B2D0(1);
    lbl_80570B58 = arg0;
}

#pragma cplusplus off
void fn_80392750(s32 arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803927B0(s64 arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_8039281C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039281C(s32 arg0, s32 arg1) {
    extern s32 lbl_80570B50;
    lbl_80570B50 = arg1;
    fn_80393074(arg0, 9, arg1);
}

#pragma cplusplus off
void fn_80392830(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_80392830(s32 arg0, s32 arg1) {
    extern s32 lbl_80570B54;
    lbl_80570B54 = arg1;
    fn_80393074(arg0, 3, arg1);
}

#pragma cplusplus off
void fn_80392844(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_80392844(s32 arg0, s32 arg1) {
    extern s32 lbl_80570B58;
    lbl_80570B58 = arg1;
    fn_80393074(arg0, 5, arg1);
}

#pragma cplusplus off
void fn_80392858(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_80392858(s32 arg0, s32 arg1) {
    extern s64 lbl_80570B60;
    s64 value = arg1;

    lbl_80570B60 = value;
    fn_80393074(arg0, 4, value);
}

#pragma cplusplus off
void fn_80392870(s32 arg0);
#pragma cplusplus reset
void fn_80392870(s32 arg0) {
    extern s32 lbl_80570B68;
    lbl_80570B68 = arg0;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_80392878(s32 arg0);
#pragma cplusplus reset
s32 fn_80392878(s32 arg0) {
    extern s32 lbl_80570B68;

    if (lbl_80570B68 == 3) {
        return 1;
    }
    return arg0 == lbl_80570B68;
}
#pragma pop

#pragma cplusplus off
void fn_8039289C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80392908(void);
#pragma cplusplus reset
void fn_80392908(void) {

}

#pragma scheduling on
#pragma push
#pragma opt_prolog off
#pragma cplusplus off
void fn_8039290C(void *arg0, void *arg1);
#pragma cplusplus reset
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
        arg1 = arg1 ? arg1 : ((s32 *)lbl_803DB7A0);
        out = arg1;
        if (primary == 0) {
            lbl_80570B74 = (s32) arg1;
            out = ((s32 *)lbl_803DB7A0);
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

#pragma cplusplus off
void fn_80392BF0(s32 arg0);
#pragma cplusplus reset
void fn_80392BF0(s32 arg0) {
    void *fn_803A1888(s32, s32);

    fn_803A1888(arg0, 0);
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void * fn_80392BF8(s32 arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80392C3C(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_80392C3C(void *arg0, void *arg1) {
    if ((void *) M2C_FIELD(arg0, void **, 0) == NULL) {
        M2C_FIELD(arg0, void **, 0) = arg1;
        M2C_FIELD(arg0, void **, 4) = arg1;
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4) = arg1;
    M2C_FIELD(arg0, void **, 4) = arg1;
}

#pragma cplusplus off
s32 fn_80392C64(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80392C64(s32 arg0, s32 arg1) {
    void *fn_80392BF8(s32);
    void *p;

    p = fn_80392BF8(6);
    M2C_FIELD(p, s32 *, 0xC) = arg1;
    fn_80392C3C((void *)arg0, p);
    return 1;
}

#pragma cplusplus off
s32 fn_80392CB4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80392D14(void *arg0, void **arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80392D70(void *arg0, void **arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80392D90(u32 arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80392E38(u8 *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80393074(s32 arg0, s32 arg1, s64 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803930D4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8039316C(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset
void fn_8039316C(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK fn_8039318C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    fn_8039318C(arg0, arg1, arg2, arg3, 0);
}

#pragma cplusplus off
void fn_80393174(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset
void fn_80393174(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK fn_803932D0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    fn_803932D0(arg0, arg1, arg2, arg3, 0);
}

#pragma cplusplus off
void fn_8039317C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039317C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80393404();
    fn_80393404(arg0, arg1, arg2, 0);
}

#pragma cplusplus off
void fn_80393184(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void fn_80393184(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_803934F8(s32, s32, s32, s32, s32, s32);

    fn_803934F8(arg0, arg1, arg2, arg3, arg4, 0);
}

#pragma cplusplus off
s32 fn_8039318C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_803932D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_80393404(s32 arg0, Params *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803934F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_803935F0(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803935F0(s32 arg0, s32 arg1) {
    extern s32 lbl_8056DE40[5];

    lbl_8056DE40[0] = arg0;
    lbl_8056DE40[1] = 0;
    lbl_8056DE40[3] = arg1;
    return 1;
}

#pragma cplusplus off
s32 fn_80393610(s32 arg0);
#pragma cplusplus reset
s32 fn_80393610(s32 arg0) {
    extern s32 lbl_8056DE40[5];

    lbl_8056DE40[0] = arg0;
    lbl_8056DE40[1] = 0;
    lbl_8056DE40[3] = 0;
    return 1;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_80393630(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80393700(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80393784(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7, f32 farg8);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_803937F0(void);
#pragma cplusplus reset
s32 fn_803937F0(void) {
    return 1;
}

#pragma cplusplus off
s32 fn_803937F8(void);
#pragma cplusplus reset
s32 fn_803937F8(void) {
    return 1;
}

#pragma cplusplus off
void fn_80393800(s32 arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80393838(void);
#pragma cplusplus reset
void fn_80393838(void) {
    extern u8 lbl_8056DE54[156];

    M2C_FIELD(lbl_8056DE54, s32 *, 0x98) = 1;
}

#pragma cplusplus off
void fn_8039384C(s32 arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80393934(s32 arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803939FC(s32 arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80393AC4(s32 arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
M2C_UNK fn_80393AFC(s32 arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80393BDC(void);
#pragma cplusplus reset
void fn_80393BDC(void) {
    extern u8 lbl_8056DE54[156];

    M2C_FIELD(lbl_8056DE54, s32 *, 0x88) = 0;
    M2C_FIELD(lbl_8056DE54, s32 *, 0x8C) = 0;
    M2C_FIELD(lbl_8056DE54, s32 *, 0x90) = 0;
    M2C_FIELD(lbl_8056DE54, s32 *, 0x94) = 0;
}

#pragma cplusplus off
s32 fn_80393BFC(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80393BFC(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

#pragma cplusplus off
s32 fn_80393C04(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80393C04(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

#pragma cplusplus off
s32 fn_80393C0C(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80393C0C(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80393C14(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80393EFC(void);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803940E4(void);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803941C8(void);
#pragma cplusplus reset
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

    
    
    
    
void fn_8039B950(void);

void fn_8039BA48(void);

void fn_8039BA50(s32 arg0, s8 *arg1);

void fn_8039BB28(s32 arg0, s32 arg1);

void fn_8039BB6C(s32 arg0);


static inline u8 *LightSlot8039BBA8(u8 *base, s32 n) { return base + (n << 5) + 0x98; }
#pragma opt_lifetimes off
#pragma opt_propagation off
Ret8039BBA8 fn_8039BBA8(void *arg0);
#pragma opt_propagation reset
#pragma opt_lifetimes reset

M2C_UNK fn_8039BF84(s32 arg0);

void fn_8039BF98(void);

void fn_8039BFA0(void);

void fn_8039BFA8(const void *arg0);

void fn_8039BFD8(const void *arg0);

void fn_8039C008(const void *arg0);

void fn_8039C038(const void *arg0);

void * fn_8039C068(void);

void * fn_8039C074(void);

void fn_8039C080(Color4f *out, Color4f *input);

void fn_8039C23C(Color4f *out, Color4f *in);

void fn_8039C3F8(f32 *out, f32 *input);

void fn_8039C5B4(Color4f *out, Color4f *in);
#pragma dont_inline on

void fn_8039C770(void);

void * fn_8039C840(void);

f32 fn_8039C84C(void);

f32 fn_8039C854(void);

void fn_8039C85C(void);

#pragma push
#pragma dont_inline off
void fn_8039C9B0(void);
#pragma pop

void fn_8039CC5C(s32 arg0);

void fn_8039CC68(f32 farg0, f32 farg1);

void fn_8039CC7C(f32 farg0, f32 farg1);

void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8039CCAC(f32 farg0);

void fn_8039CCBC(f32 farg0);

void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);

f32 fn_8039CD60(void);

void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8039CD8C(s32 arg0);

void fn_8039CD9C(f32 farg0);

void fn_8039D024(const f32 *);
void fn_8039CDAC(void);

void fn_8039CEBC(void);

void fn_8039CEC4(void);

void fn_8039CEDC(void);

#pragma push
#pragma opt_strength_reduction off
void fn_8039CEF4(f32 farg0,f32 farg1,f32 farg2,f32 farg3);
#pragma pop
void fn_8039D024(const f32 *arg0);

void fn_8039D0B4(s32 arg0, s32 arg1, s32 arg2);

void fn_8039D0D4(void);

#pragma push
#pragma optimization_level 3
void fn_8039D200(s32 arg0, s32 arg1);
#pragma pop
#pragma global_optimizer off
void fn_8039D224(s32 arg0,s32 arg1,s32 arg2);
#pragma global_optimizer reset

#pragma opt_common_subs off
void fn_8039D260(s32 arg0, s32 arg1, s32 arg2);
#pragma opt_common_subs reset

void fn_8039D29C(s32 arg0, s32 arg1);

void fn_8039D2CC(s32 arg0, f32 farg0, f32 farg1);

void fn_8039D30C(f64 farg0);

void fn_8039D354(s32 arg0);

void fn_8039D364(s32 arg0);

void fn_8039D374(f32 farg0);

void fn_8039D388(s32 arg0);

void fn_8039D398(f32 farg0);

void fn_8039D3AC(s32 arg0);

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma global_optimizer on
#pragma opt_lifetimes off
void fn_8039D3CC(s32 sel, f32 a, f32 b, f32 c, f32 d);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
void fn_8039D42C(f32 x, f32 y);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
void fn_8039D504(f32 x, f32 y);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
void fn_8039D61C(f32 x, f32 y);
#pragma pop

#pragma push
#pragma opt_lifetimes on
#pragma scheduling on
void fn_8039D6F4(f32 x, f32 y);
#pragma pop

void fn_8039D7EC(f32 x, f32 y);

void fn_8039D8E4(f32 x, f32 y);

void fn_8039D9DC(f32 x, f32 y);

void fn_8039DA94(f32 x, f32 y);

void fn_8039DB6C(f32 x, f32 y);

void fn_8039DC24(f32 x, f32 y);

void fn_8039DCAC(f32 x, f32 y);

void fn_8039DD34(f32 x, f32 y);

void fn_8039DDEC(f32 x, f32 y);

void fn_8039DE74(f32 x, f32 y);

void fn_8039DEFC(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

f32 fn_8039DF18(f32 farg0);

#pragma push
#pragma auto_inline off
f32 fn_8039DF20(f32 farg0);
#pragma pop

void fn_8039DF9C(f32 farg0, f32 farg1);

f32 fn_8039DFA8(s32 arg0);

f32 fn_8039DFF4(s32 arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8039E040(f32 *arg0, f32 *arg1, s32 arg2);
#pragma pop

f32 fn_8039E08C(s32 arg0);

s32 fn_8039E0C4(void);

s32 fn_8039E0FC(s32 arg0);

u64 fn_8039E10C(u64 seed);

f32 fn_8039E128(f32 farg0);

u64 fn_8039E1AC(u64 seed);

s32 fn_8039E1C8(u32 arg0);

#pragma dont_inline on
void fn_8039E234(void);
#pragma dont_inline off

#pragma push
#pragma auto_inline off
void fn_8039E270();
#pragma pop

#pragma dont_inline off

void fn_8039E28C(void);

#pragma dont_inline on
void fn_8039E290(void *arg0);

void fn_8039E29C(void *arg0);

#pragma dont_inline off

void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);

#pragma scheduling off
#pragma opt_lifetimes off
void fn_8039E2BC(s32 arg0, s32 arg1);
#pragma opt_lifetimes reset
#pragma scheduling reset

void fn_8039E338(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8039E37C(s32 arg0, s32 arg1);
#pragma pop

void fn_8039E3D0(s32 arg0, s32 arg1, s32 arg2);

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

void fn_8039E414(f32 *arg0, const f32 *arg1);

void fn_8039E508(void *arg0, void *arg1);

void fn_8039E528(void *arg0, const void *arg1);

void fn_8039E544(void *arg0, const void *arg1);

void fn_8039E560(void *arg0, const void *arg1);

void fn_8039E5AC(void *arg0, const void *arg1);

M2C_UNK fn_8039E5C8(f32 *arg0, s32 mtx, f32 *arg2);

void fn_8039E6D0(f32 (*arg0)[4], s32 arg1, f32 (*arg2)[4], s32 arg3);

void fn_8039E750(f32 *arg0, f32 *arg1, f32 *arg2);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8039E820(s32 arg0, s32 arg1);

M2C_UNK fn_8039E894(s32 arg0, s32 arg1);

M2C_UNK fn_8039E908(s32 arg0, s32 arg1);

#pragma pop

void fn_8039E97C(s32 arg0, s32 arg1, s32 arg2);

void fn_8039E9C0(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
void fn_8039EA04(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

void fn_8039EA48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8039EAA8(s32 arg0, f32 arg1, f32 arg2, f32 arg3);

void fn_8039EB40(void *arg0, const void *arg1);

void fn_8039EBA4(void);

void fn_8039EBA8(f32 *arg0, const f32 *arg1, s32 arg2);

void fn_8039EBD0(f32 *arg0, s32 arg1, const f32 *arg2);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

#pragma dont_inline on
void fn_8039EBFC(void);

void fn_8039EC00(s32 *arg0, const s32 *arg1, s32 arg2);

u32 fn_8039EC84(u16 *arg0, u32 arg1, u32 arg2, u32 arg3);

#pragma scheduling 750
f32 fn_8039ECE0(const void *arg0, s32 arg1);
#pragma scheduling reset
typedef struct Curve8039EDB4 { u16 f0; u16 f2; u32 f4; u32 f8; } Curve8039EDB4;
typedef const Curve8039EDB4 *CurveArg8039EDB4;
f32 fn_8039EDB4(CurveArg8039EDB4 arg0,s32 input,f32 time,f32 end);
#pragma dont_inline on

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
void fn_8039EF84(s32 dst, s32 arg1, f32 time, f32 scale);

#pragma dont_inline on

#pragma dont_inline reset

void fn_8039F0B8(void);

#pragma dont_inline off

void fn_8039F0EC(void);

void fn_8039F0F0(f32 farg0, f32 farg1, const char *fmt, ...);

void fn_8039F200(void);

void fn_8039F204(void);

void fn_8039F210(void);

s32 fn_8039F21C(void);

void fn_8039F224(s32 arg0);

s32 fn_8039F22C(void);

void fn_8039F234(s32 arg0);

s32 fn_8039F23C(void);

#pragma use_lmw_stmw on
void fn_8039F244(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
#pragma use_lmw_stmw reset

void fn_8039F364(s32 arg0);

#pragma push
#pragma opt_common_subs off
void fn_8039F3DC(void);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
s32 fn_8039F59C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 *str);
#pragma use_lmw_stmw reset
#pragma pop

void fn_8039F67C(void *arg0, const void *arg1, s32 arg2);

void fn_8039F728(f32 *arg0, const f32 *arg1, const f32 *arg2);

void fn_8039F7B4(f32 *arg0, const f32 *arg1);

#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling 750
#pragma push
#pragma scheduling 745
void fn_8039F828(f32 *m, const f32 *q);
#pragma pop
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma peephole reset

void fn_8039F8DC(f32 * __restrict out, f32 * __restrict m, s32 *order);

void fn_8039FAA4(f32 *out, void *m);

#pragma dont_inline on
void fn_8039FB14(s32 *out, void *q);

void fn_8039FBA4(f32 *out, f32 * __restrict angles);

#pragma global_optimizer off
#pragma use_lmw_stmw off
void fn_8039FD14(f32 *dst, s32 * __restrict angles);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma dont_inline reset
s32 fn_8039FE3C(void);

void fn_8039FE44(void);

#pragma dont_inline on
void fn_8039FE48(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE4C(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE50(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE5C(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE68(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE80(void);

void fn_8039FE84(s32 arg0);

#pragma dont_inline off

#pragma dont_inline on
void fn_8039FE98(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_8039FEB0(void);

void fn_8039FEB4(void);

void fn_8039FF04(void);

void fn_8039FF08(s32 arg0);

void fn_8039FF68(void);

void fn_8039FF90(void);
#pragma dont_inline off

void fn_8039FF94(s32 arg0, s32 arg1);

s32 fn_8039FFA0(u32 arg0);

void fn_8039FFC4(s32 arg0, s32 arg1);

s32 fn_8039FFD8(s32 arg0);

#pragma dont_inline on
void fn_8039FFEC(void);

void fn_803A0020(void);

#pragma dont_inline off

#pragma dont_inline on
void fn_803A0054(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_803A0058(void);
#pragma dont_inline off

#pragma dont_inline on
void fn_803A0070(void);

#pragma global_optimizer off
void fn_803A0088(void);
#pragma global_optimizer reset
void fn_803A0234(const s32 *arg0, s32 arg1, s32 arg2);

#pragma global_optimizer reset
s32 fn_803A0434(s32 arg0, s32 arg1);

#pragma dont_inline off

void fn_803A0484(void);

void fn_803A0488(void);

void fn_803A04C4(void);

void fn_803A04C8(void);

void fn_803A0504(s32 arg0);

void fn_803A0514(s32 arg0);

s32 fn_803A0520(void);

s32 fn_803A0560(void);

void fn_803A05A4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma cplusplus on
extern "C" s32 fn_803A05B4(u32 *destination, const Texture05B4 *input);
#pragma cplusplus reset
s32 fn_803A0718(void *arg0);

void fn_803A0730(s32 arg0);

void fn_803A0768(void *arg0, void *arg1);
#pragma dont_inline on

void fn_803A091C(s32 arg0, s32 arg1);
#pragma dont_inline on

void fn_803A0AD0(void *arg0, void *arg1);
#pragma dont_inline on

void fn_803A0C68(void *arg0, const void *arg1);

s32 fn_803A0C8C(s32 arg0,s32 arg1,f32 farg0);

#pragma global_optimizer off
s32 fn_803A0DFC(const f32 *arg0);
#pragma global_optimizer reset

u32 fn_803A0E70(u32 arg0, u32 arg1);

void fn_803A0ED0(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t);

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

void fn_803A0F2C(void *arg0, const void *arg1, const void *arg2, f32 farg0);

#pragma dont_inline on
void fn_803A1010(M2C_UNK arg0, M2C_UNK arg1);

#pragma push
#pragma global_optimizer off
void fn_803A1018(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);
#pragma pop
f32 fn_803A10FC(const f32 *arg0, const f32 *arg1);

void PSVECNormalize(f32 *, f32 *);
extern f32 lbl_80575C10;
M2C_UNK fn_803A1100(f32 *arg0, f32 *arg1);

f32 fn_803A1194(const f32 *arg0);

void fn_803A11D0(f32 *arg0, const f32 *arg1, const f32 *arg2);

void fn_803A1240(f32 *arg0, const f32 *arg1, const f32 *arg2);

void fn_803A12B0(f32 *arg0, const f32 *arg1, f32 s);

void fn_803A1308(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t);

void fn_803A1350(void);

void fn_803A1354(void);

void fn_803A1358(M2C_UNK arg0);

s32 fn_803A1360(void *arg0, s32 arg1);

s32 fn_803A13A4(void *arg0, u8 *arg1);

void fn_803A1454(void);

#pragma push
#pragma auto_inline off
void fn_803A1458(f32 *arg0, const f32 *arg1);
#pragma pop

void fn_803A15A0(M2C_UNK arg0, M2C_UNK arg1);

void fn_803A15A8(void *arg0, void *arg1);

void fn_803A15B4(void *arg0, void *arg1);

void fn_803A15C0(void *arg0, s32 arg1);

void fn_803A15CC(M2C_UNK arg0, M2C_UNK arg1);

void fn_803A15D4(void *arg0, void *arg1);

void fn_803A15E0(void *arg0, void *arg1);

void fn_803A15EC(s32 arg0, void *arg1);

#pragma dont_inline off
void fn_803A15F8(void *arg0);

#pragma global_optimizer on
#pragma optimization_level 3
#pragma opt_propagation off
s32 fn_803A1608(u32 *arg0, u8 *arg1);
#pragma opt_propagation reset
#pragma optimization_level reset
#pragma global_optimizer reset

void fn_803A1734(void *arg0);

void fn_803A1744(s32 arg0, void **arg1, f32 farg2);

void fn_803A1754(void *arg0);

#pragma push
#pragma auto_inline off
void * fn_803A1818(void);

void fn_803A1824(void);

void * fn_803A1888(s32 arg0, s32 arg1);

#pragma pop

s32 fn_803A1930(void);

void fn_803A1938(void);

s32 fn_803A193C(void *arg0, s32 arg1, void *arg2);

void * fn_803A1974(void *arg0);

s32 fn_803A19DC(s32 arg0, s32 arg1);

#pragma global_optimizer on
void fn_803A1B84(void *arg0);
#pragma global_optimizer reset

#pragma dont_inline on
void fn_803A1BF8(void);
#pragma dont_inline off

void * fn_803A1BFC(void *arg0);

#pragma push
#pragma dont_inline on
s32 fn_803A1C64(s32 *arg0, u8 *arg1);
#pragma pop
void fn_803A1CF4(s32 *arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_803A1CFC(s32 arg0, s32 arg1);

void fn_803A1D6C(void *arg0, s32 arg1);

#pragma pop

#pragma push
#pragma auto_inline off
void fn_803A1DDC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_803A1DE0(void *arg0, u32 arg1);

#pragma use_lmw_stmw on
void fn_803A1E58(void *arg0, u32 arg1);

void fn_803A1ED4(void *arg0, u32 arg1);

void fn_803A1F4C(void *arg0, u32 arg1);

void fn_803A1F94(void *arg0,u32 arg1);
#pragma dont_inline on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma pop

void fn_803A2124(s32 arg0, u32 arg1);

void fn_803A219C(s16 *arg0, u32 arg1);

#pragma optimize_for_size on
#pragma dont_inline on
M2C_UNK fn_803A21D0(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
void fn_803A23F0(void *arg0,u32 arg1);
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline reset
#pragma optimize_for_size reset
void fn_803A24F4(s32 arg0, u32 arg1);

void fn_803A256C(s16 *arg0, u32 arg1);

#pragma optimize_for_size on
#pragma dont_inline on
M2C_UNK fn_803A25A0(void *arg0, s32 arg1);
#pragma dont_inline reset
#pragma optimize_for_size reset

void fn_803A27C0(void);

s32 fn_803A27C4(s32 arg0);

#pragma dont_inline on
void fn_803A27D4(s32 arg0);

void fn_803A27DC(s32 *arg0, u8 *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma use_lmw_stmw on
void fn_803A288C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, s32 (*arg6)(s32, s32));

#pragma use_lmw_stmw on
M2C_UNK fn_803A2944(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_803A2A44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void fn_803A2A4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void fn_803A2A54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma use_lmw_stmw on
void fn_803A2A5C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, u32 (*arg6)(s32, s32));
#pragma use_lmw_stmw reset

s32 fn_803A2B38(s32 arg0, s32 **arg1);

s32 fn_803A2B58(s32 arg0, u16 **arg1);

s32 fn_803A2BC8(s32 arg0, u8 **arg1);

s32 fn_803A2C1C(s32 arg0, u16 **arg1);

#pragma dont_inline off

s32 fn_803A2C60(void);

#pragma push
#pragma auto_inline off
s32 fn_803A2C68(s32 arg0);
#pragma pop

#pragma use_lmw_stmw on
void fn_803A2C8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)(s32, s32, s32, s32, s32, s32, s32), s32 arg7);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_803A2D3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), void (*arg5)());
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
void fn_803A2EE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2F24(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2F4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2F9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2FB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2FC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A2FD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma auto_inline off
s32 fn_803A2FEC(u32 arg0);
#pragma pop
s32 fn_803A3000(s32 arg0, s32 arg1);

#pragma push
#pragma auto_inline off
s32 fn_803A3028(s32 arg0);
#pragma pop

s32 fn_803A3048(void *arg0, u32 arg1);

#pragma push
#pragma auto_inline off
s32 fn_803A30BC(s32 arg0);
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_803A310C(void *arg0);
#pragma pop

s32 fn_803A317C(s32 arg0);

#pragma push
#pragma dont_inline on
s32 fn_803A31D4(void *arg0);
#pragma pop
void fn_803A3230(void *arg0, u16 *arg1);

u8 fn_803A326C(void *arg0);

#pragma push
#pragma auto_inline off
u8 fn_803A3290(void *arg0);
#pragma pop

#pragma push
#pragma auto_inline off
void fn_803A32C0(void *arg0);

s32 fn_803A32C4(u16 *arg0, void *arg1);

s32 fn_803A33DC(s32 arg0, s32 arg1, void (*arg2)());

s32 fn_803A3450(s32 arg0, s32 arg1);

s32 fn_803A351C(void *arg0, u32 arg1);

#pragma pop

s32 fn_803A3590(void *arg0, void *arg1);

s32 fn_803A3628(void *arg0, void *arg1);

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
s32 fn_803A36C0(f32 *arg0, void *arg1);
#pragma pop

void fn_803A3764(s32 high,u32 low,void *arg2);

#pragma pop

s32 fn_803A3C7C(u64 *arg0, void *arg1);

#pragma opt_lifetimes off
s32 fn_803A3CF4(u64 *arg0, void *arg1);
#pragma opt_lifetimes reset

s32 fn_803A3D7C(u16 *arg0, void *arg1);

s32 fn_803A3DBC(void *arg0, void *arg1);

s32 fn_803A3E4C(u16 *arg0, void *arg1);

s32 fn_803A3EA0(u16 *arg0, void *arg1);

s32 fn_803A3F08(u16 *arg0, void *arg1);

s32 fn_803A3F60(void *arg0, void *arg1);

s32 fn_803A3FC8(void *arg0, void *arg1);

s32 fn_803A4050(void *arg0, void *arg1);

s32 fn_803A40D8(void *arg0, void *arg1);

s32 fn_803A4160(void *arg0, void *arg1);

void fn_803A41E8(s32 arg0, s32 arg1);

void fn_803A41F4(s32 arg0, s32 arg1);

void fn_803A4200(s32 arg0, s32 arg1);

void fn_803A420C(s32 arg0, s32 arg1);

s32 fn_803A4218(u8 *arg0, const u16 *arg1);

s32 fn_803A42A4(u16 *arg0, void *arg1);

s32 fn_803A42F4(void *arg0, void *arg1);

s32 fn_803A437C(u16 *arg0, void *arg1);

void fn_803A43C4(s32 arg0, s32 arg1);

void fn_803A43D0(s32 arg0, s32 arg1);

void fn_803A43DC(s32 arg0, s32 arg1);

void fn_803A43E8(s32 arg0, s32 arg1);

void fn_803A43F4(s32 arg0, s32 arg1);

void fn_803A4400(s32 arg0, s32 arg1);

void fn_803A440C(s32 arg0, s32 arg1);

void fn_803A4418(s32 arg0, s32 arg1);

void fn_803A4424(s32 arg0, s32 arg1);

u32 fn_803A4430(u32 arg0, u32 arg1);

s32 fn_803A444C(void *arg0,u32 count,s32 indices);

#pragma dont_inline on
s32 fn_803A4AD4(void *arg0, s32 arg1, s32 arg2);

s32 fn_803A4AE8(void *arg0);

s32 fn_803A4B28(void *arg0);

#pragma dont_inline off

void fn_803A4B68(s32 arg0, s32 arg1);

void fn_803A4B74(s32 arg0, s32 arg1);

s32 fn_803A4B80(u32 arg0, const u16 *arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_803A4BB0(void *arg0);

#pragma push
#pragma auto_inline off
s32 fn_803A4F18(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop

s32 fn_803A4FF4(void *arg0);

#pragma use_lmw_stmw off
s32 fn_803A504C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma use_lmw_stmw on
s32 fn_803A5154(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_803A52A4(s32 *arg0, s32 arg1, s32 arg2);

s32 fn_803A52C8(void *arg0);

u8 fn_803A5324(u32 arg0);

void fn_803A532C(void *arg0, u32 *arg1, s32 arg2, f32 (*arg3)(u32));

#pragma use_lmw_stmw on
s32 fn_803A5454(s32 arg0, u32 *arg1, u8 arg2, f32 (*arg3)(s32));

#pragma opt_strength_reduction off
s32 fn_803A5594(s32 arg0, s32 arg1, f32 (*arg2)(s32));
#pragma opt_strength_reduction reset

f32 fn_803A5770(s32 arg0);

f32 fn_803A57A4(s32 arg0);

f32 fn_803A57D8(s32 arg0);

#pragma push
#pragma auto_inline off
u8 fn_803A57EC(u32 arg0);
#pragma pop

#pragma push
#pragma auto_inline off
void fn_803A57F4(void *arg0);
void fn_803A580C(void);
#pragma pop

void fn_803A5810(void *arg0);

#pragma push
#pragma auto_inline off
void fn_803A5824(void *arg0, u8 arg1);
#pragma pop

void fn_803A5854(void *arg0);

extern const f64 lbl_80575C18; /* 0x4330000080000000: signed int->double bias, the game's bytes */
f32 fn_803A58AC(s32 arg0, s32 arg1);
#pragma peephole reset
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2);

#pragma opt_lifetimes off
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2);
#pragma opt_lifetimes on

#pragma dont_inline on
s32 fn_803A5C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2);

s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2);

s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma opt_propagation off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma opt_propagation reset

#pragma push
#pragma scheduling 750
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma pop

s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma auto_inline off
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2);

s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2);

s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2);

s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2);

s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma push
#pragma opt_strength_reduction off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma dont_inline on
#pragma opt_strength_reduction reset
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_803A7760(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_803A780C(void *arg0,void *arg1,u32 unused);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

extern const f32 lbl_80575C20, lbl_80575C24;
void fn_803A7A7C(void *arg0);

s32 fn_803A7B8C(void *arg0,s32 arg1,s32 arg2);

void fn_803A7E00(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_803A780C(void *, void *, u32);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma scheduling 604
void fn_803A7E60(void *arg0, u32 *arg1, void *arg2);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma scheduling 604
void fn_803A8004(void *arg0, u8 *data, u32 size);
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma global_optimizer on
#pragma push
#pragma global_optimizer on
#pragma use_lmw_stmw on
void fn_803A87C8(void *arg0,void *arg1);
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

#pragma use_lmw_stmw reset

#pragma dont_inline off
s32 fn_803A8CBC(void *arg0);

void * fn_803A8CD8(void *arg0, const void *arg1);

s32 fn_803A8D24(void *arg0, void *arg1);

s32 fn_803A922C(void *, s32 *, s32 *, s32 *);

s32 fn_803A8E50(s32 arg0, s32 arg1);

s32 fn_803A8EA8(M2C_UNK arg0, M2C_UNK arg1);

#pragma push
#pragma scheduling 603
s32 fn_803A8EB0(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

s32 fn_803A922C(void *, s32 *, s32 *, s32 *);
s32 fn_803A942C(s32 *arg0, s32 arg1);
#pragma scheduling reset
#pragma push
#pragma scheduling 603
s32 fn_803A902C(s32 arg0, s32 arg1);
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_803A9124(void *arg0,s32 arg1);

s32 fn_803A922C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3);
#pragma dont_inline on
#pragma dont_inline reset

#pragma pop
s32 fn_803A942C(s32 *arg0, s32 arg1);
#pragma pop
s32 fn_803A94F8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803A95B0(void *arg0, void *arg1);

void fn_803A9610(s32 arg0, s32 arg1);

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
void fn_803A966C(void *arg0, void *arg1);
#pragma pop
#pragma dont_inline reset
#pragma auto_inline reset

#pragma push
#pragma auto_inline off
s32 fn_803A9750(s32 arg0, s32 arg1);
#pragma pop

#pragma push
#pragma auto_inline off
#pragma use_lmw_stmw on
s32 fn_803A9758(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_803A97E0(s32 arg0, void *arg1, s32 arg2, u8 *arg3, s32 arg4);

s32 fn_803A9860(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);

#pragma scheduling 7400
s32 fn_803A9AE4(s32 arg0, s32 arg1, const void *arg2, u8 *arg3);
#pragma scheduling reset
#pragma pop

s32 fn_803A9B84(s32 arg0, s32 arg1, s32 arg2, void *arg3);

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

s32 fn_803A9C20(s32 arg0,s32 arg1,s32 state,const u8 *data,s32 count);

s32 fn_803AA360(s32 arg0, s32 arg1, s32 arg2, const u8 *data, s32 size);

#pragma push
#pragma scheduling on
#pragma global_optimizer on
s32 fn_803AA400(void *arg0, const void *arg1);
#pragma dont_inline on
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_803AA5C4(void *arg0, u32 arg1, void *arg2);

s32 fn_803AA668(void *arg0, u32 arg1, s32 arg2);

s32 fn_803AA760(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
M2C_UNK fn_803AA978(s32 arg0);
#pragma pop

#pragma pop
s32 fn_803AA9C0(void);

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
void fn_803AA9CC(void *arg0);
#pragma pop
#pragma push
#pragma opt_common_subs off
void fn_803AABF8(void *arg0);
#pragma pop

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
void fn_803AAD04(void *arg0);
#pragma pop

#pragma push
#pragma opt_common_subs off
void fn_803AAF30(void *arg0);
#pragma pop

void fn_803AB03C(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw reset
void fn_803AB0E0(void *arg0);

#pragma use_lmw_stmw on
s32 fn_803AB124(void *arg0);
#pragma use_lmw_stmw reset

s32 fn_803AB394(u8 *arg0);

void * fn_803AB3DC(u8 *arg0, u32 arg1);

s32 fn_803AB440(void *arg0);

#pragma dont_inline on
s32 fn_803AB474(void *arg0);

s32 fn_803AB48C(s32 arg0, s32 arg1);

#pragma dont_inline off

void fn_803AB4B8(void *arg0, s32 arg1);

s32 fn_803AB4EC(void *arg0, u32 arg1);

s32 fn_803AB520(void *arg0, const void *arg1);

void fn_803AB584(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" u8 lbl_80439F68[];
extern "C" u8 lbl_803DF4E0[];
extern "C" void * fn_803AB5C0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803AB6A4(void *arg0);

void fn_803AB6AC(void *arg0);

void fn_803AB704(void *arg0);

void fn_803AB75C(void *arg0);

void fn_803AB7BC(void *arg0);

void fn_803AB814(void *arg0);

u8 * fn_803AB86C(u8 *arg0, u8 *arg1);

u8 * fn_803AB950(u8 *arg0, u8 *arg1);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void * fn_803ABA38(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
void * fn_803ABB74(void *arg0, u32 arg1);

void * fn_803ABBE4(void *arg0, u32 arg1, void *arg2);

#pragma pop
void fn_803ABC60(void);

void fn_803ABC64(void);

void fn_803ABC68(void);

void fn_803ABC6C(void);

void fn_803ABC70(void);

void fn_803ABC74(void);

void fn_803ABC78(void);

void fn_803ABC7C(void);

s32 fn_803ABC80(void);

s32 fn_803ABC88(void);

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
extern "C" void fn_803ABC90(s32 arg0);
#pragma pop
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" s32 fn_803ABD60(void *arg0);

void fn_803ABDD8(s32 arg0);

extern "C" void fn_803ABEA8(s32 arg0);

#pragma use_lmw_stmw on
extern "C" void fn_803ABF78(s32 arg0, s32 arg1);
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
extern "C" void fn_803AC078(s32 arg0);
#pragma cplusplus reset
void fn_803AC148(StringRep803AC148 **arg0, s32 arg1, s8 arg2);
#pragma cplusplus reset

#pragma cplusplus reset
void fn_803AC2D4(s32 *out, s32 *src, s32 size);

void fn_803AC3A0(s32 *out, s32 *src, s32 size);

#pragma global_optimizer off
s32 fn_803AC458(s32 arg0, char *arg1, s32 arg2);
#pragma global_optimizer reset
void fn_803AC57C(s32 *out, const s32 *src, const s32 *other);

void fn_803AC664(s32 arg0, s32 arg1, ...);

#pragma use_lmw_stmw on
void fn_803AC6F0(s32 self, s32 fmt, void *args);
#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_803AC888(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args);

void fn_803AC8AC(s32 arg0, s32 arg1, ...);

#pragma dont_inline reset

#pragma use_lmw_stmw on
void fn_803AC938(s32 *arg0, const char *arg1, va_list arg2);

#pragma use_lmw_stmw on
void fn_803ACA8C(void **arg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_803ACC50(void **arg0);

#pragma push
#pragma auto_inline off
s32 fn_803ACD20(s32 arg0, s32 size);
#pragma pop

s32 fn_803ACD98(s32 arg0, const void *data, s32 size, s32 reserve);

s32 fn_803ACE58(s32 arg0, s32 arg1, s32 reserve);

#pragma use_lmw_stmw on
s32 fn_803ACF1C(void *arg0, void *arg1, void *arg2, s32 arg3);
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
s32 fn_803ACF94(void *arg0, void *arg1, s32 arg2);

void fn_803AD000(void *arg0);

void * fn_803AD01C(void *arg0, s32 arg1);

void fn_803AD05C(void *arg0, s32 arg1);

void fn_803AD064(void *arg0, void *arg1);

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
extern "C" s32 fn_803AD0C0(void *arg0);
#pragma peephole reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 fn_803AD110(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_803AD1AC(void *arg0, u8 *arg1);

s32 fn_803AD1E8(u8 *arg0, const u8 *arg1);

#pragma push
#pragma auto_inline off
void * fn_803AD26C(void *arg0);
#pragma pop

s32 fn_803AD27C(s32 arg0, const u8 *arg1);

s32 fn_803AD31C(u32 *arg0, u8 *arg1);

s32 fn_803AD36C(u8 **arg0);

#pragma push
#pragma auto_inline off
s32 fn_803AD38C(void *arg0, s32 arg1);
#pragma pop

s32 fn_803AD38C(void *arg0, s32 arg1);
s64 fn_803AD394(u8 **arg0);

s32 fn_803AD450(s32 *arg0);

s32 fn_803AD4A0(s32 *arg0);

s32 fn_803AD524(s32 *arg0, u8 *arg1);

u64 fn_803AD5E0(s32 *arg0, s32 arg1);

#pragma use_lmw_stmw on
u64 fn_803AD6E0(s32 *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset

u64 fn_803AD7F8(s32 *arg0);

#pragma dont_inline on
u64 fn_803AD888(s32 *arg0, s32 arg1);
#pragma dont_inline reset

u64 fn_803AD9B8(s32 *arg0);

s32 fn_803ADA40(s32 *arg0);

s64 fn_803ADAB8(s32 *arg0, s32 arg1);

s32 fn_803ADB7C(s32 *arg0, s32 arg1);

void fn_803ADC1C(u8 **arg0, void *arg1, s32 type, u8 *value);

s32 fn_803ADC94(u8 **arg0, s32 *out, u8 *p);

#pragma use_lmw_stmw on
s32 fn_803ADD20(s32 *arg0, s32 *out, s32 arg2);
#pragma use_lmw_stmw reset

s32 fn_803ADDD4(u8 **arg0, s32 *out, u8 *p);

#pragma use_lmw_stmw on
s32 fn_803ADE54(u8 **arg0, s32 *out, u8 *p);

#pragma push
#pragma dont_inline on
s32 fn_803ADEE8(s32 *arg0, s32 *arg1, s32 arg2);
#pragma pop

void * fn_803ADFC8(void *arg0, u32 arg1);

u8 * fn_803ADFFC(u8 **arg0, u8 *p, s32 size);

#pragma use_lmw_stmw on
void * fn_803AE0A4(StringBucketTable *self, u8 *input, u8 *buffer, s32 capacity);
#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
s32 fn_803AE2F0(s32 arg0,s32 arg1,u8 *arg2);
#pragma pop
s32 fn_803AE348(StringBucketTable *arg0, u8 *arg1);

#pragma push
#pragma opt_lifetimes off
s32 fn_803AE4B4(void *arg0, void *arg1);
#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_803AE6B4(s32 arg0,s32 buffer,u8 *arg2);

#pragma use_lmw_stmw on
s32 fn_803AE7C4(s32 arg0,s32 arg1,u8 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_803AEA3C(s32 arg0, u8 *arg1, u8 *arg2, void *arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_803AEB8C(void *arg0, s32 arg1);

void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3);

s32 fn_803AECAC(void *arg0);

f32 fn_803AED40(void *arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_803AEDE8(void *arg0);
#pragma pop

void fn_803AEE30(void *arg0);

void * fn_803AEEB8(void *arg0);

void * fn_803AEFB4(void *arg0, s32 arg1);

void * fn_803AEFF4(void *arg0,s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset

s32 fn_803AF1FC(void *arg0, s32 arg1);

void * fn_803AF2B4(void *arg0, s32 arg1);

void * fn_803AF2EC(void *arg0, s32 arg1, s32 arg2);

s32 fn_803AF3A8(void *arg0);

void * fn_803AF3B0(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_803AF448(void *arg0);
#pragma dont_inline reset

void * fn_803AF4B4(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_803AF53C(void *arg0, const char *arg1, s32 *arg2);
#pragma use_lmw_stmw reset

/* ---- 0x803942C4-0x8039593C (was text_803942C4.c): the same file. Its .sdata (lbl_8056FBAC) starts at 4 mod 8 right
   after this file's lbl_8056FBA8, and its .sbss (lbl_80570B84) runs on from this file's at 4 mod 8. */
#pragma push
#pragma cplusplus off
#pragma opt_lifetimes reset
#pragma opt_store_scheduling reset
/* Functions from 0x803942C4 to 0x8039593C, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */



#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma pop
#pragma push
#pragma dont_inline off
#pragma pop




/* .rodata 0x803DB500-0x803DB588 of fn_803942C4's file */
const TexSetupTable lbl_803DB500 = {{{{0, 0, 1}}, {{2, 2, 3}}, {{4, 4, 5}}, {{6, 6, 7}}}};
const TexSetupTriple lbl_803DB530 = {{10, 19, 60}};
const TexSetupTriple lbl_803DB53C = {{1, 1, 45}};
const TexSetupTriple lbl_803DB548 = {{0, 0, 48}};
__declspec(section ".rodata") const s32 lbl_803DB554 = 0;
const TexSetupTable lbl_803DB558 = {{{{1, 4, 30}}, {{1, 5, 33}}, {{1, 6, 60}}, {{1, 7, 60}}}};
#pragma push
#pragma dont_inline off
#pragma pop

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma pop


#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma global_optimizer off
#pragma pop


#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma pop


#pragma function_align 4
#include "stdarg.h"








#pragma cplusplus on
#pragma cplusplus reset








extern const f32 lbl_805759B0;
extern const f32 lbl_805759B4, lbl_805759B8, lbl_805759BC, lbl_805759C0, lbl_805759C4;
extern const f32 lbl_805759C8;
extern const f32 lbl_805759CC;
extern const f32 lbl_805759D0[2];




#pragma push
#pragma dont_inline off
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma pop

#pragma push
#pragma dont_inline off
#pragma pop



































#pragma dont_inline on

#pragma dont_inline on


#pragma push
#pragma pop





#pragma opt_lifetimes off
#pragma opt_lifetimes reset






#pragma scheduling off
#pragma scheduling reset




#pragma dont_inline on




#pragma dont_inline off

#pragma dont_inline off





#pragma push
#pragma global_optimizer on
#pragma optimization_level 3
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma pop


#pragma opt_lifetimes off
#pragma opt_lifetimes reset


#pragma push
#pragma auto_inline off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma pop

#pragma dont_inline on
#pragma dont_inline off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw reset

#pragma push
#pragma opt_common_subs off
#pragma pop

#pragma global_optimizer off
#pragma global_optimizer reset





#pragma push
#pragma auto_inline off
#pragma pop

#pragma push
#pragma auto_inline off
#pragma pop

#pragma push
#pragma auto_inline off
#pragma pop






#pragma scheduling 750
#pragma scheduling reset

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma push
#pragma opt_lifetimes off
#pragma pop
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma dont_inline on
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
#pragma global_optimizer reset
#pragma pop


#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma push
#pragma opt_lifetimes off
#define CP(d, s) {struct {const V4M *p;} ptr; ptr.p = &(s); (d).x=ptr.p->x; (d).y=ptr.p->y; (d).z=ptr.p->z; (d).w=ptr.p->w;}
#undef CP
#pragma pop



#pragma use_lmw_stmw reset


#pragma push
#pragma opt_strength_reduction off
#pragma push
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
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




#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma push
#pragma global_optimizer off
#pragma dont_inline on
#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset





#pragma dont_inline on
#pragma push
#pragma global_optimizer off
#pragma pop

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on


#pragma push
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma scheduling 7400
#pragma scheduling 750
#pragma push
#pragma use_lmw_stmw on
#pragma scheduling 601
#pragma scheduling 601
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma auto_inline off

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma push
#pragma opt_lifetimes off
#pragma pop

#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset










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
#pragma opt_lifetimes reset
#pragma pop
#pragma opt_lifetimes reset
#pragma pop

#pragma global_optimizer off
#pragma global_optimizer reset

#pragma push
#pragma scheduling 750
#pragma push
#pragma scheduling 750
#pragma pop

#pragma dont_inline off
#pragma optimization_level 4

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma scheduling reset
#pragma scheduling 7400
#pragma scheduling reset

#pragma push
#pragma auto_inline off

#pragma dont_inline on
#pragma dont_inline reset


#pragma pop


#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw reset




#pragma dont_inline on

#pragma push
#pragma auto_inline off
#pragma pop




#pragma use_lmw_stmw on

#pragma global_optimizer off
#pragma global_optimizer reset


#pragma opt_lifetimes off
#pragma opt_lifetimes reset








#pragma push
#pragma auto_inline off



#pragma pop





#pragma dont_inline on




#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset



#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset



#pragma use_lmw_stmw on



#pragma opt_dead_code off

#pragma use_lmw_stmw reset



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
#pragma opt_lifetimes reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset


#pragma use_lmw_stmw on


#pragma scheduling 750
#pragma scheduling reset

#pragma global_optimizer off
#pragma global_optimizer reset


#pragma use_lmw_stmw reset





#pragma dont_inline on
#pragma dont_inline reset
















#pragma push
#pragma auto_inline off
#pragma pop



#pragma scheduling on
#pragma push
#pragma opt_prolog off
#pragma pop


#pragma push
#pragma auto_inline off
#pragma pop

#pragma push
#pragma auto_inline off



#pragma pop



#pragma dont_inline on
#pragma opt_propagation on
#pragma dont_inline on
#pragma opt_propagation on
#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off
#pragma pop
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma auto_inline off
#pragma opt_lifetimes on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma pop






#pragma push
#pragma auto_inline off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma opt_propagation off
#pragma pop

#pragma push
#pragma dont_inline on
#pragma pop



#pragma push
#pragma dont_inline on
#pragma pop








#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset







#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma global_optimizer off
#pragma global_optimizer reset
#pragma dont_inline off

#pragma push
#pragma dont_inline on
#pragma scheduling on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset

#pragma opt_lifetimes off
#pragma opt_lifetimes reset

#pragma global_optimizer on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma cplusplus off
#pragma cplusplus reset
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

    TexSetupContext context;
    struct {s32 value;} coordLocal;
     TexSetupTable table;
    TexSetupTable defaults;
    TexSetupTriple t80, t40, t20;
    u8 sp1C[12],sp10[12];
    s32 temp_r4_4;
    s32 temp_r4_7;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r8;
    TexSetupContext *ctx=&context;
    u8 *mapping3;
    u8 *temp_r23;
    u8 *mapping;
    u32 mode;
    u8 *temp_r5;
    s32 *state;
    s32 sp8;
    u8 *temp_r30;
    u32 var_r29;
    u32 flags=arg2;
    u32 var_r28;
    u32 var_r27;
    u32 var_r26;
    u8 *temp_r25;

    table = lbl_803DB500;
    if (arg1 != 0) {
        temp_r5 = lbl_8056DE54 + (M2C_FIELD(lbl_8056DE54, s32 *, 0x90) << 5);
        temp_r30 = temp_r5 + 8;
        ctx->stage = fn_80393BFC(0, M2C_FIELD(lbl_8056DE54, s32 *, 0x94));
        ctx->coord = fn_80393C0C(0, M2C_FIELD(lbl_8056DE54, s32 *, 0x88));
        ctx->mapping = (u8*)&table + (M2C_FIELD(lbl_8056DE54, s32 *, 0x90) * 0xC);
        if (flags==0x80) {
t80=lbl_803DB530;ctx->settings=t80;} else if (flags==0x40) {
t40=lbl_803DB53C;ctx->settings=t40;} else if (flags==0x20) {
t20=lbl_803DB548;ctx->settings=t20;} else {
            temp_r5=(u8*)&defaults.v[M2C_FIELD(lbl_8056DE54,s32*,0x8C)];
            defaults=lbl_803DB558;
            ctx->settings=*(TexSetupTriple*)temp_r5;
            if ((s32) arg2 == 0) {
                ctx->settings.v[2] = 0x3C;
            }
            M2C_FIELD(lbl_8056DE54, s32 *, 0x8C) = (s32) (M2C_FIELD(lbl_8056DE54, s32 *, 0x8C) + 1);
}
        var_r29 = 0;
        var_r28 = 0;
        var_r27 = 1;
        var_r26 = 1;

        { mode=M2C_FIELD(lbl_8056E4A0,u32*,0x2C);
        state=lbl_8056E020;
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
                fn_80314FD0(temp_r30, var_r27, var_r26, lbl_805759B0, lbl_805759B0, lbl_805759B0, 1, 1, 0);
                fn_80314FD0(temp_r30 + 0x20, var_r27, var_r26, lbl_805759B0, lbl_805759B0, lbl_805759B0, 1, 1, 0);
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
                fn_80314FD0(temp_r30, var_r27, var_r26, lbl_805759B0, lbl_805759B0, lbl_805759B0, 1, 1, 0);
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
            fn_80314FD0(temp_r30, var_r27, var_r26, lbl_805759B0, lbl_805759B0, lbl_805759B0, 1, 1, 0);
            mapping3=ctx->mapping;
            GXLoadTexObj(temp_r30, fn_80393C04(M2C_FIELD(mapping3, s32 *, 0x0), 0));
            M2C_FIELD(lbl_8056DE54, s32 *, 0x90) = (s32) (M2C_FIELD(lbl_8056DE54, s32 *, 0x90) + 1);
            GXSetTevOrder(ctx->stage, coordLocal.value, fn_80393C04(M2C_FIELD(mapping3, s32 *, 0x0), 0), 0xFF);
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
#pragma cplusplus off
#pragma cplusplus reset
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
 
 ox=lbl_805759B4-(lbl_805759C4-k4/x);
 oy=lbl_805759B4-(lbl_805759C4-k8/y);
 k8 *= q20; k19 = k4 * k19;
 x=ty/k8; y=tx/k19;}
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

#pragma cplusplus off
#pragma cplusplus reset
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
#pragma cplusplus off
#pragma cplusplus reset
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
#pragma cplusplus off
#pragma cplusplus reset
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

s32 lbl_80439BF8[4] = { 1, 1, 1, 1 };

#pragma cplusplus off
#pragma cplusplus reset
void fn_80394FE8(s32 arg0, s32 arg1) {
    lbl_80439BF8[arg0] = arg1;
}

#pragma cplusplus off
#pragma cplusplus reset
void fn_80394FFC(s32 arg0) {
    extern s32 lbl_8056FB90;
    lbl_8056FB90 = arg0;
}

#pragma dont_inline on
#pragma cplusplus off
#pragma cplusplus reset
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
#pragma cplusplus off
#pragma cplusplus reset
void fn_80395050(f32 *arg0, f32 *arg1) {
    M2C_UNK fn_8039E5C8();
    f64 m;
    f32 k;

    fn_8039E5C8(arg0, lbl_80570B74, arg1);
    if (lbl_805759B0 == arg0[2] || lbl_805759C8 == arg0[2] || lbl_805759CC == arg0[2] || lbl_805759D0[0] == arg0[2]) {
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
#pragma cplusplus off
#pragma cplusplus reset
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

#pragma cplusplus off
#pragma cplusplus reset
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

#pragma cplusplus off
#pragma cplusplus reset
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

#pragma cplusplus off
#pragma cplusplus reset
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

#pragma cplusplus off
#pragma cplusplus reset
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

#pragma cplusplus off
#pragma cplusplus reset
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

#pragma cplusplus off
#pragma cplusplus reset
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

#pragma cplusplus off
#pragma cplusplus reset
void fn_80395928(void) {

}

#pragma cplusplus off
#pragma cplusplus reset
void fn_8039592C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 4) = farg0;
}

#pragma cplusplus off
#pragma cplusplus reset
void fn_80395934(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 8) = farg0;
}










#pragma opt_propagation off
#pragma opt_propagation reset



#pragma push
#pragma dont_inline on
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
#define MULC(m) (((((c0 * ((m) & 0xFF) + 0xFF) >> 8) | ((c1 * (((m) >> 8) & 0xFF) + 0xFF) & 0xFFFFFF00))) | ((((c3 * ((m) >> 24) + 0xFF) << 16) & 0xFF000000) | (((c2 * (((m) >> 16) & 0xFF) + 0xFF) << 8) & 0xFFFF0000)))
#undef MULC
#pragma dont_inline reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset




#pragma push
#pragma auto_inline off


#pragma pop

#pragma push
#pragma auto_inline off


#pragma pop


#pragma dont_inline on
#pragma dont_inline reset




#pragma dont_inline on



#pragma dont_inline reset

#pragma dont_inline on

#pragma global_optimizer on
#pragma global_optimizer reset

#pragma dont_inline off





#pragma push
#pragma scheduling 750
#pragma pop

#pragma dont_inline on


#pragma opt_propagation off
#pragma opt_propagation reset




#pragma push
#pragma dont_inline off
#pragma global_optimizer on
#pragma pop







#pragma push
#pragma auto_inline off


#pragma pop




#pragma push
#pragma auto_inline off
#pragma pop


















#pragma dont_inline off




#pragma opt_lifetimes off
#pragma opt_lifetimes reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
#pragma pop
#pragma push
#pragma scheduling 7400
#pragma pop


#pragma use_lmw_stmw on


#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma push
#pragma opt_lifetimes on
#pragma opt_lifetimes off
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
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset


#pragma dont_inline on




#pragma dont_inline off






#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma pop
#pragma dont_inline on
#pragma dont_inline on
#pragma opt_lifetimes reset
#pragma opt_common_subs reset

#pragma global_optimizer off
#pragma dont_inline on
#pragma global_optimizer reset




#pragma push
#pragma global_optimizer on
#pragma pop


#pragma dont_inline on
#pragma dont_inline off




#pragma dont_inline on




#pragma push
#pragma dont_inline on
#pragma pop


#pragma dont_inline off



#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on




#pragma opt_propagation off
#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline off



#pragma dont_inline on


#pragma push
#pragma global_optimizer off
#pragma pop

#pragma dont_inline off


#pragma push
#pragma auto_inline off
#pragma pop





#pragma push
#pragma global_optimizer on
#pragma pop

#pragma opt_strength_reduction off

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma push
#pragma global_optimizer on
#pragma pop
#pragma pop












    
    
    
    






#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma opt_lifetimes reset













#pragma dont_inline on






#pragma push
#pragma dont_inline off
#pragma pop
















#pragma push
#pragma opt_strength_reduction off
#pragma pop



#pragma push
#pragma optimization_level 3
#pragma pop
#pragma global_optimizer off
#pragma global_optimizer reset

#pragma opt_common_subs off
#pragma opt_common_subs reset










#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma pop

#pragma push
#pragma opt_lifetimes on
#pragma scheduling on
#pragma pop













#pragma push
#pragma auto_inline off
#pragma pop




#pragma push
#pragma auto_inline off
#pragma pop








#pragma dont_inline on
#pragma dont_inline off

#pragma push
#pragma auto_inline off
#pragma pop

#pragma dont_inline off


#pragma dont_inline on


#pragma dont_inline off


#pragma scheduling off
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma scheduling reset


#pragma push
#pragma auto_inline off
#pragma pop












#pragma push
#pragma auto_inline off



#pragma pop



#pragma push
#pragma auto_inline off
#pragma pop








#pragma dont_inline on



#pragma scheduling 750
#pragma scheduling reset
#pragma dont_inline on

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

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline off











#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma push
#pragma opt_common_subs off
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma pop




#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling 750
#pragma push
#pragma scheduling 745
#pragma pop
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma peephole reset



#pragma dont_inline on


#pragma global_optimizer off
#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on


#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on





#pragma dont_inline off





#pragma dont_inline on


#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on

#pragma global_optimizer off
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma dont_inline off










#pragma cplusplus on
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on



#pragma global_optimizer off
#pragma global_optimizer reset



#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma pop


#pragma dont_inline on

#pragma push
#pragma global_optimizer off
#pragma pop













#pragma push
#pragma auto_inline off
#pragma pop









#pragma dont_inline off

#pragma global_optimizer on
#pragma optimization_level 3
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma optimization_level reset
#pragma global_optimizer reset




#pragma push
#pragma auto_inline off



#pragma pop






#pragma global_optimizer on
#pragma global_optimizer reset

#pragma dont_inline on
#pragma dont_inline off


#pragma push
#pragma dont_inline on
#pragma pop

#pragma push
#pragma auto_inline off


#pragma pop

#pragma push
#pragma auto_inline off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on



#pragma dont_inline on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma pop



#pragma optimize_for_size on
#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline reset
#pragma optimize_for_size reset


#pragma optimize_for_size on
#pragma dont_inline on
#pragma dont_inline reset
#pragma optimize_for_size reset



#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset




#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset





#pragma dont_inline off


#pragma push
#pragma auto_inline off
#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset













#pragma push
#pragma auto_inline off
#pragma pop

#pragma push
#pragma auto_inline off
#pragma pop


#pragma push
#pragma auto_inline off
#pragma pop

#pragma push
#pragma auto_inline off
#pragma pop


#pragma push
#pragma dont_inline on
#pragma pop


#pragma push
#pragma auto_inline off
#pragma pop

#pragma push
#pragma auto_inline off





#pragma pop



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
#pragma pop


#pragma pop


#pragma opt_lifetimes off
#pragma opt_lifetimes reset






























#pragma dont_inline on



#pragma dont_inline off




#pragma use_lmw_stmw on

#pragma push
#pragma auto_inline off
#pragma pop


#pragma use_lmw_stmw off

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset





#pragma use_lmw_stmw on

#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset




#pragma push
#pragma auto_inline off
#pragma pop

#pragma push
#pragma auto_inline off
#pragma pop


#pragma push
#pragma auto_inline off
#pragma pop


#pragma peephole reset

#pragma opt_lifetimes off
#pragma opt_lifetimes on

#pragma dont_inline on







#pragma opt_propagation off
#pragma opt_propagation reset

#pragma push
#pragma scheduling 750
#pragma pop


#pragma push
#pragma auto_inline off
#pragma pop












#pragma push
#pragma push
#pragma opt_strength_reduction off
#pragma dont_inline on
#pragma opt_strength_reduction reset
#pragma pop

#pragma push
#pragma auto_inline off
#pragma pop




#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma global_optimizer reset
#pragma use_lmw_stmw reset




#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma scheduling 604
#pragma pop

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma scheduling 604
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma global_optimizer on
#pragma push
#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

#pragma use_lmw_stmw reset

#pragma dont_inline off






#pragma push
#pragma scheduling 603
#pragma pop

#pragma scheduling reset
#pragma push
#pragma scheduling 603
#pragma pop

#pragma push
#pragma global_optimizer off

#pragma dont_inline on
#pragma dont_inline reset

#pragma pop
#pragma pop




#pragma dont_inline off
#pragma auto_inline off
#pragma push
#pragma opt_lifetimes reset
#pragma pop
#pragma dont_inline reset
#pragma auto_inline reset

#pragma push
#pragma auto_inline off
#pragma pop

#pragma push
#pragma auto_inline off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma auto_inline off


#pragma scheduling 7400
#pragma scheduling reset
#pragma pop


#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma pop




#pragma push
#pragma scheduling on
#pragma global_optimizer on
#pragma dont_inline on
#pragma pop

#pragma push
#pragma dont_inline on



#pragma push
#pragma auto_inline off
#pragma pop

#pragma pop

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma pop
#pragma push
#pragma opt_common_subs off
#pragma pop

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma pop


#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset




#pragma dont_inline on


#pragma dont_inline off





#pragma cplusplus on
#pragma cplusplus reset








#pragma global_optimizer off
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on


#pragma pop










#pragma cplusplus on


#pragma push
#pragma auto_inline off
#pragma pop
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on



#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma global_optimizer off
#pragma global_optimizer reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset


#pragma push
#pragma auto_inline off
#pragma pop



#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus reset









#pragma opt_lifetimes on





#pragma cplusplus on

#pragma cplusplus on
#pragma peephole on
#pragma cplusplus on
#pragma peephole on
#pragma peephole reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset



#pragma push
#pragma auto_inline off
#pragma pop




#pragma push
#pragma auto_inline off
#pragma pop






#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma dont_inline reset







#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma push
#pragma dont_inline on
#pragma pop



#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
#pragma pop

#pragma push
#pragma opt_lifetimes off
#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset





#pragma push
#pragma auto_inline off
#pragma pop




#pragma cplusplus on
#pragma cplusplus reset






#pragma dont_inline on
#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const f32 lbl_805759B0 = 0.0f;
const f32 lbl_805759B4 = 0.5f;
const f32 lbl_805759B8 = 2.0f;
const f32 lbl_805759BC = 57.2957764f;
const f32 lbl_805759C0 = 47.0f;
const f32 lbl_805759C4 = 1.0f;
const f32 lbl_805759C8 = -10.1000004f;
const f32 lbl_805759CC = -100.0f;
const f32 lbl_805759D0[2] = { -200.0f, 0.0f };
#pragma pop
#pragma pop

#pragma push
#pragma cplusplus off
#pragma force_active on
#pragma explicit_zero_data on
s32 lbl_8056FB90 = 1;  /* 0x8056FB90 */
__declspec(section ".sdata") const s32 lbl_8056FB94 = 1;  /* 0x8056FB94 */
s32 lbl_8056FB98 = 3;  /* 0x8056FB98 */
s32 lbl_8056FB9C = 3;  /* 0x8056FB9C */
u8 lbl_8056FBA0 = 1;  /* 0x8056FBA0 */
s32 lbl_8056FBA4 = 1;  /* 0x8056FBA4 */
__declspec(section ".sdata") const s32 lbl_8056FBA8 = 1;  /* 0x8056FBA8 */
u8 lbl_8056FBAC = 1;  /* 0x8056FBAC */
f32 lbl_8056FBB0 = -1.0f;  /* 0x8056FBB0 */
f32 lbl_8056FBB4 = 1.0f;  /* 0x8056FBB4 */
f32 lbl_8056FBB8 = -1.0f;  /* 0x8056FBB8 */
f32 lbl_8056FBBC = 554.2979736328125f;  /* 0x8056FBBC */
f32 lbl_8056FBC0 = -552.0f;  /* 0x8056FBC0 */
f32 lbl_8056FBC4 = 640.0f;  /* 0x8056FBC4 */
f32 lbl_8056FBC8 = 480.0f;  /* 0x8056FBC8 size 0x8 */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma force_active on
/* tentative definitions: mwcc emits them in reverse order (needed for the const one, whose user's load is
 scheduled as a const object's) */
f32 lbl_80570B88;  /* 0x80570B88 */
f32 lbl_80570B84;  /* 0x80570B84 */
s32 lbl_80570B80;  /* 0x80570B80 */
__declspec(section ".sdata") const s32 lbl_80570B7C;  /* 0x80570B7C */
s32 lbl_80570B78;  /* 0x80570B78 */
s32 lbl_80570B74;  /* 0x80570B74 */
s32 lbl_80570B70;  /* 0x80570B70 */
u8 lbl_80570B6C;  /* 0x80570B6C */
s32 lbl_80570B68;  /* 0x80570B68 */
s64 lbl_80570B60;  /* 0x80570B60 */
s32 lbl_80570B58;  /* 0x80570B58 */
s32 lbl_80570B54;  /* 0x80570B54 */
s32 lbl_80570B50;  /* 0x80570B50 */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma force_active on
s32 lbl_8056DE40[5] = {0};  /* 0x8056DE40 */
u8 lbl_8056DE54[156] = {0};  /* 0x8056DE54 */
f32 lbl_8056DEF0[16] = {0};  /* 0x8056DEF0 */
f32 lbl_8056DF30[16] = {0};  /* 0x8056DF30 */
#pragma pop
