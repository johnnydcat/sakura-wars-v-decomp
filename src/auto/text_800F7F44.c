/* Functions from 0x800F7F44 to 0x800F92E0, a part of text_800F6F60.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B27DC.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803F9084_f21C_f18: object pointed to by Obj803F8F18_f4C_f21C.f18 (pointee struct, s52) */
#define Obj803F9084_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803F9084_f21C_f18 { Obj803F9084_f21C_f18_MEMBERS } Obj803F9084_f21C_f18;
/* Obj803F8F18_f4C_f21C: object pointed to by Obj803F8F18_f4C.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803F8F18_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F9084_f21C_f18 *f18; \
    void *f1C;
typedef struct Obj803F8F18_f4C_f21C { Obj803F8F18_f4C_f21C_MEMBERS } Obj803F8F18_f4C_f21C;
/* Obj803F9084_f8C: object pointed to by Obj803F9084.f8C (pointee struct, s52) */
#define Obj803F9084_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4E8]; \
    f32 f4F0;
typedef struct Obj803F9084_f8C { Obj803F9084_f8C_MEMBERS } Obj803F9084_f8C;
/* Obj803F8F18_f4C: object pointed to by Obj803F8F18.f4C (pointee struct, s52) */
#define Obj803F8F18_f4C_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803F8F18_f4C_f21C *f21C; \
    u8 p220[0x24C]; \
    void *f46C;
typedef struct Obj803F8F18_f4C { Obj803F8F18_f4C_MEMBERS } Obj803F8F18_f4C;
/* S800F7FB4: first parameter of fn_800F7FB4 */
#define S800F7FB4_MEMBERS \
    u8 p0[0x46C]; \
    void *f46C;
typedef struct S800F7FB4 { S800F7FB4_MEMBERS } S800F7FB4;
/* S800F832C: first parameter of fn_800F832C */
#define S800F832C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
typedef struct S800F832C { S800F832C_MEMBERS } S800F832C;
/* Obj803F8F18: vtable lbl_803F8F18 (auto/text_800F7F44.c) */
#define Obj803F8F18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    struct Obj803F8F18_f4C *f4C; \
    u8 p50[0x24]; \
    s32 f74;
typedef struct Obj803F8F18 { Obj803F8F18_MEMBERS } Obj803F8F18;
/* Obj803F8F70: vtable lbl_803F8F70 (auto/text_800F7F44.c); ctor/dtor fn_800F8C44; alloc size 0x94 */
#define Obj803F8F70_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    u8 p50[0x14]; \
    f32 f64; \
    f32 f68; \
    u8 p6C[0x1C]; \
    s32 f88; \
    s32 f8C; \
    f32 f90;
typedef struct Obj803F8F70 { Obj803F8F70_MEMBERS } Obj803F8F70;
/* Obj803F9030: vtable lbl_803F9030 (auto/text_800F7F44.c) */
#define Obj803F9030_MEMBERS
typedef struct Obj803F9030 { u8 unused; } Obj803F9030;
/* Obj803F9084: vtable lbl_803F9084 (auto/text_800F7F44.c) */
#define Obj803F9084_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    struct Obj803F9084_f8C *f8C; \
    u8 p90[0x30]; \
    f32 fC0; \
    u8 pC4[0x158]; \
    struct Obj803F8F18_f4C_f21C *f21C; \
    u8 p220[0x24C]; \
    struct S801B27DC *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct Obj803F9084 { Obj803F9084_MEMBERS } Obj803F9084;
extern const u32 lbl_803BC480[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);

s32 fn_800F054C(void);
void fn_800F0D20(void);

s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);

void fn_8018CEA4();
M2C_UNK fn_8019A3D0(void *, s32);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_801965AC();
extern void fn_8019667C();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_80199E7C();
extern void fn_80199E80();
extern void fn_80199E84();
extern void fn_80199ED0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

void fn_8039E528();

typedef struct UnkTblEntry {
    s32 id;
    f32 a;
    f32 b;
} UnkTblEntry;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_801B28A4(s32);

extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

s32 fn_800F0554(void);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

void fn_800F7F44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F8378();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800F8378(temp_r3, arg0, arg1, arg2, arg3);
    }
}

s32 fn_800F7FB4(S800F7FB4 *arg0, void *arg1) {
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_80371F58(void *, void *);
    f32 fn_80381560(s32);
    extern void *lbl_8056FF68;

    s32 angles[4];
    f32 vec[4];
    UnkVec4_1045 copy;
    UnkVec4_1045 delta;
    void *p;
    s32 n;
    s32 state;
    s32 offset;
    f32 deg;

    if (arg0 == NULL || (p = arg0->f46C) == NULL || arg1 == NULL) return 0;
    fn_803A1240(&delta, (u8 *) arg1 + 0xBC, (u8 *) p + 0xBC);
    copy = delta;
    vec[0] = copy.x;
    vec[1] = copy.y;
    vec[2] = copy.z;
    vec[3] = copy.w;
    fn_80371F58(angles, vec);
    deg = 0.00549316406f * fn_80381560(angles[1]);
    angles[1] = (s32) (22.0f + deg) % 360;
    if (angles[1] < 0) angles[1] += 360;
    offset = angles[1] / 45;
    state = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (state != 0) {
        if (state < 3) {
            offset = offset + state * 5 + 8;
        } else {
            n = 0;
            switch (offset) {
            case 5: n = 3; break;
            case 6: n = 2; break;
            case 7: n = 1; break;
            }
            offset = n + (state - 3) * 5 + 0x17;
        }
    }
    if (offset > 0x25) offset = 0x25;
    if (offset < 0) offset = 0;
    return offset;
}

f32 fn_800F8154(s32 arg0) {
    return ((const UnkTblEntry *)lbl_803BC480)[arg0].b;
}

f32 fn_800F816C(s32 arg0) {
    return ((const UnkTblEntry *)lbl_803BC480)[arg0].a;
}

f32 fn_800F8184(s32 arg0) {
    return ((const UnkTblEntry *)lbl_803BC480)[arg0].id;
}

void fn_800F81BC(s32 arg0, s32 arg1) {
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801B27DC(void *,s32);
S801B27DC *owner; Obj803F8F18_f4C_f21C *table; void *entry; void *item; void *p;
u32 index;
s32 value;
if(((Obj803F9084 *)arg0)->f21C==0) item=0;
else {
index=fn_801B2D10((void*)arg0,0x44);
table=((Obj803F9084 *)arg0)->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=(u8*)table->f1C+index*12;
if(entry) {
if((u8)arg1>=M2C_FIELD(entry,u8*,8)) item=0;
else item=(u8*)M2C_FIELD(entry,void**,0)+((u8)arg1)*40;
} else item=0;
}
if(item) {
owner=((Obj803F9084 *)arg0)->f46C;
fn_801B27DC(owner,M2C_FIELD(item,s32*,4));
if(((Obj803F9084 *)arg0)->f21C==0) value=0;
else {
index=fn_801B2D10((void*)arg0,0x44);
table=((Obj803F9084 *)arg0)->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=(u8*)table->f1C+index*12;
if(entry) {
if((u8)arg1>=M2C_FIELD(entry,u8*,9)) value=0;
else value=M2C_FIELD(entry,s32*,4)+((u8)arg1)*12;
} else value=0;
}
p=fn_801B3700((void*)arg0,value,0x9C40,0);
if(p) fn_801B3040(p,owner->f90,-1);
}
}

void fn_800F832C(s32 arg0) {
    M2C_UNK fn_801B28A4(s32);
    M2C_UNK fn_801B3A84(s32, s32);

    if (((S800F832C *)arg0)->f46C != 0) {
        fn_801B28A4(((S800F832C *)arg0)->f46C);
    }
    fn_801B3A84(arg0, 0x9C40);
}

void * fn_800F8378(void *arg0);

M2C_UNK fn_800F87CC(Obj803F9084 *arg0);

void * fn_800F88F8(Obj803F8FD0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5);

void * fn_800F8C44(Obj803F8F70 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_800F8E98(void *arg0);

void * fn_800F974C(void *arg0);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_8039E9C0(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

M2C_UNK fn_801B7410(void *);

/* .rodata 803BC480-803BC648 */
const u32 lbl_803BC480[114] = {
    0, 0x42F00000, 0x437A0000, 0x0000002D, 0x42F00000, 0x437A0000, 0x0000005A, 0x42F00000,
    0x43870000, 0x00000087, 0x42F00000, 0x43870000, 0x000000B4, 0x43110000, 0x43910000, 0xFFFFFFD3,
    0x42F00000, 0x437A0000, 0xFFFFFFA6, 0x42F00000, 0x43870000, 0xFFFFFF79, 0x42F00000, 0x43870000,
    0, 0x42F60000, 0x43820000, 0x0000002D, 0x42F00000, 0x43820000, 0x0000005A, 0x42F00000,
    0x43870000, 0x00000087, 0x42F00000, 0x43820000, 0x000000B4, 0x42FA0000, 0x437A0000, 0xFFFFFFD3,
    0x42F00000, 0x437A0000, 0, 0x42FC0000, 0x43820000, 0x0000002D, 0x42F00000, 0x43870000,
    0x0000005A, 0x42F00000, 0x43820000, 0x00000087, 0x42F00000, 0x43820000, 0xFFFFFFA6, 0x42FA0000,
    0x437A0000, 0xFFFFFFD3, 0x42FA0000, 0x43820000, 0, 0x42FA0000, 0x43870000, 0x0000002D,
    0x42FA0000, 0x43820000, 0x0000005A, 0x42FA0000, 0x43820000, 0, 0x42FA0000, 0x437A0000,
    0xFFFFFFD3, 0x42F00000, 0x43820000, 0xFFFFFFA6, 0x42FA0000, 0x43870000, 0xFFFFFF79, 0x42FA0000,
    0x43820000, 0xFFFFFF4C, 0x42F00000, 0x43870000, 0x0000002D, 0x42FA0000, 0x437A0000, 0,
    0x42FA0000, 0x43820000, 0xFFFFFFD3, 0x42FA0000, 0x43870000, 0xFFFFFFA6, 0x42FA0000, 0x43820000,
    0xFFFFFF79, 0x42FA0000, 0x43820000, 0x0000005A, 0x42FA0000, 0x437A0000, 0x0000002D, 0x42FA0000,
    0x43820000, 0, 0x42FA0000, 0x43820000, 0xFFFFFFD3, 0x42FA0000, 0x43820000, 0xFFFFFFA6,
    0x42F00000, 0x43820000
};

/* ---- functions from auto/text_800F8378.c (same original file: merged) ---- */
extern void *lbl_803F8F18[];
extern void *lbl_803F8F70[];
extern void *lbl_803F8FD0[];
extern void *lbl_803F9030[];
extern void *lbl_803F9084[];

void *fn_800F8378(void *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F9084;
    *(void **)((char *)arg0 + 0x34) = (u8 *)lbl_803F9084 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    return arg0;
}

void *fn_800F83C4(Obj803F9084 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef void *(*Fn5)(void *, void *, s32, s32, s32);
    void *fn_8001787C(s32);
    s32 fn_80199E2C(void *, void *, s32, s32, s32);
    s32 fn_801B1148(s32, s32, s32, s32);
    s32 fn_801B4334(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_800F87CC(Obj803F9084 *);
    void *fn_800F8C44(Obj803F8F70 *, s32, s32, s32, s32, s32);
    void *fn_800F8E98(void *);
    void *fn_800F88F8(Obj803F8FD0 *, void *, s32, s32, s32, void *);
    extern s32 lbl_8056FFBC;

    void *p;
    Obj803F8F18_f4C_f21C *tbl;
    u8 *ent;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return NULL;
    }
    if (arg0->f8C->f4 == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            if (fn_801B4334((s32) arg0, 0x9C41) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = NULL;
                    } else {
                        ent = (u8 *)tbl->f1C + idx * 0xC;
                    }
                    if (ent != NULL) {
                        if (ent[9] == 0) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4);
                        }
                    } else {
                        val = 0;
                    }
                }
                p = fn_801B3700(arg0, val, 0x9C41, 1);
                if (p != NULL) {
                    fn_801B3040(p, arg0->f46C->f90, -1);
                }
            }
        } else {
            fn_801B3A84((s32) arg0, 0x9C41);
        }
    } else {
        fn_801B3A84((s32) arg0, 0x9C41);
    }
    switch (arg1) {
    case 2:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            fn_80199E2C(p, arg0, arg1, arg2, arg3);
            M2C_FIELD(p, void **, 0x10) = lbl_803F9030;
            M2C_FIELD(p, u8 **, 0x34) = (u8 *)lbl_803F9030 + 0x38;
            fn_801B1148(M2C_FIELD(p, s32 *, 0x4C), 2, 0, -1);
            M2C_FIELD(p, u32 *, 0x48) |= 2;
        }
        return p;
    case 14:
        p = fn_8001787C(0x94);
        if (p != NULL) {
            return fn_800F8C44(p, (s32) arg0, arg1, arg2, arg3, arg0->f4CC);
        }
        return p;
    case 9:
        fn_800F87CC(arg0);
        p = fn_8001787C(0x84);
        if (p != NULL) {
            return fn_800F88F8(p, arg0, arg1, arg2, arg3, (u8 *) arg0 + 0x4CC);
        }
        return p;
    case 21:
        p = fn_8001787C(0x78);
        if (p != NULL) {
            return ((Fn5) fn_800F8E98)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    }
    return NULL;
}

void fn_800F862C(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x9C41);
    fn_801A47CC(arg0);
}

void fn_800F8668(void) {
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
}

#pragma cplusplus on
extern "C" void fn_800F866C(Obj803F9084 *arg0, s32 arg1) {

    M2C_UNK fn_801C8D28(void *);
    f32 fn_800F8184(s32);
    s32 fn_80381544(f32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    f32 matrix[12];
    f32 temp_f1;
    s32 temp_r31;
    S801B27DC *temp_p;
    Obj803F9084_f8C *temp_r4;
    s32 offset;
    s32 i;

    if (arg1 == 0x10) {
        ((ActorVt *) arg0)->v50();
        temp_p = arg0->f46C;
        temp_r4 = arg0->f8C;
        temp_f1 = temp_r4->f4F0;
        arg0->fC0 = temp_f1 + temp_p->fC0;
        fn_801C8D28(temp_p);
        fn_801C8D28(arg0);
        fn_8039E270((u8 *) arg0 + 0x150, (u8 *) temp_p + 0x150);
        temp_r31 = fn_80381544(182.044449f * fn_800F8184(arg0->f4CC));
        i = 0;
        offset = 0;
        do {
            fn_8039E28C(matrix);
            fn_8039E9C0(matrix, matrix, temp_r31);
            fn_8039E338(matrix, matrix, (u8 *) arg0->f8C + offset + 0x4EC);
            fn_8039E528((u8 *) arg0->f8C + offset + 0x4EC, matrix);
            i++;
            offset += 0x10;
        } while (i < 0x63);
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
        return;
    }
    ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
#pragma cplusplus reset
}

void fn_800F8774(void *arg0, s32 arg1) {

    M2C_UNK fn_800F87CC(Obj803F9084 *);

    ((M2C_UNK (*)())fn_801BC2B8)();
    if (arg1 == 0x3F && (((Obj803F9084 *)arg0)->f8C)->f4 == arg0) {
        fn_800F87CC(arg0);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK fn_800F87CC(Obj803F9084 *arg0) {
 u32 fn_801B2D10(void *,s32);
 void fn_8038DAB0(s32,s32,s32);
 void fn_8038DAD0(s32,s32,s32);
 extern void *lbl_8056FF68;
 s32 end; s32 start; void *obj; s32 i; s32 *p; s32 mode; u32 index; Obj803F8F18_f4C_f21C *table; void *entry;
 start=-1;
 mode=M2C_FIELD(lbl_8056FF68,s32 *,0x240);
 if(mode!=0) {start=1;if(mode-0x48<=2) start=5;}
 if((s32)arg0->f21C==0) p=NULL;
 else {
 index=fn_801B2D10(arg0,0x29);
 table=arg0->f21C;
 if(index>=table->f18->f8) entry=NULL;
 else entry=(u8 *)table->f1C+index*12;
 if(entry) {if(M2C_FIELD(entry,u8 *,8)==0) p=NULL;else p=M2C_FIELD(entry,s32 **,0);}
 else p=NULL;
 }
 obj=(void *)*p;
 end=start+2;
 for(i=0;i<8;i++) {
 if(start>=0 && start<=i && i<=end) fn_8038DAB0((s32)obj+0x40,i,4);
 else fn_8038DAD0((s32)obj+0x40,i,4);
 }
}
#pragma global_optimizer reset

void *fn_800F88F8(Obj803F8FD0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
    M2C_UNK fn_801963BC(void *);
    s32 fn_80381544(f32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CBC9C(void *, void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E544(void *, void *);
    void fn_8039E9C0(void *, void *, s32);

    extern s32 lbl_8056FFBC;

    u8 pos[0x30];
    u8 mtx[0x30];
    Obj803EC3F8 *table;
    u32 index;
    void *entry;
    Obj80406808 *obj;
    void *cam;
    void *owner;
    s32 value;
    void *p;

    fn_801963BC(arg0);
    arg0->f10 = lbl_803F8FD0;
    arg0->f34 = (u8 *)lbl_803F8FD0 + 0x38;
    arg0->f78 = 0;
    arg0->f74 = 0;
    arg0->f70 = 0;
    arg0->f80 = 0;
    if (((Obj80406E20 *)arg0->f4C)->f3B4 == 0) {
        *(s32 *)arg5 = fn_800F7FB4(arg0->f4C, M2C_FIELD(lbl_8056FFBC, void **, 0xBB4));
        fn_8039E28C(mtx);
        fn_8039E9C0(mtx, mtx, fn_80381544(182.044449f * fn_800F8184(*(s32 *)arg5)));
        fn_8039E2A8(pos, (u8 *)arg0->f4C + 0x368, mtx);
        obj = arg0->f4C;
        if (obj->f21C == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(obj, 0x28);
            table = obj->f21C;
            if (index >= M2C_FIELD(table->f18, u32 *, 8)) {
                entry = NULL;
            } else {
                entry = (u8 *) (void *)table->f1C + index * 12;
            }
            if (entry != NULL) {
                if (M2C_FIELD(entry, u8 *, 9) == 0) {
                    value = 0;
                } else {
                    value = M2C_FIELD(entry, s32 *, 4);
                }
            } else {
                value = 0;
            }
        }
    } else if (((Obj80406E20 *)arg0->f4C)->f3B4 == 3) {
        p = (void *)((Obj80406808 *)arg0->f4C)->f46C;
        arg0->f70 = M2C_FIELD(p, s32 *, 0xEC);
        arg0->f74 = M2C_FIELD(p, s32 *, 0xF0);
        arg0->f78 = M2C_FIELD(p, s32 *, 0xF4);
        arg0->f7C = M2C_FIELD(p, s32 *, 0xF8);
        arg0->f80 = 1;
        obj = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
        fn_801C8D28(obj);
        cam = (u8 *)obj + 0x29C;
        fn_801CBC9C((void *)((Obj80406808 *)arg0->f4C)->f46C, cam);
        fn_801C8D28((void *)((Obj80406808 *)arg0->f4C)->f46C);
        obj = arg0->f4C;
        owner = (void *)obj->f46C;
        if (owner != NULL) {
            fn_801C8D28(owner);
            p = (u8 *) owner + 0x150;
        } else {
            fn_801C8D28(obj);
            p = (u8 *) obj + 0x150;
        }
        fn_8039E270(pos, p);
        fn_8039E544(pos, cam);
        obj = arg0->f4C;
        if (obj->f21C == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(obj, 0x2B);
            table = obj->f21C;
            if (index >= M2C_FIELD(table->f18, u32 *, 8)) {
                entry = NULL;
            } else {
                entry = (u8 *) (void *)table->f1C + index * 12;
            }
            if (entry != NULL) {
                if (M2C_FIELD(entry, u8 *, 9) == 0) {
                    value = 0;
                } else {
                    value = M2C_FIELD(entry, s32 *, 4);
                }
            } else {
                value = 0;
            }
        }
    } else {
        return arg0;
    }
    fn_801B3A84((s32)arg0->f4C, 0x10);
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
    obj = fn_801B3700(arg0->f4C, value, 0x10, 0);
    M2C_FIELD(obj, u32 *, 0xE8) |= 0x20;
    fn_8039E270((u8 *)obj + 0x114, pos);
    M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    return arg0;
}

void fn_800F8BBC(Obj803F8FD0 *arg0) {
    M2C_UNK fn_801C8D28(void *);

    Obj80406E20 *temp_r4;

    if (arg0->f80 != 0) {
        temp_r4 = (void *)((Obj80406808 *)arg0->f4C)->f46C;
        temp_r4->fEC = arg0->f70;
        temp_r4->fF0 = arg0->f74;
        temp_r4->fF4 = arg0->f78;
        temp_r4->fF8 = arg0->f7C;
        temp_r4->fA4 |= 0x02000000;
        temp_r4->fB0 |= 0x40;
        fn_801C8D28((void *)((Obj80406808 *)arg0->f4C)->f46C);
    }
    ((M2C_UNK (*)(void *))fn_801965AC)(arg0);
}

void *fn_800F8C44(Obj803F8F70 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    arg0->f10 = lbl_803F8F70;
    arg0->f34 = (u8 *)lbl_803F8F70 + 0x38;
    arg0->f88 = 0;
    arg0->f8C = arg5;
    arg0->f90 = 0.0f;
    return arg0;
}

void fn_800F8CA8(Obj803F8F70 *arg0) {
    void fn_800F832C(s32);
    M2C_UNK fn_8018CC3C();

    fn_800F832C(arg0->f4C);
    fn_8018CC3C(arg0);
}

/* Same hand-unrolled loop as fn_800F5CFC (see the note there); the unit's -opt level=3 (configure.py) undoes the leaked pragma state. */
#pragma ppc_unroll_instructions_limit 1
void fn_800F8CE0(Obj803F8F70 *arg0) {
    extern s32 lbl_8056FFBC;
    u32 m;
    void **list;
    u32 n;
    void **p;
    u8 *e0, *e1, *e2, *e3, *e4, *e5, *e6, *e7;
    u32 v0, v1, v2, v3, v4, v5, v6, v7;
    u32 i;

    fn_8018CEA4(arg0);
    if (arg0->f4 & 0x40000000) {
        return;
    }
    if (arg0->f88 != 1) {
        return;
    }
    if (arg0->f64 <= arg0->f90) {
        return;
    }
    list = (void **)(lbl_8056FFBC + 0xBB4);
    n = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    i = 0;
    if ((s32)n != 0) {
        m = n - 8;
        if (n > 8) {
            for (p = list; i < m; i += 8) {
                e0 = p[0]; v0 = M2C_FIELD(e0, u32 *, 0xB0); v0 |= 1; M2C_FIELD(e0, u32 *, 0xB0) = v0;
                e1 = p[1]; v1 = M2C_FIELD(e1, u32 *, 0xB0); v1 |= 1; M2C_FIELD(e1, u32 *, 0xB0) = v1;
                e2 = p[2]; v2 = M2C_FIELD(e2, u32 *, 0xB0); v2 |= 1; M2C_FIELD(e2, u32 *, 0xB0) = v2;
                e3 = p[3]; v3 = M2C_FIELD(e3, u32 *, 0xB0); v3 |= 1; M2C_FIELD(e3, u32 *, 0xB0) = v3;
                e4 = p[4]; v4 = M2C_FIELD(e4, u32 *, 0xB0); v4 |= 1; M2C_FIELD(e4, u32 *, 0xB0) = v4;
                e5 = p[5]; v5 = M2C_FIELD(e5, u32 *, 0xB0); v5 |= 1; M2C_FIELD(e5, u32 *, 0xB0) = v5;
                e6 = p[6]; v6 = M2C_FIELD(e6, u32 *, 0xB0); v6 |= 1; M2C_FIELD(e6, u32 *, 0xB0) = v6;
                e7 = p[7]; v7 = M2C_FIELD(e7, u32 *, 0xB0); v7 |= 1; M2C_FIELD(e7, u32 *, 0xB0) = v7;
                p += 8;
            }
        }
        for (p = &list[i]; i < n; i++) {
            M2C_FIELD(*p, u32 *, 0xB0) |= 1;
            p++;
        }
    }
    arg0->f88++;
}

void fn_800F8E3C(void *arg0, s32 arg1) {

    if (arg1 == 0x2C) {
        ((Obj803F8F70 *)arg0)->f68 = fn_800F8154(((Obj803F8F70 *)arg0)->f8C);
        ((Obj803F8F70 *)arg0)->f90 = fn_800F816C(((Obj803F8F70 *)arg0)->f8C);
        fn_800F81BC(((Obj803F8F70 *)arg0)->f4C, ((Obj803F8F70 *)arg0)->f8C);
        ((Obj803F8F70 *)arg0)->f88 = 1;
    }
}

void *fn_800F8E98(void *arg0) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = lbl_803F8F18;
    *(void **)((char *)arg0 + 0x34) = (u8 *)lbl_803F8F18 + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    return arg0;
}

void fn_800F8EF0(Obj803F8F18 *arg0) {
 M2C_UNK fn_80192DD4(void *);
 void *fn_801B3700(void *,s32,s32,s32);
 M2C_UNK fn_801B3040(void *,s32,s32);
 M2C_UNK fn_801B3630(void *,void *);
 M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 extern M2C_UNK fn_80193834();

 Obj803F8F18_f4C_f21C *temp_r5; void *var_r4; s32 var_r4_2; void *temp_r30; s32 flags;
 fn_80192DD4(arg0);
 flags=arg0->f4;
 if(!(flags&0x40000000) && arg0->f74==0 && (flags&1)) {
 temp_r5=arg0->f4C->f21C;
 if(temp_r5->f18->f8<=4U) var_r4=NULL;
 else var_r4=(u8 *)temp_r5->f1C+0x30;
 if(var_r4) {
 if(M2C_FIELD(var_r4,u8 *,9)==0) var_r4_2=0;
 else var_r4_2=M2C_FIELD(var_r4,s32 *,4);
 } else var_r4_2=0;
 temp_r30=fn_801B3700(arg0->f4C,var_r4_2,4,1);
 fn_801B3040(temp_r30,M2C_FIELD(arg0->f4C->f46C, s32 *, 0x90),-1);
 fn_801B3630(temp_r30,&fn_80193834);
 M2C_FIELD(temp_r30,s32 *,0xE8)|=1;
 fn_801A1818(0x20,0,1,-1,0.0f);
 arg0->f74+=1;
 }
}

s32 fn_800F8FF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

M2C_UNK fn_800F9070(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_800F90E0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_800F9150(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 fn_800F91C0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

void fn_800F9230(s32 arg0, s32 arg1) {
    s32 fn_800F8FF8(void *, s32);
    fn_800F8FF8((char *) arg0 - 0x34, arg1);
}

void fn_800F9238(s32 arg0, s32 arg1) {
    void fn_800F8774(void *, s32);
    fn_800F8774((char *) arg0 - 0x34, arg1);
}

void fn_800F9240(s32 arg0, s32 arg1) {
    void fn_800F866C(Obj803F9084 *, s32);
    fn_800F866C((void *) (arg0 - 0x34), arg1);
}

void fn_800F9248(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F9070();
    fn_800F9070(arg0 - 0x34, arg1);
}

void fn_800F9250(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F90E0(void *, s32);
    fn_800F90E0((void *)(arg0 - 0x34), arg1);
}

void fn_800F9258(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F9150(void *, s32);
    fn_800F9150((void *)(arg0 - 0x34), arg1);
}

void fn_800F9260(s32 arg0, s32 arg1) {
    void fn_800F8E3C(void *, s32);
    fn_800F8E3C((char *) arg0 - 0x34, arg1);
}

void fn_800F9268(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F91C0(void *, s32);
    fn_800F91C0((char *)arg0 - 0x34, arg1);
}

void fn_800F9270(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F974C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F974C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

/* .data 803F8F18-803F9168 */

void fn_80196500();

void *lbl_803F8F18[22] = {
    0, 0, &fn_800F91C0, &fn_800F8EF0,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8019379C,
    &fn_803ABC74, &fn_801937C8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80192CA0, 0, 0,
    &fn_800F9268, &fn_8019A3D0, &fn_800F0240, &fn_80192CDC,
    &fn_800F02DC, 0
};
void *lbl_803F8F70[24] = {
    0, 0, &fn_800F9150, &fn_800F8CE0,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800F8CA8, 0, 0,
    &fn_800F9258, &fn_8019A3D0, &fn_800F9260, &fn_8018CD3C,
    &fn_800F02DC, &fn_800F0D20, &fn_8018D578, &fn_800F8E3C
};
void *lbl_803F8FD0[24] = {
    0, 0, &fn_800F90E0, &fn_803ABC60,
    &fn_803ABC64, &fn_8019667C, &fn_803ABC6C, &fn_80196964,
    &fn_803ABC74, &fn_80196A94, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80196500, 0, 0,
    &fn_800F9250, &fn_8019A3D0, &fn_800F6E6C, &fn_800F8BBC,
    &fn_800F02DC, &fn_80197718, &fn_800F6B98, &fn_8019773C
};
void *lbl_803F9030[21] = {
    0, 0, &fn_800F9070, &fn_803ABC60,
    &fn_803ABC64, &fn_80199E84, &fn_803ABC6C, &fn_80199ED0,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80199E7C, 0, 0,
    &fn_800F9248, &fn_8019A3D0, &fn_800F0240, &fn_80199E80,
    &fn_800F02DC
};
void *lbl_803F9084[57] = {
    0, 0, &fn_800F8FF8, &fn_801A54E8,
    &fn_801A54EC, &fn_800F8668, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_800F862C, 0, 0,
    &fn_800F9230, &fn_800F9240, &fn_800F9238, &fn_800F8774,
    &fn_800F866C, &fn_801B2B30, &fn_800F0310, &fn_800F83C4,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C
};
