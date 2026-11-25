/* Functions from 0x8004FE04 to 0x800500B0, a part of text_8004F900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E67F8_2C: what AbkAction622.f2C points to (struct conversion, step 5) */
#define T_Obj803E67F8_2C_MEMBERS \
    f32 f0; \
    u32 f4; \
    u32 f8;
typedef struct T_Obj803E67F8_2C { T_Obj803E67F8_2C_MEMBERS } T_Obj803E67F8_2C;
/* AbkAction622: vtable AbkAction622_vtbl (auto/text_8004FE04.c); ctor/dtor AbkAction622_ctor; alloc size 0x30 */
#define Obj803E67F8_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    struct T_Obj803E67F8_2C *f2C;
typedef struct AbkAction622 { Obj803E67F8_MEMBERS } AbkAction622;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_805709A0_f180 T_lbl_805709A0_f180;
typedef struct T_lbl_805709A0 {
    u8 p0[0x2C];
    u8 f2C[0x154];
    T_lbl_805709A0_f180 *f180;
} T_lbl_805709A0;
#define T_lbl_805709A0_f180_MEMBERS \
    u8 p0[0xC]; \
    void *fC[1]; \
    u8 p10[0x18]; \
    void *f28;
struct T_lbl_805709A0_f180 { T_lbl_805709A0_f180_MEMBERS };
extern void *AbkAction622_vtbl[16];

void IzVec_Normalize(s32,s32);

M2C_UNK IzVec_Copy();

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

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

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

void *AbkAction622_ctor(AbkAction622 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction622_vtbl;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *AbkAction622_dtor(void *arg0, s32 arg1) {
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
void * AbkAction622_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction622_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction622_ctor(AbkAction622 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction622_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction622_GetType(void) {
    return 0x26E;
}

void AbkAction622_DrawUpdate(AbkAction622 *arg0, void *arg1) {
M2C_UNK HyLight_GetPosition(s32,f32 *);
M2C_UNK HyLight_GetDirection(s32,f32 *);
s32 HyLight_GetType(void *);
M2C_UNK IzMtx_GetTrans(f32 *,void *);
void IzVec_Normalize(s32,s32);
M2C_UNK IzVec_Copy();
extern s32 gHyCurrentEnv;
f32 vec[4],pos[4];
T_Obj803E67F8_2C *data; T_lbl_805709A0 *mgr; void *obj;
s32 id;
f32 scale;
data=arg0->f2C;mgr=(void *)gHyCurrentEnv;
switch((s32)SwapU32_80048E44(data->f4)){
case 0:
IzMtx_GetTrans(vec,arg1);IzVec_Normalize((s32)vec,(s32)vec);break;
case 1:
id=(s32)SwapU32_80048E44(data->f8);
if(id<0)obj=mgr->f180->f28;
else obj=(mgr->f180->fC[id]);
if(!obj)return;
switch(HyLight_GetType(obj)){
case 2:case 3:
HyLight_GetPosition((s32)obj,vec);break;
case 4:case 5:case 6:
HyLight_GetDirection((s32)obj,pos);
IzMtx_GetTrans(vec,arg1);
vec[0]-=pos[0];vec[1]-=pos[1];vec[2]-=pos[2];break;
default:return;
}
IzVec_Normalize((s32)vec,(s32)vec);break;
}
scale=SwapF32p_8004747C(&arg0->f2C->f0);
vec[0]*=scale;vec[1]*=scale;vec[2]*=scale;
IzVec_Copy(mgr->f2C,vec);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E67F8-0x803E6838 */
void *AbkAction622_vtbl[16] = {
    0, 0, &AbkAction622_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction622_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
