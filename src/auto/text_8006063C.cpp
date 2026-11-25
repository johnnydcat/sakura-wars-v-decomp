/* Functions from 0x8006063C to 0x80061018, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S80060674: first parameter of CollCalcBoundsSphere; merged: S800606C4, S800607BC */
#define S80060674_MEMBERS \
    u8 p0[0x10]; \
    f32 f10;
typedef struct S80060674 { S80060674_MEMBERS } S80060674;
/* S8006085C: first parameter of CollCalcBoundsBox */
#define S8006085C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct S8006085C { S8006085C_MEMBERS } S8006085C;
/* S80060A94: first parameter of CollCapsuleSetCenter */
#define S80060A94_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct S80060A94 { S80060A94_MEMBERS } S80060A94;
/* Obj803E70D0: first parameter of CollQuery_Begin */
typedef struct Obj803E70D0 {
    s32 f0;
    union { void *f4; s32 f4_1; struct S_SavedNode80060E50_node *f4_n; };
    union { struct Obj803E70D0_f8 *f8; s32 f8_1; };
    s32 fC;
    union { u32 f10; s32 f10_1; };
    union { struct S_SavedNode80060E50_node *f14; s32 f14_1; };
    u8 f18[0x88];
    struct S80060C20 *fA0;
    struct S80060D60_var_r31 *fA4;
    s32 fA8;
    u32 fAC;
    u8 pB0[0x8];
    void *fB8;
} Obj803E70D0;
/* Obj803E70D0: first parameter of vtable CollQuery_vtbl (auto/text_8006063C.c); ctor/dtor CollQuery_ctor, CollQuery_dtor, SavedNode80060E50 */
/* Obj803E70D0_f8: pointer type inferred from use (tinf): pointee of Obj803E70D0.f8 */
#define Obj803E70D0_f8_MEMBERS \
    u32 f0; \
    struct T_SavedNode80060E50_group **f4;
typedef struct Obj803E70D0_f8 { Obj803E70D0_f8_MEMBERS } Obj803E70D0_f8;
/* S80060674_p1: pointer type inferred from use (tinf): CollCalcBoundsSphere:arg1 */
#define S80060674_p1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10;
typedef struct S80060674_p1 { S80060674_p1_MEMBERS } S80060674_p1;
/* S80060D60_var_r31: pointer type inferred from use (tinf): CollQuery_NewResult:var_r31, CollQuery_Next:old, CollQuery_Next:result */
#define S80060D60_var_r31_MEMBERS \
    u8 p0[0x84]; \
    s32 f84; \
    struct S80060D60_var_r31 *f88;
typedef struct S80060D60_var_r31 { S80060D60_var_r31_MEMBERS } S80060D60_var_r31;
/* S_SavedNode80060E50_node: pointer type inferred from use (tinf): SavedNode80060E50:node, CollQuery_Next:node */
#define S_SavedNode80060E50_node_MEMBERS \
    u8 p0[0x48]; \
    struct S_SavedNode80060E50_node *f48; \
    u8 f4C[0x4];
typedef struct S_SavedNode80060E50_node { S_SavedNode80060E50_node_MEMBERS } S_SavedNode80060E50_node;
#include "cls/S80060C20.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8006063C_arg1 T_fn_8006063C_arg1;
typedef struct T_fn_800606C4_arg1 T_fn_800606C4_arg1;
typedef struct T_fn_800607BC_arg1 T_fn_800607BC_arg1;
typedef struct T_SavedNode80060E50_group T_SavedNode80060E50_group;
#define T_fn_8006063C_arg1_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct T_fn_8006063C_arg1 { T_fn_8006063C_arg1_MEMBERS };
typedef struct T_fn_800606C4_arg1 {
    u8 p0[0x10];
    u8 f10[0x10];
    f32 f20;
} T_fn_800606C4_arg1;
#define T_fn_800607BC_arg1_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
struct T_fn_800607BC_arg1 { T_fn_800607BC_arg1_MEMBERS };
#define T_SavedNode80060E50_group_MEMBERS \
    u8 p0[0x48]; \
    void *f48; \
    u8 p4C[0x24]; u8 f70[0x4];
struct T_SavedNode80060E50_group { T_SavedNode80060E50_group_MEMBERS };
extern void *CollQuery_vtbl[4];

M2C_UNK IzVec_Sub(void*,void*,void*);

f32 IzVec_Length(void*);

void IzVec_Scale(void*,void*,f32);

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;


struct PmfObj_8006063C;
#ifdef TARGET_PC
typedef swv_ptmf PmfFn_8006063C;
#else
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
#endif
typedef struct { s32 delta; s32 slot; void *fn; } PmfRaw_8006063C;
extern const PmfRaw_8006063C CollCalcBoundsTable[];

/* C++ would assign a float struct member by member (lfs/stfs); the game's code copies it as words */
typedef struct Vec4Words_80048EF0 { u32 w[4]; } Vec4Words_80048EF0;
typedef struct Vec4_80048EF0 {
    f32 x, y, z, w;
    Vec4_80048EF0 &operator=(const Vec4_80048EF0 &o) { *(Vec4Words_80048EF0 *)this = *(const Vec4Words_80048EF0 *)&o; return *this; }
} Vec4_80048EF0;

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

s32 GnkDelete(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void CollCalcBounds(PmfObj_8006063C *arg0,T_fn_8006063C_arg1 *arg1) {
#ifdef TARGET_PC
    swv_pmf<void(void *)>::call(arg0, ((const PmfFn_8006063C *)CollCalcBoundsTable)[arg1->f40], arg1);
#else
    (arg0->*((const PmfFn_8006063C *)CollCalcBoundsTable)[arg1->f40])(arg1);
#endif
}

void CollCalcBoundsSphere(S80060674 *arg0,const S80060674_p1 *arg1) {
    
    f32 r;

    r = arg1->f10;
    SetVec4_80046DF0((f32 *) arg0, arg1->f0 - r, arg1->f4 - r, arg1->f8 - r, 1.0f);
    SetVec4_80046DF0(&arg0->f10, arg1->f0 + r, arg1->f4 + r, arg1->f8 + r, 1.0f);
}

void CollCalcBoundsCapsule(S80060674 *arg0,T_fn_800606C4_arg1 *arg1) {
M2C_UNK IzVec_Add(void *, void *, void *);
void IzVec_Scale(void *,void *,f32);
f32 IzVecDistance(void *,void *);

Vec4_80048EF0 sp38,sp28,sp18,sp8;
f32 r;
IzVec_Add(&sp18,arg1,(char *)arg1->f10);
sp28=sp18;
IzVec_Scale(&sp8,&sp28,0.5f);
sp38=sp8;
r=arg1->f20+IzVecDistance(arg1,&sp38);
SetVec4_80046DF0((f32 *)arg0,sp38.x-r,sp38.y-r,sp38.z-r,1.0f);
SetVec4_80046DF0(&arg0->f10,sp38.x+r,sp38.y+r,sp38.z+r,1.0f);
}

void CollCalcBoundsMesh(S80060674 *arg0,T_fn_800607BC_arg1 *arg1) {
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    f32 fn_8035F70C(s32);
    
    f32 v[3];
    s32 obj;
    f32 r;

    obj = arg1->f30;
    if (obj != 0) {
        IzMtx_GetTrans(v, arg1);
        r = fn_8035F70C(obj);
        SetVec4_80046DF0((f32 *) arg0, v[0] - r, v[1] - r, v[2] - r, 1.0f);
        SetVec4_80046DF0(&arg0->f10, v[0] + r, v[1] + r, v[2] + r, 1.0f);
    }
}

typedef struct S_fn_8006085C_arg1 {
    u8 p0[0x10];
    Vec4_80048EF0 f10;
    Vec4_80048EF0 f20;
    Vec4_80048EF0 f30;
} S_fn_8006085C_arg1;
void CollCalcBoundsBox(S8006085C *arg0, S_fn_8006085C_arg1 *arg1) {
    M2C_UNK IzVec_Add(void *, void *, void *);
    f32 IzVec_Length(void *);
    void IzVec_Scale(void *, void *, f32);
    
    Vec4_80048EF0 sp78, sp68, sp58, sp48, sp38, sp28, sp18, sp8;
    f32 r;
    f32 xmin, ymin, zmin, zmax, ymax, xmax;

    IzVec_Add(&sp38, &arg1->f10, &arg1->f20);
    sp48 = sp38;
    IzVec_Add(&sp28, &sp48, &arg1->f30);
    sp58 = sp28;
    IzVec_Scale(&sp18, &sp58, 0.5f);
    sp78 = sp18;
    IzVec_Add(&sp8, arg1, &sp78);
    sp68 = sp8;
    r = IzVec_Length(&sp78);
    zmin = sp68.z - r;
    ymin = sp68.y - r;
    xmin = sp68.x - r;
    zmax = sp68.z + r;
    ymax = sp68.y + r;
    xmax = sp68.x + r;
    arg0->f8 = zmin;
    arg0->f0 = xmin;
    arg0->f4 = ymin;
    arg0->fC = 1.0f;
    arg0->f10 = xmax;
    arg0->f14 = ymax;
    arg0->f18 = zmax;
    arg0->f1C = 1.0f;
}

void CollCalcBoundsLine(f32 *arg0, void *arg1) {

f32 *p=(f32*)arg1;
f32 d,w,z,y,x;
if (p[6]>0.0f) z=p[2]; else z=p[2]+p[6];
if (p[5]>0.0f) y=p[1]; else y=p[1]+p[5];
if (p[4]>0.0f) x=p[0]; else x=p[0]+p[4];
d=p[6];
w=1.0f;
arg0[0]=x;
arg0[1]=y;
arg0[2]=z;
arg0[3]=w;
if (d>0.0f) z=p[2]+d; else z=p[2];
if (p[5]>0.0f) y=p[1]+p[5]; else y=p[1];
if (p[4]>0.0f) x=p[0]+p[4]; else x=p[0];
arg0[4]=x;
arg0[5]=y;
arg0[6]=z;
arg0[7]=1.0f;
}

struct CollisionNode80060E50 { u8 pad[0x6C]; 
#ifdef TARGET_PC
    void *swv_vt_CollisionNode80060E50; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    s32 test(void *a0, s32 a1) { return SWV_VFN(swv_vt_CollisionNode80060E50, 0x8, s32 (*)(void *, void *, s32))((void *)this, a0, a1); }
#else
    virtual s32 test(void *,s32)=0;
#endif
     };
static inline s32 TestCollision80060E50(CollisionNode80060E50 *a,S_SavedNode80060E50_node *b,s32 c) { return a->test(b,c); } 

s32 fn_80060A8C(void *a, void *b) {
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void CollCapsuleSetCenter(S80060A94 *arg0, void *arg1) {
M2C_UNK IzVec_Add(void *, void *, void *);
void IzVec_Scale(void *,void *,f32);

Vec4_80048EF0 sp68, sp58, sp48, sp38, sp28, sp18, sp8;
IzVec_Add(&sp38,&arg0->f10,arg0);
sp28=sp38;
IzVec_Scale(&sp48,&sp28,0.5f);
sp18=sp48;
sp68.x=sp18.x;
sp68.y=sp18.y;
sp68.z=sp18.z;
sp68.w=sp18.w;
IzVec_Sub(&sp8,arg1,&sp68);
sp58=sp8;
arg0->f0+=sp58.x;
arg0->f4+=sp58.y;
arg0->f8+=sp58.z;
arg0->f10+=sp58.x;
arg0->f14+=sp58.y;
arg0->f18+=sp58.z;
}
#pragma global_optimizer reset

void *CollQuery_ctor(Obj803E70D0 *arg0) {
    M2C_UNK CollResult_Init(void *);

    arg0->fB8 = CollQuery_vtbl;
    CollResult_Init((char *)arg0->f18);
    arg0->fA0 = 0;
    arg0->fA4 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
    return arg0;
}

void *fn_80060C20(void *arg0, s32 arg1) {
    M2C_UNK CollResult_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        CollResult_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *CollQuery_dtor(Obj803E70D0 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK CollResult_dtor(void *, s32);
    M2C_UNK CollQuery_FreeResults(Obj803E70D0 *arg0);
    
    void *temp_r3;

    if (arg0 != NULL) {
        arg0->fB8 = CollQuery_vtbl;
        CollQuery_FreeResults(arg0);
        temp_r3 = (u8 *)&arg0->f18;
        if (temp_r3 != NULL) {
            CollResult_dtor(temp_r3, 0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK CollQuery_FreeResults(Obj803E70D0 *arg0) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK CollResult_dtor(void *, s32);
    S80060C20 *e;
    S80060C20 *next;

    e = arg0->fA0;
    while (e != NULL) {
        next = e->f88;
        if (e != NULL) {
            CollResult_dtor(e, 0);
            GnkDelete(e);
        }
        e = next;
    }
    arg0->fA0 = 0;
    arg0->fA4 = (S80060D60_var_r31 *)NULL;
}

void *CollQuery_NewResult(Obj803E70D0 *arg0) {
    s32 GnkNew(s32);
    M2C_UNK CollResult_Init(void *);
    S80060D60_var_r31 *var_r31;

    if (((s32)arg0->fAC & 4) && arg0->fA4 != NULL) {
        var_r31 = (S80060D60_var_r31 *)GnkNew(0x8C);
        if (var_r31 != NULL) {
            CollResult_Init(var_r31);
        }
        if (var_r31 == NULL) {
            return NULL;
        }
        arg0->fA4->f88 = var_r31;
        arg0->fA4 = arg0->fA4->f88;
    } else {
        var_r31 = (S80060D60_var_r31 *)&arg0->f18;
        arg0->fA4 = var_r31;
    }
    var_r31->f84 = 0;
    var_r31->f88 = 0;
    return var_r31;
}

#ifdef TARGET_PC
void * CollQuery_Begin(Obj803E70D0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: callers read r3 */
#else
void CollQuery_Begin(Obj803E70D0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#endif
    M2C_UNK CollQuery_FreeResults(Obj803E70D0 *arg0);
    void *CollQuery_Next(Obj803E70D0 *);
    arg0->f0 = arg4;
    arg0->f8_1 = arg1;
    arg0->fC = arg3;
    arg0->f4_1 = arg2;
    arg0->f10_1 = 0;
    arg0->f14_1 = 0;
    CollQuery_FreeResults(arg0);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)CollQuery_Next(arg0); /* PC: the PPC returned its r3 */
#else
    CollQuery_Next(arg0);
#endif
}

static inline void *SavedNode80060E50(Obj803E70D0 *self,T_SavedNode80060E50_group *group, u32 i) {
    S_SavedNode80060E50_node *node;
    if (i == self->f10) {
        node = self->f14;
        if (node) return node;
    }
    return group->f48;
}

void *CollQuery_Next(Obj803E70D0 *arg0) {
 s32 HyColl_GetBackfaceCull(void); s32 HyColl_IsFirstHitOnly(void);
 void HyColl_SetBackfaceCull(s32); void HyColl_SetFirstHitOnly(s32);
 s32 CollTest(void *,void *,s32,s32);
 M2C_UNK CollResult_dtor(void *,s32);
 u32 count; s32 sel; u32 offset; S_SavedNode80060E50_node *node; Obj803E70D0 *self;
 s32 old1; s32 old2; S80060D60_var_r31 *old; S80060D60_var_r31 *result; u32 i; T_SavedNode80060E50_group *group;
 self=arg0;
 old1=HyColl_GetBackfaceCull(); HyColl_SetBackfaceCull(self->fAC&8);
 old2=HyColl_IsFirstHitOnly(); HyColl_SetFirstHitOnly(self->fAC&16);
 old=self->fA4; result=(S80060D60_var_r31 *)(CollQuery_NewResult(self));
 i=self->f10; count=self->f8->f0;
 offset=i*4;
 for(;i<count;offset+=4,i++) {
 sel=self->f0;
 if(sel<0||i==(u32)sel) {
 group=*(T_SavedNode80060E50_group **)((u8*)self->f8->f4+offset);
 node=(S_SavedNode80060E50_node *)(SavedNode80060E50(self, group, i));
 for(;node!=(void*)(group->f70);node=node->f48) {
 if(node!=self->f4&&TestCollision80060E50((CollisionNode80060E50 *)(self->f4),node,self->fC)&&
 ((self->fAC&2)||fn_80060A8C(self->f4_n->f4C,node->f4C))) {
 if(!(self->fAC&1)) {
 if(!CollTest(self->f4,node,self->fC,(s32)result)) continue;
 result->f84=1;
 }
 self->f10=i; self->f14=node->f48;
 HyColl_SetBackfaceCull(old1);HyColl_SetFirstHitOnly(old2);return result;
 }
 }
 }
 }
 if(old&&old!=result) {
 if(result) {if(result) {CollResult_dtor(result,0);GnkDelete(result);}}
 old->f88=0;
 }
 HyColl_SetBackfaceCull(old1);HyColl_SetFirstHitOnly(old2);return 0;
}

M2C_UNK CollResult_Init(void *arg0);

/* .data 0x803E70D0-0x803E70E0 */
void *CollQuery_vtbl[4] = {
    0, 0, &CollQuery_dtor, 0
};

/* the file's .rodata: pointer-to-member constants {this delta, vtable slot (-1: not virtual), function},
   as the game has them (folded from auto_data/rodata_803B7BB8.c); defined after the code */
extern const PmfRaw_8006063C CollCalcBoundsTable[5] = {
    { 0, -1, (void *)CollCalcBoundsSphere },
    { 0, -1, (void *)CollCalcBoundsCapsule },
    { 0, -1, (void *)CollCalcBoundsMesh },
    { 0, -1, (void *)CollCalcBoundsBox },
    { 0, -1, (void *)CollCalcBoundsLine }
};

} /* extern "C" */
