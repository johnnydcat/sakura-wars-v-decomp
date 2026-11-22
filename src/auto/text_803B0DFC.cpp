/* Functions from 0x803B0DFC to 0x803B1DF0, a part of text_803B0BC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80439FB0.h"
#include "cls/S8037D48C.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T803B18B8_node: object behind fn_803B1594:temp_r3_3, fn_803B1594:temp_r3_4, fn_803B1594:var_r30, fn_803B1594:var_r4 (+2 more) (inferred from its accesses, s51) */
#define T803B18B8_node_MEMBERS \
    u8 p0[0x14]; \
    void *f14; \
    void *f18;
typedef struct T803B18B8_node { T803B18B8_node_MEMBERS } T803B18B8_node;
/* S803B1594: first parameter of fn_803B1594 */
#define S803B1594_MEMBERS \
    u8 p0[0x4]; \
    T803B18B8_node *f4;
typedef struct S803B1594 { S803B1594_MEMBERS } S803B1594;
/* Obj8043A088: vtable lbl_8043A088 (auto/text_803B0DFC.c); ctor/dtor fn_803B0F7C, fn_803B10D4; alloc size 0x5C; base Obj803DF4E0 */
#define Obj8043A088_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj8043A088 { Obj8043A088_MEMBERS } Obj8043A088;
/* Obj8043A098: vtable lbl_8043A098 (auto/text_803B0DFC.c); ctor/dtor fn_803B1438, fn_803B14DC */
#define Obj8043A098_MEMBERS \
    void *f0; \
    struct Obj8043A098_f4 *f4; \
    struct Obj8043A098_f8 *f8; \
    struct Obj8043A098_fC *fC; \
    void *f10;
typedef struct Obj8043A098 { Obj8043A098_MEMBERS } Obj8043A098;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj8043A098_f0 Obj8043A098_f0;
typedef struct Obj8043A098_f4 Obj8043A098_f4;
typedef struct Obj8043A098_f8 Obj8043A098_f8;
typedef struct Obj8043A098_fC Obj8043A098_fC;
typedef struct T_fn_803B1190_p T_fn_803B1190_p;
typedef struct T_fn_803B126C_q T_fn_803B126C_q;
typedef struct T_fn_803B1594_var_r30 T_fn_803B1594_var_r30;
typedef struct T_fn_803B18B8_arg0 T_fn_803B18B8_arg0;
typedef struct T_fn_803B18B8_arg0_f8 T_fn_803B18B8_arg0_f8;
typedef struct T_fn_803B18B8_arg0_fC T_fn_803B18B8_arg0_fC;
typedef struct T_fn_803B18B8_arg0_f4 T_fn_803B18B8_arg0_f4;
typedef struct T_fn_803B1B38_arg0 T_fn_803B1B38_arg0;
typedef struct T_fn_803B1B38_arg0_fC T_fn_803B1B38_arg0_fC;
typedef struct T_fn_803B1B38_arg0_f4 T_fn_803B1B38_arg0_f4;
typedef struct T_fn_803B1B38_arg0_f8 T_fn_803B1B38_arg0_f8;
typedef struct T_fn_803B1B38_arg0_fC_f18 T_fn_803B1B38_arg0_fC_f18;
typedef struct T_fn_803B1CC8_arg0 T_fn_803B1CC8_arg0;
typedef struct T_fn_803B1CC8_arg0_f8 T_fn_803B1CC8_arg0_f8;
typedef struct T_fn_803B1CC8_arg0_f4 T_fn_803B1CC8_arg0_f4;
#define Obj8043A098_f0_MEMBERS \
    u32 f0; \
    u8 p4[0xC]; \
    void *f10; \
    u8 p14[0x14C]; \
    s32 f160;
struct Obj8043A098_f0 { Obj8043A098_f0_MEMBERS };
#define Obj8043A098_f4_MEMBERS \
    u8 p0[0x14]; \
    struct Obj8043A098_f4 *f14;
struct Obj8043A098_f4 { Obj8043A098_f4_MEMBERS };
#define Obj8043A098_f8_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0xC]; \
    struct Obj8043A098_f8 *f14;
struct Obj8043A098_f8 { Obj8043A098_f8_MEMBERS };
#define Obj8043A098_fC_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u8 p10[0x4]; \
    struct Obj8043A098_fC *f14;
struct Obj8043A098_fC { Obj8043A098_fC_MEMBERS };
#define T_fn_803B1190_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x14]; \
    s32 f1C;
struct T_fn_803B1190_p { T_fn_803B1190_p_MEMBERS };
#define T_fn_803B126C_q_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_803B126C_q { T_fn_803B126C_q_MEMBERS };
#define T_fn_803B1594_var_r30_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u8 p10[0x4]; \
    struct T_fn_803B1594_var_r30 *f14; \
    struct T_fn_803B1594_var_r30 *f18; \
    u32 f1C;
struct T_fn_803B1594_var_r30 { T_fn_803B1594_var_r30_MEMBERS };
#define T_fn_803B18B8_arg0_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_803B18B8_arg0_f4 *f4; \
    struct T_fn_803B18B8_arg0_f8 *f8; \
    struct T_fn_803B18B8_arg0_fC *fC;
struct T_fn_803B18B8_arg0 { T_fn_803B18B8_arg0_MEMBERS };
#define T_fn_803B18B8_arg0_f8_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    struct T_fn_803B18B8_arg0_f8 *f14;
struct T_fn_803B18B8_arg0_f8 { T_fn_803B18B8_arg0_f8_MEMBERS };
#define T_fn_803B18B8_arg0_fC_MEMBERS \
    s32 f0; \
    u32 f4; \
    u32 f8; \
    s32 fC; \
    u32 f10; \
    struct T_fn_803B18B8_arg0_fC *f14; \
    void *f18;
struct T_fn_803B18B8_arg0_fC { T_fn_803B18B8_arg0_fC_MEMBERS };
#define T_fn_803B18B8_arg0_f4_MEMBERS \
    s32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    struct T_fn_803B18B8_arg0_f4 *f14;
struct T_fn_803B18B8_arg0_f4 { T_fn_803B18B8_arg0_f4_MEMBERS };
#define T_fn_803B1B38_arg0_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_803B1B38_arg0_f4 *f4; \
    struct T_fn_803B1B38_arg0_f8 *f8; \
    struct T_fn_803B1B38_arg0_fC *fC;
struct T_fn_803B1B38_arg0 { T_fn_803B1B38_arg0_MEMBERS };
#define T_fn_803B1B38_arg0_fC_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x4]; \
    void *fC; \
    s32 f10; \
    struct T_fn_803B1B38_arg0_fC *f14; \
    struct T_fn_803B1B38_arg0_fC_f18 *f18;
struct T_fn_803B1B38_arg0_fC { T_fn_803B1B38_arg0_fC_MEMBERS };
#define T_fn_803B1B38_arg0_f4_MEMBERS \
    struct S8037D48C *f0; \
    u8 p4[0xC]; \
    s32 f10; \
    struct T_fn_803B1B38_arg0_f4 *f14;
struct T_fn_803B1B38_arg0_f4 { T_fn_803B1B38_arg0_f4_MEMBERS };
#define T_fn_803B1B38_arg0_f8_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    s32 f10; \
    struct T_fn_803B1B38_arg0_f8 *f14;
struct T_fn_803B1B38_arg0_f8 { T_fn_803B1B38_arg0_f8_MEMBERS };
#define T_fn_803B1B38_arg0_fC_f18_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803B1B38_arg0_fC *f14;
struct T_fn_803B1B38_arg0_fC_f18 { T_fn_803B1B38_arg0_fC_f18_MEMBERS };
#define T_fn_803B1CC8_arg0_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_803B1CC8_arg0_f4 *f4; \
    struct T_fn_803B1CC8_arg0_f8 *f8;
struct T_fn_803B1CC8_arg0 { T_fn_803B1CC8_arg0_MEMBERS };
#define T_fn_803B1CC8_arg0_f8_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x8]; \
    struct T_fn_803B1CC8_arg0_f8 *f14;
struct T_fn_803B1CC8_arg0_f8 { T_fn_803B1CC8_arg0_f8_MEMBERS };
#define T_fn_803B1CC8_arg0_f4_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x8]; \
    struct T_fn_803B1CC8_arg0_f4 *f14;
struct T_fn_803B1CC8_arg0_f4 { T_fn_803B1CC8_arg0_f4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803B1594_var_r30_2 T_fn_803B1594_var_r30_2;
typedef struct T_fn_803B18B8_node T_fn_803B18B8_node;
typedef struct T_fn_803B18B8_arg0_2 T_fn_803B18B8_arg0_2;
#define T_fn_803B1594_var_r30_2_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803B1594_var_r30_2 *f14; \
    struct T_fn_803B1594_var_r30_2 *f18;
struct T_fn_803B1594_var_r30_2 { T_fn_803B1594_var_r30_2_MEMBERS };
#define T_fn_803B18B8_node_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803B18B8_node *f14;
struct T_fn_803B18B8_node { T_fn_803B18B8_node_MEMBERS };
#define T_fn_803B18B8_arg0_2_MEMBERS \
    u8 p0[0xC]; \
    struct T_fn_803B18B8_node *fC;
struct T_fn_803B18B8_arg0_2 { T_fn_803B18B8_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803B1594_var_r30_3 T_fn_803B1594_var_r30_3;
typedef struct T_fn_803B18B8_node_2 T_fn_803B18B8_node_2;
typedef struct T_fn_803B18B8_arg0_3 T_fn_803B18B8_arg0_3;
#define T_fn_803B1594_var_r30_3_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803B1594_var_r30_3 *f14; \
    struct T_fn_803B1594_var_r30_3 *f18;
struct T_fn_803B1594_var_r30_3 { T_fn_803B1594_var_r30_3_MEMBERS };
#define T_fn_803B18B8_node_2_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803B18B8_node_2 *f14;
struct T_fn_803B18B8_node_2 { T_fn_803B18B8_node_2_MEMBERS };
#define T_fn_803B18B8_arg0_3_MEMBERS \
    u8 p0[0xC]; \
    struct T_fn_803B18B8_node_2 *fC;
struct T_fn_803B18B8_arg0_3 { T_fn_803B18B8_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803B1594_var_r30_4 T_fn_803B1594_var_r30_4;
typedef struct T_fn_803B18B8_node_3 T_fn_803B18B8_node_3;
typedef struct T_fn_803B18B8_arg0_4 T_fn_803B18B8_arg0_4;
#define T_fn_803B1594_var_r30_4_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803B1594_var_r30_4 *f14; \
    struct T_fn_803B1594_var_r30_4 *f18;
struct T_fn_803B1594_var_r30_4 { T_fn_803B1594_var_r30_4_MEMBERS };
#define T_fn_803B18B8_node_3_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803B18B8_node_3 *f14;
struct T_fn_803B18B8_node_3 { T_fn_803B18B8_node_3_MEMBERS };
#define T_fn_803B18B8_arg0_4_MEMBERS \
    u8 p0[0xC]; \
    struct T_fn_803B18B8_node_3 *fC;
struct T_fn_803B18B8_arg0_4 { T_fn_803B18B8_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803B18B8_arg0_5 T_fn_803B18B8_arg0_5;
#define T_fn_803B18B8_arg0_5_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_fn_803B18B8_arg0_5 { T_fn_803B18B8_arg0_5_MEMBERS };

M2C_UNK fn_80379EB8(const char *, ...);

typedef struct {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 1;
    u32 unk4_3 : 1;
    u32 unk4_4 : 1;
    u32 unk4_5 : 12;
    u32 unk4_17 : 1;
    u32 unk4_18 : 14;
} FlagObj;

struct VItem {
    u8 pad[0x10];
    virtual void release(s32);
    virtual void v1();
    virtual void v2();
    virtual void stop();
};
typedef struct {
    u8 pad[0x14];
    u32 count;
    s32 items[1];
} ItemList;

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

struct VDel {
    u8 pad[0x10];
    virtual void release(s32);
};
M2C_UNK fn_8000D810(void *);

M2C_UNK fn_803B1F90(void *, s32);
void *fn_8000D760(s32);
void *fn_803B0F7C(void *, s32, f32);

void fn_803B0058(Obj803DFE00V *arg0);

u32 fn_803B00B8(void *arg0);

void fn_803B00DC(void *arg0, s32 arg1);

void fn_803B0D7C(void *arg0);

s32 fn_803B0D90(void *arg0, u32 arg1, u32 arg2);

s32 fn_803B0DA4(u8 *arg0, u32 arg1);

void fn_803B0DFC(s32 arg0) {
    extern s32 lbl_80570C34;
    lbl_80570C34 = arg0;
}
s32 fn_803B0E04(void) {
    extern s32 lbl_80570C34;
    return lbl_80570C34;
}

s32 fn_803B0E0C(s32 arg0, f32 farg0) {
    extern s32 lbl_80570C30;
    VDel *obj;
    void *p;
    s32 flags;

    if (lbl_80570C30 != 0) {
        return 0;
    }
    p = fn_8000D760(0x5C);
    if (p != NULL) {
        p = fn_803B0F7C(p, arg0, farg0);
    }
    lbl_80570C30 = (s32) p;
    if (p == NULL) {
        return 0;
    }
    flags = ((s32)((Obj8043A088 *)p)->f4);
    if ((flags & 0x40000000) || !(flags & 0x20000000)) {
        obj = (VDel *) p;
        if (obj != NULL) {
            obj->release(1);
        }
        lbl_80570C30 = 0;
        return 0;
    }
    return 1;
}

void fn_803B0EC8(void) {
 extern s32 lbl_80570C30;
 if(lbl_80570C30) { delete (Obj803DFE00V *)lbl_80570C30; lbl_80570C30=0; }
}

void fn_803B0F10(void) {
    void fn_803B1190(void *);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        fn_803B1190((void *) lbl_80570C30);
    }
}

s32 fn_803B0F24(s32 arg0) {
    extern s32 lbl_80570C30;
    s32 fn_803B126C(s32, s32);

    if (lbl_80570C30 == 0) {
        return 0;
    }
    return fn_803B126C(lbl_80570C30, arg0);
}

void fn_803B0F48(s32 arg0) {
    void fn_803B137C(void *, s32);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        fn_803B137C((void *) lbl_80570C30, arg0);
    }
}

s32 fn_803B0F64(void) {
    s32 fn_803B13E0(void *);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        return fn_803B13E0((void *) lbl_80570C30);
    }
    return 0;
}

void *fn_803B0F7C(void *arg0, s32 arg1, f32 arg2) {
    u32 fn_8037EF34(u32);
    M2C_UNK fn_8037EEDC(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_802519EC(void *);
    M2C_UNK fn_80253774(s32);
    s32 fn_80253784(void);
    M2C_UNK fn_80379D08(const char *, ...);
    extern void *lbl_8043A088[4];
    extern const u32 lbl_803DBEC0[58];
    struct {
        f32 f;
        s32 a;
        s32 b;
        s32 c;
        u8 pad[0x10];
    } cfg;
    u32 x;

    ((Obj8043A088 *)arg0)->f0 = 0x45534142;
    ((Obj8043A088 *)arg0)->f4 = 0;
    ((Obj8043A088 *)arg0)->f8 = 0;
    ((Obj8043A088 *)arg0)->fC = 0;
    ((Obj8043A088 *)arg0)->f10 = ((u8 *)lbl_8043A088);
    x = fn_8037EF34(0x53464453);
    ((Obj8043A088 *)arg0)->f0 = (s32)(((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    ((Obj8043A088 *)arg0)->f14 = (void *)0x10;
    fn_8037EEDC((u8 *)arg0 + 0x18, 0, 0x40);
    ((Obj8043A088 *)arg0)->f58 = 0;
    fn_8037EEDC(&cfg, 0, 0x20);
    cfg.f = arg2;
    cfg.a = arg1;
    cfg.b = 2;
    cfg.c = 0;
    fn_802519EC(&cfg);
    fn_80253774(1);
    fn_80379D08(((const char *)lbl_803DBEC0));
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x13, arg2);
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x2D, arg1);
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x45, 2);
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x5D, fn_80253784());
    fn_80379D08(((const char *)lbl_803DBEC0) + 0x75);
    ((Obj8043A088 *)arg0)->f4 |= 0x20000000;
    return arg0;
}

#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma use_lmw_stmw on

typedef struct T803B10D4_e {
    u8 p0[0x18];
    s32 f18;
} T803B10D4_e;
ItemList *fn_803B10D4(ItemList *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80251D28();
    M2C_UNK fn_80379EB8(const char *, ...);
    extern void *lbl_8043A088[4];
    extern const u32 lbl_803DBEC0[58];
    extern u8 lbl_803DF4E0[];
    s32 off;
    u32 i;

    if (arg0 != NULL) {
        ((Obj8043A088 *)arg0)->f10 = (void *)((u8 *)lbl_8043A088);
        i = 0;
        off = 0;
        while (i < ((u32)((Obj8043A088 *)arg0)->f14)) {
            if (((T803B10D4_e *)((char *) arg0 + off))->f18 != 0) {
                fn_80379EB8(((const char *)lbl_803DBEC0) + 0x79);
            }
            off += 4;
            i++;
        }
        fn_80251D28();
        if (arg0 != NULL) {
            ((Obj8043A088 *)arg0)->f10 = (void *)lbl_803DF4E0;
            ((Obj8043A088 *)arg0)->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma opt_strength_reduction reset

void fn_803B1190(void *arg0) {
    struct List {
        u8 pad[0x4];
        u32 flags;
        u8 pad8[0xC];
        u32 count;
        VItem *items[1];
    };
    u32 i;
    VItem *p;
    List *list;
    u32 flags;
    s32 one;

    list = (List *)arg0;
    flags = list->flags;
    if (!(flags & 0x40000000) && (flags & 0x20000000)) {
        one = 1;
        for (i = 0; i < list->count; i++) {
            if (list->items[i] != NULL) {
                if (fn_803B00B8(list->items[i]) != 0) {
                    p = list->items[i];
                    if (p != NULL) {
                        p->release(1);
                    }
                } else {
                    p = list->items[i];
                    if (!(((T_fn_803B1190_p *)p)->f4 & 0x40000000)) {
                        p->stop();
                    } else {
                        ((T_fn_803B1190_p *)p)->f1C = one;
                    }
                }
            }
        }
    }
}

typedef struct T803B126C_a {
    u8 p0[0x18];
    s32 f18[1];
} T803B126C_a;
s32 fn_803B126C(s32 arg0, s32 arg1) {
extern const u32 lbl_803DBEC0[58];
u32 flags=((Obj8043A088 *)arg0)->f4;
char *p,*q; u32 count; s32 i; u32 k;
if(flags&0x40000000) return 0;
if(!(flags&0x20000000)) return 0;
if(!arg1) return 0;
count=((u32)((Obj8043A088 *)arg0)->f14);
for(k=0,p=(char*)arg0;k<count;p+=4,k++) if(((u32)((Obj8043A088 *)p)->f18)==(u32)arg1) {fn_80379EB8(((const char *)lbl_803DBEC0)+0xA6); return 1;}
for(q=(char*)arg0,i=0;(u32)i<count;q+=4,i++) if(!((T_fn_803B126C_q *)q)->f18) {
((T803B126C_a *)arg0)->f18[i]=arg1;
fn_803B00DC((void*)arg1,((Obj8043A088 *)arg0)->f58);
((Obj8043A088 *)arg0)->f58++; return 1;
}
fn_80379EB8(((const char *)lbl_803DBEC0)+0xC5); return 0;
}

void fn_803B137C(void *arg0, s32 arg1);

typedef struct T803B126C_a_2 {
    u8 p0[0x18];
    void *f18[1];
} T803B126C_a_2;
void fn_803B137C(void *arg0, s32 arg1) {
    s32 flags;
    u32 i;

    flags = ((s32)((Obj8043A088 *)arg0)->f4);
    if (flags & 0x40000000) {
        return;
    }
    if (!(flags & 0x20000000)) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    for (i = 0; i < ((u32)((Obj8043A088 *)arg0)->f14); i++) {
        if (((T803B126C_a_2 *)arg0)->f18[i] == (void *) arg1) {
            ((T803B126C_a_2 *)arg0)->f18[i] = NULL;
            return;
        }
    }
}

s32 fn_803B13E0(void *arg0);

s32 fn_803B13E0(void *arg0) {
    s32 flags;
    u32 i;

    flags = ((s32)((Obj8043A088 *)arg0)->f4);
    if (flags & 0x40000000) {
        return 0;
    }
    if (!(flags & 0x20000000)) {
        return 0;
    }
    for (i = 0; i < ((u32)((Obj8043A088 *)arg0)->f14); i++) {
        if (((T803B126C_a *)arg0)->f18[i] != 0) {
            return 1;
        }
    }
    return 0;
}

void *fn_803B1438(Obj8043A098 *arg0, s32 arg1) {
    extern void *lbl_8043A098[18];
    M2C_UNK fn_803B1ECC(void *);
    u32 fn_8037EF34(u32);
    u32 x;

    if (arg1 != 0) {
        arg0->f0 = (u8 *) arg0 + 0x18;
        fn_803B1ECC((u8 *) arg0 + 0x18);
    }
    arg0->f10 = ((u8 *)lbl_8043A098);
    ((Obj8043A098_f0 *)arg0->f0)->f10 = ((u8 *)lbl_8043A098) + 0x18;
    ((Obj8043A098_f0 *)arg0->f0)->f160 = (u8 *) arg0 + 0x18 - ((u8*)arg0->f0);
    x = fn_8037EF34(0x53464457);
    ((Obj8043A098_f0 *)arg0->f0)->f0 = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    return arg0;
}

void *fn_803B14DC(Obj8043A098 *arg0, s32 arg1) {
    extern void *lbl_8043A098[18];
    extern const u32 lbl_803DBFA8[154];
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80379EB8(const char *, ...);
    M2C_UNK fn_803B1770(Obj8043A098 *);
    M2C_UNK fn_803B1814(Obj8043A098 *);
    M2C_UNK fn_803B1F90(void *, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_8043A098);
        ((Obj8043A098_f0 *)arg0->f0)->f10 = ((u8 *)lbl_8043A098) + 0x18;
        ((Obj8043A098_f0 *)arg0->f0)->f160 = (s32) arg0 + 0x18 - ((s32)arg0->f0);
        if (arg0->fC != 0) {
            fn_80379EB8((const char *) ((u8 *)lbl_803DBFA8));
        }
        fn_803B1770(arg0);
        fn_803B1814(arg0);
        if (arg1 != 0) {
            fn_803B1F90((u8 *) arg0 + 0x18, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_803B1594(S803B1594 *arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    void *fn_8037CF7C(M2C_UNK, M2C_UNK);
    s32 fn_8037D48C(void *, M2C_UNK);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    u32 var_r0;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    void *var_r30;
    void *var_r4;
    void *var_r5;

    if (arg1 != 0) {
        arg2 = arg2 < (u32)fn_8037D48C((void *)arg1, 0) ? arg2 : fn_8037D48C((void *)arg1, 0);
        var_r0 = arg2;
        if (arg3 < arg2) {
            var_r0 = arg3;
        }
        arg3 = var_r0;
        if (arg4 < var_r0) {
            var_r0 = arg4;
        }
        arg4 = var_r0;
    }
    if ((arg1 == 0) || ((s32) arg2 == 0) || ((s32) arg3 == 0)) {
        return 0;
    }
    var_r30 = arg0->f4;
    while (var_r30 != NULL) {
        if (((T_fn_803B1594_var_r30 *)var_r30)->f0 == (u32)arg1) break;
        var_r30 = ((T_fn_803B1594_var_r30 *)var_r30)->f14;
    }
    if (var_r30 != NULL) {
        ((T_fn_803B1594_var_r30 *)var_r30)->f4 = arg2;
        ((T_fn_803B1594_var_r30 *)var_r30)->f8 = arg3;
        ((T_fn_803B1594_var_r30 *)var_r30)->fC = arg4;
        ((T_fn_803B1594_var_r30 *)var_r30)->f1C = arg5;
        temp_r3 = ((T_fn_803B1594_var_r30 *)var_r30)->f14;
        if (temp_r3 != NULL) {
            ((T803B18B8_node *)temp_r3)->f18 = (void *) ((T_fn_803B1594_var_r30 *)var_r30)->f18;
        }
        temp_r3_2 = ((T_fn_803B1594_var_r30 *)var_r30)->f18;
        if (temp_r3_2 == NULL) {
            arg0->f4 = (T803B18B8_node *)((void *) ((T_fn_803B1594_var_r30 *)var_r30)->f14);
        } else {
            ((T803B18B8_node *)temp_r3_2)->f14 = (void *) ((T_fn_803B1594_var_r30 *)var_r30)->f14;
        }
        goto block_26;
    }
    temp_r3_3 = fn_8037CF7C(0x20, 0);
    var_r30 = temp_r3_3;
    if (temp_r3_3 == NULL) {
        return 0;
    }
    fn_8037EEDC(var_r30, 0, 0x20);
    ((T_fn_803B1594_var_r30 *)var_r30)->f0 = arg1;
    ((T_fn_803B1594_var_r30 *)var_r30)->f4 = arg2;
    ((T_fn_803B1594_var_r30 *)var_r30)->f8 = arg3;
    ((T_fn_803B1594_var_r30 *)var_r30)->fC = arg4;
    ((T_fn_803B1594_var_r30 *)var_r30)->f1C = arg5;
block_26:
    temp_r3_4 = arg0->f4;
    var_r5 = NULL;
    var_r4 = temp_r3_4;
    while (var_r4 != NULL) {
        if (((T_fn_803B1594_var_r30 *)var_r4)->f1C > arg5) break;
        var_r5 = var_r4;
        var_r4 = ((T_fn_803B1594_var_r30 *)var_r4)->f14;
    }
    if (var_r4 == NULL) {
        if (temp_r3_4 == NULL) {
            arg0->f4 = (T803B18B8_node *)var_r30;
        } else {
            ((T803B18B8_node *)var_r30)->f18 = var_r5;
            ((T803B18B8_node *)var_r5)->f14 = var_r30;
        }
    } else {
        ((T803B18B8_node *)var_r30)->f14 = var_r4;
        ((T803B18B8_node *)var_r30)->f18 = (void *) ((T_fn_803B1594_var_r30 *)var_r4)->f18;
        temp_r3_5 = ((T_fn_803B1594_var_r30 *)var_r4)->f18;
        if (temp_r3_5 == NULL) {
            arg0->f4 = (T803B18B8_node *)var_r30;
        } else {
            ((T803B18B8_node *)temp_r3_5)->f14 = var_r30;
        }
        ((T803B18B8_node *)var_r4)->f18 = var_r30;
    }
    return 1;
}

s32 fn_803B1770(Obj8043A098 *arg0);

s32 fn_803B1770(Obj8043A098 *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_803B1D20(void *, void **);
    extern const u32 lbl_803DBFA8[154];
    void *p;
    void *next;

    p = arg0->f4;
    while (p != NULL) {
        if (fn_803B1D20((void *)arg0, (void **)p) != 0) {
            fn_80379EB8((const char *) ((u8 *)lbl_803DBFA8) + 0x22);
            return 0;
        }
        if (arg0->f4 == p) {
            arg0->f4 = ((Obj8043A098_f4 *)p)->f14;
        }
        next = ((Obj8043A098_f4 *)p)->f14;
        fn_8037D0E8(p, 0);
        p = next;
    }
    return 1;
}

s32 fn_803B1814(Obj8043A098 *arg0);

s32 fn_803B1814(Obj8043A098 *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_803B1D98(void *, void *);
    extern const u32 lbl_803DBFA8[154];
    void *p;
    void *next;

    p = arg0->f8;
    while (p != NULL) {
        if (fn_803B1D98(arg0, p) != 0) {
            fn_80379EB8((const char *) ((u8 *)lbl_803DBFA8) + 0x42);
            return 0;
        }
        if (arg0->f8 == p) {
            arg0->f8 = ((Obj8043A098_f8 *)p)->f14;
        }
        next = ((Obj8043A098_f8 *)p)->f14;
        fn_8037D0E8(p, 0);
        p = next;
    }
    return 1;
}

s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2){
 void *fn_8037CF7C(s32,s32);
 M2C_UNK fn_8037EEDC(void*,s32,s32);
 u32 fn_8037D4A0(s32,s32);
 s32 fn_8037D2CC(s32,u32,s32);
 s32 fn_8037D034(s32,s32,s32);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 M2C_UNK fn_80379EB8(const char*,...);
 extern const u32 lbl_803DBFA8[154];
 u32 mask; u32 size; u32 alignMask; void *pool,*node,*prev; u32 used,base,aligned,need,alignment; void *cur;
 node=fn_8037CF7C(0x20,0);
 if(!node)return 0;
 fn_8037EEDC(node,0,0x20);
 mask=~(arg2-1);
 for(cur=((T_fn_803B18B8_arg0 *)arg0)->f8;cur;cur=((T_fn_803B18B8_arg0_f8 *)cur)->f14){
 used=((T_fn_803B18B8_arg0_f8 *)cur)->f10;base=((T_fn_803B18B8_arg0_f8 *)cur)->f0+used;
 aligned=mask & (arg2+base-1);need=arg1+(aligned-base);
 if(((T_fn_803B18B8_arg0_f8 *)cur)->fC<=arg1 && ((T_fn_803B18B8_arg0_f8 *)cur)->f8>=arg1 && ((T_fn_803B18B8_arg0_f8 *)cur)->f4>=used+need){
 ((T_fn_803B18B8_arg0_fC *)node)->f0=2;
 ((T_fn_803B18B8_arg0_fC *)node)->fC=((T_fn_803B18B8_arg0_f8 *)cur)->f0+((T_fn_803B18B8_arg0_f8 *)cur)->f10;
 ((T_fn_803B18B8_arg0_fC *)node)->f10=need;((T_fn_803B18B8_arg0_fC *)node)->f4=aligned;((T_fn_803B18B8_arg0_fC *)node)->f8=arg1;
 prev=((T_fn_803B18B8_arg0 *)arg0)->fC;((T803B18B8_node *)node)->f14=prev;if(prev)((T_fn_803B18B8_arg0_fC *)prev)->f18=node;((T_fn_803B18B8_arg0_5 *)arg0)->fC=node;
 ((T_fn_803B18B8_arg0_f8 *)cur)->f10+=need;return ((s32)((T_fn_803B18B8_arg0_fC *)node)->f4);
 }
 }
 for(pool=((T_fn_803B18B8_arg0 *)arg0)->f4;pool;pool=((T_fn_803B18B8_arg0_f4 *)pool)->f14){
 alignMask=fn_8037D4A0(((T_fn_803B18B8_arg0_f4 *)pool)->f0,0)-1;
 alignment=fn_8037D4A0(((T_fn_803B18B8_arg0_f4 *)pool)->f0,0);
 size=(alignment+arg1-1)&~alignMask;
 if(fn_8037D4A0(((T_fn_803B18B8_arg0_f4 *)pool)->f0,0)<arg2)size+=arg2;
 if(((T_fn_803B18B8_arg0_f4 *)pool)->fC<=arg1 && ((T_fn_803B18B8_arg0_f4 *)pool)->f8>=arg1 && ((T_fn_803B18B8_arg0_f4 *)pool)->f4>=((T_fn_803B18B8_arg0_f4 *)pool)->f10+size){
 ((T_fn_803B18B8_arg0_fC *)node)->fC=fn_8037D2CC(((T_fn_803B18B8_arg0_f4 *)pool)->f0,size,0);
 if(((T_fn_803B18B8_arg0_fC *)node)->fC){
 ((T_fn_803B18B8_arg0_fC *)node)->f0=1;((T_fn_803B18B8_arg0_fC *)node)->f10=size;
 ((T_fn_803B18B8_arg0_fC *)node)->f4=mask&(arg2+((u32)((T_fn_803B18B8_arg0_fC *)node)->fC)-1);((T_fn_803B18B8_arg0_fC *)node)->f8=arg1;
 prev=((T_fn_803B18B8_arg0 *)arg0)->fC;((T803B18B8_node *)node)->f14=prev;if(prev)((T_fn_803B18B8_arg0_fC *)prev)->f18=node;((T_fn_803B18B8_arg0_5 *)arg0)->fC=node;
 ((T_fn_803B18B8_arg0_f4 *)pool)->f10+=size;return ((s32)((T_fn_803B18B8_arg0_fC *)node)->f4);
 }
 }
 }
 ((T_fn_803B18B8_arg0_fC *)node)->fC=fn_8037D034(arg1,arg2,0);
 if(((T_fn_803B18B8_arg0_fC *)node)->fC){
 ((T_fn_803B18B8_arg0_fC *)node)->f0=0;((T_fn_803B18B8_arg0_fC *)node)->f10=arg1;((T_fn_803B18B8_arg0_fC *)node)->f4=((u32)((T_fn_803B18B8_arg0_fC *)node)->fC);((T_fn_803B18B8_arg0_fC *)node)->f8=arg1;
 prev=((T_fn_803B18B8_arg0 *)arg0)->fC;((T803B18B8_node *)node)->f14=prev;if(prev)((T_fn_803B18B8_arg0_fC *)prev)->f18=node;((T_fn_803B18B8_arg0_5 *)arg0)->fC=node;
 return ((s32)((T_fn_803B18B8_arg0_fC *)node)->f4);
 }
 if(node)fn_8037D0E8(node,0);
 fn_80379EB8((char*)((u8 *)lbl_803DBFA8)+0x64,arg1);
 return 0;
}

void fn_803B1B38(void *arg0,u32 arg1) {
extern const u32 lbl_803DBFA8[154];
M2C_UNK fn_8037D388(s32,s32,s32);
s32 fn_8037D48C(void *,M2C_UNK);
T_fn_803B1B38_arg0_fC *node;
u32 start;
void *heap,*region,*next,*prev;
node=((T_fn_803B1B38_arg0 *)arg0)->fC;
while(node) { if(node->f4==arg1) break; node=node->f14; }
if(!node) fn_80379EB8((const char *)((u8 *)lbl_803DBFA8)+0x8B,arg1);
switch(node->f0) {
case 0:
fn_8037D0E8(node->fC,0); node->fC=0; break;
case 1:
heap=((T_fn_803B1B38_arg0 *)arg0)->f4;
while(heap) {
start=((u32)((T_fn_803B1B38_arg0_f4 *)heap)->f0->f14);
if(start<=arg1 && start+(u32)fn_8037D48C(((T_fn_803B1B38_arg0_f4 *)heap)->f0,0)>arg1) {
fn_8037D388(((s32)((T_fn_803B1B38_arg0_f4 *)heap)->f0),((s32)node->fC),0);
node->fC=0;
((T_fn_803B1B38_arg0_f4 *)heap)->f10-=node->f10;
break;
}heap=((T_fn_803B1B38_arg0_f4 *)heap)->f14;
}break;
case 2:
region=((T_fn_803B1B38_arg0 *)arg0)->f8;
while(region) {
if(((T_fn_803B1B38_arg0_f8 *)region)->f0<=arg1 && ((T_fn_803B1B38_arg0_f8 *)region)->f0+((T_fn_803B1B38_arg0_f8 *)region)->f4>arg1) {
((T_fn_803B1B38_arg0_f8 *)region)->f10-=node->f10; break;
}region=((T_fn_803B1B38_arg0_f8 *)region)->f14;
}break;
}
next=node->f14;
if(next) ((T_fn_803B1B38_arg0_fC *)next)->f18=node->f18;
prev=node->f18;
if(!prev) ((T_fn_803B1B38_arg0 *)arg0)->fC=node->f14;
else ((T_fn_803B1B38_arg0_fC_f18 *)prev)->f14=node->f14;
fn_8037D0E8(node,0);
}

s32 fn_803B1CC8(void *arg0, u32 arg1) {
    T_fn_803B1CC8_arg0_f4 *var_r3;
    T_fn_803B1CC8_arg0_f8 *var_r5;

    for (var_r5 = ((T_fn_803B1CC8_arg0 *)arg0)->f8; var_r5 != NULL; var_r5 = var_r5->f14) {
        if (var_r5->f8 >= arg1) {
            return 0;
        }
    }
    for (var_r3 = ((T_fn_803B1CC8_arg0 *)arg0)->f4; var_r3 != NULL; var_r3 = var_r3->f14) {
        if (var_r3->f8 >= arg1) {
            return 0;
        }
    }
    return 1;
}

s32 fn_803B1D20(void *arg0, void **arg1);

s32 fn_803B1D20(void *arg0, void **arg1) {
    s32 fn_8037D48C(void *, M2C_UNK);
    S8037D48C *temp_r5;
    void *var_r31;
    u32 start;
    u32 end;

    temp_r5 = (S8037D48C *)*arg1;
    var_r31 = ((void*)((Obj8043A098 *)arg0)->fC);
    start = ((u32)temp_r5->f14);
    end = start + fn_8037D48C(temp_r5, 0);
    while (var_r31 != NULL) {
        if (start <= ((Obj8043A098_fC *)var_r31)->fC && ((Obj8043A098_fC *)var_r31)->fC < end) {
            return 1;
        }
        var_r31 = ((Obj8043A098_fC *)var_r31)->f14;
    }
    return 0;
}

s32 fn_803B1D98(void *arg0, void *arg1);

s32 fn_803B1D98(void *arg0, void *arg1) {
    void *p;
    u32 start = ((Obj8043A098_f8 *)arg1)->f0;
    u32 end = start + ((Obj8043A098_f8 *)arg1)->f4;

    p = ((void*)((Obj8043A098 *)arg0)->fC);
    while (p != NULL) {
        if (start <= ((Obj8043A098_fC *)p)->fC && ((Obj8043A098_fC *)p)->fC < end) {
            return 1;
        }
        p = ((Obj8043A098_fC *)p)->f14;
    }
    return 0;
}

/* fn_803B1DDC: Obj803B0DFC's virtual-base thunk for its destructor, emitted by the compiler (see VBase803B.h); its
   other thunks are the same weak functions as Obj803B0BC0's in text_803B0BC0.c, which the linker keeps */
#include "VBase803B.h"
void Obj803B0DFC::key() {}

u32 fn_8037EF34(u32);
M2C_UNK fn_8037EEDC(void *, s32, s32);
M2C_UNK fn_803B1ECC(void *arg0);

void fn_803B256C(void *arg0);

void fn_803B26D4(FlagObj *arg0);

s32 fn_8037D034(s32, s32, s32);

#pragma force_active on
s32 lbl_80570C30 = 0;  /* 0x80570C30 */
s32 lbl_80570C34 = 0;  /* 0x80570C34 */

extern void fn_803B1DDC();
void *lbl_8043A088[4] = {
    0, 0, &fn_803B10D4, 0
};  /* 0x8043A088 size 0x10 */
void *lbl_8043A098[18] = {
    0, 0, &fn_803B14DC, &fn_803B18B8,
    &fn_803B1B38, &fn_803B1CC8, 0, 0,
    &fn_803B1DDC, &fn_803B0058, 0, &fn_803B26D4,
    &fn_803B256C, 0, 0, &fn_803B0DA4,
    &fn_803B0D90, &fn_803B0D7C
};  /* 0x8043A098 size 0x48 */

extern const u32 lbl_803DBEC0[58] = {
    0x0A5B6D6C, 0x7366645D, 0x2D2D2073, 0x79737465, 0x6D2E0009, 0x562D5379, 0x6E632048, 0x7A202020,
    0x20202020, 0x2E2E2E20, 0x252E3366, 0x0009562D, 0x53796E63, 0x20437963, 0x6C652020, 0x20202E2E,
    0x2E202564, 0x00097265, 0x6E646572, 0x206C6179, 0x74656E63, 0x79202E2E, 0x2E202564, 0x00097469,
    0x6D657220, 0x6368616E, 0x6E656C20, 0x20202E2E, 0x2E202564, 0x002D2D0A, 0x005B6D6C, 0x7366645D,
    0x6572723A, 0x204D6C53, 0x66644261, 0x73652068, 0x6173206E, 0x6F742062, 0x65656E20, 0x64656C65,
    0x7465642E, 0x0A005B6D, 0x6C736664, 0x5D776172, 0x3A207265, 0x67697374, 0x65726564, 0x20747769,
    0x63652E0A, 0x005B6D6C, 0x7366645D, 0x6572723A, 0x2063616E, 0x6E6F7420, 0x72656769, 0x7374652E,
    0x0A000000, 0
};  /* 0x803DBEC0 size 0xE8 */
extern const u32 lbl_803DBFA8[154] = {
    0x5B6D6C73, 0x66645D65, 0x72723A20, 0x65786973, 0x7420616C, 0x6C6F6361, 0x74652077, 0x6F726B2E,
    0x0A005B6D, 0x6C736664, 0x5D657272, 0x3A20556E, 0x72656769, 0x73744865, 0x61702066, 0x61696C2E,
    0x0A005B6D, 0x6C736664, 0x5D657272, 0x3A20556E, 0x72656769, 0x73744D65, 0x6D6F7279, 0x20666169,
    0x6C2E0A00, 0x5B6D6C73, 0x66645D65, 0x72723A20, 0x776F726B, 0x20616C6C, 0x6F632066, 0x61696C2E,
    0x3C257520, 0x62797465, 0x3E0A005B, 0x6D6C7366, 0x645D7761, 0x723A2072, 0x65717565, 0x73742070,
    0x74722825, 0x70292069, 0x73206E6F, 0x74206578, 0x6973742E, 0x0A000A5B, 0x6D6C7366, 0x645D2D2D,
    0x20776F72, 0x6B2E0A00, 0x09686561, 0x705B2564, 0x5D000909, 0x746F7020, 0x20202020, 0x202E2E2E,
    0x20257000, 0x0909656E, 0x64202020, 0x2020202E, 0x2E2E2025, 0x70000909, 0x73697A65, 0x20202020,
    0x202E2E2E, 0x20257500, 0x0909616C, 0x69676E20, 0x2020202E, 0x2E2E2025, 0x75000909, 0x6D617820,
    0x73756D20, 0x202E2E2E, 0x20256400, 0x09096D61, 0x78206F6E, 0x6520202E, 0x2E2E2025, 0x64000909,
    0x6D696E20, 0x6F6E6520, 0x202E2E2E, 0x20256400, 0x09097573, 0x65207369, 0x7A65202E, 0x2E2E2025,
    0x64000909, 0x7072696F, 0x72697479, 0x202E2E2E, 0x20256400, 0x09646972, 0x65637420, 0x61646472,
    0x5B25645D, 0x00090962, 0x75662020, 0x20202020, 0x2E2E2E20, 0x25700009, 0x09627566, 0x73697A65,
    0x20202E2E, 0x2E202575, 0x00090974, 0x79706520, 0x20202020, 0x202E2E2E, 0x20000977, 0x6F726B5B,
    0x25645D00, 0x25737379, 0x7374656D, 0x20686561, 0x70002573, 0x75736572, 0x20686561, 0x70002573,
    0x75736572, 0x20667265, 0x65206172, 0x65610025, 0x73756E6B, 0x6E6F776E, 0x28256429, 0x00090970,
    0x74722020, 0x20202020, 0x202E2E2E, 0x20257000, 0x09097369, 0x7A652020, 0x20202020, 0x2E2E2E20,
    0x25750009, 0x09776F72, 0x6B202020, 0x2020202E, 0x2E2E2025, 0x70000909, 0x776F726B, 0x2073697A,
    0x65202E2E, 0x2E202575, 0x00000975, 0x73652077, 0x6F726B20, 0x746F7461, 0x6C202E2E, 0x2E202575,
    0x002D2D00, 0
};  /* 0x803DBFA8 size 0x268 */

} /* extern "C" */
