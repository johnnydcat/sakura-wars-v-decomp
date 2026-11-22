/* Functions from 0x800DF564 to 0x800DF8CC, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803EDB08: vtable lbl_803EDB08 (auto/text_800DF564.c); ctor/dtor fn_800DF564, fn_800DF618; alloc size 0x50; base Obj803DFE00 */
#define Obj803EDB08_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C;
typedef struct Obj803EDB08 { Obj803EDB08_MEMBERS } Obj803EDB08;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803EDB08_f4C Obj803EDB08_f4C;
#define Obj803EDB08_f4C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803EDB08_f4C { Obj803EDB08_f4C_MEMBERS };
extern const char lbl_803BA678[];

extern u8 lbl_803B9758[];

extern void *lbl_803EDB08[];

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

#pragma cplusplus on
struct VAt10 { u8 pad[0x10]; virtual void v01(s32); };

#pragma cplusplus reset

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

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
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

u8 lbl_803EC7C0[];

u8 lbl_803B9758[];

const char lbl_803B9A80[];

#pragma cplusplus on

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" const f32 lbl_80571FA4;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

#pragma cplusplus reset

M2C_UNK fn_8000B2C0(s32, s32);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

s32 fn_8001941C(s32);

void *fn_800DF564(Obj803EDB08 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);

    void *temp_r3;
    void *var_r6;
    s32 zero;
    struct { u32 hi : 1; u32 rest : 31; } flags;

    fn_800177E8(arg0, arg1);
    arg0->f10 = ((M2C_UNK *)lbl_803EDB08);
    arg0->f34 = 0;
    arg0->f38 = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r6 = temp_r3;
    if (temp_r3 != NULL) {
        var_r6 = fn_8001480C(temp_r3, 0);
    }
    zero = 0;
    arg0->f3C = var_r6;
    arg0->f40 = 1;
    arg0->f44 = arg2;
    arg0->f48 = arg3;
    arg0->f4C = zero;
    M2C_FIELD(var_r6, f32 *, 0x30) = 26.0f;
    M2C_FIELD(var_r6, f32 *, 0x34) = 12.0f;
    *(u32 *) &flags = zero;
    flags.hi = 1;
    arg0->f4 = *(u32 *) &flags;
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" void *fn_800DF618(Obj803EDB08 *arg0, s32 arg1) {
    
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f3C;
        arg0->f10 = ((M2C_UNK *)lbl_803EDB08);
        if (temp_r0 != NULL) {
            ((VAt10 *) temp_r0)->v01(1);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_800DF6A4(Obj803EDB08 *arg0) {
 M2C_UNK fn_80011D50(s32,s32,s32); M2C_UNK fn_8001941C(M2C_UNK);
 void *fn_8001787C(s32); void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
 s32 fn_80011D9C(void); M2C_UNK fn_80011D88(s32); s32 fn_8000B214(s32,s32);
 M2C_UNK fn_80011DC0(s32,f32); s32 fn_80011DA4(void); M2C_UNK fn_8000B2C0(s32,s32); M2C_UNK fn_80011D80(void);
 
 void *p; u32 inputFlags; u32 inputMask; u32 flags; u32 startFlags;
 switch(arg0->f34) {
 case 0:
 if(!(arg0->f4&0x10000000)) return;
 startFlags=*(volatile u32 *)((u8 *)arg0+4); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 arg0->f34=1;
 arg0->f4=(startFlags|0x80000000)&~0x30000000;
 arg0->f38=0;
 case 1:
 if(++arg0->f38<10) break;
 if(arg0->f40) fn_80011D50(arg0->f44,1,0);
 else fn_80011D50(arg0->f48,1,0);
 fn_8001941C(1);
 if(!((void *)arg0->f4C)) {
 p=fn_8001787C(0x80); if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA678,lbl_803BA678+13,3);
 arg0->f4C= (s32)(p);
 }
 arg0->f34=2; arg0->f38=0;
 case 2:
 if(!(((Obj803EDB08_f4C *)((void *)arg0->f4C))->f4&0x20000000)) break;
 if(!fn_80011D9C()) break;
 flags=arg0->f4;
 arg0->f34=3;
 arg0->f4=flags|0x20000000;
 case 3:
 if(!(arg0->f4&0x10000000)) break;
 fn_80011D88(0);
 if(arg0->f40) arg0->f40=0; else arg0->f40=1;
 arg0->f34=4;
 case 4:
 inputFlags=M2C_FIELD(arg0->f3C,s32 *,0x54);
 if(inputFlags&0x1000000) goto cancel;
 inputMask=0x41000;
 if(!(inputFlags&inputMask)) goto normal;
 cancel: {
 fn_8000B214(arg0->f4C,0); fn_80011DC0(-960,1.5f);
 arg0->f38=12; arg0->f34=5;
 } break;
 normal: if(fn_80011DA4()) arg0->f34=6;
 break;
 case 5:
 if(--arg0->f38>0) break;
 fn_8000B2C0(arg0->f4C,0); arg0->f34=6;
 case 6:
 fn_80011D80(); arg0->f34=7;
 case 7:
 flags=arg0->f4;
 arg0->f34=0;
 arg0->f4=(flags&~0x10000000)&~0x80000000;
 break;
 }
}

extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803EDB08[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800DF618, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800DF6A4, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

/* .rodata 803BA678-803BA698 */
const char lbl_803BA678[32] = "def+IF/TITLE\0" "blackout.dia";
