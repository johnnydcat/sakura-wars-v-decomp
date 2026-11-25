/* Functions from 0x8003402C to 0x80034410, a part of text_8003242C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E5A60_2C: what AbkAction628.f2C points to (struct conversion, step 5) */
#define T_Obj803E5A60_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
typedef struct T_Obj803E5A60_2C { T_Obj803E5A60_2C_MEMBERS } T_Obj803E5A60_2C;
/* T_T_Obj803E5A60_28_30: what T_Obj803E5A60_28.f30 points to (struct conversion, step 5) */
#define T_T_Obj803E5A60_28_30_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 **f1C;
typedef struct T_T_Obj803E5A60_28_30 { T_T_Obj803E5A60_28_30_MEMBERS } T_T_Obj803E5A60_28_30;
/* T_T_Obj803E5A60_28_20: what T_Obj803E5A60_28.f20 points to (struct conversion, step 5) */
typedef struct T_T_Obj803E5A60_28_20 {
    u8 p0[0x7C];
    u8 f7C[0x20];
    f32 f9C;
    f32 fA0;
    u8 pA4[0x8];
    u8 fAC[0x1C];
    s32 fC8;
} T_T_Obj803E5A60_28_20;
/* T_Obj803E5A60_28: what AbkAction628.f28 points to (struct conversion, step 5) */
#define T_Obj803E5A60_28_MEMBERS \
    u8 p0[0x20]; \
    struct T_T_Obj803E5A60_28_20 *f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    struct T_T_Obj803E5A60_28_30 *f30;
typedef struct T_Obj803E5A60_28 { T_Obj803E5A60_28_MEMBERS } T_Obj803E5A60_28;
/* AbkAction628: vtable AbkAction628_vtbl (auto/text_8003402C.c); ctor/dtor AbkAction628_ctor; alloc size 0x58 */
typedef struct AbkAction628 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    union { f32 f8; void *f8_1; };
    f32 fC;
    u8 p10[0x18];
    struct T_Obj803E5A60_28 *f28;
    struct T_Obj803E5A60_2C *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
} AbkAction628;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800341BC_found T_fn_800341BC_found;
#define T_fn_800341BC_found_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_800341BC_found { T_fn_800341BC_found_MEMBERS };
extern const f32 lbl_803B7B18[];

extern void *AbkAction628_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline void SetVec4_80031B38(AbkAction628 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_1 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
}

static inline void SetVec3(AbkAction628 *p, f32 x, f32 y, f32 z) {
    p->f0_1 = x;
    p->f4 = y;
    p->f8 = z;
}

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void * AbkData_GetResource(void *arg0, s32 arg1);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

#pragma push
void *AbkAction628_ctor(AbkAction628 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj803E5180V *self = (Obj803E5180V *)arg0;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4_1 = AbkAction628_vtbl;
    if (arg0->f28->f2C == 0) {
        self->m80021C54();
        arg0->f50 = 0.0f;
        arg0->f54 = 0.0f;
        return arg0;
    }
    arg0->f0 |= 0x40000000;
    return arg0;
}
#pragma pop

void *AbkAction628_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction628_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction628_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction628_ctor(AbkAction628 *, void *, M2C_UNK, M2C_UNK);
    AbkAction628 *ptr;

    ptr = (AbkAction628 *)AbkNew(0x58);
    if (ptr != NULL) {
        AbkAction628_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction628_GetType(void) {
    return 0x274;
}

void AbkAction628_CalcEnter(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void AbkAction628_CalcHold(AbkAction628 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

#ifdef TARGET_PC
void AbkAction628_CalcPost(AbkAction628 *arg0, s32 swv_r4, f32 dt) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction628_CalcPost(AbkAction628 *arg0, f32 dt) {
#endif
void *AbkData_GetResource(void *,s32);
void HyObject_SetTextureSlot(void *,u32,void *,u32);

u32 count,index;
T_T_Obj803E5A60_28_30 *table;
T_fn_800341BC_found *found;
T_Obj803E5A60_28 *parent;
T_T_Obj803E5A60_28_20 *object;
u32 raw;
f32 phase,rate;
u32 flags=arg0->f0;
if((flags&0x40000000)||!(flags&0x10000000)) return;
parent=arg0->f28;
{T_Obj803E5A60_2C *data=arg0->f2C;
table=parent->f30;
index=data->f0;}
count=table->f18;
if(ABDA_SWAP32(index)>=ABDA_SWAP32(count)) return;
{u32 id=*table->f1C[ABDA_SWAP32(index)];
found=(T_fn_800341BC_found *)AbkData_GetResource(arg0->f8_1,ABDA_SWAP32(id));}
if(!found) return;
{u32 frame=arg0->f2C->f4;
if((s32)ABDA_SWAP32(frame)>=found->f3C) return;}
parent=arg0->f28;
object=parent->f20;
if(!object) return;
parent->f24=10;
object->fC8=10;
raw=arg0->f2C->f4;
HyObject_SetTextureSlot(object,1,found,ABDA_SWAP32(raw));
raw=arg0->f2C->f8;
phase=arg0->f54;
object->f9C=lbl_803B7B18[ABDA_SWAP32(raw)];
object->fA0=phase;
SetVec4_80031B38((AbkAction628 *)object->fAC,arg0->f34,arg0->f38,arg0->f4C,arg0->f30);
SetVec3((AbkAction628 *)object->f7C,arg0->f3C,arg0->f40,arg0->f44);
rate=arg0->f48;
if(0.0f!=rate) {
if(arg0->f50<=0.0f) {
arg0->f50+=rate;
arg0->f54+=1.0f;
} else arg0->f50-=dt;
}
}

typedef struct V_fn_800343C8_arg0_a4_e {
    f32 f0;
} V_fn_800343C8_arg0_a4_e;
typedef struct V_fn_800343C8_arg0_a4 {
    u8 p0[0x30];
    V_fn_800343C8_arg0_a4_e a[1];
} V_fn_800343C8_arg0_a4;
void AbkAction628_AddParam(V_fn_800343C8_arg0_a4 *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 8U) {
        arg0->a[arg1].f0 += farg0;
    }
}

void AbkAction628_ResetParams(AbkAction628 *arg0) {

    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f38 = 0.0f;
    arg0->f3C = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f48 = 0.0f;
    arg0->f4C = 0.0f;
}


static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5A60-0x803E5AA0 */

void *AbkAction628_vtbl[16] = {
    0, 0, &AbkAction628_dtor, &AbkAction628_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction628_CalcHold, &AbkAction628_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction628_AddParam, &AbkAction628_ResetParams
};

/* .rodata 0x803B7B18-0x803B7B28 */
extern const f32 lbl_803B7B18[4] = {
    2.5f, 1.5f, 0.5f, 0.0f
};

} /* extern "C" */
