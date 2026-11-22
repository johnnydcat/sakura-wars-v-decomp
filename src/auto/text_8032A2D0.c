/* Functions from 0x8032A2D0 to 0x8032B2C0, a part of text_80325114.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80423F68.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80423F68_f28 Obj80423F68_f28;
typedef struct T_SetTree80326_cast T_SetTree80326_cast;
typedef struct T_InitListNode8032_node T_InitListNode8032_node;
typedef struct T_fn_8032A3F0_cur T_fn_8032A3F0_cur;
typedef struct T_fn_8032A530_arg1 T_fn_8032A530_arg1;
typedef struct T_fn_8032A580_arg0 T_fn_8032A580_arg0;
typedef struct T_fn_8032A580_arg2 T_fn_8032A580_arg2;
typedef struct T_fn_8032A670_arg0 T_fn_8032A670_arg0;
typedef struct T_fn_8032A6A0_arg0 T_fn_8032A6A0_arg0;
typedef struct T_fn_8032A6F0_arg0 T_fn_8032A6F0_arg0;
typedef struct T_fn_8032A860_arg0 T_fn_8032A860_arg0;
typedef struct T_fn_8032A860_arg1 T_fn_8032A860_arg1;
typedef struct T_fn_8032A860_arg0_f14 T_fn_8032A860_arg0_f14;
typedef struct T_fn_8032AB60_arg0 T_fn_8032AB60_arg0;
typedef struct T_fn_8032AB60_node T_fn_8032AB60_node;
typedef struct T_fn_8032ABF0_arg0 T_fn_8032ABF0_arg0;
typedef struct T_fn_8032ABF0_arg1 T_fn_8032ABF0_arg1;
typedef struct T_fn_8032AC70_arg0 T_fn_8032AC70_arg0;
typedef struct T_fn_8032AC70_node T_fn_8032AC70_node;
typedef struct T_fn_8032ADE0_node T_fn_8032ADE0_node;
typedef struct T_fn_8032AE90_cur T_fn_8032AE90_cur;
typedef struct T_fn_8032AFF0_found T_fn_8032AFF0_found;
typedef struct T_fn_8032AFF0_node T_fn_8032AFF0_node;
typedef struct T_fn_8032B0B0_arg1 T_fn_8032B0B0_arg1;
typedef struct T_fn_8032B2A0_arg0 T_fn_8032B2A0_arg0;
typedef struct T_New80326A_arg1 T_New80326A_arg1;
#define Obj80423F68_f28_MEMBERS \
    u8 p0[0x54]; \
    u8 f54;
struct Obj80423F68_f28 { Obj80423F68_f28_MEMBERS };
#define T_SetTree80326_cast_MEMBERS \
    u8 p0[0xF4]; \
    s32 fF4;
struct T_SetTree80326_cast { T_SetTree80326_cast_MEMBERS };
#define T_InitListNode8032_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8;
struct T_InitListNode8032_node { T_InitListNode8032_node_MEMBERS };
#define T_fn_8032A3F0_cur_MEMBERS \
    u8 p0[0xCC]; \
    u8 fCC;
struct T_fn_8032A3F0_cur { T_fn_8032A3F0_cur_MEMBERS };
#define T_fn_8032A530_arg1_MEMBERS \
    u8 p0[0xC]; \
    u8 *fC;
struct T_fn_8032A530_arg1 { T_fn_8032A530_arg1_MEMBERS };
#define T_fn_8032A580_arg0_MEMBERS \
    f32 f0;
struct T_fn_8032A580_arg0 { T_fn_8032A580_arg0_MEMBERS };
#define T_fn_8032A580_arg2_MEMBERS \
    u8 p0[0x38]; \
    f32 f38; \
    u8 p3C[0x4]; \
    f32 f40;
struct T_fn_8032A580_arg2 { T_fn_8032A580_arg2_MEMBERS };
#define T_fn_8032A670_arg0_MEMBERS \
    u8 p0[0xCD]; \
    u8 fCD;
struct T_fn_8032A670_arg0 { T_fn_8032A670_arg0_MEMBERS };
#define T_fn_8032A6A0_arg0_MEMBERS \
    u8 p0[0xCD]; \
    u8 fCD;
struct T_fn_8032A6A0_arg0 { T_fn_8032A6A0_arg0_MEMBERS };
#define T_fn_8032A6F0_arg0_MEMBERS \
    u8 p0[0x14]; \
    void **f14;
struct T_fn_8032A6F0_arg0 { T_fn_8032A6F0_arg0_MEMBERS };
#define T_fn_8032A860_arg0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x4]; \
    struct T_fn_8032A860_arg0_f14 *f14; \
    u8 p18[0x14]; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    u8 p44[0x10]; \
    u32 f54; \
    u32 f58; \
    u32 f5C; \
    u32 f60; \
    u32 f64; \
    u32 f68; \
    u32 f6C; \
    u32 f70; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u32 f84; \
    u32 f88; \
    u32 f8C; \
    u32 f90; \
    u32 f94; \
    u32 f98; \
    u32 f9C; \
    u32 fA0; \
    u32 fA4; \
    u32 fA8; \
    u32 fAC; \
    u32 fB0; \
    u8 pB4[0x19]; \
    u8 fCD; \
    u8 fCE; \
    u8 fCF;
struct T_fn_8032A860_arg0 { T_fn_8032A860_arg0_MEMBERS };
#define T_fn_8032A860_arg1_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    u8 f50;
struct T_fn_8032A860_arg1 { T_fn_8032A860_arg1_MEMBERS };
#define T_fn_8032A860_arg0_f14_MEMBERS \
    struct T_fn_8032A860_arg0_f14 *f0;
struct T_fn_8032A860_arg0_f14 { T_fn_8032A860_arg0_f14_MEMBERS };
#define T_fn_8032AB60_arg0_MEMBERS \
    u8 p0[0xCF]; \
    u8 fCF;
struct T_fn_8032AB60_arg0 { T_fn_8032AB60_arg0_MEMBERS };
#define T_fn_8032AB60_node_MEMBERS \
    struct T_fn_8032AB60_node *f0;
struct T_fn_8032AB60_node { T_fn_8032AB60_node_MEMBERS };
#define T_fn_8032ABF0_arg0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x3C]; \
    f32 f4C; \
    f32 f50;
struct T_fn_8032ABF0_arg0 { T_fn_8032ABF0_arg0_MEMBERS };
#define T_fn_8032ABF0_arg1_MEMBERS \
    u8 p0[0x50]; \
    u8 f50;
struct T_fn_8032ABF0_arg1 { T_fn_8032ABF0_arg1_MEMBERS };
#define T_fn_8032AC70_arg0_MEMBERS \
    u8 p0[0xCF]; \
    u8 fCF;
struct T_fn_8032AC70_arg0 { T_fn_8032AC70_arg0_MEMBERS };
#define T_fn_8032AC70_node_MEMBERS \
    struct T_fn_8032AC70_node *f0;
struct T_fn_8032AC70_node { T_fn_8032AC70_node_MEMBERS };
#define T_fn_8032ADE0_node_MEMBERS \
    struct T_fn_8032ADE0_node *f0;
struct T_fn_8032ADE0_node { T_fn_8032ADE0_node_MEMBERS };
#define T_fn_8032AE90_cur_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    u16 fC;
struct T_fn_8032AE90_cur { T_fn_8032AE90_cur_MEMBERS };
#define T_fn_8032AFF0_found_MEMBERS \
    u8 unused;
struct T_fn_8032AFF0_found { T_fn_8032AFF0_found_MEMBERS };
#define T_fn_8032AFF0_node_MEMBERS \
    struct T_fn_8032AFF0_node *f0;
struct T_fn_8032AFF0_node { T_fn_8032AFF0_node_MEMBERS };
#define T_fn_8032B0B0_arg1_MEMBERS \
    u8 p0[0x38]; \
    f32 f38; \
    u8 p3C[0x4]; \
    f32 f40; \
    u8 p44[0xC]; \
    u8 f50;
struct T_fn_8032B0B0_arg1 { T_fn_8032B0B0_arg1_MEMBERS };
#define T_fn_8032B2A0_arg0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_fn_8032B2A0_arg0 { T_fn_8032B2A0_arg0_MEMBERS };
#define T_New80326A_arg1_MEMBERS \
    u8 p0[0x8]; \
    u8 f8; \
    u8 f9; \
    u8 fA; \
    u8 pB[0x19]; \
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
struct T_New80326A_arg1 { T_New80326A_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8032A860_arg0_2 T_fn_8032A860_arg0_2;
typedef struct T_fn_8032AFF0_found_2 T_fn_8032AFF0_found_2;
#define T_fn_8032A860_arg0_2_MEMBERS \
    u8 unused;
struct T_fn_8032A860_arg0_2 { T_fn_8032A860_arg0_2_MEMBERS };
#define T_fn_8032AFF0_found_2_MEMBERS \
    u8 unused;
struct T_fn_8032AFF0_found_2 { T_fn_8032AFF0_found_2_MEMBERS };
typedef struct Vec2_8032B1C0 { f32 x, y; } Vec2_8032B1C0;
typedef struct Pane8032B1C0 { u8 pad[0x4C]; f32 w, h; u8 pad2[0xCC-0x54]; u8 basePos; } Pane8032B1C0;
void fn_80325CD0(const u64 *, const void *, s32 *);
static inline void Position2f32_80325630(f32 x, f32 y) { *(volatile f32 *)0xCC008000=x; *(volatile f32 *)0xCC008000=y; }

typedef struct { u32 a, b, c, d; } Resource80326;

static inline f32 ByteFloat8032(u8 value, const f64 *bias) {
    union { f64 d; struct { u32 hi, lo; } w; } convert;
    convert.w.lo = value;
    convert.w.hi = 0x43300000;
    return (f32)(convert.d - *bias);
}
typedef struct { u8 pad[0x50]; u8 b7:1; u8 b6:1; u8 rest:6; } Flags8032;
s32 MEMAllocFromAllocator(s32,s32);
void *fn_8032A2D0(void *,void *);
void *fn_8032B2C0(void *,void *,void *);
void *fn_8032B880(void *,void *,void *);
void *fn_8032CCD0(void *,void *,void *);
void *fn_80324FA0(void *,void *,void *);

#pragma cplusplus on
struct Type80326 { Type80326 *parent; u32 info; };
extern Type80326 lbl_804E73D0[];
struct Tree80326 {
 virtual void s0();
 virtual Type80326 *type();
};

static inline void SetTree80326(Tree80326 *obj, s32 value, Type80326 *wanted = lbl_804E73D0) {
 Type80326 *type = obj->type();
 int found;
 while (type) {
  if (type == wanted) { found = 1; goto done; }
  type = type->parent;
 }
 found = 0;
done:
 void *cast = found ? obj : 0;
 if (cast) ((T_SetTree80326_cast *)cast)->fF4 = value;
}
#pragma cplusplus reset
int fn_803311B0();

static inline void SetPair8032(f32 *p, f32 x, f32 y) { p[0] = x; p[1] = y; }
typedef union Color32 {
    u32 word;
    struct { u8 r, g, b, a; } channel;
} Color32;
extern const f32 lbl_803D8448[];

typedef struct {
    f32 x;
    f32 y;
} Pair32;
typedef struct { f32 x,y,angle,sx,sy; } Transform32;

static inline void BuildMatrix32(f32 *out, f32 *in, Pair32 *origin, f32 c, f32 s) {
f32 x=in[0]+origin->x, y=in[1]+origin->y;
f32 nx=-origin->x, ny=-origin->y;
f32 z=lbl_803D8448[6];
f32 d=s*in[3], e=c*in[4], a=c*in[3], b=-s*in[4];
out[0]=a;out[1]=b;out[2]=z;
out[4]=d;out[5]=e;out[6]=z;
out[3]=b*ny+(x+a*nx);out[7]=e*ny+(y+d*nx);
out[8]=z;out[9]=z;out[10]=lbl_803D8448[7];out[11]=z;
}

typedef struct {
    Pair32 v[4];
} Quad32;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    Quad32 *unk4;
} QuadBuf;

extern s32 lbl_804E73B8[];

static inline void *InitListNode8032(T_InitListNode8032_node *node, void *value) {
    if ((s32)node != 0) {
        node->f0 = 0;
        node->f4 = 0;
        node->f8 = value;
    }
    return node;
}

static inline void CopyPair32(Pair32 *dst, const Pair32 *src) {
    f32 x = src->x;
    f32 y = src->y;

    dst->x = x;
    dst->y = y;
}

static inline void SetPair32(Pair32 *dst, f32 x, f32 y) {
    dst->x = x;
    dst->y = y;
}

#pragma cplusplus on
struct VNode8032A {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(s32);
    virtual void s4(s32);
    virtual void s5(s32);
    virtual void *s6(s32);
    virtual void s7(s32, s32);
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(void *);
};
#pragma cplusplus reset

typedef struct {
    u8 pad0[0x4C];
    u32 unk4C_0 : 4;
    u32 unk4C_4 : 4;
    u32 unk4C_8 : 4;
    u32 unk4C_12 : 2;
    u32 unk4C_14 : 3;
    u32 unk4C_17 : 1;
    u32 unk4C_18 : 5;
    u32 unk4C_23 : 1;
    u32 unk4C_24 : 1;
    u32 unk4C_25 : 1;
    u32 unk4C_26 : 1;
    u32 unk4C_27 : 5;
    u32 unk50_0 : 4;
    u32 unk50_4 : 4;
    u32 unk50_8 : 4;
    u32 unk50_12 : 2;
    u32 unk50_14 : 3;
    u32 unk50_17 : 1;
    u32 unk50_18 : 5;
    u32 unk50_23 : 9;
    u8 pad54[4];
    u8 *unk58;
} BitObj;

#pragma cplusplus on
struct Handler {
    virtual void v0();
    virtual void v1();
    virtual void v2(s32);
    virtual void onNotify(s32);
    virtual void v4(u16, void *);
    virtual void onEvent(u16, void *);
};
struct VObj80326 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(s32);
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual s32 s11(u32);
    virtual void s12(u32, s32);
    virtual void *s13(s32, s32);
    virtual void *s14(s32, s32);
    virtual void s15(s32, s32);
    virtual void s16(s32, s32);
    virtual void s17();
    virtual void s18(s32, s32);
    virtual void s19();
    virtual void s20(s32, s32, s32);
};
static inline void *Lookup80326(VObj80326 *obj, s32 key) { return obj->s13(key, 1); }

extern "C" {
void fn_8000D810(void *);
M2C_UNK MEMFreeToAllocator(s32, s32);

M2C_UNK fn_803310D0(void *, s32);

void strncpy(void *, void *, s32);

}

extern "C" M2C_UNK fn_80331160(void *, void **);
extern "C" s32 fn_80324BC0(s32);

struct ListIter8032 {
    void *node;

    ListIter8032(void *p) : node(p) {}
    ListIter8032 operator++(int) {
        ListIter8032 old(node);
        node = *(void **) node;
        return old;
    }
    bool operator!=(const ListIter8032 &other) const { return node != other.node; }
};

struct DtorObj8032 {
    virtual ~DtorObj8032();
};

struct VObj8032A3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(s32);
};

struct ListOwner8032 {
    u8 pad[0x1C];
    u32 size;
    void *head;
    u8 pad24[4];
    VObj80326 *child;
};
#pragma cplusplus reset

s32 fn_80325120(void *arg0, s32 arg1);

s32 fn_80325150(void *arg0, s32 arg1);

s32 fn_80325180(void *arg0);

s32 fn_803251B0(void *arg0, u32 arg1);

void fn_803251F0(void *arg0);

void fn_80325210(void *arg0);

void fn_80325260(void *arg0, u8 arg1);

void fn_803252F0(QuadBuf *arg0, u8 arg1);
void fn_803253F0(QuadBuf *arg0, const Quad32 *arg1, s32 arg2);
s32 fn_80325490(void *arg0, u8 arg1);

void fn_80325500(void *arg0, void *arg1, u8 arg2);

void fn_80325540(s32 arg0, s32 arg1);

void fn_80325630(s32 a, s32 b, s32 arg2, s32 c, Color32 *colors);

#pragma cplusplus on

void fn_80325B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Color32 *colors, u32 alpha);

void fn_80325CD0(const u64 *arg0, const void *arg1, s32 *arg2);
void * fn_80325FB0(void *arg0);

void * fn_80326030(void *arg0, s32 arg1);

struct It80326 { void *p; It80326(void *q) : p(q) {} };

#pragma cplusplus off
static inline void PushBack80326(s32 list, void *node) { s32 sp8; int fn_803311B0(); sp8 = list + 4; fn_803311B0(list, &sp8, node); }
void * fn_80326070(void *arg0, void *arg1, void *arg2);
void * fn_80326180(struct { void *vtbl; u8 pad[8]; u32 size; void *head; } *arg0, s32 arg1);

void * fn_80326230(void *arg0, s32 arg1);

void fn_80326300(s32 arg0, s32 arg1);

void * fn_80326340(struct { u32 size; void *head; } *arg0, s32 arg1);

void fn_803263C0(void *arg0,s32 arg1);

void fn_80326560(struct { u8 *vtbl; s32 unk4; void *next; void *prev; s32 unk10; s32 unk14; f32 unk18; f32 unk1C; u8 unk20; } *arg0);

void * fn_803265A0(void *arg0, s32 arg1);

s32 fn_803266D0(void *arg0, void *arg1, s32 arg2);

void * fn_803269E0(s32 arg0, void *arg1, s32 arg2);

void fn_80326B30(void *arg0, s32 arg1);

void fn_80326B60(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80326B90(VObj80326 *arg0);

extern "C" void fn_80326BB0(void *arg0, s32 arg1, s32 arg2);

extern "C" void fn_80326BE0(void *arg0);

extern "C" void fn_80326C00(void *arg0);

extern "C" void fn_80326C20(void *arg0);

extern "C" void fn_80326C40(void *arg0, const void *arg1);

extern "C" void fn_80326CB0(void *arg0, s32 arg1);

static inline void *New80326A(void *arg1) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xD4); if(p){if(p)p=fn_8032A2D0(p,arg1);return p;}return 0; }
static inline void *New80326B(void *arg1, Resource80326 r) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xEC); if(p){if(p)p=fn_8032B2C0(p,arg1,&r);return p;}return 0; }
static inline void *New80326C(void *arg1, Resource80326 r) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0x100); if(p){if(p)p=fn_8032B880(p,arg1,&r);return p;}return 0; }
static inline void *New80326D(void *arg1, Resource80326 r) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0x104); if(p){if(p)p=fn_8032CCD0(p,arg1,&r);return p;}return 0; }
static inline void *New80326E(void *arg1, Resource80326 r) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xD4); if(p){if(p)p=fn_80324FA0(p,arg1,&r);return p;}return 0; }
extern "C" void * fn_80326E60(u32 tag, void *arg1, Resource80326 *arg2);

extern "C" void fn_80327060(f32 *out, const Transform32 *in);

extern "C" void fn_80327180(s32 arg0, const f32 *in);

void fn_80327390(s32 *arg0);

void * fn_803273A0(BitObj *arg0, u8 *arg1, u8 *arg2);

void * fn_80328530(void *arg0, s32 arg1);

void fn_803285E0(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u8 arg_sp8, u8 arg_spC, u8 arg_sp10, u8 arg_sp14);

s32 fn_80328C80(void *arg0);

u8 * fn_80328CA0(BitObj *arg0);

s32 fn_80328CC0(void *arg0);

void fn_80328D20(BitObj *arg0, u32 arg1);

void fn_80328DB0(BitObj *arg0, u32 arg1);

void fn_80328F10(BitObj *arg0, u8 arg1, s32 arg2);

void fn_80328FA0(void *arg0, u8 arg1, const s32 *arg2);

void fn_80329000(void *arg0, u32 arg1, s16 arg2);

s32 fn_803291C0(void *arg0, s32 arg1, u8 arg2);

void fn_80329FE0(s32 arg0, Handler *arg1);
#pragma cplusplus off

void fn_8032A000(struct { u8 pad[0x18]; u32 size; void *head; } *arg0, void *arg1);

#pragma cplusplus on
extern "C" void fn_8032A080(Handler *arg0);

extern "C" void fn_8032A0A0(void *arg0);

void fn_8032A120(s32 arg0, s32 arg1);

void fn_8032A160(s32 arg0);

extern "C" void fn_8032A170(VNode8032A *arg0, s32 arg1, s32 arg2);

extern "C" void fn_8032A1C0(Pair32 *out, BitObj *obj, u32 index);
extern "C" void * lbl_80423F68[];

extern "C" void *fn_8032A2D0(void *arg0, void *arg1) {
    u8 v;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    ((Obj80423F68 *)arg0)->f0 = lbl_80423F68;
    ((Obj80423F68 *)arg0)->f10 = 0;
    ((Obj80423F68 *)arg0)->f14 = (s32) arg0 + 0x14;
    ((Obj80423F68 *)arg0)->f18 = (s32) arg0 + 0x14;
    ((Obj80423F68 *)arg0)->f1C = 0;
    ((Obj80423F68 *)arg0)->f20 = (s32) arg0 + 0x20;
    ((Obj80423F68 *)arg0)->f24 = (s32) arg0 + 0x20;
    ((Obj80423F68 *)arg0)->f4C = 0.0f;
    ((Obj80423F68 *)arg0)->f50 = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    ((Obj80423F68 *)arg0)->f28 = 0;
    ((Obj80423F68 *)arg0)->fD0 = 0;
    ((Obj80423F68 *)arg0)->fCC = ((T_New80326A_arg1 *)arg1)->f9;
    strncpy((u8 *) arg0 + 0xB4, (u8 *) arg1 + 0xC, 0x10);
    strncpy((u8 *) arg0 + 0xC4, (u8 *) arg1 + 0x1C, 8);
    ((Obj80423F68 *)arg0)->f2C = ((T_New80326A_arg1 *)arg1)->f24;
    ((Obj80423F68 *)arg0)->f30 = ((T_New80326A_arg1 *)arg1)->f28;
    ((Obj80423F68 *)arg0)->f34 = ((T_New80326A_arg1 *)arg1)->f2C;
    ((Obj80423F68 *)arg0)->f38 = ((T_New80326A_arg1 *)arg1)->f30;
    ((Obj80423F68 *)arg0)->f3C = ((T_New80326A_arg1 *)arg1)->f34;
    ((Obj80423F68 *)arg0)->f40 = ((T_New80326A_arg1 *)arg1)->f38;
    ((Obj80423F68 *)arg0)->f44 = ((T_New80326A_arg1 *)arg1)->f3C;
    ((Obj80423F68 *)arg0)->f48 = ((T_New80326A_arg1 *)arg1)->f40;
    ((Obj80423F68 *)arg0)->f4C = ((T_New80326A_arg1 *)arg1)->f44;
    ((Obj80423F68 *)arg0)->f50 = ((T_New80326A_arg1 *)arg1)->f48;
    v = ((T_New80326A_arg1 *)arg1)->fA;
    ((Obj80423F68 *)arg0)->fCD = v;
    ((Obj80423F68 *)arg0)->fCE = v;
    ((Obj80423F68 *)arg0)->fCF = ((T_New80326A_arg1 *)arg1)->f8;
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void *fn_8032A3F0(Obj80423F68 *arg0, s32 arg1) {
    extern void * lbl_80423F68[];
    struct It { void *p; } it, end, pos;
    void *cur;
    DtorObj8032 *child;

    if (arg0) {
        arg0->f0 = lbl_80423F68;
        it.p = ((void*)arg0->f14);
        end.p = (char *) arg0 + 0x14;
        while (it.p != end.p) {
            cur = it.p;
            it.p = M2C_FIELD(it.p, void **, 0);
            pos.p = cur;
            fn_80331160((char *) arg0 + 0x10, &pos.p);
            if (((T_fn_8032A3F0_cur *)cur)->fCC == 0) {
                child = (DtorObj8032 *) ((char *) cur - 4);
                child->~DtorObj8032();
                MEMFreeToAllocator(lbl_804E73B8[0], (s32) child);
            }
        }
        ((VObj8032A3 *) arg0)->s18(0);
        if (((DtorObj8032*)arg0->f28) && ((Obj80423F68_f28 *)((DtorObj8032*)arg0->f28))->f54 == 0) {
            ((DtorObj8032*)arg0->f28)->~DtorObj8032();
            MEMFreeToAllocator(lbl_804E73B8[0], ((s32)arg0->f28));
        }
        if ((u32 *)&arg0->f1C) fn_803310D0((char *) arg0 + 0x1C, 0);
        if ((u32 *)&arg0->f10) fn_803310D0((char *) arg0 + 0x10, 0);
        if (arg1 > 0) fn_8000D810(arg0);
    }
    return arg0;
}
#pragma global_optimizer reset

#pragma cplusplus off
void fn_8032A530(u8 *arg0, u8 *arg1) {
    u8 *sp8;

    sp8 = arg0 + 0x14;
    fn_803311B0(arg0 + 0x10, &sp8, arg1 + 4);
    ((T_fn_8032A530_arg1 *)arg1)->fC = arg0;
}

void fn_8032A580(void *arg0, void *arg1, void * __restrict arg2) {
 Vec2_8032B1C0 fn_8032B1C0(const Pane8032B1C0 *); extern const f32 lbl_803D8478[];
 union {u64 u; f32 f[2]; Vec2_8032B1C0 v;} a,b;
 f32 h; f32 d; f32 w; f32 y; f32 x; f32 s; s32 neg;
 ((T_fn_8032A580_arg0 *)arg0)->f0=0.0f;
 ((Obj80423F68 *)arg0)->f4=0.0f;
 ((Obj80423F68 *)arg0)->f8=0.0f;
 ((Obj80423F68 *)arg0)->fC=0.0f;
 b.v=fn_8032B1C0(arg1);
 d=((T_fn_8032A580_arg2 *)arg2)->f40; a=b;
 x=a.f[0]; y=a.f[1];
 ((T_fn_8032A580_arg0 *)arg0)->f0=x;
 d-=((T_fn_8032A580_arg2 *)arg2)->f38;
 ((Obj80423F68 *)arg0)->f4=y;
 w=((T_fn_8032ABF0_arg0 *)arg1)->f4C;
 s=x;
 s+=w;
 ((Obj80423F68 *)arg0)->f8=s;
 h=y+((T_fn_8032ABF0_arg0 *)arg1)->f50;
 ((Obj80423F68 *)arg0)->fC=h;
 neg=d<0.0f;
 if(neg) {((Obj80423F68 *)arg0)->f4=-y; ((Obj80423F68 *)arg0)->fC=-h;}
}

void fn_8032A650(s32 *arg0) {
    *arg0 = -1;
}

void fn_8032A660(void) {

}

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 fn_8032A670(VObj80326 *arg0, u32 arg1) {
    return arg1 == 0x10 ? ((T_fn_8032A670_arg0 *)arg0)->fCD : arg0->s11(arg1);
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_8032A6A0(VObj80326 *arg0, u32 arg1, s32 arg2) {
    if (arg1 == 0x10) {
        ((T_fn_8032A6A0_arg0 *)arg0)->fCD = arg2;
        return;
    }
    arg0->s12(arg1, arg2);
}
#pragma cplusplus reset

s32 fn_8032A6D0(void) {
    return 0xFF;
}

void fn_8032A6E0(void) {

}

#pragma cplusplus on

extern "C" void *fn_8032A6F0(T_fn_8032A6F0_arg0 *arg0, s32 arg1, s32 arg2) {
    void **p;
    void **head;
    void *ret;

    if (fn_80325120((char *) arg0 + 0xB4, arg1) != 0) {
        return arg0;
    }
    if (arg2 != 0) {
        p = arg0->f14;
        head = (void **) ((char *) arg0 + 0x14);
        while (p != head) {
            ret = ((VObj80326 *) ((char *) p - 4))->s13(arg1, 1);
            if (ret != NULL) {
                return ret;
            }
            p = (void **) *p;
        }
    }
    return NULL;
}

extern "C" void *fn_8032A7A0(void *arg0, s32 arg1, s32 arg2) {
    struct Obj { u8 pad[0x14]; void *head; u8 pad18[0x10]; void *child; };
    struct It { void *p; } it, end;
    Obj *self = (Obj *) arg0;
    void *child;
    void *ret;

    child = self->child;
    if (child != NULL && fn_80325150((char *) child + 4, arg1) != 0) {
        return self->child;
    }
    if (arg2 != 0) {
        it.p = self->head;
        end.p = &self->head;
        while (it.p != end.p) {
            ret = ((VObj80326 *) ((char *) it.p - 4))->s14(arg1, 1);
            if (ret != NULL) {
                return ret;
            }
            it.p = M2C_FIELD(it.p, void **, 0);
        }
    }
    return NULL;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma cplusplus off
void fn_8032A860(T_fn_8032A860_arg0_2 *arg0, Flags8032 *arg1) {
void fn_80346350(void*,f32,f32,f32);
void fn_80346190(void*,s32,f32);
void fn_80345F70(void*,void*,void*);
void fn_80346300(void*,void*,f32,f32,f32);
f32 m2[12], m1[12], rot[12];
Pair32 scale;
f32 alpha, a, opacity, inherited;
s32 changed, saved;
void *node;
u32 word11,word10,word9,word8,word7,word6,word5,word4,word3,word2,word1;
u8 flags = ((T_fn_8032A860_arg0 *)arg0)->fCF;
if ((flags & 1) || ((((T_fn_8032A860_arg1 *)arg1)->f50>>4)&1)) {
scale = M2C_FIELD(arg0,Pair32*,0x44);
if (((((T_fn_8032A860_arg1 *)arg1)->f50>>5)&1) && (flags&4)) {
scale.x *= ((T_fn_8032A860_arg1 *)arg1)->f44;
scale.y *= ((T_fn_8032A860_arg1 *)arg1)->f48;
}
fn_80346350(m1,scale.x,scale.y,1.0f);
fn_80346190(rot,0x78,0.017453292384743691f*((T_fn_8032A860_arg0 *)arg0)->f38);
fn_80345F70(rot,m1,m2);
fn_80346190(rot,0x79,0.017453292384743691f*((T_fn_8032A860_arg0 *)arg0)->f3C);
fn_80345F70(rot,m2,m1);
fn_80346190(rot,0x7A,0.017453292384743691f*((T_fn_8032A860_arg0 *)arg0)->f40);
fn_80345F70(rot,m1,m2);
fn_80346300(m2,(u8*)arg0+0x54,((T_fn_8032A860_arg0 *)arg0)->f2C,((T_fn_8032A860_arg0 *)arg0)->f30,((T_fn_8032A860_arg0 *)arg0)->f34);
if (((T_fn_8032A860_arg0 *)arg0)->fC) fn_80345F70((u8*)((void*)((T_fn_8032A860_arg0 *)arg0)->fC)+0x84,(u8*)arg0+0x54,(u8*)arg0+0x84);
else if ((((T_fn_8032A860_arg1 *)arg1)->f50>>7)&1) {
saved=((T_fn_8032A860_arg0 *)arg0)->f54;
word1=((T_fn_8032A860_arg0 *)arg0)->f58;
word2=((T_fn_8032A860_arg0 *)arg0)->f5C;
word3=((T_fn_8032A860_arg0 *)arg0)->f60;
word4=((T_fn_8032A860_arg0 *)arg0)->f64;
word5=((T_fn_8032A860_arg0 *)arg0)->f68;
word6=((T_fn_8032A860_arg0 *)arg0)->f6C;
word7=((T_fn_8032A860_arg0 *)arg0)->f70;
word8=((T_fn_8032A860_arg0 *)arg0)->f74;
word9=((T_fn_8032A860_arg0 *)arg0)->f78;
word10=((T_fn_8032A860_arg0 *)arg0)->f7C;
word11=((T_fn_8032A860_arg0 *)arg0)->f80;
((T_fn_8032A860_arg0 *)arg0)->f84=saved;
((T_fn_8032A860_arg0 *)arg0)->f88=word1;
((T_fn_8032A860_arg0 *)arg0)->f8C=word2;
((T_fn_8032A860_arg0 *)arg0)->f90=word3;
((T_fn_8032A860_arg0 *)arg0)->f94=word4;
((T_fn_8032A860_arg0 *)arg0)->f98=word5;
((T_fn_8032A860_arg0 *)arg0)->f9C=word6;
((T_fn_8032A860_arg0 *)arg0)->fA0=word7;
((T_fn_8032A860_arg0 *)arg0)->fA4=word8;
((T_fn_8032A860_arg0 *)arg0)->fA8=word9;
((T_fn_8032A860_arg0 *)arg0)->fAC=word10;
((T_fn_8032A860_arg0 *)arg0)->fB0=word11;

} else fn_80345F70((u8*)arg1+4,(u8*)arg0+0x54,(u8*)arg0+0x84);
if (((((T_fn_8032A860_arg1 *)arg1)->f50>>6)&1) && ((T_fn_8032A860_arg0 *)arg0)->fC)
{ opacity=(f32)((T_fn_8032A860_arg0 *)arg0)->fCD; inherited=((T_fn_8032A860_arg1 *)arg1)->f4C; ((T_fn_8032A860_arg0 *)arg0)->fCE=(s32)(opacity*inherited); }
else ((T_fn_8032A860_arg0 *)arg0)->fCE=((T_fn_8032A860_arg0 *)arg0)->fCD;
changed=0;
alpha=((T_fn_8032A860_arg1 *)arg1)->f4C;
saved=arg1->b6 != 0;
if ((((T_fn_8032A860_arg0 *)arg0)->fCF&2) && ((T_fn_8032A860_arg0 *)arg0)->fCD!=255) changed=1;
if(changed) {
a = (f32)((T_fn_8032A860_arg0 *)arg0)->fCD;
arg1->b6=1;
((T_fn_8032A860_arg1 *)arg1)->f4C=0.0039215688593685627f*(alpha*a);
}
node=((T_fn_8032A860_arg0 *)arg0)->f14;
while(node!=(u8*)arg0+0x14) {
#pragma cplusplus on
((Handler*)((u8*)node-4))->v2((s32)arg1);
node=((T_fn_8032A860_arg0_f14 *)node)->f0;
}
if(changed) {
((T_fn_8032A860_arg1 *)arg1)->f4C=alpha;
arg1->b6=saved;
}
}
}
#pragma global_optimizer reset
extern "C" void fn_8032AB60(VNode8032A *arg0, s32 arg1) {
    void *node;
    void *end;

    if (((T_fn_8032AB60_arg0 *)arg0)->fCF & 1) {
        arg0->s4(arg1);
        end = (u8 *) arg0 + 0x14;
        node = *(void **) end;
        while (node != end) {
            ((VNode8032A *) ((u8 *) node - 4))->s3(arg1);
            node = ((T_fn_8032AB60_node *)node)->f0;
        }
    }
}

extern "C" Vec2_8032B1C0 fn_8032B1C0(const Pane8032B1C0 *);

extern "C" void fn_8032ABF0(VNode8032A *arg0, void *arg1) {
    s32 color;
    u64 ret;

    if (((T_fn_8032ABF0_arg0 *)arg0)->fC != 0 && ((((T_fn_8032ABF0_arg1 *)arg1)->f50 >> 3) & 1)) {
        arg0->s22(arg1);
        color = 0xFF00FF;
        *(Vec2_8032B1C0 *)&ret = fn_8032B1C0((const Pane8032B1C0 *)arg0);
        fn_80325CD0(&ret, (u8 *) arg0 + 0x4C, &color);
    }
}

extern "C" void fn_8032AC70(VNode8032A *arg0, s32 arg1) {
    void *node;
    void *end;

    arg0->s6(arg1);
    if ((((T_fn_8032AC70_arg0 *)arg0)->fCF & 1) || !(arg1 & 1)) {
        end = (u8 *) arg0 + 0x14;
        node = *(void **) end;
        while (node != end) {
            ((VNode8032A *) ((u8 *) node - 4))->s5(arg1);
            node = ((T_fn_8032AC70_node *)node)->f0;
        }
    }
}

extern "C" void fn_8032AD00(Obj80424174 *arg0, s32 arg1) {
    struct It { void *p; } it, end;
    VObj80326 *child;

    it.p = M2C_FIELD(arg0, void **, 0x20);
    end.p = (u8 *) arg0 + 0x20;
    while (it.p != end.p) {
        if (M2C_FIELD(it.p, u8 *, 0xE) == 0) {
            M2C_FIELD(it.p, Handler **, 8)->v4(M2C_FIELD(it.p, u16 *, 0xC), arg0);
        }
        it.p = M2C_FIELD(it.p, void **, 0);
    }
    if ((arg0->fCF & 1) || !(arg1 & 1)) {
        child = ((VObj80326*)arg0->f28);
        if (child != NULL) {
            child->s5();
        }
    }
}

extern "C" void fn_8032ADC0(s32 arg0, Handler *arg1) {
    arg1->v2(arg0);
}

extern "C" void fn_8032ADE0(VObj80326 *arg0, s32 arg1, s32 arg2) {
    void *node;
    void *end;

    arg0->s18(arg1, arg2);
    if (arg2 != 0) {
        end = (u8 *) arg0 + 0x14;
        node = *(void **) end;
        while (node != end) {
            ((VObj80326 *) ((u8 *) node - 4))->s16(arg1, arg2);
            node = ((T_fn_8032ADE0_node *)node)->f0;
        }
    }
}

extern "C" void fn_8032AE70(VObj80326 *arg0, s32 arg1) {
    arg0->s16(0, arg1);
}

extern "C" void fn_8032AE90(ListOwner8032 *arg0, void *arg1) {
    struct It { void *p; } pos;
    void *cur;

    if (arg0->child != NULL) {
        arg0->child->s3();
    }
    struct It it = *(struct It *) &arg0->head;
    while (it.p != (void *) &arg0->head) {
        cur = it.p;
        it.p = M2C_FIELD(it.p, void **, 0);
        if (arg1 == NULL || ((T_fn_8032AE90_cur *)cur)->f8 == arg1) {
            pos.p = cur;
            fn_80331160(&arg0->size, &pos.p);
            ((T_fn_8032AE90_cur *)cur)->f8 = NULL;
            ((T_fn_8032AE90_cur *)cur)->fC = 0;
        }
    }
}

#pragma cplusplus reset

void fn_8032AF30(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = arg0 + 0x20;
    fn_803311B0(arg0 + 0x1C, &sp8, arg1);
}

#pragma cplusplus on
extern "C" void *fn_8032AF70(Obj80424174 *arg0, s32 arg1) {
    void *ret;
    VNode8032A *child;

    ret = (void *) fn_80324BC0((s32) ((u8 *) arg0 + 0x1C));
    if (ret != NULL) {
        return ret;
    }
    child = ((VNode8032A*)arg0->f28);
    if (child != NULL) {
        ret = child->s6(arg1);
        if (ret != NULL) {
            return ret;
        }
    }
    return NULL;
}

extern "C" void fn_8032AFF0(Obj80424174 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *found;
    VNode8032A *child;
    void *node;
    void *end;

    found = (void *) fn_80324BC0((s32) ((u8 *) arg0 + 0x1C));
    if (found != NULL) {
        M2C_FIELD(found, bool *, 0xE) = !arg2;
    }
    child = ((VNode8032A*)arg0->f28);
    if (child != NULL) {
        child->s7(arg1, arg2);
    }
    if (arg3 != 0) {
        end = (u8 *) arg0 + 0x14;
        node = *(void **) end;
        while (node != end) {
            ((VObj80326 *) ((u8 *) node - 4))->s20(arg1, arg2, arg3);
            node = ((T_fn_8032AFF0_node *)node)->f0;
        }
    }
}

#pragma cplusplus off
void fn_8032B0B0(void *arg0, T_fn_8032B0B0_arg1 *arg1) {
 void fn_80345F70(void*,void*,void*);
 void fn_80345F30(void*,void*);
 void GXLoadPosMtxImm(void*,s32);
 void GXSetCurrentMtx(s32);
 extern const f32 lbl_803D8478[];
 f32 m[3][4];
 void *p;
 s32 neg;
 if((arg1->f50>>7)&1) {
 fn_80345F70((u8*)arg1+4,(u8*)arg0+0x84,m);
 neg=(arg1->f40-arg1->f38)<0.0f;
 if(neg) {m[0][1]=-m[0][1];m[1][1]=-m[1][1];m[2][1]=-m[2][1];}
 p=m;
 } else {
 neg=(arg1->f40-arg1->f38)<0.0f;
 if(neg) {
 fn_80345F30((u8*)arg0+0x84,m);
 m[0][1]=-m[0][1];m[1][1]=-m[1][1];m[2][1]=-m[2][1];p=m;
 } else p=(u8*)arg0+0x84;
 }
 GXLoadPosMtxImm(p,0);GXSetCurrentMtx(0);
}
#pragma cplusplus reset
Vec2_8032B1C0 fn_8032B1C0(const Pane8032B1C0 *p) {
    extern const f32 lbl_803D8478[];
    extern const f32 lbl_803D8490[];
    Vec2_8032B1C0 base;
    base.x = 0.0f;
    base.y = 0.0f;
    switch (p->basePos % 3) {
    default: case 0: base.x = 0.0f; break;
    case 1: base.x = -p->w / 2; break;
    case 2: base.x = -p->w; break;
    }
    switch (p->basePos / 3) {
    default: case 0: base.y = 0.0f; break;
    case 1: base.y = -p->h / 2; break;
    case 2: base.y = -p->h; break;
    }
    return base;
}

#pragma cplusplus reset

s32 fn_8032B2A0(T_fn_8032B2A0_arg0 *arg0) {
    return arg0->f28;
}

M2C_UNK fn_80325E70(u8 *arg0, s32 arg1, s32 arg2);

/* stripped by the game's linker: its literal 1/255 ends the file's pool (0x803D8494) */
f32 fn_8032A2D0_stripped(f32 alpha) {
    static const f32 inv255 = 0.0039215688593685627f;
    return inv255 * alpha;
}

extern unsigned char __RTTI__Q36nw4hbm3lyt4Pane[];
extern void fn_80318E60();
void *lbl_80423F68[26] = {
    &__RTTI__Q36nw4hbm3lyt4Pane, 0, &fn_8032A3F0, &fn_80318E60,
    &fn_8032A860, &fn_8032AB60, &fn_8032ABF0, &fn_8032AC70,
    &fn_8032AD00, &fn_8032A650, &fn_8032A660, &fn_8032A670,
    &fn_8032A6A0, &fn_8032A6D0, &fn_8032A6E0, &fn_8032A6F0,
    &fn_8032A7A0, &fn_8032ADC0, &fn_8032ADE0, &fn_8032AE70,
    &fn_8032AE90, &fn_8032AF70, &fn_8032AFF0, &fn_8032B2A0,
    &fn_8032B0B0, 0
};

/* ---- the former auto/text_8032B2B0.c: this file's static initialiser (.ctors), the last function of the file:
   Pane::typeInfo = RuntimeTypeInfo(NULL). */
void *lbl_804E73C0[1]; /* Pane::typeInfo (.bss) */

void fn_8032B2B0(void) {
    lbl_804E73C0[0] = 0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31D4)(void) = (void (*)(void))fn_8032B2B0;
