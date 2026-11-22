/* Functions from 0x8006A228 to 0x8006B620, a part of text_8006A228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803B82F8.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* T8006AB8C_arg2: object behind fn_8006AB8C:arg2, fn_8006B308:arg3 (inferred from its accesses, s51) */
#define T8006AB8C_arg2_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x8]; \
    s32 f10;
typedef struct T8006AB8C_arg2 { T8006AB8C_arg2_MEMBERS } T8006AB8C_arg2;
/* T8006AB8C_arg3: object behind fn_8006AB8C:arg3, fn_8006B308:arg4 (inferred from its accesses, s51) */
#define T8006AB8C_arg3_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x8]; \
    s32 f10;
typedef struct T8006AB8C_arg3 { T8006AB8C_arg3_MEMBERS } T8006AB8C_arg3;
/* T8006B308_ref: object behind fn_8006AEE4:str, fn_8006B308:iv, fn_8006B308:ref, fn_8006B308:text (inferred from its accesses, s51) */
#define T8006B308_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T8006B308_ref { T8006B308_ref_MEMBERS } T8006B308_ref;
/* S8006A878: first parameter of fn_8006A878 */
#define S8006A878_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8006A878 { S8006A878_MEMBERS } S8006A878;
/* S8006A8CC: first parameter of fn_8006A8CC */
#define S8006A8CC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8006A8CC { S8006A8CC_MEMBERS } S8006A8CC;
/* S8006ACBC: first parameter of fn_8006ACBC */
#define S8006ACBC_MEMBERS \
    void *f0;
typedef struct S8006ACBC { S8006ACBC_MEMBERS } S8006ACBC;
/* Obj803E75B0: vtable lbl_803E75B0 (auto/text_8006A228.c); ctor/dtor fn_8006AB04 */
#define Obj803E75B0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34;
typedef struct Obj803E75B0 { Obj803E75B0_MEMBERS } Obj803E75B0;
/* Obj803E75E8: vtable lbl_803E75E8 (auto/text_8006A228.c); ctor/dtor fn_8006A734, fn_8006A7D8; alloc size 0x3C; base Obj803DFE00 */
#define Obj803E75E8_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38;
typedef struct Obj803E75E8 { Obj803E75E8_MEMBERS } Obj803E75E8;
/* Obj803E7620: vtable lbl_803E7620 (auto/text_8006A228.c) */
#define Obj803E7620_MEMBERS
typedef struct Obj803E7620 { u8 unused; } Obj803E7620;
/* Obj803E76D0: vtable lbl_803E76D0 (auto/text_8006A228.c); ctor/dtor fn_8006ABC0, fn_8006AC30; alloc size 0x54; base Obj803DFE00 */
#define Obj803E76D0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50;
typedef struct Obj803E76D0 { Obj803E76D0_MEMBERS } Obj803E76D0;

void fn_8039F0F0(f32, f32, const char *, ...);

s32 fn_80362980(void*);

M2C_UNK fn_8039E28C(void*);

s32 fn_8000D760(s32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

extern char lbl_8056ED20[7];
extern char lbl_8056ED28[7];
extern char lbl_8056ED30[7];
extern char lbl_8056ED38[5];
extern char lbl_8056ED40[5];
extern char lbl_8056ED48[7];
extern char lbl_8056ED50[3];
extern char lbl_8056ED54[3];
extern char lbl_8056ED58[5];
extern char lbl_8056ED60[8];


typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

extern char *lbl_8056FC10;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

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

void *fn_8001787C(s32);

s32 fn_8000D7B8(s32 arg0);

s32 fn_8000D810(void *arg0);

M2C_UNK fn_8000EC04(M2C_UNK arg0, s32 arg1);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000FD20(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

#pragma cplusplus off

#pragma cplusplus on
extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus reset

M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_800177E8(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_8006A228(void *arg0) {
    void fn_8008F1B4(void *, void *);
    void *ptr;

    ptr = fn_8001787C(0xC8);
    if (ptr != NULL) {
        fn_8008F1B4(ptr, arg0);
    }
}

void fn_8006A268(void *arg0) {
    M2C_UNK fn_8008D290(void *, void *);
    void *obj;

    obj = fn_8001787C(0xB4);
    if (obj != NULL) {
        fn_8008D290(obj, arg0);
    }
}

void fn_8006A2A8(s32 arg0) {
    M2C_UNK fn_8007E4F0(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_8007E4F0(obj, arg0);
    }
}

void fn_8006A2E8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8007F45C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3D8);
    if (temp_r3 != 0) {
        fn_8007F45C(temp_r3, arg0);
    }
}

void fn_8006A328(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80070DA4(void *, s32);
    void *obj;

    obj = fn_8001787C(0xB0);
    if (obj != NULL) {
        fn_80070DA4(obj, arg0);
    }
}

void fn_8006A368(s32 arg0) {
    M2C_UNK fn_8007BEA0(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_8007BEA0(obj, arg0);
    }
}

void fn_8006A3A8(s32 arg0) {
    M2C_UNK fn_8006EF18(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_8006EF18(obj, arg0);
    }
}

void fn_8006A3E8(void *arg0) {
    M2C_UNK fn_800747B8(void *, void *);
    void *obj;

    obj = fn_8001787C(0xB4);
    if (obj != NULL) {
        fn_800747B8(obj, arg0);
    }
}

void fn_8006A428(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_80081320(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_80081320(ptr, arg0);
    }
}

void fn_8006A468(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800822E8(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x94);
    if (temp_r3 != 0) {
        fn_800822E8(temp_r3, arg0);
    }
}

void fn_8006A4A8(void *arg0) {
    M2C_UNK fn_80076490(void *, void *);
    void *obj;

    obj = fn_8001787C(0xB4);
    if (obj != NULL) {
        fn_80076490(obj, arg0);
    }
}

void fn_8006A4E8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8007E81C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xCC);
    if (temp_r3 != 0) {
        fn_8007E81C(temp_r3, arg0);
    }
}

void fn_8006A528(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80078A28(void *, s32);
    void *obj;

    obj = fn_8001787C(0xB0);
    if (obj != NULL) {
        fn_80078A28(obj, arg0);
    }
}

void fn_8006A568(s32 arg0) {
    M2C_UNK fn_80080D2C(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_80080D2C(obj, arg0);
    }
}

void fn_8006A5A8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8007513C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xA0);
    if (temp_r3 != 0) {
        fn_8007513C(temp_r3, arg0);
    }
}

void fn_8006A5E8(void *arg0) {
    M2C_UNK fn_8008E224(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0xA4);
    if (ptr != NULL) {
        fn_8008E224(ptr, arg0);
    }
}

void fn_8006A628(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_80091F3C(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_80091F3C(ptr, arg0);
    }
}

void fn_8006A668(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_80095E34(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_80095E34(ptr, arg0);
    }
}

void fn_8006A6A8(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_8006B188(Obj803E7690 *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_8006B188(ptr, arg0);
    }
}

void fn_8006A6E8(void *arg0) {
    void *fn_80081C60(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0xA8);
    if (ptr != NULL) {
        fn_80081C60(ptr, arg0);
    }
}

void fn_8006A728(s32 arg0) {
    M2C_UNK fn_8000EC04(M2C_UNK, s32);
    fn_8000EC04(4, arg0);
}

void fn_80092DB0();
/* ---- the file's data, in ROM order ---- */
/* .sbss (laid out in reverse definition order) */
#pragma force_active on
s32 lbl_8056FDF4_unused; s32 lbl_8056FDF0; s32 lbl_8056FDEC_unused;
#pragma force_active reset
s32 lbl_8056FDE8;
#pragma force_active on
s32 lbl_8056FDE4_unused;
#pragma force_active reset
s32 lbl_8056FDE0;
char lbl_8056EC80[4] = "pad";
char lbl_8056EC84[7] = "memory";
char lbl_8056EC8C[7] = "script";
char lbl_8056EC94[6] = "scene";
char lbl_8056EC9C[7] = "meslog";
char lbl_8056ECA8[8] = "lipsync";
char lbl_8056ECB0[5] = "blur";
char lbl_8056ECB8[8] = "slidenc";
char lbl_8056ECC0[5] = "wipe";
char lbl_8056ECC8[8] = "envfade";
char lbl_8056ECD0[7] = "render";
char lbl_8056ECD8[7] = "mosaic";
char lbl_8056ECE0[6] = "shake";
char lbl_8056ECE8[7] = "bgmmgr";
char lbl_8056ECF0[6] = "movie";
char lbl_8056ECF8[7] = "effmgr";
char lbl_8056ED00[5] = "wait";
char lbl_8056ED08[8] = "flaglog";
char lbl_8056ED10[5] = "pmgr";
char lbl_8056ED18[7] = "smooth";
char lbl_8056ED20[7] = "S%03X=";
char lbl_8056ED28[7] = "G%03X=";
char lbl_8056ED30[7] = "W%03X=";
char lbl_8056ED38[5] = "%d>>";
char lbl_8056ED40[5] = "%f>>";
char lbl_8056ED48[7] = "\"%s\">>";
char lbl_8056ED50[3] = "%d";
char lbl_8056ED54[3] = "%f";
char lbl_8056ED58[5] = "\"%s\"";
#pragma explicit_zero_data on
char lbl_8056ED60[8] = ""; /* the game's shared empty string (other units use it) */
const u32 lbl_803B82F8[63] = { 0x1010000, (u32)fn_80092DB0, (u32)&lbl_8056EC80, 0x1030000, (u32)fn_8006A228, (u32)&lbl_8056EC84, 0x1150000, (u32)fn_8006A268, (u32)&lbl_8056EC8C, 0x1050000, (u32)fn_8006A2E8, (u32)&lbl_8056EC94, 0x1140000, (u32)fn_8006A328, (u32)&lbl_8056EC9C, 0x1170000, (u32)fn_8006A3A8, (u32)&lbl_8056ECA8, 0x1180000, (u32)fn_8006A3E8, (u32)&lbl_8056ECB0, 0x1190000, (u32)fn_8006A428, (u32)&lbl_8056ECB8, 0x11A0000, (u32)fn_8006A468, (u32)&lbl_8056ECC0, 0x11B0000, (u32)fn_8006A4A8, (u32)&lbl_8056ECC8, 0x11C0000, (u32)fn_8006A4E8, (u32)&lbl_8056ECD0, 0x11D0000, (u32)fn_8006A528, (u32)&lbl_8056ECD8, 0x11E0000, (u32)fn_8006A568, (u32)&lbl_8056ECE0, 0x1200000, (u32)fn_8006A5E8, (u32)&lbl_8056ECE8, 0x1210000, (u32)fn_8006A628, (u32)&lbl_8056ECF0, 0x11F0000, (u32)fn_8006A5A8, (u32)&lbl_8056ECF8, 0x1220000, (u32)fn_8006A668, (u32)&lbl_8056ED00, 0x1230000, (u32)fn_8006A6A8, (u32)&lbl_8056ED08, 0x10A0000, (u32)fn_8006A2A8, (u32)&lbl_8056ED10, 0x1240000, (u32)fn_8006A6E8, (u32)&lbl_8056ED18, 0x1080000, (u32)fn_8006A368, (u32)"plnaction" };
const u32 lbl_803B83F4[11] = { 0x1010103, 0x1150105, 0x1140117, 0x1180119, 0x11A011B, 0x11D011E, 0x120011F, 0x1220123, 0x10A0124, 0x1080000, 0x0 };
const ColorVertex lbl_803B8420[4] = { {0.0f,0.0f,0.0f,0x80000000}, {0.0f,0.0f,0.0f,0x80000000}, {0.0f,0.0f,0.0f,0x80000000}, {0.0f,0.0f,0.0f,0x80000000} };
extern void *lbl_803E75B0[];
extern void *lbl_803E75E8[];
extern void *lbl_803E7690[];
extern void *lbl_803E76D0[];

void *fn_8006A734(Obj803E75E8 *arg0) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_800179FC(void *, void *, ...);

    fn_800177E8(arg0);
    arg0->f10 = (u8 *)lbl_803E75E8;
    arg0->f0 = 0x524F434D;
    arg0->f34 = 0;
    arg0->f38 = 0;
    if (lbl_8056FDE0 == 0) {
        lbl_8056FDE0 = (s32) arg0;
        arg0->f4 |= 0x80000000;
    } else {
        fn_800179FC(arg0, "Don't Create Multiple");
        arg0->f4 |= 0x40000000;
        arg0->f18 |= 0x0EF08000;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8006A7D8(Obj803E75E8 *arg0, s32 arg1) {
    VTask *child;

    if (arg0 != NULL) {
        arg0->f10 = (u8 *)lbl_803E75E8;
        if ((void *) lbl_8056FDE0 == arg0) {
            lbl_8056FDE0 = 0;
        }
        child = ((VTask *)arg0->f34);
        if (child != NULL) {
            child->v11();
            arg0->f34 = (s32)NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8006A878(S8006A878 *arg0) {
    M2C_UNK fn_80095BD4(s32, const void *, s32);
    s32 fn_80095D08();

    if (!(arg0->f4 & 0x8000)) {
        ((volatile S8006A878 *)arg0)->f4 |= 0x8000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        if (fn_80095D08() != 0) {
            fn_80095BD4(fn_80095D08(), lbl_803B83F4, 0x13);
        }
    }
}

void fn_8006A8CC(S8006A8CC *arg0) {
M2C_UNK fn_80095C58(s32,const void*,s32);
s32 fn_80095D08();
if (((volatile S8006A8CC *)arg0)->f4&0x8000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4&=~0x8000;
if(fn_80095D08()!=0) fn_80095C58(fn_80095D08(),lbl_803B83F4,0x13);
}
}

void fn_8006A920(Obj803E75E8 *arg0) {
    M2C_UNK fn_800956C0(s32, const void *, s32);
    s32 fn_80095CC8();
    s32 fn_80095D08();

    switch (arg0->f38) {
    case 0:
        arg0->f34 = fn_80095CC8();
        fn_800956C0(fn_80095D08(), lbl_803B82F8, 0x15);
        arg0->f38 += 1;
    case 1:
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f38 += 1;
        break;
    }
}

char lbl_803E7598[0x18] = "script:system not exist";

void *fn_8006A9A4(s32 arg0) {
 void *fn_8001787C(s32);
 s32 fn_8000D760(s32);
 void *fn_8006A734();
 M2C_UNK fn_800177E8();
 s32 fn_800A6B60(void);
 s32 fn_800A4098(void *,void *);
 M2C_UNK fn_800179FC(void *, void *, ...);
 extern u8 lbl_803E9F68[];
 Obj803DFE00 *obj,*manager,*result,*p;
 result=fn_8001787C(0x3C);
 if(result) result=fn_8006A734(result,arg0);
 obj=fn_8001787C(0x38);
 if(obj) {
 fn_800177E8(obj,result);
 obj->f10=lbl_803E75B0;
 obj->f0=0x5343534D;
 manager=(void*)fn_800A6B60();
 if(manager) {
 M2C_FIELD(manager,void (**)(s32),0x40)=fn_8006A728;
 p=(void*)fn_8000D760(4);
 if(p) p->f0=(s32)lbl_803E9F68;
 M2C_FIELD(obj,s32 *,0x34)=fn_800A4098(manager,p);
 } else {
 fn_800179FC(obj,lbl_803E7598);
 M2C_FIELD(obj,s32 *,0x34)=0;
 }
 }
 return result;
}
void fn_800074F8();
void * fn_8006AA9C(void *arg0, s32 arg1);
void * fn_8006AB04(Obj803E75B0 *arg0, s32 arg1);
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803E75B0[14] = { 0x0, 0x0, (void *)fn_8006AB04, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
void *lbl_803E75E8[14] = { 0x0, 0x0, (void *)fn_8006A7D8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8006A920, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
void *lbl_803E7620[6] = { 0x0, 0x0, (void *)fn_8006AA9C, 0x0, 0x0, 0x0 };

void *fn_8006AA9C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_8006AADC(void) {
    void fn_8006A878(S8006A878 *);

    if (lbl_8056FDE0 != 0) {
        fn_8006A878((void *) lbl_8056FDE0);
    }
}

void fn_8006AAF0(void) {
    void fn_8006A8CC(S8006A8CC *);

    if (lbl_8056FDE0 != 0) {
        fn_8006A8CC((void *) lbl_8056FDE0);
    }
}

void *fn_8006AB04(Obj803E75B0 *arg0, s32 arg1) {
    M2C_UNK fn_800A40AC(s32, s32);
    s32 fn_800A6B60();
    s32 temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803E75B0;
        if (arg0->f34 != 0) {
            temp_r3 = fn_800A6B60();
            if (temp_r3 != 0) {
                fn_800A40AC(temp_r3, arg0->f34);
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8006AB8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_8006B308(s32, s32, s32, s32, s32);

    if (lbl_8056FDE8 != 0) {
        fn_8006B308(lbl_8056FDE8, arg0, arg1, arg2, arg3);
    }
}

void *fn_8006ABC0(Obj803E76D0 *arg0, void *parent) {
    M2C_UNK fn_800177E8();

    fn_800177E8(arg0);
    arg0->f10 = lbl_803E76D0;
    arg0->f0 = 0x474C444D;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0xC;
    arg0->f50 = 0;
    return arg0;
}

void *fn_8006AC30(Obj803E76D0 *arg0, s32 arg1) {
    M2C_UNK fn_802157A0(s32, void *(*)(void *, s32));
    void *fn_8006ACBC(void *, s32);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f34;
        arg0->f10 = lbl_803E76D0;
        if (temp_r0 != 0) {
            fn_802157A0(temp_r0, fn_8006ACBC);
            arg0->f34 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void * fn_8006ACBC(void *arg0, s32 arg1);
void *fn_8006ACBC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = ((S8006ACBC *)arg0)->f0;
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8006AD34(Obj803E76D0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_802157A0(s32, void *(*)(void *, s32));
    s32 fn_80215470(s32, void (*)(s32 *), void *(*)(void *, s32), s32, s32);
    void *fn_8006ACBC(void *, s32);
    void fn_8006ADF4(s32 *);
    s32 p;

    p = arg0->f34;
    if (p != 0) {
        fn_802157A0(p, fn_8006ACBC);
        arg0->f34 = 0;
    }
    if (arg1 <= 0) {
        arg0->f38 = 0;
    } else {
        arg0->f34 = fn_80215470(fn_8000D7B8((arg1 * 8) + 0x10), fn_8006ADF4, fn_8006ACBC, 8, arg1);
        arg0->f38 = arg1;
    }
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = arg2;
    arg0->f48 = arg3;
    arg0->f4C = arg4;
    arg0->f50 = arg5;
}

void fn_8006ADF4(s32 *arg0);
void fn_8006ADF4(s32 *arg0) {
    *arg0 = 0;
}

void fn_8006AE00(Obj803E76D0 *arg0, void **arg1, s32 arg2) {
    M2C_UNK fn_8037D0E8(void *, s32);
    u8 *base;
    s32 off;
    void *old;
    void *obj;

    base = ((u8 *)arg0->f34);
    if (base != NULL) {
        off = arg0->f40 * 8;
        old = *(void **)(base + off);
        if (old != NULL) {
            if (--M2C_FIELD(old, s32 *, 8) == 0) {
                fn_8037D0E8(old, 0);
            }
        }
        obj = *arg1;
        if (obj != NULL) {
            M2C_FIELD(obj, s32 *, 8)++;
        }
        *(void **)(base + off) = obj;
        M2C_FIELD(arg0->f34 + arg0->f40 * 8, s32 *, 4) = arg2;
        if (++arg0->f40 >= arg0->f38) {
            arg0->f40 = 0;
        }
        if (arg0->f40 == arg0->f3C) {
            if (++arg0->f3C >= arg0->f38) {
                arg0->f3C = 0;
            }
        }
    }
}

void fn_8006AEE4(Obj803E76D0 *arg0) {
M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360E14();
M2C_UNK fn_80360EA0();
void fn_8039F0F0(f32,f32,const char *,...);
s32 fn_8000FD20();
M2C_UNK fn_800AED0C(void *,s32,s32,s32,s32);
M2C_UNK fn_800AEDE4(void *,s32);
s32 fn_80362980(void *);
M2C_UNK fn_80362410(void *,s32,s32);
extern s32 lbl_805709A0;
u8 state[24];
ColorVertex v[4];
s32 x,y,i,step,left,top;
f32 x0,x1,y0,y1;
void *str;
if((arg0->f4&0x8000) && arg0->f34) {
x=arg0->f44;
y=arg0->f48;
fn_80360E3C();
fn_80360E18(arg0->f4C);
i=arg0->f3C;
while(i!=arg0->f40){
fn_80360E14(M2C_FIELD((u8*)arg0->f34+i*8,s32*,4));
str=M2C_FIELD((u8*)arg0->f34+i*8,void**,0);
fn_8039F0F0((f32)x,(f32)y,str?(char*)str+12:lbl_8056FC10);
i++;
y+=arg0->f4C;
if(i>=arg0->f38) i=0;
}
fn_80360EA0();
fn_800AED0C(state,fn_8000FD20(),65535,1,1);
fn_8039E28C((void*)fn_80362980((void*)lbl_805709A0));
step=arg0->f4C;
left=arg0->f44;
top=arg0->f48;
x0=(f32)left-(f32)step/2.0f;
x1=(f32)(left+arg0->f50*step)+(f32)step/2.0f;
y0=(f32)top-(f32)step/2.0f;
y1=(f32)(top+arg0->f38*step)+(f32)step/2.0f;
v[0]=lbl_803B8420[0];v[1]=lbl_803B8420[1];v[2]=lbl_803B8420[2];v[3]=lbl_803B8420[3];
v[0].x=x0;v[0].y=y0;v[1].x=x0;v[1].y=y1;v[2].x=x1;v[2].y=y0;v[3].x=x1;v[3].y=y1;
fn_80362410(v,4,1);
fn_800AEDE4(state,-1);
}
}

void * fn_8006B188(Obj803E7690 *arg0, void *arg1);
void *fn_8006B188(Obj803E7690 *arg0, void *arg1) {
void fn_80093C3C(void *,void *,s32);
s32 fn_800A6B60(void);
M2C_UNK fn_800179FC(void *, void *, ...);
M2C_UNK fn_8001788C(void *, void *, ...);
void *fn_8006ABC0(Obj803E76D0 *,void *);
void fn_8006AB8C(s32,s32,s32,s32);
void fn_8006AD34(Obj803E76D0 *,s32,s32,s32,s32,s32);
s32 manager;
void *p;
fn_80093C3C(arg0,arg1,0x123);
arg0->f10=lbl_803E7690;
arg0->f0=0x474c464d;
lbl_8056FDE8=(s32)arg0;
manager=fn_800A6B60();
if(!manager) fn_800179FC(arg0,"Script System Not Exist!");
else {M2C_FIELD(manager,void (**)(s32,s32,s32,s32),0x44)=fn_8006AB8C; fn_8001788C(arg0,"Flag Log Callback Initialized");}
p=fn_8001787C(0x54);
if(p) p=fn_8006ABC0(p,arg0);
arg0->f94=p;
fn_8006AD34(p,8,0x140,0x3c,0xe,0x17);
return arg0;
}

void *fn_8006B250(Obj803E7690 *arg0, s32 arg1) {
    M2C_UNK fn_8001788C(void *, void *, ...);
    M2C_UNK fn_800179FC(void *, void *, ...);
    M2C_UNK fn_80093D04(void *, s32);
    s32 fn_800A6B60();
    s32 zero;
    s32 temp;

    if (arg0 != NULL) {
        arg0->f10 = (u8 *)lbl_803E7690;
        temp = fn_800A6B60();
        zero = 0;
        lbl_8056FDE8 = zero;
        if (temp == 0) {
            fn_800179FC(arg0, "Script System Not Exist!");
        } else {
            M2C_FIELD(fn_800A6B60(), s32 *, 0x44) = zero;
            fn_8001788C(arg0, "Flag Log Callback Released");
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8006B308(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
void fn_8006B308(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4){
void fn_803AC664(void**,const char*,...);void fn_803AC8AC(void**,const char*,...);M2C_UNK fn_8037D0E8(void*,s32);
void *text=0; s32 iv; f32 fv; char *str;T8006B308_ref *ref;
if(arg1==0)goto format0; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==1)goto format1;
if(arg1==4)goto format4;
goto formatDefault;
format0:fn_803AC664(&text,lbl_8056ED20,arg2);goto leftValue;
format1:fn_803AC664(&text,lbl_8056ED28,arg2);goto leftValue;
format4:fn_803AC664(&text,lbl_8056ED30,arg2);goto leftValue;
formatDefault:ref=text;if(ref && --ref->f8==0)fn_8037D0E8(ref,0);return;
leftValue:
if(((T8006AB8C_arg2 *)arg3)->f10==0)goto left0; /* goto ladder: a switch compiles to a different compare sequence */
if(((T8006AB8C_arg2 *)arg3)->f10==1)goto left1;
if(((T8006AB8C_arg2 *)arg3)->f10==2)goto left2;
goto leftDefault;
left0:
if(((T8006AB8C_arg2 *)arg3)->f10==0)iv=((T8006AB8C_arg2 *)arg3)->f0;
else if(((T8006AB8C_arg2 *)arg3)->f10==1)iv=(s32)M2C_FIELD(arg3,f32*,0);else iv=0;
fn_803AC8AC(&text,lbl_8056ED38,iv);goto rightValue;
left1:
if(((T8006AB8C_arg2 *)arg3)->f10==0)fv=(f32)((T8006AB8C_arg2 *)arg3)->f0;
else if(((T8006AB8C_arg2 *)arg3)->f10==1)fv=M2C_FIELD(arg3,f32*,0);else fv=0.0f;
fn_803AC8AC(&text,lbl_8056ED40,fv);goto rightValue;
left2:
if(((T8006AB8C_arg2 *)arg3)->f10!=2)str=lbl_8056ED60;
else {ref=((T8006AB8C_arg2 *)arg3)->f4;if(ref)str=(char*)ref+12;else str=lbl_8056FC10;}
fn_803AC8AC(&text,lbl_8056ED48,str);goto rightValue;

leftDefault:ref=text;if(ref && --ref->f8==0)fn_8037D0E8(ref,0);return;
rightValue:

if(((T8006AB8C_arg3 *)arg4)->f10==0)goto right0; /* goto ladder: a switch compiles to a different compare sequence */
if(((T8006AB8C_arg3 *)arg4)->f10==1)goto right1;
if(((T8006AB8C_arg3 *)arg4)->f10==2)goto right2;
goto rightDefault;
right0:
if(((T8006AB8C_arg3 *)arg4)->f10==0)iv=((T8006AB8C_arg3 *)arg4)->f0;
else if(((T8006AB8C_arg3 *)arg4)->f10==1)iv=(s32)M2C_FIELD(arg4,f32*,0);else iv=0;
fn_803AC8AC(&text,lbl_8056ED50,iv);goto append;
right1:
if(((T8006AB8C_arg3 *)arg4)->f10==0)fv=(f32)((T8006AB8C_arg3 *)arg4)->f0;
else if(((T8006AB8C_arg3 *)arg4)->f10==1)fv=M2C_FIELD(arg4,f32*,0);else fv=0.0f;
fn_803AC8AC(&text,lbl_8056ED54,fv);goto append;
right2:
if(((T8006AB8C_arg3 *)arg4)->f10!=2)str=lbl_8056ED60;
else {ref=((T8006AB8C_arg3 *)arg4)->f4;if(ref)str=(char*)ref+12;else str=lbl_8056FC10;}
fn_803AC8AC(&text,lbl_8056ED58,str);goto append;

rightDefault:ref=text;if(ref && --ref->f8==0)fn_8037D0E8(ref,0);return;
append:

fn_8006AE00(((Obj803E7690 *)arg0)->f94,&text,-1);
ref=text;if(ref && --ref->f8==0)fn_8037D0E8(ref,0);
}

void fn_8006B61C(void) {

}

M2C_UNK fn_8001788C(void *arg0, void *fmt, ...);

M2C_UNK fn_800179FC(void *arg0,void *fmt,...);

void fn_80093DC0();
void fn_80093E54();
void *lbl_803E7690[16] = { 0x0, 0x0, (void *)fn_8006B250, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_803E76D0[14] = { 0x0, 0x0, (void *)fn_8006AC30, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8006AEE4, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
