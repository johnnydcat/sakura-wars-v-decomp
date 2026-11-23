/* Functions from 0x8004C920 to 0x8004D0E8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E65B8: vtable lbl_803E65B8 (auto/text_8004C920.c); ctor/dtor fn_8004C920; alloc size 0x50 */
#define Obj803E65B8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0xC]; \
    struct S8004C920_p *f2C; \
    union { struct Obj803E65B8_f30 *f30; s32 f30_s; }; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u32 f40; \
    union { struct Obj803E65B8_f44 *f44; s32 f44_s; }; \
    f32 f48; \
    f32 f4C;
typedef struct Obj803E65B8 { Obj803E65B8_MEMBERS } Obj803E65B8;
/* S8004C920_p: pointer type inferred from use (tinf): fn_8004C920:p, fn_8004CAB8:q */
#define S8004C920_p_MEMBERS \
    struct S8004CAB8_p *f0; \
    struct S8004C920_p_f4 *f4; \
    u32 f8;
typedef struct S8004C920_p { S8004C920_p_MEMBERS } S8004C920_p;
/* S8004CAB8_obj: pointer type inferred from use (tinf): fn_8004CAB8:obj */
#define S8004CAB8_obj_MEMBERS \
    u8 p0[0x8]; \
    union { u8 *f8; f32 f8_f; }; \
    u8 pC[0x8]; \
    u32 f14;
typedef struct S8004CAB8_obj { S8004CAB8_obj_MEMBERS } S8004CAB8_obj;
/* S8004CAB8_p: pointer type inferred from use (tinf): fn_8004CAB8:p */
#define S8004CAB8_p_MEMBERS \
    u32 f0; \
    struct T_8004C920_3 **f4;
typedef struct S8004CAB8_p { S8004CAB8_p_MEMBERS } S8004CAB8_p;
/* S8004CEB0_p: pointer type inferred from use (tinf): fn_8004CEB0:p */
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
extern void *lbl_803E65B8[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);



M2C_UNK fn_8004C920(Obj803E65B8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978(void *, void *, s32, s32);
 void fn_80022E60(void *);
 M2C_UNK fn_8004CF88(Obj803E65B8 *);

 u32 x;
 u32 **p;
 fn_80022978(arg0, arg1, arg2, arg3);
 arg0->f4=lbl_803E65B8;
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
 fn_8004CF88(arg0);
 return (M2C_UNK) arg0;
}

void *fn_8004C9F8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004CA50(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004C920(Obj803E65B8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8004C920((Obj803E65B8 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004CAB0(void) {
    return 0x2C4;
}

void fn_8004CAB8(Obj803E65B8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    s32 fn_80022E70(void *);
    f64 fn_80224580(f32, f32);
    
    S8004CAB8_p *p; S8004C920_p *q;
    u32 i; u32 count;
    f32 sum; f32 v0; s32 ok; S8004CAB8_obj *obj; u8 *a;
    arg0->f30 = (Obj803E65B8_f30 *)arg0->f1C;
    while (arg0->f30 && fn_80022E70(arg0->f30)) {
        arg0->f30 = arg0->f30->f1C;
    }
    if (arg0->f30) {
    q = (S8004C920_p *)arg0->f2C;
    count = SwapU32_80048E44(q->f8);
    p = q->f0;
    arg0->f4C = fn_80022DB8(arg0, count);
    sum = 0.0f; ok = 1;
    count = SwapU32_80048E44(p->f0);
    for (i = 0; i < count; i++) {
        obj = (S8004CAB8_obj *)((T_8004C920_3 *)((void **) p->f4)[i])->f4;
        if (SwapU32_80048E44(obj->f14) == 0) { ok = 0; break; }
        a = obj->f8;
        if ((a < (u8 *)0x80760720 || a > (u8 *)0x817E3840) && (a < (u8 *)0x90000800 || a > (u8 *)0x93E00800)) {
            sum += SwapF32p_8004747C(&obj->f8_f);
        }
    }
    if (ok != 0) {
        if (!(arg0->f4C <= sum)) {
            v0 = fn_80224580(arg0->f4C, sum);
            arg0->f4C = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
    } else { arg0->f0 |= 0x40000000; }
}

void fn_8004CC70(Obj803E65B8 *arg0, f32 farg0) {
    f32 fn_800232F0(void *, s32, s32, f32, f32, f32);
    s32 fn_8004CF88(Obj803E65B8 *);
    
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
        if (SwapU32_80048E44(((Obj803E65B8_f44 *)arg0->f44)->f14) == 0) {
            arg0->f34 = arg0->f3C;
            return;
        }
        arg0->f4C -= arg0->f48;
        if (arg0->f40 == SwapU32_80048E44(*((u32 *)arg0->f2C->f4)) - 1) {
            arg0->f40 = 0;
        } else {
            arg0->f40++;
        }
        changed |= fn_8004CF88(arg0);
        if (start == arg0->f40 && changed == 0) {
            arg0->f0 |= 0x40000000;
            return;
        }
    }
    remain = arg0->f48 - arg0->f4C;
    arg0->f4C = farg0;
    arg0->f48 = remain;
    rawf = ((Obj803E65B8_f44 *)arg0->f44)->f8;
    v0 = rawf; u0 = __lwbrx(&v0, 0);
    curve = *(f32 *)&u0;
    if (0.0f == curve) {
        arg0->f34 = arg0->f3C;
        return;
    }
    v3 = ((Obj803E65B8_f44 *)arg0->f44)->fC; index = __lwbrx(&v3, 0); u3 = index; curve = *(f32 *)&u3;
    mode = ((Obj803E65B8_f44 *)arg0->f44)->f10;
    v2 = rawf; index = __lwbrx(&v2, 0); u2 = index; duration = *(f32 *)&u2;
    v1 = rawf; u1 = __lwbrx(&v1, 0);
    raw = ((Obj803E65B8_f44 *)arg0->f44)->f4;
    r = fn_800232F0(arg0, SwapU32_80048E44(raw), SwapU32_80048E44(mode), *(f32 *)&u1 - remain, duration, curve);
    arg0->f34 = r * (arg0->f3C - arg0->f38) + arg0->f38;
}

void fn_8004CE70(Obj803E65B8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8004CEB0(Obj803E65B8 *arg0) {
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
    raw = ((S8004CAB8_p *)((u32 *)arg0->f2C->f0))->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = (S8004CEB0_p *)(*(void **)((u8 *) ((u32)((S8004CAB8_p *)((u32 *)arg0->f2C->f0))->f4) + off));
        p = p->f4;
        val = p->f0;
        obj = (Obj803E5180V *)arg0->f30;
        obj->m800233D8( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), arg0->f34);
        off += 4;
        i += 1;
    }
}

s32 fn_8004CF88(Obj803E65B8 *arg0) {
    
    S8004C920_p_f4 *list;

    list = arg0->f2C->f4;
    arg0->f38 = arg0->f3C;
    arg0->f44 = list->f4[(s32)arg0->f40]->f4;
    arg0->f48 = SwapF32p_8004747C(&((Obj803E65B8_f44 *)arg0->f44)->f8);
    arg0->f3C = SwapF32p_8004747C(((f32 *)arg0->f44));
    if (0.0f == arg0->f48) {
        arg0->f34 = arg0->f3C;
        return 0;
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8004D010(Obj803E65B8 *arg0,s32 arg1,s32 arg2) {
s32 fn_8004CF88(Obj803E65B8 *);
u32 count, raw;
if(arg1==0) goto first; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==1) goto second;
return;
first:
raw=((Obj803E65B8_f44 *)arg0->f44)->f18;
if((s32)ABDA_SWAP32(raw)>=0) {
count=*((u32 *)arg0->f2C->f4);
if(ABDA_SWAP32(raw)<ABDA_SWAP32(count)) {
arg0->f3C=arg0->f34;
arg0->f40=ABDA_SWAP32(raw);
fn_8004CF88(arg0);
}
}
goto done;
second:
if(arg2>=0) {
count=*((u32 *)arg0->f2C->f4);
if((u32)arg2<ABDA_SWAP32(count)) {
arg0->f40=arg2;
arg0->f3C=arg0->f34;
fn_8004CF88(arg0);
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
void *lbl_803E65B8[16] = {
    0, 0, &fn_8004C9F8, &fn_8004CAB8,
    &fn_8004CC70, &fn_80022C44, &fn_8004CE70, &fn_8004CEB0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8004D010, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
