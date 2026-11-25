/* Functions from 0x8004EE54 to 0x8004F4C8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction707: vtable AbkAction707_vtbl (auto/text_8004EE54.c); ctor/dtor AbkAction707_ctor; alloc size 0x48 */
typedef struct AbkAction707 {
    s32 f0;
    void *f4;
    u8 p8[0x14];
    struct Obj803E6738_f30 *f1C;
    u8 p20[0x4];
    struct Obj803E6738_f24 *f24;
    struct Obj803E6738_f28 *f28;
    struct Obj803E6738_f2C *f2C;
    struct Obj803E6738_f30 *f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} AbkAction707;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6738_f30 Obj803E6738_f30;
typedef struct Obj803E6738_f2C Obj803E6738_f2C;
typedef struct Obj803E6738_f28 Obj803E6738_f28;
typedef struct Obj803E6738_f24 Obj803E6738_f24;
typedef struct Obj803E6738_f2C_f0 Obj803E6738_f2C_f0;
typedef struct T_fn_8004F0F8_p T_fn_8004F0F8_p;
#define Obj803E6738_f30_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj803E6738_f30 *f1C;
struct Obj803E6738_f30 { Obj803E6738_f30_MEMBERS };
#define Obj803E6738_f2C_MEMBERS \
    struct Obj803E6738_f2C_f0 *f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    u32 f24; \
    u32 f28;
struct Obj803E6738_f2C { Obj803E6738_f2C_MEMBERS };
#define Obj803E6738_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E6738_f28 { Obj803E6738_f28_MEMBERS };
#define Obj803E6738_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6738_f24 { Obj803E6738_f24_MEMBERS };
#define Obj803E6738_f2C_f0_MEMBERS \
    u32 f0; \
    u32 f4;
struct Obj803E6738_f2C_f0 { Obj803E6738_f2C_f0_MEMBERS };
#define T_fn_8004F0F8_p_MEMBERS \
    u32 f0; \
    struct T_fn_8004F0F8_p *f4;
struct T_fn_8004F0F8_p { T_fn_8004F0F8_p_MEMBERS };
extern void *AbkAction707_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(void *, void *, f64);
#endif

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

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

f32 IzFRand(f32);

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

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);



s32 AbkAction707_ctor(AbkAction707 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *AbkAction_ctor(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
 AbkAction_ctor(arg0, arg1, arg2, arg3);
 arg0->f4=AbkAction707_vtbl;
 fn_80022E60(arg0);
 p=(u32 **)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return (s32)arg0; }
 arg0->f30=0;
 arg0->f34=0.0f;
 return (s32)arg0;
}

void *AbkAction707_dtor(void *arg0, s32 arg1) {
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
void * AbkAction707_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#else
void AbkAction707_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction707_ctor(AbkAction707 *, void *, M2C_UNK, M2C_UNK);
    AbkAction707 *ptr;

    ptr = (AbkAction707 *)AbkNew(0x48);
    if (ptr != NULL) {
        AbkAction707_ctor(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction707_GetType(void) {
    return 0x2C3;
}

void AbkAction707_CalcEnter(AbkAction707 *arg0) {
    s32 fn_80022E70(void *);
    void AbkAction707_RandomizeParams(AbkAction707 *);
    void AbkAction707_CalcWave(AbkAction707 *);

    arg0->f30 = arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        arg0->f30 = arg0->f30->f1C;
    }
    if (arg0->f30 != NULL) {
        AbkAction707_RandomizeParams(arg0);
        AbkAction707_CalcWave(arg0);
        arg0->f0 = (s32) (arg0->f0 | 0x10000000);
    } else {
        arg0->f0 = (s32) (arg0->f0 | 0x40000000);
    }
}

#ifdef TARGET_PC
void AbkAction707_CalcUpdate(AbkAction707 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction707_CalcUpdate(AbkAction707 *arg0, f32 farg0) {
#endif
void AbkAction707_RandomizeParams(AbkAction707 *); void AbkAction707_CalcWave(AbkAction707 *);

s32 flags; u32 raw;
flags=arg0->f0;
if(!(flags&0x40000000)) {
if(flags&1) {
raw=arg0->f2C->f24;
if((s32)SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))))==3 && 0.0f!=farg0) AbkAction707_RandomizeParams(arg0);
AbkAction707_CalcWave(arg0);
}
arg0->f0|=1;
}
}

void AbkAction707_CalcHold(AbkAction707 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction707_CalcPost(AbkAction707 *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    T_fn_8004F0F8_p *p;
    Obj803E5180V *obj;

    flags = (u32)arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = (arg0->f2C->f0)->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    while (i < count) {
        p = (T_fn_8004F0F8_p *)(*(void **)((u8 *) ((Obj803E6738_f2C_f0 *)((u32 *)arg0->f2C->f0))->f4 + off));
        p = p->f4;
        val = p->f0;
        obj = (Obj803E5180V *)arg0->f30;
        obj->m800233D8( SWV_SWAP32(val, ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF)), arg0->f34);
        off += 4;
        i += 1;
    }
}

void AbkAction707_RandomizeParams(AbkAction707 *arg0) {
#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(void *, void *, f64);
#endif
f32 IzFAbs(f32);
f32 AbkAction707_RandRange(AbkAction707 *,s32,f32,f32);

s32 result;
u16 base;
s32 index=0;
u32 raw;
Obj803E6738_f24 *other; Obj803E6738_f28 *obj;
void *data,*data2,*data3,*data4;
f32 a,b;
raw=arg0->f2C->f24;
switch((s32)ABDA_SWAP32(raw)) {
#ifdef TARGET_PC
case 0: base=arg0->f28->f56;result=IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = local time */ index=result+base;break;
#else
case 0: base=arg0->f28->f56;AbkAction_GetLocalTime(arg0);result=((s32 (*)(void))IzFtoU)();index=result+base;break;
#endif
#ifdef TARGET_PC
case 1: other=arg0->f24;obj=arg0->f28;base=obj->f56;result=IzFtoU(other->f30);index=result+base;break;  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
case 1: other=arg0->f24;obj=arg0->f28;base=obj->f56;result=IzFtoU(obj,other,other->f30);index=result+base;break;
#endif
}
arg0->f38=360.0f/AbkAction707_RandRange(arg0,index,SwapF32p_8004747C(&arg0->f2C->f4),SwapF32p_8004747C(&arg0->f2C->f8));
a=AbkAction707_RandRange(arg0,index+1,SwapF32p_8004747C(&arg0->f2C->f14),SwapF32p_8004747C(&arg0->f2C->f18));
b=AbkAction707_RandRange(arg0,index+2,SwapF32p_8004747C(&arg0->f2C->fC),SwapF32p_8004747C(&arg0->f2C->f10));
arg0->f40=0.5f*IzFAbs(b-a);
arg0->f3C=0.5f*(b+a);
arg0->f44=AbkAction707_RandRange(arg0,index+3,SwapF32p_8004747C(&arg0->f2C->f1C),SwapF32p_8004747C(&arg0->f2C->f20));
}
f32 AbkAction707_RandRange(AbkAction707 *arg0,s32 arg1,f32 farg0,f32 farg1) {
f32 AbkGetRandom(s32); f32 IzFRand(f32);
Obj803E6738_f2C *obj; u32 raw; s32 type; f32 diff;
obj=arg0->f2C; raw=obj->f24;
type=SWV_SWAP32(raw, ((raw&0xFF)<<24)|((raw&0xFF00)<<8)|((raw>>8)&0xFF00)|((raw>>24)&0xFF));
diff=farg1-farg0;
switch(type) { case 0: case 1: return farg0+diff*AbkGetRandom(arg1); case 2: case 3: return farg0+IzFRand(diff); }
}

void AbkAction707_CalcWave(AbkAction707 *arg0) {
    s32 IzFtoI(f32);
    f32 AbkAction_GetTime(void *, u32);
    
    u32 raw;
    f32 temp_f1;

    raw = arg0->f2C->f28;
    temp_f1 = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
    temp_f1 = IzSinIdx(IzFtoI(182.04445f * (arg0->f38 * temp_f1 + arg0->f44)));
    arg0->f34 = temp_f1 * arg0->f40 + arg0->f3C;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* MrsDebugScene_SInit is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6738-0x803E6778 */
void *AbkAction707_vtbl[16] = {
    0, 0, &AbkAction707_dtor, &AbkAction707_CalcEnter,
    &AbkAction707_CalcUpdate, &AbkAction_CalcExit, &AbkAction707_CalcHold, &AbkAction707_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
