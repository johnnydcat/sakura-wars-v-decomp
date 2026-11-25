/* Functions from 0x80383FE0 to 0x80386300, a part of text_80382E3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzCollCapsule.h"
#include "cls/IzCollSphere.h"
/* structs of this unit (struct conversion, hgen) */
/* S80383FE0: first parameter of IzColl_TestMesh, IzColl_TestMeshGroup, IzColl_TestNodes */
typedef struct S80383FE0 S80383FE0;
/* S80383FE0_mesh: pointer type inferred from use (tinf): IzColl_TestMesh:mesh */
#define S80383FE0_mesh_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u16 *f20;
typedef struct S80383FE0_mesh { S80383FE0_mesh_MEMBERS } S80383FE0_mesh;
/* S80383FE0_p1: pointer type inferred from use (tinf): IzColl_TestMesh:arg1 */
#define S80383FE0_p1_MEMBERS \
    s16 f0; \
    u8 p2[0x2]; \
    u16 *f4; \
    struct S80383FE0_mesh *f8;
typedef struct S80383FE0_p1 { S80383FE0_p1_MEMBERS } S80383FE0_p1;
typedef struct { u8 pad[0xC]; } TagSub;
typedef struct { s32 f0; u32 key; u32 count; TagSub *subs; } TagItem;
typedef struct { u32 count; TagItem *items; } TagTable;
/* S80384504_node: pointer type inferred from use (tinf): IzColl_TestNodes:node */
typedef struct S80384504_node {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x10];
    s32 f18;
    u8 p1C[0x4];
    TagTable f20[4];
    s32 f40;
    s32 *f44;
    u8 p48[0xC];
    u32 f54;
    u8 p58[0x8];
} S80384504_node;
/* S80384504_p1: pointer type inferred from use (tinf): IzColl_TestNodes:arg1, IzColl_TestModelNodes:arg1, IzColl_TestModel:p */
#define S80384504_p1_MEMBERS \
    u32 f0; \
    s16 f4; \
    u8 p6[0x2]; \
    u16 *f8; \
    struct S80384504_node *fC; \
    s32 f10; \
    s16 f14;
typedef struct S80384504_p1 { S80384504_p1_MEMBERS } S80384504_p1;
/* S80385214: pointer type inferred from use (tinf): IzColl_SegmentTriangleHit:arg0 */
#define S80385214_MEMBERS \
    u8 p0[0x4]; \
    struct S80385214_f4 *f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u8 p1C[0x10]; \
    f32 f2C;
typedef struct S80385214 { S80385214_MEMBERS } S80385214;
/* S80385214_f4: pointer type inferred from use (tinf): pointee of S80385214.f4 */
#define S80385214_f4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    f32 f10; \
    u8 p14[0x8]; \
    f32 f1C;
typedef struct S80385214_f4 { S80385214_f4_MEMBERS } S80385214_f4;
/* S803861A4_temp_r30: first parameter of pointer type inferred from use (tinf): IzGx_ClearEfbIfPass:temp_r30, pointer type inferred from use (tinf): IzGx_ClearEfb:temp_r30 */
#define S803861A4_temp_r30_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u8 p6[0x2]; \
    u16 f8;
typedef struct S803861A4_temp_r30 { S803861A4_temp_r30_MEMBERS } S803861A4_temp_r30;
/* pointee structs (pointer analysis, s58) */
typedef struct S80383FE0_f74 S80383FE0_f74;
typedef struct T_fn_803846C0_q T_fn_803846C0_q;
typedef struct T_fn_803861A4_temp_r31 T_fn_803861A4_temp_r31;
#define S80383FE0_f74_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u32 fC;
struct S80383FE0_f74 { S80383FE0_f74_MEMBERS };
#define T_fn_803846C0_q_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_fn_803846C0_q { T_fn_803846C0_q_MEMBERS };
#define T_fn_803861A4_temp_r31_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_803861A4_temp_r31 { T_fn_803861A4_temp_r31_MEMBERS };

typedef union Mtx48W { struct { u32 w; } w0; u32 w[12]; } Mtx48W; /* a 3x4 matrix as words (the first copied as a one-word struct) */
extern Mtx48W lbl_8056CF70[32];

extern const f32 lbl_80575870;
void IzMesh_SkinPositions(void *, void *, void *);
void *IzScratch_Alloc(s32);

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;
typedef struct { u8 pad0[0x28]; s32 unk28, unk2C; u8 data[0x30]; } Entry60;
typedef struct HitRecord60 HitRecord60;
#pragma cplusplus on
class HitTest { public: 
#ifdef TARGET_PC
    void *swv_vt_HitTest; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    s32 test(void *a0) { return SWV_VFN(swv_vt_HitTest, 0x8, s32 (*)(void *, void *))((void *)this, a0); }
#else
    virtual s32 test(void *);
#endif
     };
#pragma cplusplus reset


typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct CollVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} CollVec4;
typedef struct HitRecord60 { union { u32 words[9]; struct { CollVec4 v0; CollVec4 v10; }; }; f32 distance; u32 id; u32 tag; union { u32 triangle[12]; struct { CollVec4 f30; CollVec4 f40; CollVec4 f50; }; }; } HitRecord60;
typedef struct S80383FE0 {
    u8 p0[0x8];
    CollVec4 f8;
    CollVec4 f18;
    u32 f28;
    f32 f2C;
    u32 f30;
    u32 f34;
    union {
        struct { f32 f38; f32 f3C; f32 f40; f32 f44; f32 f48; f32 f4C; f32 f50; f32 f54; f32 f58; f32 f5C; f32 f60; f32 f64; };
        struct { CollVec4 v38; CollVec4 v48; CollVec4 v58; }; /* the hit triangle */
    };
    void *f68;
    u32 f6C;
    u32 f70;
    struct S80383FE0_f74 *f74;
} S80383FE0;

#ifdef TARGET_PC
extern u8 HyTexCapture_vtbl[];
#else
u8 HyTexCapture_vtbl[];
#endif

#pragma use_lmw_stmw on

#pragma push

#pragma pop

#pragma dont_inline on

M2C_UNK * IzColl_IsFirstHitOnly(void);

void IzColl_NotifyHit(void *arg0);

#pragma push
#pragma cplusplus on
#pragma cplusplus off
typedef struct { u32 w; } W4;
#pragma cplusplus reset
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_propagation off
extern "C" s32 IzColl_TestMesh(S80383FE0 *arg0, S80383FE0_p1 *arg1, Mtx48W *arg2) {
    HitTest *arg0_s = (HitTest *)arg0;
extern Entry60 gIzCollHits[64];
extern s32 gIzCollHitCount;
extern void (*gIzCollHitCallback)(void *);
CollVec4 tri[3];
u16 dstIndex, srcIndex;
u16 *indices;
u32 i;
S80383FE0_mesh *mesh;
s32 result;
CollVec4 *vertices;

f32 nearest;
HitRecord60 *dst;
mesh=arg1->f8;
result=0;
if(!mesh) return 0;
nearest=lbl_80575870;

for(u32 j=0;j<(u32)arg1->f0;j++){
u16 *pair=arg1->f4+j*2;u16 sv;dstIndex=pair[1];u32 d=(u16)__lhbrx(&dstIndex,0);sv=arg1->f4[j*2];srcIndex=sv;u32 s=(u16)__lhbrx(&srcIndex,0);lbl_8056CF70[d].w0=arg2[s].w0;lbl_8056CF70[d].w[1]=arg2[s].w[1];lbl_8056CF70[d].w[2]=arg2[s].w[2];lbl_8056CF70[d].w[3]=arg2[s].w[3];lbl_8056CF70[d].w[4]=arg2[s].w[4];lbl_8056CF70[d].w[5]=arg2[s].w[5];lbl_8056CF70[d].w[6]=arg2[s].w[6];lbl_8056CF70[d].w[7]=arg2[s].w[7];lbl_8056CF70[d].w[8]=arg2[s].w[8];lbl_8056CF70[d].w[9]=arg2[s].w[9];lbl_8056CF70[d].w[10]=arg2[s].w[10];lbl_8056CF70[d].w[11]=arg2[s].w[11];}
if(mesh->f1C){
vertices=(CollVec4*)IzScratch_Alloc(0);
IzMesh_SkinPositions(vertices,mesh,lbl_8056CF70);
indices=mesh->f20;
u32 count=(u32)mesh->f1C;

for(i=0;i<count-2;indices++,i++){
s32 a=indices[0],b=indices[1],c=indices[2];
if((a-c)*((a-b)*(b-c))){
if(i&1){
CollVec4 *v1=&vertices[c];
CollVec4 *v0=&vertices[a];
CollVec4 *v2=&vertices[b];
tri[0].x=v0->x;
tri[0].y=v0->y;
tri[0].z=v0->z;
tri[0].w=v0->w;
tri[1].x=v1->x;
tri[1].y=v1->y;
tri[1].z=v1->z;
tri[1].w=v1->w;
tri[2].x=v2->x;
tri[2].y=v2->y;
tri[2].z=v2->z;
tri[2].w=v2->w;
}else{
CollVec4 *v1=&vertices[b];
CollVec4 *v0=&vertices[a];
CollVec4 *v2=&vertices[c];
tri[0].x=v0->x;
tri[0].y=v0->y;
tri[0].z=v0->z;
tri[0].w=v0->w;
tri[1].x=v1->x;
tri[1].y=v1->y;
tri[1].z=v1->z;
tri[1].w=v1->w;
tri[2].x=v2->x;
tri[2].y=v2->y;
tri[2].z=v2->z;
tri[2].w=v2->w;
}
if(arg0_s->test(tri)){
arg0->f38=((f32*)tri)[0];
arg0->f3C=((f32*)tri)[1];
arg0->f40=((f32*)tri)[2];
arg0->f44=((f32*)tri)[3];
arg0->f48=((f32*)tri)[4];
arg0->f4C=((f32*)tri)[5];
arg0->f50=((f32*)tri)[6];
arg0->f54=((f32*)tri)[7];
arg0->f58=((f32*)tri)[8];
arg0->f5C=((f32*)tri)[9];
arg0->f60=((f32*)tri)[10];
arg0->f64=((f32*)tri)[11];
arg0->f34=arg0->f6C;
arg0->f30=arg0->f70;
dst=(HitRecord60*)&gIzCollHits[gIzCollHitCount];
dst->v0=arg0->f8;
dst->v10=arg0->f18;
dst->words[8]=arg0->f28;
dst->distance=arg0->f2C;
dst->id=arg0->f30;
dst->tag=arg0->f34;
dst->f30=arg0->v38;
dst->f40=arg0->v48;
dst->f50=arg0->v58;
if(gIzCollHitCallback)IzColl_NotifyHit(dst);
if(nearest>arg0->f2C){
nearest=arg0->f2C;result=1;
arg0->f68=&gIzCollHits[gIzCollHitCount];
}
if(++gIzCollHitCount>=64)break;
if(IzColl_IsFirstHitOnly())break;
}
}
}
}
return result;
}
#pragma pop

s32 IzColl_TestMeshGroup(S80383FE0 *arg0, TagTable *arg1, s32 arg2) {
    s32 IzColl_TestMesh(S80383FE0 *, S80383FE0_p1 *, Mtx48W *);
    u32 mask;
    u32 match;
    TagItem *item;
    u32 j;
    u32 tag;
    u32 key;
    s32 result;
    u32 i;

    if (arg0 == NULL) {
        return 0;
    }
    mask = arg0->f74->f8;
    match = arg0->f74->fC;
    result = 0;
    for (i = 0; i < arg1->count; i++) {
        item = &arg1->items[i];
        tag = item->key;
        key = __lwbrx(&tag, 0);
        if (match == (key & mask)) {
            arg0->f70 = key;
            for (j = 0; j < item->count; j++) {
                if (IzColl_TestMesh(arg0, (S80383FE0_p1 *)(&item->subs[j]), (Mtx48W *)arg2) != 0) {
                    if (IzColl_IsFirstHitOnly() != 0) {
                        return 1;
                    }
                    result = 1;
                }
            }
        }
    }
    return result;
}

void IzColl_TestNodes(S80383FE0 *arg0,const S80384504_p1 *arg1, s32 arg2, s32 arg3, s32 flags) {
 void IzMtx_Concat(s32,s32,u8 *);
 S80384504_node *node;
 s32 count;
 s32 current;
 s32 result;
 u16 *arg4;
 s32 n;
 s32 *indices;
 count=arg1->f4;
 node=arg1->fC;
 arg4=(u16*)flags;
 current=arg2;
 while(count>0) {
 if(node->f18 && !(*arg4&4)) {
 if(node->f4&0x40000000) {
 n=node->f40;
 indices=node->f44;
 for(;n>0;n--,indices++) {
 s32 off=*indices*0x30;
 IzMtx_Concat(arg2+off,arg3+off,(u8*)current);
 }
 }
 { u32 value=node->f54; u32 *filter;
 arg0->f6C=value;
 filter=(unsigned long *)arg0->f74;
 if(filter[1]==(value&filter[0])) {
 if(!(node->f4&0x800000)) result=IzColl_TestMeshGroup(PC_CAST(S80383FE0 *)(void*)arg0,&node->f20[0],arg2);
 if(!(node->f4&0x400000)) result=IzColl_TestMeshGroup(PC_CAST(S80383FE0 *)(void*)arg0,&node->f20[1],arg2);
 if(!(node->f4&0x200000)) result=IzColl_TestMeshGroup(PC_CAST(S80383FE0 *)(void*)arg0,&node->f20[2],arg2);
 if(result != 0) { if(IzColl_IsFirstHitOnly()!=0) return; }
 }
 }
 }
 current+=0x30; node++; count--; arg4++;
 }
}

void IzColl_TestModelNodes(S80383FE0 *arg0, const S80384504_p1 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void IzColl_TestNodes(S80383FE0 *, const S80384504_p1 *, s32, s32, s32);
#ifdef TARGET_PC
    void IzPose_ApplyNodeLinks(u8 *, const u8 *, u8 *);
#else
    M2C_UNK IzPose_ApplyNodeLinks(s32);
#endif

    if ((arg1->f0 & 0xF0000000u) >> 28 == 3) {
        if (arg1->f14 != 0) {
#ifdef TARGET_PC
            IzPose_ApplyNodeLinks((u8 *)arg3, (const u8 *)arg1, (u8 *)arg2);
#else
            IzPose_ApplyNodeLinks(arg3);
#endif
        }
        IzColl_TestNodes(arg0, arg1, arg2, arg3, arg4);
    }
}

s32 IzColl_TestModel(s32 *arg0, S80383FE0 *arg1, void *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK IzScratch_Reset();
    void *IzScratch_Alloc(s32);
    void IzNodeFlags_Copy(u16 *, u16 *, s32);
    void IzPose_CalcWorldMatrices(s32, s32, s32, s32, s32, s32 *);
    extern u8 gIzModelMtx[48];
    extern s32 gIzCollHitCount;
    u8 *buf;
    s32 n;
    void *idx;
    S80384504_p1 *p;
    T_fn_803846C0_q *q;

    p = PC_CAST(S80384504_p1 *) (void *) *arg0;
    arg1->f68 = NULL;
    gIzCollHitCount = 0;
    IzScratch_Reset();
    n = p->f4 + p->f14;
    buf = PC_CAST(u8 *) IzScratch_Alloc(n * 0x60);
    idx = IzScratch_Alloc(p->f4 * 2);
    IzNodeFlags_Copy(PC_CAST(u16 *) idx, p->f8, p->f4);
    IzPose_CalcWorldMatrices((s32) buf, p->f10, (s32)p->fC, (s32) idx, p->f4, (s32 *) gIzModelMtx);
    IzColl_TestModelNodes(arg1, p, (s32) buf, (s32) (buf + n * 0x30), (s32) idx);
    q = PC_CAST(T_fn_803846C0_q *) arg1->f68;
    if (q != NULL) {
        q->f20 = gIzCollHitCount;
    }
    return gIzCollHitCount;
}

s32 IzColl_EdgeCapsuleHit(IzCollCapsule *obj,CollVec4 *a,CollVec4 *b,CollVec4 *c,CollVec4 *d,f32 radius){
M2C_UNK IzVec_Sub(void*,s32,s32);f32 IzVec_Dot(f32*,f32*);f32 IzFAbs(f32);void IzVec_Scale(void*,void*,f32);M2C_UNK IzVec_Add(f32*,void*,void*);
extern const f32 lbl_80575874;
extern const f32 lbl_80575878;
extern const f32 lbl_8057587C;
CollVec4 u,v,w,delta;CollVec4 t1,t2,t3,t7,t6,t5,t4,t9,t8,t11,t10,t13,t12,t15,t14,t16,t17,t19,t18,t21,t20,t22,t23,t25,t24;CollVec4 raw1,raw2,raw3,raw5,raw4,raw6,raw7,raw8,raw9,raw10,raw11,raw12,raw13,raw14,raw15,raw16,raw17,raw18,raw19,raw20,raw21,raw22,raw23,raw24,raw25;
f32 lastS;f32 rr,aa,ab,bb,aw,bw,det,s,t,dist,firstS,firstT,firstDist,parallelT,parallelDist;
IzVec_Sub(&raw1,(s32)b,(s32)a);t1=raw1;u.x=t1.x;u.y=t1.y;u.z=t1.z;u.w=t1.w;IzVec_Sub(&raw2,(s32)d,(s32)c);t2=raw2;v.x=t2.x;v.y=t2.y;v.z=t2.z;v.w=t2.w;rr=radius*radius;aa=IzVec_Dot(&u.x,&u.x);ab=IzVec_Dot(&u.x,&v.x);bb=IzVec_Dot(&v.x,&v.x);IzVec_Sub(&raw3,(s32)c,(s32)a);t3=raw3;w.x=t3.x;w.y=t3.y;w.z=t3.z;w.w=t3.w;aw=IzVec_Dot(&u.x,&w.x);bw=IzVec_Dot(&v.x,&w.x);det=aa*bb-ab*ab;if(IzFAbs(det)>lbl_80575874){firstS=(bb*aw-ab*bw)/det;firstT=(ab*aw-aa*bw)/det;if(firstS>=lbl_80575878&&firstS<=lbl_8057587C&&firstT>=lbl_80575878&&firstT<=lbl_8057587C){IzVec_Scale(&raw4,&u,firstS);t4=raw4;IzVec_Scale(&raw5,&v,firstT);t5=raw5;IzVec_Sub(&raw6,(s32)&t5,(s32)&t4);t6=raw6;IzVec_Add(&raw7.x,&t6,&w);t7=raw7;delta.x=t7.x;delta.y=t7.y;delta.z=t7.z;delta.w=t7.w;firstDist=IzVec_Dot(&delta.x,&delta.x);if(firstDist<=rr){IzVec_Scale(&raw8,&u,firstS);t8=raw8;IzVec_Add(&raw9.x,a,&t8);t9=raw9;obj->f8=t9.x;obj->fC=t9.y;obj->f10=t9.z;obj->f14=t9.w;obj->f2C=firstDist;return 1;}return 0;}}else{f32 k=ab/aa;parallelT=aw/aa;if((k>=lbl_80575878&&k+parallelT>=lbl_80575878&&parallelT-lbl_8057587C<=lbl_80575878)||(k<lbl_80575878&&parallelT>=lbl_80575878&&parallelT-k-lbl_8057587C<=lbl_80575878)){IzVec_Scale(&raw10,&u,parallelT);t10=raw10;IzVec_Sub(&raw11,(s32)&w,(s32)&t10);t11=raw11;delta.x=t11.x;delta.y=t11.y;delta.z=t11.z;delta.w=t11.w;parallelDist=IzVec_Dot(&delta.x,&delta.x);if(parallelDist<=rr){IzVec_Scale(&raw12,&u,parallelT);t12=raw12;IzVec_Add(&raw13.x,a,&t12);t13=raw13;obj->f8=t13.x;obj->fC=t13.y;obj->f10=t13.z;obj->f14=t13.w;obj->f2C=parallelDist;return 1;}return 0;}}t=-bw/bb;if(t<lbl_80575878)t=lbl_80575878;else if(t>lbl_8057587C)t=lbl_8057587C;IzVec_Scale(&raw14,&v,t);t14=raw14;IzVec_Add(&raw15.x,&w,&t14);t15=raw15;delta.x=t15.x;delta.y=t15.y;delta.z=t15.z;delta.w=t15.w;dist=IzVec_Dot(&delta.x,&delta.x);if(dist<=rr){{f32 w,z,y,x;x=a->x;y=a->y;z=a->z;w=a->w;((volatile IzCollCapsule *)obj)->f8=x;obj->fC=y;obj->f10=z;((volatile IzCollCapsule *)obj)->f14=w;}obj->f2C=dist;return 1;}IzVec_Sub(&raw16,(s32)b,(s32)c);t16=raw16;delta.x=t16.x;delta.y=t16.y;delta.z=t16.z;delta.w=t16.w;t=IzVec_Dot(&delta.x,&v.x)/bb;if(t<lbl_80575878)t=lbl_80575878;else if(t>lbl_8057587C)t=lbl_8057587C;IzVec_Scale(&raw17,&v,t);t17=raw17;delta.x-=t17.x;delta.y-=t17.y;delta.z-=t17.z;dist=IzVec_Dot(&delta.x,&delta.x);if(dist<=rr){{f32 w,z,y,x;x=b->x;y=b->y;z=b->z;w=b->w;((volatile IzCollCapsule *)obj)->f8=x;obj->fC=y;obj->f10=z;((volatile IzCollCapsule *)obj)->f14=w;}obj->f2C=dist;return 1;}bb=aw/aa;if(bb<lbl_80575878)bb=lbl_80575878;else if(bb>lbl_8057587C)bb=lbl_8057587C;IzVec_Scale(&raw18,&u,bb);t18=raw18;IzVec_Sub(&raw19,(s32)&t18,(s32)&w);t19=raw19;delta.x=t19.x;delta.y=t19.y;delta.z=t19.z;delta.w=t19.w;dist=IzVec_Dot(&delta.x,&delta.x);if(dist<=rr){IzVec_Scale(&raw20,&u,bb);t20=raw20;IzVec_Add(&raw21.x,a,&t20);t21=raw21;obj->f8=t21.x;obj->fC=t21.y;obj->f10=t21.z;obj->f14=t21.w;obj->f2C=dist;return 1;}IzVec_Sub(&raw22,(s32)d,(s32)a);t22=raw22;delta.x=t22.x;delta.y=t22.y;delta.z=t22.z;delta.w=t22.w;lastS=IzVec_Dot(&delta.x,&u.x)/aa;if(lastS<lbl_80575878)lastS=lbl_80575878;else if(lastS>lbl_8057587C)lastS=lbl_8057587C;IzVec_Scale(&raw23,&u,lastS);t23=raw23;delta.x-=t23.x;delta.y-=t23.y;delta.z-=t23.z;dist=IzVec_Dot(&delta.x,&delta.x);if(dist<=rr){IzVec_Scale(&raw24,&u,lastS);t24=raw24;IzVec_Add(&raw25.x,a,&t24);t25=raw25;obj->f8=t25.x;obj->fC=t25.y;obj->f10=t25.z;obj->f14=t25.w;obj->f2C=dist;return 1;}return 0;} /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */

s32 IzColl_SegmentTriangleHit(S80385214 *arg0,CollVec4 *a1,CollVec4 *a2, CollVec4 *a3) {
 M2C_UNK IzVec_Sub(void*,s32,s32); M2C_UNK IzVec_Cross(s32,void*,void*);
 M2C_UNK IzVec_Normalize(f32*,f32*); f32 IzVec_Dot(f32*,f32*); f32 IzFAbs(f32);
 void IzVec_Scale(void*,void*,f32); M2C_UNK IzVec_Add(f32*,void*,void*);
 extern const f32 lbl_80575874;
 extern const f32 lbl_80575878;
 extern const f32 lbl_8057587C;
 CollVec4 *arg3=a3,*arg2=a2,*arg1=a1;
 CollVec4 edge1,edge2,dir,delta,cross2,cross1,normal,scaled;
 CollVec4 t1,t2,t3,t4,t5;
 CollVec4 raw1,raw2,raw3,raw4,raw5,raw6;
 f32 inv,distance,u,margin,v;
 IzVec_Sub(&raw1,(s32)(arg1+1),(s32)arg1);t1=raw1;
 edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
 IzVec_Sub(&raw2,(s32)(arg1+2),(s32)arg1);t2=raw2;
 edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
 if(IzFAbs(IzVec_Dot(&edge1.x,&edge2.x))<arg0->f4->f10)return 0;
 IzVec_Sub(&raw3,(s32)arg2,(s32)arg1);t3=raw3;
 delta.x=t3.x;delta.y=t3.y;delta.z=t3.z;delta.w=t3.w;
 IzVec_Sub(&raw4,(s32)arg3,(s32)arg2);t4=raw4;
 dir.x=t4.x;dir.y=t4.y;dir.z=t4.z;dir.w=t4.w;
 IzVec_Cross((s32)&cross1,&dir,&edge2);
 IzVec_Cross((s32)&normal,&edge1,&edge2);
 inv=IzVec_Dot(&cross1.x,&edge1.x);
 if(IzFAbs(inv)<lbl_80575874)return 0;
 inv=lbl_8057587C/inv;
 if(arg0->f4->f4 && IzVec_Dot(&normal.x,&dir.x)>lbl_80575878)return 0;
 distance=inv*IzVec_Dot(&normal.x,&delta.x);
 if(distance<lbl_80575878 || distance>lbl_8057587C)return 0;
 margin=arg0->f4->f1C;
 IzVec_Cross((s32)&cross2,&dir,&edge1);
 u=inv*IzVec_Dot(&cross1.x,&delta.x);
 v=-(inv*IzVec_Dot(&cross2.x,&delta.x));
 if(u>=-margin && v>=-margin && u+v<=lbl_8057587C+margin){
 IzVec_Scale(&raw5,&dir,distance);scaled=raw5;
 IzVec_Add(&raw6.x,arg2,&scaled);t5=raw6;
 arg0->f8=t5.x;arg0->fC=t5.y;arg0->f10=t5.z;arg0->f14=t5.w;
 IzVec_Normalize(&arg0->f18,&normal.x);
 arg0->f2C=IzVec_Dot(&scaled.x,&scaled.x);return 1;
 }return 0;
}

s32 IzColl_SphereTriangleHit(IzCollSphere *arg0,CollVec4 * arg1,CollVec4 * arg2,f32 *__restrict arg3) {
 M2C_UNK IzVec_Sub(void*,s32,s32);
 M2C_UNK IzVec_Cross(s32,void*,void*);
 M2C_UNK IzVec_Normalize(f32*,f32*);
 f32 IzVec_Dot(f32*,f32*);
 f32 IzFAbs(f32);
 void IzVec_Scale(void*,void*,f32);
 M2C_UNK IzVec_Add(f32*,void*,void*);
 extern const f32 lbl_8057587C;
 extern const f32 lbl_80575878;
 CollVec4 edge1,edge2,delta,normal,cross1,cross2,d,e;
 CollVec4 t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t14,t13,t15,t16,t18,t17,t19,t20,t22,t21;
 CollVec4 raw1,raw2,raw3,raw4,raw5,raw6,raw7,raw8,raw9,raw10,raw11,raw12,raw13,raw14,raw15,raw16,raw17,raw18,raw19,raw20,raw21,raw22;
 f32 qw,qz,qy,qx;
 f32 qw_2,qz_2,qy_2,qx_2;
 f32 qw_3,qz_3,qy_3,qx_3;
 f32 len2_2, len2_3;
 f32 distance,u,inv,v,len2;
 IzVec_Sub(&raw1,(s32)(arg1+1),(s32)arg1);
 t1=raw1;
 edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
 IzVec_Sub(&raw2,(s32)(arg1+2),(s32)arg1);
 t2=raw2;
 edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
 IzVec_Sub(&raw3,(s32)arg2,(s32)arg1);
 t3=raw3;
 delta.x=t3.x;delta.y=t3.y;delta.z=t3.z;delta.w=t3.w;
 IzVec_Cross((s32)&normal,&edge1,&edge2);
 IzVec_Normalize(&normal.x,&normal.x);
 distance=IzVec_Dot(&normal.x,&delta.x);
 if(IzFAbs(distance)>*arg3)return 0;
 IzVec_Cross((s32)&cross1,&normal,&edge1);
 IzVec_Cross((s32)&cross2,&normal,&edge2);
 inv=lbl_8057587C/IzVec_Dot(&cross2.x,&edge1.x);
 u=inv*IzVec_Dot(&cross2.x,&delta.x);
 v=-(inv*IzVec_Dot(&cross1.x,&delta.x));
 if(lbl_80575878<=u && lbl_80575878<=v && u+v<=lbl_8057587C) {
 IzVec_Scale(&raw5,&edge2,v);t7=raw5;
 IzVec_Scale(&raw4,&edge1,u);t6=raw4;
 IzVec_Add(&raw6.x,&t6,&t7);t5=raw6;
 IzVec_Add(&raw7.x,&t5,arg1);t4=raw7;
 arg0->f8=t4.x;arg0->fC=t4.y;
 arg0->f10=t4.z;arg0->f14=t4.w;
 arg0->f18=normal.x;arg0->f1C=normal.y;
 arg0->f20=normal.z;arg0->f24=normal.w;
 arg0->f2C=distance*distance;
 return 1;
 } else if(u<=lbl_80575878 && v<=lbl_80575878) {
 IzVec_Sub(&raw8,(s32)arg2,(s32)arg1);t8=raw8;
 d.x=t8.x;d.y=t8.y;d.z=t8.z;d.w=t8.w;
 len2=d.x*d.x+d.y*d.y+d.z*d.z;
 if(len2<=*arg3**arg3) {
 qx=arg1[0].x;qy=arg1[0].y;qz=arg1[0].z;qw=arg1[0].w;
 ((volatile IzCollSphere *)arg0)->f8=qx;arg0->fC=qy; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
 arg0->f10=qz;((volatile IzCollSphere *)arg0)->f14=qw;
 arg0->f18=normal.x;arg0->f1C=normal.y;
 arg0->f20=normal.z;arg0->f24=normal.w;
 arg0->f2C=len2;
 return 1;
 }
 } else if(u>=lbl_8057587C && u-v>=lbl_8057587C) {
 IzVec_Sub(&raw9,(s32)arg2,(s32)(arg1+1));t9=raw9;
 d.x=t9.x;d.y=t9.y;d.z=t9.z;d.w=t9.w;
 len2_2=d.x*d.x+d.y*d.y+d.z*d.z;
 if(len2_2<=*arg3**arg3) {
 qx_2=arg1[1].x;qy_2=arg1[1].y;qz_2=arg1[1].z;qw_2=arg1[1].w;
 ((volatile IzCollSphere *)arg0)->f8=qx_2;arg0->fC=qy_2;
 arg0->f10=qz_2;((volatile IzCollSphere *)arg0)->f14=qw_2;
 arg0->f18=normal.x;arg0->f1C=normal.y;
 arg0->f20=normal.z;arg0->f24=normal.w;
 arg0->f2C=len2_2;
 return 1;
 }
 } else if(v>=lbl_8057587C && v-u>=lbl_8057587C) {
 IzVec_Sub(&raw10,(s32)arg2,(s32)(arg1+2));t10=raw10;
 d.x=t10.x;d.y=t10.y;d.z=t10.z;d.w=t10.w;
 len2_3=d.x*d.x+d.y*d.y+d.z*d.z;
 if(len2_3<=*arg3**arg3) {
 qx_3=arg1[2].x;qy_3=arg1[2].y;qz_3=arg1[2].z;qw_3=arg1[2].w;
 ((volatile IzCollSphere *)arg0)->f8=qx_3;arg0->fC=qy_3;
 arg0->f10=qz_3;((volatile IzCollSphere *)arg0)->f14=qw_3;
 arg0->f18=normal.x;arg0->f1C=normal.y;
 arg0->f20=normal.z;arg0->f24=normal.w;
 arg0->f2C=len2_3;
 return 1;
 }
 } else if(v<lbl_80575878) {
 f32 de,dd,r2,s;
 r2=*arg3**arg3;
 IzVec_Sub(&raw11,(s32)arg2,(s32)arg1);t11=raw11;
 d.x=t11.x;d.y=t11.y;d.z=t11.z;d.w=t11.w;
 IzVec_Sub(&raw12,(s32)(arg1+1),(s32)arg1);t12=raw12;
 e.x=t12.x;e.y=t12.y;e.z=t12.z;e.w=t12.w;
 de=IzVec_Dot(&e.x,&d.x);
 dd=IzVec_Dot(&d.x,&d.x);
 de=dd-de*de/IzVec_Dot(&e.x,&e.x);
 if(de<=r2) {
 IzVec_Normalize(&e.x,&e.x);
 s=IzVec_Dot(&e.x,&d.x);
 if(s<lbl_80575878) {
 f32 pw,pz,py,px;
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[0].x;py=arg1[0].y;pz=arg1[0].z;pw=arg1[0].w;
 ((volatile IzCollSphere *)arg0)->f8=px;arg0->fC=py;
 arg0->f10=pz;((volatile IzCollSphere *)arg0)->f14=pw;
 } else {
 IzVec_Scale(&raw13,&e,s);t13=raw13;
 IzVec_Add(&raw14.x,&t13,arg1);t14=raw14;
 arg0->f8=t14.x;arg0->fC=t14.y;
 arg0->f10=t14.z;arg0->f14=t14.w;
 }
 arg0->f18=normal.x;arg0->f1C=normal.y;
 arg0->f20=normal.z;arg0->f24=normal.w;
 arg0->f2C=de;
 return 1;
 }
 } else if(u<lbl_80575878) {
 f32 de,r2,dd,s;
 r2=*arg3**arg3;
 IzVec_Sub(&raw15,(s32)arg2,(s32)arg1);t15=raw15;
 d.x=t15.x;d.y=t15.y;d.z=t15.z;d.w=t15.w;
 IzVec_Sub(&raw16,(s32)(arg1+2),(s32)arg1);t16=raw16;
 e.x=t16.x;e.y=t16.y;e.z=t16.z;e.w=t16.w;
 de=IzVec_Dot(&e.x,&d.x);
 dd=IzVec_Dot(&d.x,&d.x);
 de=dd-de*de/IzVec_Dot(&e.x,&e.x);
 if(de<=r2) {
 IzVec_Normalize(&e.x,&e.x);
 s=IzVec_Dot(&e.x,&d.x);
 if(s<lbl_80575878) {
 f32 pw,pz,py,px;
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[0].x;py=arg1[0].y;pz=arg1[0].z;pw=arg1[0].w;
 ((volatile IzCollSphere *)arg0)->f8=px;arg0->fC=py;
 arg0->f10=pz;((volatile IzCollSphere *)arg0)->f14=pw;
 } else {
 IzVec_Scale(&raw17,&e,s);t17=raw17;
 IzVec_Add(&raw18.x,&t17,arg1);t18=raw18;
 arg0->f8=t18.x;arg0->fC=t18.y;
 arg0->f10=t18.z;arg0->f14=t18.w;
 }
 arg0->f18=normal.x;arg0->f1C=normal.y;
 arg0->f20=normal.z;arg0->f24=normal.w;
 arg0->f2C=de;
 return 1;
 }
 } else {
 f32 de,r2,dd,s;
 r2=*arg3**arg3;
 IzVec_Sub(&raw19,(s32)arg2,(s32)(arg1+1));t19=raw19;
 d.x=t19.x;d.y=t19.y;d.z=t19.z;d.w=t19.w;
 IzVec_Sub(&raw20,(s32)(arg1+2),(s32)(arg1+1));t20=raw20;
 e.x=t20.x;e.y=t20.y;e.z=t20.z;e.w=t20.w;
 de=IzVec_Dot(&e.x,&d.x);
 dd=IzVec_Dot(&d.x,&d.x);
 de=dd-de*de/IzVec_Dot(&e.x,&e.x);
 if(de<=r2) {
 IzVec_Normalize(&e.x,&e.x);
 s=IzVec_Dot(&e.x,&d.x);
 if(s<lbl_80575878) {
 f32 pw,pz,py,px;
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[1].x;py=arg1[1].y;pz=arg1[1].z;pw=arg1[1].w;
 ((volatile IzCollSphere *)arg0)->f8=px;arg0->fC=py;
 arg0->f10=pz;((volatile IzCollSphere *)arg0)->f14=pw;
 } else {
 IzVec_Scale(&raw21,&e,s);t21=raw21;
 IzVec_Add(&raw22.x,&t21,arg1+1);t22=raw22;
 arg0->f8=t22.x;arg0->fC=t22.y;
 arg0->f10=t22.z;arg0->f14=t22.w;
 }
 arg0->f18=normal.x;arg0->f1C=normal.y;
 arg0->f20=normal.z;arg0->f24=normal.w;
 arg0->f2C=de;
 return 1;
 }
 }
 return 0;
}

s32 fn_80386198(void) {
    return 1;
}

void fn_803861A0(void) {

}

#ifdef TARGET_PC
void IzGx_ClearEfbIfPass(s32 arg0) {
#else
void IzGx_ClearEfbIfPass(void) {
#endif
#ifdef TARGET_PC
    s32 HyIsRenderPass(s32);
#else
    s32 HyIsRenderPass();
#endif
    void GXSetColorUpdate(s32);
    void GXSetAlphaUpdate(s32);
    void GXSetZMode(s32, s32, s32);
    void *IzVideo_GetRenderMode();
    void *IzFrame_GetState();
    void GXSetDispCopyDst(u32, u32);
    void GXCopyDisp(s32, s32);
    S803861A4_temp_r30 *temp_r30;
    T_fn_803861A4_temp_r31 *temp_r31;

#ifdef TARGET_PC
    if (HyIsRenderPass(arg0) != 0) {
#else
    if (HyIsRenderPass() != 0) {
#endif
        GXSetColorUpdate(0);
        GXSetAlphaUpdate(0);
        GXSetZMode(1, 7, 1);
        temp_r30 = PC_CAST(S803861A4_temp_r30 *) IzVideo_GetRenderMode();
        temp_r31 = PC_CAST(T_fn_803861A4_temp_r31 *) IzFrame_GetState();
        GXSetDispCopyDst(0, 0);
        GXCopyDisp(((s32 *)temp_r31)[temp_r31->f8], 1);
        GXSetDispCopyDst(temp_r30->f4, temp_r30->f8);
        GXSetColorUpdate(1);
        GXSetAlphaUpdate(1);
        GXSetZMode(1, 3, 1);
    }
}

void IzGx_ClearEfb(void) {
    void GXSetColorUpdate(s32);
    void GXSetAlphaUpdate(s32);
    void GXSetZMode(s32, s32, s32);
    void *IzVideo_GetRenderMode();
    void *IzFrame_GetState();
    void GXSetDispCopyDst(u32, u32);
    void GXCopyDisp(s32, s32);
    S803861A4_temp_r30 *temp_r30;
    T_fn_803861A4_temp_r31 *temp_r31;

    GXSetColorUpdate(0);
    GXSetAlphaUpdate(1);
    GXSetZMode(0, 7, 0);
    temp_r30 = PC_CAST(S803861A4_temp_r30 *) IzVideo_GetRenderMode();
    temp_r31 = PC_CAST(T_fn_803861A4_temp_r31 *) IzFrame_GetState();
    GXSetDispCopyDst(0, 0);
    GXCopyDisp(((s32 *)temp_r31)[temp_r31->f8], 1);
    GXSetDispCopyDst(temp_r30->f4, temp_r30->f8);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(1);
    GXSetZMode(1, 3, 1);
}

const f32 lbl_80575870 = 3.40282347e+38f;
const f32 lbl_80575874 = 1.00000001e-07f;
const f32 lbl_80575878 = 0.0f;
const f32 lbl_8057587C = 1.0f;

#pragma force_active on
Mtx48W lbl_8056CF70[32] = {0};  /* 0x8056CF70 */
