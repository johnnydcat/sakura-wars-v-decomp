/* Functions from 0x8002AC78 to 0x8002AEFC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5560_f2C: object pointed to by Obj803E5560.f2C (pointee struct, s52) */
#define Obj803E5560_f2C_MEMBERS \
    u32 f0; \
    u8 p4[0x10]; \
    u32 f14;
typedef struct Obj803E5560_f2C { Obj803E5560_f2C_MEMBERS } Obj803E5560_f2C;
/* Obj803E5560: vtable lbl_803E5560 (auto/text_8002AC78.c); ctor/dtor fn_8002AC78; alloc size 0x30 */
#define Obj803E5560_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    struct Obj803E5560_f2C *f2C;
typedef struct Obj803E5560 { Obj803E5560_MEMBERS } Obj803E5560;
extern void *lbl_803E5560[16];

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;


#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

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

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

s32 fn_8001BAA0(s32 arg0);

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

void *fn_8002AC78(Obj803E5560 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5560;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *fn_8002ACC0(void *arg0, s32 arg1) {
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

void fn_8002AD18(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002AC78(Obj803E5560 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8002AC78(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002AD78(void) {
    return 0x270;
}

void fn_8002AD80(Obj803E5560 *arg0) {
s32 fn_8001BAA0(s32);
void fn_803629D0(s32,s32,s32,s32,void *);
extern s32 lbl_805709A0;

s32 a,b,c,ctx;
s32 sp8[8];
Obj803E5560_f2C *p;
u32 raw;
if (!(arg0->f0&0x40000000)) {
a=fn_8001BAA0(0); b=fn_8001BAA0(1); c=fn_8001BAA0(2);
if(a==0 || b==0) return;
p=arg0->f2C; ctx=lbl_805709A0;
raw=p->f0;
sp8[0]=ABDA_SWAP32(raw);
M2C_FIELD(sp8,f32 *,4)=ReadSwapF32((f32*)p+1);
M2C_FIELD(sp8,f32 *,8)=ReadSwapF32((f32*)p+2);
M2C_FIELD(sp8,f32 *,12)=ReadSwapF32((f32*)p+3);
M2C_FIELD(sp8,f32 *,16)=ReadSwapF32((f32*)p+4);
if(ABDA_SWAP32(p->f14) != 0 && !(arg0->f0&1)) sp8[5]=1; else sp8[5]=0;
fn_803629D0(ctx,a,b,0.0f==M2C_FIELD(sp8,f32 *,16)?0:c,sp8);
arg0->f0|=1;
}
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5560-0x803E55A0 */
void *lbl_803E5560[16] = {
    0, 0, &fn_8002ACC0, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8002AD80, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
