/* Functions from 0x80031E9C to 0x8003242C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5920[16];

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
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

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

static inline s32 SwapAngle_80031FD4(f32 v) {
    return fn_80381544(182.04445f * v);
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

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_800233D8(void);

/* Constructor

/* Restore the surrounding C compilation state. */

M2C_UNK fn_80031E9C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5920;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80031EF4(void *arg0, s32 arg1) {
    void fn_80032318(void *);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5920;
        if (!(M2C_FIELD(arg0, u32 *, 0) & 0x08000000)) {
            fn_80032318(arg0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80031F6C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80031E9C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_80031E9C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80031FCC(void) {
    return 0x268;
}

void fn_80031FD4(void *arg0) {
s32 fn_8000D760(s32);
s32 fn_8036A790(s32);
s32 fn_8037D2CC(s32,s32,s32);
void fn_80032318(void*);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_8039E3D0(s32,s32,void*);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
extern s32 lbl_8056FDA0;

Vec4W_80050C8C va,vb;
u32 count;
s32 rz,ry;
s32 offset;
u8 *link;
s32 out;
u32 i;
f32 *entry;
s32 obj,buf,rx;
void *table,*node,*next;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x20)!=0) {
count=SwapU32_80048E44(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0));
if(count>=1) {
obj=fn_8000D760(0x150);
if(obj) obj=fn_8036A790(obj);
M2C_FIELD(arg0,s32*,0x38)=obj;
if(obj) {
buf=fn_8037D2CC(lbl_8056FDA0,count*0x20,0);
M2C_FIELD(arg0,s32*,0x30)=buf;
if(buf) {
buf=fn_8037D2CC(lbl_8056FDA0,count*0x30,0);
M2C_FIELD(arg0,s32*,0x34)=buf;
if(buf) {
link=M2C_FIELD(arg0,u8**,0x30);
out=buf; i=0; offset=0;
while(i<count) {
table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0);
node=M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+offset,void**,0);
entry=M2C_FIELD(node,f32**,4);
next = i==count-1 ? (void*)0 : (void*)(link+0x20);
M2C_FIELD(link,void**,4)=next;
M2C_FIELD(link,s32*,8)=out;
M2C_FIELD(link,s32*,0)=0;
M2C_FIELD(link,s32*,0xC)=0;
M2C_FIELD(link,s32*,0x10)=0;
M2C_FIELD(link,s32*,0x14)=0;
M2C_FIELD(link,f32*,0x18)=SwapF32p_8004747C(entry+9);
M2C_FIELD(link,u32*,0x1C)=ABDA_SWAP32(M2C_FIELD(entry,u32*,0x2C));
fn_8039E28C((void*)out);
SetVec4W_80050C8C(&va,SwapF32p_8004747C(entry),SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2));
fn_8039E338(out,out,(s32)&va);
fn_8039EA48(out,out,SwapAngle_80031FD4(SwapF32p_8004747C(entry+3)),SwapAngle_80031FD4(SwapF32p_8004747C(entry+4)),SwapAngle_80031FD4(SwapF32p_8004747C(entry+5)));
SetVec4W_80050C8C(&vb,SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7),SwapF32p_8004747C(entry+8));
fn_8039E3D0(out,out,&vb);
if(SwapU32_80048E44(M2C_FIELD(entry,u32*,0x28)) != 0) M2C_FIELD(link,u32*,0)|=0x80000000;
offset+=4;i++;link+=0x20;out+=0x30;
}
return;
}
}
}
}
fn_80032318(arg0);
M2C_FIELD(arg0,u32*,0)|=0x40000000;
}
}

void fn_80032304(void *arg0) {
    void fn_80032318(void *);

    if (M2C_FIELD(arg0, s32 *, 0) & 0x08000000) {
        return;
    }
    fn_80032318(arg0);
}

#pragma cplusplus on
extern "C" void fn_80032318(void *arg0) {
    Obj *child;

    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x30), 0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x34), 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    child = M2C_FIELD(arg0, Obj **, 0x38);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x08000000;
}
#pragma cplusplus reset

void fn_800323B0(void *arg0) {
    M2C_UNK fn_8036AE90(s32, s32);
    M2C_UNK fn_8036AF20(s32, s32);
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_8036AE90(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), s32 *, 0x40));
        fn_8036AF20(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), s32 *, 0x44));
    }
}

void fn_8003240C(void *arg0) {
    M2C_UNK fn_8036B878(s32, s32);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    fn_8036B878(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x30));
}

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5920-0x803E5960 */
void *lbl_803E5920[16] = {
    0, 0, &fn_80031EF4, &fn_80031FD4,
    &fn_80022C40, &fn_80022C44, &fn_80032304, &fn_800323B0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8003240C, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
