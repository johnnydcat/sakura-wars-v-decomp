/* Functions from 0x8004B64C to 0x8004BA20, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_T_Obj803E64B8_2C_0: what T_Obj803E64B8_2C.f0 points to (struct conversion, step 5) */
typedef struct AbkTarget { u32 f0; } AbkTarget;
typedef struct AbkRec { u32 f0; AbkTarget *f4; } AbkRec;
#define T_T_Obj803E64B8_2C_0_MEMBERS \
    u32 f0; \
    AbkRec **f4;
typedef struct T_T_Obj803E64B8_2C_0 { T_T_Obj803E64B8_2C_0_MEMBERS } T_T_Obj803E64B8_2C_0;
/* T_Obj803E64B8_2C: what AbkAction702.f2C points to (struct conversion, step 5) */
#define T_Obj803E64B8_2C_MEMBERS \
    struct T_T_Obj803E64B8_2C_0 *f0; \
    f32 f4; \
    u32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14;
typedef struct T_Obj803E64B8_2C { T_Obj803E64B8_2C_MEMBERS } T_Obj803E64B8_2C;
/* AbkAction702: vtable AbkAction702_vtbl (auto/text_8004B64C.c); ctor/dtor AbkAction702_ctor; alloc size 0x38 */
typedef struct AbkAction702 {
    s32 f0;
    void *f4;
    u8 p8[0x14];
    struct Obj803E64B8_f30 *f1C;
    u8 p20[0xC];
    T_Obj803E64B8_2C *f2C;
    struct Obj803E64B8_f30 *f30;
    f32 f34;
} AbkAction702;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E64B8_f30 Obj803E64B8_f30;
#define Obj803E64B8_f30_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj803E64B8_f30 *f1C;
struct Obj803E64B8_f30 { Obj803E64B8_f30_MEMBERS };
extern void *AbkAction702_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

#ifdef TARGET_PC
f32 fn_80023768(s32 mode, f32 value, f32 min, f32 max);
#else
f32 fn_80023768(f32 value, s32 mode, f32 min, f32 max);
#endif

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void AbkAction_AddParam(void);

void *AbkAction702_ctor(AbkAction702 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *AbkAction_ctor(void *, void *, s32, s32);

 u32 x;
 u32 **p;
 AbkAction_ctor(arg0, arg1, arg2, arg3);
 arg0->f4=AbkAction702_vtbl;
 fn_80022E60(arg0);
 p=(u32**)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = (Obj803E64B8_f30 *)0;
 arg0->f34=0.0f;
 return arg0;
}

void *AbkAction702_dtor(void *arg0, s32 arg1) {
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
void * AbkAction702_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction702_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction702_ctor(AbkAction702 *, void *, M2C_UNK, M2C_UNK);
    AbkAction702 *ptr;

    ptr = (AbkAction702 *)AbkNew(0x38);
    if (ptr != NULL) {
        AbkAction702_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction702_GetType(void) {
    return 0x2BE;
}

void AbkAction702_CalcEnter(AbkAction702 *arg0) {
    s32 fn_80022E70(void *);

    arg0->f30 = arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        arg0->f30 = arg0->f30->f1C;
    }
    if (arg0->f30 != NULL) {
        arg0->f0 = (s32) (arg0->f0 | 0x10000000);
    } else {
        arg0->f0 = (s32) (arg0->f0 | 0x40000000);
    }
}

void AbkAction702_CalcUpdate(AbkAction702 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    
    u32 raw;
    f32 t;
    u32 u;
    f32 v;

    if (!(arg0->f0 & 0x40000000)) {
        raw = arg0->f2C->f8;
        t = AbkAction_GetTime(arg0, ABDA_SWAP32(raw));
        v = arg0->f2C->f4;
        t = 0.5f * (t * t);
        u = __lwbrx(&v, 0);
        arg0->f34 = t * *(f32 *)&u;
    }
}

void AbkAction702_CalcHold(AbkAction702 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction702_CalcPost(AbkAction702 *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 u32 raw;
 T_Obj803E64B8_2C *data;
 u32 flags;
 u32 count;
 u32 i;
 u32 val;
 Obj803E5180V *obj;
 flags=(u32)arg0->f0;
 if((flags&0x40000000)||!(flags&0x10000000)) return;
 data=arg0->f2C;
 va=data->f14;
 raw=data->fC;
 ua=SwapU32p_8004747C(&va);
 va=*(f32 *)&ua;
 vb=data->f10;
 ub=SwapU32p_8004747C(&vb);
 vb=*(f32 *)&ub;
#ifdef TARGET_PC
 value=fn_80023768(ABDA_SWAP32(raw),arg0->f34,vb,va);
#else
 value=fn_80023768(arg0->f34,ABDA_SWAP32(raw),vb,va);
#endif
 i = 0;
 val = arg0->f2C->f0->f0;
 count = ABDA_SWAP32(val);
 while (i < count) {
  val = arg0->f2C->f0->f4[i]->f4->f0;
  obj = (Obj803E5180V *)arg0->f30;
  obj->m800233D8(ABDA_SWAP32(val), value);
  i += 1;
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E64B8-0x803E64F8 */
void *AbkAction702_vtbl[16] = {
    0, 0, &AbkAction702_dtor, &AbkAction702_CalcEnter,
    &AbkAction702_CalcUpdate, &AbkAction_CalcExit, &AbkAction702_CalcHold, &AbkAction702_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
