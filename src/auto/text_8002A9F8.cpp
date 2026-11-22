/* Functions from 0x8002A9F8 to 0x8002AC78, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8002AC40_0 { u8 p0[0x30]; f32 f30; } Vfn_8002AC40_0;
/* Obj803E5520: vtable lbl_803E5520 (auto/text_8002A9F8.c); ctor/dtor fn_8002A9F8; alloc size 0x40 */
#define Obj803E5520_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    void *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E5520 { Obj803E5520_MEMBERS } Obj803E5520;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5520_f2C Obj803E5520_f2C;
typedef struct T_fn_8002AB14_sp8 T_fn_8002AB14_sp8;
#define Obj803E5520_f2C_MEMBERS \
    u32 f0; \
    u32 f4;
struct Obj803E5520_f2C { Obj803E5520_f2C_MEMBERS };
#define T_fn_8002AB14_sp8_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_fn_8002AB14_sp8 { T_fn_8002AB14_sp8_MEMBERS };
extern void *lbl_803E5520[16];

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

s32 fn_8001BAA0(s32 arg0);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

#pragma push

M2C_UNK fn_8002A9F8(Obj803E5520 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E5520;
    arg0->f14 |= 0x40;
    ((Obj803E5180V *) arg0)->m80021C54();
    return (M2C_UNK) arg0;
}
#pragma pop

void *fn_8002AA54(void *arg0, s32 arg1) {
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

void fn_8002AAAC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002A9F8(Obj803E5520 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8002A9F8((Obj803E5520 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002AB0C(void) {
    return 0x26F;
}
void fn_8002AB14(Obj803E5520 *arg0) {
s32 fn_8001BAA0(s32);
void fn_803629D0(s32,s32,s32,s32,void *);

s32 a,b,c,ctx;
s32 sp8[8];
if (!(arg0->f0&0x40000000)) {
a=fn_8001BAA0(0);
b=fn_8001BAA0(1);
c=fn_8001BAA0(2);
if (a==0 || b==0) return;
ctx=lbl_805709A0;
sp8[0]=(s32)ABDA_SWAP32(((Obj803E5520_f2C *)arg0->f2C)->f0);
((T_fn_8002AB14_sp8 *)sp8)->f4=arg0->f30;
((T_fn_8002AB14_sp8 *)sp8)->f8=arg0->f34;
((T_fn_8002AB14_sp8 *)sp8)->fC=arg0->f38;
((T_fn_8002AB14_sp8 *)sp8)->f10=arg0->f3C;
if (ABDA_SWAP32(((Obj803E5520_f2C *)arg0->f2C)->f4)!=0 && !(arg0->f0&1)) {
sp8[5]=1;
} else {
sp8[5]=0;
}
fn_803629D0(ctx,a,b,0.0f==((T_fn_8002AB14_sp8 *)sp8)->f10?0:c,sp8);
arg0->f0|=1;
}
}

void fn_8002AC40(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        ((Vfn_8002AC40_0 *)((s8 *) arg0 + arg1 * 4))->f30 += farg0;
    }
}

void fn_8002AC60(Obj803E5520 *arg0) {
    
    arg0->f30 = (f32) 0.0f;
    arg0->f34 = (f32) 0.0f;
    arg0->f38 = (f32) 0.0f;
    arg0->f3C = (f32) 0.0f;
}



static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5520-0x803E5560 */
void *lbl_803E5520[16] = {
    0, 0, &fn_8002AA54, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8002AB14, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_8002AC40, &fn_8002AC60
};

} /* extern "C" */
