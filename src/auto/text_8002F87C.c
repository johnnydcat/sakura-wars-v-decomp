/* Functions from 0x8002F87C to 0x8002FB00, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SetColor_8002F978_8002F87C: first parameter of SetColor_8002F978 */
#define S_SetColor_8002F978_8002F87C_MEMBERS \
    s32 f0; \
    u8 p4[0x2C]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct S_SetColor_8002F978_8002F87C { S_SetColor_8002F978_8002F87C_MEMBERS } S_SetColor_8002F978_8002F87C;
/* Obj803E5760: vtable lbl_803E5760 (auto/text_8002F87C.c); ctor/dtor fn_8002F87C; alloc size 0x40 */
#define Obj803E5760_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x20]; \
    s32 f28; \
    f32 *f2C;
typedef struct Obj803E5760 { Obj803E5760_MEMBERS } Obj803E5760;
extern void *lbl_803E5760[16];

extern s32 lbl_8056FDA0;

#pragma cplusplus on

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

static inline void SetColor_8002F978(S_SetColor_8002F978_8002F87C *p, f32 x, f32 y, f32 z, f32 w) {
    p->f3C = w;
    p->f30 = x;
    p->f34 = y;
    p->f38 = z;
    p->f0 |= 0x10000000;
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

static inline void LoadColor_8002F978(void *self, f32 *p) {
    SetColor_8002F978(self, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), SwapF32p_8004747C(&p[3]));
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

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void fn_800233D8(void);

M2C_UNK fn_8002F87C(Obj803E5760 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5760;
    return (M2C_UNK) arg0;
}

void *fn_8002F8B8(void *arg0, s32 arg1) {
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

void fn_8002F910(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002F87C(Obj803E5760 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8002F87C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002F970(void) {
    return 0xC8;
}

void fn_8002F978(Obj803E5760 *arg0) {
    LoadColor_8002F978(arg0, arg0->f2C);
}

void fn_8002FA04(Obj803E5760 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8002FA44(Obj803E5760 *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x10000000) {
        obj = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(obj, u32 *, 0x10);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = M2C_FIELD(obj, u32 *, 0x14);
            fn_80022E7C(arg0, arg0->f28, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 2;
        } else {
            raw2 = M2C_FIELD(obj, u32 *, 0x14);
            fn_80022E7C(arg0, arg0->f28 + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5760-0x803E57A0 */
void *lbl_803E5760[16] = {
    0, 0, &fn_8002F8B8, &fn_8002F978,
    &fn_80022C40, &fn_80022C44, &fn_8002FA04, &fn_8002FA44,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
