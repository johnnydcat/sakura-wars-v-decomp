/* Functions from 0x8032A2D0 to 0x8032B2A8, a part of text_80325114.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct Vec2_8032B1C0 { f32 x, y; } Vec2_8032B1C0;
typedef struct Pane8032B1C0 { u8 pad[0x4C]; f32 w, h; u8 pad2[0xCC-0x54]; u8 basePos; } Pane8032B1C0;
void fn_80325CD0(const u64 *, const void *, s32 *);
#pragma push
#pragma dont_inline off
static inline void Position2f32_80325630(f32 x, f32 y) { *(volatile f32 *)0xCC008000=x; *(volatile f32 *)0xCC008000=y; }
#pragma pop
typedef struct LayoutGroupList8032 { u32 count; void *next; void *prev; } LayoutGroupList8032;
typedef struct LayoutGroupNode8032 { struct LayoutGroupNode8032 *next, *prev; } LayoutGroupNode8032;
typedef struct LayoutGroupHead8032 { u32 count; LayoutGroupNode8032 node; } LayoutGroupHead8032;
typedef struct { u32 a, b, c, d; } Resource80326;
typedef struct { u32 words[12]; } MatrixWords8032;
typedef struct AlphaState8032 { s32 changed, saved; } AlphaState8032;
static inline f32 ByteFloat8032(u8 value, const f64 *bias) {
    union { f64 d; struct { u32 hi, lo; } w; } convert;
    convert.w.lo = value;
    convert.w.hi = 0x43300000;
    return (f32)(convert.d - *bias);
}
typedef struct { u8 pad[0x50]; u8 b7:1; u8 b6:1; u8 rest:6; } Flags8032;
#pragma cplusplus on
extern "C" s32 MEMAllocFromAllocator(s32,s32);
extern "C" void *fn_8032A2D0(void *,void *);
extern "C" void *fn_8032B2C0(void *,void *,void *);
extern "C" void *fn_8032B880(void *,void *,void *);
extern "C" void *fn_8032CCD0(void *,void *,void *);
extern "C" void *fn_80324FA0(void *,void *,void *);

#pragma cplusplus reset
#pragma cplusplus on
struct Type80326 { Type80326 *parent; u32 info; };
extern Type80326 lbl_804E73D0[];
struct Tree80326 {
 virtual void s0();
 virtual Type80326 *type();
};
extern "C" void fn_803263C0(void *, s32);
static inline void SetTree80326(void *obj, s32 value, Type80326 *wanted = lbl_804E73D0) {
 Type80326 *type = ((Tree80326 *)obj)->type();
 int found;
 while (type) {
  if (type == wanted) { found = 1; goto done; }
  type = type->parent;
 }
 found = 0;
done:
 void *cast = found ? obj : 0;
 if (cast) M2C_FIELD(cast, s32 *, 0xF4) = value;
}
#pragma cplusplus reset
int fn_803311B0();
#pragma cplusplus on
struct Anim803269 {
 virtual void s0();
 virtual void set(void *, s32);
};
#pragma cplusplus reset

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
typedef struct { u32 w0, w1; f32 f2; u32 w3, w4; } Entry8032;
typedef struct { u8 b0, b1, b2, b3; } QuadByte8032;
typedef struct { u8 b0, b1, b2, b3; u32 w1, w2; u8 b4, b5, b6, b7; } TexEntry8032;
typedef void *(*VFn8032)(void *, u32, void *, s32);
#pragma fp_contract off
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
#pragma fp_contract reset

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

static inline void *InitListNode8032(void *node, void *value) {
    if ((s32)node != 0) {
        M2C_FIELD(node, s32 *, 0) = 0;
        M2C_FIELD(node, s32 *, 4) = 0;
        M2C_FIELD(node, void **, 8) = value;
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
#pragma cplusplus off

#pragma cplusplus on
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
static inline void *Lookup80326(void *obj, s32 key) { return ((VObj80326 *)obj)->s13(key, 1); }
struct VDtor80328 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
};
extern "C" {
void fn_8000D810(void *);
M2C_UNK MEMFreeToAllocator(s32, s32);
M2C_UNK fn_80215728(void *, void *, s32, s32);
M2C_UNK fn_803310D0(void *, s32);
void fn_803250B0(void);
M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
void strncpy(void *, void *, s32);
void fn_80327390(s32 *);
M2C_UNK fn_80325E70(u8 *, s32, s32);
M2C_UNK fn_803150E0(u8 *, s32, s32);
void fn_803285E0(void *, u32, u32, u32, u32, u32, u32, u32, u8, u8, u8, u8);
M2C_UNK memset(void *, s32, s32);
extern void (*lbl_80423F20[])(void *);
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

#pragma dont_inline on
s32 fn_80325120(void *arg0, s32 arg1);

s32 fn_80325150(void *arg0, s32 arg1);
#pragma dont_inline reset

s32 fn_80325180(void *arg0);

s32 fn_803251B0(void *arg0, u32 arg1);

void fn_803251F0(void *arg0);

void fn_80325210(void *arg0);

void fn_80325260(void *arg0, u8 arg1);

#pragma push
#pragma optimize_for_size on
void fn_803252F0(QuadBuf *arg0, u8 arg1);
#pragma pop
#pragma optimization_level 4
#pragma optimization_level 4
#pragma optimization_level 4
#pragma optimize_for_size on
void fn_803253F0(QuadBuf *arg0, const Quad32 *arg1, s32 arg2);
#pragma optimize_for_size reset
s32 fn_80325490(void *arg0, u8 arg1);

void fn_80325500(void *arg0, void *arg1, u8 arg2);

void fn_80325540(s32 arg0, s32 arg1);

#pragma scheduling 7400
void fn_80325630(s32 a, s32 b, s32 arg2, s32 c, Color32 *colors);
#pragma scheduling reset

#pragma cplusplus on
extern "C" void fn_80325630(s32,s32,s32,s32,Color32 *);
void fn_80325630(s32,s32,s32,s32,Color32 *);
#pragma cplusplus off
void fn_80325B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Color32 *colors, u32 alpha);

#pragma global_optimizer off
void fn_80325CD0(const u64 *arg0, const void *arg1, s32 *arg2);
#pragma global_optimizer reset
void * fn_80325FB0(void *arg0);

void * fn_80326030(void *arg0, s32 arg1);

#pragma cplusplus on
struct It80326 { void *p; It80326(void *q) : p(q) {} };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, unsigned long);
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus off
static inline void PushBack80326(s32 list, void *node) { s32 sp8; int fn_803311B0(); sp8 = list + 4; fn_803311B0(list, &sp8, node); }
#pragma push
#pragma global_optimizer off
#pragma scheduling on
#pragma push
#pragma opt_loop_invariants off
#pragma opt_lifetimes off
void * fn_80326070(void *arg0, void *arg1, void *arg2);
#pragma opt_lifetimes reset
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_lifetimes off
void * fn_80326180(struct { void *vtbl; u8 pad[8]; u32 size; void *head; } *arg0, s32 arg1);
#pragma opt_lifetimes reset

#pragma push
#pragma opt_strength_reduction off
#pragma cplusplus on
extern "C" void * fn_80326230(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off
void fn_80326300(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_80326340(struct { u32 size; void *head; } *arg0, s32 arg1);

#pragma inline_depth(3)
#pragma push
#pragma cplusplus on
#pragma opt_lifetimes off
extern "C" void fn_803263C0(void *arg0,s32 arg1);
#pragma pop

#pragma cplusplus off
void fn_80326560(struct { u8 *vtbl; s32 unk4; void *next; void *prev; s32 unk10; s32 unk14; f32 unk18; f32 unk1C; u8 unk20; } *arg0);

#pragma cplusplus on
extern "C" void *fn_80326230(void *, s32);
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void * fn_803265A0(void *arg0, s32 arg1);

#pragma global_optimizer reset
#pragma cplusplus off
#pragma global_optimizer on
#pragma dont_inline on
#pragma scheduling 750
s32 fn_803266D0(void *arg0, void *arg1, s32 arg2);
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer off
#pragma global_optimizer reset
#pragma cplusplus off

#pragma dont_inline on
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void * fn_803269E0(s32 arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80326B30(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80326B60(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80326B90(VObj80326 *arg0);

#pragma cplusplus on
extern "C" void fn_80326BB0(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void fn_80326BE0(void *arg0);

#pragma cplusplus on
extern "C" void fn_80326C00(void *arg0);

#pragma cplusplus on
extern "C" void fn_80326C20(void *arg0);

extern "C" void fn_80326C40(void *arg0, const void *arg1);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80326CB0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma global_optimizer reset
extern "C" s32 MEMAllocFromAllocator(s32,s32);
extern "C" void *fn_8032A2D0(void *,void *);
extern "C" void *fn_8032B2C0(void *,void *,void *);
extern "C" void *fn_8032B880(void *,void *,void *);
extern "C" void *fn_8032CCD0(void *,void *,void *);
extern "C" void *fn_80324FA0(void *,void *,void *);
static inline void *New80326A(void *arg1) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xD4); if(p){if(p)p=fn_8032A2D0(p,arg1);return p;}return 0; }
static inline void *New80326B(void *arg1, Resource80326 r) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xEC); if(p){if(p)p=fn_8032B2C0(p,arg1,&r);return p;}return 0; }
static inline void *New80326C(void *arg1, Resource80326 r) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0x100); if(p){if(p)p=fn_8032B880(p,arg1,&r);return p;}return 0; }
static inline void *New80326D(void *arg1, Resource80326 r) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0x104); if(p){if(p)p=fn_8032CCD0(p,arg1,&r);return p;}return 0; }
static inline void *New80326E(void *arg1, Resource80326 r) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xD4); if(p){if(p)p=fn_80324FA0(p,arg1,&r);return p;}return 0; }
extern "C" void * fn_80326E60(u32 tag, void *arg1, Resource80326 *arg2);

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma global_optimizer reset
#pragma cplusplus on
#pragma fp_contract off
#pragma cplusplus on
#pragma fp_contract off
#pragma push
#pragma opt_propagation off
extern "C" void fn_80327060(f32 *out, const Transform32 *in);
#pragma pop
#pragma cplusplus off
#pragma cplusplus reset
extern "C" void GXSetIndTexMtx(s32,f32 *,s8);
extern "C" void fn_80327180(s32 arg0, const f32 *in);

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_80327390(s32 *arg0);

#pragma cplusplus on
#pragma push
#pragma opt_lifetimes on
extern "C" void * fn_803273A0(BitObj *arg0, u8 *arg1, u8 *arg2);
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void * fn_80328530(void *arg0, s32 arg1);

extern const f32 lbl_803D8464[];
#pragma opt_lifetimes off
extern "C" void fn_803285E0(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u8 arg_sp8, u8 arg_spC, u8 arg_sp10, u8 arg_sp14);
#pragma opt_lifetimes reset

#pragma cplusplus reset
s32 fn_80328C80(void *arg0);

u8 * fn_80328CA0(BitObj *arg0);

#pragma push
#pragma scheduling 750
s32 fn_80328CC0(void *arg0);
#pragma pop

void fn_80328D20(BitObj *arg0, u32 arg1);

#pragma cplusplus off
void fn_80328DB0(BitObj *arg0, u32 arg1);
#pragma cplusplus reset

void fn_80328F10(BitObj *arg0, u8 arg1, s32 arg2);

void fn_80328FA0(void *arg0, u8 arg1, const s32 *arg2);

#pragma push
#pragma opt_propagation off
void fn_80329000(void *arg0, u32 arg1, s16 arg2);
#pragma pop

#pragma global_optimizer on
#pragma opt_common_subs on
#pragma inline_depth(0)
s32 fn_803291C0(void *arg0, s32 arg1, u8 arg2);
#pragma inline_depth reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_80329FE0(s32 arg0, Handler *arg1);
#pragma cplusplus off

#pragma opt_lifetimes off
void fn_8032A000(struct { u8 pad[0x18]; u32 size; void *head; } *arg0, void *arg1);
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" void fn_8032A080(Handler *arg0);
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_8032A0A0(void *arg0);
#pragma cplusplus off

void fn_8032A120(s32 arg0, s32 arg1);

void fn_8032A160(s32 arg0);

#pragma cplusplus on
extern "C" void fn_8032A170(VNode8032A *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" void fn_8032A1C0(Pair32 *out, BitObj *obj, u32 index);
#pragma cplusplus on
#pragma pop
extern "C" const f32 lbl_803D8478[];
extern "C" const f32 lbl_803D8490[];
extern "C" void * lbl_80423F68[];
extern "C" void strncpy(void *, void *, s32);
#pragma cplusplus on
extern "C" void *fn_8032A2D0(void *arg0, void *arg1) {
    u8 v;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, void **, 0) = lbl_80423F68;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0;
    M2C_FIELD(arg0, u8 *, 0xCC) = M2C_FIELD(arg1, u8 *, 9);
    strncpy((u8 *) arg0 + 0xB4, (u8 *) arg1 + 0xC, 0x10);
    strncpy((u8 *) arg0 + 0xC4, (u8 *) arg1 + 0x1C, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x30) = M2C_FIELD(arg1, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg1, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg1, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x40) = M2C_FIELD(arg1, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg1, f32 *, 0x3C);
    M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg1, f32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0x4C) = M2C_FIELD(arg1, f32 *, 0x44);
    M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg1, f32 *, 0x48);
    v = M2C_FIELD(arg1, u8 *, 0xA);
    M2C_FIELD(arg0, u8 *, 0xCD) = v;
    M2C_FIELD(arg0, u8 *, 0xCE) = v;
    M2C_FIELD(arg0, u8 *, 0xCF) = M2C_FIELD(arg1, u8 *, 8);
    return arg0;
}

#pragma opt_loop_invariants off
#pragma opt_loop_invariants off
#pragma cplusplus on
#pragma global_optimizer off
#pragma opt_loop_invariants off
extern "C" void *fn_8032A3F0(void *arg0, s32 arg1) {
    extern void * lbl_80423F68[];
    struct It { void *p; } it, end, pos;
    void *cur;
    DtorObj8032 *child;

    if (arg0) {
        M2C_FIELD(arg0, void **, 0) = lbl_80423F68;
        it.p = M2C_FIELD(arg0, void **, 0x14);
        end.p = (char *) arg0 + 0x14;
        while (it.p != end.p) {
            cur = it.p;
            it.p = M2C_FIELD(it.p, void **, 0);
            pos.p = cur;
            fn_80331160((char *) arg0 + 0x10, &pos.p);
            if (M2C_FIELD(cur, u8 *, 0xCC) == 0) {
                child = (DtorObj8032 *) ((char *) cur - 4);
                child->~DtorObj8032();
                MEMFreeToAllocator(lbl_804E73B8[0], (s32) child);
            }
        }
        ((VObj8032A3 *) arg0)->s18(0);
        if (M2C_FIELD(arg0, DtorObj8032 **, 0x28) && M2C_FIELD(M2C_FIELD(arg0, DtorObj8032 **, 0x28), u8 *, 0x54) == 0) {
            M2C_FIELD(arg0, DtorObj8032 **, 0x28)->~DtorObj8032();
            MEMFreeToAllocator(lbl_804E73B8[0], M2C_FIELD(arg0, s32 *, 0x28));
        }
        if (&M2C_FIELD(arg0, u32 *, 0x1C)) fn_803310D0((char *) arg0 + 0x1C, 0);
        if (&M2C_FIELD(arg0, u32 *, 0x10)) fn_803310D0((char *) arg0 + 0x10, 0);
        if (arg1 > 0) fn_8000D810(arg0);
    }
    return arg0;
}
#pragma global_optimizer reset
#pragma opt_loop_invariants off
#pragma cplusplus on

#pragma cplusplus off
void fn_8032A530(u8 *arg0, u8 *arg1) {
    u8 *sp8;

    sp8 = arg0 + 0x14;
    fn_803311B0(arg0 + 0x10, &sp8, arg1 + 4);
    M2C_FIELD(arg1, u8 **, 0xC) = arg0;
}

void fn_8032A580(void *arg0, void *arg1, void * __restrict arg2) {
 Vec2_8032B1C0 fn_8032B1C0(const Pane8032B1C0 *); extern const f32 lbl_803D8478[];
 union {u64 u; f32 f[2]; Vec2_8032B1C0 v;} a,b;
 f32 h; f32 d; f32 w; f32 y; f32 x; f32 s; s32 neg;
 M2C_FIELD(arg0,f32 *,0)=0.0f;
 M2C_FIELD(arg0,f32 *,4)=0.0f;
 M2C_FIELD(arg0,f32 *,8)=0.0f;
 M2C_FIELD(arg0,f32 *,12)=0.0f;
 b.v=fn_8032B1C0(arg1);
 d=M2C_FIELD(arg2,f32 *,0x40); a=b;
 x=a.f[0]; y=a.f[1];
 M2C_FIELD(arg0,f32 *,0)=x;
 d-=M2C_FIELD(arg2,f32 *,0x38);
 M2C_FIELD(arg0,f32 *,4)=y;
 w=M2C_FIELD(arg1,f32 *,0x4C);
 s=x;
 s+=w;
 M2C_FIELD(arg0,f32 *,8)=s;
 h=y+M2C_FIELD(arg1,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,12)=h;
 neg=d<0.0f;
 if(neg) {M2C_FIELD(arg0,f32 *,4)=-y; M2C_FIELD(arg0,f32 *,12)=-h;}
}

#pragma cplusplus off

void fn_8032A650(s32 *arg0) {
    *arg0 = -1;
}

void fn_8032A660(void) {

}

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on
extern "C" s32 fn_8032A670(VObj80326 *arg0, u32 arg1) {
    return arg1 == 0x10 ? M2C_FIELD(arg0, u8 *, 0xCD) : arg0->s11(arg1);
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_8032A6A0(VObj80326 *arg0, u32 arg1, s32 arg2) {
    if (arg1 == 0x10) {
        M2C_FIELD(arg0, u8 *, 0xCD) = arg2;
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
extern "C" s32 fn_80325120(void *, s32);
extern "C" s32 fn_80325150(void *, s32);
#pragma push
#pragma opt_common_subs off
extern "C" void *fn_8032A6F0(void *arg0, s32 arg1, s32 arg2) {
    void **p;
    void **head;
    void *ret;

    if (fn_80325120((char *) arg0 + 0xB4, arg1) != 0) {
        return arg0;
    }
    if (arg2 != 0) {
        p = M2C_FIELD(arg0, void ***, 0x14);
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
#pragma pop

#pragma cplusplus on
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

#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
void fn_8032A860(void *arg0, void *arg1) {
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
u8 flags = M2C_FIELD(arg0,u8*,0xCF);
if ((flags & 1) || ((M2C_FIELD(arg1,u8*,0x50)>>4)&1)) {
scale = M2C_FIELD(arg0,Pair32*,0x44);
if (((M2C_FIELD(arg1,u8*,0x50)>>5)&1) && (flags&4)) {
scale.x *= M2C_FIELD(arg1,f32*,0x44);
scale.y *= M2C_FIELD(arg1,f32*,0x48);
}
fn_80346350(m1,scale.x,scale.y,1.0f);
fn_80346190(rot,0x78,0.017453292384743691f*M2C_FIELD(arg0,f32*,0x38));
fn_80345F70(rot,m1,m2);
fn_80346190(rot,0x79,0.017453292384743691f*M2C_FIELD(arg0,f32*,0x3C));
fn_80345F70(rot,m2,m1);
fn_80346190(rot,0x7A,0.017453292384743691f*M2C_FIELD(arg0,f32*,0x40));
fn_80345F70(rot,m1,m2);
fn_80346300(m2,(u8*)arg0+0x54,M2C_FIELD(arg0,f32*,0x2C),M2C_FIELD(arg0,f32*,0x30),M2C_FIELD(arg0,f32*,0x34));
if (M2C_FIELD(arg0,s32*,0xC)) fn_80345F70((u8*)M2C_FIELD(arg0,void**,0xC)+0x84,(u8*)arg0+0x54,(u8*)arg0+0x84);
else if ((M2C_FIELD(arg1,u8*,0x50)>>7)&1) {
saved=M2C_FIELD(arg0,u32*,0x54);
word1=M2C_FIELD(arg0,u32*,88);
word2=M2C_FIELD(arg0,u32*,92);
word3=M2C_FIELD(arg0,u32*,96);
word4=M2C_FIELD(arg0,u32*,100);
word5=M2C_FIELD(arg0,u32*,104);
word6=M2C_FIELD(arg0,u32*,108);
word7=M2C_FIELD(arg0,u32*,112);
word8=M2C_FIELD(arg0,u32*,116);
word9=M2C_FIELD(arg0,u32*,120);
word10=M2C_FIELD(arg0,u32*,124);
word11=M2C_FIELD(arg0,u32*,128);
M2C_FIELD(arg0,u32*,0x84)=saved;
M2C_FIELD(arg0,u32*,136)=word1;
M2C_FIELD(arg0,u32*,140)=word2;
M2C_FIELD(arg0,u32*,144)=word3;
M2C_FIELD(arg0,u32*,148)=word4;
M2C_FIELD(arg0,u32*,152)=word5;
M2C_FIELD(arg0,u32*,156)=word6;
M2C_FIELD(arg0,u32*,160)=word7;
M2C_FIELD(arg0,u32*,164)=word8;
M2C_FIELD(arg0,u32*,168)=word9;
M2C_FIELD(arg0,u32*,172)=word10;
M2C_FIELD(arg0,u32*,176)=word11;

} else fn_80345F70((u8*)arg1+4,(u8*)arg0+0x54,(u8*)arg0+0x84);
if (((M2C_FIELD(arg1,u8*,0x50)>>6)&1) && M2C_FIELD(arg0,s32*,0xC))
{ opacity=(f32)M2C_FIELD(arg0,u8*,0xCD); inherited=M2C_FIELD(arg1,f32*,0x4C); M2C_FIELD(arg0,u8*,0xCE)=(s32)(opacity*inherited); }
else M2C_FIELD(arg0,u8*,0xCE)=M2C_FIELD(arg0,u8*,0xCD);
changed=0;
alpha=M2C_FIELD(arg1,f32*,0x4C);
saved=((Flags8032*)arg1)->b6 != 0;
if ((M2C_FIELD(arg0,u8*,0xCF)&2) && M2C_FIELD(arg0,u8*,0xCD)!=255) changed=1;
if(changed) {
a = (f32)M2C_FIELD(arg0,u8*,0xCD);
((Flags8032*)arg1)->b6=1;
M2C_FIELD(arg1,f32*,0x4C)=0.0039215688593685627f*(alpha*a);
}
node=M2C_FIELD(arg0,void**,0x14);
while(node!=(u8*)arg0+0x14) {
#pragma cplusplus on
((Handler*)((u8*)node-4))->v2((s32)arg1);
#pragma cplusplus off
node=M2C_FIELD(node,void**,0);
}
if(changed) {
M2C_FIELD(arg1,f32*,0x4C)=alpha;
((Flags8032*)arg1)->b6=saved;
}
}
#pragma cplusplus on
}
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
extern "C" void fn_8032AB60(VNode8032A *arg0, s32 arg1) {
    void *node;
    void *end;

    if (M2C_FIELD(arg0, u8 *, 0xCF) & 1) {
        arg0->s4(arg1);
        end = (u8 *) arg0 + 0x14;
        node = *(void **) end;
        while (node != end) {
            ((VNode8032A *) ((u8 *) node - 4))->s3(arg1);
            node = M2C_FIELD(node, void **, 0);
        }
    }
}

#pragma cplusplus on
extern "C" Vec2_8032B1C0 fn_8032B1C0(const Pane8032B1C0 *);

extern "C" void fn_8032ABF0(VNode8032A *arg0, void *arg1) {
    s32 color;
    u64 ret;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0 && ((M2C_FIELD(arg1, u8 *, 0x50) >> 3) & 1)) {
        arg0->s22(arg1);
        color = 0xFF00FF;
        *(Vec2_8032B1C0 *)&ret = fn_8032B1C0((const Pane8032B1C0 *)arg0);
        fn_80325CD0(&ret, (u8 *) arg0 + 0x4C, &color);
    }
}

#pragma cplusplus on
extern "C" void fn_8032AC70(VNode8032A *arg0, s32 arg1) {
    void *node;
    void *end;

    arg0->s6(arg1);
    if ((M2C_FIELD(arg0, u8 *, 0xCF) & 1) || !(arg1 & 1)) {
        end = (u8 *) arg0 + 0x14;
        node = *(void **) end;
        while (node != end) {
            ((VNode8032A *) ((u8 *) node - 4))->s5(arg1);
            node = M2C_FIELD(node, void **, 0);
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8032AD00(void *arg0, s32 arg1) {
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
    if ((M2C_FIELD(arg0, u8 *, 0xCF) & 1) || !(arg1 & 1)) {
        child = M2C_FIELD(arg0, VObj80326 **, 0x28);
        if (child != NULL) {
            child->s5();
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8032ADC0(s32 arg0, Handler *arg1) {
    arg1->v2(arg0);
}

#pragma cplusplus on
extern "C" void fn_8032ADE0(VObj80326 *arg0, s32 arg1, s32 arg2) {
    void *node;
    void *end;

    arg0->s18(arg1, arg2);
    if (arg2 != 0) {
        end = (u8 *) arg0 + 0x14;
        node = *(void **) end;
        while (node != end) {
            ((VObj80326 *) ((u8 *) node - 4))->s16(arg1, arg2);
            node = M2C_FIELD(node, void **, 0);
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8032AE70(VObj80326 *arg0, s32 arg1) {
    arg0->s16(0, arg1);
}

#pragma cplusplus reset
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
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
        if (arg1 == NULL || M2C_FIELD(cur, void **, 8) == arg1) {
            pos.p = cur;
            fn_80331160(&arg0->size, &pos.p);
            M2C_FIELD(cur, void **, 8) = NULL;
            M2C_FIELD(cur, u16 *, 0xC) = 0;
        }
    }
}
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_8032AF30(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = arg0 + 0x20;
    fn_803311B0(arg0 + 0x1C, &sp8, arg1);
}

#pragma cplusplus on
extern "C" void *fn_8032AF70(void *arg0, s32 arg1) {
    void *ret;
    VNode8032A *child;

    ret = (void *) fn_80324BC0((s32) ((u8 *) arg0 + 0x1C));
    if (ret != NULL) {
        return ret;
    }
    child = M2C_FIELD(arg0, VNode8032A **, 0x28);
    if (child != NULL) {
        ret = child->s6(arg1);
        if (ret != NULL) {
            return ret;
        }
    }
    return NULL;
}

#pragma cplusplus on
extern "C" void fn_8032AFF0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *found;
    VNode8032A *child;
    void *node;
    void *end;

    found = (void *) fn_80324BC0((s32) ((u8 *) arg0 + 0x1C));
    if (found != NULL) {
        M2C_FIELD(found, bool *, 0xE) = !arg2;
    }
    child = M2C_FIELD(arg0, VNode8032A **, 0x28);
    if (child != NULL) {
        child->s7(arg1, arg2);
    }
    if (arg3 != 0) {
        end = (u8 *) arg0 + 0x14;
        node = *(void **) end;
        while (node != end) {
            ((VObj80326 *) ((u8 *) node - 4))->s20(arg1, arg2, arg3);
            node = M2C_FIELD(node, void **, 0);
        }
    }
}

#pragma cplusplus off
void fn_8032B0B0(void *arg0, void *arg1) {
 void fn_80345F70(void*,void*,void*);
 void fn_80345F30(void*,void*);
 void GXLoadPosMtxImm(void*,s32);
 void GXSetCurrentMtx(s32);
 extern const f32 lbl_803D8478[];
 f32 m[3][4];
 void *p;
 s32 neg;
 if((M2C_FIELD(arg1,u8*,0x50)>>7)&1) {
 fn_80345F70((u8*)arg1+4,(u8*)arg0+0x84,m);
 neg=(M2C_FIELD(arg1,f32*,0x40)-M2C_FIELD(arg1,f32*,0x38))<0.0f;
 if(neg) {m[0][1]=-m[0][1];m[1][1]=-m[1][1];m[2][1]=-m[2][1];}
 p=m;
 } else {
 neg=(M2C_FIELD(arg1,f32*,0x40)-M2C_FIELD(arg1,f32*,0x38))<0.0f;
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

#pragma cplusplus reset

s32 fn_8032B2A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

M2C_UNK fn_80325E70(u8 *arg0, s32 arg1, s32 arg2);


/* stripped by the game's linker: its literal 1/255 ends the file's pool (0x803D8494) */
f32 fn_8032A2D0_stripped(f32 alpha) {
    static const f32 inv255 = 0.0039215688593685627f;
    return inv255 * alpha;
}

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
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
#pragma pop

/* ---- the former auto/text_8032B2B0.c: this file's static initialiser (.ctors), the last function of the file:
   Pane::typeInfo = RuntimeTypeInfo(NULL). */
#pragma push
#pragma cplusplus off
void *lbl_804E73C0[1]; /* Pane::typeInfo (.bss) */

void fn_8032B2B0(void) {
    lbl_804E73C0[0] = 0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31D4)(void) = (void (*)(void))fn_8032B2B0;
#pragma pop
