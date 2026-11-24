/* Functions from 0x8038FB08 to 0x8039099C, a part of text_8038E1F4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038E7DC.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036F7C8: first parameter of IzPose_Init, IzPose_SetBindPose, IzPose_CalcMotion, IzPose_CalcMotionBlend, IzPose_LocalToWorld, IzPose_GetNodeMatrix, IzPose_InitLocal, IzPose_CalcLocalMotion, IzPose_CalcLocalMotionBlend, fn_803906C0, IzPose_MergeFlags (merged) */
#define S8036F7C8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S8036F7C8 { S8036F7C8_MEMBERS } S8036F7C8;
/* S8036F914: first parameter of IzPose_UpdateNodeTree */
#define S8036F914_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    s32 f8;
typedef struct S8036F914 { S8036F914_MEMBERS } S8036F914;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8038FB08_arg1 T_fn_8038FB08_arg1;
typedef struct T_fn_803900E0_hdr T_fn_803900E0_hdr;
typedef struct T_fn_80390154_b T_fn_80390154_b;
typedef struct T_fn_80390640_hdr T_fn_80390640_hdr;
typedef struct T_fn_80390640_arg2 T_fn_80390640_arg2;
typedef struct T_fn_803906C0_arg2 T_fn_803906C0_arg2;
typedef struct T_fn_803907B8_node T_fn_803907B8_node;
typedef struct T_fn_803907B8_src T_fn_803907B8_src;
typedef struct T_fn_803908F0_arg1 T_fn_803908F0_arg1;
typedef struct T_fn_803908F0_arg1_f0 T_fn_803908F0_arg1_f0;
typedef struct T_fn_8038FB08_arg1_f30 T_fn_8038FB08_arg1_f30;
typedef struct T_fn_8038FB08_arg1_f34 T_fn_8038FB08_arg1_f34;
typedef struct T_8038FB08_22 T_8038FB08_22;
#define T_fn_8038FB08_arg1_MEMBERS \
    u8 p0[0x30]; \
    struct T_fn_8038FB08_arg1_f30 *f30; \
    struct T_fn_8038FB08_arg1_f34 *f34;
struct T_fn_8038FB08_arg1 { T_fn_8038FB08_arg1_MEMBERS };
#define T_fn_803900E0_hdr_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x2]; \
    u16 *f8; \
    s32 fC; \
    s32 f10;
struct T_fn_803900E0_hdr { T_fn_803900E0_hdr_MEMBERS };
#define T_fn_80390154_b_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80390154_b { T_fn_80390154_b_MEMBERS };
#define T_fn_80390640_hdr_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x6]; \
    s32 fC;
struct T_fn_80390640_hdr { T_fn_80390640_hdr_MEMBERS };
#define T_fn_80390640_arg2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u16 *const f8;
struct T_fn_80390640_arg2 { T_fn_80390640_arg2_MEMBERS };
#define T_fn_803906C0_arg2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_803906C0_arg2 { T_fn_803906C0_arg2_MEMBERS };
typedef struct T_fn_803907B8_node {
    s32 f0;
    u32 f4;
    u8 p8[0x4];
    T_fn_803907B8_node *fC;
    T_fn_803907B8_node *f10;
    u8 p14[0x3C];
    s32 f50;
} T_fn_803907B8_node;
#define T_fn_803907B8_src_MEMBERS \
    f32 f0[4]; /* translation */ \
    f32 f10; /* rotation (quaternion) */ \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20[4]; /* scale */
struct T_fn_803907B8_src { T_fn_803907B8_src_MEMBERS };
#define T_fn_803908F0_arg1_MEMBERS \
    struct T_fn_803908F0_arg1_f0 *f0;
struct T_fn_803908F0_arg1 { T_fn_803908F0_arg1_MEMBERS };
#define T_fn_803908F0_arg1_f0_MEMBERS \
    u8 p0[0xC]; \
    u8 *fC; \
    u8 *f10;
struct T_fn_803908F0_arg1_f0 { T_fn_803908F0_arg1_f0_MEMBERS };
#define T_fn_8038FB08_arg1_f30_MEMBERS \
    u8 p0[0x8]; \
    s32 **f8;
struct T_fn_8038FB08_arg1_f30 { T_fn_8038FB08_arg1_f30_MEMBERS };
#define T_fn_8038FB08_arg1_f34_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    struct T_8038FB08_22 *fC; \
    s32 *f10;
struct T_fn_8038FB08_arg1_f34 { T_fn_8038FB08_arg1_f34_MEMBERS };
#define T_8038FB08_22_MEMBERS \
    u8 p0[0x4]; \
    s32 *f4; \
    f32 *f8; \
    u8 pC[0x4];
struct T_8038FB08_22 { T_8038FB08_22_MEMBERS };

typedef u16 *E594Arg;

void IzNodeFlags_Merge(s32, s32, s32, s32, s32);

s32 IzF32ToS32(f32 farg0);
f32 IzS32ToF32(s32 arg0);

extern const s32 lbl_803DB7A0[12];

M2C_UNK IzMotion_EvalNodes(s32 output, void *const *arg1, void *const *arg2, s32 inputCount, f32 arg4);

void IzMotion_BlendNodes(s32 arg0, s32 arg1, s32 arg2, s32 count, f32 t);

void IzNodeFlags_Or(u16 *__restrict arg0, u16 *__restrict arg1, u16 *__restrict arg2, s32 arg3);

void IzNodeFlags_Copy(u16 *arg0, u16 *arg1, s32 arg2);

s32 IzMotion_CountCommonNodes(void *arg0, void *arg1);

void IzPose_CalcWorldMatrices(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

s32 IzMorph_ClearWork(M2C_UNK arg0);

void fn_8038F950(void *arg0, f32 farg0);

f32 IzMorph_SetWeight(void *arg0, s32 arg1, s32 arg2, f32 farg0);

void fn_8038F9FC(void *arg0, s32 arg1, s32 arg2);

void IzModel_DrawStaticMorphed(s32 arg0, s32 arg1);

void IzModel_DrawMotionMorphed(void *arg0, s32 arg1, void *arg2, f32 farg0);

void IzModel_DrawMotionBlendMorphed(void *arg0, s32 arg1, void *arg2, void *arg3, f32 farg0, f32 farg1, f32 farg2);

s32 IzModel_DrawPoseMorphed(void *arg0, s32 arg1, void *arg2);

void IzMorph_DrawStatic(s32 arg0,const T_fn_8038FB08_arg1 *arg1, f32 farg0) {
    s32 IzMorph_Eval(s32, T_fn_8038FB08_arg1_f30 *, T_fn_8038FB08_arg1_f34 *, s32 *, f32);
    extern s32 gIzMorphActive;
    u8 sp10[0x110];
    s32 sp8[2];

    if (IzMorph_Eval((s32)sp10, arg1->f30, arg1->f34, sp8, farg0) != 0) {
        gIzMorphActive = 1;
        IzModel_DrawStaticMorphed(arg0, (s32) sp10);
        gIzMorphActive = 0;
    }
}

void IzMorph_DrawMotion(void *arg0, void *arg1,const T_fn_8038FB08_arg1 *arg2, f32 farg0, f32 farg1) {
    s32 IzMorph_Eval(s32, T_fn_8038FB08_arg1_f30 *, T_fn_8038FB08_arg1_f34 *, s32 *, f32);
    extern s32 gIzMorphActive;
    u8 sp10[0x110];
    s32 sp8[2];

    if (IzMorph_Eval((s32)sp10, arg2->f30, arg2->f34, sp8, farg1) != 0) {
        gIzMorphActive = 1;
        IzModel_DrawMotionMorphed(arg0, (s32) sp10, arg1, farg0);
        gIzMorphActive = 0;
    }
}

void IzMorph_DrawMotionBlend(void *arg0, void *arg1, void *arg2,const T_fn_8038FB08_arg1 *arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    s32 IzMorph_Eval(s32, T_fn_8038FB08_arg1_f30 *, T_fn_8038FB08_arg1_f34 *, s32 *, f32);
    extern s32 gIzMorphActive;
    u8 sp10[0x110];
    s32 sp8[2];

    if (IzMorph_Eval((s32)sp10, arg3->f30, arg3->f34, sp8, farg3) != 0) {
        gIzMorphActive = 1;
        IzModel_DrawMotionBlendMorphed(arg0, (s32) sp10, arg1, arg2, farg0, farg1, farg2);
        gIzMorphActive = 0;
    }
}

s32 IzMorph_DrawPose(void *arg0, void *arg1,const T_fn_8038FB08_arg1 *arg2, f32 farg0) {
    s32 IzMorph_Eval(s32, T_fn_8038FB08_arg1_f30 *, T_fn_8038FB08_arg1_f34 *, s32 *, f32);
    s32 IzModel_DrawPoseMorphed(void *, s32, void *);
    extern s32 gIzMorphActive;
    u8 sp10[0x110];
    s32 sp8[2];
    s32 ret;

    ret = 0;
    if (IzMorph_Eval((s32)sp10, arg2->f30, arg2->f34, sp8, farg0) != 0) {
        gIzMorphActive = 1;
        ret = IzModel_DrawPoseMorphed(arg0, (s32) sp10, arg1);
        gIzMorphActive = 0;
    }
    return ret;
}

s32 IzMorph_Eval(s32 arg0, T_fn_8038FB08_arg1_f30 *arg1, T_fn_8038FB08_arg1_f34 *arg2, s32 *arg3, f32 farg0);

typedef struct T_fn_8038FD28_nodes {
    s32* f0[1];
} T_fn_8038FD28_nodes;
s32 IzMorph_Eval(s32 arg0, T_fn_8038FB08_arg1_f30 *arg1, T_fn_8038FB08_arg1_f34 *arg2, s32 *arg3, f32 farg0) {
extern const f32 lbl_80575960;
extern const f32 lbl_80575964;
extern const f32 lbl_80575968;
extern const f32 lbl_8057596C;
s32 IzMorph_FindKey(s32*,s32);
u32 flags=arg2->f0;
f32 weights[2]={1.0f,0.0f}; T_8038FB08_22 *curves[2]; s32 missing[2]; s32 indices[2];
u32 j; f32 *weight; s32 n; s32 *times; T_8038FB08_22 *data; f32 *values; u32 i; s32 slot; s32 *write; u32 mask; s32 **nodes; s32 frame; s32 index; f32 span,t;

if((flags>>8)&3)return 0;
data=arg2->fC;
frame=IzF32ToS32(farg0);index=IzMorph_FindKey(arg2->f10,frame);
curves[0]=&data[index];curves[1]=curves[0]+1;
weight=weights;
for(i=0;i<2;i++){
times=curves[i]->f4;
values=curves[i]->f8;
n=IzMorph_FindKey(times,frame);
span=IzS32ToF32(times[n+1]-times[n]);
t=(farg0-IzS32ToF32(times[n]))/span;
weight[i]=t*(values[n+1]-values[n])+values[n];
}
nodes=arg1->f8;
missing[0]=index==0?1:(nodes[(u32)(index-1)])==0;
missing[1]=nodes[index]==0;
indices[0]=missing[0]?-1:index-1;
indices[1]=missing[1]?-1:index;
mask=0;
for(i=0;i<2;i++){if(!missing[i])mask|=(*nodes[indices[i]]>>8)&255;}
if(!IzMorph_ClearWork(arg0))return 0;
slot=1;write=arg3;
for(i=0;i<2;i++){
if(!missing[i]){arg3[i]=(s32)nodes[indices[i]];fn_8038F9FC((void*)arg0,slot,(s32)&write[i]);slot++;}
}
fn_8038F950((void*)arg0,lbl_80575968);
for(j=0;j!=6;j++){
if(mask&(1<<j)){
if(missing[0]){
if(missing[1])return 0;
IzMorph_SetWeight((void*)arg0,j,0,weights[0]);IzMorph_SetWeight((void*)arg0,j,1,weights[1]);
}else if(missing[1]){
IzMorph_SetWeight((void*)arg0,j,1,weights[0]);IzMorph_SetWeight((void*)arg0,j,0,weights[1]);
}else{
IzMorph_SetWeight((void*)arg0,j,0,lbl_8057596C);IzMorph_SetWeight((void*)arg0,j,1,weights[0]);IzMorph_SetWeight((void*)arg0,j,2,weights[1]);
}
}
}
return 1;
}
s32 IzMorph_FindKey(s32 *arg0, s32 arg1);

s32 IzMorph_FindKey(s32 *arg0, s32 arg1) {
    s32 *var_r5 = arg0;

    while (arg1 >= *var_r5) {
        var_r5++;
    }
    return (((u32)var_r5 - (u32)arg0) >> 2) - 1;
}

typedef struct T_fn_80390094_deref_arg0 {
    u8 pad0[0x4];
    s16 f4;
} T_fn_80390094_deref_arg0;
s32 IzPose_CalcSize(T_fn_80390094_deref_arg0 **arg0) {
    s32 count = (*arg0)->f4;

    /* the header, 16 bytes of alignment slack, the node matrices (3x4 floats each) and the node flags (u16, 16-aligned) */
    return ((count * sizeof(u16) + 0xF) & ~0xF) + (count * sizeof(f32[3][4]) + sizeof(S8036F7C8) + 0x10);
}

void IzPose_Init(S8036F7C8 *arg0, T_fn_80390094_deref_arg0 **arg1) {
    s16 temp_r0;
    s32 temp_r5;

    temp_r5 = ((s32)(arg0 + 1) + 0xF) & 0xFFFFFFF0;
    temp_r0 = (*arg1)->f4;
    arg0->f0 = (s32) temp_r0;
    arg0->f4 = temp_r5;
    arg0->f8 = temp_r5 + temp_r0 * 0x30;
}

s32 IzPose_SetBindPose(S8036F7C8 *arg0, void *const *arg1) {
    void IzPose_CalcWorldMatrices(s32, s32, s32, s32, s32, s32 *);
    
    s32 count;
    T_fn_803900E0_hdr *hdr;

    hdr = *arg1;
    count = hdr->f4;
    IzNodeFlags_Copy((u16 *)arg0->f8, hdr->f8, count);
    IzPose_CalcWorldMatrices(arg0->f4, hdr->f10, hdr->fC, arg0->f8, count, ((s32 *)lbl_803DB7A0));
    return 1;
}

s32 IzPose_CalcMotion(S8036F7C8 *arg0, void *const *arg1, void *const *arg2, f32 farg0) {
    M2C_UNK IzMotion_EvalNodes(s32, void *const *, void *const *, s32, f32);
    s32 IzMotion_CountCommonNodes(void *, void *);
    void IzPose_CalcWorldMatrices(s32, s32, s32, s32, s32, s32 *);
    extern s32 lbl_80570BB0;
    
    s32 buf;
    u32 count;
    s32 result;
    S8038E7DC *a;
    T_fn_80390154_b *b;

    a = *arg1;
    b = *arg2;
    count = a->f4;
    if (count > 0x155) {
        buf = (s32) __alloca(count * 0x30);
    } else {
        buf = lbl_80570BB0;
    }
    result = IzMotion_CountCommonNodes(a, b);
    IzNodeFlags_Merge(arg0->f8, a->f8, count, b->f10, result);
    IzMotion_EvalNodes(buf, arg1, arg2, result, farg0);
    IzPose_CalcWorldMatrices(arg0->f4, buf, a->fC, arg0->f8, count, ((s32 *)lbl_803DB7A0));
    return 1;
}

s32 IzPose_CalcMotionBlend(S8036F7C8 *arg0,void *const *arg1,void *const *arg2,void *const *arg3,f32 farg0,f32 farg1,f32 farg2) {
extern s32 lbl_80570BB0;

void IzPose_CalcWorldMatrices(s32,s32,s32,s32,s32,s32*);
s32 buf,count,other,first,second,idx1,idx2,size,remaining;
S8038E7DC *a; T_fn_80390154_b *b; T_fn_80390154_b *c;
a=*arg1;b=*arg2;c=*arg3;
count=a->f4;
buf=lbl_80570BB0;
size=count*2+63;
remaining=0x4000-((size*2)&~127);
idx1=buf+remaining*4;
idx2=idx1+((size*4)&~255);
if((u32)count>(u32)remaining/96)buf=(s32)__alloca(count*96);
other=buf+count*48;
first=IzMotion_CountCommonNodes(a,b);second=IzMotion_CountCommonNodes(a,c);
IzNodeFlags_Merge(idx1,a->f8,count,b->f10,first);
IzNodeFlags_Merge(idx2,a->f8,count,c->f10,second);
IzNodeFlags_Or((E594Arg)arg0->f8,(E594Arg)idx1,(E594Arg)idx2,count);
IzMotion_EvalNodes(buf,arg1,arg2,first,farg0);
IzMotion_EvalNodes(other,arg1,arg3,second,farg1);
IzMotion_BlendNodes(other,buf,other,count,farg2);
IzPose_CalcWorldMatrices(arg0->f4,other,a->fC,arg0->f8,count,((s32 *)lbl_803DB7A0));
return 1;
}
s32 IzPose_MergeFlags(S8036F7C8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = arg0->f8;
    IzNodeFlags_Or((E594Arg)temp_r3, (E594Arg)temp_r3, (E594Arg)arg1, arg2);
    return 1;
}

void IzPose_InitLocal(S8036F7C8 *arg0, T_fn_80390094_deref_arg0 **arg1) {
    s16 temp_r0;
    s32 temp_r5;

    temp_r5 = ((s32)(arg0 + 1) + 0xF) & 0xFFFFFFF0;
    temp_r0 = (*arg1)->f4;
    arg0->f0 = (s32) temp_r0;
    arg0->f4 = temp_r5;
    arg0->f8 = temp_r5 + temp_r0 * 0x30;
}

s32 IzPose_CalcLocalMotion(S8036F7C8 *arg0, void *const *arg1, void *const *arg2, f32 farg0) {
    M2C_UNK IzMotion_EvalNodes(s32, void *const *, void *const *, s32, f32);
    s32 IzMotion_CountCommonNodes(void *, void *);
    s32 count;
    s32 result;
    S8038E7DC *a;
    T_fn_80390154_b *b;

    a = *arg1;
    b = *arg2;
    count = a->f4;
    result = IzMotion_CountCommonNodes(a, b);
    IzNodeFlags_Merge(arg0->f8, a->f8, count, b->f10, result);
    IzMotion_EvalNodes(arg0->f4, arg1, arg2, result, farg0);
    return 1;
}

s32 IzPose_CalcLocalMotionBlend(S8036F7C8 *arg0,void *const *arg1,void *const *arg2,void *const *arg3,f32 farg0,f32 farg1,f32 farg2) {
extern s32 lbl_80570BB0;
s32 buf,count,other,first,second,idx1,idx2,size,remaining;
S8038E7DC *a; T_fn_80390154_b *b; T_fn_80390154_b *c;
a=*arg1;b=*arg2;c=*arg3;
count=a->f4;
buf=lbl_80570BB0;
size=count*2+63;
remaining=0x4000-((size*2)&~127);
idx1=buf+remaining*4;
idx2=idx1+((size*4)&~255);
if((u32)count>(u32)remaining/96)buf=(s32)__alloca(count*96);
other=buf+count*48;
first=IzMotion_CountCommonNodes(a,b);second=IzMotion_CountCommonNodes(a,c);
IzNodeFlags_Merge(idx1,a->f8,count,b->f10,first);
IzNodeFlags_Merge(idx2,a->f8,count,c->f10,second);
IzNodeFlags_Or((E594Arg)arg0->f8,(E594Arg)idx1,(E594Arg)idx2,count);
IzMotion_EvalNodes(buf,arg1,arg2,first,farg0);
IzMotion_EvalNodes(other,arg1,arg3,second,farg1);
IzMotion_BlendNodes(arg0->f4,buf,other,count,farg2);
return 1;
}

s32 IzPose_LocalToWorld(S8036F7C8 *arg0, void *const *arg1,const T_fn_80390640_arg2 *arg2) {
    void IzPose_CalcWorldMatrices(s32, s32, s32, s32, s32, s32 *);
    
    s32 count;
    T_fn_80390640_hdr *hdr;

    hdr = *arg1;
    count = hdr->f4;
    IzNodeFlags_Copy((u16 *)arg0->f8, arg2->f8, count);
    IzPose_CalcWorldMatrices(arg0->f4, arg2->f4, hdr->fC, arg0->f8, count, ((s32 *)lbl_803DB7A0));
    return 1;
}

s32 fn_803906C0(S8036F7C8 *arg0, void *const *arg1, T_fn_803906C0_arg2 *arg2, void *const *arg3, f32 farg0, f32 farg1) {
    M2C_UNK IzMotion_EvalNodes(s32, void *const *, void *const *, s32, f32);
    void IzMotion_BlendNodes(s32, s32, s32, s32, f32);
    s32 IzMotion_CountCommonNodes(void *, void *);
    extern s32 lbl_80570BB0;
    s32 buf;
    u32 count;
    s32 result;
    S8038E7DC *a;
    T_fn_80390154_b *b;

    a = *arg1;
    b = *arg3;
    count = a->f4;
    if (count > 0x155) {
        buf = (s32) __alloca(count * 0x30);
    } else {
        buf = lbl_80570BB0;
    }
    result = IzMotion_CountCommonNodes(a, b);
    IzNodeFlags_Merge(arg0->f8, arg2->f8, count, b->f10, result);
    IzMotion_EvalNodes(buf, arg1, arg3, result, farg0);
    IzMotion_BlendNodes(arg0->f4, arg2->f4, buf, count, farg1);
    return 1;
}

s32 IzPose_GetNodeMatrix(S8036F7C8 *arg0, s32 arg1) {
    return arg0->f4 + (arg1 * 0x30);
}

void IzPose_UpdateChildren(u8 *arg0,T_fn_803907B8_node *node,u8 *arg2,u16 *flags,u8 *arg4) {
void IzMtx_Copy();
void IzMtx_Translate(s32,s32);
M2C_UNK IzMtx_Scale(s32,s32);
void IzMtx_Concat(s32,s32,s32);
void IzQuat_Normalize(f32*,const f32*);
void IzQuat_ToMtx();
extern s32 gIzNodeCallback;
f32 m[12];
f32 q[4];
u16 mask;
s32 dst; T_fn_803907B8_src *src; s32 index;
while(node) {
index=node->f0;
mask=flags[index];
dst=(s32)arg0+index*0x30;
src=&((T_fn_803907B8_src *)arg2)[index];
IzMtx_Copy(dst,arg4);
if(mask&0x8000) IzMtx_Translate(dst,(s32)src->f0);
if(mask&0x4000) {
f32 w,z,y,x;
x=src->f10;
y=src->f14;
z=src->f18;
w=src->f1C;
((volatile f32 *)q)[0]=x; /* volatile kept: keeps the stores in order; the plain form schedules a store early */
((volatile f32 *)q)[1]=y;
q[2]=z;
((volatile f32 *)q)[3]=w;
IzQuat_Normalize(q,q);
IzQuat_ToMtx(m,q);
IzMtx_Concat(dst,dst,(s32)m);
}
if(mask&0x2000) IzMtx_Scale(dst,(s32)src->f20);
if((node->f4&0xC0000)&&gIzNodeCallback) ((void (*)(s32,s32,s32))gIzNodeCallback)(index,dst,node->f50);
if(node->fC) IzPose_UpdateChildren(arg0,node->fC,arg2,flags,(u8*)dst);
node=node->f10;
}
}

s32 IzPose_UpdateNodeTree(S8036F914 *arg0,const T_fn_803908F0_arg1 *arg1, s32 arg2, s32 arg3) {
    void IzMtx_Copy(void);
    void IzPose_UpdateChildren(u8 *, T_fn_803907B8_node *, u8 *, u16 *, u8 *);
    extern s32 gIzNodeCallback;
    u8 *base;
    u8 *p;
    u8 *p2;
    T_fn_803907B8_node *entry;
    s32 idx;
    T_fn_803908F0_arg1_f0 *hdr;

    hdr = (T_fn_803908F0_arg1_f0 *)(((u8 *)arg1->f0));
    base = arg0->f4;
    entry = (T_fn_803907B8_node *)(hdr->fC + arg2 * 0x60);
    idx = *(s32 *)entry;
    p2 = hdr->f10 + idx * 0x30;
    p = base + idx * 0x30;

    ((void (*)(u8 *, s32))IzMtx_Copy)(p, arg3);
    if ((entry->f4 & 0xC0000) && gIzNodeCallback != 0) {
        ((void (*)(s32, u8 *, s32))gIzNodeCallback)(idx, p, entry->f50);
    }
    if (entry->fC != 0) {
        IzPose_UpdateChildren(base, entry->fC, p2, (u16 *)arg0->f8, p);
    }
    return 1;
}

;
;

void IzMtx_Copy();

void IzMtx_Concat(s32 arg0, s32 arg1, s32 arg2);

void IzMtx_Translate(s32 arg0, s32 arg1);

M2C_UNK IzMtx_Scale(s32 arg0, s32 arg1);

void IzQuat_Normalize(f32 *arg0, const f32 *arg1);

void IzQuat_ToMtx(f32 *m, const f32 *q);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

const f32 lbl_80575968 = 1.0f;  /* 0x80575968 */
const f32 lbl_8057596C = 0.0f;  /* 0x8057596C */

#pragma force_active on
s32 gIzMorphActive = 0;  /* 0x80570B48 */
