/* Functions from 0x800558BC to 0x80055D68, a part of text_80054184.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkBase.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E6A38_2C: what AbkAction255.f2C points to (struct conversion, step 5) */
#define T_Obj803E6A38_2C_MEMBERS \
    u32 *f0; \
    u32 f4;
typedef struct T_Obj803E6A38_2C { T_Obj803E6A38_2C_MEMBERS } T_Obj803E6A38_2C;
/* T_T_Obj803E6A38_28_30: what T_Obj803E6A38_28.f30 points to (struct conversion, step 5) */
#define T_T_Obj803E6A38_28_30_MEMBERS \
    u32 f0; \
    u32 **f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u32 **f1C;
typedef struct T_T_Obj803E6A38_28_30 { T_T_Obj803E6A38_28_30_MEMBERS } T_T_Obj803E6A38_28_30;
/* T_Obj803E6A38_28: what AbkAction255.f28 points to (struct conversion, step 5) */
#define T_Obj803E6A38_28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    T_T_Obj803E6A38_28_30 *f30; \
    void *f34; \
    s32 f38;
typedef struct T_Obj803E6A38_28 { T_Obj803E6A38_28_MEMBERS } T_Obj803E6A38_28;
/* AbkAction255: vtable AbkAction255_vtbl (auto/text_800558BC.c); ctor/dtor AbkAction255_ctor; alloc size 0x40 */
#define Obj803E6A38_MEMBERS \
    u32 f0; \
    void *f4; \
    AbkData *f8; \
    u8 pC[0x1C]; \
    struct T_Obj803E6A38_28 *f28; \
    T_Obj803E6A38_2C *f2C; \
    s32 f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct AbkAction255 { Obj803E6A38_MEMBERS } AbkAction255;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80055B7C_p T_fn_80055B7C_p;
#define T_fn_80055B7C_p_MEMBERS \
    f32 f0; \
    u32 f4;
struct T_fn_80055B7C_p { T_fn_80055B7C_p_MEMBERS };
extern void *AbkAction255_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void * AbkData_GetResource(void *arg0, s32 arg1);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

f32 AbkAction_GetLocalTime(void *arg0);

void AbkAction_AddParam(void);

M2C_UNK AbkAction255_ctor(AbkAction255 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    
    u32 raw;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through per asm */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction255_vtbl;
    raw = *arg0->f2C->f0;
    if (SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f34 = 0;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction255_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction255_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction255_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction255_ctor(AbkAction255 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction255_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction255_GetType(void) {
    return 0xFF;
}

void AbkAction255_CalcEnter(AbkAction255 *arg0) {
#ifdef TARGET_PC
    s32 fn_80055B7C(AbkAction255 *);
#else
    M2C_UNK fn_80055B7C(void);
#endif
    f32 AbkAction_GetLocalTime(void *);

#ifdef TARGET_PC
    fn_80055B7C(arg0);
#else
    fn_80055B7C();
#endif
    arg0->f3C = AbkAction_GetLocalTime(arg0);
}

#ifdef TARGET_PC
void AbkAction255_CalcUpdate(AbkAction255 *arg0, s32 swv_r4, f32 dt) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction255_CalcUpdate(AbkAction255 *arg0, f32 dt) {
#endif
#ifdef TARGET_PC
 s32 fn_80055B7C(AbkAction255 *);
#else
 M2C_UNK fn_80055B7C();
#endif
 T_Obj803E6A38_2C *data;
 if ((arg0->f0&0x40000000) || (arg0->f0&0x08000000)) return;
 {
 u32 start;
 s32 changed;
 start=arg0->f34; changed=0;
 while(arg0->f3C>=arg0->f38) {
 data=arg0->f2C;
 if(arg0->f34==SwapU32_80048E44(**(u32**)data)-1) {
 if(!SwapU32_80048E44(data->f4)) {arg0->f0|=0x08000000;return;}
 arg0->f34=0;
 } else arg0->f34++;
 arg0->f3C-=arg0->f38;
 changed|=fn_80055B7C(arg0);
 if(start==arg0->f34&&!changed) {arg0->f0|=0x40000000;return;}
 }
 {f32 remaining=arg0->f38-arg0->f3C;
 arg0->f3C=dt;
 arg0->f38=remaining;}
 }
}

s32 fn_80055B7C(AbkAction255 *arg0);

typedef struct T_fn_80055B7C_deref_f2C {
    u8 pad0[0x4];
    void** f4;
} T_fn_80055B7C_deref_f2C;
typedef struct T_fn_80055B7C_f34 {
    u8 pad0[0x4];
    void* f4;
} T_fn_80055B7C_f34;
s32 fn_80055B7C(AbkAction255 *arg0) {
 void *AbkData_GetResource(void*,s32);
 M2C_UNK HyObject_SetF44(s32,s32);
 u32 bits; f32 raw;
 u32 count2,idx2,id2;
 T_T_Obj803E6A38_28_30 *table2;
 u32 count,idx,id;
 T_fn_80055B7C_p *p; T_Obj803E6A38_28 *parent; T_T_Obj803E6A38_28_30 *table;
 p=((T_fn_80055B7C_f34 *)((T_fn_80055B7C_deref_f2C *)(*(void**)arg0->f2C))->f4[(s32)arg0->f34])->f4;
 arg0->f30 = (s32)p;
 raw=p->f0; bits=__lwbrx(&raw,0);
 parent=arg0->f28;
 arg0->f38=*(f32*)&bits;
 if(parent->f2C==8) {
 table=parent->f30;
 idx=p->f4; count=table->f0;
 if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)) { arg0->f0|=0x40000000; return 0; }
 id=*table->f4[ABDA_SWAP32(idx)];
 arg0->f28->f34=AbkData_GetResource(arg0->f8,ABDA_SWAP32(id));
 arg0->f28->f38=0;
 } else if(parent->f20) {
 table2=parent->f30;
 idx2=p->f4; count2=table2->f18;
 if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)) { arg0->f0|=0x40000000; return 0; }
 id2=*table2->f1C[ABDA_SWAP32(idx2)];
 { void *result=AbkData_GetResource(arg0->f8,ABDA_SWAP32(id2));
 HyObject_SetF44(arg0->f28->f20,(s32)result); }
 }
 arg0->f0&=0xBFFFFFFF;
 return 0.0f!=arg0->f38;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6A38-0x803E6A78 */
void *AbkAction255_vtbl[16] = {
    0, 0, &AbkAction255_dtor, &AbkAction255_CalcEnter,
    &AbkAction255_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
