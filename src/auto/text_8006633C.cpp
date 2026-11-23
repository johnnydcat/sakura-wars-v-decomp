/* Functions from 0x8006633C to 0x80066FA4, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E71D0.h"
#include "cls/S80015350.h"
#include "cpp/Obj803E71D0.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E7460_f38 Obj803E7460_f38;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_80066D3C_first T_fn_80066D3C_first;
typedef struct T_fn_80066D3C_second T_fn_80066D3C_second;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E7460_f38_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    s32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x8]; \
    struct S80015350 *f28; \
    u8 p2C[0x4]; \
    void *f30; \
    u32 f34; \
    s32 f38; \
    u8 p3C[0xC]; \
    s32 f48; \
    s32 f4C;
struct Obj803E7460_f38 { Obj803E7460_f38_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_80066D3C_first_MEMBERS \
    u8 p0[0x158]; \
    const u64 f158; \
    const s32 f160; \
    const s32 f164; \
    const s32 f168;
struct T_fn_80066D3C_first { T_fn_80066D3C_first_MEMBERS };
#define T_fn_80066D3C_second_MEMBERS \
    u8 p0[0x158]; \
    const u64 f158; \
    const s32 f160; \
    const s32 f164; \
    const s32 f168;
struct T_fn_80066D3C_second { T_fn_80066D3C_second_MEMBERS };

extern "C" {
extern u8 lbl_803B7F48[];
extern const f32 lbl_803B80B8[][4];
extern const f32 lbl_803B80D8[][4];
extern const u8 lbl_803B80F8[];
extern u8 lbl_803B8108[];
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E7460[20];

void fn_8039F0F0(f32, f32, const char *, ...);

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

s32 fn_80381544(f32);

extern T_lbl_805709A0 *lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct ConfigTable_8006633C { u32 words[84]; } ConfigTable_8006633C;

#

M2C_UNK fn_80063E80(void *, s32);

M2C_UNK fn_80017884(void *);

void *fn_8001787C(s32);

s32 fn_8000F1B8(void);

f32 fn_80015350(void *arg0, s32 arg1);

extern T_lbl_8043B210 lbl_8043B210;

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void * fn_800636FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80063884(void *arg0);

void fn_800639E0(void *arg0);

void fn_80063A90(void);

void fn_80063B44(void *arg0);

s32 fn_80063C24(void);

void fn_80063C2C(void *arg0, void *arg1);

u64 fn_80063C40(void *arg0);

void fn_800641FC(void *arg0);

void * fn_80064BD8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800659C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_8006633C_arg0 {
    u8 pad0[0xF4];
    f32 fF4;
    f32 fF8;
    f32 fFC;
    f32 f100;
    f32 f104;
    f32 f108;
    f32 f10C;
    f32 f110;
    u8 pad114[0x44];
    ConfigTable_8006633C f158;
} T_fn_8006633C_arg0;
/* Obj803E7460Ex: Obj803E7460 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803E7460Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    s32 f34; \
    Obj803E7460_f38 *f38; \
    u8 p3C[0x80]; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    struct Obj803E71D0 *fE0; \
    struct Obj803E71D0 *fE4; \
    void *fE8; \
    struct Obj803E71D0 *fEC; \
    s32 fF0; \
    f32 fF4; \
    f32 fF8; \
    f32 fFC; \
    f32 f100; \
    f32 f104; \
    f32 f108; \
    f32 f10C; \
    f32 f110; \
    void *f114; \
    Obj803E71D0V *f118; \
    void *f11C; \
    void *f120; \
    s32 f124; \
    s32 f128; \
    void *f12C; \
    f32 f130; \
    void *f134; \
    void *f138; \
    s32 f13C; \
    void *f140; \
    void *f144; \
    u32 f148; \
    u32 f14C; \
    u32 f150; \
    u32 f154; \
    void *f158; \
    f32 f15C; \
    void *f160; \
    f32 f164; \
    f32 f168; \
    f32 f16C; \
    f32 f170; \
    f32 f174; \
    f32 f178; \
    u8 p17C[0x4]; \
    f32 f180; \
    s32 f184; \
    s32 f188; \
    u8 p18C[0x11C]; \
    s32 f2A8; \
    s32 f2AC;
typedef struct Obj803E7460Ex { Obj803E7460Ex_MEMBERS } Obj803E7460Ex;
void *fn_8006633C(Obj803E7460Ex *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {

extern T_lbl_805709A0 *lbl_805709A0;
extern const f32 lbl_80571738;
extern const f32 lbl_8057173C;
extern const f32 lbl_80571740;
M2C_UNK fn_8035E844(s32,f32 *);
M2C_UNK fn_8035E898(s32,void *);
M2C_UNK fn_8035E8CC(s32,void *);
void *obj;
fn_800636FC(arg0,arg1,arg3,arg4);
arg0->f10=lbl_803E7460;
arg0->f0 = 0x4d434447;
arg2=arg2?arg2:lbl_805709A0->f24;
arg0->f124=arg2;
arg0->f130=2.0f;
arg0->f128=0;
arg0->fFC=0.0f;
arg0->fF8=0.0f;
arg0->fF4=0.0f;
arg0->f100=1.0f;
arg0->f10C=0.0f;
arg0->f108=0.0f;
arg0->f104=0.0f;
arg0->f110=1.0f;
arg0->f12C = 0;
arg0->f13C = 0;
arg0->f138 = 0;
arg0->f144 = 0;
arg0->f140 = 0;
arg0->f14C=2097184;
arg0->f148=0;
arg0->f154=1048592;
arg0->f150=0;
((T_fn_8006633C_arg0 *)arg0)->f158=*(ConfigTable_8006633C *)(lbl_803B7F48+0x20);
arg0->f2A8=0;
arg0->f2AC=0;
obj=fn_8001787C(240);
if(obj) obj=fn_80064BD8(obj,(s32)arg0,-10200,(s32)(lbl_803B8108+0));
arg0->f114=obj;
obj=fn_8001787C(320);
if(obj) obj=fn_800659C0(obj,(s32)arg0,-10199,(s32)(lbl_803B8108+15),0,1);
arg0->f118=(Obj803E71D0V *)obj;
obj=fn_8001787C(240);
if(obj) obj=fn_80064BD8(obj,(s32)arg0,-10198,(s32)(lbl_803B8108+25));
arg0->f11C=obj;
obj=fn_8001787C(240);
if(obj) obj=fn_80064BD8(obj,(s32)arg0,-10197,(s32)(lbl_803B8108+37));
arg0->f120=obj;
fn_8035E844(arg0->f124,(f32 *)(&arg0->fF4));
fn_8035E898(arg0->f124,&arg0->f104);
fn_8035E8CC(arg0->f124,&arg0->f12C);
return arg0;
}
#pragma global_optimizer reset

void *fn_8006652C(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

typedef struct T_fn_80066588_pad {
    u8 pad0[0x50];
    u64 f50;
} T_fn_80066588_pad;

typedef struct T_fn_80066588_arg0 {
    u8 pad0[0x138];
    u64 f138;
    u64 f140;
    u64 f148;
} T_fn_80066588_arg0;
void fn_80066588(Obj803E7460Ex *arg0) {
s32 fn_8000F1B8(void);
void fn_80063770(void *); void fn_80066C74(Obj803E7460Ex *,s32); void fn_80066F48(Obj803E7460Ex *);
f32 fn_80066D3C(const void *,S80015350 *,s32); f32 fn_80066EA0(Obj803E7460Ex *,void *,s32);
s32 fn_800B4718(void *);
M2C_UNK fn_8035E844(s32,f32 *); M2C_UNK fn_8035E898(s32,void *);
M2C_UNK fn_8035E8BC(s32,s32); M2C_UNK fn_8035E8CC(s32,void *); s32 fn_8035E8D8(s32);
M2C_UNK fn_8035E924(s32,void *); M2C_UNK fn_8035E954(s32,void *); M2C_UNK fn_8035E93C(s32,void *);
M2C_UNK fn_8035EA8C(s32,s32); M2C_UNK fn_8035EAC0(s32,s32);
M2C_UNK fn_80371F68(void *,void *,void *); s32 fn_80381544(f32);
M2C_UNK fn_8039E750(void *, void *, void *); M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
f32 matrix[12],delta[4],position[4],target[4]; s32 angles[4]; f32 transformed[4],zoom[4];
u64 value; T_fn_80066588_pad *pad; Obj803E7460_f38 *manager; s32 mode,active,amount; f32 scale;
fn_80063770(arg0);
if(fn_8000F1B8()) {
mode=arg0->f2A8;
if(mode==0 && ((void *)arg0->f38->f8)!=arg0) {
value=arg0->f118->m80063C40();
if(fn_800B4718(&value)) fn_80066F48(arg0);
} else {
if(mode) pad=0; else pad=(T_fn_80066588_pad *)(arg0->f38->f28);
if(pad) {
if(mode==0 && arg0->f128==0) {
manager=arg0->f38; active=0;
if(manager->f38!=0 && manager->f30==arg0) active=1;
if(active) {
switch(manager->f34+0x27D8) {
case 0: arg0->f128=1; arg0->f38->f48=0; break;
case 2: fn_80066C74(arg0,0); break;
case 3: fn_80066C74(arg0,1); break;
}
}
fn_80066F48(arg0); return;
}
if(mode || arg0->f128==1) {
if(!pad) { arg0->f128=0; fn_80066F48(arg0); return; }
if(pad->f50&((T_fn_80066588_arg0 *)arg0)->f138) fn_80066C74(arg0,0);
if(pad->f50&((T_fn_80066588_arg0 *)arg0)->f140) fn_80066C74(arg0,1);
fn_80066F48(arg0);
if(pad->f50&((T_fn_80066588_arg0 *)arg0)->f148) { arg0->f128=0; arg0->f38->f48=1; return; }
delta[2]=0.0f; delta[1]=0.0f; delta[0]=0.0f; delta[3]=1.0f;
delta[0]=fn_80066D3C(arg0,(S80015350 *)pad,0)*fn_80066EA0(arg0,pad,1);
delta[1]=fn_80066D3C(arg0,(S80015350 *)pad,1)*fn_80066EA0(arg0,pad,1);
delta[2]=fn_80066D3C(arg0,(S80015350 *)pad,2)*fn_80066EA0(arg0,pad,1);
fn_8035E844(arg0->f124,position); fn_8035E898(arg0->f124,target);
fn_80371F68(angles,target,position); fn_8039E28C(matrix);
fn_8039EA48((s32)matrix,(s32)matrix,angles[0],angles[1],angles[2]);
fn_8039E750(transformed,matrix,delta); fn_8035E924(arg0->f124,transformed); fn_8035E954(arg0->f124,transformed);
fn_8035EA8C(arg0->f124,fn_80381544(182.0f*fn_80066D3C(arg0,(S80015350 *)pad,3)*fn_80066EA0(arg0,pad,1)));
fn_8035EAC0(arg0->f124,fn_80381544(182.0f*fn_80066D3C(arg0,(S80015350 *)pad,4)*fn_80066EA0(arg0,pad,1)));
zoom[2]=0.0f; zoom[3]=1.0f; zoom[0]=0.0f; zoom[1]=0.0f;
zoom[2]=2.0f*fn_80066D3C(arg0,(S80015350 *)pad,6)*fn_80066EA0(arg0,pad,1);
fn_8035E93C(arg0->f124,zoom);
amount=(s32)(364.0f*fn_80066D3C(arg0,(S80015350 *)pad,5)*fn_80066EA0(arg0,pad,0));
active=fn_8035E8D8(arg0->f124);
fn_8035E8BC(arg0->f124,active+amount);
fn_8035E844(arg0->f124,(f32*)(&arg0->fF4));
fn_8035E898(arg0->f124,&arg0->f104);
fn_8035E8CC(arg0->f124,&arg0->f12C);
}
}
}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80066A10(Obj803E7460Ex *arg0) {
    void fn_80063884(void *arg0);
    s32 fn_8000F1B8(void);
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_8035E898(s32, void *);
    M2C_UNK fn_8035E8CC(s32, void *);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    s32 fn_80362980(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8036D658(f32 *, f32 *, s32);
    void fn_8039F0F0(f32, f32, const char *, ...);
    extern T_lbl_805709A0 *lbl_805709A0;
    extern const f32 lbl_80571738;
    extern const f32 lbl_8057173C;
    extern const f32 lbl_80571740;
    
    struct { s32 x, y; } pos;
    f32 sp58[4];
    f32 sp48[4];
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    s32 sp8;
    u8 *base;
    Obj803E7460_f38 *obj;
    s32 t, m;

    fn_80063884(arg0);
    if (fn_8000F1B8() == 0) {
        return;
    }
    t = arg0->f2A8;
    if (t == 0 && arg0->f38->f8 != (u32) arg0) {
        return;
    }
    if (t == 0 && arg0->f38->f4C == 0) {
        return;
    }
    if (t == 0 && arg0->f38->f8 != (u32) arg0) {
        return;
    }
    obj = arg0->f38;
    pos.x = obj->f18;
    pos.y = obj->f1C;
    fn_8035E844(arg0->f124, sp58);
    fn_8035E898(arg0->f124, sp48);
    fn_8035E8CC(arg0->f124, &sp8);
    pos.x += arg0->f38->fC * 0x14;
    fn_80362950((void *) lbl_805709A0);
    fn_8039E28C((void *) fn_80362980((void *) lbl_805709A0));
    sp38[0] = 0.0f;
    sp38[1] = 0.0f;
    sp38[2] = 0.0f;
    sp38[3] = 1.0f;
    sp28[0] = 2.0f;
    sp28[1] = 2.0f;
    sp28[2] = 2.0f;
    sp28[3] = 1.0f;
    fn_8035E898(arg0->f124, sp18);
    m = fn_80362980((void *) lbl_805709A0);
    fn_8039E338(m, m, (s32) sp18);
    fn_8036D658(sp38, sp28, 0);
    fn_80362968((void *) lbl_805709A0);
    base = lbl_803B8108;
    fn_8039F0F0((f32) pos.x, (f32) pos.y, (const char *) (base + 0x31), sp58[0], sp58[1], sp58[2]);
    pos.y += arg0->f38->fC;
    fn_8039F0F0((f32) pos.x, (f32) pos.y, (const char *) (base + 0x47), sp48[0], sp48[1], sp48[2]);
    pos.y += arg0->f38->fC;
    fn_8039F0F0((f32) pos.x, (f32) pos.y, (const char *) (base + 0x5D), 0.0054931640625f * (f32) sp8);
}
#pragma global_optimizer reset
void fn_80066C74(Obj803E7460Ex *arg0, s32 arg1);

void fn_80066C74(Obj803E7460Ex *arg0, s32 arg1) {
M2C_UNK fn_8035E834(s32, f32 *);
M2C_UNK fn_8035E888(s32, void *);
M2C_UNK fn_8035E8BC(s32,s32);
const f32 *p;
p=lbl_803B80B8[arg1];
arg0->fF4=p[0];
arg0->fF8=p[1];
arg0->fFC=p[2];
arg0->f100=p[3];
if(arg0->f124) fn_8035E834(arg0->f124, (float *)p);
p=lbl_803B80D8[arg1];
arg0->f104=p[0];
arg0->f108=p[1];
arg0->f10C=p[2];
arg0->f110=p[3];
if(arg0->f124) fn_8035E888(arg0->f124,(void *)p);
arg0->f12C = 0;
if(arg0->f124) fn_8035E8BC(arg0->f124,0);
}

f32 fn_80066D3C(const void *arg0, S80015350 *arg1, s32 arg2);

f32 fn_80066D3C(const void *arg0, S80015350 *arg1, s32 arg2) {
extern const f32 lbl_8057173C;
u64 mask2;
s32 mode2;
const T_fn_80066D3C_first *first = (T_fn_80066D3C_first *)((const u8 *)arg0+arg2*0x18);
u64 mask=first->f158;
const T_fn_80066D3C_second *second = (T_fn_80066D3C_second *)((const u8 *)arg0+(arg2+7)*0x18);
f32 value=0.0f;
if(mask==0 || (first->f160!=0 && (mask & arg1->f48)!=0) || (first->f160==0 && (mask & arg1->f48)==0)) {
if(first->f168) value=-fn_80015350(arg1,first->f164);
else value=fn_80015350(arg1,first->f164);
}
mask2=second->f158;
if(mask2==0 || ((mode2=second->f160)!=0 && (mask2 & arg1->f48)!=0) || (mode2==0 && (mask2 & arg1->f48)==0)) {
f32 next;
if(second->f168) next=-fn_80015350(arg1,second->f164);
else next=fn_80015350(arg1,second->f164);
value+=next;
}
return value;
}
f32 fn_80066EA0(Obj803E7460Ex *arg0, void *arg1, s32 arg2);

typedef struct T_fn_80066EA0_arg0 {
    u8 pad0[0x150];
    u64 f150;
} T_fn_80066EA0_arg0;
f32 fn_80066EA0(Obj803E7460Ex *arg0, void *arg1, s32 arg2) {
    extern T_lbl_8043B210 lbl_8043B210;

    if (arg2 != 0 && (((S80015350 *)arg1)->f48 & ((T_fn_80066EA0_arg0 *)arg0)->f150) != 0) {
        return 10.0f * (arg0->f130 * ((f32) lbl_8043B210.f0 * lbl_8043B210.f44));
    }
    return arg0->f130 * ((f32) lbl_8043B210.f0 * lbl_8043B210.f44);
}

void fn_80066F48(Obj803E7460Ex *arg0);

void fn_80066F48(Obj803E7460Ex *arg0) {
    M2C_UNK fn_8035E834(s32, f32 *);
    M2C_UNK fn_8035E888(s32, void *);
    M2C_UNK fn_8035E8BC(s32, s32);
    M2C_UNK fn_8035E8EC(s32, const void *);

    fn_8035E8EC(arg0->f124, lbl_803B80F8);
    fn_8035E834(arg0->f124, (f32 *) (&arg0->fF4));
    fn_8035E888(arg0->f124, &arg0->f104);
    fn_8035E8BC(arg0->f124, ((s32)arg0->f12C));
}

M2C_UNK fn_8036D658(void*,void*,s32);

/* .data 0x803E7460-0x803E74B0 */
void *lbl_803E7460[20] = {
    0, 0, &fn_8006652C, &fn_803ABC60,
    &fn_803ABC64, &fn_80066588, &fn_803ABC6C, &fn_80066A10,
    &fn_800639E0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80063B44, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24, &fn_80063A90, 0
};

/* .rodata 0x803B7F48-0x803B8170 */
__declspec(section ".rodata") u8 lbl_803B7F48[0x170] =
    "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0 \0 \0\0\0\0\0\020\0\020\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
    "\004\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\005\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
    "\0\011\0\0\0\001\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\002\0\0\0\001\0\0\0\0\0\0\0\0\0\0\0\200\0\0"
    "\0\0\0\0\0\013\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
    "\0\0\0\0\0\n";
const f32 lbl_803B80B8[2][4] = {
    0.0f, 0.0f, 200.0f, 0.0f, 0.0f, 0.0f, 500.0f, 0.0f
};
const f32 lbl_803B80D8[2][4] = {
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f
};
extern const u8 lbl_803B80F8[0x10] =
    "\0\0\0\0?\200";
__declspec(section ".rodata") u8 lbl_803B8108[0x68] =
    "Operate Camera\0Force Set\0Init(Z=200)\0Init(Z=500)\0Pos(%.2f, %.2f, %.2f)\0Int(%.2f, %.2f, %.2f)\0"
    "Roll(%.2f)";

} /* extern "C" */
