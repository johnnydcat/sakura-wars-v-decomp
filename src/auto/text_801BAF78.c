/* Functions from 0x801BAF78 to 0x801BC2B8, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A54EC.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801BAF78: first parameter of fn_80197728 */
#define S_fn_80197728_801BAF78_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801BAF78 { S_fn_80197728_801BAF78_MEMBERS } S_fn_80197728_801BAF78;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406808_f8C Obj80406808_f8C;
typedef struct Obj80406808_f238 Obj80406808_f238;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FF88_f98 T_lbl_8056FF88_f98;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801BB434_arg2 T_fn_801BB434_arg2;
typedef struct T_fn_801BB434_query T_fn_801BB434_query;
typedef struct T_fn_801BB434_var_r28 T_fn_801BB434_var_r28;
typedef struct T_fn_801BB434_var_r28_f78 T_fn_801BB434_var_r28_f78;
typedef struct T_fn_801BB434_temp_r3_5 T_fn_801BB434_temp_r3_5;
typedef struct T_fn_801BB434_temp_r3_6 T_fn_801BB434_temp_r3_6;
typedef struct T_fn_801BBE88_src T_fn_801BBE88_src;
typedef struct T_fn_801BC04C_arg0 T_fn_801BC04C_arg0;
typedef struct T_fn_801BC04C_arg0_f8C T_fn_801BC04C_arg0_f8C;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x98]; \
    struct T_lbl_8056FF88_f98 *f98;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x2C]; \
    f32 f40; \
    u8 p44[0xC]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x8]; \
    f32 f5C; \
    s32 f60; \
    u8 p64[0x4]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406808_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj80406808_f8C { Obj80406808_f8C_MEMBERS };
#define Obj80406808_f238_MEMBERS \
    u8 p0[0x2EC]; \
    f32 f2EC;
struct Obj80406808_f238 { Obj80406808_f238_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x3AC]; \
    s32 f3F8; \
    u8 p3FC[0x58]; \
    void *f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FF88_f98_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct T_lbl_8056FF88_f98 { T_lbl_8056FF88_f98_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x2C]; \
    f32 f2C; \
    f32 f30;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_801BB434_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801BB434_arg2 { T_fn_801BB434_arg2_MEMBERS };
#define T_fn_801BB434_query_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC;
struct T_fn_801BB434_query { T_fn_801BB434_query_MEMBERS };
#define T_fn_801BB434_var_r28_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    u8 p70[0x8]; \
    struct T_fn_801BB434_var_r28_f78 *f78;
struct T_fn_801BB434_var_r28 { T_fn_801BB434_var_r28_MEMBERS };
#define T_fn_801BB434_var_r28_f78_MEMBERS \
    u8 p0[0x78]; \
    u32 f78; \
    u8 p7C[0x6]; \
    s16 f82;
struct T_fn_801BB434_var_r28_f78 { T_fn_801BB434_var_r28_f78_MEMBERS };
#define T_fn_801BB434_temp_r3_5_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C;
struct T_fn_801BB434_temp_r3_5 { T_fn_801BB434_temp_r3_5_MEMBERS };
#define T_fn_801BB434_temp_r3_6_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C;
struct T_fn_801BB434_temp_r3_6 { T_fn_801BB434_temp_r3_6_MEMBERS };
#define T_fn_801BBE88_src_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    s32 f48;
struct T_fn_801BBE88_src { T_fn_801BBE88_src_MEMBERS };
#define T_fn_801BC04C_arg0_MEMBERS \
    u8 p0[0x8C]; \
    struct T_fn_801BC04C_arg0_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0x1C]; \
    s32 fB4;
struct T_fn_801BC04C_arg0 { T_fn_801BC04C_arg0_MEMBERS };
#define T_fn_801BC04C_arg0_f8C_MEMBERS \
    u8 p0[0xC]; \
    f32 fC;
struct T_fn_801BC04C_arg0_f8C { T_fn_801BC04C_arg0_f8C_MEMBERS };

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

void *fn_8001787C(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

s32 *fn_801C116C(void *);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }

static inline void V4_CopyFloatsOrdered(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;*(volatile f32 *)&d->x=x;d->y=y;d->z=z;*(volatile f32 *)&d->w=w; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

void * fn_80188938(void *arg0);

void * fn_80189FE0(void *arg0);

void * fn_8018C8FC(void *arg0);

void * fn_8018C9F0(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void * fn_8018D934(void *arg0);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

void * fn_8018F848(void *arg0);

void * fn_801913E0(void *arg0);

void * fn_80191708(void *arg0);

void * fn_80192420(void *arg0);

void * fn_8019291C(void *arg0);

void * fn_801929E8(void *arg0);

void * fn_80192BB8(void *arg0);

void * fn_80193AF0(void *arg0);

void * fn_80193EFC(void *arg0);

void * fn_80193FC0(void *arg0);

void * fn_80194B70(void *arg0);

void * fn_80194D98(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void * fn_80195064(void *arg0, s32 arg1, s32 arg2, void *arg3);

void * fn_80195B7C(void *arg0);

void * fn_80195D74(void *arg0,s32 arg1,s32 arg2,s32 arg3,u32 arg4);

void * fn_801963BC(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

static void fn_80197728(S_fn_80197728_801BAF78 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

void * fn_801978CC(void *arg0);

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

void * fn_80198840(void *arg0);

void * fn_80198E78(void *arg0);

void * fn_80199648(void *arg0);

void * fn_80199E2C(void *arg0);

s32 fn_801C11E8(void *);

void * fn_80199F04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

const char lbl_803C2BB0[];

M2C_UNK fn_8000ED4C(char *, ...);

f32 fn_803A1194(struct Quat *);

s32 fn_801B6A84(void *arg0);

void fn_801B6AAC(void *arg0);

void *fn_801BAF78(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_80189FE0();
    void *fn_80195D74();
    extern char lbl_803C35E0[];
    typedef void *(*CreateFn)(void *, void *, s32, s32, s32);
    void *p;

    switch (arg1) {
    case 1:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80195B7C)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 2:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80199E2C)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 3:
        p = fn_8001787C(0x170);
        if (p != NULL) {
            return ((CreateFn) fn_80191708)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 4:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_801913E0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 5:
        p = fn_8001787C(0x68);
        if (p != NULL) {
            return ((CreateFn) fn_80193AF0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 6:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80198840)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 7:
        p = fn_8001787C(0x64);
        if (p != NULL) {
            return ((CreateFn) fn_801978CC)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 8:
        p = fn_8001787C(0xA0);
        if (p != NULL) {
            return ((CreateFn) fn_80195D74)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 9:
        p = fn_8001787C(0x70);
        if (p != NULL) {
            return ((CreateFn) fn_801963BC)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 10:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80194D98)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 11:
        p = fn_8001787C(0x70);
        if (p != NULL) {
            return ((CreateFn) fn_80199648)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 12:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80199F04)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 14:
        p = fn_8001787C(0x88);
        if (p != NULL) {
            return ((CreateFn) fn_8018C9F0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 15:
        p = fn_8001787C(0xA4);
        if (p != NULL) {
            return ((CreateFn) fn_8018D934)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 16:
        p = fn_8001787C(0x88);
        if (p != NULL) {
            return ((CreateFn) fn_8018F848)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 17:
        p = fn_8001787C(0xA0);
        if (p != NULL) {
            return ((CreateFn) fn_80189FE0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 18:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_8018C8FC)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 19:
        p = fn_8001787C(0x6C);
        if (p != NULL) {
            return ((CreateFn) fn_80193FC0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 20:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_801929E8)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 21:
        p = fn_8001787C(0x74);
        if (p != NULL) {
            return ((CreateFn) fn_80192BB8)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 22:
        p = fn_8001787C(0x68);
        if (p != NULL) {
            return ((CreateFn) fn_80192420)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 23:
        p = fn_8001787C(0x6C);
        if (p != NULL) {
            return ((CreateFn) fn_80198E78)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 24:
        p = fn_8001787C(0x8C);
        if (p != NULL) {
            return ((CreateFn) fn_80188938)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 25:
        p = fn_8001787C(0x78);
        if (p != NULL) {
            return ((CreateFn) fn_80195064)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 26:
        p = fn_8001787C(0x64);
        if (p != NULL) {
            return ((CreateFn) fn_80194B70)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 28:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_8019291C)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 29:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80193EFC)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 0:
    default:
        fn_8000ED4C(lbl_803C35E0, arg1);
        break;
    }
    return NULL;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801BB434(Obj80406808 *arg0, void *arg1, T_fn_801BB434_arg2 *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6) {
void *fn_80060BCC(void*);void *fn_80060C78(void*,s32);void *fn_80060E00(void*,void*,void*,void*,s32);
M2C_UNK fn_80061DD8(void*,void*);M2C_UNK fn_80060A94(void*,void*);
s32 fn_801C113C(void*);s32 fn_8019F284(void*,s32);Ret801C8D28 fn_801C8D28(void*);
void fn_801C92AC(void*,void*);f32 fn_80377790(void*,void*,f32*);
f32 fn_803A1194(struct Quat*);f32 fn_803A10FC(f32*,void*);f32 fn_8039DF18(f32);
M2C_UNK fn_803A1100(struct Quat*,struct Quat*);

    u8 query[0xBC];
    struct V4 v268[2];
    struct V4 v258;
    struct V4 v248;
    struct V4 v238;
    struct V4 v228;
    struct V4 v218;
    struct V4 v208;
    struct V4 v1F8;
    struct V4 v1E8;
    struct V4 v1D8;
    struct V4 v1C8;
    struct V4 v1B8;
    struct V4 v1A8;
    struct V4 v198;
    struct V4 v188;
    struct V4 v178;
    struct V4 v168;
    struct V4 v158;
    struct V4 v148;
    struct V4 v138;
    struct V4 v128;
    struct V4 v118;
    struct V4 v108;
    struct V4 vF8;
    struct V4 vE8;
    f32 temp_f31,temp_f30,temp_f29,temp_f28;
    f32 temp_f1;
    f32 temp_f1_4;
    f32 temp_f27;
    f32 temp_f26;
    f32 temp_f27_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f1_2;
    f32 temp_f2_3;
    f32 temp_f1_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 var_f26;
    u32 var_r31;
    s32 var_r30;
    Obj80406808 *var_r29;
    T_fn_801BB434_var_r28 *var_r28;
    BOOL actorZero;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    T_fn_801BB434_var_r28_f78 *temp_r3_2;
    T_fn_801BB434_temp_r3_5 *temp_r3_5;
    T_fn_801BB434_temp_r3_6 *temp_r3_6;
    Obj80406808_f238 *temp_r5;

    v248.x = arg2->f0;
    v248.y = arg2->f4;
    v248.z = arg2->f8;
    var_r30 = 0;
    var_r29 = 0;
    v248.w = arg2->fC;
    fn_803A1100((struct Quat*)&v238,(struct Quat*)&v248);
    V4_CopyFloatsOrdered(&v228,(struct V4*)arg3);
    v198 = V4_Add(arg3, &v248);
    v218.x = v198.x;
    v218.y = v198.y;
    v218.z = v198.z;
    v218.w = v198.w;
    v258.z = 0.0f;
    v258.y = 0.0f;
    v258.x = 0.0f;
    v258.w = 1.0f;
    fn_80060BCC(query);
    if (arg5 != 0) {
        ((T_fn_801BB434_query *)query)->fAC |= 8;
    } else {
        ((T_fn_801BB434_query *)query)->fAC &= 0xFFFFFFF7;
    }
    var_r31 = 0U;
    temp_f28 = 0.0f;
    ((T_fn_801BB434_query *)query)->fAC &= 0xFFFFFFEF;
    temp_f29 = 1.0f;
    temp_f30 = 1.00100005f;
    (void)0.5f; (void)0.25f; /* the pool has 0.5 and 0.25 before 0.01 */
    temp_f31 = 0.00999999978f;
loop_4:
    fn_80061DD8(arg1,&v218);
    fn_80060A94((u8*)arg1 + 0x4C, &v218);
    var_r4 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;
    if (var_r4 != 0) {
        var_r4 += 0x104;
    }
    var_r28 = fn_80060E00(query, (void*)var_r4, arg1, arg4, arg6);
    if (var_r28 == 0) {
        var_r30 = 1;
        v258.x += v248.x;
        v258.y += v248.y;
        v258.z += v248.z;
    } else if ((actorZero=fn_801C113C(arg0)==0,actorZero) && (temp_r3_2 = var_r28->f78, (((temp_r3_2->f78 & 1) == 0) == 0)) && ((s16) temp_r3_2->f82 >= 0) && (var_r29 = (void*)fn_8019F284((u8*)lbl_8056FFBC + 0x64,temp_r3_2->f82), ((var_r29 == 0) == 0)) && !(((volatile Obj80406808 *)var_r29)->fAC & 0x80) && ((u32) ((Obj80406808_f8C *)var_r29->f8C)->f4 != (u32) var_r29)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
var_r29->fAC |= 0x80;
 Vec4Copy_Set((Vec4Copy*)&v1E8,var_r29->f244-v218.x,temp_f28,var_r29->f24C-v218.z,temp_f29);
 temp_f27 = var_r29->f264;
 temp_f26 = arg0->f264;
 temp_f26 = (temp_f26 + temp_f27) - fn_803A1194((struct Quat*)&v1E8);
 fn_803A1100((struct Quat*)&v1E8,(struct Quat*)&v1E8);
        if(temp_f26 < temp_f28)goto block_19;
        temp_r5 = (void *)var_r29->f238;
    temp_f26 *= temp_r5->f2EC;temp_f26 *= temp_f30;
    v1D8 = V4_Scale(&v1E8,temp_f26);
        fn_801C92AC(var_r29,&v1D8);
        var_r4_2 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;
        if (var_r4_2 != 0) {
            var_r4_2 += 0x104;
        }
        var_r28 = fn_80060E00(query, (void*)var_r4_2, arg1, arg4, arg6);
            if (var_r28 == 0) {
            v258.x += v248.x;
            v258.y += v248.y;
            v258.z += v248.z;
        } else {
            goto block_19;
        }
    } else {
block_19:
        v1F8.x = var_r28->f60;
        v1F8.y = var_r28->f64;
        v1F8.z = var_r28->f68;
        v1F8.w = var_r28->f6C;
    v188 = V4_Scale(&v248, 0.5f);
        v208.x = v188.x;
        v208.y = v188.y;
        v208.z = v188.z;
        v208.w = v188.w;
    v178 = V4_Add(&v228, &v208);
        v218.x = v178.x;
        v218.y = v178.y;
        v218.z = v178.z;
        v218.w = v178.w;
        fn_80061DD8(arg1,&v218);
        fn_80060A94((u8*)arg1 + 0x4C, &v218);
        var_r4_3 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;
        if (var_r4_3 != 0) {
            var_r4_3 += 0x104;
        }
        temp_r3_5 = fn_80060E00(query, (void*)var_r4_3, arg1, arg4, arg6);
        if (temp_r3_5 != 0) {
            v1F8.x = temp_r3_5->f60;
            v1F8.y = temp_r3_5->f64;
            v1F8.z = temp_r3_5->f68;
            v1F8.w = temp_r3_5->f6C;
    v168 = V4_Scale(&v248, 0.25f);
            v208.x -= v168.x;
            v208.y -= v168.y;
            v208.z -= v168.z;
        } else {
    v158 = V4_Scale(&v248, 0.25f);
            var_r30 = 1;
            v208.x += v158.x;
            v208.y += v158.y;
            v208.z += v158.z;
        }
    v148 = V4_Add(&v228, &v208);
        v218.x = v148.x;
        v218.y = v148.y;
        v218.z = v148.z;
        v218.w = v148.w;
        fn_80061DD8(arg1,&v218);
        fn_80060A94((u8*)arg1 + 0x4C, &v218);
        var_r4_4 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;
        if (var_r4_4 != 0) {
            var_r4_4 += 0x104;
        }
        temp_r3_6 = fn_80060E00(query, (void*)var_r4_4, arg1, arg4, arg6);
        if (temp_r3_6 != 0) {
            v1F8.x = temp_r3_6->f60;
            v1F8.y = temp_r3_6->f64;
            v1F8.z = temp_r3_6->f68;
            v1F8.w = temp_r3_6->f6C;
    v138 = V4_Scale(&v248, 0.25f);
            v208.x-=v138.x;v208.y-=v138.y;v208.z-=v138.z;
    v128 = V4_Add(&v228, &v208);
            v218.x = v128.x;
            v218.y = v128.y;
            v218.z = v128.z;
            v218.w = v128.w;
            fn_80061DD8(arg1,&v218);
            fn_80060A94((u8*)arg1 + 0x4C, &v218);
        } else {
            var_r30 = 1;
        }
        v228.x = v218.x;
        v228.y = v218.y;
        v228.z = v218.z;
        v228.w = v218.w;
        v258.x += v208.x;
        v258.y += v208.y;
        v258.z += v208.z;
if(var_r29 && !(arg0->fAC&0x80)){
v268[0].x=v218.x;v268[0].z=v218.z;v268[0].w=v218.w;
v268[1].x=v248.x;v268[1].z=v248.z;v268[1].w=v248.w;
v268[0].y=temp_f28;v268[1].y=temp_f28;fn_801C8D28(var_r29);
v1C8.x=var_r29->f268;v1C8.y=var_r29->f26C;v1C8.z=var_r29->f270;v1C8.w=var_r29->f274;v1C8.y=temp_f28;
if(fn_80377790(&v1C8,&v268[0],0)<var_r29->f264)goto finish;
}
{
    v1B8 = V4_Sub(&v248, &v208);
            temp_f27_2 = fn_803A1194((struct Quat*)&v1B8);
            fn_803A1100((struct Quat*)&v1A8,(struct Quat*)&v1B8);
            temp_f1_4 = fn_8039DF18(fn_803A10FC((f32*)&v1A8, &v1F8));
            if (temp_f1_4 > temp_f31) {
                var_f26 = temp_f1_4;
            } else {
                var_f26 = temp_f31;
            }
            if ((arg5 == 0) && (fn_803A10FC((f32*)&v248, &v1F8) > temp_f28)) {
                v118 = V4_NegateXYZ(&v1F8);
                v1F8.x = v118.x;
                v1F8.y = v118.y;
                v1F8.z = v118.z;
                v1F8.w = v118.w;
            }
    vF8 = V4_Scale(&v1F8, (temp_f27_2 * var_f26));
    v108 = V4_Add(&v1B8, &vF8);
            v248.x = v108.x;
            v248.y = v108.y;
            v248.z = v108.z;
            v248.w = v108.w;
            fn_803A1100((struct Quat*)&v238,(struct Quat*)&v248);
    vE8 = V4_Add(&v228, &v248);
            var_r31 += 1;
            v218.x = vE8.x;
            v218.y = vE8.y;
            v218.z = vE8.z;
            v218.w = vE8.w;
            if (var_r31 < 5U) {
                goto loop_4;
            }
        }
    }
finish:
    fn_80061DD8(arg1, arg3);
    fn_80060A94((u8*)arg1 + 0x4C, arg3);
    if (var_r30 == 0) {
        arg2->f8 = (f32) 0.0f;
        arg2->f4 = (f32) 0.0f;
        arg2->f0 = (f32) 0.0f;
        arg2->fC = (f32) 1.0f;
        fn_80060C78(query,-1);
        return 0;
    }
    arg2->f0 = v258.x;
    arg2->f4 = v258.y;
    arg2->f8 = v258.z;
    arg2->fC = v258.w;
    fn_80060C78(query,-1);
    return 1;
}
#pragma pop

void fn_801BBE88(Obj80406E20 *arg0) {
    s32 *fn_801C116C(void *);
    s32 fn_801C1198(void *);
    void fn_801CAC58(void *);
    void fn_801CBE8C(void *);
    void fn_8039E338(void *, void *, void *);
    void fn_8039E5C8(void *, void *, void *);
    void fn_8039EA04(void *, void *, s32);
    Ret801C8D28 fn_801C8D28();
    s32 rot[4];
    u8 mtx[0x30];
    s32 state;
    T_fn_801BBE88_src *p;
    f32 g3, g2, g1, g0;
    s32 i3, i2, i1, i0;
    T_fn_801BBE88_src *src;
    f32 y;

    state = *fn_801C116C(arg0);
    if ((u32) (state - 1) > 1U) {
        if (state == 0) {
            p = arg0->f240;
            arg0->fCC = p->f18;
            arg0->fD0 = p->f1C;
            arg0->fD4 = p->f20;
            arg0->fD8 = p->f24;
        }
    } else if (arg0->f45C == 0) {
        fn_8039E5C8((u8 *) arg0 + 0xCC, (u8 *) fn_801C116C(arg0) + 0xA0,
                    (u8 *) arg0->f240 + 0x18);
    } else {
        fn_8039EA04(mtx, (u8 *) fn_801C116C(arg0) + 0xA0,
                    ((T_fn_801BBE88_src *)arg0->f240)->f48);
        if (!(((u32)arg0->f54) & 0x400)) {
            y = M2C_FIELD(fn_801C1198(arg0), f32 *, 0x20);
            rot[1] = 0;
            rot[0] = 0;
            rot[2] = 0;
            rot[3] = 0;
            *(f32 *) &rot[1] = y;
            fn_8039E338(mtx, mtx, rot);
        }
        fn_8039E5C8((u8 *) arg0 + 0xCC, mtx, (u8 *) arg0->f240 + 0x18);
    }
    src = arg0->f240;
    arg0->fFC = i0 = src->f28;
    arg0->f100 = i1 = src->f2C;
    arg0->f104 = i2 = src->f30;
    arg0->f108 = i3 = src->f34;
    arg0->f12C = g0 = src->f38;
    arg0->f130 = g1 = src->f3C;
    arg0->f134 = g2 = src->f40;
    arg0->f138 = g3 = src->f44;
    arg0->fBC = arg0->fCC;
    arg0->fC0 = arg0->fD0;
    arg0->fC4 = arg0->fD4;
    arg0->fC8 = arg0->fD8;
    arg0->fEC = i0;
    arg0->fF0 = i1;
    arg0->fF4 = i2;
    arg0->fF8 = i3;
    arg0->f11C = g0;
    arg0->f120 = g1;
    arg0->f124 = g2;
    arg0->f128 = g3;
    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
    fn_801C8D28(arg0);
    fn_801CAC58(arg0);
    fn_801CBE8C(arg0);
}

f32 fn_801BC04C(const void *arg0) {
    s32 fn_801CC084(s32);
    extern void *lbl_8056FFBC;

    s32 flags;
    s32 check;
    f32 scale;
    f32 rate;

    flags = ((T_fn_801BC04C_arg0 *)arg0)->fB4;
    if (flags & 2) {
        return 1.0f;
    }
    if (flags & 4) {
        return ((T_lbl_8056FFBC *)lbl_8056FFBC)->f40;
    }
    check = fn_801CC084(((T_fn_801BC04C_arg0 *)arg0)->f94) == 6;
    if (check) {
        scale = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f40;
        rate = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f5C;
        return rate * scale;
    }
    scale = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f40;
    return ((T_fn_801BC04C_arg0 *)arg0)->f8C->fC * scale;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801BC0DC(S801A54EC *arg0)
{
  extern void *lbl_8056FF88;

  s32 fn_801B6A84(void *);
  void fn_801B6AAC(void *);
  s32 fn_801C113C(void *);
  s32 fn_801C11E8(void *);
  M2C_UNK fn_801C123C(void *);
  f32 fn_80377728(void *, void *);
  void *leader;
  void *manager;
  s32 kind;
  f32 range;
  void *p;
  BOOL check;
  manager = lbl_8056FFBC;
  leader = ((T_lbl_8056FFBC *)manager)->f68;
  if (((s32) leader) == 0)
  {
    return;
  }
  kind = ((T_lbl_8056FFBC_f68 *)leader)->f3F8;
  if ((leader == arg0) && ((arg0->f3F8) == 3))
  {
    p = arg0->f464;
    if (((s32) p) != 0)
    {
      if (fn_801B6A84(p) == 0)
      {
        fn_801C123C(arg0);
      }
    }
    return;
  }
  if (((((T_lbl_8056FFBC *)manager)->f10) != 2) && ((((arg0->f48) == 0) || ((arg0->f94) == 0x4E26)) || ((arg0->f94) == 0x4E3F)))
  {
    if (leader != arg0)
    {
      goto body;
    }
  }
  return;
body:
      if (((((((T_lbl_8056FF88 *)lbl_8056FF88)->f98)->f64) != 0) || ((((T_lbl_8056FFBC_f68 *)leader)->f48) != 0)) || (fn_801C113C(arg0) != fn_801C113C(leader)))
      {
        fn_801C123C(arg0);
        return;
      }
      if ((kind == 5) || (kind == 24))
      {
        fn_801C123C(arg0);
        return;
      }
      if ((kind == 7) || (kind == 6))
      {
        if ((((T_lbl_8056FFBC_f68 *)leader)->f454) == ((void *)arg0->f454))
        {
          if ((arg0->f94) == 0x4E3F)
          {
            range = 50.0f;
          }
          else
          {
            check = fn_801C113C(arg0) == 0;
            if (check)
            {
              range = (((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)->f2C;
            }
            else
            {
              range = (((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)->f30;
            }
          }
          if (fn_80377728(((u8 *) leader) + 0xBC, ((u8 *) arg0) + 0xBC) < range)
          {
            p = (void *) fn_801C11E8(arg0);
            if (((s32) p) != 0)
            {
              fn_801B6AAC(p);
            }
          }
          else
          {
            fn_801C123C(arg0);
          }
        }
        else
        {
          fn_801C123C(arg0);
        }
      }
}

s32 fn_801C1198(void *arg0);

M2C_UNK fn_801C123C(void *arg0);

void fn_801CAC58(void *arg0);

__declspec(section ".rodata") char lbl_803C35E0[55] = "[Error][SLG][Unit] Not found state machine. StateID=%d";
