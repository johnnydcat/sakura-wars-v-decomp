/* Functions from 0x8004EE54 to 0x8004F4C8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6738: vtable lbl_803E6738 (auto/text_8004EE54.c); ctor/dtor fn_8004EE54; alloc size 0x48 */
#define Obj803E6738_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0x4]; \
    struct Obj803E6738_f24 *f24; \
    struct Obj803E6738_f28 *f28; \
    struct Obj803E6738_f2C *f2C; \
    void *f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44;
typedef struct Obj803E6738 { Obj803E6738_MEMBERS } Obj803E6738;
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
extern void *lbl_803E6738[16];

s32 fn_8038155C(void *, void *, f64);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

f32 fn_8039DFA8(s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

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

f32 fn_8039E128(f32);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);



s32 fn_8004EE54(Obj803E6738 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
 fn_80022978(arg0, arg1, arg2, arg3);
 arg0->f4=lbl_803E6738;
 fn_80022E60(arg0);
 p=(u32 **)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return (s32)arg0; }
 arg0->f30=0;
 arg0->f34=0.0f;
 return (s32)arg0;
}

void *fn_8004EEE4(void *arg0, s32 arg1) {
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

void fn_8004EF3C(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004EE54(Obj803E6738 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_8004EE54((Obj803E6738 *)ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_8004EF9C(void) {
    return 0x2C3;
}

void fn_8004EFA4(Obj803E6738 *arg0) {
    s32 fn_80022E70(void *);
    void fn_8004F1D0(Obj803E6738 *);
    void fn_8004F454(Obj803E6738 *);

    arg0->f30 = arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        arg0->f30 = ((Obj803E6738_f30 *)arg0->f30)->f1C;
    }
    if (arg0->f30 != NULL) {
        fn_8004F1D0(arg0);
        fn_8004F454(arg0);
        arg0->f0 = (s32) (arg0->f0 | 0x10000000);
    } else {
        arg0->f0 = (s32) (arg0->f0 | 0x40000000);
    }
}

void fn_8004F034(Obj803E6738 *arg0, f32 farg0) {
void fn_8004F1D0(Obj803E6738 *); void fn_8004F454(Obj803E6738 *);

s32 flags; u32 raw;
flags=arg0->f0;
if(!(flags&0x40000000)) {
if(flags&1) {
raw=((Obj803E6738_f2C *)arg0->f2C)->f24;
if((s32)(((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))==3 && 0.0f!=farg0) fn_8004F1D0(arg0);
fn_8004F454(arg0);
}
arg0->f0|=1;
}
}

void fn_8004F0B8(Obj803E6738 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8004F0F8(Obj803E6738 *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *p;
    void *obj;

    flags = (u32)arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = ((Obj803E6738_f2C_f0 *)((u32 *)((Obj803E6738_f2C *)arg0->f2C)->f0))->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = *(void **)((u8 *) ((Obj803E6738_f2C_f0 *)((u32 *)((Obj803E6738_f2C *)arg0->f2C)->f0))->f4 + off);
        p = ((T_fn_8004F0F8_p *)p)->f4;
        val = ((T_fn_8004F0F8_p *)p)->f0;
        obj = arg0->f30;
        ((Obj803E5180V *)obj)->m800233D8( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), arg0->f34);
        off += 4;
        i += 1;
    }
}

void fn_8004F1D0(Obj803E6738 *arg0) {
s32 fn_8038155C(void *, void *, f64);
f32 fn_8039DF18(f32);
f32 fn_8004F3B8(Obj803E6738 *,s32,f32,f32);

s32 result;
u16 base;
s32 index=0;
u32 raw;
void *other,*obj;
void *data,*data2,*data3,*data4;
f32 a,b;
raw=((Obj803E6738_f2C *)arg0->f2C)->f24;
switch((s32)ABDA_SWAP32(raw)) {
case 0: base=((Obj803E6738_f28 *)arg0->f28)->f56;fn_80022D94(arg0);result=((s32 (*)(void))fn_8038155C)();index=result+base;break;
case 1: other=arg0->f24;obj=arg0->f28;base=((Obj803E6738_f28 *)obj)->f56;result=fn_8038155C(obj,other,((Obj803E6738_f24 *)other)->f30);index=result+base;break;
}
arg0->f38=360.0f/fn_8004F3B8(arg0,index,SwapF32p_8004747C(&((Obj803E6738_f2C *)arg0->f2C)->f4),SwapF32p_8004747C(&((Obj803E6738_f2C *)arg0->f2C)->f8));
a=fn_8004F3B8(arg0,index+1,SwapF32p_8004747C(&((Obj803E6738_f2C *)arg0->f2C)->f14),SwapF32p_8004747C(&((Obj803E6738_f2C *)arg0->f2C)->f18));
b=fn_8004F3B8(arg0,index+2,SwapF32p_8004747C(&((Obj803E6738_f2C *)arg0->f2C)->fC),SwapF32p_8004747C(&((Obj803E6738_f2C *)arg0->f2C)->f10));
arg0->f40=0.5f*fn_8039DF18(b-a);
arg0->f3C=0.5f*(b+a);
arg0->f44=fn_8004F3B8(arg0,index+3,SwapF32p_8004747C(&((Obj803E6738_f2C *)arg0->f2C)->f1C),SwapF32p_8004747C(&((Obj803E6738_f2C *)arg0->f2C)->f20));
}
f32 fn_8004F3B8(Obj803E6738 *arg0,s32 arg1,f32 farg0,f32 farg1) {
f32 fn_800233F0(s32); f32 fn_8039E128(f32);
Obj803E6738_f2C *obj; u32 raw; s32 type; f32 diff;
obj=arg0->f2C; raw=obj->f24;
type=((raw&0xFF)<<24)|((raw&0xFF00)<<8)|((raw>>8)&0xFF00)|((raw>>24)&0xFF);
diff=farg1-farg0;
switch(type) { case 0: case 1: return farg0+diff*fn_800233F0(arg1); case 2: case 3: return farg0+fn_8039E128(diff); }
}

void fn_8004F454(Obj803E6738 *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);
    
    u32 raw;
    f32 temp_f1;

    raw = ((Obj803E6738_f2C *)arg0->f2C)->f28;
    temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    temp_f1 = fn_8039DFA8(fn_80381544(182.04445f * (arg0->f38 * temp_f1 + arg0->f44)));
    arg0->f34 = temp_f1 * arg0->f40 + arg0->f3C;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6738-0x803E6778 */
void *lbl_803E6738[16] = {
    0, 0, &fn_8004EEE4, &fn_8004EFA4,
    &fn_8004F034, &fn_80022C44, &fn_8004F0B8, &fn_8004F0F8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
