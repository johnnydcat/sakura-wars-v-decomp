/* Functions from 0x80061188 to 0x80062138, a part of text_80061188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80060C20.h"
#include "cls/S80061720.h"
#include "cls/Obj803EC830.h"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T80061C28_arg2: object behind CollResult_Swap:arg2 (inferred from its accesses, s51) */
#define T80061C28_arg2_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s32 f78;
typedef struct T80061C28_arg2 { T80061C28_arg2_MEMBERS } T80061C28_arg2;
/* S80061600: first parameter of CollSetPositionLine; merged with 2 other structs of this unit with a compatible layout (s52) */
#define S80061600_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S80061600 { S80061600_MEMBERS } S80061600;
/* S80061750: first parameter of CollResult_Copy */
#define S80061750_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    u8 p74[0x4]; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct S80061750 { S80061750_MEMBERS } S80061750;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80061F68_arg3 T_fn_80061F68_arg3;
typedef struct T_fn_80061574_arg3 T_fn_80061574_arg3;
typedef struct T_fn_800615FC_arg3 T_fn_800615FC_arg3;
typedef struct T_fn_80061F68_arg3 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 p10[0x50];
    u8 f60[0x10];
    f32 f70;
    u8 p74[0x4];
    void *f78;
} T_fn_80061F68_arg3;
typedef struct T_fn_80061574_arg3 {
    u8 p0[0x60];
    u8 f60[0x18];
    s32 f78;
} T_fn_80061574_arg3;
typedef struct T_fn_800615FC_arg3 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 p10[0x50];
    u8 f60[0x10];
    f32 f70;
    u8 p74[0x4];
    struct S80060C20 *f78;
} T_fn_800615FC_arg3;

void IzVec_Normalize(s32,s32);

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);
f32 IzVec_Length(void*);

void IzVec_Scale(void*,void*,f32);

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);
typedef struct { s32 delta; s32 slot; void *fn; } PmfRaw_80061188;

f32 IzPointSegmentDistance(void *, void *, void *);

s32 GnkDelete(void *arg0);

void CollHitLineLine(void) {
    M2C_UNK CollLineLine(void *arg0, s32 arg1, M2C_UNK arg2, void *arg3);
    ((M2C_UNK (*)(void))CollLineLine)();
}

s32 CollHitLineBox(s32 arg0,S80060C20 *arg1, M2C_UNK arg2, T_fn_80061574_arg3 *arg3) {
    M2C_UNK CollBoxLine(s32, s32);
    void CollFlipResult(s32, S80060C20 *, T_fn_80061574_arg3 *);

    if (CollBoxLine((s32)arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        CollFlipResult(arg0, arg1, arg3);
    }
    return 1;
}

s32 CollHitLineMesh(s32 arg0,S80060C20 *arg1, M2C_UNK arg2, T_fn_80061574_arg3 *arg3) {
    M2C_UNK CollMeshLine(s32, s32);
    void CollFlipResult(s32, S80060C20 *, T_fn_80061574_arg3 *);

    if (CollMeshLine((s32)arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        CollFlipResult(arg0, arg1, arg3);
    }
    return 1;
}

s32 CollHitLineCapsule(s32 arg0,S80060C20 *arg1, M2C_UNK arg2, T_fn_80061574_arg3 *arg3) {
    M2C_UNK CollCapsuleLine(s32, s32);
    void CollFlipResult(s32, S80060C20 *, T_fn_80061574_arg3 *);

    if (CollCapsuleLine((s32)arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        CollFlipResult(arg0, arg1, arg3);
    }
    return 1;
}

void CollHitLineSphere(void) {
    M2C_UNK CollLineSphere(void *arg0,void *arg1,void *arg2,void *arg3);
    ((M2C_UNK (*)(void))CollLineSphere)();
}

void CollHitBoxLine(void) {
    M2C_UNK CollBoxLine();
    CollBoxLine();
}

void CollHitBoxBox(void) {
    M2C_UNK CollBoxBox();
    CollBoxBox();
}

s32 CollHitBoxMesh(s32 arg0,S80060C20 *arg1, M2C_UNK arg2, T_fn_80061574_arg3 *arg3) {
    M2C_UNK CollMeshBox(s32, s32);
    void CollFlipResult(s32, S80060C20 *, T_fn_80061574_arg3 *);

    if (CollMeshBox((s32)arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        CollFlipResult(arg0, arg1, arg3);
    }
    return 1;
}

s32 CollHitBoxCapsule(s32 arg0,S80060C20 *arg1, M2C_UNK arg2, T_fn_80061574_arg3 *arg3) {
    M2C_UNK CollCapsuleBox(s32, s32);
    void CollFlipResult(s32, S80060C20 *, T_fn_80061574_arg3 *);

    if (CollCapsuleBox((s32)arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        CollFlipResult(arg0, arg1, arg3);
    }
    return 1;
}

s32 CollHitBoxSphere(s32 arg0,S80060C20 *arg1, M2C_UNK arg2, T_fn_80061574_arg3 *arg3) {
    M2C_UNK CollSphereBox(s32, s32);
    void CollFlipResult(s32, S80060C20 *, T_fn_80061574_arg3 *);

    if (CollSphereBox((s32)arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        CollFlipResult(arg0, arg1, arg3);
    }
    return 1;
}

void CollHitMeshLine(void) {
    M2C_UNK CollMeshLine(void *arg0, void *arg1, s32 arg2, void *arg3);
    ((M2C_UNK (*)(void))CollMeshLine)();
}

void CollHitMeshBox(void) {
    M2C_UNK CollMeshBox();
    CollMeshBox();
}

void CollHitMeshMesh(void) {
    M2C_UNK CollMeshMesh();
    CollMeshMesh();
}

s32 CollHitMeshCapsule(s32 arg0,S80060C20 *arg1, M2C_UNK arg2, T_fn_80061574_arg3 *arg3) {
    M2C_UNK CollCapsuleMesh(s32, s32);
    void CollFlipResult(s32, S80060C20 *, T_fn_80061574_arg3 *);

    if (CollCapsuleMesh((s32)arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        CollFlipResult(arg0, arg1, arg3);
    }
    return 1;
}

s32 CollHitMeshSphere(s32 arg0,S80060C20 *arg1, M2C_UNK arg2, T_fn_80061574_arg3 *arg3) {
    M2C_UNK CollSphereMesh(void *arg0,void *arg1,s32 arg2,void *arg3);
    void CollFlipResult(s32, S80060C20 *, T_fn_80061574_arg3 *);

    if (CollSphereMesh((void *)arg1, (void *)arg0, arg2, (void *)arg3) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        CollFlipResult(arg0, arg1, arg3);
    }
    return 1;
}

void CollHitCapsuleLine(void) {
    M2C_UNK CollCapsuleLine(f32 *arg0, s32 arg1, void *arg2, void *arg3);
    ((M2C_UNK (*)(void))CollCapsuleLine)();
}

void CollHitCapsuleBox(void) {
    M2C_UNK CollCapsuleBox();
    CollCapsuleBox();
}

void CollHitCapsuleMesh(void) {
    M2C_UNK CollCapsuleMesh(void *arg0,void *arg1,s32 arg2,void *arg3);
    ((M2C_UNK (*)(void))CollCapsuleMesh)();
}

void CollHitCapsuleCapsule(void) {
    M2C_UNK CollCapsuleCapsule(void *arg0, void *arg1, void *arg2, void *arg3);
    ((M2C_UNK (*)(void))CollCapsuleCapsule)();
}

s32 CollHitCapsuleSphere(s32 arg0,S80060C20 *arg1, M2C_UNK arg2, T_fn_80061574_arg3 *arg3) {
    M2C_UNK CollSphereCapsule(S80060C20 *, s32);
    void CollFlipResult(s32, S80060C20 *, T_fn_80061574_arg3 *);

    if (CollSphereCapsule(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        CollFlipResult(arg0, arg1, arg3);
    }
    return 1;
}

void CollHitSphereLine(void) {
    M2C_UNK CollSphereLine(void *arg0, s32 arg1, s32 arg2, void *arg3);
    ((M2C_UNK (*)(void))CollSphereLine)();
}

void CollHitSphereBox(void) {
    M2C_UNK CollSphereBox();
    CollSphereBox();
}

void CollHitSphereMesh(void) {
    M2C_UNK CollSphereMesh(void *arg0,void *arg1,s32 arg2,void *arg3);
    ((M2C_UNK (*)(void))CollSphereMesh)();
}

void CollHitSphereCapsule(void) {
    M2C_UNK CollSphereCapsule(S80060C20 *arg0, S80060C20 *arg1, void *arg2, T_fn_80061F68_arg3 *arg3);
    ((M2C_UNK (*)(void))CollSphereCapsule)();
}

s32 CollHitSphereSphere(S80060C20 *arg0, S80060C20 *arg1, void *arg2, T_fn_800615FC_arg3 *arg3) {
    s32 CollSphereSphere(S80060C20 *, S80060C20 *, void *, T_fn_800615FC_arg3 *);
    return CollSphereSphere(arg0, arg1, arg2, arg3);
}

void CollSetPositionLine(S80061600 *arg0, const S80061600 *arg1) {
    arg0->f0 = arg1->f0;
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    arg0->fC = arg1->fC;
}

void CollSetPositionBox(S80061600 *arg0, const S80061600 *arg1) {
    arg0->f0 = arg1->f0;
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    arg0->fC = arg1->fC;
}

void CollSetPositionMesh(void) {
    M2C_UNK IzMtx_SetTrans();
    IzMtx_SetTrans();
}

typedef struct { f32 x, y, z, w; } Q8006164C;
typedef struct { Q8006164C rot; f32 x, y, z; } O8006164C;
typedef struct Q8006164CWords { u32 w[sizeof(Q8006164C) / 4]; } Q8006164CWords; /* Q8006164C as words: C++ would copy it member by member */
typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords; /* Vec4_8003EB0C as words: C++ would copy it member by member */
void CollSetPositionCapsule(O8006164C *o, const Q8006164C *q) {
    Q8006164C d;
    Q8006164C t;
    IzVec_Sub(&t, (void *)q, o);
    *(Q8006164CWords *)&d = *(Q8006164CWords *)&t;
    o->rot.x = q->x;
    o->rot.y = q->y;
    o->rot.z = q->z;
    o->rot.w = q->w;
    o->x += d.x;
    o->y += d.y;
    o->z += d.z;
}

void CollSetPositionSphere(S80061600 *arg0, const S80061600 *arg1) {
    arg0->f0 = arg1->f0;
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    arg0->fC = arg1->fC;
}

M2C_UNK CollResult_Init(S80061720 *arg0) {

    arg0->f60 = arg0->f64 = arg0->f68 = 0.0f;
    arg0->f6C = 1.0f;
    arg0->f70 = 0.0f;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
}

void *CollResult_Copy(S80061750 *arg0, S80060C20 *arg1) {
    M2C_UNK fn_80061828(void *arg0, void *arg1);
    fn_80061828(arg0, arg1);
    arg0->f60 = (f32) arg1->f60;
    arg0->f64 = (f32) arg1->f64;
    arg0->f68 = (f32) arg1->f68;
    arg0->f6C = (f32) arg1->f6C;
    arg0->f70 = (f32) arg1->f70;
    arg0->f78 = (s32) (s32)arg1->f78;
    arg0->f7C = 0;
    arg0->f80 = 0;
    return arg0;
}

M2C_UNK CollResult_dtor(S80060C20 *arg0, s32 arg1) {
    void CollResult_FreeChain(S80060C20 *);

    if (arg0 != 0) {
        if (arg0->f7C == 0) {
            CollResult_FreeChain(arg0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80061828(void *arg0, void *arg1) {
    M2C_UNK IzMemCopy(void *, void *, s32);
    return IzMemCopy(arg0, arg1, 0x60);
}

void CollResult_FreeChain(S80060C20 *arg0) {
    M2C_UNK CollResult_dtor(S80060C20 *, s32);
    S80060C20 *next;
    S80060C20 *p;

    p = arg0->f80;
    while (p != 0) {
        next = p->f80;
        CollResult_dtor(p, 1);
        p = next;
    }
    arg0->f80 = 0;
}

void CollMeshHitsBegin(S80060C20 *arg0) {
    void CollResult_FreeChain(S80060C20 *);
    M2C_UNK fn_8035F1A0(s32);
    M2C_UNK HyColl_SetHitCallback(M2C_UNK);
    extern u8 CollMeshHitCallback[];
    extern S80060C20 *lbl_8056FDD0;
    extern S80060C20 *lbl_8056FDD4;

    CollResult_FreeChain(arg0);
    lbl_8056FDD0 = 0;
    lbl_8056FDD4 = arg0;
    fn_8035F1A0(1);
    HyColl_SetHitCallback((M2C_UNK) CollMeshHitCallback);
}

void CollMeshHitsEnd(void) {
    M2C_UNK fn_8035F1A0(M2C_UNK);
    M2C_UNK HyColl_SetHitCallback(M2C_UNK);
    HyColl_SetHitCallback(0);
    fn_8035F1A0(0);
}

s32 CollMeshHitCallback(void *arg0) {
    extern S80060C20 *lbl_8056FDD0;
    extern S80060C20 *lbl_8056FDD4;
    S80061720 *var_r3;

    if (lbl_8056FDD0 != 0) {
        var_r3 = (S80061720 *)GnkNew(0x84);
        if (var_r3 != 0) {
            var_r3 = (S80061720 *)CollResult_Init(var_r3);
        }
        lbl_8056FDD4->f80 = (S80060C20 *)var_r3;
        if (lbl_8056FDD4->f80 == 0) {
            return 0;
        }
        lbl_8056FDD0 = lbl_8056FDD4;
        lbl_8056FDD4 = lbl_8056FDD4->f80;
        fn_80061828(lbl_8056FDD4, arg0);
        lbl_8056FDD4->f7C = lbl_8056FDD0;
    } else {
        lbl_8056FDD0 = lbl_8056FDD4;
        fn_80061828(lbl_8056FDD4, arg0);
    }
    return 0;
}

void fn_800619A4(S80060C20 *arg0) {
 void CollResult_Swap(S80060C20 *,struct S80060C20 *,void *);
 f32 IzFAbs(f32);
 f32 IzVec_Dot(void *,void *);
 
 S80060C20 *cur; void *vec; S80060C20 *candidate; S80060C20 *previous; S80060C20 *next; void *othervec;
 S80060C20 *candidate2; S80060C20 *previous2; S80060C20 *next2;
 f32 epsilon;
 f32 one;
 f32 height,height2;
 one=1.0f;
 epsilon=0.01f;
 cur=arg0;
 while(cur && (candidate=cur->f80)!=0) {
 height=cur->f70; previous=cur; vec=&cur->f60;
 while(candidate) {
 othervec=&candidate->f60;
 next=candidate->f80;
 if(IzFAbs(height-candidate->f70)<epsilon && one-IzVec_Dot(vec,othervec)<epsilon) {
 CollResult_dtor(candidate,1);
 previous->f80 = next;
 if(next) next->f7C = previous;
 } else previous=candidate;
 candidate=next;
 }
 cur=cur->f80;
 }
 epsilon=0.01f; cur=arg0;
 while(cur && (candidate2=cur->f80)!=0) {
 height2=cur->f70; previous2=cur;
 while(candidate2) {
 next2=candidate2->f80;
 if(IzFAbs(height2-candidate2->f70)<epsilon) {
 if(cur->f74<candidate2->f74) CollResult_Swap(arg0, cur, (void *)candidate2);
 CollResult_dtor(candidate2,1);
 previous2->f80 = next2;
 if(next2) next2->f7C = previous2;
 } else previous2=candidate2;
 candidate2=next2;
 }
 cur=cur->f80;
 }
}

void CollResult_SortList(S80060C20 *arg0) {
    void CollResult_Swap(S80060C20 *,struct S80060C20 *,void *);
   f32 IzFAbs(f32);
   
   f32 threshold;
   S80060C20 *end; S80060C20 *cur; S80060C20 *next;
   end=arg0;
   while(end->f80) end=end->f80;
   threshold=0.01f;
   while(arg0!=end) {
   cur=arg0;
   while(cur!=(void *)end) {
   next=cur->f80;
   if(IzFAbs(next->f70-cur->f70)<threshold) {
   if(next->f74>cur->f74) CollResult_Swap(arg0, cur, (void *)next);
   } else if(cur->f70<next->f70) CollResult_Swap(arg0, cur, (void *)next);
   cur=next;
   }
   end=end->f7C;
   }
  }
  
void CollResult_Swap(S80060C20 *arg0, S80060C20 *arg1, T80061C28_arg2 *arg2) {
    M2C_UNK IzMemCopy(void *, void *, s32); Obj803EC830 *obj1 = (Obj803EC830 *)arg1;
    struct Quat { f32 x, y, z, w; };
    typedef struct QuatWords { u32 w[sizeof(struct Quat) / 4]; } QuatWords; /* C++ would copy struct Quat member by member */
    struct Quat q;
    u8 tmp[0x60];
    f32 t70;
    f32 t74;
    s32 t78;

    IzMemCopy(tmp, arg1, 0x60);
    IzMemCopy(arg1, arg2, 0x60);
    IzMemCopy(arg2, tmp, 0x60);
    *(QuatWords *)&q = *(QuatWords *)&obj1->f60;
    arg1->f60 = arg2->f60;
    obj1->f64 = arg2->f64;
    obj1->f68 = arg2->f68;
    arg1->f6C = arg2->f6C;
    arg2->f60 = q.x;
    arg2->f64 = q.y;
    arg2->f68 = q.z;
    arg2->f6C = q.w;
    t70 = arg1->f70;
    arg1->f70 = arg2->f70;
    arg2->f70 = t70;
    t74 = arg1->f74;
    arg1->f74 = arg2->f74;
    arg2->f74 = t74;
    t78 = obj1->f78;
    obj1->f78 = arg2->f78;
    arg2->f78 = t78;
}

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;
static inline Quat_61D18 QuatConj_61D18(const Quat_61D18 *q) {
    Quat_61D18 r;
    r.x = -q->x;
    r.y = -q->y;
    r.z = -q->z;
    r.w = q->w;
    return r;
}
static inline void QuatSet_61D18(Quat_61D18 *dst, Quat_61D18 q) {
    dst->x = q.x;
    dst->y = q.y;
    dst->z = q.z;
    dst->w = q.w;
}
void CollFlipResult(s32 arg0,S80060C20 *arg1, T_fn_80061574_arg3 *arg2) {
    Quat_61D18 q = QuatConj_61D18((Quat_61D18 *)arg2->f60);
    arg2->f78 = (s32)arg1;
    QuatSet_61D18((Quat_61D18 *)&arg2->f60, q);
}

s32 CollTest(PmfObj *arg0, PmfObj *arg1, s32 arg2, s32 arg3) {
    extern const PmfRaw_80061188 CollHitTable[];
    return (arg0->*((const PmfFn3 (*)[5])CollHitTable)[arg0->id][arg1->id])(arg1, arg2, arg3);
}
void CollSetPosition(PmfObj *arg0, void *arg1) {
    extern const PmfRaw_80061188 CollSetPositionTable[];
    (arg0->*((const PmfFn *)CollSetPositionTable)[arg0->id])(arg1);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 CollSphereSphere(S80060C20 *arg0, S80060C20 *arg1, void *arg2, T_fn_800615FC_arg3 *arg3) {
void IzVec_Normalize(s32,s32);
f32 IzVec_Length(void *);
void IzVec_Scale(void *,void *,f32);
M2C_UNK IzVec_Add(void *,void *,void *);
Vec4_8003EB0C sp58,sp48,sp38,sp28,sp18,sp8;
f32 distance;
f32 radii;
S80060C20 *self=arg0;
IzVec_Sub(&sp28,self,arg1);
*(Vec4_8003EB0CWords *)&sp58 = *(Vec4_8003EB0CWords *)&sp28;
distance=IzVec_Length(&sp58);
if(distance>self->f10+arg1->f10) return 0;
if(arg3) {
IzVec_Normalize((s32)(arg3->f60),(s32)&sp58);
IzVec_Scale(&sp18,(u8 *)&arg3->f60,arg1->f10);
*(Vec4_8003EB0CWords *)&sp38 = *(Vec4_8003EB0CWords *)&sp18;
IzVec_Add(&sp8,arg1,&sp38);
*(Vec4_8003EB0CWords *)&sp48 = *(Vec4_8003EB0CWords *)&sp8;
arg3->f0=sp48.x;
arg3->f4=sp48.y;
arg3->f8=sp48.z;
arg3->fC=sp48.w;
radii=self->f10+arg1->f10;
arg3->f78=arg1;
arg3->f70=radii-distance;
}
return 1;
}

s32 CollSphereCapsule(S80060C20 *arg0, S80060C20 *arg1, void *arg2, T_fn_80061F68_arg3 *arg3) {
void IzVec_Normalize(s32,s32);
f32 IzPointSegmentDistance(void *, void *, void *);
void IzVec_Scale(void *,void *,f32);
M2C_UNK IzVec_Add(void *,void *,void *);
Vec4_8003EB0C spA8,sp98,sp88,sp78,sp68,sp58,sp48,sp38,sp28,sp18,sp8;
f32 distance,radii;
S80060C20 *self=arg0;
sp98.x=arg1->f0;sp98.y=arg1->f4;sp98.z=arg1->f8;sp98.w=arg1->fC;
IzVec_Sub(&sp38,&arg1->f0_v[1],&arg1->f0_v[0]);
*(Vec4_8003EB0CWords *)&sp68 = *(Vec4_8003EB0CWords *)&sp38;
spA8.x=sp68.x;spA8.y=sp68.y;spA8.z=sp68.z;spA8.w=sp68.w;
distance=IzPointSegmentDistance(&sp88,self,&sp98);
if(distance>self->f10+arg1->f20) return 0;
IzVec_Sub(&sp28,self,&sp88);
*(Vec4_8003EB0CWords *)&sp78 = *(Vec4_8003EB0CWords *)&sp28;
if(arg3) {
IzVec_Normalize((s32)(arg3->f60),(s32)&sp78);
IzVec_Scale(&sp18,(u8 *)&arg3->f60,arg1->f20);
*(Vec4_8003EB0CWords *)&sp48 = *(Vec4_8003EB0CWords *)&sp18;
IzVec_Add(&sp8,&sp88,&sp48);
*(Vec4_8003EB0CWords *)&sp58 = *(Vec4_8003EB0CWords *)&sp8;
arg3->f0=sp58.x;arg3->f4=sp58.y;arg3->f8=sp58.z;arg3->fC=sp58.w;
radii=self->f10+arg1->f20;
arg3->f78=arg1;
arg3->f70=radii-distance;
}
return 1;
}

s32 CollSphereMesh(void *arg0,void *arg1,s32 arg2,void *arg3);

s32 CollSphereBox(s32 arg0, s32 arg1);

s32 CollSphereLine(void *arg0, s32 arg1, s32 arg2, void *arg3);

s32 CollCapsuleCapsule(void *arg0, void *arg1, void *arg2, void *arg3);

s32 CollCapsuleMesh(void *arg0,void *arg1,s32 arg2,void *arg3);

s32 CollCapsuleBox(s32 arg0, s32 arg1);

s32 CollCapsuleLine(f32 *arg0, s32 arg1, void *arg2, void *arg3);

s32 CollMeshMesh(void);

s32 CollMeshBox(void);

s32 CollMeshLine(void *arg0, void *arg1, s32 arg2, void *arg3);

s32 CollBoxBox(void);

s32 CollBoxLine(void);

s32 CollLineSphere(void *arg0,void *arg1,void *arg2,void *arg3);
s32 CollLineLine(void *arg0, s32 arg1, M2C_UNK arg2, void *arg3);

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
S80060C20 *lbl_8056FDD0 = 0;
S80060C20 *lbl_8056FDD4 = 0;

/* the file's .rodata: pointer-to-member constants {this delta, vtable slot (-1: not virtual), function},
   as the game has them (folded from auto_data/rodata_803B7BB8.c); defined after the code */
extern const PmfRaw_80061188 CollHitTable[25] = {
    { 0, -1, (void *)CollHitSphereSphere },
    { 0, -1, (void *)CollHitSphereCapsule },
    { 0, -1, (void *)CollHitSphereMesh },
    { 0, -1, (void *)CollHitSphereBox },
    { 0, -1, (void *)CollHitSphereLine },
    { 0, -1, (void *)CollHitCapsuleSphere },
    { 0, -1, (void *)CollHitCapsuleCapsule },
    { 0, -1, (void *)CollHitCapsuleMesh },
    { 0, -1, (void *)CollHitCapsuleBox },
    { 0, -1, (void *)CollHitCapsuleLine },
    { 0, -1, (void *)CollHitMeshSphere },
    { 0, -1, (void *)CollHitMeshCapsule },
    { 0, -1, (void *)CollHitMeshMesh },
    { 0, -1, (void *)CollHitMeshBox },
    { 0, -1, (void *)CollHitMeshLine },
    { 0, -1, (void *)CollHitBoxSphere },
    { 0, -1, (void *)CollHitBoxCapsule },
    { 0, -1, (void *)CollHitBoxMesh },
    { 0, -1, (void *)CollHitBoxBox },
    { 0, -1, (void *)CollHitBoxLine },
    { 0, -1, (void *)CollHitLineSphere },
    { 0, -1, (void *)CollHitLineCapsule },
    { 0, -1, (void *)CollHitLineMesh },
    { 0, -1, (void *)CollHitLineBox },
    { 0, -1, (void *)CollHitLineLine }
};
extern const PmfRaw_80061188 CollSetPositionTable[5] = {
    { 0, -1, (void *)CollSetPositionSphere },
    { 0, -1, (void *)CollSetPositionCapsule },
    { 0, -1, (void *)CollSetPositionMesh },
    { 0, -1, (void *)CollSetPositionBox },
    { 0, -1, (void *)CollSetPositionLine }
};

} /* extern "C" */
