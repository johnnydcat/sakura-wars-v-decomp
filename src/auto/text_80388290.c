/* Functions from 0x80388290 to 0x80388B9C, a part of text_80387FCC.c cut where an original source file begins (its data is first in its sections); IzModel_DrawCulledMtx (the twin of IzModel_DrawCulled, sharing its .sdata constant lbl_8056FB08) was a separate unit before. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80388290: first parameter of HyLightData_GetType */
#define S80388290_MEMBERS \
    struct S803886F0 *f0[3]; /* the three mesh objects (fn_8039B500 fills them) */ \
    s32 fC;
typedef struct S80388290 { S80388290_MEMBERS } S80388290;
/* S803882CC: first parameter of HyLightMotionData_Init, HyLightMotionData_Release */
#define S803882CC_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S803882CC { S803882CC_MEMBERS } S803882CC;
/* S80388418: first parameter of HyLightMotionData_Eval */
#define S80388418_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u8 p10[0x10]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C;
typedef struct S80388418 { S80388418_MEMBERS } S80388418;
/* Slot: one of the three per-record slots of S8038852C */
typedef struct Slot { s32 a; s32 b; } Slot;
/* S8038852C: first parameter of IzModel_DrawNodeMeshes, IzModel_DrawNodeMeshesEx */
typedef struct S8038852C {
    u8 p0[0x18];
    s32 f18;
    s32 f1C;
    Slot f20[3];
    u8 p38[0x20];
    s16 f58;
    s16 f5A;
    s32 f5C;
} S8038852C;
/* S803885D4: first parameter of IzModel_DrawNodes, IzModel_DrawNodesEx */
#define S803885D4_MEMBERS \
    u32 f0; \
    s16 f4; \
    u8 p6[0x2]; \
    u16 *f8; \
    struct S8038852C *fC; \
    s32 f10; \
    s16 f14; \
    s16 f16;
typedef struct S803885D4 { S803885D4_MEMBERS } S803885D4;
/* S803886F0: first parameter of IzModel_DrawMeshEx */
#define S803886F0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S803886F0 { S803886F0_MEMBERS } S803886F0;
#include "cls/S8038F81C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S8038F81C S8038F81C;
typedef struct T_fn_803882DC_data T_fn_803882DC_data;
typedef struct T_fn_80388418_temp_r5 T_fn_80388418_temp_r5;
typedef struct T_fn_803882DC_data { u32 f0; union { f32 f4; u32 f4_1; }; u64 *f8; } T_fn_803882DC_data;
#define T_fn_80388418_temp_r5_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    s32 f8;
struct T_fn_80388418_temp_r5 { T_fn_80388418_temp_r5_MEMBERS };
/* pointee structs (pointer analysis, s58) */

extern s32 lbl_8056E020[];
extern S80388290 lbl_8056E4A0;

M2C_UNK IzVec_Normalize(f32 *,f32 *);

/* T_lbl_8056E500: the 0x58-byte draw state at 0x8056E500 (f40: a scale the model drawers save, override and restore) */
typedef struct T_lbl_8056E500 { u8 p0[0x40]; f32 f40; u8 p44[0x14]; } T_lbl_8056E500;
extern T_lbl_8056E500 lbl_8056E500;

extern u8 lbl_8056E420[128];

typedef struct EntryList {
    u32 count;
    u8 *entries;
} EntryList;

#ifdef TARGET_PC
/* PC: the data is native little-endian; the Wii swapped both words and exchanged them */
static inline u64 SwapU64LocalA(u64 v) { return v; }
#else
static inline u64 SwapU64LocalA(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a, b;
    u32 *pa = &a;
    u32 *pb = &b;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(pa, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(pb, 0);
    return r.q;
}
#endif

s32 HyLightData_GetType(S80388290 *arg0) {
    s32 result;
    u8 temp_r0;

    temp_r0 = arg0->fC;
    result = 0;
    if (temp_r0 == 1) {
        result = 3;
    } else if (temp_r0 == 2) {
        result = 4;
    } else if (temp_r0 == 0x12) {
        result = 7;
    }
    return result;
}

void HyLightMotionData_Init(S803882CC *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

#pragma push
#pragma opt_propagation off

typedef struct T803882DC_header {
    u8 p0[0xC];
    u16 fC;
} T803882DC_header;
s32 HyLightMotionData_LoadChunk(u32 *arg0, u8 *arg1) {
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(u8 *);
    void IzChunk_Relocate(u8 *, s32);
    void HyReportError(s32, s32);
    T803882DC_header *header;
    T_fn_803882DC_data *data;
    u32 x;
    f32 y;
    u64 *p;
    arg0[1] = 0;
    if (IzChunk_GetMagic((s32 *)arg1) == SWV_FOURCC(0x484C4D54)) {
        header = (T803882DC_header *)(IzChunk_GetData(arg1));
        if (IzChunk_GetMagic((s32 *)header) == SWV_FOURCC(0x4B464C4D)) {
            data = (T_fn_803882DC_data *)(IzChunk_GetData((u8 *)header));
            if (!(header->fC & 0x100)) IzChunk_Relocate((u8 *)header,1);
            x = data->f0;
            data->f0 = __lwbrx(&x,0);
            y = data->f4;
            data->f4_1 = __lwbrx(&y,0);
            p = data->f8;
            if (p) {
                union { u64 q; u32 w[2]; } value;
                value.q = *p;
                *p = SwapU64LocalA(value.q);
            }
            arg0[0] = (u32)data;
            arg0[1] = (u32)arg1;
            return 1;
        }
    }
    HyReportError(3,13);
    return 0;
}
#pragma pop

void HyLightMotionData_Release(S803882CC *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

#ifdef TARGET_PC
void IzCurve_EvalChannels(void *dst, const void *track, f32 time, f32 scale);
#endif
void HyLightMotionData_Eval(S80388418 *arg0, void *const *arg1, f32 farg2) {
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    T_fn_80388418_temp_r5 *temp_r5 = *arg1;
    u32 type;
    f32 a;
    f32 aa;
    f32 bb;
    f32 b;
    f32 v[3];

    IzCurve_EvalChannels((s32)arg0, temp_r5->f8, farg2, temp_r5->f4);
    type = arg0->fC & 0xFF;
    if (type == 1) {
        v[0] = -arg0->f0;
        v[1] = -arg0->f4;
        v[2] = -arg0->f8;
        IzVec_Normalize(v, v);
        arg0->f0 = v[0];
        arg0->f4 = v[1];
        arg0->f8 = v[2];
    } else if (type == 2 || type == 0x12) {
        a = arg0->f20;
        b = arg0->f24;
        aa = a * a;
        bb = b * b;
        arg0->f28 = aa;
        arg0->f20 = 1.0f / a;
        arg0->f24 = 1.0f / b;
        arg0->f2C = bb;
    }
}

#ifdef TARGET_PC
s32 HyModelData_BindBsp(s32 *arg0, u8 *arg1) { /* PC: r3/r4 and the result forwarded (tail call) per asm */
    s32 HyBspData_Bind(s32 *, u8 *);
    *arg0 = 0;
    return HyBspData_Bind(arg0, arg1);
}
#else
void HyModelData_BindBsp(s32 *arg0) {
    M2C_UNK HyBspData_Bind();
    *arg0 = 0;
    HyBspData_Bind();
}
#endif

void HyModelData_ReleaseBsp(s32 *arg0) {
    void HyBspData_Release(s32 *);

    HyBspData_Release(arg0);
    *arg0 = 0;
}


void IzModel_DrawMesh(void *arg0, void *arg1, s32 arg2, u32 arg3) {
    void IzModel_DrawMeshGroup();
    IzModel_DrawMeshGroup(arg0, arg1, arg2, arg3);
}


void IzModel_DrawNodeMeshes(S8038852C *arg0, S8038852C *end, s32 *arg2, s32 arg3) {
    s32 HyIsRenderPass(s32);
    s32 *obj;
    u32 i;
    Slot *slot;

    for (; arg0 != end; arg0++) {
        if (arg0->f18 != 0) {
            slot = arg0->f20;
            obj = arg2;
            for (i = 0; i < 3; i++) {
                if (slot[i].a != 0 && HyIsRenderPass(obj[i]) != 0) {
                    IzModel_DrawMesh((void *)obj[i], (void *)((s32)slot + i * sizeof(Slot)), arg3, i);
                }
            }
        }
    }
}

/* T_lbl_80570BB0: the scratch work area lbl_80570BB0 points to (fFC00: the culling context of IzCull_ClassifyBox / IzCull_ClipPoints) */
typedef struct T_lbl_80570BB0 { u8 p0[0xFC00]; u8 fFC00[4]; /* size unknown */ } T_lbl_80570BB0;
void IzModel_DrawNodes(S803885D4 *arg0,void *arg1,void *arg2){
extern T_lbl_80570BB0 *lbl_80570BB0;
void fn_8039B420(s32*,s32*,s32*);
s32 IzCull_ClassifyBox(s32,s32,s32,s32,void*);
s32 IzCull_ClipPoints(s32,s32,s32,s32,void*);
s32 saved[3];
s32 bytes;
s32 q;
S8038852C *p,*end;
s32 context=(s32)&lbl_80570BB0->fFC00;
s32 n,result;
fn_8039B420(&saved[0],&saved[1],&saved[2]);
p=arg0->fC;
q=(s32)arg1;
end=p+arg0->f4;
while(p!=end){
result=IzCull_ClassifyBox(context,q,p->f5C,p->f5A,lbl_8056E420);
if(result==1){s32 n; n=p->f58+1;p+=n;q+=n*0x30;}
else if(result==0){n=p->f58+1;bytes=n*sizeof(S8038852C);IzModel_DrawNodeMeshes(p,(S8038852C *)((u8 *)p+bytes),saved,(s32)arg1);p=(S8038852C *)((u8 *)p+bytes);q+=n*0x30;}
else{
if(p->f18){
IzCull_ClipPoints(context,q,p->f1C,p->f18,lbl_8056E420);
IzModel_DrawNodeMeshes(p,p+1,saved,(s32)arg1);}
p++;q+=0x30;
}
}
}

void IzModel_DrawMeshEx(S803886F0 *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5) {
    M2C_UNK IzModel_DrawMeshGroupEx();

    IzModel_DrawMeshGroupEx(arg0->f10, arg2, arg3);
}

void IzModel_DrawNodeMeshesEx(S8038852C *arg0, S8038852C *end, S80388290 *arg2, s32 arg3, s32 arg4) {
    s32 HyIsRenderPass(s32);
    S803886F0 **obj;
    s32 count;
    u32 i;
    Slot *slot;

    count = arg2->fC;
    for (; arg0 != end; arg0++) {
        if (arg0->f18 != 0) {
            slot = arg0->f20;
            obj = arg2->f0;
            for (i = 0; i < 3; i++) {
                if (slot[i].a != 0 && HyIsRenderPass(obj[i]->f10) != 0) {
                    IzModel_DrawMeshEx(obj[i], count, (s32)slot + i * sizeof(Slot), arg3, i, arg4);
                }
            }
        }
    }
}

void IzModel_DrawNodesEx(S803885D4 *arg0, void *arg1, void *arg2) {
extern T_lbl_80570BB0 *lbl_80570BB0;
extern s32 lbl_80570C00;
extern S8038F81C lbl_8056EB40;
void fn_8039B500(s32*,s32*,s32*);
s32 IzCull_ClassifyBox(s32,s32,s32,s32,void*);
s32 IzCull_ClipPoints(s32,s32,s32,s32,void*);

s32 saved[4];
s32 bytes;
S8038852C *p,*end;
s32 q;
s32 context=(s32)&lbl_80570BB0->fFC00;
s32 n,result;
saved[3]=lbl_80570C00;
if(lbl_8056E020[250]==30) {
if(lbl_8056E4A0.fC&1) fn_8039B500(saved,saved+1,saved+2);
else saved[0]=saved[1]=saved[2]=lbl_8056EB40.f4;
} else fn_8039B500(saved,saved+1,saved+2);
p=arg0->fC; q=(s32)arg1;
end=p+arg0->f4;
while(p!=end){
result=IzCull_ClassifyBox(context,q,p->f5C,p->f5A,lbl_8056E420);
if(result==1){s32 n; n=p->f58+1;p+=n;q+=n*0x30;}
else if(result==0){n=p->f58+1;bytes=n*sizeof(S8038852C);IzModel_DrawNodeMeshesEx(p,(S8038852C *)((u8 *)p+bytes),(S80388290 *)saved,(s32)arg1,result);p=(S8038852C *)((u8 *)p+bytes);q+=n*0x30;}
else{
if(p->f18){
result=IzCull_ClipPoints(context,q,p->f1C,p->f18,lbl_8056E420);
if(result==0)IzModel_DrawNodeMeshesEx(p,p+1,(S80388290 *)saved,(s32)arg1,result);
else if(result!=1)IzModel_DrawNodeMeshesEx(p,p+1,(S80388290 *)saved,(s32)arg1,result);
}
p++;q+=0x30;
}
}
}


void IzModel_DrawCulled(void **arg0) {
void IzScratch_Reset(void);
s32 IzScratch_Alloc(s32);
void IzNodeFlags_Copy(u16 *,u16 *,s32);
void IzPose_CalcWorldMatrices(s32,s32,s32,s32,s32,s32 *);
void IzModel_BeginDraw();
void IzModel_DrawNodes(S803885D4 *,void *,void *);
void IzModel_DrawNodesEx(S803885D4 *,void *,void *);
extern T_lbl_8056E500 lbl_8056E500;
extern u8 gIzModelMtx[48];
extern f32 lbl_8056FB08;
u8 *buf;
u8 *end;
s32 n;
u16 *idx;
S803885D4 *p;
f32 saved;
p=*arg0;
IzScratch_Reset();
n=p->f4+p->f14;
buf=(u8*)IzScratch_Alloc(n*0x60);
end=buf+n*0x30;
idx=(u16*)IzScratch_Alloc(p->f4*2);
IzNodeFlags_Copy(idx,p->f8,p->f4);
IzPose_CalcWorldMatrices((s32)buf,p->f10,((s32)p->fC),(s32)idx,p->f4,(s32*)gIzModelMtx);
saved=lbl_8056E500.f40;
lbl_8056E500.f40=lbl_8056FB08;
((void (*)(void*))IzModel_BeginDraw)(buf+p->f16*0x30);
if(p->f0&0x8000) IzModel_DrawNodesEx(p,buf,end);
else IzModel_DrawNodes(p,buf,end);
lbl_8056E500.f40=saved;
}

void IzModel_DrawCulledMtx(void **arg0, s32 arg1, s32 arg2) {
void IzScratch_Reset(void);
s32 IzScratch_Alloc(s32);
void IzNodeFlags_Copy(u16*,u16*,s32);
void IzPose_CalcWorldMatrices(s32,s32,s32,s32,s32,s32*);
void IzModel_BeginDraw();
void IzMtx_Concat(s32,s32,s32);
extern u8 gIzModelMtx[48];
extern f32 lbl_8056FB08;
extern T_lbl_8056E500 lbl_8056E500;

s32 mtx[12];
f32 scale;
u8 *end;
u8 *buf2; /* copy of buf: its own variable (scheduling) */
s32 n;
u8 *buf;
s32 idx;
S803885D4 *p = *arg0;
IzScratch_Reset();
n = p->f4 + p->f14;
buf = (u8*)IzScratch_Alloc(n*0x60);
idx = IzScratch_Alloc(p->f4*2);
IzNodeFlags_Copy((u16*)idx,p->f8,p->f4);
scale = lbl_8056E500.f40;
lbl_8056E500.f40 = lbl_8056FB08;
end = buf+n*0x30;
buf2 = buf;
IzModel_BeginDraw(gIzModelMtx);
while(arg2>0) {
IzMtx_Concat((s32)mtx,(s32)gIzModelMtx,arg1);
IzPose_CalcWorldMatrices((s32)buf2,p->f10,((s32)p->fC),idx,p->f4,mtx);
if(p->f0&0x8000) IzModel_DrawNodesEx(p,buf2,end);
else IzModel_DrawNodes(p,buf2,end);
arg2--; arg1+=0x30;
}
lbl_8056E500.f40 = scale;
}

void IzScratch_Reset(void);

s32 IzScratch_Alloc(s32 arg0);

void IzModel_DrawMeshGroup(void *arg0, u32 * __restrict arg1, s32 arg2);

M2C_UNK IzModel_DrawMeshGroupEx(s32 arg0, EntryList * __restrict arg1, s32 arg2);

void IzModel_BeginDraw(void *arg0);

void IzNodeFlags_Copy(u16 *arg0, u16 *arg1, s32 arg2);

void IzPose_CalcWorldMatrices(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

s32 IzCull_ClipPoints(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

s32 IzCull_ClassifyBox(s32 arg0_, s32 arg1, s32 arg2, s32 arg3_, void *arg4);

s32 HyIsRenderPass(s32 arg0);

void IzChunk_Relocate(u8 *arg0, s32 arg1);

s32 IzChunk_GetMagic(s32 *arg0);

u8 * IzChunk_GetData(u8 *arg0);

void fn_8039B420(s32 *arg0, s32 *arg1, s32 *arg2);

void fn_8039B500(s32 *arg0, s32 *arg1, s32 *arg2);

s32 HyBspData_Bind(s32 *arg0, u8 *arg1);
void HyBspData_Release(s32 *arg0);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

#pragma force_active on
f32 lbl_8056FB08 = -900000.0f;  /* 0x8056FB08 size 0x8 */
