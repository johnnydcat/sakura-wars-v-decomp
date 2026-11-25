/* Functions from 0x80045D64 to 0x80046704, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction29.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E60B8_f24 Obj803E60B8_f24;
typedef struct T_fn_80045ED0_obj T_fn_80045ED0_obj;
typedef struct T_fn_80046294_root T_fn_80046294_root;
typedef struct T_80045D64_3 T_80045D64_3;
typedef struct T_80045D64_4 T_80045D64_4;
#define Obj803E60B8_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E60B8_f24 { Obj803E60B8_f24_MEMBERS };
#define T_fn_80045ED0_obj_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    u8 p24[0xC]; \
    u32 f30;
struct T_fn_80045ED0_obj { T_fn_80045ED0_obj_MEMBERS };
#define T_fn_80046294_root_MEMBERS \
    u8 p0[0x4]; \
    struct T_80045D64_4 **f4;
struct T_fn_80046294_root { T_fn_80046294_root_MEMBERS };
#define T_80045D64_3_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80045ED0_obj *f4;
struct T_80045D64_3 { T_80045D64_3_MEMBERS };
#define T_80045D64_4_MEMBERS \
    u8 p0[0x4]; \
    struct T_Obj803E60B8_64 *f4;
struct T_80045D64_4 { T_80045D64_4_MEMBERS };
extern void *AbkAction29_vtbl[16];

typedef void Ret803A0F2C;

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: f1 -> r3 */
#else
s32 IzFtoU();
#endif

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

static inline void SetInt3_80044D10(s32 *p,s32 x,s32 y,s32 z) { p[0]=x; p[1]=y; p[2]=z; }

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

f32 IzFRand(f32);

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

M2C_UNK AbkAction29_ctor(AbkAction29 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();
    s32 AbkAction29_LoadKey(AbkAction29 *, s32);

    u32 raw;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction29_vtbl;
    raw = **(u32 **)arg0->f2C;
    if (SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f50 = arg0->f54 = arg0->f58 = 0;
    arg0->f60 = 0;
    arg0->f70 = 0.0f;
    arg0->f64 = (struct T_Obj803E60B8_64 *)0;
    AbkAction29_LoadKey(arg0, 1);
    return (M2C_UNK) arg0;
}

void *AbkAction29_dtor(void *arg0, s32 arg1) {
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
void * AbkAction29_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction29_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction29_ctor(AbkAction29 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x78);
    if (ptr != NULL) {
        AbkAction29_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction29_GetType(void) {
    return 0x1D;
}

void AbkAction29_CalcEnter(AbkAction29 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif
    
    T_T_Obj803E60B8_2C_0 *p;
    T_Obj803E60B8_2C *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    T_fn_80045ED0_obj *obj;

    q = arg0->f2C;
    raw = q->f8;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f70 = AbkAction_GetTime(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
        obj = ((T_80045D64_3 *)((void **) p->f4)[i])->f4;
        u0 = obj->f30;
        if (SWV_SWAP32(u0, (((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF))) == 0) {
            ok = 0;
            break;
        }
        v0 = obj->f20;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f70 <= sum)) {
#ifdef TARGET_PC
            v0 = fmod(arg0->f70, sum);
#else
            v0 = atan2(arg0->f70, sum);
#endif
            arg0->f70 = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction29_CalcUpdate(AbkAction29 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction29_CalcUpdate(AbkAction29 *arg0,f32 farg0) {
#endif
s32 AbkAction29_LoadKey(AbkAction29 *,s32);
Ret803A0F2C IzVec3i_Lerp(void *,void *,void *);

u32 raw,flags,start;
u32 next;
s32 changed;
f32 duration,elapsed,remain,total;
T_Obj803E60B8_64 *data;
flags=arg0->f0;
if(!(flags&0x40000000)) {
raw=arg0->f2C->f4;
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=farg0 && (flags&1)) AbkAction29_LoadKey(arg0,0);
changed=0;
start=arg0->f60;
arg0->f0|=1;
while((elapsed=arg0->f70)>=(duration=arg0->f6C)) {
raw=arg0->f64->f30;
next=ABDA_SWAP32(raw);
if(next==0) {
arg0->f30_v=arg0->f50_v;
return;
}
arg0->f70-=arg0->f6C;
raw=arg0->f2C->f0->f0;
if(arg0->f60==ABDA_SWAP32(raw)-1) arg0->f60=0;
else arg0->f60++;
changed|=AbkAction29_LoadKey(arg0,1);
if(start==arg0->f60 && !changed) {
arg0->f0|=0x40000000;
return;
}
}
remain=duration-elapsed;
arg0->f6C=remain;
arg0->f70=farg0;
if(0.0f==(total=arg0->f68)) {
arg0->f30_v=arg0->f50_v;
return;
}
data=arg0->f64;
{
u32 kind,mode;
f32 t;
mode=data->f2C;
kind=data->f18;
t=AbkCalcEase(arg0,(s32)ABDA_SWAP32(kind),(s32)ABDA_SWAP32(mode),total-remain,total,arg0->f74);
((M2C_UNK (*)(void*,void*,void*,f32))IzVec3i_Lerp)(&arg0->f30,&arg0->f40,&arg0->f50,t);
}
}
}

void AbkAction29_CalcHold(AbkAction29 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction29_CalcPost(AbkAction29 *arg0, s32 arg1) {
 M2C_UNK IzMtx_CopyRotZYX(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
 u32 flags = arg0->f0;
 if ((flags & 0x40000000) || !(flags & 0x10000000)) return;
 IzMtx_CopyRotZYX(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
}

s32 AbkAction29_LoadKey(AbkAction29 *arg0, s32 arg1);
s32 AbkAction29_LoadKey(AbkAction29 *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 IzFtoU(f64); f32 AbkAction_GetLocalTime(void *); /* PC: real prototypes */
#else
    s32 IzFtoU();
#endif
    f32 AbkAction29_RandRange(AbkAction29 *, s32, f32, f32);
    T_fn_80046294_root *root;
    T_Obj803E60B8_28 *obj;
    Obj803E60B8_f24 *other;
    u32 raw;
    s32 kind;
    s32 off;
    s32 result;
    s32 x;
    s32 y;
    u16 base;
    f64 t;

    off = 0;
    raw = arg0->f2C->f4;
    kind = (s32)SwapU32_80048E44(raw);
    switch (kind) {
    case 0:
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        /* PC: f1 = AbkAction_GetLocalTime() result, see next line */
#else
        AbkAction_GetLocalTime(arg0);
#endif
#ifdef TARGET_PC
        result = IzFtoU(AbkAction_GetLocalTime(arg0));
#else
        result = IzFtoU();
#endif
        off = result + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        result = IzFtoU(other->f30) /* PC: f1 = other->f30 per asm */;
#else
        result = IzFtoU(obj, other, other->f30);
#endif
        off = result + base;
        break;
    }
    root = *(void **)arg0->f2C;
    arg0->f40 = arg0->f50_v;
    arg0->f64 = root->f4[(s32)arg0->f60]->f4;
    if (arg1) {
        t = arg0->f68 = AbkAction29_RandRange(arg0, off,
            SwapF32p_8004747C(&arg0->f64->f1C),
            SwapF32p_8004747C(&arg0->f64->f20));
        arg0->f6C = (f32)t;
    }
    SetInt3_80044D10(&arg0->f50,
        IzFtoI(182.04445f * AbkAction29_RandRange(arg0, off + 1,
            SwapF32p_8004747C(&arg0->f64->f0),
            SwapF32p_8004747C(&arg0->f64->f4))),
        IzFtoI(182.04445f * AbkAction29_RandRange(arg0, off + 2,
            SwapF32p_8004747C(&arg0->f64->f8),
            SwapF32p_8004747C(&arg0->f64->fC))),
        IzFtoI(182.04445f * AbkAction29_RandRange(arg0, off + 3,
            SwapF32p_8004747C(&arg0->f64->f10),
            SwapF32p_8004747C(&arg0->f64->f14))));
    arg0->f74 = AbkAction29_RandRange(arg0, off + 4,
        SwapF32p_8004747C(&arg0->f64->f24),
        SwapF32p_8004747C(&arg0->f64->f28));
    if (0.0f == SwapF32p_8004747C(&arg0->f64->f20)) {
        arg0->f30_v = arg0->f50_v;
        return 0;
    }
    return 1;
}

f32 AbkAction29_RandRange(AbkAction29 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction29_RandRange(AbkAction29 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    T_Obj803E60B8_2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f4;
    type = SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * AbkGetRandom(arg1);
    case 2:
    case 3:
        return farg0 + IzFRand(diff);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction29_OnMessage(AbkAction29 *arg0,s32 arg1,s32 arg2) {
 s32 AbkAction29_LoadKey(AbkAction29 *, s32);
 u32 count;
 u32 raw;
 if(arg1 == 0) goto first; /* goto ladder: a switch compiles to a different compare sequence */
 if(arg1 == 1) goto second;
 return;
 first:
 raw=arg0->f64->f34;
 if((s32)ABDA_SWAP32(raw)<0) return;
 count=arg0->f2C->f0->f0;
 if(ABDA_SWAP32(raw)>=ABDA_SWAP32(count)) return;
 arg0->f60=ABDA_SWAP32(raw);
 arg0->f50=arg0->f30;
 arg0->f54=arg0->f34;
 arg0->f58=arg0->f38;
 arg0->f5C=arg0->f3C;
 AbkAction29_LoadKey(arg0, 1);
 return;
 second:
 if(arg2<0) return;
 count=arg0->f2C->f0->f0;
 if((u32)arg2>=ABDA_SWAP32(count)) return;
 arg0->f60=arg2;
 arg0->f50=arg0->f30;
 arg0->f54=arg0->f34;
 arg0->f58=arg0->f38;
 arg0->f5C=arg0->f3C;
 AbkAction29_LoadKey(arg0, 1);
 return;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E60B8-0x803E60F8 */
void *AbkAction29_vtbl[16] = {
    0, 0, &AbkAction29_dtor, &AbkAction29_CalcEnter,
    &AbkAction29_CalcUpdate, &AbkAction_CalcExit, &AbkAction29_CalcHold, &AbkAction29_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction29_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
