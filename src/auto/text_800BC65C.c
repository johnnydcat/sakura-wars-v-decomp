/* Functions from 0x800BC65C to 0x800BE6E0, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803EC830.h"
/* structs of this unit (struct conversion, hgen) */
/* S800BCDF0: first parameter of fn_800BCDF0 */
#define S800BCDF0_MEMBERS \
    u8 p0[0xF8]; \
    s32 fF8;
typedef struct S800BCDF0 { S800BCDF0_MEMBERS } S800BCDF0;
/* S800BCF58: first parameter of fn_800BCF58 */
#define S800BCF58_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S800BCF58 { S800BCF58_MEMBERS } S800BCF58;
/* S800BD5F4: first parameter of fn_800BD5F4 */
#define S800BD5F4_MEMBERS \
    u8 p0[0x34]; \
    u16 f34; \
    u16 f36; \
    u8 p38[0x40]; \
    s32 f78; \
    u8 p7C[0x8]; \
    s32 f84; \
    s32 f88;
typedef struct S800BD5F4 { S800BD5F4_MEMBERS } S800BD5F4;
/* S800BD600: first parameter of fn_800BD600 */
#define S800BD600_MEMBERS \
    u8 p0[0x78]; \
    s32 f78;
typedef struct S800BD600 { S800BD600_MEMBERS } S800BD600;
/* S800BD848: first parameter of fn_800BD848 */
#define S800BD848_MEMBERS \
    u8 p0[0x74]; \
    s32 f74;
typedef struct S800BD848 { S800BD848_MEMBERS } S800BD848;
/* S800BD9F0: first parameter of fn_800BD9F0 */
#define S800BD9F0_MEMBERS \
    u8 p0[0x74]; \
    u8 *f74;
typedef struct S800BD9F0 { S800BD9F0_MEMBERS } S800BD9F0;
/* S800BDB50: first parameter of fn_800BDB50 */
#define S800BDB50_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
typedef struct S800BDB50 { S800BDB50_MEMBERS } S800BDB50;
/* Obj803EC788: vtable lbl_803EC788 (auto/text_800BC65C.c); ctor/dtor fn_800BC744, fn_800BC7FC, fn_800BC884; alloc size 0x48; base Obj803DFE00 */
#define Obj803EC788_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    void *f38; \
    void *f3C; \
    s32 f40; \
    s32 f44;
typedef struct Obj803EC788 { Obj803EC788_MEMBERS } Obj803EC788;
/* Obj803EC7C0: vtable lbl_803EC7C0 (auto/text_800BC65C.c); ctor/dtor fn_800BCC64, fn_800BCD20; alloc size 0x10C; base Obj803DFE00 */
#define Obj803EC7C0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0xC0]; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    void *f108;
typedef struct Obj803EC7C0 { Obj803EC7C0_MEMBERS } Obj803EC7C0;
/* Obj803EC7F8: vtable lbl_803EC7F8 (auto/text_800BC65C.c); ctor/dtor fn_800BD45C, fn_800BD524; alloc size 0x9C; base Obj803DFE00 */
#define Obj803EC7F8_MEMBERS \
    Obj803DFE00_MEMBERS \
    u16 f34; \
    u16 f36; \
    u8 p38[0x3C]; \
    s32 f74; \
    s32 f78; \
    u8 f7C; \
    u8 f7D; \
    u8 f7E; \
    u8 p7F[0x1]; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    void *f8C; \
    s32 f90; \
    void *f94; \
    s32 f98;
typedef struct Obj803EC7F8 { Obj803EC7F8_MEMBERS } Obj803EC7F8;
extern const char lbl_803B96E8[];
extern const char lbl_803B9708[];
extern void *lbl_803EC788[];
extern void *lbl_803EC7C0[];
extern void *lbl_803EC7F8[];
extern void *lbl_803EC830[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

extern u8 lbl_8056F4B0[8];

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

#pragma pack(push, 2)
typedef struct BDRecordPart { u32 values[7]; u16 tail; } BDRecordPart;
typedef struct BDRecord { u16 a,b; BDRecordPart parts[2]; } BDRecord;

M2C_UNK fn_8037D388(s32, s32, s32);

typedef union ScriptValue { u64 value; u32 words[2]; } ScriptValue;

#pragma cplusplus on

struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};

#pragma cplusplus reset

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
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

M2C_UNK fn_800BCF68(Obj803EC7C0 *arg0);
void fn_800BDB70(void);

void * fn_800ABAC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_800AC05C(void *arg0);

s32 fn_800AC12C(void *arg0);

void fn_80354900(u64);
s32 fn_803718D8(void *);

void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u32 fn_800B0960(void *arg0);

void * fn_800B09F4(void *arg0, u32 arg1);

s32 fn_800B8F94(void *arg0, s32 arg1);

void fn_800B9538(void *arg0);

void fn_800B95D0(void *arg0);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

void fn_800B9C4C(void *arg0);

M2C_UNK fn_800BB240(void *arg0, void *arg1);

s32 fn_800BC29C(s32 a0,s32 a1,s32 index);

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B071C();
    u8 sp8[0x10];

    fn_800B071C(sp8, arg1);
    if (arg2 < 0 || arg2 >= (s32) fn_800B0960(sp8)) {
        return 0;
    }
    fn_800B9C4C((void *) arg0);
    fn_800BB240((void *) arg0, fn_800B09F4(sp8, arg2));
    return 1;
}

void fn_800BC6DC(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800B8F94(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x1614);
    if (temp_r3 != 0) {
        fn_800B8F94(temp_r3, arg0);
    }
}

void fn_800BC71C(void) {
    void fn_800B9538(void *);
    extern s32 lbl_8056FE78;

    if (lbl_8056FE78 != 0) {
        fn_800B9538((void *) lbl_8056FE78);
    }
}

void fn_800BC730(void) {
    void fn_800B95D0(void *);
    extern s32 lbl_8056FE78;

    if (lbl_8056FE78 != 0) {
        fn_800B95D0((void *) lbl_8056FE78);
    }
}

void *fn_800BC744(Obj803EC788 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    void *fn_800AEEC0();
    void fn_800BC8F0(Obj803EC788 *);

    void *temp_r3;
    void *var_r4;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC788;
    arg0->f0 = 0x5845544D;
    fn_800BC8F0(arg0);
    temp_r3 = fn_8001787C(0x168);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_800AEEC0(temp_r3, arg0, arg2, arg3, arg4, 0, 0);
    }
    arg0->f34 = var_r4;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_800BC7FC(Obj803EC788 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800BC8F0(Obj803EC788 *);

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC788;
    arg0->f0 = 0x5845544D;
    fn_800BC8F0(arg0);
    arg0->f40 = arg2;
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_800BC884(Obj803EC788 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800BC90C(Obj803EC788 *, void *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC788;
        fn_800BC90C(arg0, lbl_803EC788);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800BC8F0(Obj803EC788 *arg0);
void fn_800BC8F0(Obj803EC788 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
}

#pragma cplusplus on
extern "C" void fn_800BC90C(Obj803EC788 *arg0, void *unused) {
 VTask *p;
 if(arg0->f44==5) {
 while(fn_803718D8(arg0->f3C)==0)
 fn_80354900(((s64)5 * ((*(u32 *)0x800000F8 / 4) / 125000))/8);
 }
 p=M2C_FIELD(arg0,VTask **,0x34);
 if(p) {p->v11(); arg0->f34=0;}
 p=M2C_FIELD(arg0,VTask **,0x38);
 if(p) {p->v11(); arg0->f38=0;}
 p=M2C_FIELD(arg0,VTask **,0x3C);
 if(p) {p->v03(); arg0->f3C=0;}
}

extern "C" void fn_800BCA14(Obj803EC788 *arg0) {

    VTask *p;
    VSlot10Arg *q;
    u32 flags;
    s32 v;
    void *obj;

    flags = arg0->f4;
    if (!(flags & 0x80000000) || (flags & 0x40000000)) return;
    switch (arg0->f44) {
    default:
    fail:
        arg0->f44 = -1;
        ((void (*)(void *)) fn_800BC90C)(arg0);
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x40000000;
        break;
    case 0:
        if (M2C_FIELD(arg0, VTask **, 0x34) == NULL) goto state2;
        /* fallthrough */
    case 1:
        p = M2C_FIELD(arg0, VTask **, 0x34);
        v = M2C_FIELD(p, u32 *, 4);
        if (v & 0x80000000) break;
        if ((v & 0x40000000) || !(v & 0x20000000)) {
            fn_800179FC((s32) arg0, (char *)lbl_803B96E8);
            goto fail;
        }
        arg0->f40 = M2C_FIELD(p, s32 *, 0x48);
        arg0->f44++;
        goto state2;
    state2:
    case 2:
        arg0->f44 = 2;
        if (fn_800AC12C((void *) arg0->f40) != 0) {
            obj = fn_8001787C(0x58);
            if (obj != NULL) {
                obj = fn_800ABAC8(obj, (s32) arg0, arg0->f40, 0, 0);
            }
            arg0->f38 = obj;
            arg0->f44++;
        } else goto state4;
        /* fallthrough */
    case 3:
        q = M2C_FIELD(arg0, VSlot10Arg **, 0x38);
        v = M2C_FIELD(q, u32 *, 4);
        if (v & 0x80000000) break;
        if ((v & 0x40000000) || !(v & 0x20000000)) {
            fn_800179FC((s32) arg0, (void *) (lbl_803B96E8 + 0xF));
            goto fail;
        }
        arg0->f40 = fn_800AC05C(q);
        arg0->f44++;
        goto state4;
    state4:
    case 4:
        arg0->f44 = 4;
        obj = fn_8000D760(0x48);
        if (obj != NULL) {
            obj = fn_80370FFC(obj, arg0->f40, arg0->f4 & 0x8000);
        }
        arg0->f3C = obj;
        if (obj == NULL) goto fail;
        arg0->f44++;
        /* fallthrough */
    case 5:
        if (fn_803718D8(arg0->f3C) == 0) break;
        p = M2C_FIELD(arg0, VTask **, 0x34);
        if (p != NULL) {
            p->v11();
            arg0->f34 = NULL;
        }
        q = M2C_FIELD(arg0, VSlot10Arg **, 0x38);
        if (q != NULL) {
            if (q != NULL) {
                q->v00(1);
            }
            arg0->f38 = NULL;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f44++;
        break;
    case 6:
        break;
    }
}

#pragma cplusplus reset

void *fn_800BCC64(Obj803EC7C0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_803AD26C(M2C_UNK *);
    M2C_UNK fn_803B0344(s32, s32);
    M2C_UNK fn_800B9868(void *, s32, s32);
    void *fn_8000D760(s32);

    u8 *end;
    u8 *p;
    void *obj;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC7C0;
    p = (u8 *) arg0 + 0x38;
    end = (u8 *) arg0 + 0xB8;
    do {
        fn_803AD26C((M2C_UNK *) p);
        p += 8;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    fn_803B0344(arg2, 0xFF);
    arg0->fF8 = 0;
    arg0->fFC = -1;
    arg0->f100 = -1;
    arg0->f104 = -1;
    obj = fn_8000D760(0xA0);
    if (obj != NULL) {
        obj = (void *) fn_800B9868(obj, 1, 1);
    }
    arg0->f108 = obj;
    return arg0;
}

#pragma cplusplus on

extern "C" void *fn_800BCD20(Obj803EC7C0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC7C0;
        fn_800BCF68(arg0);
        if (M2C_FIELD(arg0, DelObj10 **, 0x108) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0x108);
            arg0->f108 = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800BCDB8(Obj803EC7C0 *arg0) {
    M2C_UNK fn_800BCF68(Obj803EC7C0 *);

    fn_800BCF68(arg0);
    arg0->f18 = arg0->f18 | 0x80000000;
}

void fn_800BCDF0(S800BCDF0 *arg0,s32 arg1) {
M2C_UNK fn_800179FC(s32,void *,...);
M2C_UNK fn_803AD26C(M2C_UNK *);
void fn_803AD31C(void *,void *);
s32 fn_803AD36C(void *);
u64 fn_803AD6E0(void *,s32,s32);
u64 fn_803ADAB8(void *,const char *);
u64 fn_803AD888(void *,s32);

extern s32 *lbl_8056FE80;
ScriptValue it,first,value,next;
if(arg0->fF8>=16) { fn_800179FC((s32)arg0,(void *)lbl_803B9708);return; }
if(!lbl_8056FE80) { fn_800179FC((s32)arg0,(void *)(lbl_803B9708+11));return; }
fn_803AD26C((M2C_UNK *)&it);
fn_803AD31C(&it,lbl_8056FE80);
first.value=fn_803AD6E0(&it,(s32)(lbl_803B9708+0x1D),0);
it.words[0]=first.words[0];it.words[1]=first.words[1];
while(fn_803AD36C(&it)!=0xC0) {
value.value=fn_803ADAB8(&it,lbl_803B9708+0x27);
if(arg1==(s32)value.words[1]) {
u8 *entry=(u8 *)arg0+arg0->fF8*8;
M2C_FIELD(entry,u32 *,0x38)=it.words[0];
M2C_FIELD(entry,u32 *,0x3C)=it.words[1];
M2C_FIELD((u8 *)arg0+arg0->fF8*4,s32 *,0xB8)=1;
arg0->fF8++;
return;
}
next.value=fn_803AD888(&it,(s32)(lbl_803B9708+0x1D));
it.words[0]=next.words[0];it.words[1]=next.words[1];
}
M2C_FIELD((u8 *)arg0+arg0->fF8*4,s32 *,0xB8)=0;
arg0->fF8++;
}

void fn_800BCF58(S800BCF58 *arg0) {
    arg0->f4 = (s32) (arg0->f4 | 0x8000);
}

M2C_UNK fn_800BCF68(Obj803EC7C0 *arg0) {
if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x4000) {
M2C_FIELD(arg0, s32 *, 4) &= ~0x4000;
fn_800BDB70();
}
if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x2000) {
void *p = arg0->f108;
M2C_FIELD(arg0, s32 *, 4) &= ~0x2000;
fn_800B9C4C(p);
}
}

void fn_800BCFCC(Obj803EC7C0 *arg0) {
    void fn_800B9C4C(void *);
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);
    M2C_UNK fn_800BCF68(Obj803EC7C0 *);
    s32 fn_800BD29C(Obj803EC7C0 *, s32, u32, s32);
    void fn_800BDB64(s32);
    s32 fn_800BDBBC(void);
    u64 fn_803AD394(void *);
    u64 fn_803AD5E0(void *, s32);
    u64 fn_803AD6E0(void *, s32, s32);
    u64 fn_803AD7F8(void *);

    extern s32 lbl_8056FE84;
    u32 flags;
    s32 temp_r0;
    s32 var_r31;
    s32 var_r30;
    s32 temp_r29;
    s32 temp_r28;
    ScriptValue a, b, c;
    ScriptValue d, e, f, g;
    ScriptValue t0, t1, t2, t3;
    ScriptValue u0, u1, u2, u3;
    ScriptValue v0, v1, v2;

    flags = arg0->f4;
    if (flags & 0x8000) {
        if ((M2C_FIELD(M2C_FIELD(arg0->f34, void **, 0), u32 *, 4) & 0x08000000)
            || (M2C_FIELD(M2C_FIELD(arg0->f34, void **, 0), u32 *, 4) & 0x40000000)) {
            fn_800BCF68(arg0);
            return;
        }
        if ((flags & 0x4000) && (fn_800BDBBC() == 0)) {
            arg0->f4 &= ~0x4000;
        }
        temp_r0 = arg0->fF8;
        if (temp_r0 > 0) {
            if (temp_r0 == 1) {
                var_r31 = 0;
                var_r30 = M2C_FIELD(M2C_FIELD(arg0->f34, void **, 0), s32 *, 0xAC);
            } else {
                var_r31 = M2C_FIELD(M2C_FIELD(arg0->f34, void **, 0), s32 *, 0xB8);
                var_r30 = M2C_FIELD(M2C_FIELD(arg0->f34, void **, 0), s32 *, 0xBC);
            }
            if (arg0->fFC != var_r31) {
                arg0->fFC = var_r31;
                arg0->f100 = -1;
                arg0->f104 = -1;
            }
            temp_r29 = fn_800BD29C(arg0, var_r31, (u32) var_r30, (s32) (lbl_803B9708 + 0x2F));
            temp_r28 = fn_800BD29C(arg0, var_r31, (u32) var_r30, (s32) (lbl_803B9708 + 0x35));
            if (M2C_FIELD((u8 *) arg0 + var_r31 * 4, s32 *, 0xB8) != 0) {
                if (temp_r29 > arg0->f100) {
                    t0.value = fn_803AD6E0((u8 *) arg0 + var_r31 * 8 + 0x38, (s32) (lbl_803B9708 + 0x2F), temp_r29);
                    a = t0;
                    t1.value = fn_803AD5E0(&a, 0);
                    b = t1;
                    t2.value = fn_803AD7F8(&b);
                    c = t2;
                    t3.value = fn_803AD394(&c);
                    fn_800BDB64(t3.words[1]);
                    arg0->f4 |= 0x4000;
                }
                if ((lbl_8056FE84 != 0) && (temp_r28 >= 0)) {
                    u0.value = fn_803AD6E0((u8 *) ((s32) arg0 + var_r31 * 8 + 0x38), (s32) (lbl_803B9708 + 0x35), temp_r28);
                    d = u0;
                    u1.value = fn_803AD5E0(&d, 0);
                    e = u1;
                    u2.value = fn_803AD7F8(&e);
                    f = u2;
                    u3.value = fn_803AD7F8(&f);
                    g = u3;
                    if (temp_r28 > arg0->f104) {
                        v0.value = fn_803AD394(&g);
                        fn_800BC29C(M2C_FIELD(arg0, s32 *, 0x108), lbl_8056FE84, v0.words[1]);
                        v1.value = fn_803AD394(&g);
                        fn_800BC65C(M2C_FIELD(arg0, s32 *, 0x108), lbl_8056FE84, v1.words[1]);
                        arg0->f4 |= 0x2000;
                    } else {
                        v2.value = fn_803AD394(&f);
                        if (var_r30 >= (s32) v2.words[1]) {
                            arg0->f4 &= ~0x2000;
                            fn_800B9C4C((void *) M2C_FIELD(arg0, s32 *, 0x108));
                        }
                    }
                }
            }
            arg0->fFC = var_r31;
            arg0->f100 = temp_r29;
            arg0->f104 = temp_r28;
        }
    }
}

void fn_800BD298(void) {

}

s32 fn_800BD29C(Obj803EC7C0 *arg0,s32 arg1,u32 arg2,s32 arg3);
s32 fn_800BD29C(Obj803EC7C0 *arg0,s32 arg1,u32 arg2,s32 arg3) {
 s32 fn_803AD36C(void *);
 u64 fn_803AD394(void *);
 u64 fn_803AD5E0(void *,s32);
 u64 fn_803AD6E0(void *,s32,s32);
 u64 fn_803AD888(void *,s32);
 ScriptValue it, element, first, fetched, value, next;
 s32 result, index;
 if(arg1<0 || arg1>=arg0->fF8 || M2C_FIELD((u8 *)arg0+arg1*4,s32 *,0xB8)==0) return -1;
 first.value=fn_803AD6E0((u8 *)arg0+0x38+arg1*8,arg3,0);
 result=-1; index=0;
 it.words[0]=first.words[0]; it.words[1]=first.words[1];
 while(fn_803AD36C(&it)!=0xC0) {
 fetched.value=fn_803AD5E0(&it,0);
 element.words[0]=fetched.words[0]; element.words[1]=fetched.words[1];
 value.value=fn_803AD394(&element);
 if(value.words[1]<=arg2) result=index;
 next.value=fn_803AD888(&it,arg3);
 index++;
 it.words[0]=next.words[0]; it.words[1]=next.words[1];
 }
 return result;
}

s32 fn_800BD3B0(s32 *arg0, s32 arg1) {
    M2C_UNK fn_803AD26C(M2C_UNK *);
    M2C_UNK fn_803AD27C(M2C_UNK *, s32 *);
    extern s32 *lbl_8056FE80;
    extern s32 lbl_8056FE84;
    M2C_UNK sp8;

    if ((arg0 == NULL) || ((u32) (*arg0 + 0xB8B80000) != 0x534CU)) {
        return 0;
    }
    lbl_8056FE80 = arg0;
    fn_803AD26C(&sp8);
    fn_803AD27C(&sp8, lbl_8056FE80);
    lbl_8056FE84 = arg1;
    return 1;
}

void fn_800BD418(s32 arg0) {
    void *fn_8001787C(s32);
    s32 fn_800BD45C(Obj803EC7F8 *, s32);
    extern s32 lbl_8056FE88;
    void *var_r3;

    var_r3 = fn_8001787C(0x9C);
    if (var_r3 != NULL) {
        var_r3 = (void *) fn_800BD45C(var_r3, arg0);
    }
    lbl_8056FE88 = (s32) var_r3;
}

s32 fn_800BD45C(Obj803EC7F8 *arg0, s32 arg1);
s32 fn_800BD45C(Obj803EC7F8 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);

    void *temp_r3;
    void *var_r3;
    void *temp_r3_2;
    void *var_r3_2;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC7F8;
    arg0->f74 = 0;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f7D = 0;
    arg0->f7E = 1;
    arg0->f80 = 1;
    arg0->f84 = 0;
    arg0->f88 = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r3 = temp_r3;
    if (temp_r3 != NULL) {
        var_r3 = fn_8001480C(temp_r3, 0);
    }
    arg0->f8C = var_r3;
    arg0->f90 = 0;
    temp_r3_2 = fn_8000D760(0x218);
    var_r3_2 = temp_r3_2;
    if (temp_r3_2 != NULL) {
        var_r3_2 = fn_8001480C(temp_r3_2, 1);
    }
    arg0->f94 = var_r3_2;
    arg0->f98 = 0;
    arg0->f0 = 0x54435653;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    return (s32) arg0;
}

#pragma cplusplus on
extern "C" void *fn_800BD524(Obj803EC7F8 *arg0, s32 arg1) {

    DelObj10 *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, DelObj10 **, 0x8C);
        arg0->f10 = lbl_803EC7F8;
        if (obj != NULL) {
            delete obj;
            arg0->f8C = NULL;
        }
        if (M2C_FIELD(arg0, DelObj10 **, 0x94) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0x94);
            arg0->f94 = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800BD5E8(Obj803EC7F8 *arg0) {
    arg0->f78 = 0;
}

void fn_800BD5F4(void *arg0) {
    ((S800BD5F4 *)arg0)->f78 = 1;
}

void fn_800BD600(S800BD600 *arg0, s32 arg1) {
    M2C_UNK fn_802C3350(s32, M2C_UNK);
    s32 var_r31;

    var_r31 = 0;
    arg0->f78 = 3;
    do {
        fn_802C3350(var_r31, 0);
        var_r31 += 1;
    } while (var_r31 < 4);
}

void fn_800BD648(Obj803EC7F8 *arg0) {
    void fn_800BDAF4(Obj803EC7F8 *);
    M2C_UNK fn_802C3350(s32, s32);
    s32 fn_802C3460(void);
    s32 fn_8037F874(s32);
    u8 fn_8037F970(s32);
    const u32 *timing = (const u32 *)lbl_8043B210;
    s32 state;
    s32 i;
    u32 interval;
    u8 next;
    u8 round;
    u8 *entry;

    state = M2C_FIELD(arg0,s32*,0x8C);
    if (state != 0) {
        state = fn_8037F874(state);
        if (arg0->f90 == 0 && state != 0) fn_800BDAF4(arg0);
        arg0->f90 = state;
    }
    if (M2C_FIELD(arg0,s32*,0x94) != 0) {
        state = fn_8037F874(M2C_FIELD(arg0,s32*,0x94));
        if (arg0->f98 == 0 && state != 0) fn_800BDAF4(arg0);
        arg0->f98 = state;
    }
    if (fn_8037F970(M2C_FIELD(arg0,s32*,0x8C)) == 2) M2C_FIELD(arg0,u32*,0x78) = 0;
    switch (M2C_FIELD(arg0,u32*,0x78)) {
    case 1:
        arg0->f7C = 0;
        arg0->f7D = 0;
        arg0->f7E = 1;
        M2C_FIELD(arg0,u32*,0x78) = 2;
    case 2:
        interval = 6U / timing[0];
        if (interval == 0) interval = 1;
        if (arg0->f88 != 0) interval = 1;
        if (arg0->f7C % interval == 0) {
            entry = (u8 *)arg0 + arg0->f7D;
            if (lbl_8056F4B0[0] != entry[0x56] || lbl_8056F4B0[1] != entry[0x38]) {
                if (arg0->f80 != 0) {
                    if (fn_802C3460() != 0) {
                        for (i = 0; i < 4; i++) fn_802C3350(i,1);
                    } else fn_800BDAF4(arg0);
                }
            } else fn_800BDAF4(arg0);
            next = arg0->f7D + 1;
            arg0->f7D = next;
            if ((s32)next >= arg0->f34) {
                arg0->f7D = 0;
                arg0->f7E++;
                if ((s32)arg0->f7E > arg0->f36) fn_800BDAF4(arg0);
            }
        }
        arg0->f7C++;
        break;
    }
}

M2C_UNK fn_800BD848(s32 arg0, s32 arg1) {
    u32 fn_8037EF34(u32);
    u32 temp_r31;

    if (arg1 != 0) {
        temp_r31 = *(u32 *) arg1;
        if (temp_r31 == fn_8037EF34(0x41534144)) {
            ((S800BD848 *)arg0)->f74 = arg1;
        }
    }
    return 0;
}

s32 fn_800BD8AC(void *arg0, u8 *arg1) {
u32 fn_8037EF34(u32);
u16 a,b;
u32 offset;
u32 magic;
BDRecord *record;
if(arg1) {
magic=M2C_FIELD(arg1,u32*,0);
if(magic==fn_8037EF34(0x41534144)){
offset=M2C_FIELD(arg1,u32*,8);
offset=((offset>>24)|((offset>>8)&0xFF00))|((offset<<24)|((offset<<8)&0xFF0000));
record=(BDRecord*)(arg1+offset);
((Obj803EC7F8 *)arg0)->f34=record->a;
((Obj803EC7F8 *)arg0)->f36=record->b;
M2C_FIELD(arg0,BDRecordPart*,0x38)=record->parts[0];
M2C_FIELD(arg0,BDRecordPart*,0x56)=record->parts[1];
a=((Obj803EC7F8 *)arg0)->f34;
((Obj803EC7F8 *)arg0)->f34=__lhbrx(&a,0);
b=((Obj803EC7F8 *)arg0)->f36;
((Obj803EC7F8 *)arg0)->f36=__lhbrx(&b,0);
fn_800BD5F4(arg0);
((Obj803EC7F8 *)arg0)->f84=1;
return 1;
}
}
return 0;
}

s32 fn_800BD9F0(S800BD9F0 *arg0, u32 arg1) {
    s32 fn_800BD8AC(void *, u8 *);
    u32 fn_8037EF34(u32);
    u32 magic;
    u32 i;
    u32 a;
    u32 b;
    u8 *p;

    p = arg0->f74;
    if (p != NULL) {
        i = 0;
        for (;;) {
            magic = M2C_FIELD(p, u32 *, 0);
            if (magic != fn_8037EF34(0x41534144)) {
                break;
            }
            if (i != arg1) {
                b = M2C_FIELD(p, u32 *, 8);
                i++;
                a = M2C_FIELD(p, u32 *, 4);
                p = (u8 *) (((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000)))
                            + (((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000))) + (u32) p));
            } else {
                return fn_800BD8AC(arg0, p);
            }
        }
    }
    return 0;
}

void fn_800BDAA0(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        fn_800BD600(arg0, 1);
        ((Obj803EC7F8 *)arg0)->f84 = 0;
    } else {
        ((Obj803EC7F8 *)arg0)->f78 = 2;
        ((Obj803EC7F8 *)arg0)->f84 = 1;
    }
}

void fn_800BDAF4(Obj803EC7F8 *arg0);
void fn_800BDAF4(Obj803EC7F8 *arg0) {
    M2C_UNK fn_802C3350(s32, M2C_UNK);
    s32 i;

    fn_800BD5E8(arg0);
    i = 0;
    do {
        fn_802C3350(i, 0);
        i++;
    } while (i < 4);
    arg0->f88 = 0;
    arg0->f84 = 0;
}

void fn_800BDB50(S800BDB50 *arg0, s32 arg1) {
    arg0->f80 = arg1;
}

void fn_800BDB58(s32 arg0) {
    M2C_UNK fn_800BD848(s32, s32);
    extern s32 lbl_8056FE88;
    fn_800BD848(lbl_8056FE88, arg0);
}

void fn_800BDB64(s32 arg0);
void fn_800BDB64(s32 arg0) {
    s32 fn_800BD9F0(S800BD9F0 *, u32);
    extern s32 lbl_8056FE88;
    fn_800BD9F0((void *) lbl_8056FE88, arg0);
}

void fn_800BDB70(void) {
    void fn_800BDAF4(Obj803EC7F8 *);
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 != 0) {
        fn_800BDAF4((void *) lbl_8056FE88);
    }
}

void fn_800BDB84(s32 arg0) {
    void fn_800BDB50(S800BDB50 *, s32);
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 != 0) {
        fn_800BDB50((void *) lbl_8056FE88, arg0);
    }
}

void fn_800BDBA0(s32 arg0) {
    void fn_800BDAA0(void *, s32);
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 != 0) {
        fn_800BDAA0((void *) lbl_8056FE88, arg0);
    }
}

s32 fn_800BDBBC(void);
s32 fn_800BDBBC(void) {
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 == 0) {
        return 0;
    }
    return M2C_FIELD(lbl_8056FE88, s32 *, 0x84);
}

M2C_UNK fn_800BDBD8(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_800BD5F4(void *);
    u8 *p;
    u32 i;
    u32 n;

    p = (u8 *) arg0;
    M2C_FIELD(p, u16 *, 0x34) = arg1;
    M2C_FIELD(p, u16 *, 0x36) = 0;
    for (i = 0; i < 0x1E; i++) {
        M2C_FIELD(p, u8 *, 0x38 + i) = 0;
        M2C_FIELD(p, u8 *, 0x56 + i) = 0;
    }
    n = arg1;
    if (n > 0x1E) {
        n = 0x1E;
    }
    i = 0;
    while (i < n) {
        M2C_FIELD(p + i++, u8 *, 0x56) = 1;
    }
    fn_800BD5F4(p);
    M2C_FIELD(p, s32 *, 0x84) = 1;
    M2C_FIELD(p, s32 *, 0x88) = 1;
}

s32 fn_800BDDB8(s32 arg0) {
    M2C_UNK fn_800BDBD8(M2C_UNK, M2C_UNK);
    extern s32 lbl_8056FE88;

    if (lbl_8056FE88 != 0) {
        fn_800BDBD8(lbl_8056FE88, arg0);
        return 1;
    }
    return 0;
}

void *fn_800BDDF8(Obj803EC830 *arg0, s32 arg1) {
    void fn_800BE2D4(Obj803EC830 *arg0, u32 arg1, u32 arg2, u32 arg3);

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803EC830;
    arg0->f0 = 0x46415547;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = 40.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.2f;
    arg0->f1C = 1;
    arg0->f50 = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 40.0f;
    arg0->f3C = 0;
    arg0->f40 = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
    fn_800BE2D4(arg0, 1, 2, 2);
    return arg0;
}

void *fn_800BDEA8(Obj803EC830 *arg0, s32 arg1) {
    M2C_UNK fn_800BDF8C(Obj803EC830 *);
    M2C_UNK fn_8000D810(void *);

    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC830;
        fn_800BDF8C(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800BDF28(Obj803EC830 *arg0) {
    s32 fn_8000D7B8(s32);
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = arg0->f40;
    if (temp_r0 == 0) {
        return 1;
    }
    temp_r3 = fn_8000D7B8(temp_r0 * 0x10);
    arg0->f3C = temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    arg0->f1C = 0;
    return 1;
}

s32 fn_800BDF8C(Obj803EC830 *arg0);
s32 fn_800BDF8C(Obj803EC830 *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp_r0;

    temp_r0 = arg0->f3C;
    if (temp_r0 != 0) {
        fn_8000D82C(temp_r0);
        arg0->f3C = 0;
    }
    arg0->f3C = 0;
    arg0->f40 = 0;
    return 1;
}

void fn_800BDFE0(void *arg0) {
    M2C_UNK fn_800BE044();

    if (M2C_FIELD(arg0, s32 *, 0x18) == 0 && M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        fn_800BE044(arg0);
    }
}

void fn_800BE000(Obj803EC830 *arg0) {
    M2C_UNK fn_803629CC();

    if (M2C_FIELD(arg0, s32 *, 0x18) == 0 && arg0->f1C == 0 &&
        M2C_FIELD(arg0, s32 *, 0x14) != 0 && arg0->f40 != 0) {
        fn_803629CC(M2C_FIELD(arg0, s32 *, 0x14), (u8 *) arg0 + 0x3C);
    }
}

s32 fn_800BE044(Obj803EC830 *arg0);
s32 fn_800BE044(Obj803EC830 *arg0) {
    M2C_UNK fn_8035E898(s32, void *);
    f32 fn_80377728(void *, void *);
    f32 fn_80381588(s32);
    M2C_UNK fn_800BDF28(Obj803EC830 *);
    void *temp;
    f32 *ptr;
    u8 n, m;
    u8 i, j, k;
    f32 dist;
    f32 value;

    temp = (void *) M2C_FIELD(arg0->f14, s32 *, 0x24);
    if (temp == NULL) {
        return 0;
    }
    if (arg0->f50 == 0) {
        fn_8035E898((s32) temp, (u8 *) arg0 + 0x2C);
    }
    dist = fn_80377728((u8 *) temp + 0xC0, (u8 *) arg0 + 0x2C);
    value = -dist + M2C_FIELD(arg0, f32 *, 0x20);
    value = value < -1.0f ? value : -1.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = value;
    M2C_FIELD(arg0, f32 *, 0x48) = -dist - M2C_FIELD(arg0, f32 *, 0x20);
    if (arg0->f1C != 0) {
        fn_800BDF28(arg0);
    }
    ptr = M2C_FIELD(arg0, f32 **, 0x3C);
    i = 0;
    while (i < M2C_FIELD(arg0, u8 *, 0x57)) {
        M2C_FIELD(ptr, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0x24);
        switch (i % M2C_FIELD(arg0, u8 *, 0x56)) {
        case 0:
            M2C_FIELD(ptr, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(ptr, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0x28);
            break;
        case 1:
            M2C_FIELD(ptr, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(ptr, f32 *, 0xC) = -M2C_FIELD(arg0, f32 *, 0x28);
            break;
        case 2:
            M2C_FIELD(ptr, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(ptr, f32 *, 0xC) = -M2C_FIELD(arg0, f32 *, 0x28);
            break;
        case 3:
            M2C_FIELD(ptr, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 0x28);
            M2C_FIELD(ptr, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0x28);
            break;
        }
        i++;
        ptr += 4;
    }
    n = M2C_FIELD(arg0, u8 *, 0x54) * M2C_FIELD(arg0, u8 *, 0x56);
    j = 0;
    ptr = M2C_FIELD(arg0, f32 **, 0x3C);
    while (j < n) {
        M2C_FIELD(ptr, f32 *, 0) =
            (M2C_FIELD(arg0, f32 *, 0x44) * fn_80381588((s32) j / (s32) M2C_FIELD(arg0, u8 *, 0x56) + 1)) / fn_80381588(M2C_FIELD(arg0, u8 *, 0x54)) < -1.0f ?
            (M2C_FIELD(arg0, f32 *, 0x44) * fn_80381588((s32) j / (s32) M2C_FIELD(arg0, u8 *, 0x56) + 1)) / fn_80381588(M2C_FIELD(arg0, u8 *, 0x54)) :
            -1.0f;
        j++;
        ptr += 4;
    }
    m = M2C_FIELD(arg0, u8 *, 0x55) * M2C_FIELD(arg0, u8 *, 0x56);
    k = 0;
    while (k < m) {
        M2C_FIELD(ptr, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x4C) * fn_80381588((s32) k / (s32) M2C_FIELD(arg0, u8 *, 0x56));
        k++;
        ptr += 4;
    }
    return 1;
}
void fn_800BE2D4(Obj803EC830 *arg0, u32 arg1, u32 arg2, u32 arg3);
void fn_800BE2D4(Obj803EC830 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    M2C_UNK fn_800BDF8C(Obj803EC830 *);
    u32 temp;

    if ((M2C_FIELD(arg0, u8 *, 0x54) != arg1) || (M2C_FIELD(arg0, u8 *, 0x55) != arg2) || (M2C_FIELD(arg0, u8 *, 0x56) != arg3)) {
        fn_800BDF8C(arg0);
        temp = arg3 * (arg1 + arg2);
        M2C_FIELD(arg0, u8 *, 0x54) = arg1;
        M2C_FIELD(arg0, u8 *, 0x55) = arg2;
        M2C_FIELD(arg0, u8 *, 0x56) = arg3;
        M2C_FIELD(arg0, u8 *, 0x57) = temp;
        arg0->f40 = (u8) temp;
        arg0->f1C = 1;
    }
}

void *fn_800BE374(void *arg0, u32 arg1, s32 arg2) {
    u32 *pa;
    u32 count;
    u32 *b;
    u32 *pb;
    s32 i;
    u32 *a;
    a = (u32 *)((u8 *)arg0 + (((M2C_FIELD(arg0, u32 *, 0x14) >> 24) | ((M2C_FIELD(arg0, u32 *, 0x14) >> 8) & 0xFF00)) | ((M2C_FIELD(arg0, u32 *, 0x14) << 24) | ((M2C_FIELD(arg0, u32 *, 0x14) << 8) & 0xFF0000))));
    b = (u32 *)((u8 *)arg0 + (((M2C_FIELD(arg0, u32 *, 0x18) >> 24) | ((M2C_FIELD(arg0, u32 *, 0x18) >> 8) & 0xFF00)) | ((M2C_FIELD(arg0, u32 *, 0x18) << 24) | ((M2C_FIELD(arg0, u32 *, 0x18) << 8) & 0xFF0000))));
    pa = a;
    pb = b;
    count = (((M2C_FIELD(arg0, u32 *, 0x10) >> 24) | ((M2C_FIELD(arg0, u32 *, 0x10) >> 8) & 0xFF00)) | ((M2C_FIELD(arg0, u32 *, 0x10) << 24) | ((M2C_FIELD(arg0, u32 *, 0x10) << 8) & 0xFF0000)));
    for (i = 0; i < count; i++) {
        if ((((*pa >> 24) | ((*pa >> 8) & 0xFF00)) | ((*pa << 24) | ((*pa << 8) & 0xFF0000))) != 0 && arg1 == (((*pb >> 24) | ((*pb >> 8) & 0xFF00)) | ((*pb << 24) | ((*pb << 8) & 0xFF0000)))) {
            if (!arg2) return (u8 *)arg0 + (((a[i] >> 24) | ((a[i] >> 8) & 0xFF00)) | ((a[i] << 24) | ((a[i] << 8) & 0xFF0000)));
            arg2 -= 1;
        }
        pa++;
        pb++;
    }
    return NULL;
}

void *fn_800BE474(void *arg0, u32 arg1) {
    u32 x;
    u32 *p;
    u32 off;

    x = M2C_FIELD(arg0, u32 *, 0x10);
    if (arg1 >= (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
        return NULL;
    }
    x = M2C_FIELD(arg0, u32 *, 0x14);
    p = (u32 *) ((u8 *) arg0 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))));
    x = p[arg1];
    off = x << 24;
    off = __rlwimi(off, x, 8, 8, 15);
    off = __rlwimi(off, x, 24, 16, 23);
    off |= x >> 24;
    if (off != 0) {
        return (u8 *) arg0 + off;
    }
    return NULL;
}

u32 fn_800BE4E4(Obj803EC7C0 *arg0, u32 arg1) {
    u32 x;
    u32 *p;

    x = M2C_FIELD(arg0, u32 *, 0x10);
    if (arg1 >= (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
        return 0;
    }
    x = arg0->f18;
    p = (u32 *) ((u8 *) arg0 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))));
    x = p[arg1];
    return ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
}

s32 *fn_800BE548(s32 *arg0, s32 arg1) {
    s32 *fn_800BE5A4(s32 *);

    while (arg0 != NULL) {
        if (*arg0 == 0x454F4643) {
            break;
        }
        if (arg1 == 0) {
            return arg0;
        }
        arg1--;
        arg0 = fn_800BE5A4(arg0);
    }
    return NULL;
}

s32 * fn_800BE5A4(s32 *arg0);
s32 *fn_800BE5A4(s32 *arg0) {
    u32 y;
    u32 x;
    s32 *cur;

    if (arg0 == NULL) {
        return NULL;
    }
    x = arg0[2];
    y = arg0[1];
    cur = (s32 *) ((u32) (((y << 24) | ((y << 8) & 0xFF0000) | ((y >> 8) & 0xFF00) | (y >> 24)) + (u8 *) ((u8 *) ((x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24)) + (u32) arg0) + 0xF) & ~0xF);
    while (*cur != 0x454F4643) {
        if (cur[0] == 0 && (x = cur[1], ((x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24)) == 0) && (x = cur[2], ((x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24)) == 0)) {
            cur += 4;
        } else {
            return cur;
        }
    }
    return NULL;
}

s32 fn_800BE65C(s32 *arg0) {
    s32 *fn_800BE5A4(s32 *);
    s32 count;
    u32 x;
    u32 y;
    u32 len;
    u32 size;
    u8 *cur;
    u8 *end;

    count = 0;
    x = arg0[1];
    y = arg0[2];
    len = (x << 24) | ((x << 8) & 0xFF0000) | ((x >> 8) & 0xFF00) | (x >> 24);
    size = ((y << 8) & 0xFF0000) | (y << 24);
    size = (size & ~0xFF00) | ((y >> 8) & 0xFF00);
    size = (size & ~0xFF) | (y >> 24);
    cur = (u8 *) arg0 + size;
    end = (u8 *) (len + (u32) cur);
    while (cur != NULL && (u32) cur < (u32) end) {
        count++;
        cur = (u8 *) fn_800BE5A4((s32 *) cur);
    }
    return count;
}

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

/* .data 803EC788-803EC840 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC788[14] = {
    0, 0, &fn_800BC884, &fn_803ABC60,
    &fn_803ABC64, &fn_800BCA14, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC7C0[14] = {
    0, 0, &fn_800BCD20, &fn_803ABC60,
    &fn_803ABC64, &fn_800BCFCC, &fn_803ABC6C, &fn_800BD298,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800BCDB8
};
void *lbl_803EC7F8[14] = {
    0, 0, &fn_800BD524, &fn_803ABC60,
    &fn_803ABC64, &fn_800BD648, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC830[4] = {
    0, 0, &fn_800BDEA8, 0
};

/* .rodata 803B96E8-803B9748 */
const char lbl_803B96E8[32] = "Fail File Read\0" "Fail Melt";
const char lbl_803B9708[64] = "Movie Full\0Vib Chunk not set\0VibStream\0movieId\0" "Frame\0Text";

s32 *lbl_8056FE80 = 0;
s32 lbl_8056FE84 = 0;
s32 lbl_8056FE88 = 0;

u8 lbl_8056F4B0[8] = { 0, 0, 255, 255, 255, 255, 0, 0 };
