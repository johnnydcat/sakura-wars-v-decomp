/* Functions from 0x80055D68 to 0x800564BC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkBase.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Obj803E6A78_f2C_key { u8 p0[0x4]; struct Obj803E6A78_f30 *f4; } Obj803E6A78_f2C_key;
typedef struct Obj803E6A78_f2C_f0 { u32 f0; Obj803E6A78_f2C_key **f4; } Obj803E6A78_f2C_f0;
/* AbkAction251: vtable AbkAction251_vtbl (auto/text_80055D68.c); ctor/dtor AbkAction251_ctor; alloc size 0x50 */
#define Obj803E6A78_MEMBERS \
    u32 f0; \
    void *f4; \
    struct AbkData *f8; \
    u8 pC[0x1C]; \
    struct T_fn_80055F40_obj *f28; \
    struct Obj803E6A78_f2C *f2C; \
    struct Obj803E6A78_f30 *f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
typedef struct AbkAction251 { Obj803E6A78_MEMBERS } AbkAction251;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6A78_f2C Obj803E6A78_f2C;
typedef struct Obj803E6A78_f30 Obj803E6A78_f30;
typedef struct T_fn_80055F40_obj T_fn_80055F40_obj;
typedef struct T_fn_80055F40_obj_f30 T_fn_80055F40_obj_f30;
typedef struct T_fn_800560E0_result2 T_fn_800560E0_result2;
#define Obj803E6A78_f2C_MEMBERS \
    struct Obj803E6A78_f2C_f0 *f0; \
    u32 f4; \
    u32 f8;
struct Obj803E6A78_f2C { Obj803E6A78_f2C_MEMBERS };
#define Obj803E6A78_f30_MEMBERS \
    f32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14;
struct Obj803E6A78_f30 { Obj803E6A78_f30_MEMBERS };
#define T_fn_80055F40_obj_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_80055F40_obj *f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct T_fn_80055F40_obj_f30 *f30; \
    struct T_fn_800560E0_result2 *f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
struct T_fn_80055F40_obj { T_fn_80055F40_obj_MEMBERS };
#define T_fn_80055F40_obj_f30_MEMBERS \
    u32 f0; \
    u32 **f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u32 **f1C;
struct T_fn_80055F40_obj_f30 { T_fn_80055F40_obj_f30_MEMBERS };
#define T_fn_800560E0_result2_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_800560E0_result2 { T_fn_800560E0_result2_MEMBERS };
extern void *AbkAction251_vtbl[16];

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

M2C_UNK AbkAction251_ctor(AbkAction251 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

s32 IzIRand(s32);
Obj803E6A78_f2C *data;
u32 kind;
u32 raw;
#ifdef TARGET_PC
AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
AbkAction_ctor(arg0);
#endif
data = arg0->f2C;
arg0->f4 = AbkAction251_vtbl;
raw = **(u32 **)data;
if (ABDA_SWAP32(raw) == 0) {
arg0->f0 |= 0x40000000;
return (M2C_UNK)arg0;
}
arg0->f30 = 0;
arg0->f44 = 0.0f;
arg0->f40 = 0.0f;
arg0->f4C = 1.0f;
arg0->f48 = 1.0f;
kind = data->f8;
if ((s32)ABDA_SWAP32(kind) == 1) {
u32 count = **(u32 **)data;
arg0->f34 = (u32)IzIRand(ABDA_SWAP32(count));
} else arg0->f34 = 0;
return (M2C_UNK)arg0;
}

void *AbkAction251_dtor(void *arg0, s32 arg1) {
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
void * AbkAction251_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction251_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction251_ctor(AbkAction251 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x50);
    if (ptr != NULL) {
        AbkAction251_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction251_GetType(void) {
    return 0xFB;
}

void AbkAction251_CalcEnter(AbkAction251 *arg0) {
    M2C_UNK fn_800560E0();
    f32 AbkAction_GetLocalTime(void *);

#ifdef TARGET_PC
    fn_800560E0(arg0);
#else
    fn_800560E0();
#endif
    arg0->f3C = AbkAction_GetLocalTime(arg0);
}

#ifdef TARGET_PC
void AbkAction251_CalcUpdate(AbkAction251 *arg0, s32 swv_r4, f32 dt) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction251_CalcUpdate(AbkAction251 *arg0, f32 dt) {
#endif
 M2C_UNK fn_800560E0();
 void fn_8036B2A0(s32, f32, f32);
 Obj803E6A78_f2C *data;
 T_fn_80055F40_obj *obj;
 if ((arg0->f0&0x40000000) || (arg0->f0&0x08000000)) return;
 {
 u32 start;
 const AbkAction251 *cself=arg0;
 s32 changed;
 start=cself->f34; changed=0;
 while(arg0->f3C>=arg0->f38) {
 data=arg0->f2C;
 if(arg0->f34==SwapU32_80048E44(data->f0->f0)-1) {
 if(!SwapU32_80048E44(data->f4)) {arg0->f0|=0x08000000;return;}
 arg0->f34=0;
 } else arg0->f34++;
 arg0->f3C-=arg0->f38;
 changed|=fn_800560E0(arg0);
 if(start==arg0->f34&&!changed) {arg0->f0|=0x40000000;return;}
 }
 {f32 remaining=arg0->f38-arg0->f3C;
 arg0->f3C=dt;
 obj=arg0->f28;
 arg0->f38=remaining;}
 if(obj->f2C==8) {
 obj->f3C=arg0->f40;
 (arg0->f28)->f40=arg0->f44;
 (arg0->f28)->f44=arg0->f48;
 (arg0->f28)->f48=arg0->f4C;
 } else {obj=obj->f20; if(obj) fn_8036B2A0((s32)obj,arg0->f40,arg0->f44);}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_800560E0(AbkAction251 *arg0);
s32 fn_800560E0(AbkAction251 *arg0) {
void *AbkData_GetResource(void*,s32);
M2C_UNK HyObject_SetF44(s32,s32);
M2C_UNK HyObject_SetF50(s32,s32);

f32 IzItoF(s32);
u32 bits; f32 raw; f32 value,zero;
f32 u,v,du,dv; s32 cols,rows;u32 rowBits;
u32 count2,idx2,id2,frame2;
T_fn_80055F40_obj_f30 *table2;
T_fn_800560E0_result2 *result2;
u32 count,idx,id,frame;
Obj803E6A78_f30 *p;
T_fn_80055F40_obj *parent;
T_fn_80055F40_obj_f30 *table;
T_fn_800560E0_result2 *result;Obj803E6A78_f30 *data;
p=arg0->f2C->f0->f4[(s32)arg0->f34]->f4;
arg0->f30=p;
raw=p->f0;bits=__lwbrx(&raw,0);
parent=arg0->f28;
arg0->f38=*(f32*)&bits;
if(parent->f2C==8) {
table=parent->f30;
idx=p->f4;count=table->f0;
if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)){arg0->f0|=0x40000000;return 0;}
id=*table->f4[ABDA_SWAP32(idx)];
result=AbkData_GetResource(arg0->f8,ABDA_SWAP32(id));
if(!result || (frame=(arg0->f30)->f8,(s32)ABDA_SWAP32(frame)>=result->f3C)) {arg0->f0|=0x40000000;return 0;}
(arg0->f28)->f34=result;
(arg0->f28)->f38=ABDA_SWAP32(frame);
} else if(((s32)parent->f20)) {
table2=parent->f30;
idx2=p->f4;count2=table2->f18;
if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)){arg0->f0|=0x40000000;return 0;}
id2=*table2->f1C[ABDA_SWAP32(idx2)];
result2=AbkData_GetResource(arg0->f8,ABDA_SWAP32(id2));
if(!result2 || (frame2=(arg0->f30)->f8,(s32)ABDA_SWAP32(frame2)>=result2->f3C)) {arg0->f0|=0x40000000;return 0;}
HyObject_SetF44(((s32)(arg0->f28)->f20),(s32)result2);
HyObject_SetF50(((s32)(arg0->f28)->f20),ABDA_SWAP32(frame2));
}
data=arg0->f30;
rowBits=data->f10;
cols=ABDA_SWAP32(data->fC);
if(ABDA_SWAP32(rowBits)==0)rows=cols;else rows=ABDA_SWAP32(rowBits);
du=1.0f/IzItoF(cols);
dv=1.0f/IzItoF(rows);
u=IzItoF((s32)ABDA_SWAP32((arg0->f30)->f14)%cols);
v=IzItoF((s32)ABDA_SWAP32((arg0->f30)->f14)/cols);
arg0->f40=du*u;
arg0->f44=dv*v;
arg0->f48=du*(1.0f+u);
arg0->f4C=dv*(1.0f+v);
arg0->f0&=0xBFFFFFFF;
if(0.0f==arg0->f38)return 0;
return 1;
}

s32 IzIRand(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6A78-0x803E6AB8 */
void *AbkAction251_vtbl[16] = {
    0, 0, &AbkAction251_dtor, &AbkAction251_CalcEnter,
    &AbkAction251_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
