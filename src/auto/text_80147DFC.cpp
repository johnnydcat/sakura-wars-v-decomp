/* Functions from 0x80147DFC to 0x801499A8, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cpp/SlgUnit.hpp"
#include "cls/S8019F284.h"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* SlgArmsAreaCorDiagram (vtable SlgArmsAreaCorDiagram_vtbl, ctor SlgArmsAreaCorDiagram_ctor, 0x1A4 bytes): the shared cls/SlgArmsAreaCorDiagram.h layout
   plus the members only this file uses; f60 is the diagram's node list */
typedef struct SlgArmsAreaCorDiagram {
    s32 f0;
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x4];
    u32 f18;
    u8 p1C[0x18];
    void *f34;
    u8 p38[0x10];
    s32 f48;
    s32 f4C;
    u8 p50[0x4];
    f32 f54;
    u8 p58[0x8];
    struct SlgArmsSprite **f60;
    s32 f64;
    u8 p68[0x120];
    s32 f188;
    u8 p18C[0x8];
    s32 f194;
    s32 f198;
    s32 f19C;
    s32 f1A0;
} SlgArmsAreaCorDiagram;
/* a 16-byte {id, count, ...} record of the world's list at f50->fB80 (fn_80148AF0_Find) */
typedef struct T_fn_80148AF0_found {
    s32 f0;
    u32 f4;
    u8 p8[0x8];
} T_fn_80148AF0_found;
/* S_fn_80148AF0_Find_80147DFC: first parameter of fn_80148AF0_Find */
typedef struct S_fn_80148AF0_Find_80147DFC {
    u8 p0[0xB7C];
    u32 fB7C;
    T_fn_80148AF0_found *fB80;
} S_fn_80148AF0_Find_80147DFC;
#include "cls/GnuParts.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_fn_80148220_manager T_fn_80148220_manager;
typedef struct T_fn_80149350_sel T_fn_80149350_sel;
/* the battle world (gSlgWork): the unit table at +0x64, whose f4 is the selected unit */
struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct S_fn_80148AF0_Find_80147DFC *f50;
    u8 p54[0x10];
    S8019F284 f64;
};
/* a battle unit as this file reads it (SlgUnits_FindById / SlgUnits_FindByCharId results, the selected unit) */
typedef struct SlgUnitView {
    u8 p0[0x90];
    s32 f90;
    s32 f94;
    u8 p98[0x28];
    f32 fC0;
    u8 pC4[0x390];
    s32 f454;
} SlgUnitView;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x90]; \
    struct T_fn_80148220_manager *f90;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_fn_80148220_manager_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
struct T_fn_80148220_manager { T_fn_80148220_manager_MEMBERS };
#define T_fn_80149350_sel_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    s32 f84;
struct T_fn_80149350_sel { T_fn_80149350_sel_MEMBERS };
/* the 0x18-byte block copied into a node's f1B4 (SlgArmsAreaCorDiagram_Close, SlgArmsAreaCorDiagram_FadeIn) */
typedef struct NodeFade { s32 f0; f32 f4; f32 f8; f32 fC; s32 f10; s32 f14; } NodeFade;
M2C_UNK SlgUnit_Vibrate(void *, s32);
SlgUnitView *SlgUnits_FindByCharId(S8019F284 *, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgArmsAreaCorDiagram_SelectArea(SlgArmsAreaCorDiagram *, s32);

extern s32 lbl_8056F4D8;

static inline u32 SwapId48220(u32 id) {return __lwbrx(&id,0);}

struct UiNode48220 { u8 pad[0x10]; 
#ifdef TARGET_PC
    void *swv_vt_UiNode48220; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_UiNode48220, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_UiNode48220, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_UiNode48220, 0x10, void (*)(void *))((void *)this); }
    s32 v03(s32 a0) { return SWV_VFN(swv_vt_UiNode48220, 0x14, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32);
#endif
     };
static inline s32 ResolveNode48220(UiNode48220 *p,s32 id) { return p->v03(id); } 
static inline s32 IsMiddle48220(s32 i,s32 start,s32 count) { s32 result=0; if(start+count<=i && i<start+count*2)result=1;return result; }
static inline s32 IsLast48220(s32 i,s32 start,s32 count,const s32 *e) { s32 base=e[7]+start; s32 result=0; s32 first=count*2+base; if(first<=i && i<e[8]+first)result=1;return result; }
static inline void SetFloat48220(SlgArmsSprite *p,f32 *field,f32 value) { *field=value; p->fF0|=0x80000000; }

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

s32 SlgGetCharCategory(s32);

void fn_801BFED8(void *, s16);

typedef struct { s32 a; s32 b; } Pair;
typedef struct { s32 w[10]; Pair pairs[10]; } Entry;
/* the file's {id, ..., tags, ...} table (.data 0x80401440); the tags are byte-swapped at start-up by the compiler's
   static initializer at the end of this file (was auto/text_801497E4.c). const: the original's loads from it are
   loop-invariant across calls (fn_801490C0's loop bound is hoisted, SlgArmsAreaCorDiagram_Setup's bounds too); a const object with a
   dynamic initializer still lands in .data. The functions index the node list with
   (w[8] + w[7]) + (1 + w[3] + w[5] * 2) written out (an inline helper changes the register allocation) */
struct Tag80147DFC { u32 v; Tag80147DFC(u32 x) : v(x) {} };
static inline u32 SwapTag80147DFC(Tag80147DFC t) { return __lwbrx(&t.v, 0); }
#define SwapTag(x) SwapTag80147DFC(Tag80147DFC(x))
extern const Entry SlgArmsAreaCorDiagramLayouts[10] = {
    { { 0x1A, 0xD, SwapTag(SWV_FOURCC('IEAA')), 1, 0, 0, 0, 0, 0, 0 },
      { { -1, -1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, -1 }, { 0, 0 }, { 0, 0 } } },
    { { 3, 5, SwapTag(SWV_FOURCC('AEAA')), 3, SwapTag(SWV_FOURCC('ARAA')), 3, 0, 0, 0, 0 },
      { { 2, 1 }, { 2, 0 }, { 1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 2, 1 }, { 0, -1 }, { 0, 0 } } },
    { { 4, 6, SwapTag(SWV_FOURCC('BEAA')), 2, SwapTag(SWV_FOURCC('BRAA')), 1, 0, 0, 0, 0 },
      { { 3, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 4, 3 }, { -1, 0 }, { 0, 0 } } },
    { { 6, 7, SwapTag(SWV_FOURCC('CEAA')), 6, SwapTag(SWV_FOURCC('CRAA')), 7, SwapTag(SWV_FOURCC('CHAA')), 4, 4, 1 },
      { { 5, 4 }, { 3, 4 }, { 3, 2 }, { 5, 1 }, { 0, 1 }, { 1, 3 }, { 0, 2 }, { 5, 4 }, { 3, 2 }, { 0, 1 } } },
    { { 8, 8, SwapTag(SWV_FOURCC('DEAA')), 2, SwapTag(SWV_FOURCC('DRAA')), 1, 0, 0, 0, 0 },
      { { 0, 1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 1 }, { -1, 0 }, { 0, 0 } } },
    { { 0xE, 9, SwapTag(SWV_FOURCC('EEAA')), 5, SwapTag(SWV_FOURCC('ERAA')), 4, 0, 0, 0, 0 },
      { { 2, 0 }, { 3, 0 }, { 4, 0 }, { 1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 2 }, { 3, 4 }, { 1, -1 } } },
    { { 0x11, 9, SwapTag(SWV_FOURCC('EEAA')), 5, SwapTag(SWV_FOURCC('ERAA')), 4, 0, 0, 0, 0 },
      { { 2, 0 }, { 3, 0 }, { 4, 0 }, { 1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 2 }, { 3, 4 }, { 1, -1 } } },
    { { 0x12, 0xB, SwapTag(SWV_FOURCC('GEAA')), 4, SwapTag(SWV_FOURCC('GRAA')), 6, 0, 0, 0, 1 },
      { { 0, 1 }, { 0, 1 }, { 0, 2 }, { 1, 2 }, { 0, 3 }, { 1, 3 }, { 0, 0 }, { 0, 1 }, { 2, 3 }, { -1, 0 } } },
    { { 0x15, 0x12, SwapTag(SWV_FOURCC('IEAA')), 5, 0, 0, 0, 0, 0, 0 },
      { { -1, -1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 1 }, { 2, 3 }, { 4, -1 } } },
    { { 0x18, 0xC, SwapTag(SWV_FOURCC('HEAA')), 3, SwapTag(SWV_FOURCC('HRAA')), 2, 0, 0, 0, 0 },
      { { 0, 1 }, { 1, 2 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 1 }, { 2, -1 }, { 0, 0 } } },
};

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK GnkPrintf(const void *, ...);

extern T_lbl_8056FF88 *gSlgMain;

SlgUnitView *SlgUnits_FindById(S8019F284 *, s32);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

#ifdef TARGET_PC
void *SlgArmsAreaCorDiagram_ctor(SlgArmsAreaCorDiagram *arg0, s32 arg1, s32 arg2) {
#else
void *SlgArmsAreaCorDiagram_ctor(SlgArmsAreaCorDiagram *arg0) {
#endif
#ifdef TARGET_PC
    void SlgArmsBase_ctor(void *, s32, s32);
#else
    void SlgArmsBase_ctor(void *);
#endif
    M2C_UNK GnkPrintf(const void *, ...);
    extern u32 SlgArmsAreaCorDiagram_vtbl[];

#ifdef TARGET_PC
    SlgArmsBase_ctor(arg0, arg1, arg2); /* PC: r3-r5 passed through */
#else
    SlgArmsBase_ctor(arg0);
#endif
    arg0->f10 = SlgArmsAreaCorDiagram_vtbl;
    arg0->f34 = &SlgArmsAreaCorDiagram_vtbl[14];
    arg0->f0 = 0x44414153;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f194 = 0;
    arg0->f198 = -1;
    arg0->f19C = 0x1A;
    arg0->f1A0 = 0;
    GnkPrintf("[SLG][SlgArmsAreaCorDiagram] Initialized.");
    return arg0;
}

void *SlgArmsAreaCorDiagram_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgArmsBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgArmsBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsAreaCorDiagram_Kill(SlgArmsAreaCorDiagram *arg0) {
    M2C_UNK GnkPrintf(const void *, ...);

    GnkPrintf("[SLG][SlgArmsAreaCorDiagram] Released.", "[SLG][SlgArmsAreaCorDiagram] Initialized.");
    arg0->f18 = arg0->f18 | 0x80000000;
}

void SlgArmsAreaCorDiagram_Phase2Pre(SlgArmsAreaCorDiagram *arg0) {
    M2C_UNK SlgArmsAreaCorDiagram_FadeIn(SlgArmsAreaCorDiagram *);
    void SlgArmsAreaCorDiagram_UpdateArea(void *);
#ifdef TARGET_PC
    s32 SlgArmsBase_CountDown(void *);
#else
    s32 SlgArmsBase_CountDown();
#endif
    s32 temp_r0;

    if (!(((s32)arg0->f4) & 0x40000000)) {
        temp_r0 = arg0->f4C;
        switch (temp_r0) {                          /* irregular */
        case 1:
#ifdef TARGET_PC
            if (SlgArmsBase_CountDown(arg0) != 0) {
#else
            if (SlgArmsBase_CountDown() != 0) {
#endif
                SlgArmsAreaCorDiagram_FadeIn(arg0);
                arg0->f4C = 2;
                return;
            }
            break;
        case 2:
            SlgArmsAreaCorDiagram_UpdateArea(arg0);
            return;
        case 3:
#ifdef TARGET_PC
            if (SlgArmsBase_CountDown(arg0) != 0) {
#else
            if (SlgArmsBase_CountDown() != 0) {
#endif
                arg0->f4C = 4;
            }
            break;
        }
    }
}

void SlgArmsAreaCorDiagram_Phase2Post(SlgArmsAreaCorDiagram *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsBase_Phase2Post(void *);
#else
    M2C_UNK SlgArmsBase_Phase2Post();
#endif

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 4) return;
#ifdef TARGET_PC
    SlgArmsBase_Phase2Post(arg0);
#else
    SlgArmsBase_Phase2Post();
#endif
}

void SlgArmsAreaCorDiagram_Phase3Pre(SlgArmsAreaCorDiagram *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsBase_Phase3Pre(void *);
#else
    M2C_UNK SlgArmsBase_Phase3Pre();
#endif

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 4) return;
#ifdef TARGET_PC
    SlgArmsBase_Phase3Pre(arg0);
#else
    SlgArmsBase_Phase3Pre();
#endif
}

void SlgArmsAreaCorDiagram_Phase3Post(SlgArmsAreaCorDiagram *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsBase_Phase3Post(void *);
#else
    M2C_UNK SlgArmsBase_Phase3Post();
#endif

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 4) return;
#ifdef TARGET_PC
    SlgArmsBase_Phase3Post(arg0);
#else
    SlgArmsBase_Phase3Post();
#endif
}

void SlgArmsAreaCorDiagram_Procedure(void) {

}

void SlgArmsAreaCorDiagram_OpenForUnit(SlgArmsAreaCorDiagram *arg0, SlgUnitView *arg1) {
    void SlgArmsAreaCorDiagram_Setup(SlgArmsAreaCorDiagram *);

    if (arg1 != 0) {
        arg0->f48 = 1;
        arg0->f194 = arg1->f90;
        SlgArmsAreaCorDiagram_Setup(arg0);
    }
}

void SlgArmsAreaCorDiagram_OpenForCurrent(SlgArmsAreaCorDiagram *arg0) {
    void SlgArmsAreaCorDiagram_Setup(SlgArmsAreaCorDiagram *);
    extern T_lbl_8056FFBC *gSlgWork;

    if (gSlgWork->f64.f4 != 0) {
        arg0->f48 = 2;
        SlgUnitView *vSlgUnit = (SlgUnitView *)gSlgWork->f64.f4;
        arg0->f194 = vSlgUnit->f90;
        SlgArmsAreaCorDiagram_Setup(arg0);
    }
}

s32 SlgArmsAreaCorDiagram_GetRootSpr(SlgArmsAreaCorDiagram *arg0) {
    return (s32)*arg0->f60;
}

void SlgArmsAreaCorDiagram_SetUnit(SlgArmsAreaCorDiagram *arg0, SlgUnitView *arg1) {
    M2C_UNK SlgArmsAreaCorDiagram_SelectArea(SlgArmsAreaCorDiagram *, s32);
    M2C_UNK SlgArmsAreaCorDiagram_UpdateEnable(SlgArmsAreaCorDiagram *);
    SlgUnitView *SlgUnits_FindById(S8019F284 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 id;

    if (arg1 != 0 && arg0->f198 >= 0) {
        id = arg1->f90;
        arg0->f194 = id;
        SlgArmsAreaCorDiagram_SelectArea(arg0, SlgUnits_FindById(&gSlgWork->f64, id)->f454);
        SlgArmsAreaCorDiagram_UpdateEnable(arg0);
    }
}

#ifdef TARGET_PC
/* `b SlgArmsAreaCorDiagram_SelectArea`: r3/r4 pass through */
M2C_UNK SlgArmsAreaCorDiagram_SelectArea_thunk(SlgArmsAreaCorDiagram *arg0, s32 arg1) {
    M2C_UNK SlgArmsAreaCorDiagram_SelectArea(SlgArmsAreaCorDiagram *, s32);
    return SlgArmsAreaCorDiagram_SelectArea(arg0, arg1);
}
#else
void SlgArmsAreaCorDiagram_SelectArea_thunk(void) {
    M2C_UNK SlgArmsAreaCorDiagram_SelectArea(SlgArmsAreaCorDiagram *, s32);
    ((M2C_UNK (*)(void))SlgArmsAreaCorDiagram_SelectArea)();
}
#endif

void SlgArmsAreaCorDiagram_Close(SlgArmsAreaCorDiagram *arg0) {
M2C_UNK IzMemCopy(void *, void *, s32);

u32 flags;
NodeFade buf; s32 i; SlgArmsSprite *obj; f32 b; f32 a;
if (!(arg0->f4&0x08000000)) {
switch(arg0->f48) {
case 1:
obj=*arg0->f60;
obj->fF0&=~0x8000;
arg0->f4C=3;
arg0->f54=0.0f;
break;
case 2:
obj=*arg0->f60;
obj->f9C=52.0f;
flags=obj->fF0;
obj->fA0=56.0f;
obj->fF0=flags|0x80000000;
a=0.0f; b=0.1f;
for(i=0;i<arg0->f64;i++) {
obj=arg0->f60[i];
buf.f10=obj->f74;
buf.f4=a;
buf.f0=1; buf.f14=0xFFFFFF;
buf.f8=b;
buf.fC=a;
IzMemCopy(&obj->f1B4,&buf,0x18);
}
arg0->f4C=3;
arg0->f54=10.0f;
break;
}
}
}

#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgArmsAreaCorDiagram_Setup(SlgArmsAreaCorDiagram *self) {
s32 SlgGetBattleIndex(void *); M2C_UNK SlgArmsBase_ClearSprCoordinates(void*);M2C_UNK SlgArmsBase_CreateSpr(void*,s32,s32,s32);
void SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);M2C_UNK SlgArmsSprite_ClearChildSprites(void*);M2C_UNK SlgArmsSprite_AttachSpriteToBone(void*,void*,s32);M2C_UNK SlgArmsAreaCorDiagram_UpdateEnable(SlgArmsAreaCorDiagram *);
SlgUnitView *SlgUnits_FindById(S8019F284 *, s32);
extern const Entry SlgArmsAreaCorDiagramLayouts[10];

s32 n3;
s32 offset;
s32 i;
s32 start;
s32 count;
s32 end;
s32 id;
s32 baseCount;
s32 k3;
s32 secondCount;
s32 inside;
s32 otherStart;
s32 inside2;
s32 k;
u32 ids[4];
s32 j;
const Entry *e;
SlgArmsSprite *obj;
UiNode48220 *root;
T_fn_80148220_manager *manager;
self->f19C=SlgGetBattleIndex(&self->f34);
SlgArmsBase_ClearSprCoordinates(self);
for(i=1;i<10;i++){e=&SlgArmsAreaCorDiagramLayouts[i];if(e->w[0]==self->f19C){self->f198=i;break;}}
if(self->f198<0)self->f198=0;
e=&SlgArmsAreaCorDiagramLayouts[self->f198];
manager=gSlgMain?gSlgMain->f90:0;
SlgArmsBase_CreateSpr(self,(e->w[5]*2+e->w[3])+(e->w[8]+e->w[7]+e->w[9])+1,manager->f54,0);
i=e->w[5];start=e->w[3]+1;
for(count=0;count<self->f64;count++){
self->f60[count]->fF0&=~0x8000;
inside=0;if(count>=1 && count<e->w[3]+1)inside=1;
if(inside)self->f60[count]->fE8=401;
else self->f60[count]->fE8=400;
self->f60[count]->fF0|=0x1000;
if(self->f48==1)self->f60[count]->f13C|=4;
if(!IsMiddle48220(count,start,i)){
if(!IsLast48220(count,start,i,e->w))self->f60[count]->f13C|=8;}
}
switch(self->f48){
case 1:
for(i=0;i<self->f64;i++){if(!IsMiddle48220(i,e->w[3]+1,e->w[5])){self->f60[i]->f1F8=1.0f;self->f60[i]->f1FC=1.0f;}}
break;
case 2:
obj=self->f60[0];
start=e->w[3]+1;
SetFloat48220(obj, &obj->f9C, 52.0f);i=e->w[5];
SetFloat48220(obj, &obj->fA0, 56.0f);
self->f60[0]->fF0|=0x8000;
self->f60[0]->f128|=0x4000;
obj=self->f60[0];SetFloat48220(obj, &obj->fBC, 1.5f);
obj=self->f60[0];SetFloat48220(obj, &obj->fC0, 1.5f);
for(count=0;count<self->f64;count++){
inside=0;self->f60[count]->f74=lbl_8056F4D8;
if(start+i<=count && count<start+i*2)inside=1;
if(!inside){
if(!IsLast48220(count,start,i,e->w)){self->f60[count]->f1F8=1.5f;self->f60[count]->f1FC=1.5f;}}
}break;
}
root=(UiNode48220 *)self->f60[0];
SlgArmsSprite_SetAction(root,e->w[1],0,-1,0.0f,0.0f);
SlgArmsSprite_ClearChildSprites(root);
((M2C_UNK (*)(void *,s32))SlgArmsAreaCorDiagram_SelectArea)(self,SlgUnits_FindById(&gSlgWork->f64,self->f194)->f454);
baseCount=e->w[3]+1;k=e->w[2];
for(id=1,offset=4;id<baseCount;offset+=4,id++){SlgArmsSprite_AttachSpriteToBone(root,*(SlgArmsSprite **)((u8 *)self->f60+offset),ResolveNode48220(root,k));k+=0x1000000;}
start=e->w[3];count=e->w[5];secondCount=e->w[4];
for(offset=baseCount*4;baseCount<start+count+1;offset+=4,baseCount++){SlgArmsSprite_AttachSpriteToBone(root,*(SlgArmsSprite **)((u8 *)self->f60+offset),ResolveNode48220(root,secondCount));secondCount+=0x1000000;}
if(self->f48==2){
n3=start+count*2+1;k3=e->w[6];
for(offset=n3*4;n3<e->w[7]+(1+e->w[3]+e->w[5]*2);offset+=4,n3++){SlgArmsSprite_AttachSpriteToBone(root,*(SlgArmsSprite **)((u8 *)self->f60+offset),ResolveNode48220(root,k3));k3+=0x1000000;}
ids[0]=SwapId48220(SWV_FOURCC(0x43524144));ids[1]=SwapId48220(SWV_FOURCC(0x43524142));ids[2]=SwapId48220(SWV_FOURCC(0x43524145));ids[3]=SwapId48220(SWV_FOURCC(0x43524143));
for(j=0,i=(s32)ids,end=e->w[7]+(1+e->w[3]+e->w[5]*2);end<(e->w[8]+e->w[7])+(1+e->w[3]+e->w[5]*2);end++,i+=4,j++){if((u32)j>=4)break;SlgArmsSprite_AttachSpriteToBone(root,self->f60[end],ResolveNode48220(root,*(u32*)i));}
}
switch(self->f48){
case 1:self->f4C=1;self->f54=0.0f;break;
case 2:self->f4C=1;self->f54=10.0f;break;
}
SlgArmsAreaCorDiagram_UpdateEnable(self);
}
#pragma opt_loop_invariants reset

M2C_UNK SlgArmsAreaCorDiagram_FadeIn(SlgArmsAreaCorDiagram *arg0) {
    M2C_UNK IzMemCopy(void *, void *, s32);

    NodeFade buf;
    s32 i;
    SlgArmsSprite *obj;
    f32 b;
    f32 a;

    if (arg0->f48 == 2) {
        a = 0.0f;
        b = 0.1f;
        for (i = 0; i < arg0->f64; i++) {
            obj = arg0->f60[i];
            buf.f10 = obj->f74;
            buf.f4 = a;
            buf.f0 = 1;
            buf.f14 = -1;
            buf.f8 = b;
            buf.fC = a;
            IzMemCopy(&obj->f1B4, &buf, 0x18);
        }
    }
}

s32 SlgArmsAreaCorDiagram_GetAreaIndex(SlgArmsAreaCorDiagram *arg0, s32 arg1) {
    extern const Entry SlgArmsAreaCorDiagramLayouts[10];
    const Entry *e;
    s32 idx;

    idx = arg0->f198;
    if (idx < 0) {
        return -1;
    }
    e = &SlgArmsAreaCorDiagramLayouts[idx];
    if (e->pairs[7].a >= 0) {
        if (arg1 == e->pairs[7].a) {
            return 0;
        }
        if (e->pairs[7].b >= 0) {
            if (arg1 == e->pairs[7].b) {
                return 1;
            }
            if (e->pairs[8].a >= 0) {
                if (arg1 == e->pairs[8].a) {
                    return 2;
                }
                if (e->pairs[8].b >= 0) {
                    if (arg1 == e->pairs[8].b) {
                        return 3;
                    }
                    if (e->pairs[9].a >= 0) {
                        if (arg1 == e->pairs[9].a) {
                            return 4;
                        }
                        if (e->pairs[9].b >= 0 && arg1 == e->pairs[9].b) {
                            return 5;
                        }
                    }
                }
            }
        }
    }
    return -1;
}

static inline T_fn_80148AF0_found *fn_80148AF0_Find(S_fn_80148AF0_Find_80147DFC *mgr, s32 id) {
    u32 n;
    for (n = 0; n < mgr->fB7C; n++) {
        if (id == mgr->fB80[n].f0) {
            return &mgr->fB80[n];
        }
    }
    return 0;
}

M2C_UNK SlgArmsAreaCorDiagram_SelectArea(SlgArmsAreaCorDiagram *arg0, s32 arg1) {
s32 SlgArmsAreaCorDiagram_GetAreaIndex(SlgArmsAreaCorDiagram *,s32);
void fn_80148CE8(SlgArmsAreaCorDiagram *); void fn_80148D34(SlgArmsAreaCorDiagram *); void fn_801490C0(SlgArmsAreaCorDiagram *,s32);
void SlgArmsSprite_SetAction(void *,s32,s32,s32,f32,f32);
extern const Entry SlgArmsAreaCorDiagramLayouts[10];
extern T_lbl_8056FF68 *gSlgFlag;

s32 last;
s32 i,j,end;
const Entry *entry;
s32 selected;
T_fn_80148AF0_found *found; SlgArmsSprite *obj;
s32 result;
if(arg0->f198>=0) {
entry=&SlgArmsAreaCorDiagramLayouts[arg0->f198];
selected=0;
found=fn_80148AF0_Find(gSlgWork->f50, gSlgFlag->fC);
if((found?found->f4:0)>=2){
result=SlgArmsAreaCorDiagram_GetAreaIndex(arg0,arg1); if(result>=0) selected=result;
}
end=entry->w[3]+1;
for(i=1,j=0;i<end;i++,j++){
if(j==selected){
obj=arg0->f60[i];
if(obj->f114!=1) SlgArmsSprite_SetAction(obj,1,0,-1,0.0f,0.0f);
}else SlgArmsSprite_SetAction(arg0->f60[i],0,0,-1,0.0f,0.0f);
obj=arg0->f60[i];
obj->f128|=0x4000;
}
i=entry->w[3]+1;
last=i+entry->w[5];
for(;i<last;i++){
SlgArmsSprite_SetAction(arg0->f60[i],3,0,-1,0.0f,0.0f);
obj=arg0->f60[i]; obj->f128|=0x4000;
}
fn_80148CE8(arg0);fn_80148D34(arg0);fn_801490C0(arg0,arg1);
arg0->f4&=~2;
}
}

void fn_80148CE8(SlgArmsAreaCorDiagram *arg0) {
    void SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    extern T_lbl_8056FF68 *gSlgFlag;
    
    SlgArmsSprite *obj;

    if (arg0->f19C == 4 && gSlgFlag->f248 == 0) {
        obj = arg0->f60[2];
        if (obj->f114 != 1) {
            SlgArmsSprite_SetAction(obj, 0x13, 0, -1, 0.0f, 0.0f);
        }
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80148D34(SlgArmsAreaCorDiagram *arg0) {
s32 SlgArmsAreaCorDiagram_IsLinkCharInArea(SlgArmsAreaCorDiagram *,s32,s32);
void SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);
extern const Entry SlgArmsAreaCorDiagramLayouts[10]; 
s32 oa0,ob0,oa1,ob1,oa2,ob2,oa3,ob3;
SlgArmsSprite *mark0;
SlgArmsSprite *mark1;
SlgArmsSprite *mark2;
SlgArmsSprite *mark3;
SlgArmsSprite *mark4;
SlgArmsSprite *mark5;
SlgArmsSprite *mark6;
SlgArmsSprite *mark7;
s32 b,a; s32 e,d,c,sum; const Entry *entry; SlgArmsSprite *target; SlgArmsSprite *obj;
if(arg0->f19C==6 && arg0->f48==2) {
entry=&SlgArmsAreaCorDiagramLayouts[arg0->f198];
target=arg0->f60[(entry->w[8]+entry->w[7])+(1+entry->w[3]+entry->w[5]*2)];
if(SlgArmsAreaCorDiagram_IsLinkCharInArea(arg0,0,2)) {
target->fE8=(entry->w[8]+entry->w[7]+entry->w[9])+(1+entry->w[3]+entry->w[5]*2)+400;
target->fF0|=0x1000;
obj=arg0->f60[0];
obj->fF0|=0x80000000;
target->f9C=obj->f9C;
target->fF0|=0x80000000;
target->fA0=obj->fA0;
target->fF0|=0x80000000;
SlgArmsSprite_SetAction(target,22,0,-1,0.0f,0.0f);
target->f128|=0x4000;
}
sum=entry->w[5]*2+entry->w[3];
a=sum+1;
b=entry->w[7]+a;
if(SlgArmsAreaCorDiagram_IsLinkCharInArea(arg0,1,5)) {
oa0=(a+0)*4;
SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60+oa0),17,0,-1,0.0f,0.0f);
ob0=(b+0)*4;
mark0=*(SlgArmsSprite **)((u8 *)arg0->f60+oa0); mark0->f128|=0x4000;
SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60+ob0),15,0,-1,0.0f,0.0f);
mark1=*(SlgArmsSprite **)((u8 *)arg0->f60+ob0); mark1->f128|=0x4000;
}
if(SlgArmsAreaCorDiagram_IsLinkCharInArea(arg0,3,4)) {
oa1=(a+1)*4;
SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60+oa1),17,0,-1,0.0f,0.0f);
ob1=(b+1)*4;
mark2=*(SlgArmsSprite **)((u8 *)arg0->f60+oa1); mark2->f128|=0x4000;
SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60+ob1),15,0,-1,0.0f,0.0f);
mark3=*(SlgArmsSprite **)((u8 *)arg0->f60+ob1); mark3->f128|=0x4000;
}
if(SlgArmsAreaCorDiagram_IsLinkCharInArea(arg0,0,1)) {
oa2=(a+2)*4;
SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60+oa2),17,0,-1,0.0f,0.0f);
ob2=(b+2)*4;
mark4=*(SlgArmsSprite **)((u8 *)arg0->f60+oa2); mark4->f128|=0x4000;
SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60+ob2),15,0,-1,0.0f,0.0f);
mark5=*(SlgArmsSprite **)((u8 *)arg0->f60+ob2); mark5->f128|=0x4000;
}
if(SlgArmsAreaCorDiagram_IsLinkCharInArea(arg0,2,3)) {
oa3=(a+3)*4;
SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60+oa3),17,0,-1,0.0f,0.0f);
ob3=(b+3)*4;
mark6=*(SlgArmsSprite **)((u8 *)arg0->f60+oa3); mark6->f128|=0x4000;
SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)arg0->f60+ob3),15,0,-1,0.0f,0.0f);
mark7=*(SlgArmsSprite **)((u8 *)arg0->f60+ob3); mark7->f128|=0x4000;
}
}
}
#pragma pop
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801490C0(SlgArmsAreaCorDiagram *arg0, s32 arg1) {
    s32 SlgArmsAreaCorDiagram_GetAreaIndex(SlgArmsAreaCorDiagram *, s32);
    M2C_UNK SlgArmsSprite_AttachSpriteToBone(void *, void *, s32);
    M2C_UNK SlgArmsSprite_RemoveChildSprite(void *, void *);
    void SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    extern const Entry SlgArmsAreaCorDiagramLayouts[10];
    
    const Entry *e;
    s32 i;
    u32 j;
    SlgArmsSprite *target;
    UiNode48220 *obj;
    s32 result;
    s32 sp8;

    if (arg0->f19C != 0x12) return;
    obj = (UiNode48220 *)arg0->f60[0];
    e = &SlgArmsAreaCorDiagramLayouts[arg0->f198];
    target = (arg0->f60[(e->w[8] + e->w[7]) + (1 + e->w[3] + e->w[5] * 2)]);
    for (i = 1, j = 0; i < e->w[3] + 1; i++, j++) {
        if (j <= 1) SlgArmsSprite_SetAction(arg0->f60[i], 0x14, 0, -1, 0.0f, 0.0f);
        else SlgArmsSprite_SetAction(arg0->f60[i], 0, 0, -1, 0.0f, 0.0f);
    }
    result = SlgArmsAreaCorDiagram_GetAreaIndex(arg0, arg1);
    if (result < 0) return;
    if (target->f114 != 1) SlgArmsSprite_SetAction(target, 1, 0, -1, 0.0f, 0.0f);
    target->f128 |= 0x4000;
    SlgArmsSprite_RemoveChildSprite(obj, target);
    sp8 = result;
#ifdef TARGET_PC
    result = (s32)__builtin_bswap32((u32)sp8); /* PC: a computed index, not file data: it goes to the tag's top byte ("GEAA" + n) as on the Wii */
#else
    result = __lwbrx(&sp8,0);
#endif
    SlgArmsSprite_AttachSpriteToBone(obj, target, ResolveNode48220(obj, e->w[2] + result));
}

s32 SlgArmsAreaCorDiagram_IsLinkCharInArea(SlgArmsAreaCorDiagram *arg0,s32 arg1,s32 arg2) {
    SlgUnitView *SlgUnits_FindByCharId(S8019F284 *, s32, s32);
    s32 SlgUnits_CountByCharId(S8019F284 *, s32);
    extern s32 SlgArmsAreaCorDiagramLinkUnits[][4];
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    u32 count;
    u32 value;
    s32 *entry;
    u32 i;
    u32 j;
    s32 pair;
    if (arg0->f19C!=6) return 0;
    for(i=0,entry=SlgArmsAreaCorDiagramLinkUnits[0];i<6;++i,entry+=4) {
        pair=entry[2];
        if ((pair==arg1 && entry[3]==arg2) || (entry[3]==arg1 && pair==arg2)) {
            if (entry[0]==0xBBC) {
                if (gSlgFlag->f240!=0) return 0;
            }
            value=SlgUnits_CountByCharId(&gSlgWork->f64,entry[0]);
            count=value;
            value=entry[1];
            for (j=0; j<count; ++j) {
                if (SlgUnits_FindByCharId(&gSlgWork->f64,entry[0],j)->f454==value) return 1;
            }
        }
    }
    return 0;
}
void SlgArmsAreaCorDiagram_UpdateArea(void *arg0) {
    SlgUnitView *SlgUnits_FindById(S8019F284 *, s32);
    void *SlgUnit_GetAreaEntry(void *);
    s32 SlgArmsAreaCorDiagram_GetAreaIndex(SlgArmsAreaCorDiagram *, s32);
    s32 SlgArmsAreaCorDiagram_IsLinkCharInArea(SlgArmsAreaCorDiagram *, s32, s32);
    s32 SlgArmsAreaCorDiagram_IsLink(const SlgArmsAreaCorDiagram *, s32, s32, s32);
    void SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    void SlgArmsAreaCorDiagram_SetUnit(SlgArmsAreaCorDiagram *, SlgUnitView *);
    M2C_UNK GnkPrintf(const void *, ...);
    extern T_lbl_8056FFBC *gSlgWork;
    extern const Entry SlgArmsAreaCorDiagramLayouts[10];
    
    s32 i;
    T_fn_80149350_sel *sel;
    s32 j;
    s32 resultA, resultB;
    Obj80406E20V *obj;
    s32 resultC;
    struct {s32 n;} limit;
    s32 selOfs;
    s32 k;
    s32 offset;
    const Entry *entry;
    SlgArmsAreaCorDiagram *self;
    SlgArmsSprite *target;
    s32 mode, state, same, count2;

    self = (SlgArmsAreaCorDiagram *)arg0;
    if (((s32)self->f4) & 4) return;
    if (!(((s32)self->f4) & 1)) return;
    if (!(self->f188 & 1)) return;
    obj = (Obj80406E20V *)SlgUnits_FindById(&gSlgWork->f64, self->f194);
    arg0 = gSlgWork->f64.f4;
    if (obj == 0 || arg0 == 0) return;
    same = 1;
    if (obj != arg0) same = 0;
    if (obj->m801A8DE0(same)) {
        sel = (T_fn_80149350_sel *)SlgUnit_GetAreaEntry(obj);
        if (!sel) return;
        if (sel == ((void *)self->f1A0) && (((s32)self->f4) & 2)) return;
        self->f1A0 = (s32)(sel);
        entry = &SlgArmsAreaCorDiagramLayouts[self->f198];
        resultA = SlgArmsAreaCorDiagram_IsLinkCharInArea(self, sel->f84, sel->f80);
        resultB = SlgArmsAreaCorDiagram_GetAreaIndex(self, sel->f80);
        resultC = SlgArmsAreaCorDiagram_GetAreaIndex(self, sel->f84);
        limit.n = entry->w[3] + 1;
        for (i = 1, j = 0, offset = 4; i < limit.n; offset += 4, i++, j++) {
            if (j == resultB) continue;
            state = (*(SlgArmsSprite **)((u8 *)self->f60 + offset))->f114;
            if ((u32)(state - 0x14) <= 1) {
                SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)self->f60 + offset), 0x14, 0, -1, 0.0f, 0.0f);
            } else {
                SlgArmsSprite_SetAction(*(SlgArmsSprite **)((u8 *)self->f60 + offset), 0, 0, -1, 0.0f, 0.0f);
            }
            (*(SlgArmsSprite **)((u8 *)self->f60 + offset))->f128 |= 0x4000;
        }
        count2 = entry->w[5];
        selOfs = (resultC + 1) * 4;
        for (k = 0; k < count2; k++) {
            if (SlgArmsAreaCorDiagram_IsLink(self, k, sel->f80, sel->f84) == 0) {
                SlgArmsSprite_SetAction(self->f60[k + entry->w[3] + 1], 3, 0, -1, 0.0f, 0.0f);
            } else {
                if (resultC >= 0) {
                    target = (SlgArmsSprite *)(*(void **)(selOfs + (u32)self->f60));
                    mode = 2;
                    if (resultA != 0) {
                        mode = 0x10;
                    } else if (target->f114 == 0x14) {
                        mode = 0x15;
                    }
                    SlgArmsSprite_SetAction(target, mode, 0, -1, 0.0f, 0.0f);
                    target->f128 |= 0x4000;
                }
                SlgArmsSprite_SetAction(self->f60[k + entry->w[3] + 1], resultA != 0 ? 0xE : 4, 0, -1, 0.0f, 0.0f);
                self->f4 |= 2;
                GnkPrintf("[SLG][SlgArmsAreaCorDiagram] Area in.(no=%d)", k);
            }
        }
    } else if (((volatile SlgArmsAreaCorDiagram *)self)->f4 & 2) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        self->f1A0 = 0;
        self->f4 &= ~2;
        SlgArmsAreaCorDiagram_SetUnit(self, SlgUnits_FindById(&gSlgWork->f64, self->f194));
        GnkPrintf("[SLG][SlgArmsAreaCorDiagram] Area out.");
    }
}

M2C_UNK SlgArmsAreaCorDiagram_UpdateEnable(SlgArmsAreaCorDiagram *arg0) {
    SlgUnitView *SlgUnits_FindById(S8019F284 *, s32);
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r0;
    s32 done;

    temp_r0 = arg0->f48;
    switch (temp_r0) {
    case 1:
        done = SlgGetCharCategory(SlgUnits_FindById(&gSlgWork->f64, arg0->f194)->f94) == 0;
        if (done) {
            arg0->f4 |= 1;
        } else {
            arg0->f4 &= ~1;
        }
        break;
    case 2:
        arg0->f4 &= ~1;
        break;
    }
}

s32 SlgArmsAreaCorDiagram_IsLink(const SlgArmsAreaCorDiagram *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern const Entry SlgArmsAreaCorDiagramLayouts[];
    extern T_lbl_8056FFBC *gSlgWork;
    
    s32 a;
    s32 offset = arg1 * 8;
    const Entry *e = &SlgArmsAreaCorDiagramLayouts[arg0->f198];
    a = ((const Pair *)((u8 *)e->pairs + offset))->a;
    if ((arg2 == a && arg3 == ((const Pair *)((u8 *)e->pairs + offset))->b) || (arg2 == ((const Pair *)((u8 *)e->pairs + offset))->b && arg3 == a)) {
        if (arg0->f19C == 0x12) {
            if (SlgUnits_FindById(&gSlgWork->f64, arg0->f194)->fC0 >= 0.0f) {
                if (arg1 == 0) return 0;
            } else {
                if (arg1 == 1) return 0;
            }
        }
        return 1;
    }
    return 0;
}

/* the class's vtable (.data 0x804018F0, after the entry table) */
extern void IzTask_Phase1Pre(); extern void IzTask_Phase1Post(); extern void IzTask_Phase4Pre(); extern void IzTask_Phase4Post();
extern void IzTask_CanDelete(); extern void IzTask_Slot30(); extern void SlgArmsAreaCorDiagram_dtor_thunk(); extern void SlgMsgNode_BroadcastMessage();
extern void SlgArmsAreaCorDiagram_Procedure_thunk();
u32 SlgArmsAreaCorDiagram_vtbl[20] = { 0x0, 0x0, (u32)SlgArmsAreaCorDiagram_dtor, (u32)IzTask_Phase1Pre, (u32)IzTask_Phase1Post, (u32)SlgArmsAreaCorDiagram_Phase2Pre, (u32)SlgArmsAreaCorDiagram_Phase2Post, (u32)SlgArmsAreaCorDiagram_Phase3Pre, (u32)SlgArmsAreaCorDiagram_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)SlgArmsAreaCorDiagram_Kill, 0x0, 0x0, (u32)SlgArmsAreaCorDiagram_dtor_thunk, (u32)SlgMsgNode_BroadcastMessage, (u32)SlgArmsAreaCorDiagram_Procedure_thunk, (u32)SlgArmsAreaCorDiagram_Procedure };

/* data (moved from auto_data/rodata_803BF608.c) */
__declspec(section ".rodata") s32 SlgArmsAreaCorDiagramLinkUnits[6][4] = {
    { 10008, 3, 0, 1 },
    { 10008, 4, 1, 5 },
    { 10008, 0, 2, 3 },
    { 10008, 1, 3, 4 },
    { 3004, 5, 0, 2 },
    { 3004, 5, 1, 3 }
};

s32 lbl_8056F4D8 = 16777215;

} /* extern "C" */
