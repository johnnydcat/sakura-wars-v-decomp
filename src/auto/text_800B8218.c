/* Functions from 0x800B8218 to 0x800B8F94, a part of text_800B49B4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj80409D10.h"
#include "cls/Obj803EC450.h"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* S800B8900: first parameter of fn_800B8900 */
#define S800B8900_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
typedef struct S800B8900 { S800B8900_MEMBERS } S800B8900;
/* S800B8B4C: first parameter of fn_800B8B4C */
#define S800B8B4C_MEMBERS \
    u8 p0[0x110]; \
    void *f110;
typedef struct S800B8B4C { S800B8B4C_MEMBERS } S800B8B4C;
/* Obj803EC4F8: vtable lbl_803EC4F8 (auto/text_800B8218.c); ctor/dtor fn_800B8218, fn_800B82D0, fn_800B8450; alloc size 0x5C; base Obj803DFE00 */
#define Obj803EC4F8_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    s32 f38; \
    s32 f3C; \
    void *f40; \
    s32 f44; \
    s32 f48; \
    void *f4C; \
    s32 f50; \
    s32 f54; \
    f32 f58;
typedef struct Obj803EC4F8 { Obj803EC4F8_MEMBERS } Obj803EC4F8;
/* S800B88B4: pointer type inferred from use (tinf): fn_800B88B4:arg0 */
#define S800B88B4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x48]; \
    Obj803EC4D8 *f50;
typedef struct S800B88B4 { S800B88B4_MEMBERS } S800B88B4;
/* S800B8928_2: pointer type inferred from use (tinf): fn_800B8928:arg0, fn_800B8A14:temp_r0 */
#define S800B8928_2_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
typedef struct S800B8928_2 { S800B8928_2_MEMBERS } S800B8928_2;
/* S800B8D14_mgr: pointer type inferred from use (tinf): fn_800B8D14:mgr */
#define S800B8D14_mgr_MEMBERS \
    u8 p0[0x120]; \
    void *f120;
typedef struct S800B8D14_mgr { S800B8D14_mgr_MEMBERS } S800B8D14_mgr;
/* S800B8F0C_p1: pointer type inferred from use (tinf): fn_800B8F0C:arg1 */
#define S800B8F0C_p1_MEMBERS \
    u8 p0[0x30]; \
    s32 f30; \
    s32 f34;
typedef struct S800B8F0C_p1 { S800B8F0C_p1_MEMBERS } S800B8F0C_p1;
/* S800B8F0C_temp_r3: pointer type inferred from use (tinf): fn_800B8F0C:temp_r3 */
#define S800B8F0C_temp_r3_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94;
typedef struct S800B8F0C_temp_r3 { S800B8F0C_temp_r3_MEMBERS } S800B8F0C_temp_r3;
extern const f32 lbl_803B9510[];
extern const char lbl_803B9520[];
extern void *lbl_803EC4D8[];
extern void *lbl_803EC4F8[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

struct VChild {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
};

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90;
extern const f32 lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
#pragma cplusplus reset

void * fn_800A8C9C(u32 *arg0, u32 arg1);

void * fn_800ABAC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_800AC05C(void *arg0);

s32 fn_800AC12C(void *arg0);

void *fn_8000D760(s32);

M2C_UNK fn_800B6A00(void *, s32);
u8 lbl_803EC1D8[];

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_800B694C(void *arg0);

void fn_800B7230(Transform7230 *arg0);

void fn_800B7530(void);

s32 fn_800B7538(void);

void *fn_800B8218(Obj803EC4F8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    void *fn_800AEEC0();
    void fn_800B84BC(Obj803EC4F8 *);

    void *temp_r3;
    void *var_r4;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC4F8;
    arg0->f0 = 0x5250534D;
    fn_800B84BC(arg0);
    temp_r3 = fn_8001787C(0x168);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_800AEEC0(temp_r3, arg0, arg2, arg3, arg4, 0, 0);
    }
    arg0->f34 = var_r4;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *fn_800B82D0(Obj803EC4F8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_800177E8(void *, s32);
M2C_UNK fn_800179FC(s32, void *, ...);
void fn_800B84BC(Obj803EC4F8 *);

fn_800177E8(arg0,arg1);
arg0->f10=lbl_803EC4F8;
arg0->f0=0x5250534D;
fn_800B84BC(arg0);
arg0->f38=arg2;
arg0->f3C=arg3;
if(arg2==0 || arg3==0) {
fn_800179FC((s32)arg0,(void *)lbl_803B9520);
arg0->f4|=0x40000000;
return arg0;
}
arg0->f54=-1;
arg0->f58=-1.0f;
arg0->f4|=0x80000000;
return arg0;
}

void fn_800B8394(Obj803EC4F8 *arg0, s32 arg1) {
    M2C_UNK fn_8036FD1C(s32);
    M2C_UNK fn_8036FDD4(s32, f32);

    if ((arg1 != arg0->f54) && (arg0->f48 != 0)) {
        fn_8036FD1C(arg0->f48);
        fn_8036FDD4(arg0->f48, arg0->f58);
        arg0->f54 = arg1;
    }
}

void fn_800B83F4(Obj803EC4F8 *arg0, f32 farg0) {
    M2C_UNK fn_8036FDD4(s32, f32);

    if ((farg0 != arg0->f58) && (arg0->f48 != 0)) {
        fn_8036FDD4(arg0->f48, farg0);
        arg0->f58 = farg0;
    }
}

void *fn_800B8450(Obj803EC4F8 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800B84E4(Obj803EC4F8 *, void *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC4F8;
        fn_800B84E4(arg0, lbl_803EC4F8);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B84BC(Obj803EC4F8 *arg0);

void fn_800B84BC(Obj803EC4F8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    arg0->f50 = 0;
}

#pragma cplusplus on
extern "C" void fn_800B84E4(Obj803EC4F8 *arg0, void *arg1) {
    VChild *child;
    u8 *p;

    child = M2C_FIELD(arg0, VChild **, 0x34);
    if (child != NULL) {
        child->v0B();
        arg0->f34 = NULL;
    }
    if (arg0->f4C != NULL) {
        M2C_FIELD(arg0, VChild **, 0x4C)->v0B();
        arg0->f4C = NULL;
    }
    if ((VChild *)arg0->f48 != NULL) {
        ((VChild *)arg0->f48)->v03();
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    p = (u8 *)arg0->f50;
    while (p != NULL) {
        M2C_FIELD(p, s32 *, 0x110) = 0;
        p = M2C_FIELD(p, u8 **, 0x130);
    }
}

extern "C" void *fn_8036FC04(void *,s32,s32);
extern "C" void *fn_800BC7FC(void *,s32,s32);
extern "C" void fn_800B8598(Obj803EC4F8 *arg0) {

void *p,*q;
u32 flags;
if (!(arg0->f4&0x80000000) || (arg0->f4&0x40000000)) return;
switch(arg0->f44) {
default:
error:
arg0->f44=-1;
((void(*)(void*))fn_800B84E4)(arg0);
arg0->f4=(arg0->f4&0x7fffffff)|0x40000000;
return;
case 0:
if (!arg0->f34) goto stage2;
case 1:
p=arg0->f34;
flags=M2C_FIELD(p,u32*,4);
if(flags&0x80000000) return;
if((flags&0x40000000)||!(flags&0x20000000)){
fn_800179FC((s32)arg0,(char *)lbl_803B9520+0xd);goto error;
}
M2C_FIELD(arg0,void**,0x38)=((void*(*)(void*,u32,s32))fn_800A8C9C)(M2C_FIELD(p,void**,0x48),0x48535052,M2C_FIELD(p,s32*,0x4c));
p=arg0->f34;
M2C_FIELD(arg0,void**,0x3c)=((void*(*)(void*,u32,s32))fn_800A8C9C)(M2C_FIELD(p,void**,0x48),0x48544558,M2C_FIELD(p,s32*,0x4c));
++arg0->f44;
case 2:
stage2:
arg0->f44=2;
p=(void *)arg0->f38;
if(!p||!(q=(void *)arg0->f3C)||M2C_FIELD(p,u32*,0)!=0x48535052||M2C_FIELD(q,u32*,0)!=0x48544558){
fn_800179FC((s32)arg0,(char *)lbl_803B9520+0x1c);goto error;
}
if(!fn_800AC12C(p)) goto stage4;
p=fn_8001787C(0x58);
if(p) p=fn_800ABAC8(p,(s32)arg0,arg0->f38,0,0);
arg0->f40=p;
++arg0->f44;
case 3:
p=arg0->f40;
flags=M2C_FIELD(p,u32*,4);
if(flags&0x80000000) return;
if((flags&0x40000000)||!(flags&0x20000000)){
fn_800179FC((s32)arg0,(char *)lbl_803B9520+0x28);goto error;
}
arg0->f38=fn_800AC05C(p);
++arg0->f44;
case 4:
stage4:
arg0->f44=4;
p=fn_8001787C(0x48);
if(p) p=fn_800BC7FC(p,(s32)arg0,arg0->f3C);
arg0->f4C=p;
++arg0->f44;
case 5:
p=arg0->f4C;
flags=M2C_FIELD(p,u32*,4);
if(flags&0x80000000) return;
if((flags&0x40000000)||!(flags&0x20000000)){
fn_800179FC((s32)arg0,(char *)lbl_803B9520+0x32);goto error;
}
p=fn_8000D760(0x80);
if(p) {
q=arg0->f4C;
p=fn_8036FC04(p,arg0->f38,(M2C_FIELD(q,u32*,4)&0x20000000)?M2C_FIELD(q,s32*,0x3c):0);
}
M2C_FIELD(arg0,void**,0x48)=p;
++arg0->f44;
case 6:
if(arg0->f34) {
M2C_FIELD(arg0,VChild**,0x34)->v0B();
arg0->f34=0;
}
if(arg0->f40) {
delete M2C_FIELD(arg0,DelObj10**,0x40);
arg0->f40=0;
}
arg0->f4=(arg0->f4&0x7fffffff)|0x20000000;
++arg0->f44;
case 7: break;
}
}

#pragma cplusplus reset

void fn_800B88B4(S800B88B4 *arg0) {
    void fn_800B8CB0(void *);
    Obj803EC4D8 *var_r31;

    if (arg0->f4 & 0x20000000) {
        var_r31 = arg0->f50;
        while (var_r31 != NULL) {
            fn_800B8CB0(var_r31);
            var_r31 = var_r31->f130;
        }
    }
}

void fn_800B8900(S800B8900 *arg0, void *arg1) {
    void *temp_r5;

    M2C_FIELD(arg1, s32 *, 0x12C) = 0;
    M2C_FIELD(arg1, void **, 0x130) = (void *) arg0->f50;
    temp_r5 = arg0->f50;
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, void **, 0x12C) = arg1;
    }
    arg0->f50 = arg1;
}

void fn_800B8928(s32 arg0, void *arg1) {
    typedef struct Node {
        u8 pad[0x12C];
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = arg1;
    Node *next;

    if (((S800B8928_2 *)arg0)->f50 == node) {
        next = node->next;
        ((S800B8928_2 *)arg0)->f50 = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->prev = NULL;
    node->next = NULL;
}

void *fn_800B8988(Obj803EC4D8 *arg0, s32 arg1) {
    M2C_UNK fn_800B694C(void *);
    s32 fn_800B8A9C(Obj803EC4D8 *, s32);
    void fn_800B8900(S800B8900 *, void *);

    fn_800B694C(arg0);
    arg0->fF4 = 1;
    arg0->f10 = lbl_803EC4D8;
    M2C_FIELD(arg0, s32 *, 0x110) = arg1;
    arg0->f11C = 1.0f;
    arg0->f128 = 0;
    arg0->f12C = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    fn_800B8A9C(arg0, 0);
    arg0->f118 = arg0->f120;
    fn_800B8900(arg0->f110, arg0);
    return arg0;
}

void *fn_800B8A14(Obj803EC4D8 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800B6A00(void *, s32);
    void fn_800B8928(s32, void *);

    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (s32)arg0->f110;
        arg0->f10 = lbl_803EC4D8;
        if (temp_r0 != 0) {
            fn_800B8928(temp_r0, arg0);
        }
        if (arg0 != NULL) {
            fn_800B6A00(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800B8A9C(Obj803EC4D8 *arg0, s32 arg1);

s32 fn_800B8A9C(Obj803EC4D8 *arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8036FD00(s32);
    f32 fn_8036FD5C(s32);
    f32 fn_8036FD98(s32);

    void *p;

    p = arg0->f110;
    if (p == NULL) {
        return 0;
    }
    if (arg1 < 0 || arg1 >= fn_8036FD00(M2C_FIELD(p, s32 *, 0x48))) {
        fn_8000ED4C((char *)lbl_803B9520 + 0x46);
        return 0;
    }
    arg0->f114 = arg1;
    fn_800B8394(arg0->f110, arg1);
    arg0->f120 = fn_8036FD5C(M2C_FIELD(arg0->f110, s32 *, 0x48));
    arg0->f124 = fn_8036FD98(M2C_FIELD(arg0->f110, s32 *, 0x48));
    return 1;
}

s32 fn_800B8B4C(S800B8B4C *arg0) {
    s32 fn_8036FD00(s32);
    void *p;

    p = arg0->f110;
    if (p == NULL) {
        return 0;
    }
    return fn_8036FD00(M2C_FIELD(p, s32 *, 0x48));
}

void fn_800B8B6C(Obj80409D10 *arg0, f32 arg1) {
    f32 lo;
    f32 hi;
    f32 range;

    if (!(arg0->f128 & 0x4000)) {
        hi = arg0->f124;
        lo = arg0->f120;
        if (arg1 > hi) {
            arg1 = hi;
        }
        if (arg1 < lo) {
            arg1 = lo;
        }
        arg0->f118 = arg1;
        return;
    }
    hi = arg0->f124;
    range = hi - arg0->f120;
    if (range <= 0.0f) {
        arg0->f118 = hi;
        return;
    }
    while (arg1 < arg0->f120) {
        arg1 += range;
    }
    while (arg1 > arg0->f124) {
        arg1 -= range;
    }
    arg0->f118 = arg1;
}

s32 fn_800B8BF4(Obj803EC4D8 *arg0, s32 arg1) {
    s32 fn_8036FE6C(s32, s32);
    void *temp_r0;

    temp_r0 = arg0->f110;
    if (temp_r0 == NULL) {
        return 0;
    }
    fn_800B8394(temp_r0, arg0->f114);
    fn_800B83F4(arg0->f110, arg0->f118);
    return fn_8036FE6C(M2C_FIELD(arg0->f110, s32 *, 0x48), arg1);
}

s32 fn_800B8C64(Obj803EC4D8 *arg0) {
    s32 fn_8036FED0(s32, s32);

    if (arg0->f110 != NULL) {
        return fn_8036FED0(M2C_FIELD(arg0->f110, s32 *, 0x48), arg0->f114);
    }
    return 0;
}

s32 fn_800B8C88(Obj803EC4D8 *arg0, s32 arg1) {
    s32 fn_8036FEC8(s32, s32, s32);

    if (arg0->f110 != NULL) {
        return fn_8036FEC8(M2C_FIELD(arg0->f110, s32 *, 0x48), arg0->f114, arg1);
    }
    return 0;
}

void fn_800B8CB0(void *arg0);

void fn_800B8CB0(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];

    if (((Obj803EC4D8 *)arg0)->f128 & 0x8000) {
        fn_800B8B6C(arg0, ((Obj803EC4D8 *)arg0)->f11C * ((f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44)) + ((Obj803EC4D8 *)arg0)->f118);
    }
}


void fn_800B8D14(Obj803EC4D8 *arg0) {

    extern void *lbl_805709A0;
    void fn_803A0C68(void *, const f32 *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_8035E06C(void *, s32, s32);
    void fn_8036E890(void *, void *, s32, f32);
    void fn_8036E7F8(void *, s32, f32);
    Obj80439300 *obj;
    u32 color;
    S800B8D14_mgr *mgr;
    f32 c[4];

    if (arg0->f110 != NULL && ((u32)arg0->f74 >> 24) != 0) {
        obj = M2C_FIELD(arg0->f110, void **, 0x48);
        fn_800B8394(arg0->f110, arg0->f114);
        fn_800B83F4(arg0->f110, arg0->f118);
        color = arg0->f84;
        if (color != 0xFFFFFFFF) {
            c[3] = 0.00392156886f * (f32)(color >> 24);
            c[2] = 0.00392156886f * (f32)((color >> 16) & 0xFF);
            c[1] = 0.00392156886f * (f32)((color >> 8) & 0xFF);
            c[0] = 0.00392156886f * (f32)(color & 0xFF);
            obj->f74 = 1;
            fn_803A0C68((u8 *)obj + 0x5C, c);
        }
        if (arg0->f128 & 0x2000) {
            mgr = lbl_805709A0;
            fn_80363004(mgr);
            fn_80362BB0(mgr);
            fn_8035E06C(mgr->f120, -1, 0x02000000);
            fn_80362BB0(mgr);
            M2C_FIELD(mgr->f120, u8 *, 0x4C) = 4;
            if (((s32 (*)(void *))fn_800B7538)(arg0) != 0) {
                fn_8036E890(obj, (u8 *)arg0 + 0x14, 0, 0.0f);
            } else {
                fn_8036E7F8(obj, 0, 0.0f);
            }
            fn_80363074(mgr);
        } else if (((s32 (*)(void *))fn_800B7538)(arg0) != 0) {
            fn_8036E890(obj, (u8 *)arg0 + 0x14, 1, 0.0f);
        } else {
            fn_8036E7F8(obj, 1, 0.0f);
        }
        ((void (*)(void *))fn_800B7530)(arg0);
        if (color != 0xFFFFFFFF) {
            obj->f74 = 1;
            fn_803A0C68((u8 *)obj + 0x5C, lbl_803B9510);
        }
    }
}

void fn_800B8F0C(void *arg0, void *arg1, s32 arg2) {
    void fn_8039759C(void *, s32);
    s32 temp_r3;

    if (arg2 < 0 || arg2 >= fn_800B8C64(arg0)) {
        ((S800B8F0C_p1 *)arg1)->f34 = 1;
        return;
    }
    temp_r3 = fn_800B8BF4(arg0, arg2);
    ((S800B8F0C_p1 *)arg1)->f34 = ((S800B8F0C_temp_r3 *)temp_r3)->f94;
    ((S800B8F0C_p1 *)arg1)->f30 = ((S800B8F0C_temp_r3 *)temp_r3)->f90;
    fn_8039759C(arg1, temp_r3);
}

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

/* .data 803EC4D8-803EC530 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC4D8[8] = {
    0, 0, &fn_800B8A14, &fn_800B8D14,
    &fn_800B8F0C, &fn_800B8C88, &fn_800B7230, 0
};
void *lbl_803EC4F8[14] = {
    0, 0, &fn_800B8450, &fn_803ABC60,
    &fn_803ABC64, &fn_800B8598, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_800B88B4, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803B9510-803B9588 */
const f32 lbl_803B9510[4] = {
    1.0f, 1.0f, 1.0f, 1.0f
};
const char lbl_803B9520[104] = "Null Pointer\0" "Fail File Read\0" "Chunk Error\0" "Fail Melt\0" "Fail Create Texture\0[ERR] SPRITE-Action Number";
