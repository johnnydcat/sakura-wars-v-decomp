/* Functions from 0x8004FE04 to 0x800500B0, a part of text_8004F900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E67F8_2C: what Obj803E67F8.f2C points to (struct conversion, step 5) */
#define T_Obj803E67F8_2C_MEMBERS \
    f32 f0; \
    u32 f4; \
    u32 f8;
typedef struct T_Obj803E67F8_2C { T_Obj803E67F8_2C_MEMBERS } T_Obj803E67F8_2C;
/* Obj803E67F8: vtable lbl_803E67F8 (auto/text_8004FE04.c); ctor/dtor fn_8004FE04; alloc size 0x30 */
#define Obj803E67F8_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    struct T_Obj803E67F8_2C *f2C;
typedef struct Obj803E67F8 { Obj803E67F8_MEMBERS } Obj803E67F8;
extern void *lbl_803E67F8[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_803A1010();

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on


extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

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

void fn_800233D8(void);

void *fn_8004FE04(Obj803E67F8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E67F8;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *fn_8004FE4C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004FEA4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004FE04(Obj803E67F8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8004FE04(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004FF04(void) {
    return 0x26E;
}

void fn_8004FF0C(Obj803E67F8 *arg0, void *arg1) {
M2C_UNK fn_80369B88(s32,f32 *);
M2C_UNK fn_80369C2C(s32,f32 *);
s32 fn_80369D44(void *);
M2C_UNK fn_8039E528(f32 *,void *);
void fn_803A1100(s32,s32);
M2C_UNK fn_803A1010();
extern s32 lbl_805709A0;
f32 vec[4],pos[4];
void *data,*mgr,*obj;
s32 id;
f32 scale;
data=arg0->f2C;mgr=(void *)lbl_805709A0;
switch((s32)SwapU32_80048E44(((T_Obj803E67F8_2C *)data)->f4)){
case 0:
fn_8039E528(vec,arg1);fn_803A1100((s32)vec,(s32)vec);break;
case 1:
id=(s32)SwapU32_80048E44(((T_Obj803E67F8_2C *)data)->f8);
if(id<0)obj=M2C_FIELD(M2C_FIELD(mgr,void **,0x180),void **,0x28);
else obj=M2C_FIELD((u8 *)M2C_FIELD(mgr,void **,0x180)+id*4,void **,0xC);
if(!obj)return;
switch(fn_80369D44(obj)){
case 2:case 3:
fn_80369B88((s32)obj,vec);break;
case 4:case 5:case 6:
fn_80369C2C((s32)obj,pos);
fn_8039E528(vec,arg1);
vec[0]-=pos[0];vec[1]-=pos[1];vec[2]-=pos[2];break;
default:return;
}
fn_803A1100((s32)vec,(s32)vec);break;
}
scale=SwapF32p_8004747C(&arg0->f2C->f0);
vec[0]*=scale;vec[1]*=scale;vec[2]*=scale;
fn_803A1010((u8 *)mgr+0x2C,vec);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E67F8-0x803E6838 */
void *lbl_803E67F8[16] = {
    0, 0, &fn_8004FE4C, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8004FF0C, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
