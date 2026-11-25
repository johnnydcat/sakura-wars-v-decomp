/* Functions from 0x801CE104 to 0x801CF340, a part of text_801CDD3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/AdvCameraCollision.h"
#include "cls/IzHslElement.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct T_AdvCameraCollision_GetRate_selected {
    f32 f0; /* rect */
    u8 p4[0xC];
    s32 f10; /* visible */
} T_AdvCameraCollision_GetRate_selected;
typedef struct S801CE254_next {
    s32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    union {
        struct { f32 f14; u8 p18[0xC]; s32 f24; };
        struct T_AdvCameraCollision_GetRate_selected f14_a[16]; /* per-rect state */
    };
    s32 f154;
    union { struct S801CE254_next *f158; void *f158_1; };
} S801CE254_next;
/* S_fn_80197728_801CE104: first parameter of fn_80197728 */
#define S_fn_80197728_801CE104_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801CE104 { S_fn_80197728_801CE104_MEMBERS } S_fn_80197728_801CE104;
/* S801CE254_next: pointer type inferred from use (tinf): AdvCameraCollision_Release:next, AdvCameraCollision_Release:p, AdvCameraCollision_UpdateInfos:current, AdvCameraCollision_UpdateInfos:obj, AdvCameraCollision_UpdateInfos:prev, AdvCameraCollision_UpdateInfos:src, AdvCameraCollision_FindInfo:p, AdvCameraCollision_FindInfoById1:p, AdvCameraCollision_AddInfo:temp_r3, AdvCameraCollision_Phase3Pre:item, AdvCameraCollision_Phase3Pre:node, fn_801C */
#include "cls/GnuDebugConsole.h"
typedef struct StrPool_803C4D3C { char s0[33]; char s21[16]; char s31[6]; char s37[4]; char s3B[4]; char s3F[10]; char s49[3]; char s4C[8]; } StrPool_803C4D3C;
/* pointee structs (pointer analysis, s58) */
typedef struct SlgUnit SlgUnit;
typedef struct SlgUnit SlgUnit;
typedef struct T_AdvCameraCollision_ProjectRect_obj T_AdvCameraCollision_ProjectRect_obj;
typedef struct T_AdvCameraCollision_ProjectRect_obj {
    u8 p0[0x44];
    u8 f44[0x74];
    struct T_AdvCameraCollision_ProjectRect_obj *fB8;
} T_AdvCameraCollision_ProjectRect_obj;

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK IzMemCopy(s32, s32, s32);

void *GnkNew(s32);

typedef union Word801CE { s64 v; struct { s32 hi, lo; } i; } Word801CE;
typedef struct Pose801CE { f32 x, y, z, w; s32 flag; } Pose801CE;
s64 IzHslNode_GetAttr(void *, s32);
extern const StrPool_803C4D3C lbl_803C4D3C;
static inline s32 Match801CE(Word801CE *w, s32 a, s32 b, Word801CE *t3, Word801CE *t4) {
    s32 found = 0;
    t3->v = IzHslNode_GetAttr((void *)w, (s32)(lbl_803C4D3C.s37));
    if (a == t3->i.lo) {
        t4->v = IzHslNode_GetAttr((void *)w, (s32)(lbl_803C4D3C.s3B));
        if (b == t4->i.lo) {
            found = 1;
        }
    }
    return found;
}

extern void *gSlgMain;

void *GnkTask_New(s32);

typedef struct Vec4Copy { union { struct { f32 x, y, z, w; }; u32 bits[4]; }; } Vec4Copy;

static inline void Vec4Copy_Init(Vec4Copy *v, f32 x, f32 y, f32 z) {
v->bits[0]=0; v->bits[1]=0; v->bits[2]=0; v->bits[3]=0;
v->x=x; v->y=y; v->z=z;
}
static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

typedef struct DrawVtx { f32 x, y, z; u32 color; } DrawVtx;
typedef struct DrawQuad { DrawVtx v[4]; } DrawQuad;

M2C_UNK IzTask_Phase1Pre();

void *MrsGetUnit(s32);

void *MrsScene_GetNextPlane(void *,void *,s32);

s32 AdvCameraCollision_ParseHsl(AdvCameraCollision *,s32,s32,Pose801CE *);
void *MrsScene_FindPlane(void *,s32);
s32 HyEnv_GetMatrix(s32);
M2C_UNK IzMtx_Identity(s32);
void IzMtx_CopyTranslate(void *,void *,void *);
M2C_UNK IzMtx_CopyScale(s32,s32,void *);
void IzMtx_Concat(s32,s32,void *);
void IzMtx_MultVecArray(void *,void *,void *,s32);
extern s32 gHyCurrentEnv;


M2C_UNK GnkDelete(void *);

static void fn_80197728(S_fn_80197728_801CE104 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
#ifdef TARGET_PC
    SlgUnit_DeleteAbk((void *) arg0->f4C, 0x2A94);
#else
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
#endif
}

extern const char SlgSoundStrings[];

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

u64 IzHslNode_GetChild(s32, s32);

f32 SlgFMin(f32 farg0, f32 farg1);

f32 SlgFMax(f32 farg0, f32 farg1);

extern void IzTask_Kill();
void *AdvCameraCollision_dtor(AdvCameraCollision *arg0, s32 arg1);
void AdvCameraCollision_Phase2Pre(AdvCameraCollision *arg0);
void AdvCameraCollision_Phase3Pre(AdvCameraCollision *arg0);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AdvCameraCollision_vtbl[14] = {
    0, 0, &AdvCameraCollision_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &AdvCameraCollision_Phase2Pre, &IzTask_Phase2Post, &AdvCameraCollision_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80407208 size 0x38 */

void *AdvCameraCollision_ctor(AdvCameraCollision *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);
    s32 GnuChunk_Find(s32, s32, s32);
    void *GnuChunkDecoder_ctor(void *, void *, s32, s32, s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    void AdvCameraCollision_Init(AdvCameraCollision *);

    void *p;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = AdvCameraCollision_vtbl;
    AdvCameraCollision_Init(arg0);
    arg2 = GnuChunk_Find(arg2, 0x4748534C, 0);
    p = GnkTask_New(0x58);
    if (p != NULL) {
        p = GnuChunkDecoder_ctor(p, arg0, arg2, 0, 0);
    }
    arg0->f4C = p;
    IzMemCopy((s32)&arg0->f3C, arg3, 0x10);
    arg0->f5C = 0;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *AdvCameraCollision_dtor(AdvCameraCollision *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void AdvCameraCollision_Release(AdvCameraCollision *);

    if (arg0 != NULL) {
        arg0->f10 = AdvCameraCollision_vtbl;
        AdvCameraCollision_Release(arg0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvCameraCollision_Init(AdvCameraCollision *arg0);

void AdvCameraCollision_Init(AdvCameraCollision *arg0) {

    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f50 = 0.0f;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f4C = 0;
}

M2C_UNK GnkMainHeapFree(s32, s32);
void AdvCameraCollision_Release(AdvCameraCollision *arg0) {
    S801CE254_next *p;
    S801CE254_next *next;
    Obj80406E20V *child;

    p = arg0->f34;
    arg0->f34 = 0;
    while (p != NULL) {
        next = p->f158;
        GnkDelete(p);
        p = next;
    }
    if (arg0->f38 != 0) {
        GnkMainHeapFree(arg0->f38, 0);
        arg0->f38 = 0;
    }
    child = ((Obj80406E20V *)arg0->f4C);
    if (child != NULL) {
        child->m800074F8();
        arg0->f4C = 0;
    }
    arg0->f4 &= 0xFFFF0000;
}

M2C_UNK AdvCameraCollision_UpdateInfos(AdvCameraCollision *arg0) {
void *MrsScene_GetFirstPlane(void *,s32); void *MrsScene_GetNextPlane(void *,void *,s32);
void *AdvCameraCollision_FindInfo(AdvCameraCollision *,u32);void *AdvCameraCollision_FindInfoById1(AdvCameraCollision *,s32);
extern f32 lbl_8056F530;
extern f32 lbl_8056F534;
S801CE254_next *prev;
void *mgr;
SlgUnit *node;
S801CE254_next *obj;
S801CE254_next *src;
S801CE254_next *current;
mgr=MrsGetUnit(0x105);
node=(SlgUnit *)MrsScene_GetFirstPlane(mgr,-1);
while(node){
if(!AdvCameraCollision_FindInfo(arg0,node->fA0)){
obj=(S801CE254_next *)GnkNew(0x15C); obj->f0=((s32)node->fA0);
AdvCameraCollision_ParseHsl(arg0,node->f94,node->f98,(Pose801CE *)&obj->f14);
src=(S801CE254_next *)AdvCameraCollision_FindInfoById1(arg0,node->f94);
if(src){
obj->f4=src->f4;
obj->f8=src->f8;
obj->fC=src->fC;
obj->f10=src->f10;
obj->f154=src->f154;
}else{
obj->f4=0.0f;obj->f8=0.0f;obj->f10=1.0f;
if(node->f9C==0){obj->fC=lbl_8056F530;obj->f154=0xF0;}
else{obj->fC=lbl_8056F534;obj->f154=0x40;}
}
obj->f158_1=arg0->f34; arg0->f34=obj;
}
node=(SlgUnit *)MrsScene_GetNextPlane(mgr,node,-1);
}
current=arg0->f34;prev=0;
while(current){
if(!MrsScene_FindPlane(mgr,current->f0)){
if(prev){prev->f158=current->f158;GnkDelete(current);current=prev->f158;}
else{arg0->f34=current->f158;GnkDelete(current);current=arg0->f34;}
}else{prev=current;current=current->f158;}
}
}

void *AdvCameraCollision_FindInfo(AdvCameraCollision *arg0, u32 arg1) {
    S801CE254_next *p;

    p = arg0->f34;
    while (p != NULL) {
        if ((u32)p->f0 == arg1) {
            return p;
        }
        p = p->f158;
    }
    return NULL;
}

void *AdvCameraCollision_FindInfoById1(AdvCameraCollision *arg0, s32 arg1) {
    void *MrsScene_FindPlane(void *, s32);
    void *MrsGetUnit(M2C_UNK);
    void *id;
    S801CE254_next *p;
    SlgUnit *temp_r3;

    id = MrsGetUnit(0x105);
    p = arg0->f34;
    while (p != NULL) {
        temp_r3 = (SlgUnit *)MrsScene_FindPlane(id, p->f0);
        if (temp_r3 != NULL && arg1 == temp_r3->f94) {
            return p;
        }
        p = p->f158;
    }
    return NULL;
}

void AdvCameraCollision_AddInfo(AdvCameraCollision *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2) {
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    M2C_UNK AdvCameraCollision_UpdateInfos(AdvCameraCollision *);
    void *AdvCameraCollision_FindInfo(AdvCameraCollision *, u32);
    extern const StrPool_803C4D3C lbl_803C4D3C;
    S801CE254_next *temp_r3;

    AdvCameraCollision_UpdateInfos(arg0);
    temp_r3 = (S801CE254_next *)AdvCameraCollision_FindInfo(arg0, arg1);
    if (temp_r3 == NULL) {
        GnkTagErrorf(arg0, lbl_803C4D3C.s0, arg1);
    } else {
        temp_r3->f4 = farg0;
        temp_r3->f8 = farg1;
        temp_r3->fC = farg2;
        temp_r3->f10 = farg3;
        temp_r3->f154 = arg2;
    }
}

s32 AdvCameraCollision_ParseHsl(AdvCameraCollision *arg0, s32 arg1, s32 arg2, Pose801CE *arg3) {
    void *IzHslElement_GetChildNamed(void *, s32, s32);
    s32 IzHslElement_CountChildrenNamed(void *, s32);
    IzHslElement *IzHslElement_GetChild(void *, s32);
    IzHslElement *IzHslElement_GetNext(void *);
    void *IzHslElement_GetNextNamed(void *, s32);
    void *IzHslElement_GetAttr(void *, s32);
    s32 IzHslValue_GetInt(void *);
    M2C_UNK IzHslNode_Init(void *);
    s32 IzHsl_GetRoot(void *, s32);
    s32 IzHslNode_GetKind(void *);
    u64 IzHslNode_GetValue(void *);
    u64 IzHslNode_GetChildNamed(void *, s32, s32);
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetNext(void *);
    u64 IzHslNode_GetNextNamed(void *, s32);
    s32 IzHslNode_CountChildrenNamed(void *, s32);

    Word801CE w, x, y, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15;
    Pose801CE *pose;
    s32 count;
    s32 i, j;
    void *node, *item; IzHslElement *v;
    f32 fBottom, fTop;

    pose = arg3;
    fTop = 100.0f;
    fBottom = 200.0f;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            pose->x = fTop;
            pose->y = fTop;
            pose->z = fBottom;
            pose->w = fBottom;
            pose->flag = 0;
            pose++;
        }
    }
    if (arg0->f5C != 0) {
        node = IzHslElement_GetChildNamed((void *)arg0->f5C, (s32)(lbl_803C4D3C.s21), 0);
        if (node != NULL) {
            node = IzHslElement_GetChildNamed(node, (s32)(lbl_803C4D3C.s31), 0);
            while (node != NULL) {
                if (IzHslValue_GetInt(IzHslElement_GetAttr(node, (s32)(lbl_803C4D3C.s37))) == arg1 &&
                    IzHslValue_GetInt(IzHslElement_GetAttr(node, (s32)(lbl_803C4D3C.s3B))) == arg2) {
                    break;
                }
                node = IzHslElement_GetNextNamed(node, (s32)(lbl_803C4D3C.s31));
            }
            if (node != NULL) {
                count = IzHslElement_CountChildrenNamed(node, (s32)(lbl_803C4D3C.s3F));
                j = 0;
                while (j < count) {
                    item = IzHslElement_GetChildNamed(node, (s32)(lbl_803C4D3C.s3F), j);
                    v = IzHslElement_GetChild(item, 0);
                    pose = &arg3[IzHslValue_GetInt(IzHslElement_GetAttr(item, (s32)(lbl_803C4D3C.s49)))];
                    pose->x = (f32)IzHslValue_GetInt(&v->f8_v);
                    v = IzHslElement_GetNext(v);
                    pose->y = (f32)IzHslValue_GetInt(&v->f8_v);
                    v = IzHslElement_GetNext(v);
                    pose->z = (f32)IzHslValue_GetInt(&v->f8_v);
                    v = IzHslElement_GetNext(v);
                    pose->w = (f32)IzHslValue_GetInt(&v->f8_v);
                    pose->flag = 1;
                    j++;
                }
                return count;
            }
        }
        return 0;
    }
    if (arg0->f38 != 0) {
        IzHslNode_Init((void *)&w);
        IzHsl_GetRoot((void *)&w, (s32)arg0->f38);
        t1.v = (s64)IzHslNode_GetChildNamed((void *)&w, (s32)(lbl_803C4D3C.s21), 0);
        w = t1;
        if (IzHslNode_GetKind((void *)&w) == 0) {
            t2.v = (s64)IzHslNode_GetChildNamed((void *)&w, (s32)(lbl_803C4D3C.s31), 0);
            w = t2;
            while (IzHslNode_GetKind((void *)&w) == 0) {
                if (Match801CE(&w, arg1, arg2, &t3, &t4)) {
                    break;
                }
                t5.v = (s64)IzHslNode_GetNextNamed((void *)&w, (s32)(lbl_803C4D3C.s31));
                w = t5;
            }
            if (IzHslNode_GetKind((void *)&w) == 0) {
                s32 n, k;
                n = IzHslNode_CountChildrenNamed((void *)&w, (s32)(lbl_803C4D3C.s3F));
                k = 0;
                while (k < n) {
                    t6.v = (s64)IzHslNode_GetChildNamed((void *)&w, (s32)(lbl_803C4D3C.s3F), k);
                    x = t6;
                    t7.v = (s64)IzHslNode_GetChild((s32)&x, 0);
                    y = t7;
                    t8.v = IzHslNode_GetAttr((void *)&x, (s32)(lbl_803C4D3C.s49));
                    t9.v = (s64)IzHslNode_GetValue((void *)&y);
                    arg3[t8.i.lo].x = (f32)t9.i.lo;
                    pose = &arg3[t8.i.lo];
                    t10.v = (s64)IzHslNode_GetNext((void *)&y);
                    y = t10;
                    t11.v = (s64)IzHslNode_GetValue((void *)&y);
                    pose->y = (f32)t11.i.lo;
                    t12.v = (s64)IzHslNode_GetNext((void *)&y);
                    y = t12;
                    t13.v = (s64)IzHslNode_GetValue((void *)&y);
                    pose->z = (f32)t13.i.lo;
                    t14.v = (s64)IzHslNode_GetNext((void *)&y);
                    y = t14;
                    t15.v = (s64)IzHslNode_GetValue((void *)&y);
                    pose->w = (f32)t15.i.lo;
                    pose->flag = 1;
                    k++;
                }
                return n;
            }
        }
    }
    return 0;
}

f32 AdvCameraCollision_CalcOverlapArea(s32 arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4) {
f32 SlgFMin(f32,f32); f32 SlgFMax(f32,f32);
f32 rect[4];
f32 area=(arg1[2]-arg1[0])*(arg1[3]-arg1[1]);
f32 *p;
s32 inverse;
s32 i;
if(!arg4) area=-area;
inverse=!arg4;
p=arg2;
for(i=0;i<arg3;p+=4,i++) {
rect[0]=SlgFMax(arg1[0],p[0]);
rect[1]=SlgFMax(arg1[1],p[1]);
rect[2]=SlgFMin(arg1[2],p[2]);
rect[3]=SlgFMin(arg1[3],p[3]);
if(rect[0]<rect[2] && rect[1]<rect[3])
area+=AdvCameraCollision_CalcOverlapArea(arg0,rect,arg2+(i+1)*4,arg3-i-1,inverse);
}
return area;
}

#ifdef TARGET_PC
s32 GnuChunkDecoder_GetSize(void *);
#else
s32 GnuChunkDecoder_GetSize(void);
#endif
s32 GnkMainHeapAlloc(s32, s32);
s32 GnuChunkDecoder_GetBuffer(void *);

M2C_UNK IzHslNode_Init(void *);
M2C_UNK IzHsl_Setup(void *, s32);

void AdvCameraCollision_Phase2Pre(AdvCameraCollision *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;

    u8 sp8[8];
    s32 size;
    GnkTaskV *obj;
    f32 step;
    GnuDebugConsole *self;

    if (arg0->f4 & 0x80000000) {
    self = (GnuDebugConsole *)arg0->f4C;
        if (self->f4 & 0x80000000) {
            return;
        }
#ifdef TARGET_PC
        size = GnuChunkDecoder_GetSize(self); /* PC: r3 = arg0->f4C */
#else
        size = GnuChunkDecoder_GetSize();
#endif
        arg0->f38 = GnkMainHeapAlloc(size, 0);
        IzMemCopy(arg0->f38, GnuChunkDecoder_GetBuffer(arg0->f4C), size);
        IzHslNode_Init(sp8);
        IzHsl_Setup(sp8, arg0->f38);
        obj = ((GnkTaskV *)arg0->f4C);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f4C = NULL;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    }
    if (arg0->f4 & 0x8000) {
        step = gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f50 += step;
        while (arg0->f50 > 60.0f) {
            arg0->f50 -= 60.0f;
        }
        AdvCameraCollision_UpdateInfos(arg0);
    }
}

void AdvCameraCollision_Phase3Pre(AdvCameraCollision *arg0) {
M2C_UNK GnuEnvChange_ctor(void *,s32,s32,s32,s32);
M2C_UNK GnuEnvChange_dtor(void *,s32);
void AdvCameraCollision_ProjectRect(AdvCameraCollision *,f32 *,const f32 *,s32);
f32 AdvCameraCollision_GetRate(AdvCameraCollision *,u32,s32);
f32 IzFAbs(f32);
M2C_UNK HyDbgPrint_Push(void);
M2C_UNK HyDbgPrint_SetSize(s32);
M2C_UNK HyDbgPrint_Pop(void);
void HyDrawColorStripProj(void *,s32,s32);
M2C_UNK IzDbgPrint(const char *,...);

extern const u32 lbl_803C4D00[];
extern const StrPool_803C4D3C lbl_803C4D3C;
DrawQuad quad;
u8 state[24];
f32 rect[4];
u32 alpha;
S801CE254_next *item;
f32 *bounds;
const u32 *colors;
S801CE254_next *node;
s32 i;
u32 color;
f32 value,offset,z;
f32 x0,y0,y1,x1;
if(arg0->f4&0x8000) {
GnuEnvChange_ctor(state,3,0xFFFA,1,1);
alpha=(s32)(192.0f*IzFAbs((30.0f-arg0->f50)/30.0f))<<24;
node=arg0->f34;
z=0.0f;
while(node) {
item=node; bounds=&node->f14; colors=lbl_803C4D00; i=0;
do {
if(item->f24) {
AdvCameraCollision_ProjectRect(arg0,rect,bounds,node->f0);
color=*colors;
if((u32)node->f0==(u32)arg0->f54 && i==arg0->f58) color=(color&0xFFFFFF)|alpha;
y0=rect[1]; x0=rect[0]; y1=rect[3]; x1=rect[2];
quad.v[0].x=x0; quad.v[0].y=y0; quad.v[0].z=z; quad.v[0].color=color;
quad.v[1].x=x0; quad.v[1].y=y1; quad.v[1].z=z; quad.v[1].color=color;
quad.v[2].x=x1; quad.v[2].y=y0; quad.v[2].z=z; quad.v[2].color=color;
quad.v[3].x=x1; quad.v[3].y=y1; quad.v[3].z=z; quad.v[3].color=color;
HyDrawColorStripProj(&quad,4,1);
value=AdvCameraCollision_GetRate(arg0,(u32)node->f0,i);
HyDbgPrint_Push(); HyDbgPrint_SetSize(12);
IzDbgPrint(lbl_803C4D3C.s4C,5.0f+rect[0],5.0f+rect[1],i,(s32)value);
HyDbgPrint_Pop();
}
i++; item=(S801CE254_next *)&item->f14; bounds+=5; colors++;
}while(i<16);
node=node->f158;
}
GnuEnvChange_dtor(state,-1);
}
}

void AdvCameraCollision_ProjectRect(AdvCameraCollision *arg0, f32 *arg1, const f32 *arg2, s32 arg3) {
f32 w,z,x0,y0,x1,y1;
f32 mat[12]; Vec4Copy points[2]; Vec4Copy trans,scale;
T_AdvCameraCollision_ProjectRect_obj *obj =(T_AdvCameraCollision_ProjectRect_obj *)MrsScene_FindPlane(MrsGetUnit(0x105),arg3);
if(obj){
IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv));IzMtx_Identity((s32)mat);
Vec4Copy_Init(&trans,arg0->f3C,arg0->f40,0.0f);
IzMtx_CopyTranslate(mat,mat,&trans);
Vec4Copy_Init(&scale,(arg0->f44-arg0->f3C)/640.0f,(arg0->f48-arg0->f40)/480.0f,0.0f);
IzMtx_CopyScale((s32)mat,(s32)mat,&scale);
obj=obj->fB8;
((GnkTaskV *)obj)->m803ABC6C();
IzMtx_Concat((s32)mat,(s32)mat,obj->f44);
z=0.0f;w=1.0f;y0=arg2[1];x0=arg2[0];y1=arg2[3];x1=arg2[2];
Vec4Copy_Set(&points[0],x0,y0,z,w);
Vec4Copy_Set(&points[1],x1,y1,z,w);
IzMtx_MultVecArray(points,mat,points,2);
arg1[0]=points[0].x;arg1[1]=points[0].y;arg1[2]=points[1].x;arg1[3]=points[1].y;
}
}

f32 AdvCameraCollision_GetRate(AdvCameraCollision *arg0,u32 arg1,s32 arg2){

f32 others[16][4];
f32 rect[4];
f32 *out;
S801CE254_next *entry;
f32 *bounds;
S801CE254_next *found;
s32 count;
S801CE254_next *node;
s32 i;
T_AdvCameraCollision_GetRate_selected *selected;
f32 area;
AdvCameraCollision_UpdateInfos(arg0);
found=arg0->f34;
while(found){
if((u32)found->f0==arg1)break;
found=found->f158;
}
if(!found)return 0.0f;
if(!found->f14_a[arg2].f10)return 0.0f;
selected=&found->f14_a[arg2];
AdvCameraCollision_ProjectRect(arg0,rect,&selected->f0,found->f0);
node=arg0->f34;
out=others[0];
count=0;
while(node){
if(node->fC<found->fC){
entry=node;
bounds=&node->f14;
for(i=0;i<16;i++){
if(entry->f24){
AdvCameraCollision_ProjectRect(arg0,out,bounds,node->f0);
out+=4;
count++;
}
entry=(S801CE254_next *)&entry->f14;
bounds+=5;
}
}
node=node->f158;
}
if(rect[2]<=arg0->f3C)return 0.0f;
if(rect[0]>=arg0->f44)return 0.0f;
if(rect[3]<=arg0->f40)return 0.0f;
if(rect[1]>=arg0->f48)return 0.0f;
area=(rect[2]-rect[0])*(rect[3]-rect[1]);
if(rect[0]<=arg0->f3C)rect[0]=arg0->f3C;
if(rect[2]>=arg0->f44)rect[2]=arg0->f44;
if(rect[1]<=arg0->f40)rect[1]=arg0->f40;
if(rect[3]>=arg0->f48)rect[3]=arg0->f48;
return 100.0f*(AdvCameraCollision_CalcOverlapArea((s32)arg0,rect,others[0],count,1)/area);
}

extern const u32 lbl_803C4D00[15] = { 0x40FF0000, 0x400000FF, 0x40FF00FF, 0x4000FF00, 0x40FFFF00, 0x4000FFFF, 0x40770000, 0x40000077, 0x40770077, 0x40007700, 0x40777700, 0x40007777, 0x40FFFFFF, 0x40777777, 0x40000000 };
extern const StrPool_803C4D3C lbl_803C4D3C = { "AddInfo Fail. Plane %d not Found", "CameraCollision", "Plane", "id1", "id2", "Collision", "id", "%d:%d\000\000" };

f32 lbl_8056F530 = 3000.0f;
f32 lbl_8056F534 = 450.0f;

} /* extern "C" */
