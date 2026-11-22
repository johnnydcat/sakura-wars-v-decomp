/* Functions from 0x8004380C to 0x80043C04, a part of text_80043650.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E5EB8_2C: what Obj803E5EB8.f2C points to (struct conversion, step 5) */
#define T_Obj803E5EB8_2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC;
typedef struct T_Obj803E5EB8_2C { T_Obj803E5EB8_2C_MEMBERS } T_Obj803E5EB8_2C;
/* Obj803E5EB8: vtable lbl_803E5EB8 (auto/text_8004380C.c); ctor/dtor fn_8004380C; alloc size 0x50 */
#define Obj803E5EB8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x24]; \
    struct T_Obj803E5EB8_2C *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    s32 f40; \
    s32 f44; \
    s32 f48;
typedef struct Obj803E5EB8 { Obj803E5EB8_MEMBERS } Obj803E5EB8;

extern void *lbl_803E5EB8[16];

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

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

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

M2C_UNK fn_8004380C(Obj803E5EB8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5EB8;
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f40 = arg0->f44 = arg0->f48 = 0;
    return (M2C_UNK) arg0;
}

void *fn_80043864(void *arg0, s32 arg1) {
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

void fn_800438BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004380C(Obj803E5EB8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8004380C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004391C(void) {
    return 0x16;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80043924(Obj803E5EB8 *arg0) {
 s32 fn_80381544(f32);
 f32 fn_80022DB8(void*,u32);

 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t; f32 time; f32 half; f32 value;
 raw=arg0->f2C->fC;
 if(ABDA_SWAP32(raw)!=0) {
 time=fn_80022DB8(arg0,ABDA_SWAP32(raw));
 half=0.5f*time;
 t=half*time;
 value=arg0->f2C->f8;
 v8=value;
 b8=__lwbrx(&v8,0);
 r29=fn_80381544(182.044449f*(t* *(f32*)&b8));
 v4=arg0->f2C->f4;
 b4=__lwbrx(&v4,0);
 r30=fn_80381544(182.044449f*(t* *(f32*)&b4));
 v0=arg0->f2C->f0;
 b0=__lwbrx(&v0,0);
 arg0->f30=fn_80381544(182.044449f*(t* *(f32*)&b0));
 arg0->f34=r30;
 arg0->f38=r29;
 }
 arg0->f0|=0x10000000;
}

void fn_80043A54(Obj803E5EB8 *arg0, f32 dt) {
 s32 fn_80381544(f32);
 f32 fn_80022DB8(void*,u32);

 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t, next;
 s32 x,y,z;
 x=arg0->f30+arg0->f40;
 y=arg0->f34+arg0->f44;
 z=arg0->f38+arg0->f48;
 arg0->f30=x;
 arg0->f34=y;
 arg0->f38=z;
 raw=arg0->f2C->fC;
 t=fn_80022DB8(arg0,ABDA_SWAP32(raw));
 next=t+dt;
 v8=arg0->f2C->f8;
 t=0.5f*(next*next-t*t);
 b8=__lwbrx(&v8,0);
 r29=fn_80381544(182.044449f*(t* *(f32*)&b8));
 v4=arg0->f2C->f4;
 b4=__lwbrx(&v4,0);
 r30=fn_80381544(182.044449f*(t* *(f32*)&b4));
 v0=arg0->f2C->f0;
 b0=__lwbrx(&v0,0);
 arg0->f40=fn_80381544(182.044449f*(t* *(f32*)&b0));
 arg0->f44=r30;
 arg0->f48=r29;
}

void fn_80043B9C(Obj803E5EB8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80043BDC(Obj803E5EB8 *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        fn_8039EA48(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5E78-0x803E5EF8 */

void *lbl_803E5EB8[16] = {
    0, 0, &fn_80043864, &fn_80043924,
    &fn_80043A54, &fn_80022C44, &fn_80043B9C, &fn_80043BDC,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
