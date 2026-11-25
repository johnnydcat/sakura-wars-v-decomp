/* Functions from 0x80036588 to 0x800374D8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SetSlot_800373F4_80036588: first parameter of SetSlot_800373F4 */
typedef struct S_SetSlot_800373F4_80036588 {
    u8 p0[0x120];
    struct T_80036588_8 *f120;
} S_SetSlot_800373F4_80036588;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8003677C_entry T_fn_8003677C_entry;
typedef struct T_80036588_8 T_80036588_8;
#define T_fn_8003677C_entry_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8003677C_off *f4;
struct T_fn_8003677C_entry { T_fn_8003677C_entry_MEMBERS };
typedef struct T_fn_8003677C_off {
    s32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    s32 f28;
    u8 p2C[0x10];
    f32 f3C;
} T_fn_8003677C_off;
#define T_80036588_8_MEMBERS \
    u8 p0[0x4C]; \
    s8 f4C;
struct T_80036588_8 { T_80036588_8_MEMBERS };
extern void *AbkAction121_vtbl[16];

void IzVec_Normalize(s32,s32);

M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);

M2C_UNK IzVec_Sub(void*,void*,void*);

M2C_UNK HyEnv_SetMatrix(void*,void*);
M2C_UNK HyEnv_SetDrawTextureIndexed(void*,s32,s32);

M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);

M2C_UNK IzVec_Copy();
typedef struct Vec80036E70 { f32 x,y,z,w; } Vec80036E70;

void IzVec_Scale(void*,void*,f32);

#ifdef TARGET_PC
u8 __cvt_fp2unsigned(f64);
#else
u8 __cvt_fp2unsigned(f32);
#endif

typedef struct T_lbl_805709A0 {
    u8 pad0[0x24];
    s32 f24;
    u8 pad28[0xF8];
    struct T_80036588_8 *f120;
} T_lbl_805709A0;
extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

static inline void SetSlot_800373F4(S_SetSlot_800373F4_80036588 *ctx, s32 slot) {
 M2C_UNK HyEnv_CommitAttr(void *);
 HyEnv_CommitAttr(ctx);
 ctx->f120->f4C=slot;
}

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

s32 fn_800241D8(void *arg0);

void fn_80036588(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4) {
    M2C_UNK HyObject_ConcatNodeMatrix();
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    M2C_UNK IzMtx_MultVecRot();
    M2C_UNK IzVec_Copy();
    M2C_UNK IzVec_Add();
    u8 sp18[0x30];
    u8 sp8[0x10];

    HyObject_ConcatNodeMatrix(arg0, sp18, arg1, arg2);
    IzMtx_GetTrans(arg4, sp18);
    IzVec_Copy(sp8, arg3);
    IzMtx_MultVecRot(sp8, sp18, sp8);
    IzVec_Add(arg4, arg4, sp8);
}

M2C_UNK AbkAction121_ctor(AbkAction121 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f34 = 0;
    arg0->f4 = AbkAction121_vtbl;
    arg0->f3C = 0;
    arg0->f38 = 0;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction121_dtor(AbkAction121 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        arg0->f4 = AbkAction121_vtbl;
        if (arg0->f34 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f34, 0);
        }
        if ((s32)arg0->f3C != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f3C, 0);
        }
        if ((s32)arg0->f38 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f38, 0);
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction121_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction121_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction121_ctor(AbkAction121 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x68);
    if (ptr != NULL) {
        AbkAction121_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction121_GetType(void) {
    return 0x79;
}


void AbkAction121_CalcEnter(AbkAction121 *arg0, s32 arg1, f32 farg0) {
    s32 IzHeap_Alloc(s32, s32, s32);
    void fn_80036AD0(AbkAction121 *);
    void fn_80036B18(AbkAction121 *, s32, f32);
    extern s32 gAbkWorkHeap;
    
    u32 raw;
    T_fn_8003677C_entry *entry;
    T_fn_8003677C_off *src;
    s32 i;
    struct { f32 value; } zero;
 f32 scale, value;

    if (arg0->f0 & 0x40000000) {
        return;
    }
    if ((arg0->f30 = fn_800241D8(arg0->f28)) == 0) {
        goto fail;
    }
    raw = arg0->f2C->f0;
    arg0->f50 = ABDA_SWAP32(raw);
    if ((arg0->f3C = (Obj803E5B60_seg *)IzHeap_Alloc(gAbkWorkHeap, arg0->f50 * 8, 0)) == 0) {
        goto fail;
    }
    if ((arg0->f34 = (Obj803E5B60_vtx *)IzHeap_Alloc(gAbkWorkHeap, arg0->f50 * 0x30, 0)) == 0) {
        goto fail;
    }
    raw = arg0->f2C->f4;
    arg0->f48 = ABDA_SWAP32(raw);
    arg0->f4C = 0;
    arg0->f58 = SwapF32p_8004747C(&arg0->f2C->f8);
    raw = arg0->f2C->fC;
    arg0->f54 = ABDA_SWAP32(raw);
    raw = arg0->f2C->f10;
    arg0->f5C = ABDA_SWAP32(raw);
    raw = arg0->f2C->f14->f0;
    arg0->f44 = ABDA_SWAP32(raw);
    if ((arg0->f38 = (Obj803E5B60_pt *)IzHeap_Alloc(gAbkWorkHeap, arg0->f44 * 0x28, 0)) == 0) {
        goto fail;
    }
    scale = 0.5f;
 zero.value = 0.0f;
    for (i = 0; i < arg0->f44; i++) {
        entry = ((T_fn_8003677C_entry **)arg0->f2C->f14->f4)[i];
        src = (T_fn_8003677C_off *)(((u8 *)entry->f4));
        raw = src->f0;
        arg0->f38[i].f0 = ABDA_SWAP32(raw);
        value=SwapF32p_8004747C(&src->f4);
        arg0->f38[i].f14 = value * scale;
        arg0->f38[i].f4 = SwapF32p_8004747C(&src->f8);
        arg0->f38[i].f8 = SwapF32p_8004747C(&src->fC);
        arg0->f38[i].fC = SwapF32p_8004747C(&src->f10);
        arg0->f38[i].f10 = zero.value;
        arg0->f38[i].f24 = SwapF32p_8004747C(&src->f14);
        arg0->f38[i].f18 = SwapF32p_8004747C(&src->f18);
        arg0->f38[i].f1C = SwapF32p_8004747C(&src->f1C);
        arg0->f38[i].f20 = SwapF32p_8004747C(&src->f20);
    }
    ((void (*)(void *, s32)) fn_80036AD0)(arg0, arg1);
    for (i = 0; i < (s32)arg0->f54; i++) {
        ((void (*)(void *, s32, f32)) fn_80036B18)(arg0, arg1, farg0);
    }
    return;
fail:
    arg0->f0 |= 0x40000000;
}
void fn_80036AD0(AbkAction121 *arg0);
void fn_80036AD0(AbkAction121 *arg0) {
    s32 off;
    s32 i;

    arg0->f40 = 0;
    arg0->f60 = 0;
    for (i = 0; i < arg0->f50; i++) {
        arg0->f3C[i].f0 = 0;
        arg0->f3C[i].f4 = 0.0f;
    }
}

void fn_80036B18(AbkAction121 *arg0, s32 arg1, f32 rate);
void fn_80036B18(AbkAction121 *arg0, s32 arg1, f32 rate) {

void fn_80036AD0(AbkAction121 *);
s32 held;
s32 steps;
s32 i;
held=0;
steps=(s32)((f32)(s32)arg0->f48*(1.0f/rate));
arg0->f4C++;
if(arg0->f4C>=steps) {
arg0->f40++;
if(arg0->f60==0 && arg0->f40==arg0->f44-1) {
arg0->f60=1;
arg0->f64=SwapU32_80048E44(*(u32*)arg0->f2C);
}
arg0->f4C=0;
}
if(arg0->f64>0) {
arg0->f64--;
held=1;
arg0->f3C->f4=1.0f;
if(arg0->f64==0) {
((void (*)(void *, s32))fn_80036AD0)(arg0,arg1);
arg0->f4C=0;
}
}
for(i=arg0->f50-1;i>0;i--) {
arg0->f3C[i].f0=arg0->f3C[i-1].f0;
arg0->f3C[i].f4=arg0->f3C[i-1].f4;
}
if(!held) {
f32 fraction=(f32)arg0->f4C/(f32)steps;
arg0->f3C->f0=arg0->f40;
arg0->f3C->f4=fraction;
}
}

void AbkAction121_CalcUpdate(s32 *arg0, s32 arg1, f32 farg0) {
    void fn_80036E70(AbkAction121 *, s32);
    
    if (!(*arg0 & 0x40000000) && (0.0f != farg0)) {
        ((void (*)(void *, s32, f32))fn_80036B18)(arg0, arg1, farg0);
        fn_80036E70((AbkAction121 *)arg0, arg1);
    }
}

void fn_80036E70(AbkAction121 *arg0, s32 arg1);


/* fn_80036E70 walks f3C / f34 with byte counters (indexing them changes its register allocation) */
#define SEG(o) ((Obj803E5B60_seg *)((u8 *)arg0->f3C + (o)))
#define VTX(o) ((Obj803E5B60_vtx *)((u8 *)arg0->f34 + (o)))
void fn_80036E70(AbkAction121 *arg0, s32 arg1) {
M2C_UNK IzMtx_Inverse();
M2C_UNK IzMtx_MultVecRot();
void IzVec_Normalize(s32,s32);
M2C_UNK IzVec_Add(void*,void*,void*);
M2C_UNK IzVec_Cross(f32*,f32*,f32*);

f32 m[12],a[4],b[4],p[4],d[4],side[4],off[4],view[4],c0[4],c1[4],tmp[4];
f32 baseWidth;
f32 step=1.0f/(f32)arg0->f50,t,w;
s32 cam;
s32 j,k,i,next,model,mode,first; u32 color,hi,lo; Obj803E5B60_pt *entry;
    Obj803E5B60_pt *entry2;
#ifdef TARGET_PC
((void (*)(void*, void*))IzMtx_Inverse)(m, (void*)arg1); /* r4 = arg1 untouched per asm */
#else
((void (*)(void*))IzMtx_Inverse)(m);
#endif
cam=gHyCurrentEnv->f24;
IzVec_Sub(tmp,(void*)(cam+0xd0),(void*)(cam+0xc0));
*(Vec80036E70*)view=*(Vec80036E70*)tmp;
IzMtx_MultVecRot(view,m,view);IzVec_Normalize((s32)view,(s32)view);
entry=&arg0->f38[arg0->f3C->f0];
t=255.0f*arg0->f3C->f4;
entry2=&arg0->f38[arg0->f3C->f0+1];
c0[0]=entry->f18;c0[1]=entry->f1C;c0[2]=entry->f20;c0[3]=entry->f24;
c1[0]=entry2->f18;c1[1]=entry2->f1C;c1[2]=entry2->f20;c1[3]=entry2->f24;
color=__cvt_fp2unsigned(255.0f*c0[0]+t*(c1[0]-c0[0])) | (__cvt_fp2unsigned(255.0f*c0[1]+t*(c1[1]-c0[1]))<<8) | ((__cvt_fp2unsigned(255.0f*c0[3]+t*(c1[3]-c0[3]))<<24) | (__cvt_fp2unsigned(255.0f*c0[2]+t*(c1[2]-c0[2]))<<16));
for(i=0,j=0,k=0;i<arg0->f50;j+=8,i++,k+=48){
entry=&arg0->f38[SEG(j)->f0];
first=entry->f0;next=entry[1].f0;model=arg0->f24->f40;
if(model){
mode=arg0->f8->f10->f18;
if(mode==1){
fn_80036588(model,arg0->f20,first,(s32)&entry->f4,a);
fn_80036588(arg0->f24->f40,arg0->f20,next,(s32)&arg0->f38[SEG(j)->f0+1].f4,b);
}else if(mode==2){
fn_80036588(model,arg1,first,(s32)&entry->f4,a);
fn_80036588(arg0->f24->f40,arg1,next,(s32)&arg0->f38[SEG(j)->f0+1].f4,b);
}else{a[0]=a[1]=a[2]=0.0f;a[3]=1.0f;b[0]=b[1]=b[2]=0.0f;b[3]=1.0f;}
}else{a[0]=a[1]=a[2]=0.0f;a[3]=1.0f;b[0]=b[1]=b[2]=0.0f;b[3]=1.0f;}
IzVec_Sub(d,b,a);IzVec_Scale(d,d,SEG(j)->f4);IzVec_Add(p,a,d);
IzVec_Sub(d,a,b);IzVec_Cross(side,view,d);IzVec_Normalize((s32)side,(s32)side);
entry=&arg0->f38[SEG(j)->f0];
baseWidth=entry->f14;
w=(entry[1].f14-baseWidth)*SEG(j)->f4+baseWidth;
side[0]*=w;side[1]*=w;side[2]*=w;
if(0.0f!=arg0->f58){
IzVec_Sub(off,(void*)(cam+192),p);IzVec_Normalize((s32)off,(s32)off);IzVec_Scale(off,off,arg0->f58);
}else{off[0]=0.0f;off[1]=0.0f;off[2]=0.0f;}
VTX(k)->f0=off[0]+(p[0]+side[0]);
VTX(k)->f4=off[1]+(p[1]+side[1]);
VTX(k)->f8=off[2]+(p[2]+side[2]);
VTX(k)->f10=0.0f;
if(i!=arg0->f50-1)VTX(k)->fC=step*(f32)i;else VTX(k)->fC=1.0f;
VTX(k)->f14=color;
VTX(k)->f18=off[0]+(p[0]-side[0]);
VTX(k)->f1C=off[1]+(p[1]-side[1]);
VTX(k)->f20=off[2]+(p[2]-side[2]);
VTX(k)->f28=1.0f;VTX(k)->f24=step*(f32)i;VTX(k)->f2C=color;
}
}

#undef SEG
#undef VTX
void AbkAction121_DrawUpdate(AbkAction121 *arg0) {
 extern T_lbl_805709A0 *gHyCurrentEnv;
 M2C_UNK HyDrawTexStrip(s32,s32,s32);
 M2C_UNK HyEnv_PushMatrix(void *);
 M2C_UNK HyEnv_PopMatrix(void *);
 M2C_UNK HyEnv_SetMatrix(void *,void *);
 M2C_UNK HyEnv_SetDrawTextureIndexed(void *,s32,s32);
 M2C_UNK HyEnv_CommitAttr(void *);
 M2C_UNK IzMtx_Identity(void *);
 f32 matrix[12];
 s32 slot;
 void *ctx;
 void *restore;
 s32 old;
 if (!(arg0->f0&0x40000000)) {
 ctx=(void *)gHyCurrentEnv;
 IzMtx_Identity(matrix);
 slot=arg0->f5C;
 old=gHyCurrentEnv->f120->f4C;
 SetSlot_800373F4(ctx,slot);
 HyEnv_PushMatrix(ctx);
 HyEnv_SetMatrix(ctx,matrix);
 slot=arg0->f5C;
 SetSlot_800373F4(ctx,slot);
 HyEnv_SetDrawTextureIndexed(ctx,arg0->f30,0);
 HyDrawTexStrip((s32)arg0->f34,arg0->f50*2,1);
 HyEnv_PopMatrix(ctx);
 restore=(void *)gHyCurrentEnv;
 SetSlot_800373F4(restore,old);
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* MrsDebugScene_SInit is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5B60-0x803E5BA0 */
void *AbkAction121_vtbl[16] = {
    0, 0, &AbkAction121_dtor, &AbkAction121_CalcEnter,
    &AbkAction121_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction121_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
