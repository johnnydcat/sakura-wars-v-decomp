/* Functions from 0x801913E0 to 0x80191708, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S_Actor_ChildFinished_801913E0: first parameter of Actor_ChildFinished */
#define S_Actor_ChildFinished_801913E0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x48]; \
    s32 f50;
typedef struct S_Actor_ChildFinished_801913E0 { S_Actor_ChildFinished_801913E0_MEMBERS } S_Actor_ChildFinished_801913E0;
/* S_Actor_MarkStarted_801913E0: first parameter of Actor_MarkStarted */
#define S_Actor_MarkStarted_801913E0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_Actor_MarkStarted_801913E0 { S_Actor_MarkStarted_801913E0_MEMBERS } S_Actor_MarkStarted_801913E0;
/* S_Actor_SetPosFrom_801913E0: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_801913E0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801913E0 { S_Actor_SetPosFrom_801913E0_MEMBERS } S_Actor_SetPosFrom_801913E0;
/* S_fn_80197728_801913E0: first parameter of fn_80197728 */
#define S_fn_80197728_801913E0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801913E0 { S_fn_80197728_801913E0_MEMBERS } S_fn_80197728_801913E0;

static inline u32 CellFlags801C8958(const void *p) { return *(const u32 *)((const u8 *)p + 4); }

M2C_UNK fn_801B1148(s32, s32, s32, s32);

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);
void fn_80191700(s32);

M2C_UNK fn_803ABC60(void *);
void fn_801BFC14(s32);

static inline BOOL Actor_ChildFinished(void *child) {
    BOOL result = FALSE;
    if (((S_Actor_ChildFinished_801913E0 *)child)->f50 == 0 || (((S_Actor_ChildFinished_801913E0 *)child)->f4 & 0x08000000)) result = TRUE;
    return result;
}
static inline void Actor_MarkStarted(void *p) {
    ((S_Actor_MarkStarted_801913E0 *)p)->f4 |= 0x20000000;
}

M2C_UNK fn_801BE2D0(void *);
M2C_UNK fn_801BE340();

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

void fn_801C19C8(void *,s32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

static inline void Actor_v44(void *p, s32 a, s32 b, s32 c) { ((Obj80406E20V *) p)->m801BE074(a, b, c); }

M2C_UNK fn_801C19FC(s32);

s32 fn_801CC084(s32);

void fn_801BE33C(s32);

s32 fn_80188810(void);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

void *fn_801913E0(Obj80405648 *arg0) {
    extern void *lbl_80405648[];
    void *obj;

    ((M2C_UNK (*)(void *))fn_801BE204)(arg0);
    arg0->f10 = ((u8 *)lbl_80405648);
    arg0->f34 = ((u8 *)lbl_80405648) + 0x38;
    arg0->f0 = 0x4E544742;
    obj = fn_800A6B60();
    ((R_fn_800A6B60 *)obj)->f18 = (s32) (((R_fn_800A6B60 *)obj)->f18 | 0x0EF08000);
    fn_801B1148((s32)arg0->f4C, 7, 0, -1);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x3F);
    return arg0;
}

void fn_80191470(void *arg0) {
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    R_fn_800A6B60 *obj;

    obj = (R_fn_800A6B60 *)fn_800A6B60();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

void fn_801914B8(Obj803F880C *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0);
    fn_801C19FC((s32)arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x40);
}

void fn_80191518(void *arg0) {
 s32 fn_80188810(void);
 s32 fn_801CC084(s32);

 s32 special;
 void *actor;
 s32 done;
 void *p;
 void *child;
 u32 flags;
 s32 ready;
 fn_803ABC60(arg0);
 if (!(M2C_FIELD(arg0,u32*,0x48)&3)) {
 if (!(CellFlags801C8958(arg0)&0x20000000)) {
 Actor_MarkStarted(arg0);
 if (Actor_fn_801C113C_Is1(M2C_FIELD(arg0,void**,0x4C))) {
 p=M2C_FIELD(arg0,void**,0x4C);
 M2C_FIELD(p,u32*,0xB0)|=0x08000000;
 }
 if (!(M2C_FIELD(arg0,u32*,0x48)&0x11)) Actor_v44(M2C_FIELD(arg0,void**,0x4C),0,1,-1);
 if (!(M2C_FIELD(arg0,u32*,0x48)&0x101)) fn_801C19C8(M2C_FIELD(arg0,void**,0x4C),0);
 }
 if (!(M2C_FIELD(arg0,u32*,0x48)&0x41)) {
 done=0;
 actor=M2C_FIELD(arg0,void**,0x4C);
 special=0;
 if(fn_801CC084(M2C_FIELD(actor,s32*,0x94))==1 || fn_801CC084(M2C_FIELD(actor,s32*,0x94))==2) special=1;
 if(special) done=1;
 else if(fn_80188810()) done=1;
 else {
 p=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(M2C_FIELD(p,void**,0x1A8),s32*,0x48)==0) flags=1;
 else flags=M2C_FIELD(p,u32*,0xB0)&0x80000000;
 if(flags && fn_801B3688(p,7)) {
 child=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x460);
 if(child) {
 if(Actor_ChildFinished(child)) goto finish;
 } else {
 finish: done=1;
 }
 }
 }
 if(done) fn_801BFC14(M2C_FIELD(arg0,s32*,0x4C));
 }
 }
}

void fn_801916D4(void *arg0) {
 fn_801BE33C((long)arg0);
 if (arg0) return;
}

void fn_80191700(s32 arg0) {
    M2C_UNK fn_800F40EC(s32);
    fn_800F40EC(arg0 - 0x34);
}

static void fn_80197728(S_fn_80197728_801913E0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

void fn_8019A3D0(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

void fn_801B3A84(void *arg0, s32 arg1);

s32 fn_801C113C(void *);

/* data (moved from auto_data/data_804055EC.c) */
    M2C_UNK fn_800F40EC(s32);

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
void *lbl_80405648[22] = {
    0, 0, &fn_800F40EC, &fn_80191518,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801916D4,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80191470, 0, 0,
    &fn_80191700, &fn_8019A3D0, &fn_800F0240, &fn_801914B8,
    &fn_800F02DC, 0
};

} /* extern "C" */
