/* Functions from 0x8005DF04 to 0x8005E3B4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6EB8_f2C: object pointed to by Obj803E6EB8.f2C (pointee struct, s52) */
#define Obj803E6EB8_f2C_MEMBERS \
    u8 p0[0x24]; \
    u32 f24; \
    u32 f28;
typedef struct Obj803E6EB8_f2C { Obj803E6EB8_f2C_MEMBERS } Obj803E6EB8_f2C;
/* S_CenterBounds_8005E058_8005DF04: first parameter of CenterBounds_8005E058 */
#define S_CenterBounds_8005E058_8005DF04_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C;
typedef struct S_CenterBounds_8005E058_8005DF04 { S_CenterBounds_8005E058_8005DF04_MEMBERS } S_CenterBounds_8005E058_8005DF04;
/* Obj803E6EB8: vtable lbl_803E6EB8 (auto/text_8005DF04.c); ctor/dtor fn_8005DF04; alloc size 0x64 */
#define Obj803E6EB8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    u32 f14; \
    u8 p18[0x14]; \
    f32 *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    u8 p44[0x10]; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60;
typedef struct Obj803E6EB8 { Obj803E6EB8_MEMBERS } Obj803E6EB8;
extern void *lbl_803E6EB8[16];

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

f32 fn_8039DFA8(s32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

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

extern const f32 lbl_80571654;

static inline f32 One_8005E058(void) {
    return lbl_80571654;
}

static inline void SetVec4WX_8005E058(f32 *dst, f32 w, f32 x, f32 y, f32 z) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline void CenterBounds_8005E058(S_CenterBounds_8005E058_8005DF04 *arg0, f32 x, f32 y, f32 z) {
 extern const f32 lbl_80571654;
 extern const f32 lbl_8057165C;
 f32 dx=arg0->f54-x;
 f32 dy=arg0->f58-y;
 f32 dz=arg0->f5C-z;
 arg0->f50=lbl_80571654;
 arg0->f5C=dz*lbl_8057165C;
 arg0->f58=dy*lbl_8057165C;
 arg0->f54=dx*lbl_8057165C;
 arg0->f44=x+arg0->f54;
 arg0->f48=y+arg0->f58;
 arg0->f4C=z+arg0->f5C;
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

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void fn_800233D8(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void *fn_8005DF04(Obj803E6EB8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *fn_80022978();
    
    extern const f32 lbl_80571650;
    extern const f32 lbl_80571654;
    u32 raw;
    s32 type;

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E6EB8;
    arg0->f38 = lbl_80571650;
    arg0->f34 = lbl_80571650;
    arg0->f30 = lbl_80571650;
    arg0->f3C = lbl_80571654;
    raw = M2C_FIELD(arg0->f2C, u32 *, 0x24);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    if (type == 5 || type == 6) {
        arg0->f0 |= 1;
        arg0->f14 |= 0x40;
    }
    return arg0;
}

void *fn_8005DF98(void *arg0, s32 arg1) {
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

void fn_8005DFF0(void *arg0, void *arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x64);
    if (ptr != NULL) {
        fn_8005DF04(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_8005E050(void) {
    return 6;
}

void fn_8005E058(void *arg0) {
 f32 fn_8039DF18(f32);
 extern const f32 lbl_80571654;
 extern const f32 lbl_80571658;
 extern const f32 lbl_8057165C;
 f32 rx,ry,rz;
 ((Obj803E6EB8 *)arg0)->f40=lbl_80571658/SwapF32p_8004747C(&((Obj803E6EB8 *)arg0)->f2C[0]);
 SetVec4WX_8005E058(&((Obj803E6EB8 *)arg0)->f54,One_8005E058(),SwapF32p_8004747C(&((Obj803E6EB8 *)arg0)->f2C[1]),SwapF32p_8004747C(&((Obj803E6EB8 *)arg0)->f2C[3]),SwapF32p_8004747C(&((Obj803E6EB8 *)arg0)->f2C[5]));
 CenterBounds_8005E058(arg0,SwapF32p_8004747C(&((Obj803E6EB8 *)arg0)->f2C[2]),SwapF32p_8004747C(&((Obj803E6EB8 *)arg0)->f2C[4]),SwapF32p_8004747C(&((Obj803E6EB8 *)arg0)->f2C[6]));
 rz=fn_8039DF18(((Obj803E6EB8 *)arg0)->f5C);
 ry=fn_8039DF18(((Obj803E6EB8 *)arg0)->f58);
 rx=fn_8039DF18(((Obj803E6EB8 *)arg0)->f54);
 ((Obj803E6EB8 *)arg0)->f54=rx; ((Obj803E6EB8 *)arg0)->f58=ry; ((Obj803E6EB8 *)arg0)->f5C=rz; ((Obj803E6EB8 *)arg0)->f60=lbl_80571654;
 ((Obj803E6EB8 *)arg0)->f0|=0x10000000;
}

void fn_8005E1EC(Obj803E6EB8 *arg0) {
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_80571660;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp40;
    Vec4 sp30;
    Vec4 sp20;
    Vec4 sp10;
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = M2C_FIELD(arg0->f2C, u32 *, 0x20);
    temp_f1 = fn_80022DB8(arg0, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    sp8 = M2C_FIELD(arg0->f2C, f32 *, 0x1C);
    spC = __lwbrx(&sp8, 0);
    temp_f2 = arg0->f40;
    temp_f3 = *(f32 *) &spC;
    fn_8039DFA8(fn_80381544(lbl_80571660 * (temp_f2 * temp_f1 + temp_f3)));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp20, (char *) arg0 + 0x54);
    sp30 = sp20;
    fn_803A11D0(&sp10, (char *) arg0 + 0x44, &sp30, M2C_FIELD(&sp30, s32 *, 8), M2C_FIELD(&sp30, s32 *, 4), M2C_FIELD(&sp30, s32 *, 0));
    sp40 = sp10;
    arg0->f30 = sp40.x;
    arg0->f34 = sp40.y;
    arg0->f38 = sp40.z;
    arg0->f3C = sp40.w;
}

void fn_8005E2E4(Obj803E6EB8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005E324(Obj803E6EB8 *arg0, void *arg1) {
    M2C_UNK fn_80022F6C();
    u32 raw;
    s32 type;

    if (((arg0->f0 & 0x10000000) == 0) || ((arg0->f0 & 1) != 0)) {
        return;
    }
    raw = M2C_FIELD(arg0->f2C, u32 *, 0x24);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005E368(Obj803E6EB8 *arg0, void *arg1) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    obj = arg0->f2C;
    raw = ((Obj803E6EB8_f2C *)obj)->f24;
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = ((Obj803E6EB8_f2C *)obj)->f28;
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

/* .data 0x803E6EB8-0x803E6EF8 */
void *lbl_803E6EB8[16] = {
    0, 0, &fn_8005DF98, &fn_8005E058,
    &fn_8005E1EC, &fn_80022C44, &fn_8005E2E4, &fn_8005E324,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005E368, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

/* the file's .sdata2 constants, as the game has them (folded from the data-only pool unit); defined after the code, which reads them as extern constants */
const f32 lbl_80571650 = 0.0f;
const f32 lbl_80571654 = 1.0f;
const f32 lbl_80571658 = 360.0f;
const f32 lbl_8057165C = 0.5f;
__declspec(section ".sdata2") f32 lbl_80571660 = 182.044449f; /* read as a plain (non-const) f32 by fn_8005E1EC */
