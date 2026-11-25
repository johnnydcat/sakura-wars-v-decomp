/* Functions from 0x803709B8 to 0x803723F0, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HyTexUnit.h"
#include "cls/HyBase.h"
#include "cpp/IzBase.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8037195C_0 { u8 p0[0x18]; void *f18; } Vfn_8037195C_0;
typedef struct Vfn_803717DC_0 { u8 p0[0x38]; s32 f38; } Vfn_803717DC_0;
typedef struct Vfn_8037139C_0 { u8 p0[0x3C]; void*f3C; } Vfn_8037139C_0;
typedef struct Vfn_80370FFC_0 { u8 p0[0x4]; u32 f4; u32 f8; } Vfn_80370FFC_0;
/* S80370ED0: first parameter of HyTexSurface_Load */
#define S80370ED0_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct S80370ED0 { S80370ED0_MEMBERS } S80370ED0;
/* S80370FD8: first parameter of HyTexSystem_GetUnitByIndex */
#define S80370FD8_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80370FD8_var_r3 *f18; \
    u8 p1C[0x1C]; \
    s32 f38;
typedef struct S80370FD8 { S80370FD8_MEMBERS } S80370FD8;
/* S80372128: first parameter of HyEnv_StencilVolumeCallback1, HyEnv_StencilVolumeCallback3 (merged: same object) */
#define S80372128_MEMBERS \
    u8 p0[0x8]; \
    void **f8;
typedef struct S80372128 { S80372128_MEMBERS } S80372128;
/* S80372184: first parameter of HyEnv_StencilVolumeCallback2 */
#define S80372184_MEMBERS \
    u8 p0[0x8]; \
    u32 * *f8;
typedef struct S80372184 { S80372184_MEMBERS } S80372184;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439330_f3C Obj80439330_f3C;
typedef struct T_fn_80370FD8_var_r3 T_fn_80370FD8_var_r3;
typedef struct T_fn_80370FFC_arg1 T_fn_80370FFC_arg1;
typedef struct T_fn_8037158C_arg1 T_fn_8037158C_arg1;
typedef struct T_fn_8037195C_temp_r4 T_fn_8037195C_temp_r4;
typedef struct T_fn_80371F58_arg1 T_fn_80371F58_arg1;
typedef struct T_fn_80372128_temp_r7 T_fn_80372128_temp_r7;
typedef struct T_fn_80372128_temp_r7_f4 T_fn_80372128_temp_r7_f4;
typedef struct T_fn_80372128_temp_r7_f4_f3C T_fn_80372128_temp_r7_f4_f3C;
typedef struct T_fn_803721C4_temp_r4 T_fn_803721C4_temp_r4;
typedef struct T_fn_80372228_o1 T_fn_80372228_o1;
typedef struct T_fn_80372228_o1_f8 T_fn_80372228_o1_f8;
typedef struct T_fn_8037195C_temp_r4_f3C T_fn_8037195C_temp_r4_f3C;
typedef struct T_803709B8_21 T_803709B8_21;
#define Obj80439330_f3C_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct Obj80439330_f3C { Obj80439330_f3C_MEMBERS };
#define T_fn_80370FD8_var_r3_MEMBERS \
    u8 p0[0x28]; \
    struct T_fn_80370FD8_var_r3 *f28;
struct T_fn_80370FD8_var_r3 { T_fn_80370FD8_var_r3_MEMBERS };
#define T_fn_80370FFC_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_fn_80370FFC_arg1 { T_fn_80370FFC_arg1_MEMBERS };
#define T_fn_8037158C_arg1_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    s32 *f44;
struct T_fn_8037158C_arg1 { T_fn_8037158C_arg1_MEMBERS };
#define T_fn_8037195C_temp_r4_MEMBERS \
    u8 p0[0x2C]; \
    struct T_fn_8037195C_temp_r4 *f2C;
struct T_fn_8037195C_temp_r4 { T_fn_8037195C_temp_r4_MEMBERS };
#define T_fn_80371F58_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_80371F58_arg1 { T_fn_80371F58_arg1_MEMBERS };
#define T_fn_80372128_temp_r7_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80372128_temp_r7_f4 *f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x10]; \
    s32 f20;
struct T_fn_80372128_temp_r7 { T_fn_80372128_temp_r7_MEMBERS };
#define T_fn_80372128_temp_r7_f4_MEMBERS \
    u8 p0[0x3C]; \
    struct T_fn_80372128_temp_r7_f4_f3C *f3C;
struct T_fn_80372128_temp_r7_f4 { T_fn_80372128_temp_r7_f4_MEMBERS };
#define T_fn_80372128_temp_r7_f4_f3C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x58]; \
    s32 f60;
struct T_fn_80372128_temp_r7_f4_f3C { T_fn_80372128_temp_r7_f4_f3C_MEMBERS };
#define T_fn_803721C4_temp_r4_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C;
struct T_fn_803721C4_temp_r4 { T_fn_803721C4_temp_r4_MEMBERS };
#define T_fn_80372228_o1_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80372228_o1_f8 *f8;
struct T_fn_80372228_o1 { T_fn_80372228_o1_MEMBERS };
#define T_fn_80372228_o1_f8_MEMBERS \
    void *f0; \
    void *f4;
struct T_fn_80372228_o1_f8 { T_fn_80372228_o1_f8_MEMBERS };
#define T_fn_8037195C_temp_r4_f3C_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037195C_temp_r4 *f18;
struct T_fn_8037195C_temp_r4_f3C { T_fn_8037195C_temp_r4_f3C_MEMBERS };
#define T_803709B8_21_MEMBERS \
    u8 p0[0xE4]; \
    s32 fE4;
struct T_803709B8_21 { T_803709B8_21_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

u32 IzFourCC(u32);

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct CollVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} CollVec4;

M2C_UNK HyError(s32, s32);

void IzFree(s32, s32);
void *GnkNew(s32);

M2C_UNK GnkDelete(void *);

f32 IzFSqrt(f32 farg0);

#pragma optimization_level 3 /* kept (removing it changes the object): per-function optimisation level; no C form reproduces it */

M2C_UNK HyBase_dtor(void *, s32);

extern void * HyTexCapture_vtbl[];

void *IzMalloc(s32,s32);

void *HyTexSurface_ctor(HyTexSurface *arg0, s32 arg1, s32 arg2) {
    extern void * HyTexSurface_vtbl[];
    extern S80370FD8 *gHyTexSystem;
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyError(s32, s32);
    void *HyTexUnit_ctor2(void *, void *, s32, s32);
    S80370FD8 *resource;
    HyTexUnit *child;

    HyBase_ctor(arg0, 0);
    arg0->f10 = HyTexSurface_vtbl;
    arg0->f0 = SWV_FOURCC(0x46535448);
    arg0->f3C = 0;
    if (arg0->f4 & 0x40000000) {
        return arg0;
    }
    resource = gHyTexSystem;
    if (resource == NULL) {
        HyError(3, 0x18);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    child = (HyTexUnit *)(GnkNew(0xE8));
    if (child != NULL) {
        child = (HyTexUnit *)(HyTexUnit_ctor2(child, resource, arg1, arg2));
    }
    arg0->f3C = (s32)(child);
    if (child == NULL) {
        HyError(3, 0x24);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    if (child->f4 & 0x40000000) {
        HyError(3, 0x24);
        SWV_VDELETE(((IzBaseV *)arg0->f3C));
        arg0->f3C = 0;
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    child->f38++;
    arg0->f1C = 1;
    arg0->f4 |= 0x20000000;
    return arg0;
}

#pragma use_lmw_stmw on
void *HyTexSurface_ctor2(HyTexSurface *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6){
extern void * HyTexSurface_vtbl[];
M2C_UNK HyBase_ctor(void*,s32);

void *HyTexUnit_ctor3(void*,void*,s32,s32,s32,s32,s32,s32);
extern S80370FD8 *gHyTexSystem;
S80370FD8 *resource;
HyTexUnit *child;
HyBase_ctor(arg0,0);
arg0->f10=HyTexSurface_vtbl;
arg0->f0= SWV_FOURCC(0x46535448);
arg0->f3C=0;
if(arg0->f4&0x40000000)return arg0;
resource=gHyTexSystem;
if(!resource){HyError(3,0x18);arg0->f4|=0x40000000;return arg0;}
child=(HyTexUnit *)(GnkNew(0xE8));
if(child)child=(HyTexUnit *)(HyTexUnit_ctor3(child,resource,arg1,arg2,arg3,arg4,arg5,arg6));
arg0->f3C= (s32)(child);
if(!child){HyError(3,0x24);arg0->f4|=0x40000000;return arg0;}
if(child->f4&0x40000000){
HyError(3,0x24);
SWV_VDELETE(((IzBaseV *)arg0->f3C));
arg0->f3C=0;
arg0->f4|=0x40000000;return arg0;
}
child->f38++;
arg0->f1C=1;
arg0->f4|=0x20000000;
return arg0;
}

void *HyTexSurface_ctor3(HyTexSurface *arg0, s32 arg1) {
    extern void * HyTexSurface_vtbl[];
    extern S80370FD8 *gHyTexSystem;
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyError(s32, s32);
    void *GnkNew(s32);
    void *HyTexUnit_ctor(void *, void *, s32);
    S80370FD8 *owner;
    HyTexUnit *obj;

    HyBase_ctor(arg0, 0);
    arg0->f10 = HyTexSurface_vtbl;
    arg0->f0 = SWV_FOURCC(0x46535448);
    arg0->f3C = 0;
    if (arg0->f4 & 0x40000000) {
        return arg0;
    }
    owner = gHyTexSystem;
    if (owner == NULL) {
        HyError(3, 0x18);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    obj = (HyTexUnit *)(GnkNew(0xE8));
    if (obj != NULL) {
        obj = (HyTexUnit *)(HyTexUnit_ctor(obj, owner, ((S80370ED0 *)((void *) arg1))->f3C));
    }
    arg0->f3C = (s32)(obj);
    if (obj == NULL) {
        HyError(3, 0x24);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    if (obj->f4 & 0x40000000) {
        HyError(3, 0x24);
        SWV_VDELETE(((IzBaseV *)arg0->f3C));
        arg0->f3C = 0;
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    obj->f38++;
    arg0->f1C = 1;
    arg0->f4 |= 0x20000000;
    return arg0;
}
void *HyTexSurface_dtor(HyTexSurface *arg0, s32 arg1) {
    extern void * HyTexSurface_vtbl[];
    Obj80439330_f3C *ref;
    s32 count;

    if (arg0 != NULL) {
        ref = (Obj80439330_f3C *)(arg0->f3C);
        arg0->f10 = HyTexSurface_vtbl;
        if (ref != NULL) {
            count = ref->f38 - 1;
            ref->f38 = count;
            if (count <= 0) {
                SWV_VDELETE(((IzBaseV *)arg0->f3C));
            }
            arg0->f3C = 0;
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 HyTexSurface_Load(S80370ED0 *arg0, s32 arg1) {
    M2C_UNK HyError(s32, s32);
    s32 HyTexUnit_Load(s32, s32);
    s32 handle = arg0->f3C;

    if (handle == 0) {
        HyError(3, 0x31);
        return 0;
    }
    return HyTexUnit_Load(handle, arg1);
}

void HyTexSurface_Slot10(void) {

}

void HyTexSurface_Slot0C(void) {

}

s32 HyTex_InitSystem(void) {
    M2C_UNK HyPaletteSystem_InitSystem();
    extern s32 gHyTexUnitSerial;
    extern s32 lbl_80570A24;
    extern S80370FD8 *gHyTexSystem;

    lbl_80570A24 = 0xA;
    gHyTexUnitSerial = 0;
    gHyTexSystem = (S80370FD8 *)NULL;
    return HyPaletteSystem_InitSystem();
}

void HyTex_ExitSystem(void) {
    M2C_UNK HyPaletteSystem_ExitSystem();
    HyPaletteSystem_ExitSystem();
}

s32 HyTexSystem_GetUnitCount(void) {
    M2C_UNK HyError(s32, s32);
    extern S80370FD8 *gHyTexSystem;
    s32 result = 0;

    if (gHyTexSystem != NULL) {
        result = gHyTexSystem->f38;
    } else {
        HyError(3, 0x18);
    }
    return result;
}

s32 HyTexSystem_GetUnit(s32 arg0) {
    M2C_UNK HyError(s32, s32);
    s32 HyTexSystem_GetUnitByIndex(S80370FD8 *, s32);
    extern S80370FD8 *gHyTexSystem;
    s32 result = 0;

    if (gHyTexSystem != NULL) {
        result = HyTexSystem_GetUnitByIndex((S80370FD8 *)gHyTexSystem, arg0);
    } else {
        HyError(3, 0x18);
    }
    return result;
}

s32 HyTexSystem_GetUnitByIndex(S80370FD8 *arg0, s32 arg1);

s32 HyTexSystem_GetUnitByIndex(S80370FD8 *arg0, s32 arg1) {
    T_fn_80370FD8_var_r3 *var_r3;

    var_r3 = arg0->f18;
    while (var_r3 != NULL && arg1 != 0) {
        var_r3 = var_r3->f28;
        arg1--;
    }
    return (s32) var_r3;
}

#pragma push
static inline u32 SwapU32_80370FFC(u32 x) { return SWV_SWAP32(x, ((x>>24)|((x>>8)&0xFF00))|((x<<24)|((x<<8)&0xFF0000))); }
static inline u32 SwapU32p_80370FFC(u32 *p) { return SwapU32_80370FFC(*p); }

void *HyTexture_ctor(HyTexture *arg0,T_fn_80370FFC_arg1 *arg1,s32 arg2){
 M2C_UNK HyBase_ctor(void*,s32);
 M2C_UNK HyError(s32,s32);
 void *IzMalloc(s32,s32);
 void *GnkNew(s32);
 void *HyTexUnit_ctor2(void*,void*,s32,s32);
 extern void * HyTexture_vtbl[];extern S80370FD8 *gHyTexSystem;
 void **q; s32 i; void **p; struct { u8 *value; } source; s32 remaining; T_fn_80370FFC_arg1 *scan; s32 n; S80370FD8 *owner; HyTexUnit *obj; s32 zero;u8 *vtable;u32 tag,magic,chunk, dataSize, headerSize;
 HyBase_ctor(arg0,0);
 zero=0;vtable=(u8 *)HyTexture_vtbl;tag=0x58455448;
 arg0->f10=vtable;
 arg0->f0=tag;
 arg0->f3C=zero;
 arg0->f40=zero;arg0->f44=zero;
 if(arg0->f4&0x40000000)return arg0;
 magic=arg1->f0;
 if(magic!=IzFourCC(SWV_FOURCC(0x48544558))){HyError(3,0x1C);arg0->f4|=0x40000000;return arg0;}
 n=0;source.value=(u8*)arg1+SwapU32_80370FFC(arg1->f8);scan=(T_fn_80370FFC_arg1 *)source.value;remaining=SwapU32_80370FFC(arg1->f4);
 while(remaining>0 && (chunk=scan->f0,chunk==IzFourCC(SWV_FOURCC(0x48545346)))){
 n++; headerSize=scan->f8; dataSize=scan->f4; remaining-=SwapU32_80370FFC(dataSize)+SwapU32_80370FFC(headerSize);
 scan=(T_fn_80370FFC_arg1 *)(u8*)(SwapU32p_80370FFC(&scan->f4)+(SwapU32p_80370FFC((u32*)(((u8 *)scan)+8))+(u32)scan));
 }
 if(!n){HyError(1,0x25);return arg0;}
 p=(void**)IzMalloc(n*8,0);arg0->f40= (s32)(p);
 if(!p){HyError(3,0x20);arg0->f4|=0x40000000;return arg0;}
 p+=n;arg0->f3C=n;arg0->f44= (s32)(p);
 for(i=n;i>0;i--)*p++=0;
 owner=gHyTexSystem;
 p=((void **)arg0->f44);q=((void **)arg0->f40);
 for(i=0;i<arg0->f3C;i++,p++,q++){
 obj=(HyTexUnit *)(GnkNew(0xE8));if(obj)obj=(HyTexUnit *)(HyTexUnit_ctor2(obj,owner,(s32)source.value,arg2));
 *p=obj;
 if(!obj){HyError(3,0x21);arg0->f4|=0x40000000;return arg0;}
 if(obj->f4&0x40000000){
 HyError(3,0x24);
 SWV_VDELETE((IzBaseV*)*p);
 *p=0;
 arg0->f4|=0x40000000;return arg0;
 }
 obj->f38++;
 *q=(u8*)*p+0x14;
 source.value=(u8*)(SwapU32_80370FFC(((Vfn_80370FFC_0 *)(source.value))->f4)+(SwapU32_80370FFC(((Vfn_80370FFC_0 *)(source.value))->f8)+(u32)source.value));
 }
 arg0->f1C=1;arg0->f4|=0x20000000;
 return arg0;
}
#pragma pop

void *HyTexture_ctor2(HyTexture *arg0,void **arg1,s32 arg2) {
M2C_UNK HyBase_ctor(void *,s32);
void *IzMalloc(s32,s32);
extern void * HyTexture_vtbl[];
Obj80439330_f3C *v; void **p; s32 i; void **q; s32 zero; u8 *vtable; u32 tag;
HyBase_ctor(arg0,0);
zero=0;vtable=(u8 *)HyTexture_vtbl;tag=0x58455448;
arg0->f10=vtable;arg0->f0=tag;arg0->f3C=zero;
arg0->f40=zero;arg0->f44=zero;
if(arg0->f4&0x40000000)return arg0;
p=(void**)IzMalloc(arg2*8,0);arg0->f40= (s32)(p);
if(!p){HyError(3,0x20);arg0->f4|=0x40000000;return arg0;}
p+=arg2;arg0->f3C=arg2;arg0->f44= (s32)(p);
for(i=arg2;i>0;i--) *p++=0;
p=((void **)arg0->f44);q=((void **)arg0->f40);
for(i=0;i<arg0->f3C;arg1++,i++,p++,q++){
*p=((Vfn_8037139C_0 *)(*arg1))->f3C;v=(Obj80439330_f3C *)(*p);
if(!v){HyError(3,0x31);arg0->f4|=0x40000000;return arg0;}
v->f38++;
*q=(u8*)*p+0x14;
}
arg0->f1C=1;arg0->f4|=0x20000000;
return arg0;
}
void *HyTexture_ctor3(HyTexture *arg0,T_fn_8037158C_arg1 *arg1){
 M2C_UNK HyBase_ctor(void*,s32);
 M2C_UNK HyError(s32,s32);
 void *IzMalloc(s32,s32);
 void *GnkNew(s32);
 void *HyTexUnit_ctor(void*,void*,s32);
 extern void * HyTexture_vtbl[];extern S80370FD8 *gHyTexSystem;
 void **p; s32 n,i; void **q; s32 *src;S80370FD8 *owner; HyTexUnit *obj; s32 zero;u8 *vtable;u32 tag;
 HyBase_ctor(arg0,0);
 zero=0;vtable=(u8 *)HyTexture_vtbl;tag=0x58455448;
 arg0->f10=vtable;
 arg0->f0=tag;
 arg0->f3C=zero;
 arg0->f40=zero;arg0->f44=zero;
 if(arg0->f4&0x40000000)return arg0;
 n=arg1->f3C;
 p=(void**)IzMalloc(n*8,0);arg0->f40= (s32)(p);
 if(!p){HyError(3,0x20);arg0->f4|=0x40000000;return arg0;}
 p+=n;arg0->f3C=n;arg0->f44= (s32)(p);
 for(i=n;i>0;i--)*p++=0;
 owner=gHyTexSystem;
 p=((void **)arg0->f44);q=((void **)arg0->f40);src=arg1->f44;
 for(i=0;i<arg0->f3C;src++,i++,p++,q++){
 obj=(HyTexUnit *)(GnkNew(0xE8));if(obj)obj=(HyTexUnit *)(HyTexUnit_ctor(obj,owner,*src));
 *p=obj;
 if(!obj){HyError(3,0x21);arg0->f4|=0x40000000;return arg0;}
 if(obj->f4&0x40000000){
 HyError(3,0x24);SWV_VDELETE((IzBaseV*)*p);*p=0;
 arg0->f4|=0x40000000;return arg0;
 }
 obj->f38++;
 *q=(u8*)*p+0x14;
 }
 arg0->f1C=1;arg0->f4|=0x20000000;
 return arg0;
}
void *HyTexture_dtor(HyTexture *arg0, s32 arg1) {
    extern void * HyTexture_vtbl[];
    s32 i;
    IzBaseV **p;
    s32 count;

    if (arg0 != NULL) {
        arg0->f10 = HyTexture_vtbl;
        if (arg0->f40 != 0) {
            p = ((IzBaseV **)arg0->f44);
            for (i = 0; i < arg0->f3C; i++) {
                if (*p != NULL) {
                    count = ((Vfn_803717DC_0 *)(*p))->f38 - 1;
                    ((Vfn_803717DC_0 *)(*p))->f38 = count;
                    if (count <= 0) {
                        SWV_VDELETE(*p);
                    }
                }
                p++;
            }
            IzFree(arg0->f40, 0);
        }
        arg0->f3C = 0;
        arg0->f40 = 0;
        arg0->f44 = 0;
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 HyTexture_IsReady(HyTexture *arg0) {
    s32 i;

    for (i = 0; i < arg0->f3C; i++) {
        if (((T_803709B8_21 *)((void **)arg0->f44)[i])->fE4 == 0) {
            return 0;
        }
    }
    return 1;
}

void HyTexture_Slot10(void) {

}

void HyTexture_Slot0C(void) {

}

void HyTexUnit_UnlinkOwner(void *arg0) {
    struct Node {
        u8 pad0[0x18];
        struct Node *head;
        u8 pad1[0xC];
        struct Node *next;
        struct Node *prev;
        u8 pad2[0xC];
        struct Node *owner;
    } *node = (Node *)arg0;

    if (node->prev != NULL) {
        node->prev->next = node->next;
    } else {
        node->owner->head = node->next;
    }
    if (node->next != NULL) {
        node->next->prev = node->prev;
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_8037195C_temp_r4_MEMBERS \
    u8 p0[0x2C]; \
    void *f2C;
typedef struct N_fn_8037195C_temp_r4 { N_fn_8037195C_temp_r4_MEMBERS } N_fn_8037195C_temp_r4;
void HyTexUnit_LinkOwner(HyTexUnit *arg0) {
    N_fn_8037195C_temp_r4 *temp_r4;

    temp_r4 = (N_fn_8037195C_temp_r4 *)(((T_fn_8037195C_temp_r4_f3C *)(arg0->f3C))->f18);
    arg0->f28 = (s32)(temp_r4);
    if (temp_r4 != NULL) {
        temp_r4->f2C = arg0;
    }
    arg0->f2C = 0;
    ((Vfn_8037195C_0 *)((arg0->f3C)))->f18 = arg0;
}

void HyBillboardX(void *arg0, void *arg1) {
    void IzMtx_Identity(u8 *);
    void IzMtx_Concat(s32, s32, u8 *);
    void IzMtx_CopyTranslate(s32, s32, void *);
    void IzMtx_GetTrans(void *, void *);
    void IzMtx_MultVecRot(void *, void *, void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    void IzQuat_ToMtx(void *, void *);
    M2C_UNK IzVec_Cross(s32, void *, void *);
    f32 IzVec_Dot(f32 *, f32 *);
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    extern const f32 HyBillboardX_Axis[];
    extern const f32 HyBillboardX_Basis[];
    extern const f32 lbl_80575770;
    extern const f32 lbl_80575774;
    extern const f32 lbl_80575778;
    extern const f32 lbl_8057577C;
    extern const f32 lbl_80575780;
    f32 m[3][4];
    f32 rot[3][4];
    CollVec4 a;
    CollVec4 b;
    CollVec4 trans;
    CollVec4 neg;
    CollVec4 q;
    CollVec4 cross;
    f32 s;
    f32 inv;

    IzMtx_Identity((u8 *)&m);
    IzMtx_MultVecRot(&a, arg1, (u8 *)HyBillboardX_Axis);
    IzVec_Normalize(&a.x, &a.x);
    IzMtx_GetTrans(&b, arg1);
    b.y=lbl_80575770;
    IzVec_Normalize(&b.x, &b.x);
    IzMtx_MultVecRot(&b, (u8 *)HyBillboardX_Basis, &b);
    s = IzFSqrt(lbl_80575774 * (lbl_80575778 + IzVec_Dot(&a.x, &b.x)));
    if (s < lbl_8057577C) {
        IzMtx_CopyRotY(arg0, arg1, 0x8000);
        return;
    }
    inv = lbl_80575778 / s;
    IzVec_Cross((s32)&cross, &a, &b);
    q.x = cross.x * inv;
    q.y = cross.y * inv;
    q.z = cross.z * inv;
    q.w = lbl_80575780 * s;
    IzQuat_ToMtx(&rot, &q);
    IzMtx_GetTrans(&trans, arg1);
    neg.x = -trans.x;
    neg.y = -trans.y;
    neg.z = -trans.z;
    IzMtx_CopyTranslate((s32)&m, (s32)&m, &trans);
    IzMtx_Concat((s32)&m, (s32)&m, (u8 *)&rot);
    IzMtx_CopyTranslate((s32)&m, (s32)&m, &neg);
    IzMtx_Concat((s32)arg0, (s32)&m, (u8 *)arg1);
}

void HyBillboardY(void *arg0, void *arg1) {
    typedef struct { f32 x, y, z, w; } Q4;
    typedef struct { f32 m[3][4]; } M34;
    void IzMtx_Identity(u8 *);
    void IzMtx_Concat(s32, s32, u8 *);
    void IzMtx_CopyTranslate(s32, s32, void *);
    void IzMtx_GetTrans(void *, void *);
    void IzMtx_MultVecRot(void *, void *, void *);
    void IzMtx_CopyRotZ(void *, void *, s32);
    void IzQuat_ToMtx(void *, void *);
    M2C_UNK IzVec_Cross(s32, void *, void *);
    f32 IzVec_Dot(f32 *, f32 *);
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    extern const f32 HyBillboardY_Axis[];
    extern const f32 HyBillboardY_Basis[];
    extern const f32 lbl_80575770;
    extern const f32 lbl_80575774;
    extern const f32 lbl_80575778;
    extern const f32 lbl_8057577C;
    extern const f32 lbl_80575780;
    M34 m;
    M34 rot;
    Q4 a;
    Q4 b;
    Q4 trans;
    Q4 neg;
    Q4 q;
    Q4 cross;
    f32 s;
    f32 inv;
    IzMtx_Identity((u8 *)&m);
    IzMtx_MultVecRot(&a, arg1, (u8 *)HyBillboardY_Axis);
    IzVec_Normalize(&a.x, &a.x);
    IzMtx_GetTrans(&b, arg1);
    b.x = lbl_80575770;
    IzVec_Normalize(&b.x, &b.x);
    IzMtx_MultVecRot(&b, (u8 *)HyBillboardY_Basis, &b);
    s = IzFSqrt(lbl_80575774 * (lbl_80575778 + IzVec_Dot(&a.x, &b.x)));
    if (s < lbl_8057577C) {
        IzMtx_CopyRotZ(arg0, arg1, 0x8000);
        return;
    }
    inv = lbl_80575778 / s;
    IzVec_Cross((s32)&cross, &a, &b);
    q.x = cross.x * inv;
    q.y = cross.y * inv;
    q.z = cross.z * inv;
    q.w = lbl_80575780 * s;
    IzQuat_ToMtx(&rot, &q);
    IzMtx_GetTrans(&trans, arg1);
    neg.x = -trans.x;
    neg.y = -trans.y;
    neg.z = -trans.z;
    IzMtx_CopyTranslate((s32)&m, (s32)&m, &trans);
    IzMtx_Concat((s32)&m, (s32)&m, (u8 *)&rot);
    IzMtx_CopyTranslate((s32)&m, (s32)&m, &neg);
    IzMtx_Concat((s32)arg0, (s32)&m, (u8 *)arg1);
}

void HyBillboardZ(void *arg0, void *arg1) {
    typedef struct { f32 x, y, z, w; } Q4;
    typedef struct { f32 m[3][4]; } M34;
    void IzMtx_Identity(u8 *);
    void IzMtx_Concat(s32, s32, u8 *);
    void IzMtx_CopyTranslate(s32, s32, void *);
    void IzMtx_GetTrans(void *, void *);
    void IzMtx_MultVecRot(void *, void *, void *);
    void IzMtx_CopyRotX(void *, void *, s32);
    void IzQuat_ToMtx(void *, void *);
    M2C_UNK IzVec_Cross(s32, void *, void *);
    f32 IzVec_Dot(f32 *, f32 *);
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    extern const f32 HyBillboardZ_Axis[];
    extern const f32 lbl_80575774;
    extern const f32 lbl_80575778;
    extern const f32 lbl_8057577C;
    extern const f32 lbl_80575780;
    M34 m;
    M34 rot;
    Q4 a;
    Q4 b;
    Q4 trans;
    Q4 neg;
    Q4 q;
    Q4 cross;
    f32 s;
    f32 inv;

    IzMtx_Identity((u8 *)&m);
    IzMtx_MultVecRot(&a, arg1, (u8 *)HyBillboardZ_Axis);
    IzVec_Normalize(&a.x, &a.x);
    IzMtx_GetTrans(&b, arg1);
    IzVec_Normalize(&b.x, &b.x);
    s = IzFSqrt(lbl_80575774 * (lbl_80575778 + IzVec_Dot(&a.x, &b.x)));
    if (s < lbl_8057577C) {
        IzMtx_CopyRotX(arg0, arg1, 0x8000);
        return;
    }
    inv = lbl_80575778 / s;
    IzVec_Cross((s32)&cross, &a, &b);
    q.x = cross.x * inv;
    q.y = cross.y * inv;
    q.z = cross.z * inv;
    q.w = lbl_80575780 * s;
    IzQuat_ToMtx(&rot, &q);
    IzMtx_GetTrans(&trans, arg1);
    neg.x = -trans.x;
    neg.y = -trans.y;
    neg.z = -trans.z;
    IzMtx_CopyTranslate((s32)&m, (s32)&m, &trans);
    IzMtx_Concat((s32)&m, (s32)&m, (u8 *)&rot);
    IzMtx_CopyTranslate((s32)&m, (s32)&m, &neg);
    IzMtx_Concat((s32)arg0, (s32)&m, (u8 *)arg1);
}

void HyVecSub(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzVec_Sub(void *, s32, s32);
    IzVec_Sub(arg0, arg1, arg2);
}

f32 HyVecLength3(f32 farg0, f32 farg1, f32 farg2) {
    f32 IzFSqrt(f32);
    return IzFSqrt((farg2 * farg2) + ((farg0 * farg0) + (farg1 * farg1)));
}

f32 HyVecLength(void *arg0) {
    f32 IzVec_Length(void *);
    return IzVec_Length(arg0);
}

#pragma dont_inline on

void HyVecToAngles(HyTexSurface *arg0, f32 farg0, f32 farg1, f32 farg2) {
    s32 IzAtan2Idx(f32, f32);
    extern const f32 lbl_80575770;

    arg0->f4 = IzAtan2Idx(farg0, farg2);
    farg2 = HyVecLength3(farg0, lbl_80575770, farg2);
    arg0->f0 = -IzAtan2Idx(farg1, farg2);
    arg0->f8 = 0;
}

void HyVecToAnglesV(HyTexSurface *arg0,T_fn_80371F58_arg1 *arg1) {
    void HyVecToAngles(HyTexSurface *, f32, f32, f32);

    HyVecToAngles(arg0, arg1->f0, arg1->f4, arg1->f8);
}

void HyPointsToAngles(HyTexSurface *arg0, s32 arg1, s32 arg2) {
    f32 sp8[3];

    HyVecSub(sp8, arg2, arg1);
    HyVecToAngles(arg0, sp8[0], sp8[1], sp8[2]);
}

#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void HyPointAlongDir(M2C_UNK *arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    const f32 *pos = (const f32 *)arg1;
    f32 *out = (f32 *)arg0;
    f32 sp8[3];
    f32 x;
    f32 y;
    f32 t;

    HyVecSub(sp8, arg2, arg1);
    IzVec_Normalize(sp8, sp8);
    t = sp8[0];
    x = pos[0];
    y = pos[1];
    t = t * farg0 + x;
    x = pos[2];
    out[0] = t;
    t = sp8[1];
    y = t * farg0 + y;
    out[1] = y;
    y = sp8[2];
    x = y * farg0 + x;
    out[2] = x;
}

s32 HyCalcScreenTexSize(s32 *arg0, u32 *arg1, u32 arg2) {
    M2C_UNK __cvt_fp2unsigned(register double);
    f32 HySystem_GetScreenWidth(void);
    f32 HySystem_GetScreenHeight(void);
    s32 HySystem_GetViewMode(void);
    u32 width;
    u32 height;
    u32 align;
    u32 size;

    width = __cvt_fp2unsigned(HySystem_GetScreenWidth());
    height = __cvt_fp2unsigned(HySystem_GetScreenHeight());
    if (HySystem_GetViewMode() == 0) {
        height >>= 1;
    }
    arg2 &= 0xFF;
    if (arg2 == 0x13) {
        align = 4;
        size = width * ((height + 0x1F) & ~0x1F) * 4;
    } else if (arg2 == 0x11) {
        align = 2;
        size = width * ((height + 0x3F) & ~0x3F) * 2;
    } else {
        *arg1 = 0;
        *arg0 = 0;
        return 0;
    }
    width = (width + 0x3F) >> 6;
    *arg0 = 0x400;
    size += (width + 1) << 13;
    size /= align;
    *arg1 = size >> 10;
    return 1;
}

s32 HyEnv_StencilVolumeCallback1(S80372128 *arg0) {
    M2C_UNK IzScreenFx_Begin(u32, s32, M2C_UNK, s32, s32);
    T_fn_80372128_temp_r7_f4_f3C *temp_r3;
    T_fn_80372128_temp_r7 *temp_r7;

    temp_r7 = (T_fn_80372128_temp_r7 *)(*arg0->f8);
    temp_r3 = temp_r7->f4->f3C;
    temp_r3->f4 = (s32) (temp_r3->f4 | 0x2000);
    IzScreenFx_Begin((u32) (temp_r3->f60 + 0x1F) >> 5U, temp_r7->f8, 1, temp_r7->f20, temp_r7->fC);
    return 1;
}

s32 HyEnv_StencilVolumeCallback2(S80372184 *arg0) {
    M2C_UNK IzScreenFx_End(u32 **);
    M2C_UNK IzScreenFx_BeginMask(s32);
    u32 **temp_r3;
    u32 *temp_r31;

    temp_r3 = arg0->f8;
    temp_r31 = *temp_r3;
    IzScreenFx_End(temp_r3);
    IzScreenFx_BeginMask(((u32) *temp_r31 >> 0x10U) & 1);
    return 1;
}

s32 HyEnv_StencilVolumeCallback3(S80372128 *arg0) {
    M2C_UNK IzScreenFx_EndMask();
    M2C_UNK IzScreenFx_DrawColor(f32 *);
    f32 sp8[4];
    T_fn_803721C4_temp_r4 *temp_r4;

    temp_r4 = (T_fn_803721C4_temp_r4 *)(*arg0->f8);
    if ((u8) temp_r4->f0 == 1) {
        sp8[3] = temp_r4->f1C;
        sp8[0] = temp_r4->f10;
        sp8[1] = temp_r4->f14;
        sp8[2] = temp_r4->f18;
        IzScreenFx_DrawColor(sp8);
    }
    IzScreenFx_EndMask();
    return 1;
}

s32 HyEnv_AddStencilVolume(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,S80370ED0 *arg5, f32 *arg6) {
    typedef struct {
        s32 a0;
        void *a4;
        s32 a8;
        s32 aC;
        f32 v[4];
        s32 a20;
    } Blk;
    s32 HyTexUnit_GetFormat(const s32 *arg0);
    s32 HyFrameAlloc(s32);
    void *HyEnv_AddEntry(s32, s32, s32);
    M2C_UNK HyError(s32, s32);
    u32 type;
    s32 kind;
    Blk *buf;
    T_fn_80372228_o1 *o1;
    T_fn_80372228_o1 *o2;
    T_fn_80372228_o1 *o3;

    if (arg5->f3C != 0) {
        type = HyTexUnit_GetFormat((const long *)(arg5->f3C));
        if ((type & 0xFF000000) == 0xF3000000) {
            if ((u8)type == 0x13) {
                kind = 0;
            } else if ((u8)type == 0x11) {
                kind = 1;
            } else {
                goto fail;
            }
            buf = (Blk *)HyFrameAlloc(0x6C);
            if (buf == NULL) {
                return 0;
            }
            o1 = (T_fn_80372228_o1 *)(HyEnv_AddEntry(arg0, 7, 4));
            o2 = (T_fn_80372228_o1 *)(HyEnv_AddEntry(arg0, 7, 8));
            o3 = (T_fn_80372228_o1 *)(HyEnv_AddEntry(arg0, 7, 0xC));
            if (o1 == NULL || ((void *)o2) == NULL || ((void *)o3) == NULL) {
                return 0;
            }
            buf[0].a0 = arg2;
            buf[0].a4 = arg5;
            buf[0].a8 = kind;
            buf[0].aC = arg4;
            buf[0].a20 = arg3;
            buf[1].a0 = arg2;
            buf[1].a4 = arg5;
            buf[1].a8 = kind;
            buf[1].aC = arg4;
            buf[1].a20 = arg3;
            buf[2].a0 = arg2;
            buf[2].a4 = arg5;
            buf[2].a8 = kind;
            buf[2].aC = arg4;
            buf[2].a20 = arg3;
            o1->f8->f4 = (void *)HyEnv_StencilVolumeCallback1;
            o1->f8->f0 = &buf[0];
            o2->f8->f4 = (void *)HyEnv_StencilVolumeCallback2;
            o2->f8->f0 = &buf[1];
            if (arg6 != NULL) {
                buf[2].v[0] = arg6[0];
                buf[2].v[1] = arg6[1];
                buf[2].v[2] = arg6[2];
                buf[2].v[3] = arg6[3];
            }
            o3->f8->f4 = (void *)HyEnv_StencilVolumeCallback3;
            o3->f8->f0 = &buf[2];
            return 1;
        }
    }
fail:
    HyError(3, 0x60);
    return 0;
}

s32 HyPaletteSystem_InitSystem(void);

s32 HyPaletteSystem_ExitSystem(void);

s32 HyFrameAlloc(s32 arg0);

f32 HySystem_GetScreenWidth(void);

f32 HySystem_GetScreenHeight(void);

s32 HySystem_GetViewMode(void);

void * HyTexUnit_ctor(void *arg0, void *arg1, s32 arg2);

void * HyTexUnit_ctor3(void *arg0,void *arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7);

s32 HyTexUnit_Load(s32 arg0, s32 arg1);

s32 HyTexUnit_GetFormat(const s32 *arg0);

#pragma push

#pragma pop

extern const f32 lbl_80575770 = 0.0f;
extern const f32 lbl_80575774 = 2.0f;
extern const f32 lbl_80575778 = 1.0f;
extern const f32 lbl_8057577C = 0.00999999978f;
extern const f32 lbl_80575780 = 0.5f;  /* the 4 bytes after it are the padding before the next file's 8-aligned .sdata2 */

extern void HyBase_Slot1C();
extern void HyBase_Slot18();
extern void HyBase_Release();

void *HyTexSurface_vtbl[8] = {
    0, 0, &HyTexSurface_dtor, &HyTexSurface_Slot0C,
    &HyTexSurface_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};
void *HyTexture_vtbl[8] = {
    0, 0, &HyTexture_dtor, &HyTexture_Slot0C,
    &HyTexture_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};

extern const f32 HyBillboardX_Axis[4] = { 1.0f, 0.0f, 0.0f, 0.0f };
extern const f32 HyBillboardX_Basis[12] = { 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f };
extern const f32 HyBillboardY_Axis[4] = { 0.0f, 1.0f, 0.0f, 0.0f };
extern const f32 HyBillboardY_Basis[12] = { 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f };
extern const f32 HyBillboardZ_Axis[4] = { 0.0f, 0.0f, -1.0f, 0.0f };

#pragma force_active on
s32 gHyTexUnitSerial = 0;  /* 0x80570A20 */
s32 lbl_80570A24 = 0;  /* 0x80570A24 */
S80370FD8 *gHyTexSystem = 0;  /* 0x80570A28 */

} /* extern "C" */
