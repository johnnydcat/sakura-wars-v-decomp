/* Functions from 0x8004C920 to 0x8004D0E8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction708: vtable AbkAction708_vtbl (auto/text_8004C920.c); ctor/dtor AbkAction708_ctor; alloc size 0x50 */
typedef struct AbkAction708 {
    u32 f0;
    void *f4;
    u8 p8[0x14];
    struct Obj803E65B8_f30 *f1C;
    u8 p20[0xC];
    struct S8004C920_p *f2C;
    union { struct Obj803E65B8_f30 *f30; s32 f30_s; };
    f32 f34;
    f32 f38;
    f32 f3C;
    u32 f40;
    union { struct Obj803E65B8_f44 *f44; s32 f44_s; };
    f32 f48;
    f32 f4C;
} AbkAction708;
/* S8004C920_p: pointer type inferred from use (tinf): AbkAction708_ctor:p, AbkAction708_CalcEnter:q */
#define S8004C920_p_MEMBERS \
    struct S8004CAB8_p *f0; \
    struct S8004C920_p_f4 *f4; \
    u32 f8;
typedef struct S8004C920_p { S8004C920_p_MEMBERS } S8004C920_p;
/* S8004CAB8_obj: pointer type inferred from use (tinf): AbkAction708_CalcEnter:obj */
#define S8004CAB8_obj_MEMBERS \
    u8 p0[0x8]; \
    union { u8 *f8; f32 f8_f; }; \
    u8 pC[0x8]; \
    u32 f14;
typedef struct S8004CAB8_obj { S8004CAB8_obj_MEMBERS } S8004CAB8_obj;
/* S8004CAB8_p: pointer type inferred from use (tinf): AbkAction708_CalcEnter:p */
#define S8004CAB8_p_MEMBERS \
    u32 f0; \
    struct T_8004C920_3 **f4;
typedef struct S8004CAB8_p { S8004CAB8_p_MEMBERS } S8004CAB8_p;
/* S8004CEB0_p: pointer type inferred from use (tinf): AbkAction708_CalcPost:p */
#define S8004CEB0_p_MEMBERS \
    u32 f0; \
    struct S8004CEB0_p *f4;
typedef struct S8004CEB0_p { S8004CEB0_p_MEMBERS } S8004CEB0_p;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E65B8_f30 Obj803E65B8_f30;
typedef struct S8004C920_p_f4 S8004C920_p_f4;
typedef struct Obj803E65B8_f44 Obj803E65B8_f44;
typedef struct T_8004C920_3 T_8004C920_3;
typedef struct T_8004C920_4 T_8004C920_4;
#define Obj803E65B8_f30_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj803E65B8_f30 *f1C;
struct Obj803E65B8_f30 { Obj803E65B8_f30_MEMBERS };
#define S8004C920_p_f4_MEMBERS \
    u8 p0[0x4]; \
    struct T_8004C920_4 **f4;
struct S8004C920_p_f4 { S8004C920_p_f4_MEMBERS };
#define Obj803E65B8_f44_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18;
struct Obj803E65B8_f44 { Obj803E65B8_f44_MEMBERS };
#define T_8004C920_3_MEMBERS \
    u8 p0[0x4]; \
    struct S8004CAB8_obj *f4;
struct T_8004C920_3 { T_8004C920_3_MEMBERS };
#define T_8004C920_4_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E65B8_f44 *f4;
struct T_8004C920_4 { T_8004C920_4_MEMBERS };
extern void *AbkAction708_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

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

void AbkDelete(void *);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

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

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);



M2C_UNK AbkAction708_ctor(AbkAction708 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *AbkAction_ctor(void *, void *, s32, s32);
 void fn_80022E60(void *);
 M2C_UNK AbkAction708_LoadKey(AbkAction708 *);

 u32 x;
 u32 **p;
 AbkAction_ctor(arg0, arg1, arg2, arg3);
 arg0->f4=AbkAction708_vtbl;
 fn_80022E60(arg0);
 p=(unsigned long **)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return (M2C_UNK) arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { arg0->f0|=0x40000000; return (M2C_UNK) arg0; }
 arg0->f30_s=0;
 arg0->f3C=0.0f;
 arg0->f40=0;
 arg0->f4C=0.0f;
 arg0->f44_s=0;
 AbkAction708_LoadKey(arg0);
 return (M2C_UNK) arg0;
}

void *AbkAction708_dtor(void *arg0, s32 arg1) {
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
void * AbkAction708_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction708_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction708_ctor(AbkAction708 *, void *, M2C_UNK, M2C_UNK);
    AbkAction708 *ptr;

    ptr = (AbkAction708 *)AbkNew(0x50);
    if (ptr != NULL) {
        AbkAction708_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction708_GetType(void) {
    return 0x2C4;
}

void AbkAction708_CalcEnter(AbkAction708 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    s32 fn_80022E70(void *);
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif
    
    S8004CAB8_p *p; S8004C920_p *q;
    u32 i; u32 count;
    f32 sum; f32 v0; s32 ok; S8004CAB8_obj *obj; u8 *a;
    arg0->f30 = arg0->f1C;
    while (arg0->f30 && fn_80022E70(arg0->f30)) {
        arg0->f30 = arg0->f30->f1C;
    }
    if (arg0->f30) {
    q = arg0->f2C;
    count = SwapU32_80048E44(q->f8);
    p = q->f0;
    arg0->f4C = AbkAction_GetTime(arg0, count);
    sum = 0.0f; ok = 1;
    count = SwapU32_80048E44(p->f0);
    for (i = 0; i < count; i++) {
        obj = (p->f4[i])->f4;
        if (SwapU32_80048E44(obj->f14) == 0) { ok = 0; break; }
        a = obj->f8;
        if ((a < (u8 *)0x80760720 || a > (u8 *)0x817E3840) && (a < (u8 *)0x90000800 || a > (u8 *)0x93E00800)) {
            sum += SwapF32p_8004747C(&obj->f8_f);
        }
    }
    if (ok != 0) {
        if (!(arg0->f4C <= sum)) {
#ifdef TARGET_PC
            v0 = fmod(arg0->f4C, sum);
#else
            v0 = atan2(arg0->f4C, sum);
#endif
            arg0->f4C = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
    } else { arg0->f0 |= 0x40000000; }
}

#ifdef TARGET_PC
void AbkAction708_CalcUpdate(AbkAction708 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction708_CalcUpdate(AbkAction708 *arg0, f32 farg0) {
#endif
    f32 AbkCalcEase(void *, s32, s32, f32, f32, f32);
    s32 AbkAction708_LoadKey(AbkAction708 *);
    
    u32 u0; f32 v0;
    u32 u1; f32 v1;
    u32 u2; f32 v2;
    u32 u3; f32 v3;
    s32 index;
    u32 start;
    s32 changed;
    u32 raw, mode;
    f32 remain, rawf, curve, duration, r;

    if (arg0->f0 & 0x40000000) {
        return;
    }
    start = arg0->f40;
    changed = 0;
    while (arg0->f4C >= arg0->f48) {
        if (SwapU32_80048E44((arg0->f44)->f14) == 0) {
            arg0->f34 = arg0->f3C;
            return;
        }
        arg0->f4C -= arg0->f48;
        if (arg0->f40 == SwapU32_80048E44(*((u32 *)arg0->f2C->f4)) - 1) {
            arg0->f40 = 0;
        } else {
            arg0->f40++;
        }
        changed |= AbkAction708_LoadKey(arg0);
        if (start == arg0->f40 && changed == 0) {
            arg0->f0 |= 0x40000000;
            return;
        }
    }
    remain = arg0->f48 - arg0->f4C;
    arg0->f4C = farg0;
    arg0->f48 = remain;
    rawf = (arg0->f44)->f8;
    v0 = rawf; u0 = __lwbrx(&v0, 0);
    curve = *(f32 *)&u0;
    if (0.0f == curve) {
        arg0->f34 = arg0->f3C;
        return;
    }
    v3 = (arg0->f44)->fC; index = __lwbrx(&v3, 0); u3 = index; curve = *(f32 *)&u3;
    mode = (arg0->f44)->f10;
    v2 = rawf; index = __lwbrx(&v2, 0); u2 = index; duration = *(f32 *)&u2;
    v1 = rawf; u1 = __lwbrx(&v1, 0);
    raw = (arg0->f44)->f4;
    r = AbkCalcEase(arg0, SwapU32_80048E44(raw), SwapU32_80048E44(mode), *(f32 *)&u1 - remain, duration, curve);
    arg0->f34 = r * (arg0->f3C - arg0->f38) + arg0->f38;
}

void AbkAction708_CalcHold(AbkAction708 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction708_CalcPost(AbkAction708 *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    S8004CEB0_p *p;
    Obj803E5180V *obj;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = (arg0->f2C->f0)->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    while (i < count) {
        p = (S8004CEB0_p *)(*(void **)((u8 *) ((S8004CAB8_p *)((u32 *)arg0->f2C->f0))->f4 + off));
        p = p->f4;
        val = p->f0;
        obj = (Obj803E5180V *)arg0->f30;
        obj->m800233D8( SWV_SWAP32(val, ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF)), arg0->f34);
        off += 4;
        i += 1;
    }
}

s32 AbkAction708_LoadKey(AbkAction708 *arg0) {
    
    S8004C920_p_f4 *list;

    list = arg0->f2C->f4;
    arg0->f38 = arg0->f3C;
    arg0->f44 = list->f4[(s32)arg0->f40]->f4;
    arg0->f48 = SwapF32p_8004747C(&(arg0->f44)->f8);
    arg0->f3C = SwapF32p_8004747C(((f32 *)arg0->f44));
    if (0.0f == arg0->f48) {
        arg0->f34 = arg0->f3C;
        return 0;
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction708_OnMessage(AbkAction708 *arg0,s32 arg1,s32 arg2) {
s32 AbkAction708_LoadKey(AbkAction708 *);
u32 count, raw;
if(arg1==0) goto first; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==1) goto second;
return;
first:
raw=(arg0->f44)->f18;
if((s32)ABDA_SWAP32(raw)>=0) {
count=*((u32 *)arg0->f2C->f4);
if(ABDA_SWAP32(raw)<ABDA_SWAP32(count)) {
arg0->f3C=arg0->f34;
arg0->f40=ABDA_SWAP32(raw);
AbkAction708_LoadKey(arg0);
}
}
goto done;
second:
if(arg2>=0) {
count=*((u32 *)arg0->f2C->f4);
if((u32)arg2<ABDA_SWAP32(count)) {
arg0->f40=arg2;
arg0->f3C=arg0->f34;
AbkAction708_LoadKey(arg0);
}
}
done:
return;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E65B8-0x803E65F8 */
void *AbkAction708_vtbl[16] = {
    0, 0, &AbkAction708_dtor, &AbkAction708_CalcEnter,
    &AbkAction708_CalcUpdate, &AbkAction_CalcExit, &AbkAction708_CalcHold, &AbkAction708_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction708_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
