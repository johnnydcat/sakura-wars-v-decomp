/* Functions from 0x8038D268 to 0x8038DC78, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038D90C.h"
#include "cls/S8038E7DC.h"
/* structs of this unit (struct conversion, hgen) */
/* S8038D4F8: first parameter of IzModel_DrawLod, IzModelLod_Select, IzModelLod_Update, IzModelLod_SetDistance (merged) */
#define S8038D4F8_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s16 fC; \
    s16 fE; \
    struct S8038D4F8_f10 *f10[4]; /* the level-of-detail meshes */ \
    f32 f20[3];                   /* their switch distances */
typedef struct S8038D4F8 { S8038D4F8_MEMBERS } S8038D4F8;
/* pointee structs (pointer analysis, s58) */
typedef struct S8038D4F8_f10 S8038D4F8_f10;
typedef struct S8038D90C_fC S8038D90C_fC;
typedef struct S8038D4F8_f10_fC S8038D4F8_f10_fC;
typedef struct S8038D90C_fC_f24 S8038D90C_fC_f24;
typedef struct S8038D90C_fC_f24_fC S8038D90C_fC_f24_fC;
typedef struct S8038D90C_fC_f24_fC_f8 S8038D90C_fC_f24_fC_f8;
typedef struct S8038D90C_fC_f24_fC_f8_f4 S8038D90C_fC_f24_fC_f8_f4;
typedef struct T_fn_8038D268_p T_fn_8038D268_p;
typedef struct T_fn_8038D328_q T_fn_8038D328_q;
typedef struct T_fn_8038D4F8_node T_fn_8038D4F8_node;
typedef struct T_fn_8038D85C_p T_fn_8038D85C_p;
typedef struct T_fn_8038D85C_arg1 T_fn_8038D85C_arg1;
#define S8038D4F8_f10_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x2]; \
    u16 *f8; \
    struct S8038D4F8_f10_fC *fC; \
    s32 f10; \
    s16 f14; \
    u8 p16[0x8]; \
    s16 f1E;
struct S8038D4F8_f10 { S8038D4F8_f10_MEMBERS };
#define S8038D90C_fC_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    struct S8038D90C_fC_f24 *f24; \
    u8 p28[0x38];
struct S8038D90C_fC { S8038D90C_fC_MEMBERS };
#define S8038D4F8_f10_fC_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x8];
struct S8038D4F8_f10_fC { S8038D4F8_f10_fC_MEMBERS };
#define S8038D90C_fC_f24_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    struct S8038D90C_fC_f24_fC *fC;
struct S8038D90C_fC_f24 { S8038D90C_fC_f24_MEMBERS };
#define S8038D90C_fC_f24_fC_MEMBERS \
    u8 p0[0x8]; \
    struct S8038D90C_fC_f24_fC_f8 *f8;
struct S8038D90C_fC_f24_fC { S8038D90C_fC_f24_fC_MEMBERS };
#define S8038D90C_fC_f24_fC_f8_MEMBERS \
    u16 f0; \
    u16 f2; \
    struct S8038D90C_fC_f24_fC_f8_f4 *f4; \
    u8 p8[0x8];
struct S8038D90C_fC_f24_fC_f8 { S8038D90C_fC_f24_fC_f8_MEMBERS };
#define S8038D90C_fC_f24_fC_f8_f4_MEMBERS \
    u8 p0[0xC]; \
    u32 fC;
struct S8038D90C_fC_f24_fC_f8_f4 { S8038D90C_fC_f24_fC_f8_f4_MEMBERS };
#define T_fn_8038D268_p_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x2]; \
    u16 *f8; \
    s32 fC; \
    s32 f10; \
    s16 f14; \
    s16 f16;
struct T_fn_8038D268_p { T_fn_8038D268_p_MEMBERS };
#define T_fn_8038D328_q_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_8038D328_q { T_fn_8038D328_q_MEMBERS };
#define T_fn_8038D4F8_node_MEMBERS \
    u32 f0; \
    struct T_fn_8038D4F8_node *f4; \
    s32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14;
struct T_fn_8038D4F8_node { T_fn_8038D4F8_node_MEMBERS };
#define T_fn_8038D85C_p_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0xE]; \
    s16 f14; \
    s16 f16;
struct T_fn_8038D85C_p { T_fn_8038D85C_p_MEMBERS };
#define T_fn_8038D85C_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_8038D85C_arg1 { T_fn_8038D85C_arg1_MEMBERS };

typedef u16 *E594Arg;

void IzNodeFlags_Merge(s32, s32, s32, s32, s32);

typedef void *const *ObjRef;

void IzScratch_Reset(void);

s32 IzScratch_Alloc(s32 arg0);

void IzModel_BeginDraw(void *arg0);

typedef void Ret8038D124;
Ret8038D124 IzModel_DrawMeshes(void *arg0, void *arg1, void *arg2, s32 arg3);

void IzModel_DrawStatic(s32 arg0) {
    void IzNodeFlags_Copy(u16 *, u16 *, s32);
    void IzPose_CalcWorldMatrices(s32, s32, s32, s32, s32, s32 *);
    Ret8038D124 IzModel_DrawMeshes(void *, void *, void *, s32);
    extern u8 gIzModelMtx[48];
    u8 *buf;
    s32 n;
    s32 idx;
    T_fn_8038D268_p *p;

    p = *(void **) arg0;
    IzScratch_Reset();
    n = p->f4 + p->f14;
    buf = (u8 *) IzScratch_Alloc(n * 0x60);
    idx = IzScratch_Alloc(p->f4 * 2);
    IzNodeFlags_Copy((u16 *) idx, p->f8, p->f4);
    IzPose_CalcWorldMatrices((s32) buf, p->f10, p->fC, idx, p->f4, (s32 *) gIzModelMtx);
    ((void (*)(void *)) IzModel_BeginDraw)(buf + p->f16 * 0x30);
    IzModel_DrawMeshes(p, buf, buf + n * 0x30, idx);
}

M2C_UNK IzModel_DrawMotion(ObjRef arg0, ObjRef arg1, f32 farg0) {
    M2C_UNK IzMotion_EvalNodes(s32, void *const *, void *const *, s32, f32);
    s32 IzMotion_CountCommonNodes(void *, void *);
    void IzPose_CalcWorldMatrices(s32, s32, s32, s32, s32, s32 *);
    Ret8038D124 IzModel_DrawMeshes(void *, void *, void *, s32);
    extern u8 gIzModelMtx[48];
    u8 *buf;
    u8 *end;
    s32 n;
    s32 result;
    s32 idx;
    S8038E7DC *p;
    T_fn_8038D328_q *q;

    p = *arg0;
    q = *arg1;
    IzScratch_Reset();
    n = p->f4 + p->f14;
    buf = (u8 *) IzScratch_Alloc(n * 0x60);
    end = buf + n * 0x30;
    idx = IzScratch_Alloc(p->f4 * 2);
    result = IzMotion_CountCommonNodes(p, q);
    IzNodeFlags_Merge(idx, p->f8, p->f4, q->f10, result);
    IzMotion_EvalNodes((s32) end, arg0, arg1, result, farg0);
    IzPose_CalcWorldMatrices((s32) buf, (s32) end, p->fC, idx, p->f4, (s32 *) gIzModelMtx);
    ((void (*)(void *)) IzModel_BeginDraw)(buf + p->f16 * 0x30);
    IzModel_DrawMeshes(p, buf, end, idx);
}

void IzModel_DrawStaticMtx(void * const *arg0, s32 arg1, s32 arg2) {
void IzNodeFlags_Copy(u16 *, u16 *, s32);
void IzPose_CalcWorldMatrices(s32,s32,s32,s32,s32,s32 *);
Ret8038D124 IzModel_DrawMeshes(void *,void *,void *,s32);
void IzMtx_Concat(s32,s32,s32);
extern u8 gIzModelMtx[48];
s32 mtx[12]; u8 *end; u8 *buf; s32 idx; s32 n; T_fn_8038D268_p *p;
p=*arg0;
IzScratch_Reset();
n=p->f4+p->f14;
buf=(u8 *)IzScratch_Alloc(n*0x60);
idx=IzScratch_Alloc(p->f4*2);
IzNodeFlags_Copy((u16 *)idx,p->f8,p->f4);
end=buf+n*0x30;
((void (*)(void *))IzModel_BeginDraw)(buf+p->f16*0x30);
while(arg2>0){
IzMtx_Concat((s32)mtx,(s32)gIzModelMtx,arg1);
IzPose_CalcWorldMatrices((s32)buf,p->f10,p->fC,idx,p->f4,mtx);
IzModel_DrawMeshes(p,buf,end,idx);arg2--;arg1+=0x30;
}
}

void IzModel_DrawLod(S8038D4F8 *arg0, void *arg1) {
void IzMtx_Concat(s32,s32,s32);
void IzPose_CalcWorldMatrices(s32,s32,s32,s32,s32,s32*);
void IzNodeFlags_Copy(u16*,u16*,s32);
s32 IzModelLod_Select(S8038D4F8 *,f32);
extern u8 gIzModelMtx[];
f32 mtx[12];
u8 *end,*buf;
s32 idx1,idx2,idx,index;
S8038D4F8_f10 *p;
T_fn_8038D4F8_node *node;
s32 n;
p=arg0->f10[0];
node=arg1;
IzScratch_Reset();
n=p->f4+p->f14;
buf=(u8*)IzScratch_Alloc(n*96);
idx=(p->f4*2+63)&~63;
idx1=IzScratch_Alloc(idx);
idx2=IzScratch_Alloc(idx);
IzNodeFlags_Copy((u16*)idx1,p->f8,p->f4);
end=buf+n*48;
index=0;
while(node) {
if(node->f8) {
IzMtx_Concat((s32)mtx,(s32)gIzModelMtx,node->f8);
if(arg0->f8) {
s32 next=IzModelLod_Select(arg0,mtx[11]);
if(index!=next) {
index=next;
p=arg0->f10[next];
IzNodeFlags_Copy((u16*)idx1,p->f8,p->f4);
}
}
if(!(node->f0&0x40000000)) idx=idx1;
else {
s32 i;u16 *flag;S8038D4F8_f10_fC *entry;
IzNodeFlags_Copy((u16*)idx2,(u16*)idx1,p->f4);
entry=p->fC;flag=(u16*)idx2;
for(i=0;i<p->f4;i++,entry++,flag++) {
u32 v=(entry->f54&node->fC)|node->f10;
if(v==node->f14) *flag&=0xFFFB;
else *flag|=4;
}
idx=idx2;
}
((void (*)(void*))IzModel_BeginDraw)(mtx);
IzPose_CalcWorldMatrices((s32)buf,p->f10,((s32)p->fC),idx,p->f4,(s32*)mtx);
IzModel_DrawMeshes(p,buf,end,idx);
}
node=node->f4;
}
}

void IzModel_DrawMotionBlend(ObjRef arg0, ObjRef arg1, ObjRef arg2, f32 farg0, f32 farg1, f32 farg2) {
    void IzMotion_BlendNodes(s32, s32, s32, s32, f32);
    void IzNodeFlags_Or(E594Arg, E594Arg, E594Arg, s32);
    M2C_UNK IzMotion_EvalNodes(s32, void *const *, void *const *, s32, f32);
    s32 IzMotion_CountCommonNodes(void *, void *);
    void IzPose_CalcWorldMatrices(s32, s32, s32, s32, s32, s32 *);
    Ret8038D124 IzModel_DrawMeshes(void *, void *, void *, s32);
    extern u8 gIzModelMtx[48];
    s32 result1, result2, idx1, idx2;
    u8 *end;
    u8 *buf;
    S8038E7DC *p; T_fn_8038D328_q *q; T_fn_8038D328_q *r;
    p = *arg0;
    q = *arg1;
    r = *arg2;
    IzScratch_Reset();
    result1 = p->f4 + p->f14;
    buf = (u8*)IzScratch_Alloc(result1 * 0x60);
    end = buf + result1 * 0x30;
    result1 = (p->f4 * 2 + 63) & ~63;
    idx1 = IzScratch_Alloc(result1);
    idx2 = IzScratch_Alloc(result1);
    result1 = IzMotion_CountCommonNodes(p,q);
    result2 = IzMotion_CountCommonNodes(p,r);
    IzNodeFlags_Merge(idx1,p->f8,p->f4,q->f10,result1);
    IzNodeFlags_Merge(idx2,p->f8,p->f4,r->f10,result2);
    IzNodeFlags_Or((E594Arg)idx1,(E594Arg)idx1,(E594Arg)idx2,p->f4);
    IzMotion_EvalNodes((s32)buf,arg0,arg1,result1,farg0);
    IzMotion_EvalNodes((s32)end,arg0,arg2,result2,farg1);
    IzMotion_BlendNodes((s32)end,(s32)buf,(s32)end,p->f4,farg2);
    IzPose_CalcWorldMatrices((s32)buf,(s32)end,p->fC,idx1,p->f4,(s32*)gIzModelMtx);
    ((void (*)(void *))IzModel_BeginDraw)(buf + p->f16*0x30);
    IzModel_DrawMeshes(p,buf,end,idx1);
}

M2C_UNK IzModel_DrawPose(void *arg0, T_fn_8038D85C_arg1 *arg1) {
    extern u8 gIzModelMtx[48];
    Ret8038D124 IzModel_DrawMeshes(void *, void *, void *, s32);
    void IzMtx_Concat(s32, s32, s32);
    s32 i;
    u8 *dst;
    s32 src;
    u8 *buf;
    u8 *end;
    s32 n;
    T_fn_8038D85C_p *p;

    p = (T_fn_8038D85C_p *)(*(u8 **) arg0);
    IzScratch_Reset();
    n = p->f4 + p->f14;
    buf = (u8 *) IzScratch_Alloc(n * 0x60);
    end = buf + n * 0x30;
    src = arg1->f4;
    dst = buf;
    for (i = p->f4; i > 0; i--) {
        IzMtx_Concat((s32) dst, (s32) gIzModelMtx, src);
        dst += 0x30;
        src += 0x30;
    }
    ((void (*)(void *)) IzModel_BeginDraw)(buf + p->f16 * 0x30);
    IzModel_DrawMeshes(p, buf, end, arg1->f8);
    return 1;
}

void HyModelData_FixStrips(S8038D90C *arg0) {
u32 swapped;
S8038D90C_fC *a;
S8038D90C_fC_f24 *b;
S8038D90C_fC_f24_fC *c;
S8038D90C_fC_f24_fC_f8 *d;
u32 *previous,*current;
s32 outer, middle, inner, count;
outer=arg0->f4;
a=(S8038D90C_fC *)arg0->fC;
for(;outer>0;a++,outer--) {
b=a->f24;
middle=a->f20;
for(;middle>0;b++,middle--) {
c=b->fC;
previous=0;
inner=b->f8;
for(;inner>0;c++,inner--) {
d=c->f8;
while((count=d->f0&0xFFF)!=0) {
S8038D90C_fC_f24_fC_f8_f4 *data =d->f4;
current=&data->fC;
swapped=data->fC;
data->fC=__lwbrx(&swapped,0);
for(;count>0;current+=4,count--) {
if(previous && !(*previous&0x4000) && (*current&0x4000)) *previous|=0xA000;
previous=current;
}
d+=d->f2+1;
}
}
if(previous) *previous|=0xB800;
}
}
}

#ifdef TARGET_PC
void * HyModelData_Create(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void HyModelData_Create(s32 arg0, s32 arg1) {
#endif
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
    M2C_UNK HyModelData_Bind(s32, s32);
    IzStdMemZero(arg0, 0x30);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)HyModelData_Bind(arg0, arg1); /* PC: the PPC returned its r3 */
#else
    HyModelData_Bind(arg0, arg1);
#endif
}

#ifdef TARGET_PC
void HyModelData_Destroy(void *arg0) {
#else
void HyModelData_Destroy(void) {
#endif
#ifdef TARGET_PC
    void HyModelData_Release(void *);
#else
    void HyModelData_Release();
#endif
#ifdef TARGET_PC
    HyModelData_Release(arg0);
#else
    HyModelData_Release();
#endif
}

s32 HyModelData_GetKind(u32 **arg0) {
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

s32 IzModel_SetNodeFlags(S8038D4F8_f10 **arg0, s32 arg1, s32 arg2) {
    u16 *p = (*arg0)->f8;
    u32 v = p[arg1];

    p[arg1] = v | arg2;
    return 1;
}

s32 IzModel_ClearNodeFlags(S8038D4F8_f10 **arg0, s32 arg1, s32 arg2) {
    u16 *p = (*arg0)->f8;

    p[arg1] &= (u16)~arg2;
    return 1;
}

s32 IzModel_FindNodeById(S8038D4F8_f10 **arg0, u32 arg1) {
    s32 i;
    s32 ret = -1;
    s32 n = (*arg0)->f4;
    S8038D4F8_f10_fC *p = (*arg0)->fC;

    for (i = 0; i < n; i++, p++) {
        if (p->f54 == arg1) {
            ret = i;
            break;
        }
    }
    return ret;
}

s32 IzModelLod_Select(S8038D4F8 *arg0, f32 arg1);
s32 IzModelLod_Select(S8038D4F8 *arg0, f32 arg1) {
    f32 IzView_GetDistance();
    
    S8038D4F8 *s = (S8038D4F8 *)arg0;
    s32 j;
    s32 i;

    arg1 *= 443.540009f / IzView_GetDistance();
    for (j = 0; j < 3; j++) {
        if (arg1 >= s->f20[j]) {
            break;
        }
    }
    for (i = 0; i < arg0->fC; i++) {
        if (s->f10[i]->f1E > j) {
            if (i > 0) {
                i--;
            }
            break;
        }
    }
    if (i == s->fC) {
        i--;
    }
    return i;
}

void IzModelLod_Update(S8038D4F8 *arg0, f32 arg1) {
    s32 IzModelLod_Select(S8038D4F8 *, f32);
    s32 i = IzModelLod_Select(arg0, arg1);

    arg0->f0 = (s32)arg0->f10[i];
    arg0->fE = i;
}

void IzModelLod_SetDistance(S8038D4F8 *arg0, s32 arg1, f32 farg0) {
    if (arg0->f8 != 0) {
        arg0->f20[arg1] = farg0;
    }
}

M2C_UNK IzMotion_EvalNodes(s32 output, void *const *arg1, void *const *arg2, s32 inputCount, f32 arg4);

void IzMotion_BlendNodes(s32 arg0, s32 arg1, s32 arg2, s32 count, f32 t);

void IzNodeFlags_Or(u16 *__restrict arg0, u16 *__restrict arg1, u16 *__restrict arg2, s32 arg3);

void IzNodeFlags_Copy(u16 *arg0, u16 *arg1, s32 arg2);

s32 IzMotion_CountCommonNodes(void *arg0, void *arg1);

void IzPose_CalcWorldMatrices(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

f32 IzView_GetDistance(void);

void IzMtx_Concat(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK IzStdMemZero(M2C_UNK arg0, M2C_UNK arg1);

s32 HyModelData_Bind(s32 arg0, s32 arg1);

void HyModelData_Release(void *arg0);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

