/* Functions from 0x801CF340 to 0x801D0128, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
typedef struct Str803C4E30 { char s0[0xC]; char sC[0x1]; char sD[0xB]; } Str803C4E30; /* lbl_803C4E30: string pool, one object */
/* structs of this unit (struct conversion, hgen) */
/* S801CFFEC: first parameter of AdvCameraIf_DrawOverlay */
#define S801CFFEC_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C;
typedef struct S801CFFEC { S801CFFEC_MEMBERS } S801CFFEC;
/* AdvCameraIf: vtable AdvCameraIf_vtbl (auto/text_801CF340.c); ctor/dtor AdvCameraIf_ctor, AdvCameraIf_dtor; alloc size 0x94; base GnkTask */
typedef struct AdvCameraIf {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    struct MrsResSetV *f34;
    struct GnuTextureV *f38;
    GnkTaskV *f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    union { f32 f4C; s32 f4C_1; };
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    s32 f60;
    s32 f64[6];
    s32 f7C[6];
} AdvCameraIf;
/* pointee structs (pointer analysis, s58) */
typedef struct T_AdvCameraIf_Load_m T_AdvCameraIf_Load_m;
typedef struct T_AdvCameraIf_Update_m T_AdvCameraIf_Update_m;
typedef struct T_AdvCameraIf_DrawOverlay_arg1 T_AdvCameraIf_DrawOverlay_arg1;
/* the MrsResSet_ctor object (vtable MrsResSet_vtbl, alloc 0x164; auto/text_80096514.cpp): f38 = its 10 slot objects */
struct MrsResSetV : GnkTaskV {
    void *f34;
    void **f38;
    s32 f3C;
    GnkTask *f40;
};
/* the GnuTexture_ctor2 object (vtable GnuTexture_vtbl, alloc 0x48; auto/text_800BC65C.cpp) */
struct GnuTextureV : GnkTaskV {
    GnkTaskV *f34;
    void *f38;
    GnkTaskV *f3C;
};
#define T_AdvCameraIf_Load_m_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
struct T_AdvCameraIf_Load_m { T_AdvCameraIf_Load_m_MEMBERS };
#define T_AdvCameraIf_Update_m_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    u8 pA0[0x50]; \
    u32 fF0;
struct T_AdvCameraIf_Update_m { T_AdvCameraIf_Update_m_MEMBERS };
#define T_AdvCameraIf_DrawOverlay_arg1_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_AdvCameraIf_DrawOverlay_arg1 { T_AdvCameraIf_DrawOverlay_arg1_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK IzMemCopy(s32, s32, s32);

extern void *gSlgMain;

void *GnuChunk_GetChild(void *,u32);

void *GnkTask_New(s32);

typedef struct Vec4Copy { union { f32 x; u32 xi; }; union { f32 y; u32 yi; }; union { f32 z; u32 zi; }; u32 w; } Vec4Copy;

static inline void Vec4Copy_Init(Vec4Copy *v, f32 x, f32 y, f32 z) {
v->xi=0; v->yi=0; v->zi=0; v->w=0;
v->x=x; v->y=y; v->z=z;
}

typedef struct DrawQuad { u32 words[16]; } DrawQuad;

extern const DrawQuad lbl_803C4DF0;

M2C_UNK IzTask_Phase1Pre();

s32 HyEnv_GetMatrix(s32);
M2C_UNK IzMtx_Identity(s32);
void IzMtx_CopyTranslate(void *,void *,void *);

extern s32 gHyCurrentEnv;


static void fn_80197728(AdvCameraIf *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C_1, 0x2A94);
}

M2C_UNK GnkMainHeapFree(s32, s32);

s32 GnuChunkDecoder_GetSize(void *);
s32 GnkMainHeapAlloc(s32, s32);
s32 GnuChunkDecoder_GetBuffer(void *);

extern void IzTask_Kill();
void *AdvCameraIf_dtor(AdvCameraIf *arg0, s32 arg1);
void AdvCameraIf_Phase2Pre(AdvCameraIf *arg0);
void AdvCameraIf_Phase3Pre(AdvCameraIf *arg0);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
u32 AdvCameraIf_PartTable[70] = {
    5, 0xFFFFFFFF, 0, 0xFFFFFFFF, 0xFFFFFFFF, 3, 0, 5,
    0xFFFFFFFF, 0, 0, 0xFFFFFFFF, 2, 0, 1, 0,
    0, 0, 0xFFFFFFFF, 3, 0, 1, 0, 3,
    0, 0xFFFFFFFF, 0xFFFFFFFF, 0, 1, 0, 6, 0,
    0xFFFFFFFF, 0xFFFFFFFF, 0, 1, 0, 9, 0, 0xFFFFFFFF,
    0xFFFFFFFF, 0, 1, 0, 0x0000000C, 0, 0xFFFFFFFF, 0xFFFFFFFF,
    0, 1, 0, 0x0000000F, 0, 0xFFFFFFFF, 0xFFFFFFFF, 0,
    1, 0, 0x00000012, 0, 0xFFFFFFFF, 0xFFFFFFFF, 0, 1,
    0, 1, 0, 0xFFFFFFFF, 0xFFFFFFFF, 0
};  /* 0x80407240 size 0x118 */
void *AdvCameraIf_vtbl[14] = {
    0, 0, &AdvCameraIf_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &AdvCameraIf_Phase2Pre, &IzTask_Phase2Post, &AdvCameraIf_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80407358 size 0x38 */

void *AdvCameraIf_ctor(AdvCameraIf *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = AdvCameraIf_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f40 = arg2;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f50 = 0.0f;
    arg0->f54 = 0.0f;
    arg0->f58 = 0.0f;
    arg0->f5C = 0.0f;
    arg0->f4C = 1.0f;
    arg0->f60 = -1;
    arg0->f3C = 0;
    arg0->f64[0] = 0;
    arg0->f7C[0] = 0;
    arg0->f64[1] = 0;
    arg0->f7C[1] = 0;
    arg0->f64[2] = 0;
    arg0->f7C[2] = 0;
    arg0->f64[3] = 0;
    arg0->f7C[3] = 0;
    arg0->f64[4] = 0;
    arg0->f7C[4] = 0;
    arg0->f64[5] = 0;
    arg0->f7C[5] = 0;
    arg0->f4 |= 0x80000000;
    arg0->f0 = 0x46494341;
    return arg0;
}

void *AdvCameraIf_dtor(AdvCameraIf *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void AdvCameraIf_Release(AdvCameraIf *, void *);

    if (arg0 != NULL) {
        arg0->f10 = AdvCameraIf_vtbl;
        AdvCameraIf_Release(arg0, AdvCameraIf_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvCameraIf_Release(AdvCameraIf *arg0, void *arg1) {
    GnkTaskV *child;

    child = arg0->f34;
    if (child != NULL) {
        child->m800074F8();
        arg0->f34 = 0;
    }
    child = arg0->f38;
    if (child != NULL) {
        child->m800074F8();
        arg0->f38 = 0;
    }
    child = arg0->f3C;
    if (child != NULL) {
        child->m800074F8();
        arg0->f3C = 0;
    }
    if (arg0->f44 != 0) {
        GnkMainHeapFree(arg0->f44, 0);
        arg0->f44 = 0;
    }
    arg0->f4 &= 0xFFFF0000;
}

void AdvCameraIf_Phase2Pre(AdvCameraIf *arg0) {
    void AdvCameraIf_Load(AdvCameraIf *arg0);
    void AdvCameraIf_Update(AdvCameraIf *);
    if (!(((s32)arg0->f4) & 0x20000000)) {
        AdvCameraIf_Load(arg0);
    }
    if (((s32)arg0->f4) & 0x20000000) {
        AdvCameraIf_Update(arg0);
    }
    arg0->f64[0] = 0;
    arg0->f64[1] = 0;
    arg0->f64[2] = 0;
    arg0->f64[3] = 0;
    arg0->f64[4] = 0;
    arg0->f64[5] = 0;
}

void AdvCameraIf_Load(AdvCameraIf *arg0);

void AdvCameraIf_Load(AdvCameraIf *arg0) {
void *MrsResSet_ctor(void*,void*,s32);void *MrsSpriteRes_ctor(void*,void*,s32,s32,const char*);void *MrsEffectRes_ctor(void*,void*,s32,s32,const char*);
void MrsResList_Attach(void*,s32,void*,s32);
void *GnuChunkDecoder_ctor(void*,void*,s32,s32,s32);
s32 GnuChunk_Find(s32,s32,s32);
M2C_UNK GnkTagErrorf(void*,const char*,...);
s32 GnuChunkDecoder_GetSize(void *);s32 GnuChunkDecoder_GetBuffer(void*);s32 GnkMainHeapAlloc(s32,s32);M2C_UNK GnkMainHeapFree(s32,s32);M2C_UNK IzMemCopy(s32,s32,s32);
void MrsResSet_Setup(void*,s32,void*,s32,s32);
M2C_UNK MrsResSlot_Command1(void*,M2C_UNK,s32*);void MrsResSlot_Command2(void*,s32,s32*,s32*);void *MrsResSlot_GetParts(void*);
s32 GnuChunk_FindById(s32,s32,s32);void *GnuTexture_ctor2(void*,void*,s32);
extern const Str803C4E30 lbl_803C4E30;extern const s32 lbl_803C4D90[6][4];
void AdvCameraIf_DrawCallback(T_AdvCameraIf_DrawOverlay_arg1 *,S801CFFEC *);
s32 mode,callback,self;f32 alpha;
s32 size;const s32 (*table)[4];u32 j;s32 offset,i;GnkTaskV *p; MrsResSetV *l; T_AdvCameraIf_Load_m *m; s32 a,a2,a3,a4,b,b2;
s32 state=arg0->f48;
if(state==-1)goto fail;
else if(state==0)goto state0;
else if(state==1)goto state1;
else if(state==2)goto state2;
else if(state==3)goto state3;
else if(state==4)goto state4;
return;
fail:
arg0->f48=-1;
#ifdef TARGET_PC
((void (*)(void*, void *))AdvCameraIf_Release)(arg0, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((void (*)(void*))AdvCameraIf_Release)(arg0);
#endif
arg0->f4=(arg0->f4&0x7fffffff)|0x40000000;
arg0->f18|=0x0ef08000;
return;
state0:
p=(GnkTaskV *)GnkTask_New(0x164);if(p)p=(GnkTaskV *)MrsResSet_ctor(p,arg0,10);arg0->f34=(MrsResSetV *)p;
a=GnuChunk_Find(arg0->f40,0x48535052,0);b=GnuChunk_Find(arg0->f40,0x48544558,0);
if(!a||!b){GnkTagErrorf(arg0,lbl_803C4E30.s0);goto fail;}
p=(GnkTaskV *)GnkTask_New(0x3c);if(p)p=(GnkTaskV *)MrsSpriteRes_ctor(p,arg0,a,b,lbl_803C4E30.sC);
MrsResList_Attach(arg0->f34->f40,0,p,1);
a2=GnuChunk_Find(arg0->f40,0x41424441,0);b2=GnuChunk_Find(arg0->f40,0x41425253,0);
if(!a2||!b2){GnkTagErrorf(arg0,lbl_803C4E30.s0);goto fail;}
p=(GnkTaskV *)GnkTask_New(0x3c);if(p)p=(GnkTaskV *)MrsEffectRes_ctor(p,arg0,a2,b2,lbl_803C4E30.sC);
MrsResList_Attach(arg0->f34->f40,1,p,1);
a3=GnuChunk_Find(arg0->f40,0x434d4247,0);
if(!a3){GnkTagErrorf(arg0,lbl_803C4E30.s0);goto fail;}
p=(GnkTaskV *)GnkTask_New(0x58);if(p)p=(GnkTaskV *)GnuChunkDecoder_ctor(p,arg0,a3,0,0);arg0->f3C=p;arg0->f48++;
state1:
p=arg0->f3C;
if(p->f4&0x80000000)return;
if((p->f4&0x40000000)||!(p->f4&0x20000000)){GnkTagErrorf(arg0,lbl_803C4E30.sD);goto fail;}
arg0->f44=GnkMainHeapAlloc(GnuChunkDecoder_GetSize(p),0);
size=GnuChunkDecoder_GetSize(arg0->f3C);
IzMemCopy(arg0->f44,GnuChunkDecoder_GetBuffer(arg0->f3C),size);
p=arg0->f3C;
if(p){
p->m800074F8();
arg0->f3C=0;
}
arg0->f48++;
state2:
l=arg0->f34;
if(l->f40->f4&0x80000000)return;
MrsResSet_Setup(l,10,AdvCameraIf_PartTable,3,3);
i=0;offset=0;do{mode=3;MrsResSlot_Command1(*(void **)((u8 *)arg0->f34->f38+offset),3,&mode);i++;offset+=4;}while(i<10);
self=(s32)arg0;callback=(s32)AdvCameraIf_DrawCallback;
MrsResSlot_Command2(arg0->f34->f38[1],0x100,&callback,&self);
m=(T_AdvCameraIf_Load_m *)(MrsResSlot_GetParts(arg0->f34->f38[9]));m->f9C=319.0f;m->fF0|=0x80000000;
m=(T_AdvCameraIf_Load_m *)(MrsResSlot_GetParts(arg0->f34->f38[9]));m->fA0=225.0f;m->fF0|=0x80000000;
table=lbl_803C4D90;j=0;do{alpha=2.0f;MrsResSlot_Command1(arg0->f34->f38[(*table)[1]],0x101,(s32*)&alpha);j++;table++;}while(j<6);
arg0->f4&=0x7fffffff;arg0->f48++;return;
state3:
if(arg0->f60<0)return;
a4=GnuChunk_FindById(arg0->f44,arg0->f60,0);if(!a4)a4=(s32)GnuChunk_GetChild(((void*)arg0->f44),0);
if(!a4){GnkTagErrorf(arg0,lbl_803C4E30.s0);goto fail;}
p=(GnkTaskV *)GnkTask_New(0x48);if(p)p=(GnkTaskV *)GnuTexture_ctor2(p,arg0,a4);arg0->f38=(GnuTextureV *)p;arg0->f48++;return;
state4:
if(arg0->f38->f4&0x80000000)return;
GnkMainHeapFree(arg0->f44,0);arg0->f44=0;arg0->f4|=0x20000000;
}
void AdvCameraIf_Update(AdvCameraIf *arg0);

void AdvCameraIf_Update(AdvCameraIf *arg0) {
    void *MrsResSlot_GetParts(void *);
    void MrsResSlot_Command2(void *, s32, s32 *, s32 *);
    extern const s32 lbl_803C4D90[6][4];
    
    const s32 (*e)[4];
    u32 i;
    f32 v;
    T_AdvCameraIf_Update_m *m;
    s32 a, b, c, d;
    if (arg0->f4 & 0x8000) {
        if (arg0->f4 & 0x1000) {
            if (arg0->f4 & 0x80) {
                v = 4.0f * arg0->f50 + 319.0f;
                m = (T_AdvCameraIf_Update_m *)MrsResSlot_GetParts(arg0->f34->f38[9]);
                m->f9C = v;
                m->fF0 |= 0x80000000;
                arg0->f4 &= ~0x80;
            } else {
                v = -(4.0f * arg0->f50 - 319.0f);
                m = (T_AdvCameraIf_Update_m *)MrsResSlot_GetParts(arg0->f34->f38[9]);
                m->f9C = v;
                m->fF0 |= 0x80000000;
                arg0->f4 |= 0x80;
            }
        }
        for (i = 0, e = lbl_803C4D90; i < 6; i++, e++) {
            if ((arg0->f4 & 0x2000) && arg0->f64[(*e)[0]] != 0 && arg0->f7C[(*e)[0]] == 0) {
                arg0->f7C[(*e)[0]] = 1;
                b = 0;
                a = (*e)[2];
                MrsResSlot_Command2(arg0->f34->f38[(*e)[1]], 2, &a, &b);
            }
            if (!(arg0->f4 & 0x2000) || arg0->f64[(*e)[0]] == 0) {
                if (arg0->f7C[(*e)[0]] != 0) {
                    arg0->f7C[(*e)[0]] = 0;
                    d = 0;
                    c = (*e)[3];
                    MrsResSlot_Command2(arg0->f34->f38[(*e)[1]], 2, &c, &d);
                }
            }
        }
    }
}

void AdvCameraIf_Phase3Pre(AdvCameraIf *arg0)
{
  M2C_UNK GnuEnvChange_ctor(void *, s32, s32, s32, s32);
  M2C_UNK GnuEnvChange_dtor(void *, s32);
  M2C_UNK HyEnv_SetDrawTextureIndexed(void *, s32, s32);
  void HyDrawTexStripProj(void *, s32, s32);
  extern s32 gHyCurrentEnv;


  typedef struct TexVert
  {
    f32 x;
    f32 y;
    f32 z;
    f32 u;
    f32 v;
    u32 color;
  } TexVert;
  TexVert vtx[4];
  u32 state[6];
  Vec4Copy vec;
  s32 ctx;
  void *mat;
  GnuTextureV *sub;
  f32 s2;
  f32 s1;
  f32 k;
  s32 val;
  u32 flags;
  flags = arg0->f4;
  if (!(flags & 0x20000000) || !(flags & 0x8000))
  {
    return;
  }
    GnuEnvChange_ctor(state, 3, 0, 1, 1);
    ctx = gHyCurrentEnv;
    IzMtx_Identity(HyEnv_GetMatrix(ctx));
    s1 = ((arg0->f58) / 100.0f) * arg0->f4C;
    s2 = ((arg0->f54) / 100.0f) * arg0->f4C;
    mat = (void *) HyEnv_GetMatrix(ctx);
    Vec4Copy_Init(&vec, s2, s1, 0.0f);
    IzMtx_CopyTranslate(mat, mat, &vec);
    sub = arg0->f38;
    val = ((sub->f4) & 0x20000000) ? ((s32)sub->f3C) : (0);
    HyEnv_SetDrawTextureIndexed((void *) ctx, val, 0);
    k = 32.0f * (arg0->f4C);
    if (k < 0.0f)
    {
      k = 0.0f;
    }
    vtx[0].x = -k;
    vtx[0].y = -k;
    vtx[0].z = 0.0f;
    vtx[0].u = 0.0f;
    vtx[0].v = 0.0f;
    vtx[0].color = 0xFFFFFFFF;
    vtx[1].x = -k;
    vtx[1].y = 480.0f + k;
    vtx[1].z = 0.0f;
    vtx[1].u = 0.0f;
    vtx[1].v = 1.0f;
    vtx[1].color = 0xFFFFFFFF;
    vtx[2].x = 640.0f + k;
    vtx[2].y = -k;
    vtx[2].z = 0.0f;
    vtx[2].u = 1.0f;
    vtx[2].v = 0.0f;
    vtx[2].color = 0xFFFFFFFF;
    vtx[3].x = 640.0f + k;
    vtx[3].y = 480.0f + k;
    vtx[3].z = 0.0f;
    vtx[3].u = 1.0f;
    vtx[3].v = 1.0f;
    vtx[3].color = 0xFFFFFFFF;
    HyDrawTexStripProj(vtx, 4, 1);
    GnuEnvChange_dtor(state, -1);
}

void AdvCameraIf_SetVisible(AdvCameraIf *obj, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK MrsResSlot_Command1(void *, M2C_UNK, s32 *);
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 v;

    if (arg1 != 0) {
        obj->f4 |= 0x8000;
        v = 0;
        sp1C = v;
        MrsResSlot_Command1(obj->f34->f38[0], 3, &sp1C);
        sp18 = v;
        MrsResSlot_Command1(obj->f34->f38[2], 3, &sp18);
    } else {
        obj->f4 &= ~0x8000;
        v = 3;
        sp14 = v;
        MrsResSlot_Command1(obj->f34->f38[0], 3, &sp14);
        sp10 = v;
        MrsResSlot_Command1(obj->f34->f38[2], 3, &sp10);
    }
    if (arg2 != 0) {
        obj->f4 |= 0x1000;
        spC = 0;
        MrsResSlot_Command1(obj->f34->f38[9], 3, &spC);
    } else {
        obj->f4 &= ~0x1000;
        sp8 = 3;
        MrsResSlot_Command1(obj->f34->f38[9], 3, &sp8);
    }
    if (arg3 != 0) {
        obj->f4 |= 0x2000;
    } else {
        obj->f4 &= ~0x2000;
    }
}

void AdvCameraIf_SetFocus(AdvCameraIf *arg0, s32 arg1, f32 farg0) {
    arg0->f50 = farg0;
    if (arg1 != 0) {
        arg0->f4 = (s32) (((s32)arg0->f4) | 0x4000);
        return;
    }
    arg0->f4 = (s32) (((s32)arg0->f4) & 0xFFFFBFFF);
}

void AdvCameraIf_DrawCallback(T_AdvCameraIf_DrawOverlay_arg1 *arg0, S801CFFEC *arg1);

void AdvCameraIf_DrawCallback(T_AdvCameraIf_DrawOverlay_arg1 *arg0, S801CFFEC *arg1) {
    M2C_UNK AdvCameraIf_DrawOverlay(S801CFFEC *, T_AdvCameraIf_DrawOverlay_arg1 *);
    AdvCameraIf_DrawOverlay(arg1, arg0);
}

M2C_UNK AdvCameraIf_DrawOverlay(S801CFFEC *arg0,T_AdvCameraIf_DrawOverlay_arg1 *arg1);

M2C_UNK AdvCameraIf_DrawOverlay(S801CFFEC *arg0,T_AdvCameraIf_DrawOverlay_arg1 *arg1) {
#ifdef TARGET_PC
s32 __cvt_fp2unsigned(f64);
#else
s32 __cvt_fp2unsigned(f32);
#endif
void HyDrawColorStripProj(void *,s32,s32);

DrawQuad v;
u32 color, tint, a,r,g,b;
if(arg0->f5C>0.0f) {
tint=(__cvt_fp2unsigned(255.0f*arg0->f5C)<<24)|0x208020;
color=arg1->f84;
b=(tint&255)*(color&255);
g=((tint>>8)&255)*((color>>8)&255);
r=((tint>>16)&255)*((color>>16)&255);
a=(tint>>24)*(color>>24);
color=((b+255)>>8)|((g+255)&0xffffff00)|((((a+255)<<16)&0xff000000)|(((r+255)<<8)&0xffff0000));
v=lbl_803C4DF0;
v.words[3]=color;v.words[7]=color;v.words[11]=color;v.words[15]=color;
HyDrawColorStripProj(&v,4,1);
}
}

extern const s32 lbl_803C4D90[6][4] = { { 0, 3, 2, 4 }, { 1, 4, 5, 7 }, { 2, 5, 8, 10 }, { 3, 6, 11, 13 }, { 4, 7, 14, 16 }, { 5, 8, 17, 19 } };
extern const DrawQuad lbl_803C4DF0 = { { 0x433F0000, 0x43010000, 0, 0, 0x433F0000, 0x43A08000, 0, 0, 0x43DF8000, 0x43010000, 0, 0, 0x43DF8000, 0x43A08000, 0, 0 } };
extern const Str803C4E30 lbl_803C4E30 = { "Chunk Error", "", "Fail melt" };

} /* extern "C" */
