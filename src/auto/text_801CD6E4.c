/* Functions from 0x801CD6E4 to 0x801CDA38, a part of text_801C8D28.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
#include "cls/S801A67E0.h"
#include "cls/S801B447C.h"
#include "cls/S801C8D28.h"
#include "cls/S801CBC9C.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80406808.h"
#include "cls/Obj804071F8.h"
#include "cls/Obj80407188.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801C8D28: first parameter of Actor_SetPosFrom, Actor_SetRotFrom, fn_801C9A28, fn_801CA40C, fn_801CA56C (merged: same object) */
#define S_Actor_SetPosFrom_801C8D28_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u32 f58; \
    u8 p5C[0x1E]; \
    s16 f7A; \
    u8 p7C[0x14]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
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
    s32 fF8; \
    u8 pFC[0x13C]; \
    void *f238; \
    u8 p23C[0x28]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    s32 f454;
typedef struct S_Actor_SetPosFrom_801C8D28 { S_Actor_SetPosFrom_801C8D28_MEMBERS } S_Actor_SetPosFrom_801C8D28;
/* S_fn_80197728_801C8D28: first parameter of fn_80197728 */
#define S_fn_80197728_801C8D28_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801C8D28 { S_fn_80197728_801C8D28_MEMBERS } S_fn_80197728_801C8D28;
/* pointee structs (pointer analysis, s58) */
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
#define T_Actor_SetRotFrom_src_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_Actor_SetRotFrom_src { T_Actor_SetRotFrom_src_MEMBERS };
#define T_Actor_SetPosFrom_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_Actor_SetPosFrom_src { T_Actor_SetPosFrom_src_MEMBERS };

typedef const void *Arg801CD344;

s32 fn_801CC724(s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

void *fn_800BE474(void *,u32);

f32 fn_80381560(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;
typedef struct RayCA56C { Vec4Copy start, delta; } RayCA56C;
typedef struct CapsuleCA56C { RayCA56C ray; f32 radius; } CapsuleCA56C;

typedef struct Pair8 {
    u32 unk0;
    u32 unk4;
} Pair8;

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

s32 *fn_801C116C(void *);

void fn_801B417C(void *, s32);

s32 fn_801BFF68(void *, s32);

void fn_8037EEDC(void *, s32, s32);

M2C_UNK fn_801BFED8(void *, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
typedef struct SphereC92AC { struct V4 center; f32 radius; } SphereC92AC;

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

static inline s32 WrapAngleSplit(s32 v) {
    s32 a = (v >= 0) ? (s32)(u16)v : (s32)((u16)v | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}

M2C_UNK fn_801C8F18(S801C8D28 *);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

M2C_UNK fn_8000D810(void *);

void fn_80197728(S_fn_80197728_801C8D28 *arg0);

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

void fn_801B8538(s32);
void fn_801B7C8C(s32);

const char lbl_803C2BB0[];

M2C_UNK fn_80174E6C(void *, s32);

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);

u64 fn_803AD5E0(s32, s32);

s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);

s16 fn_801BEDF0(void *arg0, f32 *arg1);

s32 fn_801C113C();

s32 fn_801C1198(void *arg0);

#pragma push
#pragma opt_common_subs off

Ret801C8D28 fn_801C8D28(void *arg0);

M2C_UNK fn_801C8F18(S801C8D28 *arg0);

void fn_801C92AC(Obj80406808 *actor,void *movement);

#pragma pop
s32 fn_801C9A28(S_Actor_SetPosFrom_801C8D28 *actor, const struct V4 *pointArg, void *dirArg);
s32 fn_801CA40C(const void *arg0, const f32 *arg1);

s32 fn_801CA40C(const void *arg0, const f32 *arg1);

#pragma push
#pragma global_optimizer off

s32 fn_801CA56C(S_Actor_SetPosFrom_801C8D28 *actor,struct V4 *point,struct Quat *direction);

void fn_801CAC58(void *arg0);

void fn_801CAC58(void *arg0);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

#pragma pop

#pragma push
#pragma global_optimizer off

s32 fn_801CB5FC(S801B447C *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);
#pragma pop

#pragma opt_common_subs off

void fn_801CBC9C(S801CBC9C *arg0, const void *arg1);

void fn_801CBD98(S801A67E0 *arg0);

#pragma opt_common_subs reset

void fn_801CBF44(S801A67E0 *arg0);

void fn_801CBFB4(S801A67E0 *arg0);

void fn_801CC03C(Obj804071F8 *arg0, s32 arg1);

s32 fn_801CC084(s32 arg0);

s32 fn_801CC1D4(s32 arg0);

void fn_801CC49C(void *arg0, s32 *arg1);

M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_801CC6C0(s32 arg0);

s32 fn_801CC724(s32 arg0);

s32 fn_801CC804(s32 arg0);

s32 fn_801CC868(s32 arg0, s32 arg1);

void fn_801CC9F0(Obj80407188 *arg0);
s32 fn_801CCA8C(Obj80407188 *arg0);
void fn_801CCB74(Obj80407188 *arg0);
void *fn_801CCF5C(void *arg0, s32 arg1);
M2C_UNK fn_801CD74C(Obj803DF4E0 *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC88();
extern unsigned char lbl_803C4AB0[];
extern unsigned char lbl_803C4AC8[];
extern unsigned char lbl_803C4AD8[];
extern unsigned char lbl_803C4AF0[];
extern const char lbl_80573900[];
extern const char lbl_80573904[];
extern const char lbl_80573908[];
extern const char lbl_8057390C[];
extern const char lbl_80573910[];
extern const char lbl_80573914[];
extern const char lbl_80573918[];
extern const char lbl_8057391C[];
extern void *lbl_80407188[14];  /* 0x80407188 size 0x38 */
extern void *lbl_804071C0[6];  /* 0x804071C0 size 0x18 */
extern const char *lbl_804071D8[8];  /* 0x804071D8 size 0x20 */
void *lbl_804071F8[4] = {
    0, 0, &fn_801CD74C, 0
};  /* 0x804071F8 size 0x10 */

void * fn_801CC8E8(Obj80407188 *arg0, void *arg1, const char *arg2, s32 arg3);

void fn_801CCE20(Obj80407188 *arg0, s32 arg1, s32 arg2);

void * fn_801CCF5C(void *arg0, s32 arg1);

s32 fn_801CCFB4(void *arg0, u32 arg1);

char * fn_801CD08C(s32 arg0);

char * fn_801CD0D8(u32 arg0);

char * fn_801CD188(s32 arg0);

char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);

char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);

s32 fn_801CD344(Arg801CD344 arg0, s32 arg1);

char * fn_801CD488(s32 arg0);

char * fn_801CD534(s32 arg0, s32 arg1);

char * fn_801CD584(s32 arg0);

s32 fn_801CD5D4(void);

char * fn_801CD5DC(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_801CD6E4(Obj804071F8 *arg0);
#pragma cplusplus reset
void *fn_801CD6E4(Obj804071F8 *arg0) {
    M2C_UNK fn_803AD26C(void *);

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_804071F8;
    fn_803AD26C((u8 *)arg0 + 0x14);
    arg0->f0 = 0x4C534853;
    return arg0;
}

#pragma cplusplus off
M2C_UNK fn_801CD74C(Obj803DF4E0 *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801CD74C(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus off
M2C_UNK fn_801CD7AC(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801CD7AC(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
    };
    u64 fn_803AD394(void *);
    u64 fn_801CD824();
    char *p;
    struct Self *self;
    union Time old;
    union Time cur;

    self = (struct Self *) arg0;
    old.v = fn_803AD394(self->time);
    p = (char *) old.w[1];
    cur.v = fn_801CD824(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    while (*p != '=') {
        p++;
    }
    return (M2C_UNK) (p + 1);
}

u64 fn_801CD824(void *arg0, const void *arg1);

#pragma cplusplus off
u64 fn_801CD824(void *arg0, const void *arg1);
#pragma cplusplus reset
u64 fn_801CD824(void *arg0, const void *arg1) {
    union Time { u64 v; u32 w[2]; };
    u64 fn_803AD7F8(void *);
    u64 fn_803AD9B8(void *);
    s32 fn_803AD36C(void *);
    union Time cur;
    union Time ret;
    union Time tmp1;
    union Time tmp2;
    union Time tmp3;
    cur.w[0] = ((const union Time *)arg1)->w[0];
    cur.w[1] = ((const union Time *)arg1)->w[1];
    tmp1.v = fn_803AD7F8(&cur);
    ret = tmp1;
    while (fn_803AD36C(&ret) == 0xC0) {
        tmp2.v = fn_803AD9B8(&cur);
        cur = tmp2;
        if (fn_803AD36C(&cur) == 0xC0) break;
        tmp3.v = fn_803AD7F8(&cur);
        ret = tmp3;
    }
    return ret.v;
}

#pragma cplusplus off
s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2);
#pragma cplusplus reset
s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2) {
    union Time {
        u64 v;
        u32 w[2];
    };
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_80381448(void *, s32);
    s32 fn_803AD36C(void *);
    void *fn_803AD450(void *);
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803AD7F8(void *);
    extern const char lbl_803C4C58[];
    union Time it;
    union Time first;
    union Time next;
    s32 count;

    if (*arg2 == 0) {
        return -1;
    }
    first.v = fn_803AD5E0(arg1, 0);
    count = 0;
    it.w[0] = first.w[0];
    it.w[1] = first.w[1];
    while (fn_803AD36C(&it) == 0) {
        if (fn_80381448(fn_803AD450(&it), (s32) arg2) == 0) {
            break;
        }
        count++;
        next.v = fn_803AD7F8(&it);
        it.w[0] = next.w[0];
        it.w[1] = next.w[1];
    }
    if (fn_803AD36C(&it) == 0xC0) {
        fn_8000ED4C((char *) lbl_803C4C58, arg2);
        count = -1;
    }
    return count;
}

#pragma cplusplus off
s32 fn_801CD99C(void *arg0);
#pragma cplusplus reset
s32 fn_801CD99C(void *arg0) {
    M2C_UNK fn_801CD7AC();
    s32 fn_8021E40C(s32);

    return fn_8021E40C(fn_801CD7AC(arg0));
}

#pragma cplusplus off
f32 fn_801CD9C0(void *arg0);
#pragma cplusplus reset
f32 fn_801CD9C0(void *arg0) {
    M2C_UNK fn_801CD7AC();
    f64 fn_8021DA4C(s32);

    return fn_8021DA4C(fn_801CD7AC(arg0));
}

#pragma cplusplus off
void fn_801CD9E8(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801CD9E8(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x31, arg1, arg1 + 1, arg1 + 2, arg1 + 3);
}

void fn_801CDF8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK fn_803AD26C(void *);

const char lbl_803C4C58[160] = 
    "[Error}[SLG][GameInfo] Not found same symbol: %s\0"
    "(%f,%f,%f,%f)\0"
    "(0x%x,0x%x,0x%x,0x%x)\0"
    "(%f,%f,%f)\0"
    "((%f,%f,%f),%f)\0"
    "((%f,%f,%f), (%f,%f,%f),%f)\0"
    "((%f,%f,%f), %f)\0\0\0";
