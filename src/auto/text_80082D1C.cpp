/* Functions from 0x80082D1C to 0x80083C64, found by decomp-toolkit. */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/MrsUnit.h"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T80083914_arg2: object behind MrsClickLayer_GetMapId:arg2, MrsClickLayer_GetMapId:m, MrsClickLayer_GetMapId:n, MrsClickLayer_GetMapId:v (+3 more) (inferred from its accesses, s51) */
#define T80083914_arg2_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u8 pC[0xAC]; \
    f32 fB8; \
    f32 fBC; \
    u8 pC0[0x8]; \
    T80083914_arg2 *fC8;
typedef struct T80083914_arg2 { T80083914_arg2_MEMBERS } T80083914_arg2;
/* MrsClickLayerDebug: vtable MrsClickLayerDebug_vtbl (auto/text_80082D1C.c); ctor/dtor MrsClickLayerDebug_ctor, MrsClickLayerDebug_dtor; alloc size 0x60; base GnkTask */
#define MrsClickLayerDebug_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct MrsClickLayerDebug_f34 *f34; \
    struct HyBase *f38; \
    union { struct Obj *f3C; struct HyBase *f3C_t; }; /* the palette texture (HyTexSurface_ctor2) */ \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    u32 f58[2]; /* palette entries in use (64 bits) */
typedef struct MrsClickLayerDebug { MrsClickLayerDebug_MEMBERS } MrsClickLayerDebug;
#include "cls/HyBase.h"
#include "cls/HyTexUnit.h"
/* pointee structs (pointer analysis, s58) */
typedef struct MrsClickLayer_f38 MrsClickLayer_f38;
typedef struct MrsClickLayerDebug_f34 MrsClickLayerDebug_f34;
typedef struct T_MrsClickLayer_HitTestScene_b T_MrsClickLayer_HitTestScene_b;
typedef struct T_MrsClickLayer_HitTestScene_b_fA8 T_MrsClickLayer_HitTestScene_b_fA8;
typedef struct T_MrsClickLayer_GetMapId_p T_MrsClickLayer_GetMapId_p;
typedef struct T_MrsClickLayer_GetMapId_found T_MrsClickLayer_GetMapId_found;
typedef struct T_MrsClickLayer_HitTest_obj T_MrsClickLayer_HitTest_obj;
typedef struct T_MrsClickLayer_HitTest_current T_MrsClickLayer_HitTest_current;
#define MrsClickLayer_f38_MEMBERS \
    u8 p0[0x534]; \
    s32 f534;
struct MrsClickLayer_f38 { MrsClickLayer_f38_MEMBERS };
#define MrsClickLayerDebug_f34_MEMBERS \
    u8 p0[0x3D0]; \
    s32 f3D0;
struct MrsClickLayerDebug_f34 { MrsClickLayerDebug_f34_MEMBERS };
#define T_MrsClickLayer_HitTestScene_b_MEMBERS \
    u8 p0[0xA8]; \
    struct T_MrsClickLayer_HitTestScene_b_fA8 *fA8;
struct T_MrsClickLayer_HitTestScene_b { T_MrsClickLayer_HitTestScene_b_MEMBERS };
#define T_MrsClickLayer_HitTestScene_b_fA8_MEMBERS \
    u8 p0[0x14]; \
    u8 f14[0x30]; /* matrix */ \
    u8 p44[0xA4]; \
    u32 fE8;
struct T_MrsClickLayer_HitTestScene_b_fA8 { T_MrsClickLayer_HitTestScene_b_fA8_MEMBERS };
#define T_MrsClickLayer_GetMapId_p_MEMBERS \
    u16 f0; \
    u16 f2; \
    s32 f4[1]; /* per-row offsets of the run-length rows */
struct T_MrsClickLayer_GetMapId_p { T_MrsClickLayer_GetMapId_p_MEMBERS };
#define T_MrsClickLayer_GetMapId_found_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2;
struct T_MrsClickLayer_GetMapId_found { T_MrsClickLayer_GetMapId_found_MEMBERS };
#define T_MrsClickLayer_HitTest_obj_MEMBERS \
    u8 p0[0xA8]; \
    struct T_MrsClickLayer_HitTestScene_b_fA8 *fA8;
struct T_MrsClickLayer_HitTest_obj { T_MrsClickLayer_HitTest_obj_MEMBERS };
typedef struct T_MrsClickLayer_HitTest_current {
    u8 p0[0xA4];
    struct T80083914_arg2 *fA4;
    u8 pA8[0x10];
    T80083914_arg2 *fB8;
} T_MrsClickLayer_HitTest_current;

typedef struct DrawVertex_800834D4 {
    f32 x, y, z, u, v;
    u32 color;
} DrawVertex_800834D4;
s32 MrsClickLayer_HitTest(s32, s32, void **);


struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Obj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void destroy();
#endif
};
void *GnkNew(s32);
void *GnkBufferHeapAlloc(u32,s32);
void GnkBufferHeapFree(void *);
void GnuGetScreenRect(void *,s32);
#ifdef TARGET_PC
u32 __cvt_fp2unsigned(f64);
#else
u32 __cvt_fp2unsigned(f32);
#endif
s32 MrsClickLayer_HitTestScene(MrsClickLayerDebug *,s32,s32);
void MrsClickLayerDebug_ClearAreaBits(MrsClickLayerDebug *);
void MrsClickLayerDebug_SetAreaBit(MrsClickLayerDebug *,s32);
void MrsClickLayerDebug_Highlight(MrsClickLayerDebug *,s32);
void *HyTexSurface_ctor2(void *,u32,u32,s32,void *,s32,s32);
void *HyPalette_ctor(void *,s32,s32,void *);
void HyTexUnit_SetPalette(void *,void *);
void *MrsClickLayerDebug_dtor(MrsClickLayerDebug *arg0, s32 arg1);
void MrsClickLayerDebug_FreeMap(MrsClickLayerDebug *arg0);
M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

/* MrsClickLayer_CommandTable: the script command table of this class (id, name, handler set up by the static initializer) */
typedef struct { u32 a, b, c; } Ptmf_80083BC4;
typedef struct { u32 id; u32 name; Ptmf_80083BC4 fn; } Ent_80083BC4;
void *MrsClickLayer_ctor(MrsClickLayer *arg0, M2C_UNK arg1) {
    M2C_UNK MrsLayer_ctor(void *, M2C_UNK, s32);
    void MrsClickLayer_Clear(MrsClickLayer *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    extern u32 MrsClickLayer_vtbl[0x10];
    extern SWV_DATA_CONST Ent_80083BC4 MrsClickLayer_CommandTable[4];

    MrsLayer_ctor(arg0, arg1, 0x10F);
    arg0->f10 = MrsClickLayer_vtbl;
    MrsClickLayer_Clear(arg0);
    arg0->fA0 = 4;
    arg0->f0 = 0x4C4C434D;
    MrsUnit_AddCommandTable(arg0, (void *)MrsClickLayer_CommandTable);
    return arg0;
}

void MrsClickLayer_Clear(MrsClickLayer *arg0) {
    arg0->fB4 = 0;
    arg0->fB8 = 0;
}

void *MrsClickLayer_dtor(MrsClickLayer *arg0, s32 arg1) {
    M2C_UNK MrsLayer_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsClickLayer_Release(void *, void *);
    extern u32 MrsClickLayer_vtbl[0x10];

    if (arg0 != NULL) {
        arg0->f10 = MrsClickLayer_vtbl;
        MrsClickLayer_Release(arg0, MrsClickLayer_vtbl);
        MrsLayer_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void MrsClickLayer_Release(void *arg0, void *arg1) {
#else
void MrsClickLayer_Release(void) {
#endif

}

void MrsClickLayer_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsClickLayer_stop(MrsClickLayer *arg0) {
    void MrsClickLayer_Release(void *, void *);
    void MrsClickLayer_Clear(MrsClickLayer *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

#ifdef TARGET_PC
    MrsClickLayer_Release(arg0, 0); /* r3 passes through; the PC body is empty */
#else
    ((void (*)(void))MrsClickLayer_Release)();
#endif
    MrsClickLayer_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsClickLayer_load(MrsClickLayer *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    MrsClickLayer_f38 *temp_r5;

    temp_r5 = (MrsClickLayer_f38 *)arg0->f38;
    arg0->fB4 = (s32)temp_r5;
    arg0->fB8 = temp_r5->f534;
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void *MrsClickLayerDebug_ctor(MrsClickLayerDebug *arg0, M2C_UNK arg1, MrsClickLayerDebug_f34 *arg2) {
    M2C_UNK GnkTask_ctor2(void *, M2C_UNK);
    extern u32 MrsClickLayerDebug_vtbl[0xE];

    GnkTask_ctor2(arg0, arg1);
    arg0->f34 = arg2;
    arg0->f10 = MrsClickLayerDebug_vtbl;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f50 = 0.0f;
    return arg0;
}

void *MrsClickLayerDebug_dtor(MrsClickLayerDebug *arg0, s32 arg1) {
    extern u32 MrsClickLayerDebug_vtbl[0xE];
    Obj *obj;

    if (arg0 != NULL) {
        obj = ((Obj *)arg0->f38);
        arg0->f10 = MrsClickLayerDebug_vtbl;
        if (obj != NULL) {
            obj->destroy();
            arg0->f38 = (HyBase *)NULL;
        }
        obj = arg0->f3C;
        if (obj != NULL) {
            obj->destroy();
            arg0->f3C = (Obj *)NULL;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsClickLayerDebug_BuildMap(MrsClickLayerDebug *arg0) {
 s32 rowOffset;
 u8 *dst;
 s32 y,x;
 u32 height;
 u32 width;
 u8 *pixels;
 u32 *palette;
 u32 n;
 s32 bit,i;
 s32 color;
 HyBase *obj;
 Obj *child;
 child=((Obj*)arg0->f38);
 if(child) {child->destroy();arg0->f38=0;}
 child=(arg0->f3C);
 if(child) {child->destroy();arg0->f3C=0;}
 GnuGetScreenRect(&arg0->f40,0);
 n=__cvt_fp2unsigned(arg0->f48-arg0->f40);
 for(bit=30;bit>=0;bit--) {if(n>(u32)(1<<bit)) {width=1<<(bit+1);goto widthDone;}}
 width=n;
widthDone:
 n=__cvt_fp2unsigned(arg0->f4C-arg0->f44);
 for(bit=30;bit>=0;bit--) {if(n>(u32)(1<<bit)) {height=1<<(bit+1);goto heightDone;}}
 height=n;
heightDone:
 pixels=(u8*)GnkBufferHeapAlloc(width*height,0);
 palette=(u32*)GnkBufferHeapAlloc(0x400,0);
 if(pixels && palette) {
 MrsClickLayerDebug_ClearAreaBits(arg0);
 for(y=0,rowOffset=0;(f32)y<arg0->f4C-arg0->f44;rowOffset+=width,y++) {
 dst=pixels+rowOffset;
 for(x=0;(f32)x<arg0->f48-arg0->f40;dst++,x++) {
 color=MrsClickLayer_HitTestScene(arg0,x+(s32)arg0->f40,y+(s32)arg0->f44);
 *dst=color;MrsClickLayerDebug_SetAreaBit(arg0,color);
 }
 }
 for(i=0;i<256;i++)palette[i]=0;
 obj=(HyBase *)GnkNew(0x40);
 if(obj)obj=(HyBase *)HyTexSurface_ctor2(obj,width,height,0x2902,pixels,0,0);
 arg0->f38=obj;
 obj=(HyBase *)GnkNew(0x40);
 if(obj)obj=(HyBase *)HyPalette_ctor(obj,2,256,palette);
 arg0->f3C=(Obj *)obj;
 HyTexUnit_SetPalette(((void*)arg0->f38->f3C),obj);
 MrsClickLayerDebug_Highlight(arg0,63);
 }
 if(pixels)GnkBufferHeapFree(pixels);
 if(palette)GnkBufferHeapFree(palette);
}

void MrsClickLayerDebug_FreeMap(MrsClickLayerDebug *arg0) {
    Obj *obj;

    obj = ((Obj *)arg0->f38);
    if (obj != NULL) {
        obj->destroy();
        arg0->f38 = (HyBase *)NULL;
    }
    obj = arg0->f3C;
    if (obj != NULL) {
        obj->destroy();
        arg0->f3C = (Obj *)NULL;
    }
}

void HyPaletteUnit_SetColors(void *, void *);
void MrsClickLayerDebug_Highlight(MrsClickLayerDebug *arg0, s32 arg1) {
 u32 *data; s32 i; u32 index;
 if(arg0->f3C!=NULL) {
 data=(u32*)GnkBufferHeapAlloc(0x400,0);
 if(data!=NULL) {
 for(i=0;i<256;i++) {
 index=(i&0xE7)|((i&16)>>1)|((i&8)<<1);
 if(i==arg1) data[index]=0x80FFFFFF; else data[index]=0xFFFFFF;
 }
 HyPaletteUnit_SetColors(((void*)arg0->f3C_t->f3C),data);
 GnkBufferHeapFree(data);
 }
 arg0->f54=arg1;
 }
}

void GnuEnvChange_ctor(void *,s32,s32,s32,s32);
void GnuEnvChange_dtor(void *,s32);
#ifdef TARGET_PC
void *HyEnv_GetMatrix(s32);
void IzMtx_Identity(void *);
#else
void HyEnv_GetMatrix(s32);
void IzMtx_Identity(void);
#endif
u32 IzTexInfo_GetWidth(void *);
u32 IzTexInfo_GetHeight(void *);
f32 IzFAbs(f32);
void HyEnv_SetDrawTexture(s32,void *);
void HyDrawTexStripProj(void *,s32,s32);
void HyDbgPrint_Push(void);
void HyDbgPrint_SetSize(s32);
void IzDbgPrint(f32,f32,const char *,...);
void HyDbgPrint_Pop(void);
void MrsClickLayerDebug_Phase3Pre(MrsClickLayerDebug *arg0) {
extern s32 gHyCurrentEnv;
extern SWV_DATA_CONST char lbl_803E92A0[];

DrawVertex_800834D4 vertices[4];
u8 state[24];
f32 u0,v0,u1,v1,x0,y0,y1,x1;
u32 color;
if(arg0->f38) {
GnuEnvChange_ctor(state,arg0->f34->f3D0,0xFFFE,1,1);
#ifdef TARGET_PC
IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = the HyEnv_GetMatrix result */
#else
HyEnv_GetMatrix(gHyCurrentEnv);IzMtx_Identity();
#endif
u0=arg0->f40/(f32)IzTexInfo_GetWidth(arg0->f38->f3C_tex->f68_o);
v0=arg0->f44/(f32)IzTexInfo_GetHeight(arg0->f38->f3C_tex->f68_o);
u1=arg0->f48/(f32)IzTexInfo_GetWidth(arg0->f38->f3C_tex->f68_o);
v1=arg0->f4C/(f32)IzTexInfo_GetHeight(arg0->f38->f3C_tex->f68_o);
arg0->f50+=1.0f;
while(arg0->f50>60.0f) arg0->f50-=60.0f;
color=(s32)(2.0f*IzFAbs(arg0->f50-30.0f)+120.0f)<<24;
y0=arg0->f44;
x0=arg0->f40;
vertices[0].x=x0;vertices[0].y=y0;vertices[0].z=0.0f;vertices[0].u=u0;vertices[0].v=v0;vertices[0].color=color;
y1=arg0->f4C;
vertices[1].y=y1;vertices[1].x=x0;vertices[1].z=0.0f;vertices[1].u=u0;vertices[1].v=v1;vertices[1].color=color;
x1=arg0->f48;
vertices[2].x=x1;vertices[2].y=y0;vertices[2].z=0.0f;vertices[2].u=u1;vertices[2].v=v0;vertices[2].color=color;
vertices[3].x=x1;vertices[3].y=y1;vertices[3].z=0.0f;vertices[3].u=u1;vertices[3].v=v1;vertices[3].color=color;
HyEnv_SetDrawTexture(gHyCurrentEnv,arg0->f38);
HyDrawTexStripProj(vertices,4,1);
HyDbgPrint_Push();HyDbgPrint_SetSize(12);
IzDbgPrint(400.0f,30.0f,lbl_803E92A0,arg0->f54);
HyDbgPrint_Pop();GnuEnvChange_dtor(state,-1);
}
}

void GnkTagErrorf(void *,char *,...);
void *MrsPlane_GetFirstLayer(void *,s32);
void *MrsPlane_GetNextLayer(void *,void *,s32);
void *MrsScene_GetFirstPlane(void *,s32);
void *MrsScene_GetNextPlane(void *,void *,s32);

s32 MrsClickLayer_HitTestScene(MrsClickLayerDebug *arg0, s32 arg1, s32 arg2) {
void GnkTagErrorf(void *,char *,...);
void *MrsPlane_GetFirstLayer(void *,s32);
void *MrsPlane_GetNextLayer(void *,void *,s32);
void *MrsScene_GetFirstPlane(void *,s32);
void *MrsScene_GetNextPlane(void *,void *,s32);
s32 MrsClickLayer_HitTest(s32,s32,void **);
extern char lbl_803E92B0[];
void *items[65];
void **dst;
s32 count;
void *group;
void *item;
void **p;
T_MrsClickLayer_HitTestScene_b *b; T_MrsClickLayer_HitTestScene_b *a;
s32 n,i;
count=0;
group=MrsScene_GetFirstPlane(arg0->f34,-1);
dst=items;
while(group) {
item=MrsPlane_GetFirstLayer(group,4);
while(item) {
if(count>=64) GnkTagErrorf(arg0,lbl_803E92B0);
else { *dst++=item; count++; }
item=MrsPlane_GetNextLayer(group,item,4);
}
group=MrsScene_GetNextPlane(arg0->f34,group,-1);
}
for(n=count;n>=0;n--) {
p=items+1;
for(i=1;i<n;i++) {
a=(T_MrsClickLayer_HitTestScene_b *)(p[0]); b=(T_MrsClickLayer_HitTestScene_b *)(p[-1]);
if(b->fA8->fE8<a->fA8->fE8) {
p[-1]=a;p[0]=b;
}
p++;
}
}
items[count]=0;
return MrsClickLayer_HitTest(arg1,arg2,items);
}

void MrsClickLayerDebug_ClearAreaBits(MrsClickLayerDebug *arg0) {
    M2C_UNK IzMemSet(s32, M2C_UNK, M2C_UNK);
    IzMemSet((s32)arg0->f58, 0, 8);
}

void MrsClickLayerDebug_SetAreaBit(MrsClickLayerDebug *arg0, s32 arg1) {
    if (arg1 <= 0x3FU) {
        arg0->f58[arg1 / 32] |= 1 << (arg1 % 32);
    }
}

s32 MrsClickLayerDebug_HasArea(MrsClickLayerDebug *arg0, s32 arg1) {
    if (arg1 <= 0x3FU) {
        return (1 << (arg1 % 32)) & arg0->f58[arg1 / 32];
    }
    return 0;
}

s32 MrsClickLayer_GetMapId(s32 arg0, s32 arg1, T80083914_arg2 *arg2) {
    u32 v;
    u32 off;
    T_MrsClickLayer_GetMapId_p *p;
    s32 *tab;
    s32 n;
    u8 *entry;
    s32 q;
    s32 r;
    s32 m;
    T_MrsClickLayer_GetMapId_found *found;
    s32 total;
    u8 c;
    u8 cnt;

    if (arg2 == NULL || arg2->f0 != SWV_FOURCC(0x4D434349U)) { /* PC: "MCCI" chunk magic, bytes in file order */
        return 0xFF;
    }
    v = arg2->f8;
    off = SWV_SWAP32(v, ((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000)));
    p = (T_MrsClickLayer_GetMapId_p *)((u8 *) arg2 + off);
    n = p->f0;
    m = p->f2;
    tab = p->f4;
    if (arg0 < 0 || arg1 < 0 || arg0 >= n || arg1 >= m) {
        return 0x3F;
    }
    q = arg0 / 4;
    entry = (u8 *)p + tab[arg1];
    r = arg0 % 4;
    found = (T_MrsClickLayer_GetMapId_found *)NULL;
    total = 0;
    while (found == NULL) {
        c = entry[0];
        if (c == 0) {
            cnt = entry[1];
            if (cnt + total <= q) {
                total += cnt;
                entry += cnt * 3 + 2;
            } else {
                found = (T_MrsClickLayer_GetMapId_found *)((s32)entry + (q - total) * 3 + 2);
            }
        } else if (c + total <= q) {
            total += c;
            entry += 4;
        } else {
            found = (T_MrsClickLayer_GetMapId_found *)(entry + 1);
        }
    }
    switch (r) {
    case 0:
        return found->f0 & 0x3F;
    case 1:
        return ((found->f0 >> 6) & 3) + ((found->f1 << 2) & 0x3C);
    case 2:
        return ((found->f1 >> 4) & 0xF) + ((found->f2 << 4) & 0x30);
    case 3:
        return (found->f2 >> 2) & 0x3F;
    }
    return 0xFF;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 MrsClickLayer_HitTest(s32 arg0, s32 arg1, void **arg2) {
s32 MrsClickLayer_GetMapId(s32,s32,T80083914_arg2 *);
void IzMtx_Inverse(void *,void *);
void IzMtx_MultVec(void *,void *,void *);
f32 mat[12];
union { f32 f[4]; u32 u[4]; } v;
void **p=arg2;
T_MrsClickLayer_HitTest_obj *obj;
T_MrsClickLayer_HitTestScene_b_fA8 *q;
T_MrsClickLayer_HitTest_current *current;
T80083914_arg2 *offset;
s32 result;
f32 y,x;
T80083914_arg2 *child;
for(;;) {
obj=(T_MrsClickLayer_HitTest_obj *)(*p);
if(!obj) return 0x3F;
v.u[0]=0;v.u[1]=0;v.u[2]=0;v.u[3]=0;
v.f[0]=(f32)arg0;v.f[1]=(f32)arg1;
q=obj->fA8;
if(q) {IzMtx_Inverse(mat,q->f14);IzMtx_MultVec(&v,mat,&v);}
current=(T_MrsClickLayer_HitTest_current *)(*p);
offset=current->fA4;
offset=offset->fC8;
child=current->fB8;
y=offset->fBC;x=offset->fB8;
result=MrsClickLayer_GetMapId((s32)(v.f[0]+x),(s32)(v.f[1]+y),child);
if(result!=0x3F && result!=0xFF) return result;
p++;
}
}

/* ---- functions from auto/text_80083BC4.c (same original file: merged) ---- */
// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).


extern char lbl_8056F240[];
extern char lbl_8056F248[];
extern char lbl_8056F250[];
extern char lbl_8056F258[];

extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();

extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();

extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase3Pre();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
extern __declspec(section ".data") SWV_DATA_CONST Ent_80083BC4 MrsClickLayer_CommandTable[4] = {
    { 0x1, (u32)&lbl_8056F240, { 0x0, 0x0, 0x0 } },
    { 0x2, (u32)&lbl_8056F248, { 0x0, 0x0, 0x0 } },
    { 0x10B1001, (u32)&lbl_8056F250, { 0x0, 0x0, 0x0 } },
    { 0x0, (u32)&lbl_8056F258, { 0x0, 0x0, 0x0 } },
};
extern __declspec(section ".data") SWV_DATA_CONST char lbl_803E92A0[0x10] = "Collision:%d";
__declspec(section ".data") char lbl_803E92B0[0x10] = "ClickLayer Full";
__declspec(section ".data") u32 MrsClickLayerDebug_vtbl[0xE] = { 0x0, 0x0, (u32)((void (*)())MrsClickLayerDebug_dtor), (u32)IzTask_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)MrsClickLayerDebug_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill };
__declspec(section ".data") u32 MrsClickLayer_vtbl[0x10] = { 0x0, 0x0, (u32)((void (*)())MrsClickLayer_dtor), (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsUnit_SaveHsl, (u32)MrsUnit_PrintStatus };
static Ptmf_80083BC4 lbl_803E9338 = { 0x0, 0xFFFFFFFF, (u32)MrsClickLayer_start };
static Ptmf_80083BC4 lbl_803E9344 = { 0x0, 0xFFFFFFFF, (u32)MrsClickLayer_stop };
static Ptmf_80083BC4 lbl_803E9350 = { 0x0, 0xFFFFFFFF, (u32)MrsClickLayer_load };

extern const Pmf lbl_803C9750;

void MrsClickLayer_SInit(void) {
    /* the table is const data that the initializer fills in (mwcc stores to const first) */
    *(Pmf *)&const_cast<Ent_80083BC4 *>(MrsClickLayer_CommandTable)[0].fn = *(Pmf *)&lbl_803E9338;
    *(Pmf *)&const_cast<Ent_80083BC4 *>(MrsClickLayer_CommandTable)[1].fn = *(Pmf *)&lbl_803E9344;
    *(Pmf *)&const_cast<Ent_80083BC4 *>(MrsClickLayer_CommandTable)[2].fn = *(Pmf *)&lbl_803E9350;
    *(Pmf *)&const_cast<Ent_80083BC4 *>(MrsClickLayer_CommandTable)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D0)(void) = MrsClickLayer_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056F240[6] = "start";
char lbl_8056F248[5] = "stop";
char lbl_8056F250[5] = "load";
char lbl_8056F258[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
