/* Functions from 0x801AF724 to 0x801B0EA0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* S801AF724: first parameter of fn_801AF724 (as in cls/S801AF724.h; member types as this unit uses them) */
typedef struct S801AF724 {
    u8 p0[0x88];
    struct T_fn_801AF724_p *f88;
    u8 p8C[0x3C8];
    u32 f454;
} S801AF724;
#include "cls/Obj803DFE00.h"
/* Obj80406FD8: vtable lbl_80406FD8 (auto/text_801C1D1C.c); ctor/dtor fn_801C1D1C; alloc size 0xB4; base Obj803DFE00 (as in cls/Obj80406FD8.h; member types as this unit uses them) */
typedef struct Obj80406FD8 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    struct Obj80406E20 *f48;
    s32 f4C;
    void *f50;
    void *f54;
    s32 f58;
    f32 f5C;
    void *f60;
    f32 f64;
    s32 f68;
    u8 p6C[0x4];
    s32 f70;
    s32 f74;
    void *f78;
    s32 f7C;
    void *f80;
    void *f84;
    struct T_fn_801AFA4C_node *f88;
    void *f8C;
    void *f90;
    s32 f94;
    void *f98;
    s32 f9C;
    s32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x20];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    u8 pFC[0x378];
    f32 f474;
    f32 f478;
    f32 f47C;
    f32 f480;
    s32 f484;
    s32 f488;
    s32 f48C;
    s32 f490;
} Obj80406FD8;
/* S8019C7D0: first parameter of fn_8019C7D0 (as in cls/S8019C7D0.h; member types as this unit uses them) */
typedef struct S8019C7D0 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x78];
    void *f80;
    s32 f84;
    void *f88;
    struct T_801AF724_22 *f8C;
    u8 p90[0x8];
    void *f98;
    u8 p9C[0xC];
    void *fA8;
} S8019C7D0;
#include "cpp/Sub34.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801AF724: first parameter of fn_80197728 */
#define S_fn_80197728_801AF724_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801AF724 { S_fn_80197728_801AF724_MEMBERS } S_fn_80197728_801AF724;
/* S801AF86C: first parameter of fn_801AF86C; merged: S801AF97C, S801AFCEC */
typedef struct S801AF86C {
    u8 p0[0x88];
    struct T_fn_801AF86C_p *f88;
} S801AF86C;
#include "cls/Obj80406E20.h"
#include "cls/Obj804071F8.h"
#include "cls/S801A54EC.h"
/* S801A67E0: first parameter of GetGaugeLevel, fn_801A67E0, fn_801B3B30, fn_801B417C, fn_801B43D8, fn_801BC3EC ... (as in cls/S801A67E0.h; member types as this unit uses them) */
typedef struct S801A67E0 {
    s32 f0;
    u8 p4[0x38];
    void *f3C;
    u8 p40[0x8];
    s32 f48;
    u8 p4C[0x8];
    u32 f54;
    u8 p58[0x8];
    u32 f60;
    u8 p64[0x8];
    s16 f6C;
    s16 f6E;
    u8 p70[0x2];
    s16 f72;
    s16 f74;
    u8 p76[0x2];
    s16 f78;
    s16 f7A;
    s16 f7C;
    s16 f7E;
    s16 f80;
    s16 f82;
    s16 f84;
    s16 f86;
    s16 f88;
    s16 f8A;
    void *f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 f9C;
    s32 fA0;
    u32 fA4;
    u32 fA8;
    u32 fAC;
    s32 fB0;
    u32 fB4;
    u8 pB8[0x4];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    s32 fFC;
    s32 f100;
    s32 f104;
    s32 f108;
    s32 f10C;
    s32 f110;
    s32 f114;
    s32 f118;
    f32 f11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 f138;
    f32 f13C;
    f32 f140;
    f32 f144;
    f32 f148;
    s32 f14C;
    u8 p150[0x58];
    void *f1A8;
    u8 p1AC[0x1C];
    f32 f1C8;
    u8 p1CC[0x18];
    f32 f1E4;
    s32 f1E8;
    u8 p1EC[0x30];
    void *f21C;
    u8 p220[0x4];
    void *f224;
    void *f228;
    u8 p22C[0x4];
    void *f230;
    void *f234;
    struct S801A67E0_f238 *f238;
    u8 p23C[0x4];
    void *f240;
    u8 p244[0x20];
    f32 f264;
    u8 p268[0x10];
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
    u8 p2AC[0xEC];
    s32 f398;
    u8 p39C[0x8];
    f32 f3A4;
    u8 p3A8[0xC];
    s32 f3B4;
    s32 f3B8;
    u8 p3BC[0x18];
    s32 f3D4;
    u8 p3D8[0x8];
    void *f3E0;
    u8 p3E4[0x14];
    s32 f3F8;
    u8 p3FC[0x58];
    s32 f454;
    u8 p458[0x4];
    s32 f45C;
    struct Obj80406BD0 *f460;
    void *f464;
    void *f468;
    void *f46C;
    u8 p470[0x34];
    s32 f4A4;
    u32 f4A8;
    u8 p4AC[0x10];
    void *f4BC;
} S801A67E0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S801A67E0_f238 S801A67E0_f238;
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801AF724_p T_fn_801AF724_p;
typedef struct T_fn_801AF724_q T_fn_801AF724_q;
typedef struct T_fn_801AF86C_p T_fn_801AF86C_p;
typedef struct T_fn_801AF86C_q T_fn_801AF86C_q;
typedef struct T_fn_801AFA4C_node T_fn_801AFA4C_node;
typedef struct T_fn_801AFD10_temp_r30 T_fn_801AFD10_temp_r30;
typedef struct T_fn_801AFD10_temp_r29 T_fn_801AFD10_temp_r29;
typedef struct T_fn_801B05AC_selected T_fn_801B05AC_selected;
typedef struct T_fn_801B05AC_released T_fn_801B05AC_released;
typedef struct T_fn_801B05AC_entry T_fn_801B05AC_entry;
typedef struct T_fn_801AFA4C_second T_fn_801AFA4C_second;
typedef struct T_801AF724_22 T_801AF724_22;
typedef struct T_801AF724_22_f54 T_801AF724_22_f54;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x18]; \
    s32 f24; \
    u8 p28[0x8]; \
    s32 f30; \
    u8 p34[0x8]; \
    s32 f3C; \
    u8 p40[0x244]; \
    s32 f284; \
    s32 f288; \
    u8 p28C[0x18]; \
    s32 f2A4; \
    u8 p2A8[0x4]; \
    s32 f2AC;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct Obj80403590 *f64; \
    u8 p68[0x2F0C]; \
    s32 f2F74;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define S801A67E0_f238_MEMBERS \
    u8 p0[0x328]; \
    s32 f328; \
    u8 p32C[0x54]; \
    f32 f380; \
    f32 f384; \
    f32 f388; \
    u8 p38C[0x470]; \
    f32 f7FC;
struct S801A67E0_f238 { S801A67E0_f238_MEMBERS };
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xA8]; \
    f32 fA8; \
    u8 pAC[0xE0]; \
    s32 f18C;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_801AF724_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    struct T_fn_801AF724_p *f1C;
struct T_fn_801AF724_p { T_fn_801AF724_p_MEMBERS };
#define T_fn_801AF724_q_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4;
struct T_fn_801AF724_q { T_fn_801AF724_q_MEMBERS };
#define T_fn_801AF86C_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    struct T_fn_801AF86C_p *f1C;
struct T_fn_801AF86C_p { T_fn_801AF86C_p_MEMBERS };
#define T_fn_801AF86C_q_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4;
struct T_fn_801AF86C_q { T_fn_801AF86C_q_MEMBERS };
typedef struct T_fn_801AFA4C_actor {
    u8 p0[0x6E];
    s16 f6E;
    u8 p70[0x3C];
    u32 fAC;
    u8 pB0[0x328];
    f32 f3D8;
    f32 f3DC;
    u8 p3E0[0x8C];
    struct T_fn_801AFA4C_actor *f46C;
    u8 p470[0x50];
    s32 f4C0;
    s32 f4C4;
} T_fn_801AFA4C_actor;
#define T_fn_801AFA4C_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    struct T_fn_801AFA4C_node *f1C;
struct T_fn_801AFA4C_node { T_fn_801AFA4C_node_MEMBERS };
#define T_fn_801AFD10_temp_r30_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
struct T_fn_801AFD10_temp_r30 { T_fn_801AFD10_temp_r30_MEMBERS };
#define T_fn_801AFD10_temp_r29_MEMBERS \
    u8 p0[0x64]; \
    s16 f64; \
    u8 p66[0x4]; \
    s16 f6A;
struct T_fn_801AFD10_temp_r29 { T_fn_801AFD10_temp_r29_MEMBERS };
#define T_fn_801B05AC_selected_MEMBERS \
    s32 f0; \
    f32 f4; \
    u8 p8[0x8C]; \
    s32 f94;
struct T_fn_801B05AC_selected { T_fn_801B05AC_selected_MEMBERS };
#define T_fn_801B05AC_released_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801B05AC_released { T_fn_801B05AC_released_MEMBERS };
#define T_fn_801B05AC_entry_MEMBERS \
    u8 p0[0x4C0]; \
    s32 f4C0; \
    s32 f4C4;
struct T_fn_801B05AC_entry { T_fn_801B05AC_entry_MEMBERS };
#define T_fn_801AFA4C_second_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4;
struct T_fn_801AFA4C_second { T_fn_801AFA4C_second_MEMBERS };
#define T_801AF724_22_MEMBERS \
    u8 p0[0x54]; \
    struct T_801AF724_22_f54 *f54;
struct T_801AF724_22 { T_801AF724_22_MEMBERS };
#define T_801AF724_22_f54_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_801AF724_22_f54 { T_801AF724_22_f54_MEMBERS };

typedef const void *Arg801A64EC;

void fn_801C319C(void *);

/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 fn_8019F284(void *, s32);

s32 fn_801A2CF0(void *, s32, s32, f32);

void *fn_8000D760(s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

extern T_lbl_8056FF68 *lbl_8056FF68;
extern S8019C7D0 *lbl_8056FF88;

s32 fn_801C128C(void *);

f32 fn_80381560(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

s32 fn_8019F8C0(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

s32 fn_801C0B18(const void *);

typedef void ActorDeltaReturn;
ActorDeltaReturn fn_801C0774(Obj80406E20V *);

struct StateHolder {
    u8 pad[0x34];
    Sub34V state;  /* the Sub34V base at 0x34 */
};

void *fn_8019F2E8(void *, s32, s32);

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_8000D810(void *);

static void fn_80197728(S_fn_80197728_801AF724 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}



void fn_801BD2D4(void *);

M2C_UNK fn_8000CD34(s32, s32, s32);

M2C_UNK fn_801A64EC(Arg801A64EC, s32);

s32 fn_801C11E8(void *);
void fn_801B6AC4(void *);

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);

void * fn_8019F630(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

s32 fn_801A23B4(s32 arg0, s32 arg1);

f32 fn_8039E128(f32);

s32 fn_80169A2C(s32, s32, s32);

void *fn_801AF724(S801AF724 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8000D810(void *);
    s32 fn_8019F284(void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    T_fn_801AF724_p *p;
    T_fn_801AF724_q *q;
    p = (T_fn_801AF724_p *)fn_8000D760(0x20);
    if (p != 0) {
        p->f4=arg1;
        p->f0=arg2;
        p->fC=farg0;
        p->f10=farg1;
        p->f14=farg2;
        p->f18=0;
        p->f8=0;
        q=(T_fn_801AF724_q *)fn_8019F284((u8*)&lbl_8056FFBC->f64,arg1);
        if(q) p->f8=q->f94;
        if(arg3) p->f18|=1;
        else p->f18&=~1;
        if(arg4) p->f18|=2;
        else p->f18&=~2;
        p->f1C=arg0->f88;
        arg0->f88=p;
        q=(T_fn_801AF724_q *)fn_8019F284((u8*)&lbl_8056FFBC->f64,arg2);
        q->fA4|=0x8000;
        if(lbl_8056FF6C==0) lbl_8056FF68->f2AC=arg1;
        return p;
    }
    if(p) fn_8000D810(p);
    return 0;
}

void *fn_801AF86C(S801AF86C *arg0, s32 arg1, s32 arg2, f32 farg0) {
    void *fn_8000D760(s32);
    s32 fn_8019F284(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    T_fn_801AF86C_p *p;
    T_fn_801AF86C_q *q;

    p = (T_fn_801AF86C_p *)fn_8000D760(0x20);
    if (p != NULL) {
        p->f4 = arg1;
        p->f0 = arg2;
        p->fC = farg0;
        p->f10 = 0.0f;
        p->f14 = 0.0f;
        p->f18 = 0;
        p->f8 = 0;
        q = (T_fn_801AF86C_q *)fn_8019F284((u8 *)&lbl_8056FFBC->f64, arg1);
        if (q != NULL) {
            p->f8 = q->f94;
        }
        p->f18 |= 4;
        p->f1C = arg0->f88;
        arg0->f88 = p;
        q = (T_fn_801AF86C_q *)fn_8019F284((u8 *)&lbl_8056FFBC->f64, arg2);
        q->fA4 |= 0x8000;
        if (lbl_8056FF6C == 0) {
            lbl_8056FF68->f2AC = arg1;
        }
        return p;
    }
    if (p) {
        fn_8000D810(p);
    }
    return 0;
}

void fn_801AF97C(S801AF86C *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_8019F284(void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    T_fn_801AF86C_p *node;
    void *prev;
    T_fn_801AF86C_p *next;
    T_fn_801AFA4C_actor *obj;
    f32 dx;
    f32 dy;

    node = arg0->f88;
    prev = NULL;
    while (node != NULL) {
        next = node->f1C;
        if (arg1 != 0 || !(node->f18 & 1)) {
            obj = (T_fn_801AFA4C_actor *)fn_8019F284((u8 *)&lbl_8056FFBC->f64, node->f0);
            if (obj != NULL) {
                dx = node->f10;
                obj->f3D8 += dx;
                dy = node->f14;
                obj->f3DC += dy;
                obj->f4C0 = node->f4;
                obj->f4C4 = node->f8;
            }
            if (prev == NULL) {
                arg0->f88 = next;
            }
            if (node != NULL) {
                fn_8000D810(node);
                node = (T_fn_801AF86C_p *)NULL;
            }
        }
        prev = node;
        node = next;
    }
}

#pragma push
#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

M2C_UNK fn_801AFA4C(Obj80406FD8 *arg0){
M2C_UNK fn_8000D810(void*);void fn_801B4074(void*,s32,s32,s32);extern T_lbl_8056FF68 *lbl_8056FF68;
void *first; void *second; T_fn_801AFA4C_node *node; T_fn_801AFA4C_node *prev; T_fn_801AFA4C_node *next; T_fn_801AFA4C_actor *actor; T_fn_801AFA4C_second *p;f32 damage,change;
prev=0;node=arg0->f88;
first=fn_8019F2E8((u8*)&lbl_8056FFBC->f64,lbl_8056FF68->f284,0);
p=(T_fn_801AFA4C_second *)fn_8019F2E8((u8*)&lbl_8056FFBC->f64,lbl_8056FF68->f288,0);

second=p;
while(node){
next=node->f1C;
if(!(node->f18&1)){
if(node->fC<=0.0f){
actor=(T_fn_801AFA4C_actor *)fn_8019F284((u8*)&lbl_8056FFBC->f64,node->f0);
if(actor){
if(node->f18&4){
damage=(f32)-actor->f6E;
actor->f3D8=actor->f3D8+damage;
actor->fAC|=0x40;
actor->f4C0=node->f4;
actor->f4C4=node->f8;
fn_801A5B18(actor,0x15,0,0,2,0.0f);
}else{
change=node->f10;
actor->f3D8=actor->f3D8+change;
change=node->f14;
actor->f3DC=actor->f3DC+change;
actor->f4C0=node->f4;
actor->f4C4=node->f8;
if((node->f18&2)&&node->f10<=0.0f){
if(second==actor){
p=(T_fn_801AFA4C_second *)fn_8019F2E8((u8*)&lbl_8056FFBC->f64,lbl_8056FF68->f284,0);
if(p)fn_801B4074(p,p->f1B4,999,1);
}
if(actor!=first&&actor!=second){
if(actor->f46C)actor=actor->f46C;
fn_801A5B18(actor,0x14,0,0,2,0.0f);
}
}
}
}
if(node==arg0->f88)arg0->f88=next;
if(prev)(prev)->f1C=next;
if(node)fn_8000D810(node);
}else prev=node;
}
node=next;
}
}
#pragma pop

void fn_801AFC94(Obj80406FD8 *arg0) {
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    
    T_fn_801AFA4C_node *var_r5;
    f32 step;
    u32 masked;

    var_r5 = arg0->f88;
    while (var_r5 != NULL) {
        if (!(var_r5->f18 & 1)) {
            masked = lbl_8056FFC8->f5C->f18 & 0x0ED00000;
            step = masked == 0x0ED00000 ? 0.0f : lbl_8056FFC8->f50;
            var_r5->fC -= step;
        }
        var_r5 = var_r5->f1C;
    }
}

void fn_801AFCEC(S801AF86C *arg0) {
    T_fn_801AF86C_p *var_r3;

    var_r3 = arg0->f88;
    while (var_r3 != NULL) {
        var_r3->f18 &= ~1;
        var_r3 = var_r3->f1C;
    }
}

typedef struct T_fn_801AFD10_lookupBase_e224 {
    s32 f0;
    u8 pad4[0xC];
} T_fn_801AFD10_lookupBase_e224;

typedef struct T_fn_801AFD10_lookupBase {
    u8 pad0[0x224];
    T_fn_801AFD10_lookupBase_e224 f224[1];
} T_fn_801AFD10_lookupBase;
f32 fn_801AFD10(s32 arg0, S801A67E0 *arg1, S801A67E0 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;

    s32 fn_8019F8C0(void *);
    f32 fn_800B4758(s32);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801A64EC(Arg801A64EC, s32);
    s32 fn_8016951C(s32, s32);
    s32 fn_80169420(s32, s32);
    s32 fn_801C0BD0(void *);
    s32 fn_801C0B58(void *);
    f32 fn_80381560(s32);
    f32 fn_8039E128(f32);
    s32 fn_801C0B18(const void *);
    s32 fn_8016CD18(void *, s32);
    void *fn_8019F2E8(void *, s32, s32);
    void *fn_8019F630(void *, s32);
    s32 fn_80169A2C(s32, s32, s32);
    
    T_fn_801AFD10_temp_r30 *temp_r30;
    T_fn_801AFD10_temp_r29 *temp_r29;
    u32 temp_r25_8;
    
    s32 temp_r5;
    s32 temp_r3;
    s32 temp_r29_3;
    s32 temp_r25_2;
 s32 attack;
    s32 temp_r24_2;
    s32 temp_r24_8;
    s32 temp_r24_6;
    s32 temp_r24_5;
    s32 temp_r24_4;
    s32 temp_r25;
    s32 temp_r24_13;
    s32 temp_r24_12;
    s32 temp_r24_10;
    s32 temp_r23_9;
    s32 temp_r23_8;
    s32 temp_r23_7;
    s32 temp_r23_6;
    s32 temp_r23_5;
    s32 temp_r23_4;
    s32 temp_r23_3;
    s32 temp_r23_2;
    s32 temp_r4;
 s32 sum;
 s32 baseValue;
 s32 extraValue;
 s32 lookupOffset;
 T_fn_801AFD10_lookupBase *lookupBase;
    s32 temp_r29_2;
    s32 temp_r25_7;
    s32 temp_r25_6;
    S801A67E0 *temp_r3_3;
    S801A67E0 *temp_r3_2;
    s32 temp_r25_5;
    s32 temp_r25_4;
    s32 temp_r25_3;
    s32 temp_r24_9;
    s32 temp_r24_7;
    s32 temp_r24_3;
    s32 temp_r24_11;
    s32 temp_r23;
    s32 temp_r22_2;
    s32 var_r22;
    s32 temp_r22;
 s32 var_r29;
 S801A67E0 *temp_r3_4;
    f32 var_f31;
    f32 var_f30_4;
    f32 var_f30_3;
    f32 var_f30_2;
    f32 var_f30;
    f32 var_f29_4;
    f32 var_f29_3;
    f32 var_f29_2;
    f32 var_f29;
    f32 temp_f30_2;
    f32 var_f28;
    f32 var_f1_5;
    f32 var_f1_4;
    f32 var_f1_3;
    f32 var_f1_2;
    f32 var_f1;
    f32 temp_f30_3;

    f32 temp_f30;
    f32 temp_f29_7;
    f32 temp_f29_6;
    f32 temp_f29_5;
    f32 temp_f29_4;
    f32 temp_f29_3;
    f32 temp_f29_2;
    f32 temp_f29;
    f32 temp_f1;
    f32 temp_f0_6;
    f32 temp_f0_5;
    f32 temp_f0_4;
    f32 temp_f0_3;
    f32 temp_f0_2;
    f32 temp_f0;
    f32 temp_f2;

    temp_r3 = fn_8019F8C0((u8 *) arg0 + 0x34);
    temp_r5 = arg2->f94;
    if (temp_r3 == 9 && (u32) (temp_r5 - 0xFA0) <= 0x16U) {
        return 0.0f;
    }
    if (arg2->fAC & 0x2000) {
        return 0.0f;
    }
    fn_801C128C(arg1);
    temp_f1 = arg1->f238->f7FC;
    if (temp_f1 >= 0.0f) {
        return -temp_f1;
    }
    temp_r5 = (s32) lbl_8056FFBC->f50;
    temp_r30 = (T_fn_801AFD10_temp_r30 *)(temp_r5 + 0x4C);
    temp_f0 = temp_r30->f48 + fn_800B4758(fn_801A64EC(arg2, 5));
    if (arg2->fA4 & 4) {
        var_f31 = 0.0f;
        var_f31 = var_f31 > temp_f0 ? var_f31 : temp_f0;
    } else {
        var_f31 = 1.0f;
    }
    switch (arg3) {
    case 0:
        temp_r25 = arg2->f88 + fn_8016951C((s32) lbl_8056FFBC->f50, arg2->f94);
        temp_r24_2 = arg2->f82;
        attack = fn_801C0BD0(arg2) + (temp_r24_2 + temp_r25);
        temp_r25_2 = arg1->f86 + fn_80169420((s32) lbl_8056FFBC->f50, arg1->f94);
        temp_r23 = arg1->f80;
        temp_f29 = fn_80381560(fn_801C0B58(arg1) + (temp_r23 + temp_r25_2));
        temp_f0_2 = -((0.5f * fn_80381560(attack)) - temp_f29);
        var_f30 = 1.0f;
        var_f30 = var_f30 > temp_f0_2 ? var_f30 : temp_f0_2;
        if ((s32) (arg1->f238)->f328 == 1) {
            var_f29_2 = temp_r30->f14;
        } else {
            var_f29_2 = *(f32 *) ((u8 *) temp_r30 + (arg4 * 4));
        }
        if (arg5 != 0) {
            var_f1 = fn_8039E128(temp_r30->f34);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1 = temp_r30->f34;
        } else {
            var_f1 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f30 * var_f29_2)) + var_f1;
        temp_f2 = arg2->f238->f380;
        var_f29 = temp_f2 * temp_f0;
        var_f29 = -var_f29;
        break;
    case 1:
        temp_r23_2 = arg2->f88 + fn_8016951C((s32) lbl_8056FFBC->f50, arg2->f94);
        temp_r24_3 = arg2->f82;
        temp_r23_3 = fn_801C0BD0(arg2) + (temp_r24_3 + temp_r23_2);
        temp_r24_4 = arg1->f86 + fn_80169420((s32) lbl_8056FFBC->f50, arg1->f94);
        temp_r25_3 = arg1->f80;
        temp_f29_2 = fn_80381560(fn_801C0B58(arg1) + (temp_r25_3 + temp_r24_4));
        temp_f0_3 = -((0.5f * fn_80381560(temp_r23_3)) - temp_f29_2);
        var_f30_2 = 1.0f;
        var_f30_2 = var_f30_2 > temp_f0_3 ? var_f30_2 : temp_f0_3;
        var_f29 = temp_r30->f18;
        if (arg5 != 0) {
            var_f1_2 = fn_8039E128(temp_r30->f38);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_2 = temp_r30->f38;
        } else {
            var_f1_2 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f30_2 * var_f29)) + var_f1_2;
        temp_f2 = arg2->f238->f384;
        var_f29 = temp_f2 * temp_f0;
        var_f29 = -var_f29;
        break;
    case 2:
        if ((s32) arg1->f94 == 1) {
            temp_r22 = lbl_8056FF68->f30;
            if (temp_r22 == 7) {
                temp_r29 = (T_fn_801AFD10_temp_r29 *)fn_8016CD18(lbl_8056FFBC->f64, temp_r22);
                temp_r4 = fn_80169420((s32) lbl_8056FFBC->f50, temp_r22);
                baseValue=temp_r29->f64;
 extraValue=temp_r29->f6A;
 sum=baseValue+extraValue;
 var_r29=temp_r4+sum;
                if (fn_8019F8C0((u8 *) arg0 + 0x34) > 2) {
                    lookupOffset=fn_801C0B18(arg1);
 lookupBase=(T_fn_801AFD10_lookupBase *)lbl_8056FFBC->f50;
 var_r29 += (lookupBase->f224[lookupOffset].f0);
                }
            } else {
                temp_r3_2 = (S801A67E0 *)fn_8019F2E8((u8 *)&lbl_8056FFBC->f64, temp_r22, 0);
                temp_r24_5 = temp_r3_2->f86 + fn_80169420((s32) lbl_8056FFBC->f50, temp_r3_2->f94);
                temp_r25_4 = temp_r3_2->f80;
                var_r29 = fn_801C0B58(temp_r3_2) + (temp_r25_4 + temp_r24_5);
            }
        } else {
            temp_r3_3 = (S801A67E0 *)fn_8019F2E8((u8 *)&lbl_8056FFBC->f64, 1, 0);
            temp_r24_6 = temp_r3_3->f86 + fn_80169420((s32) lbl_8056FFBC->f50, temp_r3_3->f94);
            temp_r25_5 = temp_r3_3->f80;
            var_r29 = fn_801C0B58(temp_r3_3) + (temp_r25_5 + temp_r24_6);
        }
        temp_r23_4 = arg1->f86 + fn_80169420((s32) lbl_8056FFBC->f50, arg1->f94);
        temp_r24_7 = arg1->f80;
        temp_r23_5 = fn_801C0B58(arg1) + (temp_r24_7 + temp_r23_4);
        temp_r24_8 = arg2->f88 + fn_8016951C((s32) lbl_8056FFBC->f50, arg2->f94);
        temp_r25_6 = arg2->f82;
        temp_f30 = fn_80381560(fn_801C0BD0(arg2) + (temp_r25_6 + temp_r24_8));
        temp_f29_4 = fn_80381560(var_r29);
        temp_f1=fn_80381560(temp_r23_5);
        temp_f0_4 = (temp_f1 + temp_f29_4) - temp_f30;
        var_f29_3 = 1.0f;
        var_f29_3 = var_f29_3 > temp_f0_4 ? var_f29_3 : temp_f0_4;
        temp_f30_2 = temp_r30->f1C;
        if (arg5 != 0) {
            var_f1_3 = fn_8039E128(temp_r30->f40);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_3 = temp_r30->f40;
        } else {
            var_f1_3 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f29_3 * temp_f30_2)) + var_f1_3;
        var_f29 = -temp_f0;
        break;
    case 3:
        temp_r23_6 = arg2->f88 + fn_8016951C((s32) lbl_8056FFBC->f50, arg2->f94);
        temp_r24_9 = arg2->f82;
        temp_r23_7 = fn_801C0BD0(arg2) + (temp_r24_9 + temp_r23_6);
        temp_r24_10 = arg1->f86 + fn_80169420((s32) lbl_8056FFBC->f50, arg1->f94);
        temp_r25_7 = arg1->f80;
        temp_f29_5 = fn_80381560(fn_801C0B58(arg1) + (temp_r25_7 + temp_r24_10));
        temp_f0_5 = -((0.5f * fn_80381560(temp_r23_7)) - temp_f29_5);
        var_f30_3 = 1.0f;
        var_f30_3 = var_f30_3 > temp_f0_5 ? var_f30_3 : temp_f0_5;
        var_f29 = temp_r30->f20;
        if (arg5 != 0) {
            var_f1_4 = fn_8039E128(temp_r30->f44);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_4 = temp_r30->f44;
        } else {
            var_f1_4 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f30_3 * var_f29)) + var_f1_4;
        var_f29 = -temp_f0;
        break;
    case 5:
        temp_r3_4 = (S801A67E0 *)fn_8019F630((u8 *)&lbl_8056FFBC->f64, 0);
        temp_r25_8 = fn_80169A2C((s32) lbl_8056FFBC->f50, arg1->f94, temp_r3_4->f94);
        temp_r23_8 = temp_r3_4->f86 + fn_80169420((s32) lbl_8056FFBC->f50, temp_r3_4->f94);
        temp_r24_11 = temp_r3_4->f80;
        temp_r23_9 = fn_801C0B58(temp_r3_4) + (temp_r24_11 + temp_r23_8);
        temp_r24_12 = arg1->f86 + fn_80169420((s32) lbl_8056FFBC->f50, arg1->f94);
        temp_r29_2 = arg1->f80;
        temp_r24_13 = fn_801C0B58(arg1) + (temp_r29_2 + temp_r24_12);
        temp_r29_3 = arg2->f88 + fn_8016951C((s32) lbl_8056FFBC->f50, arg2->f94);
        temp_r22_2 = arg2->f82;
        temp_f29_7 = fn_80381560(fn_801C0BD0(arg2) + (temp_r22_2 + temp_r29_3));
        temp_f30_3 = fn_80381560(temp_r23_9);
        temp_f1=fn_80381560(temp_r24_13);
        temp_f0_6 = (temp_f1 + temp_f30_3) - temp_f29_7;
        var_f30_4 = 1.0f;
        var_f30_4 = var_f30_4 > temp_f0_6 ? var_f30_4 : temp_f0_6;
        if (temp_r25_8 <= 1U) {
            var_f28 = temp_r30->f24;
        } else if (temp_r25_8 <= 3U) {
            var_f28 = temp_r30->f28;
        } else {
            var_f28 = temp_r30->f2C;
        }
        if ((s32) lbl_8056FFBC->f2F74 == 0) {
            var_f29 = 1.0f;
        } else {
            var_f29 = temp_r30->f30;
        }
        if (arg5 != 0) {
            var_f1_5 = fn_8039E128(temp_r30->f3C);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_5 = temp_r30->f3C;
        } else {
            var_f1_5 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f29 * (var_f30_4 * var_f28))) + var_f1_5;
        temp_f2 = arg2->f238->f388;
        var_f29 = temp_f2 * temp_f0;
        var_f29 = -var_f29;
        break;
    }
    if (temp_r3 == 0x18 && (s32) arg2->f94 == 0x1B58) {
        var_r22 = 0;
        if (fn_8019F2E8((u8 *)&lbl_8056FFBC->f64, 0x1B5F, 0) != NULL) {
            var_r22 = 1;
        }
        if (fn_8019F2E8((u8 *)&lbl_8056FFBC->f64, 0x1B60, 0) != NULL) {
            var_r22 += 1;
        }
        if (fn_8019F2E8((u8 *)&lbl_8056FFBC->f64, 0x1B61, 0) != NULL) {
            var_r22 += 1;
        }
        if (fn_8019F2E8((u8 *)&lbl_8056FFBC->f64, 0x1B62, 0) != NULL) {
            var_r22 += 1;
        }
        if (fn_8019F2E8((u8 *)&lbl_8056FFBC->f64, 0x1B63, 0) != NULL) {
            var_r22 += 1;
        }
        if (fn_8019F2E8((u8 *)&lbl_8056FFBC->f64, 0x1B64, 0) != NULL) {
            var_r22 += 1;
        }
        switch (var_r22) {
        case 6:
            var_f29 *= 0.100000001f;
            break;
        case 5:
            var_f29 *= 0.300000012f;
            break;
        case 4:
            var_f29 *= 0.400000006f;
            break;
        case 3:
            var_f29 *= 0.5f;
            break;
        case 2:
            var_f29 *= 0.600000024f;
            break;
        case 1:
            var_f29 *= 0.699999988f;
            break;
        }
    }
    return var_f29;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T_fn_801B05AC_offset {
    u8 pad0[0x1C4];
    void* f1C4;
} T_fn_801B05AC_offset;

typedef struct T_fn_801B05AC_f48 {
    u8 pad0[0x8];
    void* f8;
} T_fn_801B05AC_f48;
void fn_801B05AC(Obj80406FD8 *arg0) {
s32 fn_801CC084(s32); void fn_8016FB80(s32);void fn_8016F954(s32);
void fn_8019C7D0(void*,s32,s32);M2C_UNK fn_8000CD34(s32,s32,s32);
s32 fn_801C11E8(void*);void fn_801B6AAC(void*);void fn_801B6AB8(void*);
s32 fn_801A2CF0(void*,s32,s32,f32);
void fn_801B6AC4(void*);void fn_801B6AD0(void*);s32 fn_801B69D8(void*);
void fn_801C319C(void*);void fn_801C3378(void*);void fn_801BD2D4(void*);
M2C_UNK fn_801C123C(void*);s32 fn_801A23B4(s32,s32);void fn_801C4BD0(void*,u32);
M2C_UNK fn_800A6B68(void*,s32,s32);M2C_UNK fn_800A6BDC(s32,s32,void*);M2C_UNK fn_8037D0E8(void*,s32);
extern s32 lbl_8056FF6C;

extern T_lbl_8056FF30 *lbl_8056FF30;
extern T_lbl_8056FFC8 *lbl_8056FFC8;
Variant b,a;
u32 offset,count;
s32 pass;
u32 i;
void *actor; T_lbl_8056FFBC_f50 *stage; Obj80406E20 *other; T_fn_801B05AC_released *released; void *cam;
T_fn_801B05AC_selected *selected;
s32 ok,id,amount,value,actorId,nextState,lookupId;
BOOL busy,busy2;
Obj80406E20 *deadOther; T_lbl_8056FFBC *manager; Obj80406E20 *loopHolder; T_lbl_8056FFBC *manager2;
S801A54EC *actorWait; S801A54EC *actorDead; T_lbl_8056FFBC_f50 *stageDead;
f32 dt,zero,threshold;
Obj80406E20 *waitHolder; T_lbl_8056FFC8 *timeState;
void **entries;
u32 remaining;
T_fn_801B05AC_entry *entry;
switch(arg0->f70) {
case 0:
arg0->f48->f8=0;arg0->f68=0;arg0->f70++;
if(!lbl_8056FF6C)lbl_8056FF68->f24=0;
case 1:
busy=0;manager=lbl_8056FFBC;if(manager->f4||manager->f8)busy=1;if(busy)break;
arg0->f48->f8=0;
count=((u32)(arg0->f48)->f350);
for(pass=0;pass<7;pass++){
for(i=0,offset=0;i<count;offset+=4,i++){
actor=((T_fn_801B05AC_offset *)((u8*)arg0->f48+offset))->f1C4;
if(((S801A54EC *)actor)->fA4&0x8000){
ok=0;
if(pass==0)goto type0; /* goto ladder: a switch compiles to a different compare sequence */
if(pass==1)goto type1;
if(pass==2)goto type2;
if(pass==3)goto type3;
if(pass==4)goto type4;
if(pass==5)goto type5;
if(pass==6)goto type6;
goto selected_type;
type0:ok=((S801A54EC *)actor)->f94>=2&&((S801A54EC *)actor)->f94<8;
goto selected_type;
type1:ok=((S801A54EC *)actor)->f94==1;
goto selected_type;
type2:ok=fn_801CC084(((S801A54EC *)actor)->f94)==7;
goto selected_type;
type3:ok=fn_801CC084(((S801A54EC *)actor)->f94)==3;
goto selected_type;
type4:ok=fn_801CC084(((S801A54EC *)actor)->f94)==1||fn_801CC084(((S801A54EC *)actor)->f94)==2;
goto selected_type;
type5:ok=fn_801CC084(((S801A54EC *)actor)->f94)==4;
goto selected_type;
type6:ok=fn_801CC084(((S801A54EC *)actor)->f94)==5;goto selected_type;
selected_type:;
if(ok){((T_fn_801B05AC_f48 *)arg0->f48)->f8=actor;arg0->f68=((S801A54EC *)actor)->f90;((S801A54EC *)actor)->fA4&=~0x8000;break;}
}}
loopHolder=arg0->f48;if(((void*)loopHolder->f8))break;
}
if(!((void*)loopHolder->f8)){
other=(Obj80406E20 *)(((void*)loopHolder->f4));
if(other&&lbl_8056FF68->f8!=((u32)other->f454))fn_8019C7D0(lbl_8056FF88,other->f454,0);
fn_8016FB80(1);
other=arg0->f48;
if(((void*)other->f4)&&lbl_8056FF68->f3C==5&&(other->f2F5C||other->f2F60))fn_8000CD34(0x1B,0,0);
arg0->f70=8;((StateHolder*)arg0)->state.m8019A3D0(15);break;
}
arg0->f70++;
case 2:
actor=((void*)(arg0->f48)->f8);stage=lbl_8056FFBC->f50;
if(!(((S801A54EC *)actor)->fAC&0x40)){id=fn_801C11E8(actor);if(id){fn_801B6AAC((void*)id);fn_801B6AB8((void*)id);}}
other=(Obj80406E20 *)fn_8019F2E8((u8*)&lbl_8056FFBC->f64,lbl_8056FF68->f284,0);
selected=(T_fn_801B05AC_selected *)fn_8019F2E8((u8*)&lbl_8056FFBC->f64,lbl_8056FF68->f288,0);
if(actor==other||actor==selected){zero=0.0f;((S801A54EC *)actor)->f3D8=zero;((S801A54EC *)actor)->f3DC=zero;}
if(!(((S801A54EC *)actor)->fAC&4)&&(((S801A54EC *)actor)->f3D8<0.0f||(0.0f==((S801A54EC *)actor)->f3D8&&((S801A54EC *)actor)->f3DC<0.0f))){
ok=1;if(((S801A54EC *)actor)->f6C!=0&&-((S801A54EC *)actor)->f3D8>stage->fA8*fn_80381560(((S801A54EC *)actor)->f6C))ok=0;
if(ok)selected=(T_fn_801B05AC_selected *)((u8*)((S801A54EC *)actor)->f238+0x58C);else selected=(T_fn_801B05AC_selected *)((u8*)((S801A54EC *)actor)->f238+0x594);
fn_801A2CF0(lbl_8056FF88?lbl_8056FF88->fA8:0,selected->f0,0,selected->f4);
}
fn_801C0774((Obj80406E20V*)actor);
if(((S801A54EC *)actor)->fAC&0x40)goto state6;
((StateHolder*)arg0)->state.m8019A3D0(20);
if(lbl_8056FF68->f8!=((S801A54EC *)actor)->f454){
fn_8019C7D0(lbl_8056FF88,((s32)((S801A54EC *)actor)->f454),0);
ok=Actor_IsOne(actor);if(ok&&lbl_8056FF30)lbl_8056FF30->f70=0;
}
fn_8016FB80(2);fn_8016F954(((S801A54EC *)actor)->f90);
nextState=arg0->f70;arg0->f5C=0.0f;arg0->f70=nextState+1;
case 3:
waitHolder=arg0->f48;timeState=lbl_8056FFC8;actorWait=(S801A54EC *)(((void*)waitHolder->f8));
dt=(timeState->f5C->f18&0x0ED00000)==0x0ED00000?0.0f:timeState->f50;
arg0->f5C+=dt;
if(arg0->f5C<3.0f+(f32)(lbl_8056FF88->f8C)->f54->f4)break;
if(!(lbl_8056FF88->f4&0x20000000))break;
fn_801B6AC4(actorWait->f464);fn_801B6AD0(actorWait->f464);arg0->f70++;
case 4:
actorWait=(S801A54EC *)(((void*)(arg0->f48)->f8));
if(actorWait->f464&&!fn_801B69D8(actorWait->f464))break;
fn_801C123C(actorWait);
actorId=actorWait->f90;if(!lbl_8056FF6C)lbl_8056FF68->f2A4=actorId;
((StateHolder*)arg0)->state.m8019A3D0(21);
if(actorWait->f6E>0){arg0->f70=1;break;}
arg0->f70++;
case 5:
busy2=0;manager2=lbl_8056FFBC;if(manager2->f4||manager2->f8)busy2=1;if(busy2)break;
fn_801A5B18(((void*)(arg0->f48)->f8),21,0,0,2,0.0f);
arg0->f70++;
state6:
case 6:
arg0->f70=6;
actorDead=(S801A54EC *)(((void*)(arg0->f48)->f8));
if(!(actorDead->f4&0x08000000))break;
deadOther=(Obj80406E20 *)(((void*)(arg0->f48)->f4));
if(deadOther&&deadOther->f48==0&&actorDead->f48==1&&lbl_8056FF68->f3C==5){
selected=(T_fn_801B05AC_selected *)fn_8019F630((u8*)&lbl_8056FFBC->f64,0);
id=fn_801A23B4(((Obj80406E20 *)(arg0->f48)->f4)->f94,selected->f94);
stageDead=lbl_8056FFBC->f50;
if(id>=0&&arg0->f48->f2F5C){
arg0->f48->f2F60=1;
amount=stageDead->f18C;fn_800A6B68(&a,1,id);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){released=(T_fn_801B05AC_released *)a.obj;if(released&&--released->f8==0)fn_8037D0E8(released,0);}
b.obj=0;b.value.i=amount+value;b.type=0;fn_800A6BDC(1,id,&b);
if(&b.obj!=0){released=(T_fn_801B05AC_released *)b.obj;if(released&&--released->f8==0)fn_8037D0E8(released,0);}
}}
fn_801C4BD0(arg0,((S801A54EC *)(arg0->f48)->f8)->f90);arg0->f70=7;break;
case 7:
busy=0;manager=lbl_8056FFBC;if(manager->f4||manager->f8)busy=1;if(busy)break;
arg0->f70=1;break;
case 8:
busy2=0;manager2=lbl_8056FFBC;if(manager2->f4||manager2->f8)busy2=1;if(busy2)break;
fn_801C319C(arg0);if(!((void*)(arg0->f48)->f4))fn_801C3378(arg0);
other=arg0->f48;remaining=((u32)other->f1C0);entries=(void**)((u8*)other+0x34);
for(i=0;i<remaining;i++,entries++){entry=(T_fn_801B05AC_entry *)(*entries);if(entry){entry->f4C0=-1;entry->f4C4=0;}}
arg0->f70=0;arg0->f48->f2F5C=0;arg0->f48->f2F60=0;
lookupId=lbl_8056FF68->f284;if(lookupId){other=(Obj80406E20 *)fn_8019F2E8((u8*)&lbl_8056FFBC->f64,lookupId,0);if(other)fn_801BD2D4(other);}
if(!lbl_8056FF6C)lbl_8056FF68->f284=0;
if(!lbl_8056FF6C)lbl_8056FF68->f288=0;
lbl_8056FFBC->f10=0;
break;
}
}

void fn_801B3A84(void *arg0, s32 arg1);

void fn_801B6AAC(void *arg0);

void fn_801B6AB8(void *arg0);

void fn_801B6AD0(void *arg0);

s32 fn_801C0B58(void *arg0);

s32 fn_801C0BD0(void *arg0);

s32 fn_801C113C(void *);

void fn_8016FB80(s32);

void fn_801C3378(void *arg0);

void fn_801C4BD0(void *arg0, u32 arg1);

} /* extern "C" */
