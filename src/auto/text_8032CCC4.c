/* Functions from 0x8032CCC4 to 0x8032F1B0, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct Pooled8032CCC4 { virtual ~Pooled8032CCC4(); };
extern "C" void MEMFreeToAllocator(void *, void *);
extern "C" void *lbl_804E73B8[];
extern "C" void * lbl_80424174[];
extern "C" void fn_80325210(void *);
extern "C" void fn_803250B0(void *);
extern "C" void fn_80215728(void *, void (*)(void *), s32, s32);
extern "C" void fn_8032A3F0(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
struct VObj8032 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(s32);
    virtual void slot4();
    virtual void slot5();
    virtual s32 slot6(s32);
    virtual void slot7(s32, s32);
    virtual s32 slot8(s32);
    virtual void slot9(s32, s32);
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual s32 slot14(s32, s32);
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25(void *, void *, u8);
    virtual void slot26(void *, void *, void *, u8);
    virtual void slot27(void *, void *, void *, u8);
    virtual void slot28(void *, void *, void *, u8);
};
extern "C" M2C_UNK fn_8032AD00(void *, s32);
extern "C" M2C_UNK fn_8032AE90(void *, s32);
extern "C" s32 fn_8032AF70(void *, s32);
extern "C" s32 fn_80325150(void *, s32);
extern "C" M2C_UNK fn_8032AFF0(void *, s32, s32, s32);
#pragma cplusplus reset

typedef struct Color8032CCC4 {
    u8 c[4];
} Color8032CCC4;

typedef struct Obj8032CCC4 {
    u8 pad0[0xE4];
    Color8032CCC4 colors[1];
} Obj8032CCC4;

typedef struct Rect8032 {
    f32 x0;
    f32 x1;
    f32 y0;
    f32 y1;
} Rect8032;

#pragma cplusplus on
struct Vec2f8032 {
    f32 x;
    f32 y;

    Vec2f8032() {}
    Vec2f8032(f32 a, f32 b) : x(a), y(b) {}
    Vec2f8032(const Vec2f8032 &o) {
        x = o.x;
        y = o.y;
    }
    Vec2f8032 &operator=(const Vec2f8032 &o) {
        x = o.x;
        y = o.y;
        return *this;
    }
};

extern "C" Vec2f8032 fn_8032A1C0(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off
void *fn_8032CCD0(void *arg0,void *arg1,void *arg2) {
 void fn_8032A2D0(void *,void *,void *);
 void fn_80327390(void *);void fn_803251F0(void *);
 void fn_80215630(void *,void (*)(void*),void (*)(void*),s32,s32);
 void fn_80325260(void*,u8);void fn_803253F0(void*,void*,u8);
 void *MEMAllocFromAllocator(void*,s32);void *fn_803273A0(void*,void*,void*);
 u32 *offsets;s32 count;s32 ofs;u32 *table;s32 i; u8 *block;void *colors;u8 *entry;void *p;void *data;
 fn_8032A2D0(arg0,arg1,arg2);
 colors=(u8*)arg0+0xE4;M2C_FIELD(arg0,void**,0)=lbl_80424174;
 fn_80215630(colors,fn_80327390,fn_803250B0,4,4);fn_803251F0((u8*)colors+0x10);
 M2C_FIELD(arg0,f32*,0xD4)=M2C_FIELD(arg1,f32*,0x4C);
 table=(u32*)(M2C_FIELD(arg2,u8**,8)+12);
 M2C_FIELD(arg0,f32*,0xD8)=M2C_FIELD(arg1,f32*,0x50);
 M2C_FIELD(arg0,f32*,0xDC)=M2C_FIELD(arg1,f32*,0x54);
 M2C_FIELD(arg0,f32*,0xE0)=M2C_FIELD(arg1,f32*,0x58);
 block=(u8*)arg1+M2C_FIELD(arg1,u32*,0x60);
 M2C_FIELD(arg0,u32*,0xE4)=M2C_FIELD(block,u32*,0);
 M2C_FIELD(arg0,u32*,0xE8)=M2C_FIELD(block,u32*,4);
 M2C_FIELD(arg0,u32*,0xEC)=M2C_FIELD(block,u32*,8);
 M2C_FIELD(arg0,u32*,0xF0)=M2C_FIELD(block,u32*,12);
 if(block[0x12]) { count=8;if(block[0x12]<=8)count=block[0x12];
 fn_80325260((u8*)arg0+0xF4,(u8)count);
 if(M2C_FIELD(arg0,u8*,0xF4))fn_803253F0((u8*)arg0+0xF4,block+0x14,(u8)count);
 }
 p=MEMAllocFromAllocator(lbl_804E73B8[0],0x5C);
 if(p) {data=M2C_FIELD(arg2,u8**,8)+table[M2C_FIELD(block,u16*,0x10)];if(p)p=fn_803273A0(p,data,arg2);M2C_FIELD(arg0,void**,0x28)=p;}
 M2C_FIELD(arg0,u8*,0x100)=0;M2C_FIELD(arg0,void**,0xFC)=0;
 if(M2C_FIELD(arg1,u8*,0x5C)) {
 p=MEMAllocFromAllocator(lbl_804E73B8[0],(M2C_FIELD(arg1,u8*,0x5C)*8)&0x7F8);
 M2C_FIELD(arg0,void**,0xFC)=p;
 if(p) {
 M2C_FIELD(arg0,u8*,0x100)=M2C_FIELD(arg1,u8*,0x5C);
 offsets=(u32*)((u8*)arg1+M2C_FIELD(arg1,u32*,0x64));
 for(i=0,ofs=0;i<M2C_FIELD(arg0,u8*,0x100);offsets++,ofs+=8,i++){
 entry=(u8*)arg1+*offsets;
 M2C_FIELD(M2C_FIELD(arg0,u8**,0xFC),u8*,ofs)=entry[2];
 M2C_FIELD(M2C_FIELD(arg0,u8**,0xFC)+ofs,void**,4)=0;
 p=MEMAllocFromAllocator(lbl_804E73B8[0],0x5C);
 if(p){data=M2C_FIELD(arg2,u8**,8)+table[M2C_FIELD(entry,u16*,0)];if(p)p=fn_803273A0(p,data,arg2);M2C_FIELD(M2C_FIELD(arg0,u8**,0xFC)+ofs,void**,4)=p;}
 }
 }}
 return arg0;
}
#pragma cplusplus on
#pragma global_optimizer reset

extern "C" void *fn_8032CEE0(void *arg0, s32 arg1) {
s32 ofs,i;
Pooled8032CCC4 *child;
void *colors;
if(arg0 != NULL) {
M2C_FIELD(arg0,void**,0)=lbl_80424174;
if(M2C_FIELD(arg0,void**,0xfc)!=NULL) {
for(i=0,ofs=0;i<M2C_FIELD(arg0,u8*,0x100);ofs+=8,i++) {
child=M2C_FIELD(M2C_FIELD(arg0,u8**,0xfc)+ofs,Pooled8032CCC4**,4);
child->~Pooled8032CCC4();
MEMFreeToAllocator(lbl_804E73B8[0],M2C_FIELD(M2C_FIELD(arg0,u8**,0xfc)+ofs,void**,4));
}
MEMFreeToAllocator(lbl_804E73B8[0],M2C_FIELD(arg0,void**,0xfc));
}
child=M2C_FIELD(arg0,Pooled8032CCC4**,0x28);
if(child!=NULL && M2C_FIELD(child,u8*,0x54)==0) {
child->~Pooled8032CCC4();
MEMFreeToAllocator(lbl_804E73B8[0],M2C_FIELD(arg0,void**,0x28));
M2C_FIELD(arg0,void**,0x28)=NULL;
}
fn_80325210((u8*)arg0+0xf4);
colors=(u8*)arg0+0xe4;
if(colors!=NULL) fn_80215728(colors,fn_803250B0,4,4);
fn_8032A3F0(arg0,0);
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus on

extern "C" s32 fn_8032D030(void *arg0, s32 arg1, s32 arg2) {
    struct It { u8 *p; } it, end;
    s32 ofs;
    s32 i;
    s32 ret;

    if (M2C_FIELD(arg0, u8 **, 0x28) != NULL && fn_80325150(M2C_FIELD(arg0, u8 **, 0x28) + 4, arg1) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x28);
    }
    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        if (fn_80325150(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, u8 **, 4) + 4, arg1) != 0) {
            return M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + i * 8, s32 *, 4);
        }
    }
    if (arg2 != 0) {
        it.p = M2C_FIELD(arg0, u8 **, 0x14);
        end.p = (u8 *)arg0 + 0x14;
        while (it.p != end.p) {
            ret = ((VObj8032 *)(it.p - 4))->slot14(arg1, 1);
            if (ret != 0) {
                return ret;
            }
            it.p = *(u8 **)it.p;
        }
    }
    return 0;
}
#pragma cplusplus reset

extern "C" s32 fn_8032D130(void *arg0, s32 arg1) {
    s32 ret;
    s32 ofs;
    s32 i;

    ret = fn_8032AF70(arg0, arg1);
    if (ret != 0) {
        return ret;
    }
    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        ret = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot6(arg1);
        if (ret != 0) {
            return ret;
        }
    }
    return 0;
}

extern "C" void fn_8032D1E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ofs;
    s32 i;

    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot7(arg1, arg2);
    }
    fn_8032AFF0(arg0, arg1, arg2, arg3);
}
#pragma cplusplus reset

void fn_8032D280(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0xE4);
}

void fn_8032D2A0(Obj8032CCC4 *arg0, s32 arg1, const Color8032CCC4 *arg2) {
    arg0->colors[arg1].c[0] = arg2->c[0];
    arg0->colors[arg1].c[1] = arg2->c[1];
    arg0->colors[arg1].c[2] = arg2->c[2];
    arg0->colors[arg1].c[3] = arg2->c[3];
}

u8 fn_8032D2D0(Obj8032CCC4 *arg0, u32 arg1) {
    return arg0->colors[arg1 >> 2].c[arg1 & 3];
}

void fn_8032D2F0(void *arg0, u32 arg1, u8 arg2) {
    ((u8 *)((s32 *)((u8 *)arg0 + 0xE4) + (arg1 >> 2)))[arg1 & 3] = arg2;
}

#pragma cplusplus on
extern "C" Rect8032 fn_8032F060(void *, s32, void *);
extern "C" u64 fn_8032B1C0(void *);
extern "C" void fn_8032D310(void *arg0) {
typedef union Word { u64 v; struct {u32 hi,lo;} p; } Word;
Rect8032 rect;
Rect8032 tmpRect;
Word value, temp;
((VObj8032 *)arg0)->slot22();
tmpRect=fn_8032F060(arg0,M2C_FIELD(arg0,u8 *,0x100),M2C_FIELD(arg0,void **,0xFC));
rect=tmpRect;
temp.v=fn_8032B1C0(arg0);
value.p=temp.p;
((VObj8032 *)arg0)->slot25(&value,&rect,M2C_FIELD(arg0,u8 *,0xCE));
switch(M2C_FIELD(arg0,u8 *,0x100)) {
case 1: ((VObj8032 *)arg0)->slot26(&value,M2C_FIELD(arg0,void **,0xFC),&rect,M2C_FIELD(arg0,u8 *,0xCE));break;
case 4: ((VObj8032 *)arg0)->slot27(&value,M2C_FIELD(arg0,void **,0xFC),&rect,M2C_FIELD(arg0,u8 *,0xCE));break;
case 8: ((VObj8032 *)arg0)->slot28(&value,M2C_FIELD(arg0,void **,0xFC),&rect,M2C_FIELD(arg0,u8 *,0xCE));break;
}
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8032D450(void *arg0, s32 arg1) {
    s32 ofs;
    s32 i;

    fn_8032AD00(arg0, arg1);
    if ((M2C_FIELD(arg0, u8 *, 0xCF) & 1) || !(arg1 & 1)) {
        for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot5();
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8032D4E0(void *arg0, s32 arg1) {
    s32 ofs;
    s32 i;

    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot3(arg1);
    }
    fn_8032AE90(arg0, arg1);
}

struct Sub8032D570 {
    virtual void v00();
    virtual s32 v0C(s32, u8);
};
extern "C" s32 fn_80325490(void *, u8);
extern "C" void fn_80325540(s32, u8);
extern "C" void fn_80325B90(void *, void *, u8, s32, void *, u8);

extern "C" void fn_8032D570(void *arg0, Vec2f8032 *arg1, Rect8032 *arg2, u8 arg3) {
    f32 sx;
    f32 sy;
    f32 px;
    f32 py;
    f32 sp[4];
    void *p;
    s32 ret;
    s32 val;
    u8 e5;

    ret = M2C_FIELD(arg0, Sub8032D570 **, 0x28)->v0C(fn_80325490((void *)((s32) arg0 + 0xE4), arg3), arg3);
    fn_80325540(ret, M2C_FIELD(arg0, u8 *, 0xF5));
    if (ret != 0) {
        p = (u8 *) arg0 + 0xE4;
    } else {
        p = NULL;
    }
    val = M2C_FIELD(arg0, s32 *, 0xF8);
    e5 = M2C_FIELD(arg0, u8 *, 0xF5);
    sy = M2C_FIELD(arg0, f32 *, 0xE0) + ((M2C_FIELD(arg0, f32 *, 0xDC) + (M2C_FIELD(arg0, f32 *, 0x50) - arg2->y0)) - arg2->y1);
    sx = M2C_FIELD(arg0, f32 *, 0xD8) + ((M2C_FIELD(arg0, f32 *, 0xD4) + (M2C_FIELD(arg0, f32 *, 0x4C) - arg2->x0)) - arg2->x1);
    py = (arg1->y + arg2->y0) - M2C_FIELD(arg0, f32 *, 0xDC);
    px = (arg1->x + arg2->x0) - M2C_FIELD(arg0, f32 *, 0xD4);
    sp[1] = sy;
    sp[0] = sx;
    sp[2] = px;
    sp[3] = py;
    fn_80325B90(&sp[2], &sp[0], e5, val, p, arg3);
}

const f32 lbl_803D84B8[1] = { 0.0f };

#pragma push
#pragma sdata2_threshold 0
#pragma push
#pragma sdata2_threshold 0
#pragma push
#pragma cplusplus on
namespace hbmwnd {

struct VEC2 {
    f32 x;
    f32 y;
    VEC2() {}
    VEC2(f32 fx, f32 fy) {
        x = fx;
        y = fy;
    }
    operator f32 *() { return reinterpret_cast<f32 *>(this); }
    operator const f32 *() const { return reinterpret_cast<const f32 *>(this); }
};

struct Size {
    f32 width;
    f32 height;
    Size() : width(0.0f), height(0.0f) {}
    Size(const Size &rOther) : width(rOther.width), height(rOther.height) {}
    Size(f32 w, f32 h) : width(w), height(h) {}
};

struct Color {
    u8 r, g, b, a;
    static const u32 WHITE = 0xFFFFFFFF;
    Color() { *this = WHITE; }
    ~Color() {}
    Color &operator=(u32 color) {
        ToU32ref() = color;
        return *this;
    }
    u32 &ToU32ref() { return *reinterpret_cast<u32 *>(this); }
};

typedef VEC2 TexCoord[4];

struct Material {
    virtual ~Material();
    virtual bool SetupGX(bool modVtxColor, u8 alpha);
};

struct Frame {
    u8 textureFlip;
    Material *pMaterial;
};

struct WindowFrameSize {
    f32 l;
    f32 r;
    f32 t;
    f32 b;
};

struct Window {
    u8 pad0[0x4C];
    Size mSize;
};

extern "C" bool fn_80325490(Color *, u8);
extern "C" void fn_80325540(bool, u8);
extern "C" Size fn_8032A1C0(Material *, u8);
extern "C" void fn_80325B90(const VEC2 &, const Size &, u8, const TexCoord *, const Color *, u8);

enum { VERTEXCOLOR_LT, VERTEXCOLOR_RT, VERTEXCOLOR_LB, VERTEXCOLOR_RB };
enum { WINDOWFRAME_LT, WINDOWFRAME_RT, WINDOWFRAME_LB, WINDOWFRAME_RB, WINDOWFRAME_L, WINDOWFRAME_R, WINDOWFRAME_T, WINDOWFRAME_B };
enum { TEXTUREFLIP_NONE, TEXTUREFLIP_H, TEXTUREFLIP_V, TEXTUREFLIP_90, TEXTUREFLIP_180, TEXTUREFLIP_270 };

struct TextureFlipInfo {
    u8 coords[4][2];
    u8 idx[2];
};

extern "C" TextureFlipInfo lbl_80424138[6] = {
    { { { 0, 0 }, { 1, 0 }, { 0, 1 }, { 1, 1 } }, { 0, 1 } },
    { { { 1, 0 }, { 0, 0 }, { 1, 1 }, { 0, 1 } }, { 0, 1 } },
    { { { 0, 1 }, { 1, 1 }, { 0, 0 }, { 1, 0 } }, { 0, 1 } },
    { { { 0, 1 }, { 0, 0 }, { 1, 1 }, { 1, 0 } }, { 1, 0 } },
    { { { 1, 1 }, { 0, 1 }, { 1, 0 }, { 0, 0 } }, { 0, 1 } },
    { { { 1, 0 }, { 1, 1 }, { 0, 0 }, { 0, 1 } }, { 1, 0 } }
};
namespace {

TextureFlipInfo &GetTexutreFlipInfo(u8 flipType) {
    return lbl_80424138[flipType];
}

void GetLTFrameSize(VEC2 *pPoint, Size *pSize, const VEC2 &rBase, const Size &rWindowSize, const WindowFrameSize &rFrameSize) {
    *pPoint = rBase;
    pSize->width = rWindowSize.width - rFrameSize.r;
    pSize->height = rFrameSize.t;
}

void GetLTTexCoord(VEC2 *pTexCoords, const Size &rSize, const Size &rTexSize, u8 flipType) {
    const TextureFlipInfo &rInfo = GetTexutreFlipInfo(flipType);
    int ix = rInfo.idx[0];
    int iy = rInfo.idx[1];
    const VEC2 texSize(rTexSize.width, rTexSize.height);

    pTexCoords[VERTEXCOLOR_LT][ix] = pTexCoords[VERTEXCOLOR_LB][ix] = rInfo.coords[VERTEXCOLOR_LT][ix];
    pTexCoords[VERTEXCOLOR_LT][iy] = pTexCoords[VERTEXCOLOR_RT][iy] = rInfo.coords[VERTEXCOLOR_LT][iy];
    pTexCoords[VERTEXCOLOR_RB][ix] = pTexCoords[VERTEXCOLOR_RT][ix] =
        rInfo.coords[VERTEXCOLOR_LT][ix] + rSize.width / ((rInfo.coords[VERTEXCOLOR_RT][ix] - rInfo.coords[VERTEXCOLOR_LT][ix]) * texSize[ix]);
    pTexCoords[VERTEXCOLOR_RB][iy] = pTexCoords[VERTEXCOLOR_LB][iy] =
        rInfo.coords[VERTEXCOLOR_LT][iy] + rSize.height / ((rInfo.coords[VERTEXCOLOR_LB][iy] - rInfo.coords[VERTEXCOLOR_LT][iy]) * texSize[iy]);
}

void GetRTFrameSize(VEC2 *pPoint, Size *pSize, const VEC2 &rBase, const Size &rWindowSize, const WindowFrameSize &rFrameSize) {
    *pPoint = VEC2(rBase.x + rWindowSize.width - rFrameSize.r, rBase.y);
    pSize->width = rFrameSize.r;
    pSize->height = rWindowSize.height - rFrameSize.b;
}

void GetRTTexCoord(VEC2 *pTexCoords, const Size &rSize, const Size &rTexSize, u8 flipType) {
    const TextureFlipInfo &rInfo = GetTexutreFlipInfo(flipType);
    int ix = rInfo.idx[0];
    int iy = rInfo.idx[1];
    const VEC2 texSize(rTexSize.width, rTexSize.height);

    pTexCoords[VERTEXCOLOR_RT][ix] = pTexCoords[VERTEXCOLOR_RB][ix] = rInfo.coords[VERTEXCOLOR_RT][ix];
    pTexCoords[VERTEXCOLOR_RT][iy] = pTexCoords[VERTEXCOLOR_LT][iy] = rInfo.coords[VERTEXCOLOR_RT][iy];
    pTexCoords[VERTEXCOLOR_LB][ix] = pTexCoords[VERTEXCOLOR_LT][ix] =
        rInfo.coords[VERTEXCOLOR_RT][ix] + rSize.width / ((rInfo.coords[VERTEXCOLOR_LT][ix] - rInfo.coords[VERTEXCOLOR_RT][ix]) * texSize[ix]);
    pTexCoords[VERTEXCOLOR_LB][iy] = pTexCoords[VERTEXCOLOR_RB][iy] =
        rInfo.coords[VERTEXCOLOR_RT][iy] + rSize.height / ((rInfo.coords[VERTEXCOLOR_RB][iy] - rInfo.coords[VERTEXCOLOR_RT][iy]) * texSize[iy]);
}

void GetLBFrameSize(VEC2 *pPoint, Size *pSize, const VEC2 &rBase, const Size &rWindowSize, const WindowFrameSize &rFrameSize) {
    *pPoint = VEC2(rBase.x, rBase.y + rFrameSize.t);
    pSize->width = rFrameSize.l;
    pSize->height = rWindowSize.height - rFrameSize.t;
}

void GetLBTexCoord(VEC2 *pTexCoords, const Size &rSize, const Size &rTexSize, u8 flipType) {
    const TextureFlipInfo &rInfo = GetTexutreFlipInfo(flipType);
    int ix = rInfo.idx[0];
    int iy = rInfo.idx[1];
    const VEC2 texSize(rTexSize.width, rTexSize.height);

    pTexCoords[VERTEXCOLOR_LB][ix] = pTexCoords[VERTEXCOLOR_LT][ix] = rInfo.coords[VERTEXCOLOR_LB][ix];
    pTexCoords[VERTEXCOLOR_LB][iy] = pTexCoords[VERTEXCOLOR_RB][iy] = rInfo.coords[VERTEXCOLOR_LB][iy];
    pTexCoords[VERTEXCOLOR_RT][ix] = pTexCoords[VERTEXCOLOR_RB][ix] =
        rInfo.coords[VERTEXCOLOR_LB][ix] + rSize.width / ((rInfo.coords[VERTEXCOLOR_RB][ix] - rInfo.coords[VERTEXCOLOR_LB][ix]) * texSize[ix]);
    pTexCoords[VERTEXCOLOR_RT][iy] = pTexCoords[VERTEXCOLOR_LT][iy] =
        rInfo.coords[VERTEXCOLOR_LB][iy] + rSize.height / ((rInfo.coords[VERTEXCOLOR_LT][iy] - rInfo.coords[VERTEXCOLOR_LB][iy]) * texSize[iy]);
}

void GetRBFrameSize(VEC2 *pPoint, Size *pSize, const VEC2 &rBase, const Size &rWindowSize, const WindowFrameSize &rFrameSize) {
    *pPoint = VEC2(rBase.x + rFrameSize.l, rBase.y + rWindowSize.height - rFrameSize.b);
    pSize->width = rWindowSize.width - rFrameSize.l;
    pSize->height = rFrameSize.b;
}

void GetRBTexCoord(VEC2 *pTexCoords, const Size &rSize, const Size &rTexSize, u8 flipType) {
    const TextureFlipInfo &rInfo = GetTexutreFlipInfo(flipType);
    int ix = rInfo.idx[0];
    int iy = rInfo.idx[1];
    const VEC2 texSize(rTexSize.width, rTexSize.height);

    pTexCoords[VERTEXCOLOR_RB][ix] = pTexCoords[VERTEXCOLOR_RT][ix] = rInfo.coords[VERTEXCOLOR_RB][ix];
    pTexCoords[VERTEXCOLOR_RB][iy] = pTexCoords[VERTEXCOLOR_LB][iy] = rInfo.coords[VERTEXCOLOR_RB][iy];
    pTexCoords[VERTEXCOLOR_LT][ix] = pTexCoords[VERTEXCOLOR_LB][ix] =
        rInfo.coords[VERTEXCOLOR_RB][ix] + rSize.width / ((rInfo.coords[VERTEXCOLOR_LB][ix] - rInfo.coords[VERTEXCOLOR_RB][ix]) * texSize[ix]);
    pTexCoords[VERTEXCOLOR_LT][iy] = pTexCoords[VERTEXCOLOR_RT][iy] =
        rInfo.coords[VERTEXCOLOR_RB][iy] + rSize.height / ((rInfo.coords[VERTEXCOLOR_RT][iy] - rInfo.coords[VERTEXCOLOR_RB][iy]) * texSize[iy]);
}


} // anon
/* nw4hbm::lyt::Window::DrawFrame */
extern "C" void fn_8032D680(Window *self, const VEC2 &rBase, const Frame &rFrame, const WindowFrameSize &rFrameSize, u8 alpha) {
    bool useVtxColor = rFrame.pMaterial->SetupGX(fn_80325490(0, alpha), alpha);
    fn_80325540(useVtxColor, 1);

    const Size texSize = fn_8032A1C0(rFrame.pMaterial, 0);
    const Color vtxColors[4];
    TexCoord texCoords[1];

    VEC2 point;
    Size size;

#define DRAW_FRAME(FRAME, FLIP)                                                \
    Get##FRAME##FrameSize(&point, &size, rBase, self->mSize, rFrameSize);      \
    Get##FRAME##TexCoord(texCoords[0], size, texSize, FLIP);                   \
    fn_80325B90(point, size, 1, texCoords, useVtxColor ? vtxColors : 0, alpha);

    /* DRAW_FRAME(LT, TEXTUREFLIP_NONE) written out. The two coords[LT] byte loads must be NAMED locals (cx, cy):
       as named register variables they are coloured after the vtxColors -1 constant (r0) instead of before it, and
       the declaration order iy, ix, cx, cy gives iy r8 / ix r9. With the real macro (zeldaret/tp's lyt_window.cpp)
       the loads are backend temps and only this first quad's registers differ. */
    {
        int iy;
        int ix;
        u8 cx;
        u8 cy;
        GetLTFrameSize(&point, &size, rBase, self->mSize, rFrameSize);
        f32 ty = texSize.height; f32 tx = texSize.width; VEC2 tSz; tSz.x = tx; tSz.y = ty;
        TextureFlipInfo &rInfo = GetTexutreFlipInfo(TEXTUREFLIP_NONE);
        VEC2 *pTexCoords = texCoords[0];
        ix = rInfo.idx[0];
        iy = rInfo.idx[1];
        cx = rInfo.coords[VERTEXCOLOR_LT][ix];
        cy = rInfo.coords[VERTEXCOLOR_LT][iy];
        pTexCoords[VERTEXCOLOR_LT][ix] = pTexCoords[VERTEXCOLOR_LB][ix] = cx;
        pTexCoords[VERTEXCOLOR_LT][iy] = pTexCoords[VERTEXCOLOR_RT][iy] = cy;
        pTexCoords[VERTEXCOLOR_RB][ix] = pTexCoords[VERTEXCOLOR_RT][ix] =
            cx + size.width / ((rInfo.coords[VERTEXCOLOR_RT][ix] - cx) * tSz[ix]);
        pTexCoords[VERTEXCOLOR_RB][iy] = pTexCoords[VERTEXCOLOR_LB][iy] =
            cy + size.height / ((rInfo.coords[VERTEXCOLOR_LB][iy] - cy) * tSz[iy]);
        fn_80325B90(point, size, 1, texCoords, useVtxColor ? vtxColors : 0, alpha);
    }
    DRAW_FRAME(RT, TEXTUREFLIP_H);
    DRAW_FRAME(RB, TEXTUREFLIP_180);
    DRAW_FRAME(LB, TEXTUREFLIP_V);

#undef DRAW_FRAME
}

/* nw4hbm::lyt::Window::DrawFrame4 */
extern "C" void fn_8032DC60(Window *self, const VEC2 &rBase, const Frame *pFrames, const WindowFrameSize &rFrameSize, u8 alpha) {
    Color vtxColors[4];
    TexCoord texCoords[1];

    VEC2 point;
    Size size;

    bool modVtxColor = fn_80325490(0, alpha);

#define DRAW_FRAME(FRAME)                                                                   \
    {                                                                                       \
        bool useVtxColor = pFrames[WINDOWFRAME_##FRAME].pMaterial->SetupGX(modVtxColor, alpha); \
        Get##FRAME##FrameSize(&point, &size, rBase, self->mSize, rFrameSize);               \
        Get##FRAME##TexCoord(texCoords[0], size, fn_8032A1C0(pFrames[WINDOWFRAME_##FRAME].pMaterial, 0), \
                             pFrames[WINDOWFRAME_##FRAME].textureFlip);                    \
        fn_80325540(useVtxColor, 1);                                                        \
        fn_80325B90(point, size, 1, texCoords, useVtxColor ? vtxColors : 0, alpha);     \
    }

    DRAW_FRAME(LT);
    DRAW_FRAME(RT);
    DRAW_FRAME(RB);
    DRAW_FRAME(LB);

#undef DRAW_FRAME
}

/* nw4hbm::lyt::Window::DrawFrame8 */
extern "C" void fn_8032E330(Window *self, const VEC2 &rBase, const Frame *pFrames, const WindowFrameSize &rFrameSize, u8 alpha) {
    Color vtxColors[4];
    TexCoord texCoords[1];

    Size size;

    bool modVtxColor = fn_80325490(0, alpha);

#define DRAW_FRAME_EX(FRAME, TEXCOORD, SIZE, POINT)                                         \
    {                                                                                       \
        bool useVtxColor = pFrames[WINDOWFRAME_##FRAME].pMaterial->SetupGX(modVtxColor, alpha); \
        size = SIZE;                                                                        \
        Get##TEXCOORD##TexCoord(texCoords[0], size, fn_8032A1C0(pFrames[WINDOWFRAME_##FRAME].pMaterial, 0), \
                                pFrames[WINDOWFRAME_##FRAME].textureFlip);                 \
        fn_80325540(useVtxColor, 1);                                                        \
        fn_80325B90(POINT, size, 1, texCoords, useVtxColor ? vtxColors : 0, alpha);     \
    }

#define DRAW_FRAME(FRAME, SIZE, POINT) DRAW_FRAME_EX(FRAME, FRAME, SIZE, POINT)

    DRAW_FRAME(LT, Size(rFrameSize.l, rFrameSize.t), rBase);
    DRAW_FRAME_EX(T, LT, Size(self->mSize.width - rFrameSize.l - rFrameSize.r, rFrameSize.t),
                  VEC2(rBase.x + rFrameSize.l, rBase.y));
    DRAW_FRAME(RT, Size(rFrameSize.r, rFrameSize.t), VEC2(rBase.x + self->mSize.width - rFrameSize.r, rBase.y));
    DRAW_FRAME_EX(R, RT, Size(rFrameSize.r, self->mSize.height - rFrameSize.t - rFrameSize.b),
                  VEC2(rBase.x + self->mSize.width - rFrameSize.r, rBase.y + rFrameSize.t));
    DRAW_FRAME(RB, Size(rFrameSize.r, rFrameSize.b),
               VEC2(rBase.x + self->mSize.width - rFrameSize.r, rBase.y + self->mSize.height - rFrameSize.b));
    DRAW_FRAME_EX(B, RB, Size(self->mSize.width - rFrameSize.l - rFrameSize.r, rFrameSize.b),
                  VEC2(rBase.x + rFrameSize.l, rBase.y + self->mSize.height - rFrameSize.b));
    DRAW_FRAME(LB, Size(rFrameSize.l, rFrameSize.b), VEC2(rBase.x, rBase.y + self->mSize.height - rFrameSize.b));
    DRAW_FRAME_EX(L, LB, Size(rFrameSize.l, self->mSize.height - rFrameSize.t - rFrameSize.b),
                  VEC2(rBase.x, rBase.y + rFrameSize.t));

#undef DRAW_FRAME
#undef DRAW_FRAME_EX
}

} // namespace hbmwnd
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma pop
extern "C" Rect8032 fn_8032F060(void *arg0, s32 arg1, void *arg2) {
    Rect8032 r = {0.0f, 0.0f, 0.0f, 0.0f};

    switch (arg1) {
    case 1: {
        Vec2f8032 v = fn_8032A1C0(M2C_FIELD(arg2, void **, 4), 0);
        r.x0 = v.x;
        r.y0 = v.y;
        r.x1 = v.x;
        r.y1 = v.y;
        break;
    }
    case 4:
    case 8: {
        Vec2f8032 v = fn_8032A1C0(M2C_FIELD(arg2, void **, 4), 0);
        r.x0 = v.x;
        r.y0 = v.y;
        v = fn_8032A1C0(M2C_FIELD(arg2, void **, 0x1C), 0);
        r.x1 = v.x;
        r.y1 = v.y;
        break;
    }
    }
    return r;
}

#pragma cplusplus reset

s32 fn_8032F160(void *arg0, u32 arg1) {
    if (arg1 >= (u8) M2C_FIELD(arg0, u8 *, 0x100)) {
        return 0;
    }
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xFC) + (arg1 * 8)), s32 *, 4);
}

#pragma cplusplus on
extern "C" void fn_8032F190(VObj8032 *arg0) {
    arg0->slot21();
}
#pragma cplusplus reset

void *lbl_804E73D8[1]; /* Window::typeInfo (.bss), set by the static initialiser at the end of the file */

void *fn_8032F1A0(void) {
    return &lbl_804E73D8;
}

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
extern void fn_8032E330();
extern void fn_8032DC60();
extern void fn_8032D680();
extern unsigned char __RTTI__Q36nw4hbm3lyt4Pane[];
extern unsigned char __RTTI__Q46nw4hbm3lyt6detail8PaneBase[];
extern void fn_8032A670();
extern void fn_8032A6A0();
extern void fn_8032A6F0();
extern void fn_8032A860();
extern void fn_8032AB60();
extern void fn_8032AC70();
extern void fn_8032ADC0();
extern void fn_8032ADE0();
extern void fn_8032AE70();
extern void fn_8032B0B0();
extern void fn_8032B2A0();
extern char lbl_804241F0[20];
extern void *lbl_80424204[5];
extern void *lbl_80424218[2];
void *lbl_80424174[31] = {
    &lbl_80424218, 0, &fn_8032CEE0, &fn_8032F1A0,
    &fn_8032A860, &fn_8032AB60, &fn_8032D310, &fn_8032AC70,
    &fn_8032D450, &fn_8032D280, &fn_8032D2A0, &fn_8032A670,
    &fn_8032A6A0, &fn_8032D2D0, &fn_8032D2F0, &fn_8032A6F0,
    &fn_8032D030, &fn_8032ADC0, &fn_8032ADE0, &fn_8032AE70,
    &fn_8032D4E0, &fn_8032D130, &fn_8032D1E0, &fn_8032B2A0,
    &fn_8032B0B0, &fn_8032F190, &fn_8032F160, &fn_8032D570,
    &fn_8032D680, &fn_8032DC60, &fn_8032E330
};
char lbl_804241F0[20] = "nw4hbm::lyt::Window";
void *lbl_80424204[5] = {
    &__RTTI__Q46nw4hbm3lyt6detail8PaneBase, 0, &__RTTI__Q36nw4hbm3lyt4Pane, 0,
    0
};
void *lbl_80424218[2] = {
    &lbl_804241F0, &lbl_80424204
};
#pragma pop

/* ---- the former auto/text_8032F1B0.c: this file's static initialiser (.ctors), the last function of the file:
   Window::typeInfo = RuntimeTypeInfo(&Pane::typeInfo). */
#pragma push
#pragma cplusplus off
void fn_8032F1B0(void) {
    extern void *lbl_804E73C0[1]; /* Pane::typeInfo */
    lbl_804E73D8[0] = lbl_804E73C0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31E0)(void) = (void (*)(void))fn_8032F1B0;
#pragma pop
