/* The original source file 0x803A36C0-0x803A9750 (one translation unit: one .sdata2 float pool 0x80575C18-0x80575C3C whose first entry is the int-to-float constant), merged back from the pieces text_803A36C0/3764/5770/57D8/58AC/5904/5CBC/6004/7214/73D0/75E4/7760/87C8/966C. */

/* ---- merged from text_803A3764.c ---- *//* Functions from 0x803A3764 to 0x803A5770, a part of text_803A3764.c cut where an original source file begins (its data is first in its sections). */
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
 return ((u8)(s32)(255.0f*c->r) | ((u8)(s32)(255.0f*c->g)<<8)) | (((u8)(s32)(255.0f*c->b)<<16) | ((s32)(255.0f*c->a)<<24));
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





#pragma cplusplus off
void fn_8039B950(void);
#pragma cplusplus reset
void fn_8039B950(void);

#pragma cplusplus off
void fn_8039BA48(void);
#pragma cplusplus reset
void fn_8039BA48(void);

#pragma cplusplus off
void fn_8039BA50(s32 arg0, s8 *arg1);
#pragma cplusplus reset
void fn_8039BA50(s32 arg0, s8 *arg1);

#pragma cplusplus off
void fn_8039BB28(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039BB28(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8039BB6C(s32 arg0);
#pragma cplusplus reset
void fn_8039BB6C(s32 arg0);


static inline u8 *LightSlot8039BBA8(u8 *base, s32 n) { return base + (n << 5) + 0x98; }
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma cplusplus off
Ret8039BBA8 fn_8039BBA8(void *arg0);
#pragma cplusplus reset
Ret8039BBA8 fn_8039BBA8(void *arg0);
#pragma opt_propagation reset
#pragma opt_lifetimes reset

#pragma cplusplus off
M2C_UNK fn_8039BF84(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8039BF84(s32 arg0);

#pragma cplusplus off
void fn_8039BF98(void);
#pragma cplusplus reset
void fn_8039BF98(void);

#pragma cplusplus off
void fn_8039BFA0(void);
#pragma cplusplus reset
void fn_8039BFA0(void);

#pragma cplusplus off
void fn_8039BFA8(const void *arg0);
#pragma cplusplus reset
void fn_8039BFA8(const void *arg0);

#pragma cplusplus off
void fn_8039BFD8(const void *arg0);
#pragma cplusplus reset
void fn_8039BFD8(const void *arg0);

#pragma cplusplus off
void fn_8039C008(const void *arg0);
#pragma cplusplus reset
void fn_8039C008(const void *arg0);

#pragma cplusplus off
void fn_8039C038(const void *arg0);
#pragma cplusplus reset
void fn_8039C038(const void *arg0);

#pragma cplusplus off
void * fn_8039C068(void);
#pragma cplusplus reset
void * fn_8039C068(void);

#pragma cplusplus off
void * fn_8039C074(void);
#pragma cplusplus reset
void * fn_8039C074(void);

#pragma cplusplus off
void fn_8039C080(Color4f *out, Color4f *input);
#pragma cplusplus reset
void fn_8039C080(Color4f *out, Color4f *input);

#pragma cplusplus off
void fn_8039C23C(Color4f *out, Color4f *in);
#pragma cplusplus reset
void fn_8039C23C(Color4f *out, Color4f *in);

#pragma cplusplus off
void fn_8039C3F8(f32 *out, f32 *input);
#pragma cplusplus reset
void fn_8039C3F8(f32 *out, f32 *input);

#pragma cplusplus off
void fn_8039C5B4(Color4f *out, Color4f *in);
#pragma cplusplus reset
void fn_8039C5B4(Color4f *out, Color4f *in);
#pragma dont_inline on

#pragma cplusplus off
void fn_8039C770(void);
#pragma cplusplus reset
void fn_8039C770(void);

#pragma cplusplus off
void * fn_8039C840(void);
#pragma cplusplus reset
void * fn_8039C840(void);

#pragma cplusplus off
f32 fn_8039C84C(void);
#pragma cplusplus reset
f32 fn_8039C84C(void);

#pragma cplusplus off
f32 fn_8039C854(void);
#pragma cplusplus reset
f32 fn_8039C854(void);

#pragma cplusplus off
void fn_8039C85C(void);
#pragma cplusplus reset
void fn_8039C85C(void);

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_8039C9B0(void);
#pragma cplusplus reset
void fn_8039C9B0(void);
#pragma pop

#pragma cplusplus off
void fn_8039CC5C(s32 arg0);
#pragma cplusplus reset
void fn_8039CC5C(s32 arg0);

#pragma cplusplus off
void fn_8039CC68(f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_8039CC68(f32 farg0, f32 farg1);

#pragma cplusplus off
void fn_8039CC7C(f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_8039CC7C(f32 farg0, f32 farg1);

#pragma cplusplus off
void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

#pragma cplusplus off
void fn_8039CCAC(f32 farg0);
#pragma cplusplus reset
void fn_8039CCAC(f32 farg0);

#pragma cplusplus off
void fn_8039CCBC(f32 farg0);
#pragma cplusplus reset
void fn_8039CCBC(f32 farg0);

#pragma cplusplus off
void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
#pragma cplusplus reset
void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);

#pragma cplusplus off
f32 fn_8039CD60(void);
#pragma cplusplus reset
f32 fn_8039CD60(void);

#pragma cplusplus off
void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

#pragma cplusplus off
void fn_8039CD8C(s32 arg0);
#pragma cplusplus reset
void fn_8039CD8C(s32 arg0);

#pragma cplusplus off
void fn_8039CD9C(f32 farg0);
#pragma cplusplus reset
void fn_8039CD9C(f32 farg0);

void fn_8039D024(const f32 *);
#pragma cplusplus off
void fn_8039CDAC(void);
#pragma cplusplus reset
void fn_8039CDAC(void);

#pragma cplusplus off
void fn_8039CEBC(void);
#pragma cplusplus reset
void fn_8039CEBC(void);

#pragma cplusplus off
void fn_8039CEC4(void);
#pragma cplusplus reset
void fn_8039CEC4(void);

#pragma cplusplus off
void fn_8039CEDC(void);
#pragma cplusplus reset
void fn_8039CEDC(void);

#pragma push
#pragma opt_strength_reduction off
#pragma cplusplus off
void fn_8039CEF4(f32 farg0,f32 farg1,f32 farg2,f32 farg3);
#pragma cplusplus reset
void fn_8039CEF4(f32 farg0,f32 farg1,f32 farg2,f32 farg3);
#pragma pop
#pragma cplusplus off
void fn_8039D024(const f32 *arg0);
#pragma cplusplus reset
void fn_8039D024(const f32 *arg0);

#pragma cplusplus off
void fn_8039D0B4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039D0B4(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_8039D0D4(void);
#pragma cplusplus reset
void fn_8039D0D4(void);

#pragma push
#pragma optimization_level 3
#pragma cplusplus off
void fn_8039D200(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039D200(s32 arg0, s32 arg1);
#pragma pop
#pragma global_optimizer off
#pragma cplusplus off
void fn_8039D224(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
void fn_8039D224(s32 arg0,s32 arg1,s32 arg2);
#pragma global_optimizer reset

#pragma opt_common_subs off
#pragma cplusplus off
void fn_8039D260(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039D260(s32 arg0, s32 arg1, s32 arg2);
#pragma opt_common_subs reset

#pragma cplusplus off
void fn_8039D29C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039D29C(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8039D2CC(s32 arg0, f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_8039D2CC(s32 arg0, f32 farg0, f32 farg1);

#pragma cplusplus off
void fn_8039D30C(f64 farg0);
#pragma cplusplus reset
void fn_8039D30C(f64 farg0);

#pragma cplusplus off
void fn_8039D354(s32 arg0);
#pragma cplusplus reset
void fn_8039D354(s32 arg0);

#pragma cplusplus off
void fn_8039D364(s32 arg0);
#pragma cplusplus reset
void fn_8039D364(s32 arg0);

#pragma cplusplus off
void fn_8039D374(f32 farg0);
#pragma cplusplus reset
void fn_8039D374(f32 farg0);

#pragma cplusplus off
void fn_8039D388(s32 arg0);
#pragma cplusplus reset
void fn_8039D388(s32 arg0);

#pragma cplusplus off
void fn_8039D398(f32 farg0);
#pragma cplusplus reset
void fn_8039D398(f32 farg0);

#pragma cplusplus off
void fn_8039D3AC(s32 arg0);
#pragma cplusplus reset
void fn_8039D3AC(s32 arg0);

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_8039D3CC(s32 sel, f32 a, f32 b, f32 c, f32 d);
#pragma cplusplus reset
void fn_8039D3CC(s32 sel, f32 a, f32 b, f32 c, f32 d);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
void fn_8039D42C(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D42C(f32 x, f32 y);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
void fn_8039D504(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D504(f32 x, f32 y);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
void fn_8039D61C(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D61C(f32 x, f32 y);
#pragma pop

#pragma push
#pragma opt_lifetimes on
#pragma scheduling on
#pragma cplusplus off
void fn_8039D6F4(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D6F4(f32 x, f32 y);
#pragma pop

#pragma cplusplus off
void fn_8039D7EC(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D7EC(f32 x, f32 y);

#pragma cplusplus off
void fn_8039D8E4(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D8E4(f32 x, f32 y);

#pragma cplusplus off
void fn_8039D9DC(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039D9DC(f32 x, f32 y);

#pragma cplusplus off
void fn_8039DA94(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DA94(f32 x, f32 y);

#pragma cplusplus off
void fn_8039DB6C(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DB6C(f32 x, f32 y);

#pragma cplusplus off
void fn_8039DC24(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DC24(f32 x, f32 y);

#pragma cplusplus off
void fn_8039DCAC(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DCAC(f32 x, f32 y);

#pragma cplusplus off
void fn_8039DD34(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DD34(f32 x, f32 y);

#pragma cplusplus off
void fn_8039DDEC(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DDEC(f32 x, f32 y);

#pragma cplusplus off
void fn_8039DE74(f32 x, f32 y);
#pragma cplusplus reset
void fn_8039DE74(f32 x, f32 y);

#pragma cplusplus off
void fn_8039DEFC(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
void fn_8039DEFC(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

#pragma cplusplus off
f32 fn_8039DF18(f32 farg0);
#pragma cplusplus reset
f32 fn_8039DF18(f32 farg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
f32 fn_8039DF20(f32 farg0);
#pragma cplusplus reset
f32 fn_8039DF20(f32 farg0);
#pragma pop

#pragma cplusplus off
void fn_8039DF9C(f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_8039DF9C(f32 farg0, f32 farg1);

#pragma cplusplus off
f32 fn_8039DFA8(s32 arg0);
#pragma cplusplus reset
f32 fn_8039DFA8(s32 arg0);

#pragma cplusplus off
f32 fn_8039DFF4(s32 arg0);
#pragma cplusplus reset
f32 fn_8039DFF4(s32 arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_8039E040(f32 *arg0, f32 *arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_8039E040(f32 *arg0, f32 *arg1, s32 arg2);
#pragma pop

#pragma cplusplus off
f32 fn_8039E08C(s32 arg0);
#pragma cplusplus reset
f32 fn_8039E08C(s32 arg0);

#pragma cplusplus off
s32 fn_8039E0C4(void);
#pragma cplusplus reset
s32 fn_8039E0C4(void);

#pragma cplusplus off
s32 fn_8039E0FC(s32 arg0);
#pragma cplusplus reset
s32 fn_8039E0FC(s32 arg0);

#pragma cplusplus off
u64 fn_8039E10C(u64 seed);
#pragma cplusplus reset
u64 fn_8039E10C(u64 seed);

#pragma cplusplus off
f32 fn_8039E128(f32 farg0);
#pragma cplusplus reset
f32 fn_8039E128(f32 farg0);

#pragma cplusplus off
u64 fn_8039E1AC(u64 seed);
#pragma cplusplus reset
u64 fn_8039E1AC(u64 seed);

#pragma cplusplus off
s32 fn_8039E1C8(u32 arg0);
#pragma cplusplus reset
s32 fn_8039E1C8(u32 arg0);

#pragma dont_inline on
#pragma cplusplus off
void fn_8039E234(void);
#pragma cplusplus reset
void fn_8039E234(void);
#pragma dont_inline off

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_8039E270();
#pragma cplusplus reset
void fn_8039E270();
#pragma pop

#pragma dont_inline off

#pragma cplusplus off
void fn_8039E28C(void);
#pragma cplusplus reset
void fn_8039E28C(void);

#pragma dont_inline on
#pragma cplusplus off
void fn_8039E290(void *arg0);
#pragma cplusplus reset
void fn_8039E290(void *arg0);

#pragma cplusplus off
void fn_8039E29C(void *arg0);
#pragma cplusplus reset
void fn_8039E29C(void *arg0);

#pragma dont_inline off

#pragma cplusplus off
void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);

#pragma scheduling off
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_8039E2BC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039E2BC(s32 arg0, s32 arg1);
#pragma opt_lifetimes reset
#pragma scheduling reset

#pragma cplusplus off
void fn_8039E338(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039E338(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_8039E37C(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8039E37C(s32 arg0, s32 arg1);
#pragma pop

#pragma cplusplus off
void fn_8039E3D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8039E414(f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
void fn_8039E414(f32 *arg0, const f32 *arg1);

#pragma cplusplus off
void fn_8039E508(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_8039E508(void *arg0, void *arg1);

#pragma cplusplus off
void fn_8039E528(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039E528(void *arg0, const void *arg1);

#pragma cplusplus off
void fn_8039E544(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039E544(void *arg0, const void *arg1);

#pragma cplusplus off
void fn_8039E560(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039E560(void *arg0, const void *arg1);

#pragma cplusplus off
void fn_8039E5AC(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039E5AC(void *arg0, const void *arg1);

#pragma cplusplus off
M2C_UNK fn_8039E5C8(f32 *arg0, s32 mtx, f32 *arg2);
#pragma cplusplus reset
M2C_UNK fn_8039E5C8(f32 *arg0, s32 mtx, f32 *arg2);

#pragma cplusplus off
void fn_8039E6D0(f32 (*arg0)[4], s32 arg1, f32 (*arg2)[4], s32 arg3);
#pragma cplusplus reset
void fn_8039E6D0(f32 (*arg0)[4], s32 arg1, f32 (*arg2)[4], s32 arg3);

#pragma cplusplus off
void fn_8039E750(f32 *arg0, f32 *arg1, f32 *arg2);
#pragma cplusplus reset
void fn_8039E750(f32 *arg0, f32 *arg1, f32 *arg2);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_8039E820(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8039E820(s32 arg0, s32 arg1);

#pragma cplusplus off
M2C_UNK fn_8039E894(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8039E894(s32 arg0, s32 arg1);

#pragma cplusplus off
M2C_UNK fn_8039E908(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8039E908(s32 arg0, s32 arg1);

#pragma pop

#pragma cplusplus off
void fn_8039E97C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039E97C(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_8039E9C0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039E9C0(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_8039EA04(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039EA04(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

#pragma cplusplus off
void fn_8039EA48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void fn_8039EA48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus off
void fn_8039EAA8(s32 arg0, f32 arg1, f32 arg2, f32 arg3);
#pragma cplusplus reset
void fn_8039EAA8(s32 arg0, f32 arg1, f32 arg2, f32 arg3);

#pragma cplusplus off
void fn_8039EB40(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_8039EB40(void *arg0, const void *arg1);

#pragma cplusplus off
void fn_8039EBA4(void);
#pragma cplusplus reset
void fn_8039EBA4(void);

#pragma cplusplus off
void fn_8039EBA8(f32 *arg0, const f32 *arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039EBA8(f32 *arg0, const f32 *arg1, s32 arg2);

#pragma cplusplus off
void fn_8039EBD0(f32 *arg0, s32 arg1, const f32 *arg2);
#pragma cplusplus reset
void fn_8039EBD0(f32 *arg0, s32 arg1, const f32 *arg2);

#pragma cplusplus off
M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

#pragma dont_inline on
#pragma cplusplus off
void fn_8039EBFC(void);
#pragma cplusplus reset
void fn_8039EBFC(void);

#pragma cplusplus off
void fn_8039EC00(s32 *arg0, const s32 *arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039EC00(s32 *arg0, const s32 *arg1, s32 arg2);

#pragma cplusplus off
u32 fn_8039EC84(u16 *arg0, u32 arg1, u32 arg2, u32 arg3);
#pragma cplusplus reset
u32 fn_8039EC84(u16 *arg0, u32 arg1, u32 arg2, u32 arg3);

#pragma scheduling 750
#pragma cplusplus off
f32 fn_8039ECE0(const void *arg0, s32 arg1);
#pragma cplusplus reset
f32 fn_8039ECE0(const void *arg0, s32 arg1);
#pragma scheduling reset
typedef struct Curve8039EDB4 { u16 f0; u16 f2; u32 f4; u32 f8; } Curve8039EDB4;
typedef const Curve8039EDB4 *CurveArg8039EDB4;
#pragma cplusplus off
f32 fn_8039EDB4(CurveArg8039EDB4 arg0,s32 input,f32 time,f32 end);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_8039EF84(s32 dst, s32 arg1, f32 time, f32 scale);
#pragma cplusplus reset
void fn_8039EF84(s32 dst, s32 arg1, f32 time, f32 scale);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus off
void fn_8039F0B8(void);
#pragma cplusplus reset
void fn_8039F0B8(void);

#pragma dont_inline off

#pragma cplusplus off
void fn_8039F0EC(void);
#pragma cplusplus reset
void fn_8039F0EC(void);

#pragma cplusplus off
void fn_8039F0F0(f32 farg0, f32 farg1, const char *fmt, ...);
#pragma cplusplus reset
void fn_8039F0F0(f32 farg0, f32 farg1, const char *fmt, ...);

#pragma cplusplus off
void fn_8039F200(void);
#pragma cplusplus reset
void fn_8039F200(void);

#pragma cplusplus off
void fn_8039F204(void);
#pragma cplusplus reset
void fn_8039F204(void);

#pragma cplusplus off
void fn_8039F210(void);
#pragma cplusplus reset
void fn_8039F210(void);

#pragma cplusplus off
s32 fn_8039F21C(void);
#pragma cplusplus reset
s32 fn_8039F21C(void);

#pragma cplusplus off
void fn_8039F224(s32 arg0);
#pragma cplusplus reset
void fn_8039F224(s32 arg0);

#pragma cplusplus off
s32 fn_8039F22C(void);
#pragma cplusplus reset
s32 fn_8039F22C(void);

#pragma cplusplus off
void fn_8039F234(s32 arg0);
#pragma cplusplus reset
void fn_8039F234(s32 arg0);

#pragma cplusplus off
s32 fn_8039F23C(void);
#pragma cplusplus reset
s32 fn_8039F23C(void);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8039F244(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
#pragma cplusplus reset
void fn_8039F244(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8039F364(s32 arg0);
#pragma cplusplus reset
void fn_8039F364(s32 arg0);

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_8039F3DC(void);
#pragma cplusplus reset
void fn_8039F3DC(void);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8039F59C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 *str);
#pragma cplusplus reset
s32 fn_8039F59C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 *str);
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus off
void fn_8039F67C(void *arg0, const void *arg1, s32 arg2);
#pragma cplusplus reset
void fn_8039F67C(void *arg0, const void *arg1, s32 arg2);

#pragma cplusplus off
void fn_8039F728(f32 *arg0, const f32 *arg1, const f32 *arg2);
#pragma cplusplus reset
void fn_8039F728(f32 *arg0, const f32 *arg1, const f32 *arg2);

#pragma cplusplus off
void fn_8039F7B4(f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
void fn_8039F7B4(f32 *arg0, const f32 *arg1);

#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling 750
#pragma push
#pragma scheduling 745
#pragma cplusplus off
void fn_8039F828(f32 *m, const f32 *q);
#pragma cplusplus reset
void fn_8039F828(f32 *m, const f32 *q);
#pragma pop
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma peephole reset

#pragma cplusplus off
void fn_8039F8DC(f32 * __restrict out, f32 * __restrict m, s32 *order);
#pragma cplusplus reset
void fn_8039F8DC(f32 * __restrict out, f32 * __restrict m, s32 *order);

#pragma cplusplus off
void fn_8039FAA4(f32 *out, void *m);
#pragma cplusplus reset
void fn_8039FAA4(f32 *out, void *m);

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FB14(s32 *out, void *q);
#pragma cplusplus reset
void fn_8039FB14(s32 *out, void *q);

#pragma cplusplus off
void fn_8039FBA4(f32 *out, f32 * __restrict angles);
#pragma cplusplus reset
void fn_8039FBA4(f32 *out, f32 * __restrict angles);

#pragma global_optimizer off
#pragma use_lmw_stmw off
#pragma cplusplus off
void fn_8039FD14(f32 *dst, s32 * __restrict angles);
#pragma cplusplus reset
void fn_8039FD14(f32 *dst, s32 * __restrict angles);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma dont_inline reset
#pragma cplusplus off
s32 fn_8039FE3C(void);
#pragma cplusplus reset
s32 fn_8039FE3C(void);

#pragma cplusplus off
void fn_8039FE44(void);
#pragma cplusplus reset
void fn_8039FE44(void);

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE48(void);
#pragma cplusplus reset
void fn_8039FE48(void);
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE4C(void);
#pragma cplusplus reset
void fn_8039FE4C(void);
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE50(void);
#pragma cplusplus reset
void fn_8039FE50(void);
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE5C(void);
#pragma cplusplus reset
void fn_8039FE5C(void);
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE68(void);
#pragma cplusplus reset
void fn_8039FE68(void);
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE80(void);
#pragma cplusplus reset
void fn_8039FE80(void);

#pragma cplusplus off
void fn_8039FE84(s32 arg0);
#pragma cplusplus reset
void fn_8039FE84(s32 arg0);

#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FE98(void);
#pragma cplusplus reset
void fn_8039FE98(void);
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FEB0(void);
#pragma cplusplus reset
void fn_8039FEB0(void);

#pragma cplusplus off
void fn_8039FEB4(void);
#pragma cplusplus reset
void fn_8039FEB4(void);

#pragma cplusplus off
void fn_8039FF04(void);
#pragma cplusplus reset
void fn_8039FF04(void);

#pragma cplusplus off
void fn_8039FF08(s32 arg0);
#pragma cplusplus reset
void fn_8039FF08(s32 arg0);

#pragma cplusplus off
void fn_8039FF68(void);
#pragma cplusplus reset
void fn_8039FF68(void);

#pragma cplusplus off
void fn_8039FF90(void);
#pragma cplusplus reset
void fn_8039FF90(void);
#pragma dont_inline off

#pragma cplusplus off
void fn_8039FF94(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039FF94(s32 arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8039FFA0(u32 arg0);
#pragma cplusplus reset
s32 fn_8039FFA0(u32 arg0);

#pragma cplusplus off
void fn_8039FFC4(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8039FFC4(s32 arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8039FFD8(s32 arg0);
#pragma cplusplus reset
s32 fn_8039FFD8(s32 arg0);

#pragma dont_inline on
#pragma cplusplus off
void fn_8039FFEC(void);
#pragma cplusplus reset
void fn_8039FFEC(void);

#pragma cplusplus off
void fn_803A0020(void);
#pragma cplusplus reset
void fn_803A0020(void);

#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_803A0054(void);
#pragma cplusplus reset
void fn_803A0054(void);
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_803A0058(void);
#pragma cplusplus reset
void fn_803A0058(void);
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
void fn_803A0070(void);
#pragma cplusplus reset
void fn_803A0070(void);

#pragma global_optimizer off
#pragma cplusplus off
void fn_803A0088(void);
#pragma cplusplus reset
void fn_803A0088(void);
#pragma global_optimizer reset
#pragma cplusplus off
void fn_803A0234(const s32 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_803A0234(const s32 *arg0, s32 arg1, s32 arg2);

#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_803A0434(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A0434(s32 arg0, s32 arg1);

#pragma dont_inline off

#pragma cplusplus off
void fn_803A0484(void);
#pragma cplusplus reset
void fn_803A0484(void);

#pragma cplusplus off
void fn_803A0488(void);
#pragma cplusplus reset
void fn_803A0488(void);

#pragma cplusplus off
void fn_803A04C4(void);
#pragma cplusplus reset
void fn_803A04C4(void);

#pragma cplusplus off
void fn_803A04C8(void);
#pragma cplusplus reset
void fn_803A04C8(void);

#pragma cplusplus off
void fn_803A0504(s32 arg0);
#pragma cplusplus reset
void fn_803A0504(s32 arg0);

#pragma cplusplus off
void fn_803A0514(s32 arg0);
#pragma cplusplus reset
void fn_803A0514(s32 arg0);

#pragma cplusplus off
s32 fn_803A0520(void);
#pragma cplusplus reset
s32 fn_803A0520(void);

#pragma cplusplus off
s32 fn_803A0560(void);
#pragma cplusplus reset
s32 fn_803A0560(void);

#pragma cplusplus off
void fn_803A05A4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A05A4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma cplusplus on
extern "C" s32 fn_803A05B4(u32 *destination, const Texture05B4 *input);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A0718(void *arg0);
#pragma cplusplus reset
s32 fn_803A0718(void *arg0);

#pragma cplusplus off
void fn_803A0730(s32 arg0);
#pragma cplusplus reset
void fn_803A0730(s32 arg0);

#pragma cplusplus off
void fn_803A0768(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A0768(void *arg0, void *arg1);
#pragma dont_inline on

#pragma cplusplus off
void fn_803A091C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A091C(s32 arg0, s32 arg1);
#pragma dont_inline on

#pragma cplusplus off
void fn_803A0AD0(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A0AD0(void *arg0, void *arg1);
#pragma dont_inline on

#pragma cplusplus off
void fn_803A0C68(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_803A0C68(void *arg0, const void *arg1);

#pragma cplusplus off
s32 fn_803A0C8C(s32 arg0,s32 arg1,f32 farg0);
#pragma cplusplus reset
s32 fn_803A0C8C(s32 arg0,s32 arg1,f32 farg0);

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_803A0DFC(const f32 *arg0);
#pragma cplusplus reset
s32 fn_803A0DFC(const f32 *arg0);
#pragma global_optimizer reset

#pragma cplusplus off
u32 fn_803A0E70(u32 arg0, u32 arg1);
#pragma cplusplus reset
u32 fn_803A0E70(u32 arg0, u32 arg1);

#pragma cplusplus off
void fn_803A0ED0(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803A0F2C(void *arg0, const void *arg1, const void *arg2, f32 farg0);
#pragma cplusplus reset
void fn_803A0F2C(void *arg0, const void *arg1, const void *arg2, f32 farg0);

#pragma dont_inline on
#pragma cplusplus off
void fn_803A1010(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
void fn_803A1010(M2C_UNK arg0, M2C_UNK arg1);

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_803A1018(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);
#pragma cplusplus reset
void fn_803A1018(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);
#pragma pop
#pragma cplusplus off
f32 fn_803A10FC(const f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
f32 fn_803A10FC(const f32 *arg0, const f32 *arg1);

void PSVECNormalize(f32 *, f32 *);
extern f32 lbl_80575C10;
#pragma cplusplus off
M2C_UNK fn_803A1100(f32 *arg0, f32 *arg1);
#pragma cplusplus reset
M2C_UNK fn_803A1100(f32 *arg0, f32 *arg1);

#pragma cplusplus off
f32 fn_803A1194(const f32 *arg0);
#pragma cplusplus reset
f32 fn_803A1194(const f32 *arg0);

#pragma cplusplus off
void fn_803A11D0(f32 *arg0, const f32 *arg1, const f32 *arg2);
#pragma cplusplus reset
void fn_803A11D0(f32 *arg0, const f32 *arg1, const f32 *arg2);

#pragma cplusplus off
void fn_803A1240(f32 *arg0, const f32 *arg1, const f32 *arg2);
#pragma cplusplus reset
void fn_803A1240(f32 *arg0, const f32 *arg1, const f32 *arg2);

#pragma cplusplus off
void fn_803A12B0(f32 *arg0, const f32 *arg1, f32 s);
#pragma cplusplus reset
void fn_803A12B0(f32 *arg0, const f32 *arg1, f32 s);

#pragma cplusplus off
void fn_803A1308(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t);
#pragma cplusplus reset
void fn_803A1308(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t);

#pragma cplusplus off
void fn_803A1350(void);
#pragma cplusplus reset
void fn_803A1350(void);

#pragma cplusplus off
void fn_803A1354(void);
#pragma cplusplus reset
void fn_803A1354(void);

#pragma cplusplus off
void fn_803A1358(M2C_UNK arg0);
#pragma cplusplus reset
void fn_803A1358(M2C_UNK arg0);

#pragma cplusplus off
s32 fn_803A1360(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A1360(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_803A13A4(void *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803A13A4(void *arg0, u8 *arg1);

#pragma cplusplus off
void fn_803A1454(void);
#pragma cplusplus reset
void fn_803A1454(void);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_803A1458(f32 *arg0, const f32 *arg1);
#pragma cplusplus reset
void fn_803A1458(f32 *arg0, const f32 *arg1);
#pragma pop

#pragma cplusplus off
void fn_803A15A0(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
void fn_803A15A0(M2C_UNK arg0, M2C_UNK arg1);

#pragma cplusplus off
void fn_803A15A8(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15A8(void *arg0, void *arg1);

#pragma cplusplus off
void fn_803A15B4(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15B4(void *arg0, void *arg1);

#pragma cplusplus off
void fn_803A15C0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A15C0(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_803A15CC(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
void fn_803A15CC(M2C_UNK arg0, M2C_UNK arg1);

#pragma cplusplus off
void fn_803A15D4(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15D4(void *arg0, void *arg1);

#pragma cplusplus off
void fn_803A15E0(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15E0(void *arg0, void *arg1);

#pragma cplusplus off
void fn_803A15EC(s32 arg0, void *arg1);
#pragma cplusplus reset
void fn_803A15EC(s32 arg0, void *arg1);

#pragma dont_inline off
#pragma cplusplus off
void fn_803A15F8(void *arg0);
#pragma cplusplus reset
void fn_803A15F8(void *arg0);

#pragma global_optimizer on
#pragma optimization_level 3
#pragma opt_propagation off
#pragma cplusplus off
s32 fn_803A1608(u32 *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803A1608(u32 *arg0, u8 *arg1);
#pragma opt_propagation reset
#pragma optimization_level reset
#pragma global_optimizer reset

#pragma cplusplus off
void fn_803A1734(void *arg0);
#pragma cplusplus reset
void fn_803A1734(void *arg0);

#pragma cplusplus off
void fn_803A1744(s32 arg0, void **arg1, f32 farg2);
#pragma cplusplus reset
void fn_803A1744(s32 arg0, void **arg1, f32 farg2);

#pragma cplusplus off
void fn_803A1754(void *arg0);
#pragma cplusplus reset
void fn_803A1754(void *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void * fn_803A1818(void);
#pragma cplusplus reset
void * fn_803A1818(void);

#pragma cplusplus off
void fn_803A1824(void);
#pragma cplusplus reset
void fn_803A1824(void);

#pragma cplusplus off
void * fn_803A1888(s32 arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803A1888(s32 arg0, s32 arg1);

#pragma pop

#pragma cplusplus off
s32 fn_803A1930(void);
#pragma cplusplus reset
s32 fn_803A1930(void);

#pragma cplusplus off
void fn_803A1938(void);
#pragma cplusplus reset
void fn_803A1938(void);

#pragma cplusplus off
s32 fn_803A193C(void *arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_803A193C(void *arg0, s32 arg1, void *arg2);

#pragma cplusplus off
void * fn_803A1974(void *arg0);
#pragma cplusplus reset
void * fn_803A1974(void *arg0);

#pragma cplusplus off
s32 fn_803A19DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A19DC(s32 arg0, s32 arg1);

#pragma global_optimizer on
#pragma cplusplus off
void fn_803A1B84(void *arg0);
#pragma cplusplus reset
void fn_803A1B84(void *arg0);
#pragma global_optimizer reset

#pragma dont_inline on
#pragma cplusplus off
void fn_803A1BF8(void);
#pragma cplusplus reset
void fn_803A1BF8(void);
#pragma dont_inline off

#pragma cplusplus off
void * fn_803A1BFC(void *arg0);
#pragma cplusplus reset
void * fn_803A1BFC(void *arg0);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_803A1C64(s32 *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803A1C64(s32 *arg0, u8 *arg1);
#pragma pop
#pragma cplusplus off
void fn_803A1CF4(s32 *arg0);
#pragma cplusplus reset
void fn_803A1CF4(s32 *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_803A1CFC(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_803A1CFC(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_803A1D6C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A1D6C(void *arg0, s32 arg1);

#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_803A1DDC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A1DDC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A1DE0(void *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A1DE0(void *arg0, u32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A1E58(void *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A1E58(void *arg0, u32 arg1);

#pragma cplusplus off
void fn_803A1ED4(void *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A1ED4(void *arg0, u32 arg1);

#pragma cplusplus off
void fn_803A1F4C(void *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A1F4C(void *arg0, u32 arg1);

#pragma cplusplus off
void fn_803A1F94(void *arg0,u32 arg1);
#pragma cplusplus reset
void fn_803A1F94(void *arg0,u32 arg1);
#pragma dont_inline on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma pop

#pragma cplusplus off
void fn_803A2124(s32 arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A2124(s32 arg0, u32 arg1);

#pragma cplusplus off
void fn_803A219C(s16 *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A219C(s16 *arg0, u32 arg1);

#pragma optimize_for_size on
#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_803A21D0(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_803A21D0(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A23F0(void *arg0,u32 arg1);
#pragma cplusplus reset
void fn_803A23F0(void *arg0,u32 arg1);
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma cplusplus off
void fn_803A24F4(s32 arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A24F4(s32 arg0, u32 arg1);

#pragma cplusplus off
void fn_803A256C(s16 *arg0, u32 arg1);
#pragma cplusplus reset
void fn_803A256C(s16 *arg0, u32 arg1);

#pragma optimize_for_size on
#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_803A25A0(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_803A25A0(void *arg0, s32 arg1);
#pragma dont_inline reset
#pragma optimize_for_size reset

#pragma cplusplus off
void fn_803A27C0(void);
#pragma cplusplus reset
void fn_803A27C0(void);

#pragma cplusplus off
s32 fn_803A27C4(s32 arg0);
#pragma cplusplus reset
s32 fn_803A27C4(s32 arg0);

#pragma dont_inline on
#pragma cplusplus off
void fn_803A27D4(s32 arg0);
#pragma cplusplus reset
void fn_803A27D4(s32 arg0);

#pragma cplusplus off
void fn_803A27DC(s32 *arg0, u8 *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A27DC(s32 *arg0, u8 *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A288C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, s32 (*arg6)(s32, s32));
#pragma cplusplus reset
void fn_803A288C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, s32 (*arg6)(s32, s32));

#pragma use_lmw_stmw on
#pragma cplusplus off
M2C_UNK fn_803A2944(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma cplusplus reset
M2C_UNK fn_803A2944(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_803A2A44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A2A44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma cplusplus off
void fn_803A2A4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A2A4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma cplusplus off
void fn_803A2A54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
void fn_803A2A54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A2A5C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, u32 (*arg6)(s32, s32));
#pragma cplusplus reset
void fn_803A2A5C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, u32 (*arg6)(s32, s32));
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803A2B38(s32 arg0, s32 **arg1);
#pragma cplusplus reset
s32 fn_803A2B38(s32 arg0, s32 **arg1);

#pragma cplusplus off
s32 fn_803A2B58(s32 arg0, u16 **arg1);
#pragma cplusplus reset
s32 fn_803A2B58(s32 arg0, u16 **arg1);

#pragma cplusplus off
s32 fn_803A2BC8(s32 arg0, u8 **arg1);
#pragma cplusplus reset
s32 fn_803A2BC8(s32 arg0, u8 **arg1);

#pragma cplusplus off
s32 fn_803A2C1C(s32 arg0, u16 **arg1);
#pragma cplusplus reset
s32 fn_803A2C1C(s32 arg0, u16 **arg1);

#pragma dont_inline off

#pragma cplusplus off
s32 fn_803A2C60(void);
#pragma cplusplus reset
s32 fn_803A2C60(void);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A2C68(s32 arg0);
#pragma cplusplus reset
s32 fn_803A2C68(s32 arg0);
#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803A2C8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)(s32, s32, s32, s32, s32, s32, s32), s32 arg7);
#pragma cplusplus reset
void fn_803A2C8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)(s32, s32, s32, s32, s32, s32, s32), s32 arg7);

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
void fn_803A2D3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), void (*arg5)());
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2D3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), void (*arg5)());
#pragma cplusplus reset
void fn_803A2D3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), void (*arg5)());
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus off
void fn_803A2EE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2EE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2EE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2F24(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2F24(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F24(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2F4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2F4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2F9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2F9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2F9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2FB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2FB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2FB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2FC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2FC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2FC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_803A2FD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A2FD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803A2FD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A2FEC(u32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A2FEC(u32 arg0);
#pragma cplusplus reset
s32 fn_803A2FEC(u32 arg0);
#pragma pop
#pragma cplusplus off
s32 fn_803A3000(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A3000(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A3000(s32 arg0, s32 arg1);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A3028(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A3028(s32 arg0);
#pragma cplusplus reset
s32 fn_803A3028(s32 arg0);
#pragma pop

#pragma cplusplus off
s32 fn_803A3048(void *arg0, u32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A3048(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_803A3048(void *arg0, u32 arg1);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A30BC(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A30BC(s32 arg0);
#pragma cplusplus reset
s32 fn_803A30BC(s32 arg0);
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A310C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A310C(void *arg0);
#pragma cplusplus reset
s32 fn_803A310C(void *arg0);
#pragma pop

#pragma cplusplus off
s32 fn_803A317C(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A317C(s32 arg0);
#pragma cplusplus reset
s32 fn_803A317C(s32 arg0);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_803A31D4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A31D4(void *arg0);
#pragma cplusplus reset
s32 fn_803A31D4(void *arg0);
#pragma pop
#pragma cplusplus off
void fn_803A3230(void *arg0, u16 *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A3230(void *arg0, u16 *arg1);
#pragma cplusplus reset
void fn_803A3230(void *arg0, u16 *arg1);

#pragma cplusplus off
u8 fn_803A326C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_803A326C(void *arg0);
#pragma cplusplus reset
u8 fn_803A326C(void *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
u8 fn_803A3290(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_803A3290(void *arg0);
#pragma cplusplus reset
u8 fn_803A3290(void *arg0);
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_803A32C0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A32C0(void *arg0);
#pragma cplusplus reset
void fn_803A32C0(void *arg0);

#pragma cplusplus off
s32 fn_803A32C4(u16 *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A32C4(u16 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A32C4(u16 *arg0, void *arg1);

#pragma cplusplus off
s32 fn_803A33DC(s32 arg0, s32 arg1, void (*arg2)());
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A33DC(s32 arg0, s32 arg1, void (*arg2)());
#pragma cplusplus reset
s32 fn_803A33DC(s32 arg0, s32 arg1, void (*arg2)());

#pragma cplusplus off
s32 fn_803A3450(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A3450(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A3450(s32 arg0, s32 arg1);

#pragma cplusplus off
s32 fn_803A351C(void *arg0, u32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A351C(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_803A351C(void *arg0, u32 arg1);

#pragma pop

#pragma cplusplus off
s32 fn_803A3590(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A3590(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3590(void *arg0, void *arg1);

#pragma cplusplus off
s32 fn_803A3628(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A3628(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A36C0(f32 *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A36C0(f32 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A36C0(f32 *arg0, void *arg1);
#pragma pop

/* (no pragma here: a `#pragma peephole on` would change what the later `#pragma peephole reset` restores) */
/* the high byte of a byte-swapped halfword, bit-reversed: in one expression mwcc's peephole folds the mask+shift of
   the first four terms into one rlwinm but keeps rlwinm+srawi for the last four, as in the ROM */
s32 fn_803A36C0(f32 *arg0, void *arg1) {
    u16 sp8;
    s32 x;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    sp8 = *(u16 *)arg1;
    x = __lhbrx(&sp8, 0);
    *arg0 = (f32)(((x & 0x8000) >> 15) + ((x & 0x4000) >> 13) + ((x & 0x2000) >> 11) + ((x & 0x1000) >> 9) +
                  ((x & 0x800) >> 7) + ((x & 0x400) >> 5) + ((x & 0x200) >> 3) + ((x & 0x100) >> 1));
    return 1;
}

#pragma cplusplus off
void fn_803A3764(s32 high,u32 low,void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A3764(s32 high,u32 low,void *arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A3C7C(u64 *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A3CF4(u64 *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A3CF4(u64 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A3CF4(u64 *arg0, void *arg1) {
    extern const u32 lbl_803DB968[4];
    union {
        u64 q;
        u32 w[2];
    } v;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v.q = SwapU64Tmp(*arg0);
    M2C_FIELD(arg1, s32 *, 0x80) = ((const s32 *)lbl_803DB968)[v.q & 3];
    M2C_FIELD(arg1, s32 *, 0x84) = ((const s32 *)lbl_803DB968)[(((u64)v.w[0] << 32 | v.w[1]) >> 2) & 3];
    return 1;
}
#pragma opt_lifetimes reset

#pragma cplusplus off
s32 fn_803A3D7C(u16 *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A3D7C(u16 *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A3DBC(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A3E4C(u16 *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A3EA0(u16 *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A3F08(u16 *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A3F60(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A3FC8(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4050(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A40D8(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4160(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A41E8(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A41F4(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A4200(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A420C(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4218(u8 *arg0, const u16 *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A42A4(u16 *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A42A4(u16 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803A42A4(u16 *arg0, void *arg1) {

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    if (*arg0 == 0) {
        M2C_FIELD(arg1, s16 *, 6) = 0;
        M2C_FIELD(arg1, f32 *, 0x70) = 0.0f;
    } else {
        M2C_FIELD(arg1, s16 *, 6) = *arg0 - 1;
        M2C_FIELD(arg1, f32 *, 0x70) = 1.0f;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_803A42F4(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A42F4(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A437C(u16 *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A43C4(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A43D0(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A43DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A43E8(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A43F4(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A4400(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A440C(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A4418(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A4424(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
u32 fn_803A4430(u32 arg0, u32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A444C(void *arg0,u32 count,s32 indices);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4AD4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4AE8(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4B28(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A4B68(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A4B74(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4B80(u32 arg0, const u16 *arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4BB0(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4F18(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A4FF4(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A504C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A5154(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A52A4(s32 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A52C8(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
u8 fn_803A5324(u32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_803A5324(u32 arg0);
#pragma cplusplus reset
u8 fn_803A5324(u32 arg0) {
    return (arg0 >> 2U) & 0xF;
}

#pragma cplusplus off
void fn_803A532C(void *arg0, u32 *arg1, s32 arg2, f32 (*arg3)(u32));
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A532C(void *arg0, u32 *arg1, s32 arg2, f32 (*arg3)(u32));
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A532C(void *arg0, u32 *arg1, s32 arg2, f32 (*arg3)(u32));
#pragma cplusplus reset
void fn_803A532C(void *arg0, u32 *arg1, s32 arg2, f32 (*arg3)(u32)) {
    f32 w[4];
    f32 sum;
    s32 i;

    sum = 0.0f;
    for (i = 0; i < arg2 - 1; i++) {
        w[i] = arg3(arg1[i]);
        sum += w[i];
    }
    w[i++] = 1.0f - sum;
    for (; i < 4; i++) {
        w[i] = 0.0f;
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
#pragma cplusplus off
s32 fn_803A5454(s32 arg0, u32 *arg1, u8 arg2, f32 (*arg3)(s32));
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A5594(s32 arg0, s32 arg1, f32 (*arg2)(s32));
#pragma cplusplus reset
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

/* ---- merged from text_803A5770.c ---- */

#pragma cplusplus off
f32 fn_803A5770(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A5770(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A5770(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A5770(s32 arg0);
#pragma cplusplus reset
f32 fn_803A5770(s32 arg0) {

    return (f32) (arg0 & ~0x3F) / 8388608.0f;
}

#pragma cplusplus off
f32 fn_803A57A4(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A57A4(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A57A4(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A57A4(s32 arg0);
#pragma cplusplus reset
f32 fn_803A57A4(s32 arg0) {

    return (f32) (arg0 & ~0x3F) / 32768.0f;
}

/* ---- merged from text_803A57D8.c ---- */

#pragma cplusplus off
f32 fn_803A57D8(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A57D8(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A57D8(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A57D8(s32 arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
u8 fn_803A57EC(u32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_803A57EC(u32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_803A57EC(u32 arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A57F4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A57F4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A57F4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A57F4(void *arg0);
#pragma cplusplus reset
void fn_803A57F4(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) 0.0f;
}
#pragma cplusplus off
void fn_803A580C(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A580C(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A580C(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A580C(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A580C(void);
#pragma cplusplus reset
void fn_803A580C(void) {
}
#pragma pop

#pragma cplusplus off
void fn_803A5810(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5810(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5810(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5810(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5810(void *arg0);
#pragma cplusplus reset
void fn_803A5810(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 4) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 8) = (f32) 0.0f;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_803A5824(void *arg0, u8 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5824(void *arg0, u8 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5824(void *arg0, u8 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5824(void *arg0, u8 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5824(void *arg0, u8 arg1);
#pragma cplusplus reset
void fn_803A5824(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x30) = arg1;
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
    M2C_FIELD(arg0, s8 *, 0x32) = 0;
    M2C_FIELD(arg0, s8 *, 0x33) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) 1.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}
#pragma pop

#pragma cplusplus off
void fn_803A5854(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5854(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5854(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5854(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A5854(void *arg0);
#pragma cplusplus reset
void fn_803A5854(void *arg0) {
    extern s32 lbl_80570C28;
    if ((u32) ((u32) M2C_FIELD(arg0, u32 *, 0x38) >> 0x18U) < 0xC8U) {
        lbl_80570C28 += 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x3C) > 1.0f) {
        lbl_80570C28 += 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x40) > 1.0f) {
        lbl_80570C28 += 1;
    }
}

/* ---- merged from text_803A58AC.c ---- */

#pragma cplusplus off
f32 fn_803A58AC(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A58AC(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A58AC(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A58AC(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A58AC(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803A58AC(s32 arg0, s32 arg1);
#pragma cplusplus reset
f32 fn_803A58AC(s32 arg0, s32 arg1) {
    f32 var_f1;

    if (lbl_80570C2C) {
        var_f1 = 0.0f;
    }
    var_f1 = (f32) arg0 / 4096.0f;
    if (var_f1 > 2.0f) {
        var_f1 = (f32) arg0 / 4096.0f;
    }
    return var_f1;
}
#pragma peephole reset

/* ---- merged from text_803A5904.c ---- */
#pragma cplusplus off
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A5904(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    M2C_UNK fn_803A5454(s32, u32 *, u8, f32 (*)(s32));
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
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
        ir = (s32)(255.0f * c[0]);
        ig = (s32)(255.0f * fg);
        M2C_FIELD(arg0, u32 *, 0x38) = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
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
#pragma cplusplus off
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A5A88(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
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
        ir = (s32)(255.0f * c[0]);
        ig = (s32)(255.0f * fg);
        M2C_FIELD(arg0, u32 *, 0x38) = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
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
#pragma cplusplus off
s32 fn_803A5C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A5C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A5C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A5C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A5C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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

/* ---- merged from text_803A5CBC.c ---- */

#pragma cplusplus off
M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5CBC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A5E60(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A580C();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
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

/* ---- merged from text_803A6004.c ---- */

#pragma cplusplus off
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A60BC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A61CC(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A62DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_803A6394(s32 arg0, s32 arg1, s32 arg2) {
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
        ir = (s32)(255.0f * c[0]);
        ig = (s32)(255.0f * fg);
        M2C_FIELD(arg0, u32 *, 0x38) = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
            (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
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
#pragma cplusplus off
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A6508(s32 arg0,s32 arg1,s32 arg2) {
void fn_8039EBFC();
void fn_803A5810();
void fn_803A580C();
void fn_803A57F4();
void fn_803A5854();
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
ir = (s32)(255.0f * c[0]);
ig = (s32)(255.0f * fg);
M2C_FIELD(arg0, u32 *, 0x38) = (((ig & 0xFF) << 8) | (ir & 0xFF)) |
    (((s32)(255.0f * c[3]) << 24) | (((s32)(255.0f * fb) & 0xFF) << 16));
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
#pragma cplusplus off
s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A667C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6734(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6874(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A69B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6A6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6B6C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6D24(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6E0C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A6EF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A6FAC(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7084(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A715C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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

/* ---- merged from text_803A7214.c ---- */

#pragma push
#pragma push
#pragma opt_strength_reduction off
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7214(void *arg0, const u32 *arg1, const void *arg2);
#pragma cplusplus reset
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

/* ---- merged from text_803A73D0.c ---- */
#pragma dont_inline on
#pragma opt_strength_reduction reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A73D0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A7484(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A752C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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

/* ---- merged from text_803A75E4.c ---- */

#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_803A75E4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039EBFC();
    void fn_803A57F4();
    void fn_803A5854();
    f32 fn_803A58AC();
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

/* ---- merged from text_803A7760.c ---- */

#pragma cplusplus off
s32 fn_803A7760(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A7760(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A7760(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A7760(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A780C(void *arg0,void *arg1,u32 unused);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A780C(void *arg0,void *arg1,u32 unused);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A780C(void *arg0,void *arg1,u32 unused);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803A7A7C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7A7C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7A7C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7A7C(void *arg0);
#pragma cplusplus reset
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
        M2C_FIELD(e[i], f32 *, 0x60) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x54) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x58) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x5c) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x80) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x74) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x78) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x7c) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x70) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x64) = 0.0f;
        M2C_FIELD(e[i], f32 *, 0x68) = 0.0f;
        M2C_FIELD(e[i], f32 *, 0x6c) = 0.0f;
        M2C_FIELD(e[i], f32 *, 0x90) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x84) = 0.0f;
        M2C_FIELD(e[i], f32 *, 0x88) = 0.0f;
        M2C_FIELD(e[i], f32 *, 0x8c) = 0.0f;
        M2C_FIELD(e[i], f32 *, 0xa4) = 0.0f;
        M2C_FIELD(e[i], f32 *, 0xa0) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x94) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x98) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0x9c) = 1.0f;
        M2C_FIELD(e[i], s32 *, 0xb8) = 1;
        M2C_FIELD(e[i], s32 *, 0xbc) = 1;
        M2C_FIELD(e[i], s32 *, 0xc0) = 1;
        M2C_FIELD(e[i], s32 *, 0xac) = 1;
        M2C_FIELD(e[i], s32 *, 0xb0) = 0;
        M2C_FIELD(e[i], s32 *, 0xb4) = 1;
        M2C_FIELD(e[i], f32 *, 0xc4) = 0.0f;
        M2C_FIELD(e[i], f32 *, 0xc8) = 0.0f;
        M2C_FIELD(e[i], f32 *, 0xcc) = 1.0f;
        M2C_FIELD(e[i], f32 *, 0xd0) = 1.0f;
        M2C_FIELD(e[i], s32 *, 0xdc) = 0;
        M2C_FIELD(e[i], s32 *, 0xe0) = 0;
        M2C_FIELD(e[i], f32 *, 0xe4) = 0.0f;
    }
}

#pragma cplusplus off
s32 fn_803A7B8C(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A7B8C(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A7B8C(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A7B8C(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A7E00(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7E00(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7E00(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma global_optimizer off
#pragma cplusplus off
void fn_803A7E60(void *arg0, u32 *arg1, void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7E60(void *arg0, u32 *arg1, void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A7E60(void *arg0, u32 *arg1, void *arg2);
#pragma cplusplus reset
void fn_803A7E60(void *arg0, u32 *arg1, void *arg2) {
 u32 v3, v2, v1;
 s32 again;
 u32 index=0;
 s32 done=0;
 u32 size1=M2C_FIELD(arg0,u32*,0x1D0);
 u32 size2=M2C_FIELD(arg0,u32*,0x1D4);
 u32 *p; u32 cmd; u32 kind; s32 valid; u32 *q; struct { u32 v; } n1,n3;
 do {
  p=arg1+index;
  cmd=0x9000;
  if(p) {v1=p[3]; cmd=__lwbrx(&v1,0);}
  if((cmd&0x9000)==0x9000) done=1;
  kind=cmd&15;
  switch(kind) {
   case 0: goto valid_command;
   case 1: index+=4; q=(u32 *)((u8 *)arg1+(index<<2)); n1.v=0; if(q) {v2=*q; n1.v=__lwbrx(&v2,0);} index+=n1.v<<2; goto valid_command;
   case 2: index+=16; goto valid_command;
   case 3: index+=8; q=(u32 *)((u8 *)arg1+(index<<2)); n3.v=0; if(q) {v3=*q; n3.v=__lwbrx(&v3,0);} index+=n3.v<<4; goto valid_command;
   case 4: index+=24; goto valid_command;
   case 8: index+=size1; goto valid_command;
   case 9: case 10: index+=size2; goto valid_command;
   default: valid=0; break;
  }
  goto checked_command;
valid_command: valid=1;
checked_command: if(!valid) break;
  if(kind-9<=1U) goto do910;
  if(kind==2) goto do2;
  if(kind==8) goto do8;
  goto tail;
do2: fn_803A780C(arg0,p,cmd); goto tail;
do8: if(!fn_803A5154(arg0,(s32)p,cmd,0)) return; goto tail;
do910: if(!fn_803A5154(arg0,(s32)p,cmd,1)) return;
tail:
  if(!done && index<0x1000) again=1; else again=0;
 } while(again);
}

#pragma pop

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_803A8004(void *arg0, u8 *data, u32 size);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A8004(void *arg0, u8 *data, u32 size);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A8004(void *arg0, u8 *data, u32 size);
#pragma cplusplus reset
void fn_803A8004(void *arg0, u8 *data, u32 size) {
    u8 buf[0x4008];
    VifStateA9C20 s;
    s32 out[9]; u32 colWord,rowWord,maskWord,word;
    const u8 *src; u8 *dst; s32 *values;
    u32 hdr; s32 vl,vn,n2,samples,kind,cl;
    s32 num,valid,more,i,na,nb,ba,bb; s32 wl,q,r,prod,bits,rem;
    u32 lowa,low2; const u8 *p2; u32 t7,t6,t5,t4,t3,t2,t1,t0,mask;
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
    s.selectors[0] = 0;
    s.selectors[1] = 0;
    s.selectors[2] = 0;
    s.selectors[3] = 0;
    s.selectors[4] = 0;
    s.selectors[5] = 0;
    s.selectors[6] = 0;
    s.selectors[7] = 0;
    s.selectors[8] = 0;
    s.selectors[9] = 0;
    s.selectors[10] = 0;
    s.selectors[11] = 0;
    s.selectors[12] = 0;
    s.selectors[13] = 0;
    s.selectors[14] = 0;
    s.selectors[15] = 0;
    s.maskSet = 0;
    s.row[0] = 0;
    s.row[1] = 0;
    s.row[2] = 0;
    s.row[3] = 0;
    s.rowSet = 0;
    s.col[0] = 0;
    s.col[1] = 0;
    s.col[2] = 0;
    s.col[3] = 0;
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
case 0x01000000: lowa=st->immediate; st->cycleSet=1; st->cl=lowa&255; st->wl=(lowa>>8)&255; p+=4; goto success;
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
t0=mask; t0&=3;
st->selectors[0]=t0;
t1=mask; t1>>=2; t1&=3;
st->selectors[1]=t1;
t2=mask; t2>>=4; t2&=3;
st->selectors[2]=t2;
t3=mask; t3>>=6; t3&=3;
st->selectors[3]=t3;
t4=mask; t4>>=8; t4&=3;
st->selectors[4]=t4;
t5=mask; t5>>=10; t5&=3;
st->selectors[5]=t5;
t6=mask; t6>>=12; t6&=3;
st->selectors[6]=t6;
st->selectors[7]=(mask>>14)&3;
t0=mask; t0>>=16; t0&=3;
st->selectors[8]=t0;
t1=mask; t1>>=18; t1&=3;
st->selectors[9]=t1;
t2=mask; t2>>=20; t2&=3;
st->selectors[10]=t2;
t3=mask; t3>>=22; t3&=3;
st->selectors[11]=t3;
t4=mask; t4>>=24; t4&=3;
st->selectors[12]=t4;
t5=mask; t5>>=26; t5&=3;
st->selectors[13]=t5;
t6=mask; t6>>=28; t6&=3;
st->selectors[14]=t6;
t7=mask; t7>>=30;
st->selectors[15]=t7;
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
na=st->immediate;if(!na)na=65536; ba=na*16;p+=4;if(ba>0)p+=ba;goto success;
case 0x51000000:
nb=st->immediate;if(!nb)nb=65536; bb=nb*16;p+=4;if(bb>0)p+=bb;goto success;
default:
outp=out;
if((hdr&0x60000000)==0x60000000) {
cl=s.cl;
low2=st->immediate;n2=st->num;
outp[0]=kind&0x10000000;outp[1]=kind&0x0F000000;
vn=(u32)kind>>26&3;vl=(u32)kind>>24&3;outp[2]=vn;outp[3]=vl;
outp[4]=low2&0x8000;outp[5]=low2&0x4000;outp[6]=low2&1023;outp[7]=(low2<<2)&0xFFC;outp[8]=n2;
{
if(cl<0 || (wl=s.wl)<0 || vn<0 || vl<0 || n2<0) { bytes=0; goto size_done; }
if(cl>=wl) samples=n2;
else { q=n2/wl; r=n2%wl; samples=cl*q; if(r>cl) r=cl; samples+=r; }
prod=samples*(32>>vl); bits=prod*(vn+1); rem=bits%32; if(rem) bits+=32-rem; bytes=bits/8;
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
p2=st->next;
if((u32)(p2-st->data)<st->size) {st->current=p2;more=1;}else more=0;
    } while(more);
}

#pragma use_lmw_stmw reset
#pragma pop

/* ---- merged from text_803A87C8.c ---- */
/* the parameter types of fn_803A966C (defined at the end of the file), for its callers below */
typedef struct LightSrc803A966C { f32 pos[3]; s32 id; s32 color[3]; } LightSrc803A966C;
typedef struct Light803A966C { f32 pos[3]; f32 unk0C; f32 color[3]; u8 unk1C[0x38 - 0x1C]; s32 flag; u8 unk3C[0x4C - 0x3C]; s32 id; } Light803A966C;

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
#pragma cplusplus off
void fn_803A87C8(void *arg0,void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A8CBC(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void * fn_803A8CD8(void *arg0, const void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A8D24(void *arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A8E50(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A8EA8(M2C_UNK arg0, M2C_UNK arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A8EB0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A902C(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A9124(void *arg0,s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A922C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A942C(s32 *arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803A94F8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803A95B0(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A95B0(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_803A95B0(void *arg0, void *arg1) {
    void fn_803A966C(Light803A966C *, const LightSrc803A966C *);
    if ((arg0 != NULL) && (arg1 != NULL)) {
        fn_803A966C((Light803A966C *)arg0, (const LightSrc803A966C *)arg1);
        fn_803A5824(arg0, fn_803A57EC(M2C_FIELD(arg1, u32 *, 0xC)));
    }
}

#pragma cplusplus off
void fn_803A9610(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A9610(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803A9610(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_803A9610(s32 arg0, s32 arg1) {
    void fn_803A966C(Light803A966C *, const LightSrc803A966C *);
    s32 fn_803A5594(s32, s32, f32 (*)(s32));
    if ((arg0 != 0) && (arg1 != 0)) {
        fn_803A966C((Light803A966C *)arg0, (const LightSrc803A966C *)arg1);
        fn_803A5594(arg0, arg1 + 0x20, fn_803A57D8);
    }
}

/* ---- merged from text_803A966C.c ---- */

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
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset
void fn_803A966C(Light803A966C *d, const LightSrc803A966C *s)
{
    void fn_803A580C();
    void fn_803A57F4();
    s32 i;

    if (d && s) {
        for (i = 0; i < 3; i++) d->pos[i] = s->pos[i];
        for (i = 0; i < 3; i++) d->color[i] = s->color[i] / 32768.0f;
        d->flag = -1;
        fn_803A580C(d);
        fn_803A57F4(d);
        d->id = s->id;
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
#pragma cplusplus off
s32 fn_803A9750(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803A9750(s32 arg0, s32 arg1);
#pragma pop

#pragma push
#pragma auto_inline off
#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803A9758(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A9758(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_803A9758(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803A97E0(s32 arg0, void *arg1, s32 arg2, u8 *arg3, s32 arg4);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A97E0(s32 arg0, void *arg1, s32 arg2, u8 *arg3, s32 arg4);
#pragma cplusplus reset
s32 fn_803A97E0(s32 arg0, void *arg1, s32 arg2, u8 *arg3, s32 arg4);

#pragma cplusplus off
s32 fn_803A9860(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A9860(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);
#pragma cplusplus reset
s32 fn_803A9860(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);

#pragma scheduling 7400
#pragma cplusplus off
s32 fn_803A9AE4(s32 arg0, s32 arg1, const void *arg2, u8 *arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A9AE4(s32 arg0, s32 arg1, const void *arg2, u8 *arg3);
#pragma cplusplus reset
s32 fn_803A9AE4(s32 arg0, s32 arg1, const void *arg2, u8 *arg3);
#pragma scheduling reset
#pragma pop

#pragma cplusplus off
s32 fn_803A9B84(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A9B84(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_803A9C20(s32 arg0,s32 arg1,s32 state,const u8 *data,s32 count);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803A9C20(s32 arg0,s32 arg1,s32 state,const u8 *data,s32 count);
#pragma cplusplus reset
s32 fn_803A9C20(s32 arg0,s32 arg1,s32 state,const u8 *data,s32 count);

#pragma cplusplus off
s32 fn_803AA360(s32 arg0, s32 arg1, s32 arg2, const u8 *data, s32 size);
#pragma cplusplus reset
s32 fn_803AA360(s32 arg0, s32 arg1, s32 arg2, const u8 *data, s32 size);

#pragma push
#pragma scheduling on
#pragma global_optimizer on
#pragma cplusplus off
s32 fn_803AA400(void *arg0, const void *arg1);
#pragma cplusplus reset
s32 fn_803AA400(void *arg0, const void *arg1);
#pragma dont_inline on
#pragma pop

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_803AA5C4(void *arg0, u32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_803AA5C4(void *arg0, u32 arg1, void *arg2);

#pragma cplusplus off
s32 fn_803AA668(void *arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803AA668(void *arg0, u32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_803AA760(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803AA760(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_803AA978(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_803AA978(s32 arg0);
#pragma pop

#pragma pop
#pragma cplusplus off
s32 fn_803AA9C0(void);
#pragma cplusplus reset
s32 fn_803AA9C0(void);

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_803AA9CC(void *arg0);
#pragma cplusplus reset
void fn_803AA9CC(void *arg0);
#pragma pop
#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_803AABF8(void *arg0);
#pragma cplusplus reset
void fn_803AABF8(void *arg0);
#pragma pop

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_803AAD04(void *arg0);
#pragma cplusplus reset
void fn_803AAD04(void *arg0);
#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_803AAF30(void *arg0);
#pragma cplusplus reset
void fn_803AAF30(void *arg0);
#pragma pop

#pragma cplusplus off
void fn_803AB03C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_803AB03C(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw reset
#pragma cplusplus off
void fn_803AB0E0(void *arg0);
#pragma cplusplus reset
void fn_803AB0E0(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803AB124(void *arg0);
#pragma cplusplus reset
s32 fn_803AB124(void *arg0);
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803AB394(u8 *arg0);
#pragma cplusplus reset
s32 fn_803AB394(u8 *arg0);

#pragma cplusplus off
void * fn_803AB3DC(u8 *arg0, u32 arg1);
#pragma cplusplus reset
void * fn_803AB3DC(u8 *arg0, u32 arg1);

#pragma cplusplus off
s32 fn_803AB440(void *arg0);
#pragma cplusplus reset
s32 fn_803AB440(void *arg0);

#pragma dont_inline on
#pragma cplusplus off
s32 fn_803AB474(void *arg0);
#pragma cplusplus reset
s32 fn_803AB474(void *arg0);

#pragma cplusplus off
s32 fn_803AB48C(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803AB48C(s32 arg0, s32 arg1);

#pragma dont_inline off

#pragma cplusplus off
void fn_803AB4B8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803AB4B8(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_803AB4EC(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_803AB4EC(void *arg0, u32 arg1);

#pragma cplusplus off
s32 fn_803AB520(void *arg0, const void *arg1);
#pragma cplusplus reset
s32 fn_803AB520(void *arg0, const void *arg1);

#pragma cplusplus off
void fn_803AB584(void *arg0);
#pragma cplusplus reset
void fn_803AB584(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" u8 lbl_80439F68[];
extern "C" u8 lbl_803DF4E0[];
extern "C" void * fn_803AB5C0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803AB6A4(void *arg0);
#pragma cplusplus reset
s32 fn_803AB6A4(void *arg0);

#pragma cplusplus off
void fn_803AB6AC(void *arg0);
#pragma cplusplus reset
void fn_803AB6AC(void *arg0);

#pragma cplusplus off
void fn_803AB704(void *arg0);
#pragma cplusplus reset
void fn_803AB704(void *arg0);

#pragma cplusplus off
void fn_803AB75C(void *arg0);
#pragma cplusplus reset
void fn_803AB75C(void *arg0);

#pragma cplusplus off
void fn_803AB7BC(void *arg0);
#pragma cplusplus reset
void fn_803AB7BC(void *arg0);

#pragma cplusplus off
void fn_803AB814(void *arg0);
#pragma cplusplus reset
void fn_803AB814(void *arg0);

#pragma cplusplus off
u8 * fn_803AB86C(u8 *arg0, u8 *arg1);
#pragma cplusplus reset
u8 * fn_803AB86C(u8 *arg0, u8 *arg1);

#pragma cplusplus off
u8 * fn_803AB950(u8 *arg0, u8 *arg1);
#pragma cplusplus reset
u8 * fn_803AB950(u8 *arg0, u8 *arg1);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void * fn_803ABA38(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void * fn_803ABB74(void *arg0, u32 arg1);
#pragma cplusplus reset
void * fn_803ABB74(void *arg0, u32 arg1);

#pragma cplusplus off
void * fn_803ABBE4(void *arg0, u32 arg1, void *arg2);
#pragma cplusplus reset
void * fn_803ABBE4(void *arg0, u32 arg1, void *arg2);

#pragma pop
#pragma cplusplus off
void fn_803ABC60(void);
#pragma cplusplus reset
void fn_803ABC60(void);

#pragma cplusplus off
void fn_803ABC64(void);
#pragma cplusplus reset
void fn_803ABC64(void);

#pragma cplusplus off
void fn_803ABC68(void);
#pragma cplusplus reset
void fn_803ABC68(void);

#pragma cplusplus off
void fn_803ABC6C(void);
#pragma cplusplus reset
void fn_803ABC6C(void);

#pragma cplusplus off
void fn_803ABC70(void);
#pragma cplusplus reset
void fn_803ABC70(void);

#pragma cplusplus off
void fn_803ABC74(void);
#pragma cplusplus reset
void fn_803ABC74(void);

#pragma cplusplus off
void fn_803ABC78(void);
#pragma cplusplus reset
void fn_803ABC78(void);

#pragma cplusplus off
void fn_803ABC7C(void);
#pragma cplusplus reset
void fn_803ABC7C(void);

#pragma cplusplus off
s32 fn_803ABC80(void);
#pragma cplusplus reset
s32 fn_803ABC80(void);

#pragma cplusplus off
s32 fn_803ABC88(void);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803ABDD8(s32 arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_803AC148(StringRep803AC148 **arg0, s32 arg1, s8 arg2);
#pragma cplusplus reset
void fn_803AC148(StringRep803AC148 **arg0, s32 arg1, s8 arg2);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus off
void fn_803AC2D4(s32 *out, s32 *src, s32 size);
#pragma cplusplus reset
void fn_803AC2D4(s32 *out, s32 *src, s32 size);

#pragma cplusplus off
void fn_803AC3A0(s32 *out, s32 *src, s32 size);
#pragma cplusplus reset
void fn_803AC3A0(s32 *out, s32 *src, s32 size);

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_803AC458(s32 arg0, char *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803AC458(s32 arg0, char *arg1, s32 arg2);
#pragma global_optimizer reset
#pragma cplusplus off
void fn_803AC57C(s32 *out, const s32 *src, const s32 *other);
#pragma cplusplus reset
void fn_803AC57C(s32 *out, const s32 *src, const s32 *other);

#pragma cplusplus off
void fn_803AC664(s32 arg0, s32 arg1, ...);
#pragma cplusplus reset
void fn_803AC664(s32 arg0, s32 arg1, ...);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803AC6F0(s32 self, s32 fmt, void *args);
#pragma cplusplus reset
void fn_803AC6F0(s32 self, s32 fmt, void *args);
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma cplusplus off
s32 fn_803AC888(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args);
#pragma cplusplus reset
s32 fn_803AC888(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args);

#pragma cplusplus off
void fn_803AC8AC(s32 arg0, s32 arg1, ...);
#pragma cplusplus reset
void fn_803AC8AC(s32 arg0, s32 arg1, ...);

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803AC938(s32 *arg0, const char *arg1, va_list arg2);
#pragma cplusplus reset
void fn_803AC938(s32 *arg0, const char *arg1, va_list arg2);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803ACA8C(void **arg0);
#pragma cplusplus reset
void fn_803ACA8C(void **arg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_803ACC50(void **arg0);
#pragma cplusplus reset
void fn_803ACC50(void **arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803ACD20(s32 arg0, s32 size);
#pragma cplusplus reset
s32 fn_803ACD20(s32 arg0, s32 size);
#pragma pop

#pragma cplusplus off
s32 fn_803ACD98(s32 arg0, const void *data, s32 size, s32 reserve);
#pragma cplusplus reset
s32 fn_803ACD98(s32 arg0, const void *data, s32 size, s32 reserve);

#pragma cplusplus off
s32 fn_803ACE58(s32 arg0, s32 arg1, s32 reserve);
#pragma cplusplus reset
s32 fn_803ACE58(s32 arg0, s32 arg1, s32 reserve);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803ACF1C(void *arg0, void *arg1, void *arg2, s32 arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803ACF94(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803ACF94(void *arg0, void *arg1, s32 arg2);

#pragma cplusplus off
void fn_803AD000(void *arg0);
#pragma cplusplus reset
void fn_803AD000(void *arg0);

#pragma cplusplus off
void * fn_803AD01C(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803AD01C(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_803AD05C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803AD05C(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_803AD064(void *arg0, void *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_803AD1AC(void *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD1AC(void *arg0, u8 *arg1);

#pragma cplusplus off
s32 fn_803AD1E8(u8 *arg0, const u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD1E8(u8 *arg0, const u8 *arg1);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void * fn_803AD26C(void *arg0);
#pragma cplusplus reset
void * fn_803AD26C(void *arg0);
#pragma pop

#pragma cplusplus off
s32 fn_803AD27C(s32 arg0, const u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD27C(s32 arg0, const u8 *arg1);

#pragma cplusplus off
s32 fn_803AD31C(u32 *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD31C(u32 *arg0, u8 *arg1);

#pragma cplusplus off
s32 fn_803AD36C(u8 **arg0);
#pragma cplusplus reset
s32 fn_803AD36C(u8 **arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_803AD38C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803AD38C(void *arg0, s32 arg1);
#pragma pop

s32 fn_803AD38C(void *arg0, s32 arg1);
#pragma cplusplus off
s64 fn_803AD394(u8 **arg0);
#pragma cplusplus reset
s64 fn_803AD394(u8 **arg0);

#pragma cplusplus off
s32 fn_803AD450(s32 *arg0);
#pragma cplusplus reset
s32 fn_803AD450(s32 *arg0);

#pragma cplusplus off
s32 fn_803AD4A0(s32 *arg0);
#pragma cplusplus reset
s32 fn_803AD4A0(s32 *arg0);

#pragma cplusplus off
s32 fn_803AD524(s32 *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803AD524(s32 *arg0, u8 *arg1);

#pragma cplusplus off
u64 fn_803AD5E0(s32 *arg0, s32 arg1);
#pragma cplusplus reset
u64 fn_803AD5E0(s32 *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
u64 fn_803AD6E0(s32 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
u64 fn_803AD6E0(s32 *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset

#pragma cplusplus off
u64 fn_803AD7F8(s32 *arg0);
#pragma cplusplus reset
u64 fn_803AD7F8(s32 *arg0);

#pragma dont_inline on
#pragma cplusplus off
u64 fn_803AD888(s32 *arg0, s32 arg1);
#pragma cplusplus reset
u64 fn_803AD888(s32 *arg0, s32 arg1);
#pragma dont_inline reset

#pragma cplusplus off
u64 fn_803AD9B8(s32 *arg0);
#pragma cplusplus reset
u64 fn_803AD9B8(s32 *arg0);

#pragma cplusplus off
s32 fn_803ADA40(s32 *arg0);
#pragma cplusplus reset
s32 fn_803ADA40(s32 *arg0);

#pragma cplusplus off
s64 fn_803ADAB8(s32 *arg0, s32 arg1);
#pragma cplusplus reset
s64 fn_803ADAB8(s32 *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_803ADB7C(s32 *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803ADB7C(s32 *arg0, s32 arg1);

#pragma cplusplus off
void fn_803ADC1C(u8 **arg0, void *arg1, s32 type, u8 *value);
#pragma cplusplus reset
void fn_803ADC1C(u8 **arg0, void *arg1, s32 type, u8 *value);

#pragma cplusplus off
s32 fn_803ADC94(u8 **arg0, s32 *out, u8 *p);
#pragma cplusplus reset
s32 fn_803ADC94(u8 **arg0, s32 *out, u8 *p);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803ADD20(s32 *arg0, s32 *out, s32 arg2);
#pragma cplusplus reset
s32 fn_803ADD20(s32 *arg0, s32 *out, s32 arg2);
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803ADDD4(u8 **arg0, s32 *out, u8 *p);
#pragma cplusplus reset
s32 fn_803ADDD4(u8 **arg0, s32 *out, u8 *p);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803ADE54(u8 **arg0, s32 *out, u8 *p);
#pragma cplusplus reset
s32 fn_803ADE54(u8 **arg0, s32 *out, u8 *p);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_803ADEE8(s32 *arg0, s32 *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803ADEE8(s32 *arg0, s32 *arg1, s32 arg2);
#pragma pop

#pragma cplusplus off
void * fn_803ADFC8(void *arg0, u32 arg1);
#pragma cplusplus reset
void * fn_803ADFC8(void *arg0, u32 arg1);

#pragma cplusplus off
u8 * fn_803ADFFC(u8 **arg0, u8 *p, s32 size);
#pragma cplusplus reset
u8 * fn_803ADFFC(u8 **arg0, u8 *p, s32 size);

#pragma use_lmw_stmw on
#pragma cplusplus off
void * fn_803AE0A4(StringBucketTable *self, u8 *input, u8 *buffer, s32 capacity);
#pragma cplusplus reset
void * fn_803AE0A4(StringBucketTable *self, u8 *input, u8 *buffer, s32 capacity);
#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_803AE2F0(s32 arg0,s32 arg1,u8 *arg2);
#pragma cplusplus reset
s32 fn_803AE2F0(s32 arg0,s32 arg1,u8 *arg2);
#pragma pop
#pragma cplusplus off
s32 fn_803AE348(StringBucketTable *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_803AE348(StringBucketTable *arg0, u8 *arg1);

#pragma push
#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_803AE4B4(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803AE4B4(void *arg0, void *arg1);
#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803AE6B4(s32 arg0,s32 buffer,u8 *arg2);
#pragma cplusplus reset
s32 fn_803AE6B4(s32 arg0,s32 buffer,u8 *arg2);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803AE7C4(s32 arg0,s32 arg1,u8 *arg2);
#pragma cplusplus reset
s32 fn_803AE7C4(s32 arg0,s32 arg1,u8 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803AEA3C(s32 arg0, u8 *arg1, u8 *arg2, void *arg3);
#pragma cplusplus reset
s32 fn_803AEA3C(s32 arg0, u8 *arg1, u8 *arg2, void *arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803AEB8C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803AEB8C(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3);

#pragma cplusplus off
s32 fn_803AECAC(void *arg0);
#pragma cplusplus reset
s32 fn_803AECAC(void *arg0);

#pragma cplusplus off
f32 fn_803AED40(void *arg0);
#pragma cplusplus reset
f32 fn_803AED40(void *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_803AEDE8(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_803AEDE8(void *arg0);
#pragma pop

#pragma cplusplus off
void fn_803AEE30(void *arg0);
#pragma cplusplus reset
void fn_803AEE30(void *arg0);

#pragma cplusplus off
void * fn_803AEEB8(void *arg0);
#pragma cplusplus reset
void * fn_803AEEB8(void *arg0);

#pragma cplusplus off
void * fn_803AEFB4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803AEFB4(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_803AEFF4(void *arg0,s32 arg1);
#pragma cplusplus reset
void * fn_803AEFF4(void *arg0,s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_803AF1FC(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_803AF1FC(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_803AF2B4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803AF2B4(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_803AF2EC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_803AF2EC(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_803AF3A8(void *arg0);
#pragma cplusplus reset
s32 fn_803AF3A8(void *arg0);

#pragma cplusplus off
void * fn_803AF3B0(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803AF3B0(void *arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus off
void fn_803AF448(void *arg0);
#pragma cplusplus reset
void fn_803AF448(void *arg0);
#pragma dont_inline reset

#pragma cplusplus off
void * fn_803AF4B4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803AF4B4(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803AF53C(void *arg0, const char *arg1, s32 *arg2);
#pragma cplusplus reset
void fn_803AF53C(void *arg0, const char *arg1, s32 *arg2);
#pragma use_lmw_stmw reset

#pragma push
#pragma cplusplus off
#pragma force_active on
/* tentative definitions (mwcc emits them in reverse order); lbl_80570C2C is read as a const object */
__declspec(section ".sdata") const s32 lbl_80570C2C;  /* 0x80570C2C */
s32 lbl_80570C28;  /* 0x80570C28 */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma force_active on
#pragma explicit_zero_data on
const u32 lbl_803DB968[4] = {
    1, 0, 1, 0
};  /* 0x803DB968 size 0x10 */
#pragma pop
