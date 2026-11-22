/* Functions from 0x801CCFB4 to 0x801CD6E4, a part of text_801C8D28.c cut where an original source file begins (its data is first in its sections). */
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
/* S801CD344: first parameter of fn_801CD344 */
#define S801CD344_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_801CD344_table *f18;
typedef struct S801CD344 { S801CD344_MEMBERS } S801CD344;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_801CCFB4_p T_fn_801CCFB4_p;
typedef struct T_fn_801CD344_table T_fn_801CD344_table;
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x1FC]; \
    s32 f200;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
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
#define T_fn_801CCFB4_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_801CCFB4_p { T_fn_801CCFB4_p_MEMBERS };
#define T_fn_801CD344_table_MEMBERS \
    s32 *f0; \
    s32 *f4; \
    u8 p8[0x4]; \
    u8 fC;
struct T_fn_801CD344_table { T_fn_801CD344_table_MEMBERS };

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
void *lbl_804071C0[6] = {
    0, 0, &lbl_803C4AB0, &lbl_803C4AC8,
    &lbl_803C4AD8, &lbl_803C4AF0
};  /* 0x804071C0 size 0x18 */
const char *lbl_804071D8[8] = {
    lbl_80573900, lbl_80573904, lbl_80573908, lbl_8057390C,
    lbl_80573910, lbl_80573914, lbl_80573918, lbl_8057391C
};  /* 0x804071D8 size 0x20 */
extern void *lbl_804071F8[4];  /* 0x804071F8 size 0x10 */

void * fn_801CC8E8(Obj80407188 *arg0, void *arg1, const char *arg2, s32 arg3);

void fn_801CCE20(Obj80407188 *arg0, s32 arg1, s32 arg2);

void * fn_801CCF5C(void *arg0, s32 arg1);

s32 fn_801CCFB4(void *arg0, u32 arg1);

s32 fn_801CCFB4(void *arg0, u32 arg1) {
    void *fn_800BE474(void *, u32);
    u32 b;
    u8 *p;
    u32 a;
    u32 i;
    s32 result;

    a = M2C_FIELD((unsigned)arg0, u32 *, 8);
    i = 0;
    result = ((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000));
    for (; i <= arg1; i++) {
        if (fn_800BE474(arg0, i) != NULL) {
            p = fn_800BE474(arg0, i);
            a = ((T_fn_801CCFB4_p *)p)->f4;
            b = ((T_fn_801CCFB4_p *)p)->f8;
            result = ((p - (u8 *) arg0) + (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
                      + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))) + 0xF) & ~0xF;
        }
    }
    return result;
}

#pragma cplusplus off
char * fn_801CD08C(s32 arg0);
#pragma cplusplus reset
char *fn_801CD08C(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B538[256];

    fn_8021AD08(lbl_8044B538, 0xFF, lbl_803C4B0C, lbl_803C4B0C + 9, arg0);
    return lbl_8044B538;
}

#pragma cplusplus off
char * fn_801CD0D8(u32 arg0);
#pragma cplusplus reset
char *fn_801CD0D8(u32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B538[256];

    switch (arg0) {
    case 3:
        arg0 = 2;
        break;
    case 8:
        arg0 = 7;
        break;
    case 10:
        arg0 = 9;
        break;
    case 11:
        arg0 = 9;
        break;
    case 12:
        arg0 = 9;
        break;
    case 13:
        arg0 = 9;
        break;
    }
    fn_8021AD08(lbl_8044B538, 0xFF, lbl_803C4B0C + 0x11, lbl_803C4B0C + 9, arg0);
    return lbl_8044B538;
}

#pragma cplusplus off
char * fn_801CD188(s32 arg0);
#pragma cplusplus reset
char *fn_801CD188(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x1C, arg0);
    return lbl_8044B638;
}

#pragma cplusplus off
char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char *fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];

    switch (arg2) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x2D, arg0, arg1);
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x43, arg0, arg1);
        return lbl_8044B738;
    }
    return NULL;
}

#pragma cplusplus off
char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char *fn_801CD270(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];

    switch (arg2) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x59, arg0, arg1);
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x72, arg0, arg1);
        return lbl_8044B738;
    case 2:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x8B, arg0, arg1);
        return lbl_8044B738;
    }
    return NULL;
}

#pragma cplusplus off
s32 fn_801CD344(Arg801CD344 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801CD344(Arg801CD344 arg0, s32 arg1) {
    void strncpy(s32,s32,s32);
    M2C_UNK fn_8021AD08(char*,s32,const char*,...);
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];
    extern const char lbl_803C4B0C[];
    s32 name;
    T_fn_801CD344_table *table;
    char *p;
    table=((S801CD344 *)arg0)->f18;
    if (table==0 || (u8)arg1>=table->fC) name=0;
    else name=table->f0[(u8)arg1];
    strncpy((s32)lbl_8044B738,name,0xFF);
    if ((s8)lbl_8044B738[0]==0) {
        table=((S801CD344 *)arg0)->f18;
        if (table==0 || (u8)arg1>=table->fC) name=0;
        else name=table->f4[(u8)arg1];
        strncpy((s32)lbl_8044B738,name,0xFF);
    }
    if ((s8)lbl_8044B738[0]==0) {
        lbl_8044B638[0]=0;
        return 0;
    }
    p=lbl_8044B738;
    while ((s8)*p!='.' && (s8)*p!=0) ++p;
    *p=0;
    fn_8021AD08(lbl_8044B638,0xFF,lbl_803C4B0C+0xA4,lbl_8044B738);
    return (s32)lbl_8044B638;
}

#pragma cplusplus off
char * fn_801CD488(s32 arg0);
#pragma cplusplus reset
char *fn_801CD488(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    
    extern s32 lbl_8056FF68;

    switch (arg0) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xAB, ((T_lbl_8056FF68 *)lbl_8056FF68)->f0);
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xC3, ((T_lbl_8056FF68 *)lbl_8056FF68)->f0, ((T_lbl_8056FF68 *)lbl_8056FF68)->f200);
        return lbl_8044B638;
    default:
        return lbl_804071C0[arg0];
    }
}

#pragma cplusplus off
char * fn_801CD534(s32 arg0, s32 arg1);
#pragma cplusplus reset
char *fn_801CD534(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xDF, arg0, arg1);
    return lbl_8044B638;
}

#pragma cplusplus off
char * fn_801CD584(s32 arg0);
#pragma cplusplus reset
char *fn_801CD584(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xFA, arg0 + 1);
    return lbl_8044B638;
}

#pragma cplusplus off
s32 fn_801CD5D4(void);
#pragma cplusplus reset
s32 fn_801CD5D4(void) {
    extern s32 lbl_8056F528;
    return lbl_8056F528;
}

#pragma cplusplus off
char * fn_801CD5DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
char *fn_801CD5DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    s32 fn_801CC084(s32);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    
    extern s32 lbl_8056FF68;

    if (fn_801CC084(arg0) != 0) {
        return NULL;
    }
    if (arg1 == 0) {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x107, lbl_804071D8[arg0]);
    } else if (arg0 == 6 && ((T_lbl_8056FF68 *)lbl_8056FF68)->f0 == 1) {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x11C, lbl_804071D8[arg0]);
    } else {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x134, lbl_804071D8[arg0]);
    }
    return lbl_8044B638;
}

void * fn_801CD6E4(Obj804071F8 *arg0);

M2C_UNK fn_801CD74C(Obj803DF4E0 *arg0, s32 arg1);

M2C_UNK fn_801CD7AC(void *arg0);

u64 fn_801CD824(void *arg0, const void *arg1);

u64 fn_801CD824(void *arg0, const void *arg1);

s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2);

s32 fn_801CD99C(void *arg0);

f32 fn_801CD9C0(void *arg0);

void fn_801CD9E8(void *arg0, f32 *arg1);

void fn_801CDF8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK fn_803AD26C(void *);

#pragma push
#pragma explicit_zero_data on
const u32 lbl_805738F0 = 0;  /* 0x805738F0: colour constants (no user in this file) */
const u32 lbl_805738F4 = 0xFFFFFFFF;  /* 0x805738F4 */
const u32 lbl_805738F8[2] = { 0xFF000000, 0 };  /* 0x805738F8 */
const char lbl_80573900[1] = "";  /* 0x80573900 */
const char lbl_80573904[3] = "tg";  /* 0x80573904 */
const char lbl_80573908[3] = "jm";  /* 0x80573908 */
const char lbl_8057390C[3] = "sg";  /* 0x8057390C */
const char lbl_80573910[3] = "rk";  /* 0x80573910 */
const char lbl_80573914[3] = "da";  /* 0x80573914 */
const char lbl_80573918[3] = "sb";  /* 0x80573918 */
const char lbl_8057391C[3] = "rc";  /* 0x8057391C */
#pragma pop

__declspec(section ".rodata") unsigned char lbl_803C4AB0[17] = "slg_protects.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AC8[16] = "slg_tactics.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AD8[23] = "slg_tactics_effect.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AF0[15] = "slg_helpme.arm";
const char lbl_803C4B00[12] = "sabhelp.adx";  /* 0x803C4B00 */  /* no declaration in owner */
const char lbl_803C4B0C[332] = 
    "%s/S%02d\0"
    "def+SLG\0"
    "%s/S%02d/E\0"
    "slg_bs1_%02d.bs1\0"
    "slg_map_%02d_%02d.g3r\0"
    "slg_map_%02d_%02d.g3n\0"
    "slg_garden_%02d_%02d.gdr\0"
    "slg_garden_%02d_%02d.gdn\0"
    "slg_garden_%02d_%02d.gde\0"
    "%s.urs\0"
    "slg_infomation_%02d.arm\0"
    "slg_situation_%02d_%02d.arm\0"
    "slg_small_nc_%02d_%02d.arm\0"
    "sabcom%d.adx\0"
    "slg_st_%s_static.urs\0"
    "slg_st_%s_fy_static.urs\0"
    "slg_st_%s_f_static.urs\0";

char lbl_8044B538[256] = {0};
char lbl_8044B638[256] = {0};
char lbl_8044B738[256] = {0};

s32 lbl_8056F528 = (s32)&lbl_803C4B00;
