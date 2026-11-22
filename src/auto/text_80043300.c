/* Functions from 0x80043300 to 0x80043650, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_8001FE80: object returned by fn_8001FE80 (s52) */
#define R_fn_8001FE80_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct R_fn_8001FE80 { R_fn_8001FE80_MEMBERS } R_fn_8001FE80;
/* Obj803E5E38_f28_f30: object pointed to by Obj803E5E38_f28.f30 (pointee struct, s52) */
#define Obj803E5E38_f28_f30_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 **f1C;
typedef struct Obj803E5E38_f28_f30 { Obj803E5E38_f28_f30_MEMBERS } Obj803E5E38_f28_f30;
/* Obj803E5E38_f28_f20: object pointed to by Obj803E5E38_f28.f20 (pointee struct, s52) */
#define Obj803E5E38_f28_f20_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8;
typedef struct Obj803E5E38_f28_f20 { Obj803E5E38_f28_f20_MEMBERS } Obj803E5E38_f28_f20;
/* Obj803E5E38_f28: object pointed to by Obj803E5E38.f28 (pointee struct, s52) */
#define Obj803E5E38_f28_MEMBERS \
    u8 p0[0x20]; \
    struct Obj803E5E38_f28_f20 *f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    struct Obj803E5E38_f28_f30 *f30; \
    u8 p34[0x24]; \
    u16 f58;
typedef struct Obj803E5E38_f28 { Obj803E5E38_f28_MEMBERS } Obj803E5E38_f28;
/* Obj803E5E38_f2C: object pointed to by Obj803E5E38.f2C (pointee struct, s52) */
#define Obj803E5E38_f2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct Obj803E5E38_f2C { Obj803E5E38_f2C_MEMBERS } Obj803E5E38_f2C;
/* Obj803E5E38: vtable lbl_803E5E38 (auto/text_80043300.c); ctor/dtor fn_80043300; alloc size 0x34 */
#define Obj803E5E38_MEMBERS \
    u32 f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x1C]; \
    struct Obj803E5E38_f28 *f28; \
    struct Obj803E5E38_f2C *f2C; \
    f32 f30;
typedef struct Obj803E5E38 { Obj803E5E38_MEMBERS } Obj803E5E38;
extern void *lbl_803E5E38[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct VBase4 {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
};
extern "C" static inline void VBase4_v13(void *obj) { ((VBase4 *)obj)->v13(); }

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

void * fn_8001FE80(void *arg0, s32 arg1);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK fn_80043300(Obj803E5E38 *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3) {
 void *fn_80022978(void *);
 void *fn_8001FE80(void *,s32);
 Obj803E5E38_f28 *data; u32 count; R_fn_8001FE80 *found;
 u32 index; Obj803E5E38_f28_f30 *table; u32 raw;
 fn_80022978(arg0);
 data=arg0->f28;
 arg0->f4=lbl_803E5E38;
 if(data->f2C==0) {
 index=arg0->f2C->f4;
 table=data->f30;
 count=table->f18;
 if(ABDA_SWAP32(index)<ABDA_SWAP32(count)) {
 raw=*table->f1C[ABDA_SWAP32(index)];
 found=fn_8001FE80(arg0->f8,ABDA_SWAP32(raw));
 raw=arg0->f2C->f8;
 if((s32)ABDA_SWAP32(raw)<found->f3C) {
 VBase4_v13(arg0); return (M2C_UNK)arg0;
 }
 }
 }
 arg0->f0|=0x40000000;
 return (M2C_UNK)arg0;
}
#pragma global_optimizer reset

void *fn_8004341C(void *arg0, s32 arg1) {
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

void fn_80043474(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80043300(Obj803E5E38 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_80043300(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800434D4(void) {
    return 0x260;
}

void fn_800434DC(Obj803E5E38 *arg0) {

void *fn_8001FE80(void *,s32);
void fn_8036AFA8(void *,u32,void *,u32);
void *result;
Obj803E5E38_f28_f20 *o;
u32 raw;
u32 raw2;
if ((arg0->f0&0x40000000) || arg0->f28->f20==0) return;
{
arg0->f28->f24 = 3;
o=(void *)arg0->f28->f20;
o->f9C = arg0->f30;
o->fA0 = 0.0f;
o=(void *)arg0->f28->f20;
o->fAC = 0.0f;
o->fB0 = 0.0f;
o->fB4 = 1.0f;
o->fB8 = 1.0f;
raw=*arg0->f28->f30->f1C[ABDA_SWAP32(arg0->f2C->f4)];
result=fn_8001FE80(arg0->f8,ABDA_SWAP32(raw));
raw2=arg0->f2C->f8;
raw=arg0->f2C->f0;
fn_8036AFA8((void *)arg0->f28->f20,ABDA_SWAP32(raw),result,ABDA_SWAP32(raw2));
if (ABDA_SWAP32(arg0->f2C->fC) != 0) {
arg0->f28->f58|=1;
}
}
}

void fn_80043624(s32 arg0, u32 arg1, f32 farg0) {
    s32 p;
    f32 f;

    if (arg1 < 1U) {
        p = arg0 + (arg1 * 4);
        f = (f32) M2C_FIELD(p, f32 *, 0x30);
        M2C_FIELD(p, f32 *, 0x30) = (f32) (f + farg0);
    }
}

void fn_80043644(Obj803E5E38 *arg0) {
    
    arg0->f30 = (f32) 0.0f;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5E38-0x803E5E78 */
void *lbl_803E5E38[16] = {
    0, 0, &fn_8004341C, &fn_80022C3C,
    &fn_800434DC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_80043624, &fn_80043644
};
