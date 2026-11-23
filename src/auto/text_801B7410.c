/* Functions from 0x801B7410 to 0x801B9B68, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406B90.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S801B7A40: first parameter of fn_801B7A40, fn_801B8144 */
typedef struct S801B7A40 {
    u8 p0[0x8C];
    struct S801B7A40_f8C *f8C;
    u8 p90[0xC0];
    u8 f150[0x264];
    s32 f3B4;
} S801B7A40;
/* S801B7C8C_d: pointer type inferred from use (tinf): fn_801B7C8C:d */
#define S801B7C8C_d_MEMBERS \
    u8 p0[0x2BC]; \
    f32 f2BC; \
    u8 p2C0[0xC]; \
    f32 f2CC;
typedef struct S801B7C8C_d { S801B7C8C_d_MEMBERS } S801B7C8C_d;
#include "cls/S8019F284.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct S801B7A40_f8C S801B7A40_f8C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj804053F0_f238 Obj804053F0_f238;
typedef struct Obj804053F0_f8C_fCDC Obj804053F0_f8C_fCDC;
typedef struct T_lbl_8044AEE8 T_lbl_8044AEE8;
typedef struct S8019F284_fCDC S8019F284_fCDC;
typedef struct Obj803FBC00_f398 Obj803FBC00_f398;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC_f2FBC T_lbl_8056FFBC_f2FBC;
typedef struct T_fn_801B7410_item T_fn_801B7410_item;
typedef struct T_fn_801B7410_other T_fn_801B7410_other;
typedef struct T_fn_801B7410_lhs T_fn_801B7410_lhs;
typedef struct T_fn_801B7C8C_m T_fn_801B7C8C_m;
typedef struct T_fn_801B8264_result T_fn_801B8264_result;
typedef struct T_fn_801B8538_entry T_fn_801B8538_entry;
typedef struct T_fn_801B9138_r30 T_fn_801B9138_r30;
typedef struct T_fn_801B9A90_node T_fn_801B9A90_node;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct S8019F284 *f50;
    u8 p54[0x10];
    u8 f64[0x4];
    void *f68;
    u8 p6C[0x1BC];
    void *f228;
    u8 p22C[0x188];
    u32 f3B4;
    u8 p3B8[0x2C04];
    struct T_lbl_8056FFBC_f2FBC *f2FBC;
    u8 p2FC0[0x88];
    f32 f3048;
    u8 p304C[0x4];
    f32 f3050;
} T_lbl_8056FFBC;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define S801B7A40_f8C_MEMBERS \
    u8 p0[0xCDC]; \
    void *fCDC; \
    s32 fCE0; \
    u32 fCE4; \
    void* fCE8; \
    u8 pCEC[0x188]; \
    void *fE74; \
    u8 pE78[0x40]; \
    f32 fEB8; \
    struct T_fn_801B9138_r30 *fEBC; \
    u8 pEC0[0x4]; \
    s32 fEC4; \
    u8 pEC8[0x2044]; \
    u32 f2F0C; \
    u8 p2F10[0x4]; \
    u32 f2F14; \
    s32 f2F18; \
    u8 p2F1C[0x4]; \
    s32 f2F20; \
    f32 f2F24; \
    f32 f2F28; \
    f32 f2F2C; \
    f32 f2F30; \
    f32 f2F34; \
    f32 f2F38; \
    f32 f2F3C; \
    f32 f2F40; \
    f32 f2F44; \
    f32 f2F48; \
    f32 f2F4C; \
    f32 f2F50; \
    f32 f2F54; \
    void *f2F58; \
    u8 p2F5C[0x8]; \
    f32 f2F64[8][4]; \
    f32 f2FE4; \
    f32 f2FE8; \
    f32 f2FEC; \
    f32 f2FF0[8][4];
struct S801B7A40_f8C { S801B7A40_f8C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    void *f8C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj804053F0_f238_MEMBERS \
    u8 p0[0x320]; \
    f32 f320;
struct Obj804053F0_f238 { Obj804053F0_f238_MEMBERS };
#define Obj804053F0_f8C_fCDC_MEMBERS \
    struct V_fn_801B7C8C_arg0 *f0; \
    u8 p4[0x44]; \
    void *f48;
struct Obj804053F0_f8C_fCDC { Obj804053F0_f8C_fCDC_MEMBERS };
#define T_lbl_8044AEE8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4];
struct T_lbl_8044AEE8 { T_lbl_8044AEE8_MEMBERS };
#define S8019F284_fCDC_MEMBERS \
    struct V_fn_801B7C8C_arg0 *f0;
struct S8019F284_fCDC { S8019F284_fCDC_MEMBERS };
#define Obj803FBC00_f398_MEMBERS \
    s32 f0;
struct Obj803FBC00_f398 { Obj803FBC00_f398_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
typedef struct V_fn_801B7410_elem_value {
    void *f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    f32 f44;
    struct T_fn_801B9138_r30 *f48;
    u8 p4C[0x4];
    s32 f50;
} V_fn_801B7410_elem_value;
typedef struct V_fn_801B7C8C_arg0 {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0x1A0];
    Obj804053F0_f238 *f238;
    u8 p23C[0x3C];
    f32 f278;
    f32 f27C;
    f32 f280;
    u8 p284[0x4];
    f32 f288;
    f32 f28C;
    f32 f290;
    u8 p294[0x4];
    f32 f298;
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0xF8];
    f32 f3A4;
    u8 p3A8[0x10];
    s32 f3B8;
    u8 p3BC[0xA0];
    s32 f45C;
} V_fn_801B7C8C_arg0;
#define T_lbl_8056FFBC_f2FBC_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
struct T_lbl_8056FFBC_f2FBC { T_lbl_8056FFBC_f2FBC_MEMBERS };
/* T_fn_801B9138_r30: an actor's collision part at +0x278 (position, second point at +0x10, radius f20) */
#define T_fn_801B9138_r30_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x10]; \
    f32 f20;
struct T_fn_801B9138_r30 { T_fn_801B9138_r30_MEMBERS };
typedef struct T_fn_801B7410_item {
    u8 p0[0x54];
    void *f54;
    u8 p58[0x220];
    struct T_fn_801B9138_r30 f278;
    s32 f29C;
    s32 f2A0;
    s32 f2A4;
    s32 f2A8;
} T_fn_801B7410_item;
#define T_fn_801B7410_other_MEMBERS \
    u8 p0[0xEC4]; \
    s32 fEC4;
struct T_fn_801B7410_other { T_fn_801B7410_other_MEMBERS };
#define T_fn_801B7410_lhs_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_fn_801B7410_lhs { T_fn_801B7410_lhs_MEMBERS };
#define T_fn_801B7C8C_m_MEMBERS \
    u8 p0[0x54]; \
    void *f54;
struct T_fn_801B7C8C_m { T_fn_801B7C8C_m_MEMBERS };
#define T_fn_801B8264_result_MEMBERS \
    u8 p0[0x20]; \
    u32 f20;
struct T_fn_801B8264_result { T_fn_801B8264_result_MEMBERS };
#define T_fn_801B8538_entry_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C;
struct T_fn_801B8538_entry { T_fn_801B8538_entry_MEMBERS };
#define T_fn_801B9A90_node_MEMBERS \
    u8 p0[0x1C]; \
    struct T_fn_801B9A90_node *f1C;
struct T_fn_801B9A90_node { T_fn_801B9A90_node_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8019F284_fCDC_2 S8019F284_fCDC_2;
#define S8019F284_fCDC_2_MEMBERS \
    void *f0;
struct S8019F284_fCDC_2 { S8019F284_fCDC_2_MEMBERS };

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern T_lbl_8056FFBC *lbl_8056FFBC;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FF88 *lbl_8056FF88;

s32 fn_801C128C(void *);

static inline BOOL Actor_IsOne(Obj804053F0 *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(Obj804053F0 *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

s32 *fn_801C116C(void *);

void fn_8037EEDC(void *, s32, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

s32 fn_8019F8C0(void *);

static inline BOOL Actor_fn_801C113C_Is0(Obj803F8E34 *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on
#include "cpp/Obj80406E20.hpp"

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E28C(s32);

extern T_lbl_805709A0 *lbl_805709A0;

extern "C" { static inline s32 ActorCheck31(Obj804053F0 *p) { return ((Obj80406E20V*)p)->m801A7C78(); } }

struct PartnerVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual s32 CanPair(void *other, s32 a, s32 b);
};




struct VtHitActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A();
    virtual s32 CanHit(void *other);
};

#pragma cplusplus reset

s32 fn_801887C4(void);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

f32 fn_80377D60(s32,s32,void*,void*);

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);

s32 fn_80169A2C(s32, s32, s32);

f32 fn_803A1194(struct Quat *);

void fn_801AAA58(void *arg0,void *arg1);

typedef struct SortEntry801B7410 { u8 pad[0x38]; s32 order; } SortEntry801B7410;
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801B7410(Obj803F8E34 *arg0) {
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    M2C_UNK fn_8036EEEC(s32, void *, void *, void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    f32 fn_80377D60(s32, s32, void *, void *);
    void fn_801AAA58(void *, void *);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_805709A0 *lbl_805709A0;
    extern T_lbl_8056FF88 *lbl_8056FF88;

    extern const f32 lbl_803C4938[4];
    u32 count;
    void **list;
    V_fn_801B7C8C_arg0 *obj = (V_fn_801B7C8C_arg0 *)arg0;
    struct {V_fn_801B7410_elem_value *value;} elem;
    u32 n; s32 zero; s32 t4; u32 i, j; s32 t3; T_fn_801B9138_r30 *q278; s32 w3, w2, w1, w0; u32 k; struct {V_fn_801B7410_elem_value *v;} oo; struct {T_fn_801B9138_r30 *v;} pp; struct {u32 v;} off;
    T_fn_801B7410_item *item;
    T_fn_801B7410_other *other;
    u8 *o;
    u8 *p;
    s32 ctx;
    u8 eye[0x10], at[0x10];
    struct V4 box, pos, neg2, q2, neg, q;
    struct V4 pos2[2];
    struct V4 seg[2];
    u8 mtx[0x30];
    f32 dist;

    list = &lbl_8056FFBC->f228;
    count = lbl_8056FFBC->f3B4;
    elem.value = (V_fn_801B7410_elem_value *)((u8 *) arg0->f8C + 0xE74);
    ctx = lbl_805709A0->f28;
    fn_801C8D28(arg0);
    box.x = obj->f29C;
    box.y = obj->f2A0;
    box.z = obj->f2A4;
    box.w = obj->f2A8;
    if (Actor_fn_801C113C_Is0(arg0)) {
        box.y = 0.0f;
    } else {
        fn_8016F50C((s32) (lbl_8056FF88 != NULL ? lbl_8056FF88->f8C : NULL), (s32) arg0, eye, at, 0);
        fn_801CDD3C(mtx, eye, (s32) at, 0);
        fn_8036EEEC(ctx, mtx, &box, &box);
    }
    n = 0;
    for (i = 0, zero = 0; i < count; list++, i++) {
        item = *list;
        #pragma cplusplus on
if (((PartnerVt *)arg0)->CanPair(item,0,(s32)&dist) != 0) {
            fn_801C8D28(item);
            w0 = item->f29C; w1 = item->f2A0; w2 = item->f2A4; w3 = item->f2A8;
 ((s32 *)&pos)[0] = w0; ((s32 *)&pos)[1] = w1; ((s32 *)&pos)[2] = w2; ((s32 *)&pos)[3] = w3;
            elem.value->f44 = dist;
            elem.value->f0 = item;
            if (((void *)item) == arg0) {
                neg.x = -lbl_803C4938[0];
                neg.y = -lbl_803C4938[1];
                neg.z = -lbl_803C4938[2];
                neg.w = lbl_803C4938[3];
                neg2 = neg;
                elem.value->f4 = neg2.x;
                elem.value->f8 = neg2.y;
                elem.value->fC = neg2.z;
                elem.value->f10 = neg2.w;
            } else if (Actor_fn_801C113C_Is0(arg0)) {
                Vec4Copy_Set((Vec4Copy *)&elem.value->f4,pos.x-box.x,0.0f,pos.z-box.z,1.0f);
            } else {
                Vec4Copy_Set((Vec4Copy *)&elem.value->f4,pos.x-box.x,0.0f,pos.y-box.y,1.0f);
            }
            fn_800B3EF0(&elem.value->f14, elem.value->f4, elem.value->f8, elem.value->fC);
            fn_801C8D28(item);
            q278 = &item->f278;
 elem.value->f48 = q278;
            n++;
            elem.value->f24 = elem.value->f4;
            elem.value->f28 = elem.value->f8;
            elem.value->f2C = elem.value->fC;
            elem.value->f30 = elem.value->f10;
            elem.value->f34 = elem.value->f14;
            elem.value->f38 = elem.value->f18;
            t3 = elem.value->f1C;
            elem.value->f3C = t3;
            t4 = elem.value->f20;
            elem.value->f40 = t4;
            elem.value->f50 = zero;
            elem.value++;
        }
    }
    fn_801C8D28(arg0);
    pos2[0].x = obj->f29C;
    pos2[0].y = obj->f2A0;
    pos2[0].z = obj->f2A4;
    pos2[0].w = obj->f2A8;
    ((S801B7A40_f8C *)arg0->f8C)->fCE4 = 0;
    for (k = 0, off.v = 0; k < n; off.v += 0x54, k++) {
        other = (T_fn_801B7410_other *)((u8 *) arg0->f8C + off.v);
        elem.value = (V_fn_801B7410_elem_value *)((u8 *)other + 0xE74);
        if (other->fEC4 == 0) {
            pos2[1].x = elem.value->f4;
            pos2[1].y = elem.value->f8;
            pos2[1].z = elem.value->fC;
            pos2[1].w = elem.value->f10;
            if (Actor_fn_801C113C_Is0(arg0)) {
                for (j = k + 1; j < n; j++) {
                    oo.v = (V_fn_801B7410_elem_value *)((u8 *) arg0->f8C + 0xE74) + j;
                    if (oo.v->f0 != arg0 && oo.v->f50 == 0) {
                        pp.v = oo.v->f48;
                        seg[0].x = pp.v->f0;
                        seg[0].y = pp.v->f4;
                        seg[0].z = pp.v->f8;
                        seg[0].w = pp.v->fC;
                        fn_803A1240((struct Quat *) &q, (s32) oo.v->f48 + 0x10, (s32) oo.v->f48);
                        q2 = q;
                        seg[1].x = q2.x;
                        seg[1].y = q2.y;
                        seg[1].z = q2.z;
                        seg[1].w = q2.w;
                        if (!(fn_80377D60(0, 0, pos2, seg) > oo.v->f48->f20)) {
                            if (oo.v->f44 > 0.00100000005f + elem.value->f44) {
                                oo.v->f50 = 1;
                            } else {
                                elem.value->f50 = 1;
                                break;
                            }
                        }
                    }
                }
                if (elem.value->f50 != 0) continue;
            }
            {
                ((void **)((u8 *)arg0->f8C + ((S801B7A40_f8C *)arg0->f8C)->fCE4*4))[0xCE8/4] = elem.value;
                ((S801B7A40_f8C *)arg0->f8C)->fCE4 = ((S801B7A40_f8C *)arg0->f8C)->fCE4 + 1;
            }
        }
    }
    {
        S801B7A40_f8C *w = (S801B7A40_f8C *)arg0->f8C;
        SortEntry801B7410 *rhs; T_fn_801B7410_lhs *lhs;
        u8 **pa, **pb;
        u32 cnt;
        u8 **arr;
        u32 a, b;
        arr = (u8 **) (&w->fCE8);
        cnt = w->fCE4;
        for (a = 0, pa=arr; a < cnt; pa++,a++) {
            for (b = a + 1,pb=arr+b; b < cnt; pb++,b++) {
                s32 d;
                rhs=(SortEntry801B7410 *)(*pb);
                lhs=(T_fn_801B7410_lhs *)(*pa);
                d = ((SortEntry801B7410 *)rhs)->order - lhs->f38;
                { s32 sign=d; d=(u16)d | 0xFFFF0000; if(sign>=0)d=(u16)sign; }
                if (d < 0x12) {
                    { f32 t = (f32) rhs->order; t += 36.0f; rhs->order = (s32) t; }
                }
            }
        }
        { T_fn_801B7410_lhs *prev; T_fn_801B7410_lhs *curr; u32 pass, index;
        for (pass = 0; pass < cnt; pass++) {
            for (index = cnt - 1; index > pass; index--) {
                curr=(T_fn_801B7410_lhs *)arr[index]; prev=(T_fn_801B7410_lhs *)arr[index-1];
                if (prev->f38 > curr->f38) {
                    arr[index - 1] = (u8 *)curr;
                    arr[index] = (u8 *)prev;
                }
            }
        }
        }
    }
    ((S801B7A40_f8C *)arg0->f8C)->fCE0 = -1;
    item = (T_fn_801B7410_item *)(lbl_8056FF88 != NULL ? lbl_8056FF88->f88 : NULL);
    fn_801AAA58(item->f54, arg0);
}
#pragma pop

s32 fn_801B7A40(S801B7A40 *arg0,s32 arg1) {
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
M2C_UNK fn_8039E414(void*,void*);
M2C_UNK fn_8039E750(void*,void*,void*);
s32 fn_801C113C(void*);
extern const f32 lbl_803C4938[4];
f32 mat[12]; f32 pos[4]; s32 out[4];
S801B7A40_f8C *world; V_fn_801B7410_elem_value *p; void **list;
u32 count,i; s32 j,check;
if(!arg0->f8C->fCE4) return 0;
fn_8039E750(pos,arg0->f150,(void*)lbl_803C4938);
check=fn_801C113C(arg0)==0;
if(check) fn_800B3EF0(out,pos[0],pos[1],pos[2]);
else {
p=arg0->f8C->fCDC;
if(p) { out[0]=p->f34; out[1]=p->f38; out[2]=p->f3C; out[3]=p->f40; }
else { fn_8039E414(mat,(u8*)arg0+0x404); fn_8039E750(pos,mat,pos); fn_800B3EF0(out,pos[0],0.0f,pos[1]); }
}
world=arg0->f8C;
count=((u32)world->fCE4);
list=&world->fCE8;
if(arg1) {
if(world->fCE0<0) {
for(i=0;i<count;i++) {
p=list[i];
if(world->fCDC!=p && out[1]<p->f38) { world->fCE0=i; return (s32)list[i]; }
}
world->fCE0=0; return (s32)list[0];
}
world->fCE0++;
arg0->f8C->fCE0%=count;
return (s32)list[arg0->f8C->fCE0];
}
if(world->fCE0<0) {
for(j=count-1;j>=0;j--) {
p=list[j];
if(world->fCDC!=p && out[1]>p->f38) { world->fCE0=j; return (s32)list[j]; }
}
world->fCE0=count-1; return (s32)list[world->fCE0];
}
world->fCE0=world->fCE0+count-1;
arg0->f8C->fCE0%=count;
return (s32)list[arg0->f8C->fCE0];
}

static inline void Vec4Set_801B7C8C(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0]=x; v[1]=y; v[2]=z; v[3]=w; }

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8039E5C8(void *, void *, void *);

void fn_801B7C8C(s32 arg) {
    typedef struct { f32 v[9]; } Sph;
                    f32 fn_80377728(void *, void *);
    f32 fn_8036EC88(s32);
    s32 fn_803767F0(void *, void *);
    M2C_UNK fn_8036EEEC(s32, void *, void *, void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    S3_801AE0DC fn_80371F58(void *);
        M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    
    u8 mtx[0x30];
    u8 m2[0x30];
    Sph me;
    Sph other;
    f32 box[4];
    u8 eye[0x10];
    u8 at[0x10];
    S3_801AE0DC off;
    f32 pos[4];
    s32 ctx;
    void **p;
    void *saved;
    void *found;
    void **list;
    u32 n, i;
    Obj804053F0_f8C_fCDC *e; V_fn_801B7C8C_arg0 *act; void *d; T_fn_801B7C8C_m *m; T_lbl_8056FF88 *g;
    Obj804053F0 *arg0 = (void *)arg;

    saved = ((S801B7A40_f8C *)arg0->f8C)->fCDC;
    ((S801B7A40_f8C *)arg0->f8C)->fCDC = NULL;
    if (ActorCheck31(arg0) == 0) return;
    if (arg0->f3B4 == 2 && fn_801887C4() != 0) return;
    if (((V_fn_801B7C8C_arg0 *)arg0)->f3B8 == 3 && ((S801B7A40_f8C *)arg0->f8C)->fCE4 >= 1) {
        ((S801B7A40_f8C *)arg0->f8C)->fCDC = ((S801B7A40_f8C *)arg0->f8C)->fCE8;
        return;
    }
    found = NULL;
    ctx = lbl_805709A0->f28;
    if (Actor_IsZero(arg0)) {
        d = ((V_fn_801B7C8C_arg0 *)arg0)->f238;
        Vec4Set_801B7C8C(box, 0.0f, 0.5f * (((S801B7C8C_d *)d)->f2BC + ((S801B7C8C_d *)d)->f2CC), ((V_fn_801B7C8C_arg0 *)arg0)->f3A4, 1.0f);
        fn_8039E5C8(box, (u8 *)arg0 + 0x150, box);
    } else {
        g = (void *)lbl_8056FF88;
        d = ((V_fn_801B7C8C_arg0 *)arg0)->f238;
        m = g != NULL ? g->f8C : NULL;
        Vec4Set_801B7C8C(box, 0.0f, 0.5f * (((S801B7C8C_d *)d)->f2BC + ((S801B7C8C_d *)d)->f2CC), ((V_fn_801B7C8C_arg0 *)arg0)->f3A4 * ((f32 *)((u8 *)m->f54 + 0xD8))[((V_fn_801B7C8C_arg0 *)arg0)->f45C], 1.0f);
        fn_8016F50C((s32)(g != NULL ? lbl_8056FF88->f8C : NULL), (s32)arg0, eye, at, 0);
        fn_801CDD3C(mtx, eye, (s32)at, 0);
        if (fn_801C128C(arg0) == 0 && arg0->f3F8 == 7) {
            off = fn_80371F58((u8 *)lbl_8056FFBC + 0x30AC);
            fn_8039E28C((s32)m2);
            fn_8039E544((s32)m2, &arg0->fBC);
            fn_8039EA48((s32)m2, (s32)m2, off.a, off.b, off.c);
            fn_8039E5C8(box, m2, box);
        } else {
            fn_8039E5C8(box, (u8 *)arg0 + 0x150, box);
        }
    }
    fn_801C8D28(arg0);
    me.v[0] = ((V_fn_801B7C8C_arg0 *)arg0)->f29C;
    me.v[1] = ((V_fn_801B7C8C_arg0 *)arg0)->f2A0;
    me.v[2] = ((V_fn_801B7C8C_arg0 *)arg0)->f2A4;
    me.v[3] = ((V_fn_801B7C8C_arg0 *)arg0)->f2A8;
    me.v[4] = box[0];
    me.v[5] = box[1];
    me.v[6] = box[2];
    me.v[7] = box[3];
    me.v[8] = ((V_fn_801B7C8C_arg0 *)arg0)->f238->f320;
    if (Actor_IsZero(arg0)) {
        me.v[1] = 0.0f;
        me.v[5] = 0.0f;
    } else {
        fn_8036EEEC(ctx, mtx, &me.v[0], &me.v[0]);
        fn_8036EEEC(ctx, mtx, &me.v[4], &me.v[4]);
        if (arg0->f3B4 == 2) {
            me.v[8] *= 5.0f;
        }
    }
    list = (void **)((u8 *)arg0->f8C + 0xCE8);
    n = ((S801B7A40_f8C *)arg0->f8C)->fCE4;
    p = list;
    for (i = 0; i < n; p++, i++) {
        e = *p;
        act = e->f0;
        if (arg0 == (void *)act) {
            found = e;
            continue;
        }
        other = *((Sph *)e->f48);
        if (Actor_IsZero(arg0)) {
            other.v[1] = 0.0f;
            other.v[5] = 0.0f;
            if (fn_803767F0(&me, &other)) {
                found = e;
                break;
            }
        } else {
            fn_8036EEEC(ctx, mtx, &other.v[0], &other.v[0]);
            fn_8036EEEC(ctx, mtx, &other.v[4], &other.v[4]);
            fn_801C8D28(act);
            pos[0] = act->f29C;
            pos[1] = act->f2A0;
            pos[2] = act->f2A4;
            pos[3] = act->f2A8;
            {
                f32 d = fn_80377728(eye, pos);
                other.v[8] *= fn_8036EC88(ctx) / d;
            }
            if (fn_803767F0(&me, &other)) {
                found = e;
                break;
            }
        }
    }
    if (saved != NULL && Actor_IsOne(arg0)) {
        for (i = 0; i < n; i++) {
            if (saved == list[i]) {
                found = list[i];
                break;
            }
        }
    }
    ((S801B7A40_f8C *)arg0->f8C)->fCDC = found;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_801B8144_u8_c_c_f2F14_4 {
    u8 p0[0x2EF0];
    s32 f2EF0;
} V_fn_801B8144_u8_c_c_f2F14_4;
s32 fn_801B8144(S801B7A40 *arg0, s32 arg1) {
    s32 fn_801B7A40();
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    
    s32 ret;
    s32 sel;
    S801B7A40_f8C *a;
    S801B7A40_f8C *b;
    S801B7A40_f8C *c;

    ret = 0;
    if (arg0->f3B4 == 1) {
        if (arg1 != 0) {
            a = arg0->f8C;
            if (a->f2F14 != 0) {
                a->f2F14--;
            } else {
                a->f2F14 = a->f2F0C - 1;
            }
        } else {
            b = arg0->f8C;
            if (b->f2F14 < b->f2F0C - 1) {
                b->f2F14++;
            } else {
                b->f2F14 = 0;
            }
        }
        c = arg0->f8C;
        if (c->f2F0C > 1) {
            ret = 1;
            c->f2F18 = ((V_fn_801B8144_u8_c_c_f2F14_4 *)(((u8 *)c) + c->f2F14 * 4))->f2EF0;
        }
    } else {
        sel = fn_801B7A40(arg0);
        if (sel != 0) {
            fn_801A5B18(arg0, 9, 0, sel, 1, 0.0f);
            if (((s32)arg0->f8C->fCDC) != 0 && ((u32)arg0->f8C->fCDC) != (u32)sel) {
                ret = 1;
            }
        }
    }
    return ret;
}
void fn_8035F18C(s32);
void fn_8035F194(s32);
s32 fn_8035F1AC(s32,void *,void *,void *);

s32 fn_801B8264(void *arg0, s32 arg1, void *arg2) {
    s32 fn_8035F27C(s32, void *, void *, void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    extern s8 lbl_80570000;
    extern T_lbl_8044AEE8 lbl_8044AEE8;
    
    f32 box[12];
    struct V4 p1;
    struct V4 p0;
    struct Quat n;
    struct V4 v2;
    struct V4 s2;
    struct Quat q;
    struct V4 s;
    struct V4 t;
    struct V4 *part;
    T_fn_801B8264_result *result;

    if (arg1 == 0) {
        return 0;
    }
    if (lbl_80570000 == 0) {
        lbl_8044AEE8.f10 = 0;
        lbl_8044AEE8.f0 = 0;
        lbl_8044AEE8.f4 = 0;
        lbl_8044AEE8.f8 = 0;
        lbl_8044AEE8.fC = 0;
        lbl_80570000 = 1;
    }
    fn_801C8D28(arg0);
    part = (struct V4 *)((u8 *)arg0 + 0x278);
    box[0] = part[0].x;
    box[1] = part[0].y;
    box[2] = part[0].z;
    box[3] = part[0].w;
    box[4] = part[1].x;
    box[5] = part[1].y;
    box[6] = part[1].z;
    box[7] = part[1].w;
    box[8] = part[2].x;
    fn_8035F194(0);
    fn_8035F18C(1);
    result = (T_fn_801B8264_result *)(fn_8035F27C(arg1, arg2, box, ((u8 *)&lbl_8044AEE8)));
    if (result != 0) {
        return (s32)result;
    }
    fn_803A1240(&q, (s32)((u8 *)part + 0x10), (s32)part);
    n = q;
    fn_803A1100(&n, &n);
    if (0.0f == ((struct V4 *)&n)->x && 0.0f == ((struct V4 *)&n)->y
        && 0.0f == ((struct V4 *)&n)->z) {
        ((struct V4 *)&n)->y = 1.0f;
    }
    p0.x = part[0].x;
    p0.y = part[0].y;
    p0.z = part[0].z;
    p0.w = part[0].w;
    fn_803A12B0((struct Quat *)&s, &n, 10000.0f);
    s2 = s;
    t = ((struct V4 (*)(const struct V4 *, s32))fn_803A11D0)(part, (s32)&s2);
    v2 = t;
    p1.x = v2.x;
    p1.y = v2.y;
    p1.z = v2.z;
    p1.w = v2.w;
    fn_8035F194(0);
    fn_8035F18C(0);
    result = (T_fn_801B8264_result *)(fn_8035F1AC(arg1, arg2, &p0, ((u8 *)&lbl_8044AEE8)));
    if (result != 0 && (result->f20 & 1)) {
        return (s32)result;
    }
    p0.x += 0.00100000005f;
    p0.y += 0.00100000005f;
    p0.z += 0.00100000005f;
    p1.x += 0.00100000005f;
    p1.y += 0.00100000005f;
    p1.z += 0.00100000005f;
    result = (T_fn_801B8264_result *)(fn_8035F1AC(arg1, arg2, &p0, ((u8 *)&lbl_8044AEE8)));
    if (result != 0 && (result->f20 & 1)) {
        return (s32)result;
    }
    return 0;
}

/* V4Bits: a vector cleared through its integer image (stores of integer 0) */
typedef union V4Bits { struct V4 v; s32 i[4]; } V4Bits;
void fn_801B8538(Obj803FBC00 *arg0) {
    Ret801C8D28 fn_801C8D28(void *);
    s32 fn_801C113C(void *);
    void *fn_8019F630(void *, s32);
    s32 fn_80169A2C(s32, s32, s32);
    s32 fn_801CC084(s32);
    s32 *fn_801C116C(void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    M2C_UNK fn_8039E270(void *, s32);
    M2C_UNK fn_8039E28C(s32);
    void fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    void fn_8039E6D0(void *, void *, void *, s32);
    M2C_UNK fn_8039EBD0(s32, s32, s32);
    M2C_UNK fn_803A1018(f32 *, void *, void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    f32 fn_803A1194(struct Quat *);
    S3_801AE0DC fn_80371F58(void *);
    f32 fn_80377728(void *, void *);
    f32 fn_80377790(void *, void *, f32 *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF88 *lbl_8056FF88;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    
    void *posQ;
    V_fn_801B7C8C_arg0 *p;
    S801B7A40_f8C *x29;
    f32 (*corner)[4];
    Obj803FBC00 *self;
    Obj80406808 *q;
    S3_801AE0DC anglesA;
    struct V4 worldPos;
    struct V4 dir;
    struct V4 inv;
    s32 rot[4];
    struct V4 rel;
    S3_801AE0DC anglesB;
    struct V4 pos;
    struct V4 seg;
    struct V4 axis;
    struct V4 closest;
    struct V4 delta;
    struct V4 addv;
    struct V4 scaled;
    struct V4 sum;
    struct V4 offset;
    struct V4 sep;
    struct V4 result0, neg; V4Bits litA; struct V4 result1; V4Bits litB; struct V4 result2, result3, result4, result5, result6, result7, result8;
    S8019F284 *stage;
    T_fn_801B8538_entry *entry;

    T_lbl_8056FFBC *manager;
    S8019F284_fCDC *other;
     Obj803FBC00_f398 *t398; struct { S801B7A40_f8C *p; } t8c, t8d;
    
     S8019F284 *stage2; T_lbl_8056FFBC *mgr3;
    void *src;
    u32 flags, mask, flags2, mask2;
    s32 state;
    s32 cond;
    f32 f0, f1, f30, f31; f32 fa, fb;
    f32 A, X, one, zero, Y, Z, W, fd, f10;

    if (lbl_8056FFBC->f68 != (void *) arg0) {
        return;
    }
    self = (void *) arg0;
    state = arg0->f3B4;
    if ((u32) (state - 2) <= 1) {
        goto blockA;
    }
    if (state == 0) {
        goto blockA;
    }
    if (state == 1) {
        goto blockB;
    }
    return;

blockA:
    if (arg0->f3B8 == 3) {
        fn_801C8D28(self);
        fn_8039E270((u8 *) self + 0x368, (s32) &self->f150);
        return;
    }
    other = (S8019F284_fCDC *)(((S8019F284 *)((Obj803FBC00 *)((void*)arg0))->f8C)->fCDC);
    if ((s32) other != 0) {
        p = other->f0;
        cond = fn_801C113C(self) == 0;
        if (cond) {
            if (((S8019F284_fCDC_2 *)((S8019F284 *)self->f8C)->fCDC)->f0 == self
                || ((mask = (flags = self->fA4) & 0x20000000) && !(((u32)self->f54) & 4))) {
                if (self->f94 == 0x44C) {
                    q = self->f46C;
                    if ((s32) q != 0) {
                        fn_801C8D28(q);
                        src = q->f150;
                    } else {
                        fn_801C8D28(self);
                        src = &self->f150;
                    }
                    fn_8039E270((u8 *) self + 0x368, (s32) src);
                    return;
                }
                fn_8039E28C((s32) ((u8 *) self + 0x368));
                fn_801C8D28(self);
                fn_8039E544((s32) ((u8 *) self + 0x368), &self->f29C);
                fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368),
                            self->fEC, self->fF0, self->fF4);
                return;
            } else if ((flags & 0x40000000) || !mask) {
                fn_8039E28C((s32) ((u8 *) self + 0x368));
                anglesA = fn_80371F58((u8 *) ((S8019F284 *)self->f8C)->fCDC + 4);
                fn_801C8D28(p);
                fn_8039E544((s32) ((u8 *) self + 0x368), &p->f29C);
                fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368), anglesA.a, anglesA.b, anglesA.c);
                return;
            } else {
                q = self->f46C;
                if ((s32) q != 0) {
                    fn_801C8D28(q);
                    src = q->f150;
                } else {
                    fn_801C8D28(self);
                    src = &self->f150;
                }
                fn_8039E270((u8 *) self + 0x368, (s32) src);
                return;
            }
        }
        cond = (fn_801C113C(self) - 1) == 0;
        if (cond && self->f3B8 == 2) {
            t398 = ((void *)self->f398);
            if ((s32) t398 != 0 && t398->f0 != 0) {
                if (((Obj803FBC00_f398 *)(fn_801C116C(self)))->f0 == 1) {
                    src = (u8 *) fn_801C116C(self) + 0xD0;
                } else {
                    src = (u8 *) fn_801C116C(self) + 0xA0;
                }
                fn_8039E270((u8 *) self + 0x368, (s32) src);
                fn_8039E544((s32) ((u8 *) self + 0x368), &self->f444);
                return;
            }
        }
        fn_8016F50C((s32) (lbl_8056FF88 ? lbl_8056FF88->f8C : NULL), (s32) self, &worldPos, NULL, 0);
        fn_801C8D28(p);
        ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result0, &worldPos, &p->f29C);
        dir = result0;
        fn_803A1100((struct Quat *) &dir, (struct Quat *) &dir);
        neg.x=-dir.x; neg.y=-dir.y; neg.z=-dir.z; neg.w=dir.w;
        inv=neg;
        fn_800B3EF0((s32 *) &rot, inv.x, inv.y, inv.z);
        cond = (fn_801CC084(self->f94) - 3) == 0;
        if (cond && (self->fA4 & 0x20000000)) {
            q = self->f46C;
            if ((s32) q != 0) {
                fn_801C8D28(q);
                src = q->f150;
            } else {
                fn_801C8D28(self);
                src = &self->f150;
            }
            fn_8039E270((u8 *) self + 0x368, (s32) src);
            return;
        }
        flags2 = self->fA4;
        if (flags2 & 0x10000000) {
            fn_801C8D28(self);
            fn_8039E270((u8 *) self + 0x368, (s32) ((u8 *) self + 0x404));
            return;
        }
        if (((S8019F284_fCDC_2 *)((S8019F284 *)self->f8C)->fCDC)->f0 == self
            || ((mask2 = flags2 & 0x20000000) && !(((u32)self->f54) & 4))) {
            fn_8039E28C((s32) ((u8 *) self + 0x368));
            fn_801C8D28(self);
            fn_8039E544((s32) ((u8 *) self + 0x368), &self->f29C);
            fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368), rot[0], rot[1], rot[2]);
            return;
        }
        if ((flags2 & 0x40000000) || !mask2) {

            fn_8039E28C((s32) ((u8 *) self + 0x368));
            fn_801C8D28(p);
            fn_8039E544((s32) ((u8 *) self + 0x368), &p->f29C);
            fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368), rot[0], rot[1], rot[2]);
            
            fa = -p->f298;
            litA.i[0] = 0;
            litA.i[1] = 0;
            litA.i[2] = 0;
            litA.i[3] = 0;
            litA.v.z = fa;
            fn_8039E338((u8 *) self + 0x368, (u8 *) self + 0x368, &litA.v);
            return;
        }
        if (self->f45C == 0) {
            q = self->f46C;
            if ((s32) q != 0) {
                fn_801C8D28(q);
                src = q->f150;
            } else {
                fn_801C8D28(self);
                src = &self->f150;
            }
            fn_8039E270((u8 *) self + 0x368, (s32) src);
            return;
        }
        fn_801C8D28(self);
        fn_801C8D28(p);
        ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result1, (struct V4 *)&p->f29C, &self->f4AC);
        rel = result1;
        anglesB = fn_80371F58(&rel);
        fn_8039E28C((s32) ((u8 *) self + 0x368));
        fn_801C8D28(self);
        fn_8039E544((s32) ((u8 *) self + 0x368), &self->f4AC);
        fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368), anglesB.a, anglesB.b, anglesB.c);
        return;
    }
    if (arg0->fA4 & 0x20000000) {
        q = arg0->f46C;
        if ((s32) q != 0) {
            fn_801C8D28(q);
            src = q->f150;
        } else {
            fn_801C8D28(self);
            src = &self->f150;
        }
        fn_8039E270((u8 *) self + 0x368, (s32) src);
        return;
    }
    q = arg0->f46C;
    if ((s32) q != 0) {
        fn_801C8D28(q);
        src = q->f150;
    } else {
        fn_801C8D28(self);
        src = &self->f150;
    }
    fn_8039E270((u8 *) self + 0x368, (s32) src);
    {

        fb = self->f3A4;
        litB.i[0] = 0;
        litB.i[1] = 0;
        litB.i[2] = 0;
        litB.i[3] = 0;
        litB.v.z = fb;
        fn_8039E338((u8 *) self + 0x368, (u8 *) self + 0x368, &litB.v);
    }
    return;

blockB:
    p = fn_8019F630(arg0->f8C, 0);
    if ((s32) p != 0) {
        p = fn_8019F630(self->f8C, 0);
        x29 = (S801B7A40_f8C *)lbl_8056FFBC->f50;
        ((S8019F284 *)self->f8C)->f2F58 =
            (u8 *) x29 + fn_80169A2C((s32) x29, self->f94, p->f94) * 0x24 + 0xC8;
    }
    p = fn_8019F630(self->f8C, 0);
    if ((s32) p == 0) {
        return;
    }
    fn_801C8D28(p);
    fn_801C8D28(self);
    ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result2, (struct V4 *)&self->f29C, &p->f29C);
        delta = result2;
    t8c.p = self->f8C;
    t8c.p->f2F48 = delta.x;
    t8c.p->f2F4C = delta.y;
    t8c.p->f2F50 = delta.z;
    t8c.p->f2F54 = delta.w;
    f31 = fn_803A1194((struct Quat *) ((u8 *) self->f8C + 0x2F48));
    cond = fn_801C113C(self) == 0;
    if (cond) {
        f30 = lbl_8056FFBC->f2FBC->f8;
    } else {
        f30 = lbl_8056FFBC->f2FBC->fC;
    }
    if (f31 <= f30) {
        ((S801B7A40_f8C *)self->f8C)->f2F20 = 1;
    } else {
        f31 = f30;
        ((S801B7A40_f8C *)self->f8C)->f2F20 = 0;
    }
    fn_803A1100((struct Quat *) ((u8 *) self->f8C + 0x2F48),
                (struct Quat *) ((u8 *) self->f8C + 0x2F48));
    x29 = self->f8C;
    fn_801C8D28(p);
    x29->f2F24 = p->f29C;
    x29->f2F28 = p->f2A0;
    x29->f2F2C = p->f2A4;
    x29->f2F30 = p->f2A8;
    ((void (*)(struct V4 *, const void *, f32))fn_803A12B0)(&result3, (struct V4 *) ((u8 *) self->f8C + 0x2F48), f31);
        scaled = result3;
    ((void (*)(struct V4 *, const void *, const void *))fn_803A11D0)(&result4, (struct V4 *) ((u8 *) self->f8C + 0x2F24), &scaled);
        addv = result4;
    t8d.p = self->f8C;
    t8d.p->f2F34 = addv.x;
    t8d.p->f2F38 = addv.y;
    t8d.p->f2F3C = addv.z;
    t8d.p->f2F40 = addv.w;
    cond = fn_801C113C(self) == 0;
    if (cond) {
        f0 = lbl_8056FFBC->f2FBC->f10;
    } else {
        f0 = lbl_8056FFBC->f2FBC->f14;
    }
    ((S801B7A40_f8C *)self->f8C)->f2F44 = f0;
    cond = (fn_801C113C(self) - 1) == 0;
    if (cond) {

        corner = ((S801B7A40_f8C *)self->f8C)->f2F64;
        q = lbl_8056FFBC->f68;
        fn_801C8D28(q);
        posQ=(u8*)q+0x29C;
        p = fn_8019F630(lbl_8056FFBC->f64, 0);
        fn_801C8D28(p);
        p=(V_fn_801B7C8C_arg0 *)&p->f29C;
        f30 = f30 < fn_80377728((u8*)q+0x29C,p) ? f30 : fn_80377728(posQ,p);
        ((S801B7A40_f8C *)self->f8C)->f2FE4 = 0.5f * f30;
        ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result5, (struct V4 *) (posQ), p);
        pos = result5;
        fn_803A1100((struct Quat *) &pos, (struct Quat *) &pos);
        ((void (*)(struct V4 *, const void *, f32))fn_803A12B0)(&result6, &pos, ((S801B7A40_f8C *)self->f8C)->f2FE4);
        offset = result6;
        ((void (*)(struct V4 *, const void *, const void *))fn_803A11D0)(&result7, (struct V4 *) (p), &offset);
        sum = result7;
        pos.x=sum.x; pos.y=sum.y; pos.z=sum.z; pos.w=sum.w;
        manager=lbl_8056FFBC;
        stage=manager->f50;
        entry=stage ? ((u8*)stage->f20)+lbl_8056FF68->f8*0x17C : NULL;
        f30=entry->f6C;
        stage2=manager->f50;
        f31 = fn_80377790(&pos, (u8 *) (stage2 ? ((u8*)stage2->f20)+lbl_8056FF68->f8*0x17C : NULL) + 0x70, (f32 *) &closest);
        closest.x = closest.x - pos.x;
        closest.y = closest.y - pos.y;
        closest.z = closest.z - pos.z;
        fn_803A1100((struct Quat *) &closest, (struct Quat *) &closest);
        ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result8, (struct V4 *) (posQ), p);
        sep = result8;
        seg.x=sep.x; seg.y=sep.y; seg.z=sep.z; seg.w=sep.w;
        fn_803A1100((struct Quat *) &seg, (struct Quat *) &seg);
        fn_803A1018((f32 *) &axis, &closest, &seg);
        ((S801B7A40_f8C *)self->f8C)->f2FE8 = 0.5f * f30 + f31;
        f1 = f31 / ((S801B7A40_f8C *)self->f8C)->f2FE8;
        ((S801B7A40_f8C *)self->f8C)->f2FEC = 1.0f - f1;
        fn_8039EBD0((s32) ((u8 *) self->f8C + 0x2FF0), 0, (s32) &seg);
        fn_8039EBD0((s32) ((u8 *) self->f8C + 0x2FF0), 1, (s32) &axis);
        fn_8039EBD0((s32) ((u8 *) self->f8C + 0x2FF0), 2, (s32) &closest);
        fn_8039E544((s32) ((u8 *) self->f8C + 0x2FF0), &pos);
        cond = fn_801C113C(self) == 0;
        if (cond) {
            mgr3=lbl_8056FFBC;
            fd = mgr3->f2FBC->f10;
        } else {
            mgr3=lbl_8056FFBC;
            fd = mgr3->f2FBC->f14;
        }
        {
            X = mgr3->f3048;
            A = -fd;
            Z = mgr3->f3050;
            Y = -X;
            zero=0.0f;
            X = X + fd;
            one=1.0f;
            Y = Y - fd;
            W = Z * X;
            Z = Z * Y;
            f10 = f31;

            corner[0][0] = Y;
            corner[0][1] = fd;
            corner[0][2] = zero;
            corner[0][3] = one;
            corner[1][0] = X;
            corner[1][1] = fd;
            corner[1][2] = zero;
            corner[1][3] = one;
            corner[2][0] = X;
            corner[2][1] = A;
            corner[2][2] = zero;
            corner[2][3] = one;
            corner[3][0] = Y;
            corner[3][1] = A;
            corner[3][2] = zero;
            corner[3][3] = one;
            corner[4][0] = Z;
            corner[4][1] = fd;
            corner[4][2] = f10;
            corner[4][3] = one;
            corner[5][0] = W;
            corner[5][1] = fd;
            corner[5][2] = f10;
            corner[5][3] = one;
            corner[6][0] = W;
            corner[6][1] = A;
            corner[6][2] = f10;
            corner[6][3] = one;
            corner[7][0] = Z;
            corner[7][1] = A;
            corner[7][2] = f10;
            corner[7][3] = one;
        }
        fn_8039E6D0(corner, ((S801B7A40_f8C *)self->f8C)->f2FF0, corner, 8);
    }
}

#pragma cplusplus on
extern "C" s32 fn_801B9138(Obj803FBC00 *arg0, void *arg1, struct V4 *arg2, f32 *arg3) {
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    void fn_801CAC58(void *);
    Ret801C8D28 fn_801C8D28(void *);
    s32 fn_801C113C(void *);
    s32 fn_801C1198(void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    M2C_UNK fn_8036EEEC(s32, void *, void *, void *);
    f32 fn_8036EC88(s32);
    f32 fn_80377728(void *, void *);
    f32 fn_80377790(void *, void *, f32 *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_8039E270(void *, s32);
    M2C_UNK fn_8039E544(s32, void *);
    void fn_8039E2A8(s32, s32, void *);
    f32 fn_803A10FC(f32 *, void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    extern T_lbl_805709A0 *lbl_805709A0;
    extern T_lbl_8056FF88 *lbl_8056FF88;
    
    u8 sp1E8[0x30];
    u8 sp1B8[0x30];
    u8 sp188[0x30];
    struct V4 seg[2];
    struct V4 box[2];
    struct V4 saved;
    struct V4 sp128;
    u8 sp118[0x10];
    struct V4 pos;
    struct V4 top;
    struct V4 bot;
    struct V4 tpos;
    struct V4 mid;
    struct V4 near;
    struct V4 tgt;
    struct V4 hit;
    struct V4 n1, n2, cs, cd, rsub, rscale, radd, rs1, rs2;
    f32 f30, f29, f31, f1;
    f32 h, g, f, e, d, c, b, a;
    f32 lo, hi, z, y;
    s32 ctx;
    T_fn_801B9138_r30 *r30;
    void *m;
    void *obj;
    BOOL cond;
    s32 result; Obj803FBC00 *self = arg0;
    V_fn_801B7C8C_arg0 *obj1 = (V_fn_801B7C8C_arg0 *)arg1;

    result = 0;
    if (arg2) {
        a = arg0->fBC;
        b = arg0->fC0;
        c = arg0->fC4;
        d = arg0->fC8;
        e = arg2->x;
        f = arg2->y;
        g = arg2->z;
        h = arg2->w;
        saved.x = a; saved.y = b; saved.z = c; saved.w = d;
        arg0->fBC = e;
        arg0->fC0 = f;
        arg0->fC4 = g;
        arg0->fC8 = h;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
        fn_801CAC58(arg0);
    }
    ctx = lbl_805709A0->f28;
    fn_801C8D28(arg0);
    pos.x = arg0->f29C;
    pos.y = arg0->f2A0;
    pos.z = arg0->f2A4;
    pos.w = arg0->f2A8;
    cond = fn_801C113C(arg0) == 0;
    if (cond) {
        pos.y = 0.0f;
    } else {
        fn_8016F50C(lbl_8056FF88 ? ((s32)lbl_8056FF88->f8C) : 0, (s32)arg0, &sp128, sp118, 0);
        fn_801CDD3C(sp1E8, &sp128, (s32)sp118, 0);
        fn_8036EEEC(ctx, sp1E8, &pos, &pos);
    }
    if (self->f3B4 != 2) {
        if (arg0 == arg1) goto end;
    }
    if (((VtHitActor*)arg0)->CanHit(arg1) == 0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
    if (arg0->f3B8 == 3) {
        result = 1;
        goto end;
    }
    cond = fn_801C113C(arg0) == 0;
    if (cond) {
        if (arg0->f3A8 >= 0.0f) {
            fn_801C8D28(arg1);
            fn_801C8D28(arg1);
            top.x = obj1->f29C;
            top.y = obj1->f2A0;
            top.z = obj1->f2A4;
            top.w = obj1->f2A8;
            lo = obj1->f27C < obj1->f28C ? obj1->f27C : obj1->f28C;
            top.y = lo - obj1->f298;
            if (top.y - arg0->fC0 > arg0->f3A8) goto end;
        }
        if (arg0->f3AC >= 0.0f) {
            fn_801C8D28(arg1);
            z = 0.5f * (obj1->f280 + obj1->f290);
            hi = obj1->f27C > obj1->f28C ? obj1->f27C : obj1->f28C;
            y = obj1->f298 + hi;
            bot.y = y;
            bot.z = z;
            bot.x = 0.5f * (obj1->f278 + obj1->f288);
            bot.w = 1.0f;
            if (arg0->fC0 - bot.y > arg0->f3AC) goto end;
        }
    }
    fn_801C8D28(arg1);
    tpos = *(struct V4 *)((u8 *)arg1 + 0x29C);
    fn_801C8D28(arg1);
    r30 = (T_fn_801B9138_r30 *)((u8 *)arg1 + 0x278);
    cond = fn_801C113C(arg0) == 1;
    if (cond && arg0->f3B8 == 2 && ((s32 *)self->f398) && *((s32 *)self->f398) != 0) {
        if (*fn_801C116C(arg0) == 1) {
            m = (u8 *)fn_801C116C(arg0) + 0xD0;
        } else {
            m = (u8 *)fn_801C116C(arg0) + 0xA0;
        }
        fn_8039E270(sp1B8, (s32)m);
        fn_8039E544((s32)sp1B8, &arg0->f444);
        if (fn_801B8264(arg1, *((s32 *)self->f398), sp1B8) == 0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
        goto ok;
    } else if ((arg0->fA4 & 0x20000000) && !(arg0->f54 & 4) && ((s32 *)self->f398) && *((s32 *)self->f398) != 0) {
        if (((s32)arg0->f184) != 0 && arg0->f94 != 0x3F5) {
            obj = ((void *)arg0->f46C);
            if (obj) {
                fn_801C8D28(obj);
                m = (u8 *)obj + 0x150;
            } else {
                fn_801C8D28(arg0);
                m = &arg0->f150;
            }
            fn_8039E2A8((s32)sp188, (s32)m, arg0->f184);
        } else {
            obj = ((void *)arg0->f46C);
            if (obj) {
                fn_801C8D28(obj);
                m = (u8 *)obj + 0x150;
            } else {
                fn_801C8D28(arg0);
                m = &arg0->f150;
            }
            fn_8039E270(sp188, (s32)m);
        }
        if (fn_801B8264(arg1, *((s32 *)self->f398), sp188) == 0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
        goto ok;
    }
    cond = fn_801C113C(arg0) == 0;
    if (cond || ((arg0->fA4 & 0x20000000) && !(arg0->f54 & 4))) {
        fn_801C8D28(arg1);
        f29 = obj1->f298;
        fn_801C8D28(arg1);
        rsub = ((struct V4 (*)(const void *, const void *))fn_803A1240)((struct V4 *)((u8 *)arg1 + 0x29C), &pos);
        cd = rsub;
        rscale = ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(&cd, 2.0f);
        cs = rscale;
        radd = fn_803A11D0(&cs, (s32)&pos);
        mid = radd;
        mid.y = 0.0f;
        fn_801C8D28(arg1);
        seg[0] = *(struct V4 *)((u8 *)arg1 + 0x2AC);
        seg[1] = *(struct V4 *)((u8 *)arg1 + 0x2BC);
        seg[0].y = 0.0f;
        seg[1].y = 0.0f;
        f31 = ((f32 (*)(void *, void *, void *))fn_803787CC)(NULL, &pos, seg);
        fn_803787CC(&near, &mid, seg);
        f1 = fn_80377728(&pos, &near);
        if (f31 - f29 > self->f3A4) goto end;
        if (f1 + f29 < arg0->f3A0) goto end;
        if (arg3) *arg3 = f31;
        goto ok;
    } else {
        fn_801C8D28(arg1);
        tgt.x = obj1->f29C;
        tgt.y = obj1->f2A0;
        tgt.z = obj1->f2A4;
        tgt.w = obj1->f2A8;
        if (arg0->fA4 & 0x10000000) {
            fn_801C8D28(arg0);
            box[0].x = arg0->f4AC;
            box[0].y = arg0->f4B0;
            box[0].z = arg0->f4B4;
            box[0].w = arg0->f4B8;
            box[1].x = arg0->f434;
            box[1].y = arg0->f438;
            box[1].z = arg0->f43C;
            box[1].w = arg0->f440;
            f30 = r30->f20;
            f29 = fn_80377790(&tgt, box, (f32*)0);
        } else {
            fn_8036EEEC(ctx, sp1E8, r30, &seg[0]);
            fn_8036EEEC(ctx, sp1E8, ((u8 *)r30) + 0x10, &seg[1]);
            seg[1].x = seg[1].x - seg[0].x;
            seg[1].y = seg[1].y - seg[0].y;
            seg[1].z = seg[1].z - seg[0].z;
            f31 = fn_80377728(&sp128, &tgt);
            f30 = r30->f20;
            f30 = f30 * (fn_8036EC88(ctx) / f31);
            f29 = ((f32 (*)(void *, void *, void *))fn_803787CC)(&tpos, &pos, seg);
        }
        if (fn_8019F8C0(&arg0->f34) != 4) {
            if (arg0->f45C == 2) {
                fn_801C8D28(arg0);
                f31 = fn_80377728(&tgt, &arg0->f4AC);
                if (f31 - r30->f20 > ((T_fn_801B9138_r30 *)(fn_801C1198(arg0)))->f20) goto end;
            } else if (arg0->f45C == 1) {
                fn_803787CC(&hit, &arg0->fBC, (u8 *)fn_801C116C(arg0) + 0x70);
                rs1 = ((struct V4 (*)(const void *, const void *))fn_803A1240)((struct V4 *)&arg0->fBC, &hit);
                n1 = rs1;
                fn_803A1100((struct Quat *)&n1, (struct Quat *)&n1);
                rs2 = ((struct V4 (*)(const void *, const void *))fn_803A1240)(&tgt, (u8 *)arg1 + 0x444);
                n2 = rs2;
                fn_803A1100((struct Quat *)&n2, (struct Quat *)&n2);
                if (fn_803A10FC((f32 *)&n1, &n2) < 0.0f) goto end;
            }
        }
        if (f29 - f30 > self->f3A4) goto end;
        if (f29 + f30 < arg0->f3A0) goto end;
        if (arg3) *arg3 = f29;
    }
ok:
    result = 1;
end:
    if (arg2) {
        arg0->fBC = saved.x;
        arg0->fC0 = saved.y;
        arg0->fC4 = saved.z;
        arg0->fC8 = saved.w;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
        fn_801CAC58(arg0);
    }
    return result;
}
#pragma cplusplus reset
#pragma global_optimizer reset

extern void fn_800F0240();
void *fn_801B9A90(Obj80406B90 *arg0, s32 arg1);
void fn_801B9E30(s32 arg0, s32 arg1);
void *lbl_80406B90[8] = {
    0, 0, &fn_801B9A90, 0,
    0, &fn_801B9E30, &fn_8019A3D0, &fn_800F0240
};  /* 0x80406B90 size 0x20 */

void *fn_801B99F0(Obj80406B90 *arg0, s32 arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_803DF4E0[16];
    
    extern s32 lbl_80570008;
    extern const char lbl_803C3518[];
    M2C_UNK fn_8000ECA8(const char *, ...);

    arg0->f10 = lbl_803DF4E0;
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    fn_8019A248((s32) arg0 + 0x14, arg1);
    arg0->f10 = lbl_80406B90;
    arg0->f14 = lbl_80406B90 + 3;
    arg0->f0 = 0x524D5553;
    lbl_80570008 = (s32) arg0;
    fn_8037EEDC(&arg0->f28, 0, 0x20);
    fn_8000ECA8(lbl_803C3518);
    return arg0;
}

void *fn_801B9A90(Obj80406B90 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern s32 lbl_80570008;
    extern const char lbl_803C3518[];
    
    extern u8 lbl_803DF4E0[];
    T_fn_801B9A90_node *next;
    T_fn_801B9A90_node *node;

    if (arg0 != NULL) {
        node = ((void *)arg0->f44);
        arg0->f10 = lbl_80406B90;
        arg0->f14 = lbl_80406B90 + 3;
        while (node != NULL) {
            next = node->f1C;
            fn_8000D810(node);
            node = next;
        }
        lbl_80570008 = 0;
        arg0->f44 = 0;
        fn_8000ECA8(lbl_803C3518 + 0x1E);
        fn_8019A2F0((void *) ((s32) arg0 + 0x14), 0);
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_801C1198(void *arg0);

s32 fn_803767F0(void *,void *);

void fn_801CAC58(void *arg0);

void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3);

const char lbl_803C3518[56] = 
    "[SLG][MsgRouter] Initialized.\0"
    "[SLG][MsgRouter] Release.";

s8 lbl_80570000 = 0;
/* 8-aligned: another original file's .sbss/.bss starts here (this unit holds several files) */
s32 lbl_80570008 __attribute__((aligned(8))) = 0;

T_lbl_8044AEE8 lbl_8044AEE8 = {0};
