/* Functions from 0x80381C84 to 0x80382E3C, a part of text_803815AC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4A0.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80439724.h"
#include "cpp/Obj803DF4E0.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S803827C4: first parameter of fn_803827C4 */
#define S803827C4_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S803827C4 { S803827C4_MEMBERS } S803827C4;
/* Obj80439760: vtable lbl_80439760 (auto/text_80381C84.c); ctor/dtor fn_80381C84; alloc size 0xC8 */
#define Obj80439760_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    s32 f14; \
    u8 p18[0x40]; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x4]; \
    u32 f64; \
    u8 p68[0x1C]; \
    s32 f84; \
    s32 f88;
typedef struct Obj80439760 { Obj80439760_MEMBERS } Obj80439760;
/* Obj80439738: vtable lbl_80439738 (auto/text_80381C84.c); ctor/dtor fn_80381E04; alloc size 0x38; base Obj80439760 */
#define Obj80439738_MEMBERS \
    Obj80439760_MEMBERS
typedef struct Obj80439738 { Obj80439738_MEMBERS } Obj80439738;
/* Obj8043974C: vtable lbl_8043974C (auto/text_80381C84.c); ctor/dtor fn_80381D1C, fn_80381D8C; base Obj80439760 */
#define Obj8043974C_MEMBERS \
    Obj80439760_MEMBERS
typedef struct Obj8043974C { Obj8043974C_MEMBERS } Obj8043974C;
/* S8038239C: pointer type inferred from use (tinf): fn_8038239C:arg0, fn_803827B0:arg0, fn_80382880:arg0, fn_80382B34:n */
#define S8038239C_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x10]; \
    s32 f68; \
    u8 p6C[0x44]; \
    u8 *fB0;
typedef struct S8038239C { S8038239C_MEMBERS } S8038239C;
/* S8038297C_mgr: pointer type inferred from use (tinf): fn_8038297C:mgr */
#define S8038297C_mgr_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x44]; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x4]; \
    u32 f64; \
    u8 p68[0x1C]; \
    s32 f84; \
    s32 f88;
typedef struct S8038297C_mgr { S8038297C_mgr_MEMBERS } S8038297C_mgr;
/* S80382E20_temp_r4: pointer type inferred from use (tinf): fn_80382E20:temp_r4 */
#define S80382E20_temp_r4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80382E20_temp_r4 { S80382E20_temp_r4_MEMBERS } S80382E20_temp_r4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570AAC T_lbl_80570AAC;
typedef struct T_fn_803825F4_arg1 T_fn_803825F4_arg1;
typedef struct T_fn_80382D68_p T_fn_80382D68_p;
typedef struct T_fn_80382E20_arg0 T_fn_80382E20_arg0;
#define T_lbl_80570AAC_MEMBERS \
    u8 p0[0x58]; \
    u64 f58; \
    u8 p60[0x24]; \
    void *f84;
struct T_lbl_80570AAC { T_lbl_80570AAC_MEMBERS };
#define T_fn_803825F4_arg1_MEMBERS \
    u8 p0[0xB0]; \
    void *fB0;
struct T_fn_803825F4_arg1 { T_fn_803825F4_arg1_MEMBERS };
#define T_fn_80382D68_p_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    struct T_fn_80382D68_p *f8;
struct T_fn_80382D68_p { T_fn_80382D68_p_MEMBERS };
#define T_fn_80382E20_arg0_MEMBERS \
    u8 unused;
struct T_fn_80382E20_arg0 { T_fn_80382E20_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570AAC_2 T_lbl_80570AAC_2;
typedef struct T_fn_803825F4_arg1_2 T_fn_803825F4_arg1_2;
typedef struct T_fn_80382E20_arg0_2 T_fn_80382E20_arg0_2;
#define T_lbl_80570AAC_2_MEMBERS \
    u8 p0[0x84]; \
    u8 *f84;
struct T_lbl_80570AAC_2 { T_lbl_80570AAC_2_MEMBERS };
#define T_fn_803825F4_arg1_2_MEMBERS \
    u8 p0[0xB0]; \
    void *fB0;
struct T_fn_803825F4_arg1_2 { T_fn_803825F4_arg1_2_MEMBERS };
#define T_fn_80382E20_arg0_2_MEMBERS \
    u8 unused;
struct T_fn_80382E20_arg0_2 { T_fn_80382E20_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803825F4_arg1_3 T_fn_803825F4_arg1_3;
typedef struct T_fn_80382E20_arg0_3 T_fn_80382E20_arg0_3;
#define T_fn_803825F4_arg1_3_MEMBERS \
    u8 p0[0xB0]; \
    void *fB0;
struct T_fn_803825F4_arg1_3 { T_fn_803825F4_arg1_3_MEMBERS };
#define T_fn_80382E20_arg0_3_MEMBERS \
    u8 unused;
struct T_fn_80382E20_arg0_3 { T_fn_80382E20_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803825F4_arg1_4 T_fn_803825F4_arg1_4;
typedef struct T_fn_80382E20_arg0_4 T_fn_80382E20_arg0_4;
#define T_fn_803825F4_arg1_4_MEMBERS \
    u8 p0[0xB0]; \
    void *fB0;
struct T_fn_803825F4_arg1_4 { T_fn_803825F4_arg1_4_MEMBERS };
#define T_fn_80382E20_arg0_4_MEMBERS \
    u8 unused;
struct T_fn_80382E20_arg0_4 { T_fn_80382E20_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803825F4_arg1_5 T_fn_803825F4_arg1_5;
typedef struct T_fn_80382E20_arg0_5 T_fn_80382E20_arg0_5;
#define T_fn_803825F4_arg1_5_MEMBERS \
    u8 p0[0xB0]; \
    void *fB0;
struct T_fn_803825F4_arg1_5 { T_fn_803825F4_arg1_5_MEMBERS };
#define T_fn_80382E20_arg0_5_MEMBERS \
    u8 unused;
struct T_fn_80382E20_arg0_5 { T_fn_80382E20_arg0_5_MEMBERS };

typedef struct { u32 x,y; } PadCopyPair;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

;
;
;
;
;

typedef struct {
    s32 count;
    void *owner;
    u8 pad8[8];
} StackBlock;

typedef struct {
    s32 base;
    StackBlock *top;
} StackHeap;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

struct StreamBase {
    u8 pad[0x10];
};
struct Stream : StreamBase {
    virtual void slot0();
    virtual s32 open(s32);
    virtual void close();
};
struct StreamJob : StreamBase {
 virtual void slot0();
 virtual void slot1();
 virtual void slot2();
 virtual void start(void *);
};

struct StreamOwner : StreamBase {
    virtual void destroy(s32);
    virtual s32 open(s32);
    virtual void close();
};
struct StreamRef {
    s32 magic;
    s32 flags;
    s32 unk8;
    s32 unkC;
    u8 *table;
    Stream *stream;
    s32 handle;
};
struct ObjBase { u8 pad[0x10]; };

struct Obj : ObjBase {
    virtual void slot0();
    virtual s32 slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void *);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
};

void *fn_8000D760(s32);

M2C_UNK fn_8000D810(void *);

s32 fn_8038291C(Obj *arg0);
void fn_80382794(void *arg0);
void fn_80382704(void *arg0);

static inline void clearHashBuckets(s32 *table) {
    s32 i;

    for (i = 0; i < 32; i++) {
        table[i] = 0;
    }
}

#pragma optimization_level 3 /* kept (removing it changes the object): per-function optimisation level; no C form reproduces it */

extern u8 lbl_80439320[];

void * fn_8037D1B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8037D26C(void *arg0, s32 arg1);

void fn_80381C84(void *arg0, s32 arg1) {
    extern void * lbl_80439760[];

    ((Obj80439760 *)arg0)->f0 = 0x45534142;
    ((Obj80439760 *)arg0)->f4 = 0;
    ((Obj80439760 *)arg0)->f8 = 0;
    ((Obj80439760 *)arg0)->fC = 0;
    ((Obj80439760 *)arg0)->f10 = lbl_80439760;
    ((Obj80439760 *)arg0)->f14 = arg1;
}

#pragma dont_inline on

void *fn_80381CB4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[16];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            ((Obj803DF4E0 *)arg0)->f10 = lbl_803DF4E0;
            ((Obj803DF4E0 *)arg0)->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80381D14(void) {
    return 0;
}

void *fn_80381D1C(void *arg0, s32 arg1, s32 arg2) {
    void fn_80381D88(void *, s32, s32, s32);
    extern void * lbl_8043974C[];

    fn_80381C84(arg0, 0);
    ((Obj8043974C *)arg0)->f10 = lbl_8043974C;
    fn_80381D88(arg0, arg1, arg2, 0);
    return arg0;
}

void fn_80381D88(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80381D88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {

}

void *fn_80381D8C(void *arg0, s32 arg1) {
    void *fn_80381CB4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_80381DF8(void *, void *);
    extern void * lbl_8043974C[];

    if (arg0 != NULL) {
        ((Obj8043974C *)arg0)->f10 = lbl_8043974C;
        fn_80381DF8(arg0, lbl_8043974C);
        fn_80381CB4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80381DF8(void *, void *);

void fn_80381DF8(void *, void *) {

}

s32 fn_80381DFC(void) {
    return 0;
}

void *fn_80381E04(void *arg0) {
    void *fn_80381D1C(void *, s32, s32);
    extern void * lbl_80439738[];

    fn_80381C84(arg0, 1);
    ((Obj80439738 *)arg0)->f10 = lbl_80439738;
    fn_80381D1C((u8 *) arg0 + 0x1C, 1, 1);
    return arg0;
}

void *fn_80381E54(void *arg0, s32 arg1) {
    void *fn_80381D8C(void *, s32);
    void *fn_80381CB4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_80381D8C((char *) arg0 + 0x1C, -1);
        fn_80381CB4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80381EBC(void *arg0) {
    ((Stream *) ((u8 *) arg0 + 0x1C))->open(-1);
}
void fn_80381ED4(void *arg0) {
    ((Stream *) ((u8 *) arg0 + 0x1C))->close();
}
void fn_80381EE8(void *arg0, s32 arg1) {
    ((Stream *) ((u8 *) arg0 + 0x1C))->open(arg1);
}

void fn_80381EFC(void *arg0) {
    ((Stream *) ((u8 *) arg0 + 0x1C))->close();
}

StreamRef *fn_80381F10(StreamRef *arg0, Stream *arg1, s32 arg2) {
    extern void * lbl_80439718[];

    arg0->magic = 0x45534142;
    arg0->flags = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = (u8 *)lbl_80439718;
    arg0->stream = arg1;
    if (arg1 != NULL) {
        arg0->handle = arg1->open(arg2);
    } else {
        arg0->handle = 0;
    }
    if (arg0->handle == 0) {
        arg0->flags |= 0x40000000;
    }
    return arg0;
}
StreamRef *fn_80381FAC(StreamRef *arg0, Stream *arg1) {
    extern void * lbl_80439718[];

    arg0->magic = 0x45534142;
    arg0->flags = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = (u8 *)lbl_80439718;
    arg0->stream = arg1;
    if (arg1 != NULL) {
        arg0->handle = arg1->open(-1);
    } else {
        arg0->handle = 0;
    }
    if (arg0->handle == 0) {
        arg0->flags |= 0x40000000;
    }
    return arg0;
}

s32 fn_80382048(StreamRef *arg0, s32 arg1) {
    extern void * lbl_80439718[];
    extern u8 lbl_803DF4E0[];
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->table = (u8 *)lbl_80439718;
        if (arg0->handle != 0 && arg0->stream != NULL) {
            arg0->stream->close();
        }
        if (arg0 != NULL) {
            arg0->table = lbl_803DF4E0;
            arg0->magic = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32)arg0;
}

s32 fn_803820EC(void) {
    return 0;
}

void *fn_803820F4(void *arg0, s32 arg1) {
    void *fn_80381E54(void *, s32);
    void *fn_80381CB4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_80381E54((char *) arg0 + 0x1C, -1);
        fn_80381CB4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push

void *fn_8038215C(Obj8043978C *arg0, void *arg1, s32 arg2, s32 arg3) {
    extern void * lbl_80439724[];
    extern void * lbl_8043978C[];
    extern char lbl_804397B0[];
    void *memset(void *, s32, u32);
    s32 fn_8000D6E4(s32);
    M2C_UNK fn_8021AAB4(void *, ...);
    void fn_80382370(Obj8043978C *);
    void fn_803823E0(Obj8043978C *, s32);
    void fn_803828B0(Obj8043978C *);
    s32 temp_r31;

    fn_80381C84(arg0, 2);
    arg0->f10 = lbl_80439724;
    fn_80381E04((u8 *) arg0 + 0x1C);
    arg0->f10 = lbl_8043978C;
    fn_80381E04((u8 *) arg0 + 0x6C);
    fn_80382370(arg0);
    arg0->f58 = (s32)arg1;
    arg0->f5C = 0;
    arg0->f60 = arg2;
    memset(arg1, 0xAA, arg2);
    temp_r31 = fn_8000D6E4(0x318);
    fn_8021AAB4(lbl_804397B0, temp_r31);
    arg0->f54 = temp_r31;
    if (temp_r31 == 0) {
        fn_803828B0(arg0);
        return arg0;
    }
    fn_803823E0(arg0, arg3);
    return arg0;
}

void *fn_8038224C(Obj8043978C *,s32);
void fn_8038255C(void *);
void fn_8038239C(void *);
s32 fn_803827A4(void *);

M2C_UNK OSCancelThread(s32);
M2C_UNK fn_8000D744(s32);

void *fn_8038224C(Obj8043978C *arg0,s32 arg1){
extern void * lbl_8043978C[];
extern char lbl_804397BC[];
void fn_8038255C(void *);
void fn_8038239C(void *);
s32 fn_803827A4(void *);
void fn_803828B0(Obj8043978C *);
M2C_UNK OSCancelThread(s32);
M2C_UNK fn_8000D744(s32);
M2C_UNK fn_8021AAB4(void *,...);
s32 thread;
if(arg0){
arg0->f10=lbl_8043978C;
if((u32)arg0->f68&4){
fn_8038255C(arg0);
fn_8038239C(arg0);
fn_80382794(arg0);
fn_80382704(arg0);
((Obj*)arg0)->slot4(arg0);
if(arg0->f54){
if(!fn_803827A4(arg0))OSCancelThread(arg0->f54);
thread=arg0->f54;
fn_8021AAB4(lbl_804397BC,thread);
fn_8000D744(thread);
arg0->f54=0;
}
fn_803828B0(arg0);
}
fn_80381E54((u8*)arg0+0x6C,-1);
if(arg0){
fn_80381E54((u8*)arg0+0x1C,-1);
fn_80381CB4(arg0,0);
}
if(arg1>0)fn_8000D810(arg0);
}
return arg0;
}

#pragma pop

typedef struct V_fn_80382370_arg0 {
    u8 p0[0xA8];
    s32 fA8;
    s32 fAC;
} V_fn_80382370_arg0;
void fn_80382370(Obj8043978C *arg0) {
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f54 = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->fB0 = 0;
    ((V_fn_80382370_arg0 *)arg0)->fAC = 0;
    ((V_fn_80382370_arg0 *)arg0)->fA8 = 0;
}

void fn_8038239C(void *arg0) {
    s32 fn_803827B0(void *);
    void fn_80382880(void *);
    void fn_80382550(void *);

    if (fn_803827B0(arg0) == 0) {
        fn_80382880(arg0);
    }
    fn_80382550(arg0);
}

M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);
void fn_803823E0(Obj8043978C *arg0, s32 arg1) {
extern s32 lbl_80570AA8;
extern s32 lbl_80570AAC;
StreamRef guard;
u64 id;
void *mgr;
if(!OSCreateThread(arg0->f54,(void*)fn_8038291C,(s32)arg0,(void*)(arg0->f58+arg0->f60),arg0->f60,arg1,1)) {
arg0->f4|=0x40000000; return;
}
arg0->f68|=4;
if(lbl_80570AA8) {
u64 prev;
void *p=(void*)lbl_80570AAC;
prev=((T_lbl_80570AAC *)p)->f58;
((T_lbl_80570AAC *)p)->f58=prev+1ULL;
if(!((T_lbl_80570AAC *)p)->f58) ((T_lbl_80570AAC *)p)->f58=16;
arg0->fA8=prev;
} else {
mgr=(void*)lbl_80570AAC;
fn_80381FAC(&guard,(Stream*)mgr);
id=((T_lbl_80570AAC *)mgr)->f58;
((T_lbl_80570AAC *)mgr)->f58=id+1ULL;
if(!((T_lbl_80570AAC *)mgr)->f58) ((T_lbl_80570AAC *)mgr)->f58=16;
fn_80382048(&guard,-1);
arg0->fA8=id;
}
arg0->f68|=8;
((Stream*)((u8*)arg0+0x6C))->open(-1);
((StreamJob*)arg0)->start(arg0);
}

void fn_80382550(void *arg0);

void fn_80382550(void *arg0) {

}

void fn_80382554(s32 arg0) {
    extern s32 lbl_80570AA8;
    lbl_80570AA8 = arg0;
}

void fn_8038255C(void *arg0) {
    ((Obj8043978C *)arg0)->f68 = (s32) (((Obj8043978C *)arg0)->f68 | 2);
}

typedef struct V_fn_8038256C_arg1 {
    u8 p0[0xB0];
    s32 fB0;
} V_fn_8038256C_arg1;
void fn_8038256C(s32 arg0, void *arg1) {
    M2C_UNK fn_80382048(struct StreamRef *, s32);
    extern s32 lbl_80570AA8;
    extern s32 lbl_80570AAC;
    struct StreamRef sp8;
    void *temp_r31;

    if (lbl_80570AA8 != 0) {
        void *temp_r3 = (void *)lbl_80570AAC;

        if (arg1 != NULL) {
            ((V_fn_8038256C_arg1 *)arg1)->fB0 = ((s32)((T_lbl_80570AAC *)temp_r3)->f84);
            ((T_lbl_80570AAC *)temp_r3)->f84 = arg1;
        }
    } else {
        temp_r31 = (void *)lbl_80570AAC;
        fn_80381FAC(&sp8, (struct Stream *)temp_r31);
        if (arg1 != NULL) {
            ((V_fn_8038256C_arg1 *)arg1)->fB0 = ((s32)((T_lbl_80570AAC *)temp_r31)->f84);
            ((T_lbl_80570AAC *)temp_r31)->f84 = arg1;
        }
        fn_80382048(&sp8, -1);
    }
}

typedef struct V_fn_803825F4_node {
    u8 p0[0xB0];
    void * fB0;
} V_fn_803825F4_node;
typedef struct V_fn_803825F4_prev {
    u8 p0[0xB0];
    void * fB0;
} V_fn_803825F4_prev;
void fn_803825F4(s32 arg0, void *arg1) {
    extern s32 lbl_80570AA8;
    extern s32 lbl_80570AAC;
    struct NodeB0 {
        u8 pad[0xB0];
        void *next;
    };
    struct StreamRef sp8;
    void *temp_r31;
    void *node;
    void *prev;

    if (lbl_80570AA8 != 0) {
        void *base = (void *)lbl_80570AAC;

        prev = NULL;
        node = ((T_lbl_80570AAC *)base)->f84;
        if (arg1 != NULL) {
            while (node != NULL) {
                if (node == arg1) {
                    break;
                }
                prev = node;
                node = ((V_fn_803825F4_node *)node)->fB0;
            }
            if (node != NULL) {
                if (prev != NULL) {
                    ((V_fn_803825F4_prev *)prev)->fB0 = ((T_fn_803825F4_arg1 *)arg1)->fB0;
                } else {
                    ((T_lbl_80570AAC *)base)->f84 = M2C_FIELD(arg1, void **, 0xB0);
                }
                ((struct NodeB0 *)arg1)->next = NULL;
            }
        }
    } else {
        temp_r31 = (void *)lbl_80570AAC;
        fn_80381FAC(&sp8, (struct Stream *)temp_r31);
        prev = NULL;
        node = ((T_lbl_80570AAC *)temp_r31)->f84;
        if (arg1 != NULL) {
            while (node != NULL) {
                if (node == arg1) {
                    break;
                }
                prev = node;
                node = ((V_fn_803825F4_node *)node)->fB0;
            }
            if (node != NULL) {
                if (prev != NULL) {
                    ((V_fn_803825F4_prev *)prev)->fB0 = ((T_fn_803825F4_arg1 *)arg1)->fB0;
                } else {
                    ((T_lbl_80570AAC *)temp_r31)->f84 = M2C_FIELD(arg1, void **, 0xB0);
                }
                ((struct NodeB0 *)arg1)->next = NULL;
            }
        }
        fn_80382048(&sp8, -1);
    }
}

typedef struct V_fn_80382704_arg0 {
    u8 p0[0x68];
    volatile s32 f68;
} V_fn_80382704_arg0;
void fn_80382704(void *arg0) {
    extern s32 lbl_80570AAC;

    if (((Stream *)(lbl_80570AAC + 0x8C))->open(-1) != 0) {
        if (((Obj8043978C *)arg0)->f68 & 8) {
            ((V_fn_80382704_arg0 *)arg0)->f68 &= ~8; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
            ((Stream *)((u8 *)arg0 + 0x6C))->close();
        }
        ((Stream *)(lbl_80570AAC + 0x8C))->close();
    }
}

void fn_80382794(void *arg0) {
    ((Obj8043978C *)arg0)->f68 = (s32) (((Obj8043978C *)arg0)->f68 | 1);
}

typedef struct V_fn_803827A4_arg0 {
    u8 p0[0x68];
    s32 f68;
} V_fn_803827A4_arg0;
s32 fn_803827A4(void *arg0) {
    return ((V_fn_803827A4_arg0 *)arg0)->f68 & 1;
}

s32 fn_803827B0(void *arg0);

s32 fn_803827B0(void *arg0) {
    return ((S8038239C *)arg0)->f68 & 0x10;
}

void fn_803827BC(Obj803DF4A0 *arg0) {
    M2C_UNK OSSuspendThread(s32);
    OSSuspendThread(arg0->f54);
}

void fn_803827C4(S803827C4 *arg0) {
    M2C_UNK OSResumeThread(s32);

    if (fn_803827A4(arg0) == 0) {
        OSResumeThread(arg0->f54);
    }
}

void fn_80382800(s32 arg0, s32 arg1) {
    M2C_UNK fn_80382048(struct StreamRef *, s32);
    struct StreamRef sp8;

    fn_80381F10(&sp8, (struct Stream *)(arg0 + 0x6C), arg1);
    fn_80382048(&sp8, -1);
}

void fn_8038283C(void *arg0) {
    void fn_8038255C(void *);
    void fn_80382550(void *);

    fn_8038255C(arg0);
    fn_80382794(arg0);
    fn_80382550(arg0);
    fn_80382704(arg0);
}

void fn_80382880(void *arg0);

typedef struct V_fn_80382880_arg0 {
    u8 p0[0x68];
    volatile u32 f68;
} V_fn_80382880_arg0;
void fn_80382880(void *arg0) {
 M2C_UNK OSResumeThread(s32);
 if (((V_fn_80382880_arg0 *)arg0)->f68&4) { /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
 if (!(((V_fn_80382880_arg0 *)arg0)->f68&0x10)) {
 ((S8038239C *)arg0)->f68|=0x10;
 OSResumeThread(((S8038239C *)arg0)->f54);
 }
 }
}

void fn_803828B0(Obj8043978C *arg0) {
    M2C_UNK fn_8000D744(s32);
    M2C_UNK fn_8021AAB4(void *, ...);
    extern char lbl_804397BC[];
    s32 temp_r31;

    if (arg0->f5C != 0) {
        temp_r31 = arg0->f58;
        fn_8021AAB4(lbl_804397BC, temp_r31);
        fn_8000D744(temp_r31);
        arg0->f58 = 0;
        arg0->f5C = 0;
        arg0->f60 = 0;
    }
}

s32 fn_8038291C(Obj *arg0) {
    arg0->slot5();
    fn_80382794(arg0);
    fn_80382704(arg0);
    return 0;
}
#pragma dont_inline off

void fn_80382968(void) {

}

void fn_8038296C(void) {
    extern s32 lbl_80570AAC;
    extern s32 lbl_80570AA8;

    lbl_80570AAC = 0;
    lbl_80570AA8 = 0;
}

#pragma push
#pragma dont_inline on

extern void * lbl_80439724[];
extern void * lbl_80439778[];
extern s32 lbl_80570AAC;
s32 fn_8038297C(const PadCopyPair *arg0) {
    Obj803DF4E0V *mgr;

    if (lbl_80570AAC == 0) {
        mgr = (Obj803DF4E0V *)fn_8000D760(0xC8);
        if (mgr != NULL) {
            fn_80381C84(mgr, 2);
            ((S8038297C_mgr *)mgr)->f10 = (void *)lbl_80439724;
            fn_80381E04((u8 *)mgr + 0x1C);
            ((S8038297C_mgr *)mgr)->f10 = (void *)lbl_80439778;
            fn_8037D1B4((u8 *)mgr + 0x60, arg0->x, arg0->y, 0x10);
            ((S8038297C_mgr *)mgr)->f88 = arg0->x;
            fn_80381E04((u8 *)mgr + 0x8C);
            if ((((S8038297C_mgr *)mgr)->f64 & 0x40000000) || (((S8038297C_mgr *)mgr)->f88 == 0)) {
                ((S8038297C_mgr *)mgr)->f4 |= 0x40000000;
            } else {
                ((S8038297C_mgr *)mgr)->f5C = 0x10;
                ((S8038297C_mgr *)mgr)->f58 = 0;
                ((S8038297C_mgr *)mgr)->f84 = 0;
            }
        }
        lbl_80570AAC = (s32)mgr;
        if (mgr == NULL) {
            return 0;
        }
        if (((S8038297C_mgr *)mgr)->f4 & 0x40000000) {
            delete mgr;
            lbl_80570AAC = 0;
            return 0;
        }
    }
    fn_80382554(0);
    return 1;
}
#pragma pop

void *fn_80382AAC(void *arg0, s32 arg1) {
    void *fn_80381E54(void *, s32);
    void *fn_80381CB4(void *, s32);
    void *fn_8037D26C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_80381E54((u8 *)arg0 + 0x8C, -1);
        fn_8037D26C((u8 *)arg0 + 0x60, -1);
        if (arg0 != NULL) {
            fn_80381E54((u8 *)arg0 + 0x1C, -1);
            fn_80381CB4(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
s32 fn_80382B34(void) {
    extern s32 lbl_80570AAC;
    S8038239C *n;
    StreamOwner *m;

    if ((StreamOwner *)lbl_80570AAC != NULL) {
        ((StreamOwner *)lbl_80570AAC)->open(-1);
        fn_80382554(1);
        for (n = (S8038239C *)(((T_lbl_80570AAC_2 *)lbl_80570AAC)->f84); n != NULL; n = (S8038239C *)n->fB0) {
            fn_8038255C(n);
        }
        for (n = (S8038239C *)(((T_lbl_80570AAC_2 *)lbl_80570AAC)->f84); n != NULL; n = (S8038239C *)n->fB0) {
            if (fn_803827B0(n) == 0) {
                fn_80382880(n);
            }
        }
        m = (StreamOwner *)lbl_80570AAC;
        for (n = (S8038239C *)(((T_lbl_80570AAC_2 *)m)->f84); n != NULL; n = (S8038239C *)(((T_lbl_80570AAC_2 *)m)->f84)) {
            fn_80382800((s32)n, -1);
            m = (StreamOwner *)lbl_80570AAC;
        }
        m->close();
        if ((StreamOwner *)lbl_80570AAC != NULL) {
            ((StreamOwner *)lbl_80570AAC)->destroy(1);
        }
        lbl_80570AAC = 0;
        return 1;
    }
    return 0;
}
#pragma pop

u64 fn_80382C3C(void) {
    return *(u32 *) 0x800000F8 >> 2;
}

u64 fn_80382C50(void) {
    u64 OSGetTime();
    return OSGetTime();
}

u64 fn_80382C54(u64 arg0) {
    return (arg0 * 8) / ((*(u32 *) 0x800000F8 >> 2) / 125000);
}

void fn_80382C88(void) {
    extern void * lbl_804397C8[];
    extern void *lbl_8056B6B0[32];
    extern s32 lbl_80570AB0;
    extern s32 lbl_80570AB4;
    extern void (*lbl_80570AB8)(s32, s32, void *);
    s32 i;
    s32 idx;

    clearHashBuckets((s32 *) lbl_8056B6B0);
    for (i = 0; ((s32 *)lbl_804397C8)[i * 3] != 0x49; i++) {
        idx = ((s32 *)lbl_804397C8)[i * 3] % 32;
        ((s32 *)lbl_804397C8)[i * 3 + 2] = (s32) lbl_8056B6B0[idx];
        lbl_8056B6B0[idx] = &((s32 *)lbl_804397C8)[i * 3];
    }
    lbl_80570AB0 = 3;
    lbl_80570AB4 = 0;
    lbl_80570AB8 = 0;
}

void fn_80382D68(s32 arg0, s32 arg1) {
    extern void *lbl_8056B6B0[32];
    extern void (*lbl_80570AB8)(s32, s32, void *);
    void *p;

    for (p = lbl_8056B6B0[arg1 % 32]; p != NULL; p = ((T_fn_80382D68_p *)p)->f8) {
        if (((T_fn_80382D68_p *)p)->f0 == arg1) {
            break;
        }
    }
    if (lbl_80570AB8 != NULL) {
        lbl_80570AB8(arg0, arg1, p);
    }
}

void fn_80382DC0(s32 arg0, s32 arg1) {
    extern s32 lbl_8056B730[4];

    lbl_8056B730[0] = (arg0 + 0x3F) & 0xFFFFFFC0;
    lbl_8056B730[1] = (arg0 + arg1) & 0xFFFFFFC0;
    lbl_8056B730[2] = lbl_8056B730[1] - lbl_8056B730[0];
}

void *fn_80382DEC(s32 arg0) {
    extern s32 lbl_8056B730[4];
    StackHeap *heap = (StackHeap *)lbl_8056B730;
    s32 count = arg0 + 1;

    heap->top -= count;
    heap->top->count = count;
    heap->top->owner = heap;
    return heap->top + 1;
}

typedef struct V_fn_80382E20_arg0 {
    s32 f0;
    void * f4;
    u8 p8[0x8];
} V_fn_80382E20_arg0;
void fn_80382E20(void *arg0) {
    S80382E20_temp_r4 *temp_r4;

    temp_r4 = (S80382E20_temp_r4 *)(((V_fn_80382E20_arg0 *)arg0)[-1].f4);
    temp_r4->f4 = (s32) (temp_r4->f4 + (((V_fn_80382E20_arg0 *)arg0)[-1].f0 * 0x10));
}

extern const char lbl_803DA920[22] = "Bad compiler setting.";
extern const char lbl_803DA938[14] = "Bad data tag.";
extern const char lbl_803DA948[16] = "Bad data align.";
extern const char lbl_803DA958[18] = "Bad memory align.";
extern const char lbl_803DA96C[12] = "Bad handle.";
extern const char lbl_803DA978[16] = "Bad model data.";
extern const char lbl_803DA988[17] = "Bad motion data.";
extern const char lbl_803DA99C[18] = "Bad texture data.";
extern const char lbl_803DA9B0[15] = "Bad CLUT data.";
extern const char lbl_803DA9C0[17] = "Bad camera data.";
extern const char lbl_803DA9D8[24] = "Bad camera-motion data.";
extern const char lbl_803DA9F0[16] = "Bad light data.";
extern const char lbl_803DAA00[23] = "Bad light-motion data.";
extern const char lbl_803DAA18[17] = "Bad screen data.";
extern const char lbl_803DAA30[24] = "Bad screen-motion data.";
extern const char lbl_803DAA48[23] = "Bad motion blend data.";
extern const char lbl_803DAA60[19] = "Bad stack release.";
extern const char lbl_803DAA74[33] = "Stack overflowed.Bad texture id.";
extern const char lbl_803DAA98[16] = "Bad texture id.";
extern const char lbl_803DAAA8[19] = "Bad texture stage.";
extern const char lbl_803DAABC[26] = "Bad texture scroll layer.";
extern const char lbl_803DAAD8[24] = "Invalid texture handle.";
extern const char lbl_803DAAF0[21] = "Invalid clut handle.";
extern const char lbl_803DAB08[20] = "Bad motion version.";
extern const char lbl_803DAB1C[17] = "Bad node number.";
extern const char lbl_803DAB30[16] = "Bad node count.";
extern const char lbl_803DAB40[22] = "Unknown texture type.";
extern const char lbl_803DAB58[19] = "Unknown clut type.";
extern const char lbl_803DAB6C[19] = "POF0 is not found.";
extern const char lbl_803DAB80[25] = "POF0 is already applied.";
extern const char lbl_803DAB9C[21] = "POF0 is not applied.";
extern const char lbl_803DABB4[27] = "Doublebuffer memory short.";
extern const char lbl_803DABD0[23] = "Doublebuffer re-enter.";
extern const char lbl_803DABE8[24] = "Doublebuffer not begin.";
extern const char lbl_803DAC00[22] = "Doublebuffer not end.";
extern const char lbl_803DAC18[24] = "OP tag buffer overruns.";
extern const char lbl_803DAC30[24] = "PT tag buffer overruns.";
extern const char lbl_803DAC48[24] = "TR tag buffer overruns.";
extern const char lbl_803DAC60[22] = "Data buffer overruns.";
extern const char lbl_803DAC78[22] = "Doublebuffer clushed.";
extern const char lbl_803DAC90[24] = "Plugin id is not found.";
extern const char lbl_803DACA8[17] = "Bad store setup.";
extern const char lbl_803DACBC[13] = "Null packet.";
extern const char lbl_803DACCC[22] = "Bad primitive packet.";
extern const char lbl_803DACE4[31] = "Primitive packet is too large.";
extern const char lbl_803DAD04[25] = "Bad render texture size.";
extern const char lbl_803DAD20[27] = "Bad render texture format.";
extern const char lbl_803DAD3C[31] = "Bad MacroBlock texture format.";
extern const char lbl_803DAD60[24] = "Bad glare texture size.";
extern const char lbl_803DAD78[26] = "Bad glare texture format.";
extern const char lbl_803DAD94[19] = "Bad matrix access.";
extern const char lbl_803DADA8[29] = "Frame buffer capture failed.";
extern const char lbl_803DADC8[24] = "Texture capture failed.";
extern const char lbl_803DADE0[32] = "Unknown texture surface format.";
extern const char lbl_803DAE00[26] = "Bad texture mipmap level.";
extern const char lbl_803DAE1C[29] = "Function is not implemented.";
extern const char lbl_803DAE3C[14] = "Bad Argument.";
extern const char lbl_803DAE50[16] = "Bad shape data.";
extern const char lbl_803DAE60[16] = "Bad morph data.";
extern const char lbl_803DAE70[21] = "Bad morph list data.";
extern const char lbl_803DAE88[23] = "Bad morph motion data.";
extern const char lbl_803DAEA0[25] = "Bad particle birth type.";
extern const char lbl_803DAEBC[29] = "Bad particle divishion type.";
extern const char lbl_803DAEDC[42] = "Bad particle rotation pattern anime type.";
extern const char lbl_803DAF08[17] = "Bad sprite data.";
extern const char lbl_803DAF1C[26] = "Bad sprite action number.";
extern const char lbl_803DAF38[22] = "Bad sprite shot data.";
extern const char lbl_803DAF50[13] = "Bad Ik data.";
extern const char lbl_803DAF60[20] = "Bad Ik data number.";
extern const char lbl_803DAF74[15] = "Bad LOD level.";
extern const char lbl_803DAF84[20] = "Bad Attach setting.";
extern const char lbl_803DAF98[31] = "Kurofune Buffer is not enough.";

extern void fn_8000DFBC();

void *lbl_80439718[3] = {
    0, 0, &fn_80382048
};
void *lbl_80439724[5] = {
    0, 0, &fn_803820F4, &fn_80381EE8,
    &fn_80381EFC
};
void *lbl_80439738[5] = {
    0, 0, &fn_80381E54, &fn_80381EBC,
    &fn_80381ED4
};
void *lbl_8043974C[5] = {
    0, 0, &fn_80381D8C, &fn_80381D14,
    &fn_80381DFC
};
void *lbl_80439760[6] = {
    0, 0, &fn_80381CB4, &fn_80381D14,
    &fn_803820EC, 0
};
void *lbl_80439778[5] = {
    0, 0, &fn_80382AAC, &fn_80381EE8,
    &fn_80381EFC
};
void *lbl_8043978C[9] = {
    0, 0, &fn_8038224C, &fn_80381EE8,
    &fn_80381EFC, &fn_8038256C, &fn_803825F4, &fn_80382968,
    &fn_8000DFBC
};
char lbl_804397B0[11] = "malloc=%p\n";
char lbl_804397BC[9] = "free=%p\n";
void *lbl_804397C8[220] = {
    (void *)1, (void *)&lbl_803DA920, 0, (void *)2,
    (void *)&lbl_803DA938, 0, (void *)3, (void *)&lbl_803DA948,
    0, (void *)4, (void *)&lbl_803DA958, 0,
    (void *)5, (void *)&lbl_803DA96C, 0, (void *)6,
    (void *)&lbl_803DA978, 0, (void *)7, (void *)&lbl_803DA988,
    0, (void *)8, (void *)&lbl_803DA99C, 0,
    (void *)9, (void *)&lbl_803DA9B0, 0, (void *)0x0000000A,
    (void *)&lbl_803DA9C0, 0, (void *)0x0000000B, (void *)&lbl_803DA9D8,
    0, (void *)0x0000000C, (void *)&lbl_803DA9F0, 0,
    (void *)0x0000000D, (void *)&lbl_803DAA00, 0, (void *)0x0000000E,
    (void *)&lbl_803DAA18, 0, (void *)0x0000000F, (void *)&lbl_803DAA30,
    0, (void *)0x00000010, (void *)&lbl_803DAA48, 0,
    (void *)0x00000011, (void *)&lbl_803DAA60, 0, (void *)0x00000012,
    (void *)&lbl_803DAA74, 0, (void *)0x00000013, (void *)&lbl_803DAA98,
    0, (void *)0x00000014, (void *)&lbl_803DAAA8, 0,
    (void *)0x00000015, (void *)&lbl_803DAABC, 0, (void *)0x00000016,
    (void *)&lbl_803DAAD8, 0, (void *)0x00000017, (void *)&lbl_803DAAF0,
    0, (void *)0x00000018, (void *)&lbl_803DAB08, 0,
    (void *)0x00000019, (void *)&lbl_803DAB1C, 0, (void *)0x0000001A,
    (void *)&lbl_803DAB30, 0, (void *)0x0000001B, (void *)&lbl_803DAB40,
    0, (void *)0x0000001C, (void *)&lbl_803DAB58, 0,
    (void *)0x0000001D, (void *)&lbl_803DAB6C, 0, (void *)0x0000001E,
    (void *)&lbl_803DAB80, 0, (void *)0x0000001F, (void *)&lbl_803DAB9C,
    0, (void *)0x00000020, (void *)&lbl_803DABB4, 0,
    (void *)0x00000021, (void *)&lbl_803DABD0, 0, (void *)0x00000022,
    (void *)&lbl_803DABE8, 0, (void *)0x00000023, (void *)&lbl_803DAC00,
    0, (void *)0x00000024, (void *)&lbl_803DAC18, 0,
    (void *)0x00000025, (void *)&lbl_803DAC30, 0, (void *)0x00000026,
    (void *)&lbl_803DAC48, 0, (void *)0x00000027, (void *)&lbl_803DAC60,
    0, (void *)0x00000028, (void *)&lbl_803DAC78, 0,
    (void *)0x00000029, (void *)&lbl_803DAC90, 0, (void *)0x0000002A,
    (void *)&lbl_803DACA8, 0, (void *)0x0000002B, (void *)&lbl_803DACBC,
    0, (void *)0x0000002C, (void *)&lbl_803DACCC, 0,
    (void *)0x0000002D, (void *)&lbl_803DACE4, 0, (void *)0x0000002E,
    (void *)&lbl_803DAD04, 0, (void *)0x0000002F, (void *)&lbl_803DAD20,
    0, (void *)0x00000030, (void *)&lbl_803DAD3C, 0,
    (void *)0x00000031, (void *)&lbl_803DAD60, 0, (void *)0x00000032,
    (void *)&lbl_803DAD78, 0, (void *)0x00000033, (void *)&lbl_803DAD94,
    0, (void *)0x00000034, (void *)&lbl_803DADA8, 0,
    (void *)0x00000035, (void *)&lbl_803DADC8, 0, (void *)0x00000036,
    (void *)&lbl_803DADE0, 0, (void *)0x00000037, (void *)&lbl_803DAE00,
    0, (void *)0x00000038, (void *)&lbl_803DAE1C, 0,
    (void *)0x00000039, (void *)&lbl_803DAE3C, 0, (void *)0x0000003A,
    (void *)&lbl_803DAE50, 0, (void *)0x0000003B, (void *)&lbl_803DAE60,
    0, (void *)0x0000003C, (void *)&lbl_803DAE70, 0,
    (void *)0x0000003D, (void *)&lbl_803DAE88, 0, (void *)0x0000003E,
    (void *)&lbl_803DAEA0, 0, (void *)0x0000003F, (void *)&lbl_803DAEBC,
    0, (void *)0x00000040, (void *)&lbl_803DAEDC, 0,
    (void *)0x00000041, (void *)&lbl_803DAF08, 0, (void *)0x00000042,
    (void *)&lbl_803DAF1C, 0, (void *)0x00000043, (void *)&lbl_803DAF38,
    0, (void *)0x00000044, (void *)&lbl_803DAF50, 0,
    (void *)0x00000045, (void *)&lbl_803DAF60, 0, (void *)0x00000046,
    (void *)&lbl_803DAF74, 0, (void *)0x00000047, (void *)&lbl_803DAF84,
    0, (void *)0x00000048, (void *)&lbl_803DAF98, 0,
    (void *)0x00000049, 0, 0, 0
};

#pragma force_active on
s32 lbl_80570AA8 = 0;  /* 0x80570AA8 */
s32 lbl_80570AAC = 0;  /* 0x80570AAC */
s32 lbl_80570AB0 = 0;  /* 0x80570AB0 */
s32 lbl_80570AB4 = 0;  /* 0x80570AB4 */
void (*lbl_80570AB8)(s32, s32, void *) = 0;  /* 0x80570AB8 */

void *lbl_8056B6B0[32] = {0};  /* 0x8056B6B0 */
s32 lbl_8056B730[4] = {0};  /* 0x8056B730 */

} /* extern "C" */
