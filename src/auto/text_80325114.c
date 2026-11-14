/* Functions from 0x80325114 to 0x8032B2B0, found by decomp-toolkit. */
#include "common.h"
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
void fn_8021C474(void *, void *, s32);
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
s32 fn_80325120(void *arg0, s32 arg1) {
    s32 fn_8021C64C(void *, s32, s32);
    return fn_8021C64C(arg0, arg1, 0x10) == 0;
}

s32 fn_80325150(void *arg0, s32 arg1) {
    s32 fn_8021C64C(void *, s32, s32);
    return fn_8021C64C(arg0, arg1, 0x14) == 0;
}
#pragma dont_inline reset

s32 fn_80325180(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 4) == 0xFEFF && M2C_FIELD(arg0, u16 *, 6) == 8;
}

s32 fn_803251B0(void *arg0, u32 arg1) {
    return arg1 == M2C_FIELD(arg0, u32 *, 0) && M2C_FIELD(arg0, u16 *, 4) == 0xFEFF && M2C_FIELD(arg0, u16 *, 6) == 8;
}

void fn_803251F0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80325210(void *arg0) {
    M2C_UNK MEMFreeToAllocator(s32, s32);
    extern s32 lbl_804E73B8[];
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        MEMFreeToAllocator(lbl_804E73B8[0], temp_r4);
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s8 *, 0) = 0;
        M2C_FIELD(arg0, s8 *, 1) = 0;
    }
}

void fn_80325260(void *arg0, u8 arg1) {
    s32 MEMAllocFromAllocator(s32, s32);
    M2C_UNK MEMFreeToAllocator(s32, s32);
    s32 temp_r3;

    if (M2C_FIELD(arg0, u8 *, 0) < arg1) {
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            MEMFreeToAllocator(lbl_804E73B8[0], M2C_FIELD(arg0, s32 *, 4));
            M2C_FIELD(arg0, s32 *, 4) = 0;
            M2C_FIELD(arg0, u8 *, 0) = 0;
            M2C_FIELD(arg0, u8 *, 1) = 0;
        }
        temp_r3 = MEMAllocFromAllocator(lbl_804E73B8[0], arg1 * 0x20);
        M2C_FIELD(arg0, s32 *, 4) = temp_r3;
        if (temp_r3 != 0) {
            M2C_FIELD(arg0, u8 *, 0) = arg1;
        }
    }
}

#pragma push
#pragma optimize_for_size on
void fn_803252F0(QuadBuf *arg0, u8 arg1) {
    extern const f32 lbl_803D8428[];
    extern const f32 lbl_803D842C[];
    extern s8 lbl_804E7390[];
    extern Quad32 lbl_804E7398[];
    Quad32 *def;
    f32 v0, v1, v2, v3, v4, v5, v6, v7;
    s32 i;
    struct { u32 value; } offset;

    if (arg0->unk4 != NULL && arg1 <= arg0->unk0) {
        if (lbl_804E7390[0] == 0) {
            def = lbl_804E7398;
            def->v[0].x = lbl_803D8428[0];
            def->v[0].y = lbl_803D8428[0];
            def->v[1].x = lbl_803D842C[0];
            def->v[1].y = lbl_803D8428[0];
            def->v[2].x = lbl_803D8428[0];
            def->v[2].y = lbl_803D842C[0];
            def->v[3].x = lbl_803D842C[0];
            def->v[3].y = lbl_803D842C[0];
            lbl_804E7390[0] = 1;
        }
        v7 = lbl_804E7398->v[0].x;
        v6 = lbl_804E7398->v[0].y;
        v5 = lbl_804E7398->v[1].x;
        v4 = lbl_804E7398->v[1].y;
        v3 = lbl_804E7398->v[2].x;
        v2 = lbl_804E7398->v[2].y;
        v1 = lbl_804E7398->v[3].x;
        v0 = lbl_804E7398->v[3].y;
        for (i = arg0->unk1, offset.value = i * 32; i < arg1; i++, offset.value += 32) {
            SetPair8032(&((Quad32 *)((u8 *)arg0->unk4 + offset.value))->v[0].x, v7, v6);
            SetPair8032(&((Quad32 *)((u8 *)arg0->unk4 + offset.value))->v[1].x, v5, v4);
            SetPair8032(&((Quad32 *)((u8 *)arg0->unk4 + offset.value))->v[2].x, v3, v2);
            SetPair8032(&((Quad32 *)((u8 *)arg0->unk4 + offset.value))->v[3].x, v1, v0);
        }
        arg0->unk1 = arg1;
    }
}
#pragma pop
#pragma optimization_level 4
#pragma optimization_level 4
#pragma optimization_level 4
#pragma optimize_for_size on
void fn_803253F0(QuadBuf *arg0, const Quad32 *arg1, s32 arg2) {
s32 i;
arg0->unk1=arg0->unk1<(u32)arg2?arg2:arg0->unk1;
for(i=0;i<arg2;i++){
Pair32 *d = &arg0->unk4[i].v[0];
d->x = arg1->v[0].x;
d->y = arg1->v[0].y;
d = &arg0->unk4[i].v[1];
d->x = arg1->v[1].x;
d->y = arg1->v[1].y;
d = &arg0->unk4[i].v[2];
d->x = arg1->v[2].x;
d->y = arg1->v[2].y;
d = &arg0->unk4[i].v[3];
d->x = arg1->v[3].x;
d->y = arg1->v[3].y;
arg1++;
}}
#pragma optimize_for_size reset
s32 fn_80325490(void *arg0, u8 arg1) {
    if (arg1 != 0xFF) {
        return 1;
    }
    if (arg0 != NULL && (M2C_FIELD(arg0, u32 *, 0) != 0xFFFFFFFF || M2C_FIELD(arg0, u32 *, 4) != 0xFFFFFFFF || M2C_FIELD(arg0, u32 *, 8) != 0xFFFFFFFF || M2C_FIELD(arg0, u32 *, 0xC) != 0xFFFFFFFF)) {
        return 1;
    }
    return 0;
}

void fn_80325500(void *arg0, void *arg1, u8 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg1, s32 *, 0);
    if (arg2 != 0xFF) {
        M2C_FIELD(arg0, u8 *, 3) = (M2C_FIELD(arg1, u8 *, 3) * arg2) / 255;
    }
}

void fn_80325540(s32 arg0, s32 arg1) {
    M2C_UNK GXSetVtxDesc(s32, s32);
    M2C_UNK GXClearVtxDesc();
    M2C_UNK GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
    s32 i;

    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    if (arg0 != 0) {
        GXSetVtxDesc(0xB, 1);
    }
    for (i = 0; i < arg1; i++) {
        GXSetVtxDesc(i + 0xD, 1);
    }
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    if (arg0 != 0) {
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    }
    for (i = 0; i < arg1; i++) {
        GXSetVtxAttrFmt(0, i + 0xD, 1, 4, 0);
    }
}

#pragma scheduling 7400
void fn_80325630(s32 a, s32 b, s32 arg2, s32 c, Color32 *colors) {
Color32 *arg4=colors;
Pair32 *arg0=(Pair32 *)a;
Pair32 *arg1=(Pair32 *)b;
M2C_UNK GXBegin(M2C_UNK,M2C_UNK,M2C_UNK);
s32 i;
GXBegin(0x80,0,4);
*(volatile f32 *)0xCC008000=arg0->x;
*(volatile f32 *)0xCC008000=arg0->y;
if(arg4) *(volatile u32 *)0xCC008000=arg4[0].word;
for(i=0;i<arg2;i++) {
*(volatile f32 *)0xCC008000=((Pair32 (*)[4])c)[i][0].x;
*(volatile f32 *)0xCC008000=((Pair32 (*)[4])c)[i][0].y;
}
{ f32 x=arg0->x+arg1->x, y=arg0->y;
*(volatile f32 *)0xCC008000=x;
*(volatile f32 *)0xCC008000=y;
}
if(arg4) *(volatile u32 *)0xCC008000=arg4[1].word;
for(i=0;i<arg2;i++) {
*(volatile f32 *)0xCC008000=((Pair32 (*)[4])c)[i][1].x;
*(volatile f32 *)0xCC008000=((Pair32 (*)[4])c)[i][1].y;
}
{ f32 x, y;
x=arg0->x; y=arg0->y;
x+=arg1->x;
*(volatile f32 *)0xCC008000=x;
*(volatile f32 *)0xCC008000=y+arg1->y;
}
if(arg4) *(volatile u32 *)0xCC008000=arg4[3].word;
for(i=0;i<arg2;i++) {
*(volatile f32 *)0xCC008000=((Pair32 (*)[4])c)[i][3].x;
*(volatile f32 *)0xCC008000=((Pair32 (*)[4])c)[i][3].y;
}
{ f32 x=arg0->x, y=arg0->y+arg1->y;
*(volatile f32 *)0xCC008000=x;
*(volatile f32 *)0xCC008000=y;
}
if(arg4) *(volatile u32 *)0xCC008000=arg4[2].word;
for(i=0;i<arg2;i++) {
*(volatile f32 *)0xCC008000=((Pair32 (*)[4])c)[i][2].x;
*(volatile f32 *)0xCC008000=((Pair32 (*)[4])c)[i][2].y;
}
}
#pragma scheduling reset

#pragma cplusplus on
extern "C" void fn_80325630(s32,s32,s32,s32,Color32 *);
void fn_80325630(s32,s32,s32,s32,Color32 *);
#pragma cplusplus off
void fn_80325B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Color32 *colors, u32 alpha) {
Color32 out[4];
Color32 tmp;
Color32 src;
s32 i;
Color32 *input;
Color32 *dst;
out[0].word=-1; out[1].word=-1; out[2].word=-1; out[3].word=-1;
if(colors != NULL) {
for(i=0, dst=out, input=colors;i<4;input++,i++,dst++) {
src.word=input->word;
tmp.word=src.word;
if(alpha != 255) tmp.channel.a = (src.channel.a * (s32)alpha) / 255;
dst->channel.r=tmp.channel.r;
dst->channel.g=tmp.channel.g;
dst->channel.b=tmp.channel.b;
dst->channel.a=tmp.channel.a;
}
}
fn_80325630(arg0,arg1,arg2,arg3,(Color32 *)(colors ? (u32)out : 0));
}

#pragma global_optimizer off
void fn_80325CD0(const u64 *arg0, const void *arg1, s32 *arg2) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    M2C_UNK GXClearVtxDesc();
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXBegin(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetLineWidth(M2C_UNK, M2C_UNK);
    M2C_UNK GXSetChanMatColor(M2C_UNK, s32 *);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumIndStages(M2C_UNK);
    M2C_UNK GXSetTevDirect(M2C_UNK);
    M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapModeTable(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetAlphaCompare(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTevStages(M2C_UNK);
    M2C_UNK fn_803169A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    sp8 = *arg2;
    GXSetChanMatColor(4, &sp8);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetNumIndStages(0);
    GXSetTevOrder(0, 0xFF, 0xFF, 4);
    GXSetTevOp(0, 4);
    GXSetTevDirect(0);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetAlphaCompare(7, 0, 0, 7, 0);
    fn_803169A0(1, 4, 5, 0xF);
    GXSetLineWidth(6, 0);
    GXBegin(0xB0, 0, 5);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0);
    temp_f3 = temp_f1 + M2C_FIELD(arg1, f32 *, 0);
    *(volatile f32 *)0xCC008000 = temp_f1;
    temp_f2 = M2C_FIELD(arg0, f32 *, 4);
    *(volatile f32 *)0xCC008000 = temp_f2;
    temp_f0 = temp_f2 + M2C_FIELD(arg1, f32 *, 4);
    *(volatile f32 *)0xCC008000 = temp_f3;
    *(volatile f32 *)0xCC008000 = temp_f2;
    *(volatile f32 *)0xCC008000 = temp_f3;
    *(volatile f32 *)0xCC008000 = temp_f0;
    *(volatile f32 *)0xCC008000 = temp_f1;
    *(volatile f32 *)0xCC008000 = temp_f0;
    *(volatile f32 *)0xCC008000 = temp_f1;
    *(volatile f32 *)0xCC008000 = temp_f2;
}
#pragma global_optimizer reset
void *fn_80325FB0(void *arg0) {
    M2C_UNK memset(void *, s32, s32);
    M2C_UNK fn_80345F00(void *);
    extern const f32 lbl_803D8438[];
    extern const f32 lbl_803D843C[];
    extern s32 lbl_80423E38[];

    M2C_FIELD(arg0, void **, 0) = lbl_80423E38;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_803D8438[0];
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_803D8438[0];
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_803D8438[0];
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_803D8438[0];
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_803D843C[0];
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_803D843C[0];
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_803D843C[0];
    memset((u8 *) arg0 + 0x50, 0, 1);
    fn_80345F00((u8 *) arg0 + 4);
    return arg0;
}

void *fn_80326030(void *arg0, s32 arg1) {
    void fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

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
void *fn_80326070(void *arg0, void *arg1, void *arg2) {
s32 MEMAllocFromAllocator(s32,s32);
int fn_803311B0();
extern u8 lbl_80423E68[];
void *end;
s32 offset;
u8 *entries;
s32 i;
void *value;
void *node;
void *insert;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,void**,0)=lbl_80423E68;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,0xC)=0;
M2C_FIELD(arg0,void**,0x10)=(u8*)arg0+0x10;
M2C_FIELD(arg0,void**,0x14)=(u8*)arg0+0x10;
M2C_FIELD(arg0,u8*,0x28)=0;
memcpy((u8*)arg0+0x18,(u8*)arg1+8,0x10);
entries=(u8*)arg1+0x1C;
for(i=0,offset=0;i<M2C_FIELD(arg1,u16*,0x18);offset+=0x10,i++) {
value=Lookup80326(arg2,(s32)(entries+offset));
if((s32)value!=0) {
node=(void*)MEMAllocFromAllocator(lbl_804E73B8[0],0xC);
if((s32)node!=0) {
insert=node;
if((s32)node!=0) { M2C_FIELD(node,s32*,0)=0; M2C_FIELD(node,s32*,4)=0; M2C_FIELD(node,void**,8)=value; }
fn_803311B0((u8*)arg0+0xC,&end,(end=(u8*)arg0+0x10,insert));
}
}
}
return arg0;
}
#pragma opt_lifetimes reset
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_lifetimes off
void *fn_80326180(struct { void *vtbl; u8 pad[8]; u32 size; void *head; } *arg0, s32 arg1) {
    extern u8 lbl_80423E68[];
    void fn_8000D810();
    M2C_UNK fn_803310D0(void *, s32);
    M2C_UNK MEMFreeToAllocator(s32, s32);
    struct It { void *p; } it, end, pos;
    void *cur;

    if (arg0) {
        arg0->vtbl = lbl_80423E68;
        it.p = arg0->head;
        end.p = &arg0->head;
        while (it.p != end.p) {
            cur = it.p;
            it.p = M2C_FIELD(it.p, void **, 0);
            pos.p = cur;
            fn_80331160(&arg0->size, &pos.p);
            MEMFreeToAllocator(lbl_804E73B8[0], (s32) cur);
        }
        if (&arg0->size) {
            fn_803310D0(&arg0->size, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma opt_lifetimes reset

#pragma push
#pragma opt_strength_reduction off
#pragma cplusplus on
extern "C" void *fn_80326230(void *arg0, s32 arg1) {
    struct It { void *p; } it, end, pos;
    u8 *cur;
    DtorObj8032 *obj;

    if (arg0) {
        it.p = M2C_FIELD(arg0, void **, 4);
        end.p = (u8 *) arg0 + 4;
        while (it.p != end.p) {
            cur = (u8 *) it.p;
            it.p = M2C_FIELD(it.p, void **, 0);
            pos.p = cur;
            fn_80331160(arg0, &pos.p);
            if (cur[0x24] == 0) {
                obj = (DtorObj8032 *) (cur - 4);
                obj->~DtorObj8032();
                MEMFreeToAllocator(lbl_804E73B8[0], (s32) obj);
            }
        }
        if (arg0) {
            fn_803310D0(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off
void fn_80326300(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = arg0 + 4;
    fn_803311B0(arg0, &sp8, arg1 + 4);
}

#pragma cplusplus off
void *fn_80326340(struct { u32 size; void *head; } *arg0, s32 arg1) {
    struct It { void *p; } it, end;
    u8 *obj;

    it.p = arg0->head;
    end.p = &arg0->head;
    while (it.p != end.p) {
        obj = (u8 *) it.p - 4;
        if (fn_80325120(obj + 0x18, arg1) != 0) {
            return obj;
        }
        it.p = M2C_FIELD(it.p, void **, 0);
    }
    return NULL;
}

#pragma inline_depth(3)
#pragma push
#pragma cplusplus on
#pragma opt_lifetimes off
extern "C" void fn_803263C0(void *arg0,s32 arg1) {
 ListIter8032 a(0), b(0), c(0);
 u8 *end1,*end2,*end3;
 Type80326 *wanted=lbl_804E73D0;
 u8 *self=(u8*)arg0;
 u8 *obj;
 Type80326 *wanted2;
 s32 value=arg1;
 SetTree80326(self,value,wanted);
 end1=self+0x14;
 wanted2=lbl_804E73D0;
 for(a=ListIter8032(M2C_FIELD(self,void**,0x14));a!=ListIter8032(end1);a++) {
 obj=(u8*)a.node-4;
 SetTree80326(obj,value,wanted2);
 end2=obj+0x14;
 for(b=ListIter8032(M2C_FIELD(obj,void**,0x14));b!=ListIter8032(end2);b++) {
 obj=(u8*)b.node-4;
 SetTree80326(obj,value,wanted2);
 end3=obj+0x14;
 for(c=ListIter8032(M2C_FIELD(obj,void**,0x14));c!=ListIter8032(end3);c++) fn_803263C0((u8*)c.node-4,value);
 }
 }
}
#pragma pop

#pragma cplusplus off
void fn_80326560(struct { u8 *vtbl; s32 unk4; void *next; void *prev; s32 unk10; s32 unk14; f32 unk18; f32 unk1C; u8 unk20; } *arg0) {
    extern const f32 lbl_803D8440[];
    extern u8 lbl_80423E90[];
    void *p;

    p = &arg0->next;
    arg0->unk4 = 0;
    arg0->vtbl = lbl_80423E90;
    arg0->next = p;
    arg0->prev = p;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = lbl_803D8440[0];
    arg0->unk1C = lbl_803D8440[0];
    arg0->unk20 = 0;
}

#pragma cplusplus on
extern "C" void *fn_80326230(void *, s32);
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void *fn_803265A0(void *arg0, s32 arg1) {
    extern u8 lbl_80423E90[];
    struct It { void *p; } it, end;
    void *current;
    void *sp8;
    DtorObj8032 *child;
    DtorObj8032 *first;
    if ((s32)arg0 != 0) {
        M2C_FIELD(arg0,void **,0) = lbl_80423E90;
        if (M2C_FIELD(arg0,s32 *,0x14) != 0) {
            fn_80326230(M2C_FIELD(arg0,void **,0x14), -1);
            MEMFreeToAllocator(lbl_804E73B8[0], M2C_FIELD(arg0,s32 *,0x14));
        }
        first = M2C_FIELD(arg0,DtorObj8032 **,0x10);
        if ((s32)first != 0 && M2C_FIELD(first,u8 *,0xD0) == 0) {
            first->~DtorObj8032();
            MEMFreeToAllocator(lbl_804E73B8[0], M2C_FIELD(arg0,s32 *,0x10));
        }
        it.p = M2C_FIELD(arg0,void **,8);
        end.p = (char *)arg0 + 8;
        while (it.p != end.p) {
            current = it.p;
            it.p = *(void **)it.p;
            sp8 = current;
            fn_80331160((void *)((s32)arg0 + 4), &sp8);
            child = (DtorObj8032 *)((char *)current - 4);
            child->~DtorObj8032();
            MEMFreeToAllocator(lbl_804E73B8[0], (s32)child);
        }
        if ((s32)arg0 + 4 != 0) fn_803310D0((char *)arg0 + 4,0);
        if (arg1 > 0) fn_8000D810(arg0);
    }
    return arg0;
}

#pragma global_optimizer reset
#pragma cplusplus off
#pragma global_optimizer on
#pragma dont_inline on
#pragma scheduling 750
#pragma opt_dead_assignments off
s32 fn_803266D0(void *arg0, void *arg1, s32 arg2) {
 void *fn_80326E60(u32,void*,Resource80326*);
 void fn_8032A530(u8*,u8*);
 Resource80326 res;
 void *parent, *last;
 s32 group, depth;
 u8 *block;
 s32 i;
 void *node, *p;
 s32 tag;
 tag=0x524C5954;
 if(!fn_803251B0(arg1,tag))return 0;
 res.a=0;res.b=0;res.c=0;res.d=arg2;
 parent=0;last=0;group=0;depth=0;i=0;
 block=(u8*)arg1+M2C_FIELD(arg1,u16*,0xC);
 for(;i<M2C_FIELD(arg1,u16*,0xE);i++,block+=M2C_FIELD(block,u32*,4)){
 tag=*(s32*)block;
 switch(tag){
 case 'lyt1':
 M2C_FIELD(arg0,u8*,0x20)=M2C_FIELD(block,u8*,8)!=0;
 M2C_FIELD(arg0,f32*,0x18)=M2C_FIELD(block,f32*,0xC);
 M2C_FIELD(arg0,f32*,0x1C)=M2C_FIELD(block,f32*,0x10);break;
 case 'txl1':res.a=(u32)block;break;
 case 'fnl1':res.b=(u32)block;break;
 case 'mat1':res.c=(u32)block;break;
 case 'wnd1':case 'txt1':case 'pic1':case 'pan1':case 'bnd1':
 node=fn_80326E60(tag,block,&res);
 if(node){if(!M2C_FIELD(arg0,void**,0x10))M2C_FIELD(arg0,void**,0x10)=node;
 if(parent)fn_8032A530((u8*)parent,(u8*)node);last=node;}break;
 case 'pas1':parent=last;break;
 case 'pae1':last=parent;parent=M2C_FIELD(parent,void**,0xC);break;
 case 'grp1':
 if(!group){
 group=1;p=(void*)MEMAllocFromAllocator(lbl_804E73B8[0],12);
 if(p){if(p){
 M2C_FIELD(p,void**,4)=0;M2C_FIELD(p,void**,8)=0;M2C_FIELD(p,u32*,0)=0;
 M2C_FIELD(p,void**,4)=(u8*)p+4;M2C_FIELD(p,void**,8)=(u8*)p+4;
 }}else p=0;
 M2C_FIELD(arg0,void**,0x14)=p;
 }else if(M2C_FIELD(arg0,void**,0x14)&&depth==1){
 void *allocated;
 node=M2C_FIELD(arg0,void**,0x10);allocated=(void*)MEMAllocFromAllocator(lbl_804E73B8[0],44);
 if(allocated){p=allocated;if(p)p=fn_80326070(p,block,node);}else p=0;
 if(p)fn_80326300(M2C_FIELD(arg0,s32*,0x14),(s32)p);
 }break;
 case 'grs1':depth++;break;
 case 'gre1':depth--;break;
 }}
 return 1;
}
#pragma opt_dead_assignments reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma global_optimizer off
#pragma global_optimizer reset
#pragma cplusplus off

#pragma dont_inline on
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void *fn_803269E0(s32 arg0, void *arg1, s32 arg2) {
 s32 fn_80325180(void*);
 s32 MEMAllocFromAllocator(s32,s32);
 void *fn_80324320(void*);

 s32 pos; void *obj; u8 *header=(u8*)arg1; void *block; void *result; s32 i; void *mem; u32 magic;
 if(!fn_80325180(header)) return NULL;
 result=NULL; i=0; block=header+M2C_FIELD(header,u16*,12);
 for(;i<M2C_FIELD(header,u16*,14);i++) {
 if(M2C_FIELD(block,u32*,0)==0x70616931) {
 magic=M2C_FIELD(header,u32*,0);
 if(magic==0x524C414E || magic==0x524C5041 || magic==0x524C5649 || magic==0x524C5643 || magic==0x524C4D43 || magic==0x524C5453 || magic==0x524C5450) {
 mem=(void*)MEMAllocFromAllocator(lbl_804E73B8[0],32);
 if((s32)mem!=0) { obj=mem; if((s32)obj!=0) obj=fn_80324320(obj); } else obj=NULL;
 if((s32)obj!=0) {
 ((Anim803269*)obj)->set(block,arg2);
 result=obj;
 }
 }
 if((s32)result!=0) { pos=arg0+8; ((int(*)(s32,s32*,void*))fn_803311B0)(arg0+4,&pos,(u8*)result+4); }
 }
 block=(u8*)block+M2C_FIELD(block,u32*,4);
 }
 return result;
}
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80326B30(void *arg0, s32 arg1) {
    VObj80326 *child;

    child = M2C_FIELD(arg0, VObj80326 **, 0x10);
    if (child != NULL) {
        child->s15(arg1, 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80326B60(void *arg0, s32 arg1) {
    VObj80326 *child;

    child = M2C_FIELD(arg0, VObj80326 **, 0x10);
    if (child != NULL) {
        child->s16(arg1, 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80326B90(VObj80326 *arg0) {
    arg0->s4(0);
}

#pragma cplusplus on
extern "C" void fn_80326BB0(void *arg0, s32 arg1, s32 arg2) {
    VObj80326 *child;

    child = M2C_FIELD(arg0, VObj80326 **, 0x10);
    if (child != NULL) {
        child->s20(arg1, arg2, 1);
    }
}

#pragma cplusplus on
extern "C" void fn_80326BE0(void *arg0) {
    VObj80326 *child;

    child = M2C_FIELD(arg0, VObj80326 **, 0x10);
    if (child != NULL) {
        child->s2();
    }
}

#pragma cplusplus on
extern "C" void fn_80326C00(void *arg0) {
    VObj80326 *child;

    child = M2C_FIELD(arg0, VObj80326 **, 0x10);
    if (child != NULL) {
        child->s3();
    }
}

#pragma cplusplus on
extern "C" void fn_80326C20(void *arg0) {
    VObj80326 *child;

    child = M2C_FIELD(arg0, VObj80326 **, 0x10);
    if (child != NULL) {
        child->s5();
    }
}

extern "C" void fn_80326C40(void *arg0, const void *arg1) {
    extern const f32 lbl_803D8440[];
    extern const f32 lbl_803D8444[];

    if (M2C_FIELD(arg1, u8 *, 0x20) == 1) {
        f32 nw;
        f32 y0;
        f32 w;
        f32 k;
        f32 nh;
        f32 h;
        f32 x1;

        h = M2C_FIELD(arg1, f32 *, 0x1C);
        w = M2C_FIELD(arg1, f32 *, 0x18);
        k = lbl_803D8444[0];
        nh = -h;
        nw = -w;
        x1 = w * k;
        nh *= k;
        y0 = h * k;
        nw *= k;
        M2C_FIELD(arg0, f32 *, 8) = x1;
        M2C_FIELD(arg0, f32 *, 4) = y0;
        M2C_FIELD(arg0, f32 *, 0) = nw;
        M2C_FIELD(arg0, f32 *, 0xC) = nh;
    } else {
        f32 zero;
        f32 w;
        f32 h;

        zero = lbl_803D8440[0];
        h = M2C_FIELD(arg1, f32 *, 0x1C);
        w = M2C_FIELD(arg1, f32 *, 0x18);
        M2C_FIELD(arg0, f32 *, 0) = zero;
        M2C_FIELD(arg0, f32 *, 4) = zero;
        M2C_FIELD(arg0, f32 *, 8) = w;
        M2C_FIELD(arg0, f32 *, 0xC) = h;
    }
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80326CB0(void *arg0, s32 arg1) {
 s32 value=arg1;
 u8 *a, *b, *c;
 u8 *end1, *end2, *end3;
 u8 *obj = M2C_FIELD(arg0, u8 **, 0x10);
 Type80326 *wanted=lbl_804E73D0;
 SetTree80326(obj,value,wanted);
 end1=obj+0x14;
 wanted=lbl_804E73D0;
 for (a=M2C_FIELD(obj,u8 **,0x14); a!=end1; a=*(u8 **)a) {
  obj=a-4;
  SetTree80326(obj,value,wanted);
  end2=obj+0x14;
  for (b=M2C_FIELD(obj,u8 **,0x14); b!=end2; b=*(u8 **)b) {
   obj=b-4;
   SetTree80326(obj,value,wanted);
   end3=obj+0x14;
   for(c=M2C_FIELD(obj,u8 **,0x14); c!=end3; c=*(u8 **)c)
    fn_803263C0(c-4,value);
  }
 }
}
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
extern "C" void *fn_80326E60(u32 tag, void *arg1, Resource80326 *arg2) {
void *p;
switch(tag) {
case 0x70616E31: p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xD4); if(p){if(p)p=fn_8032A2D0(p,arg1);return p;}return 0;
case 0x70696331: { Resource80326 copy; u32 a,b,c,d; d=arg2->d;c=arg2->c;b=arg2->b;a=arg2->a; M2C_FIELD(&copy,u32*,0)=a;M2C_FIELD(&copy,u32*,4)=b;M2C_FIELD(&copy,u32*,8)=c;M2C_FIELD(&copy,u32*,0xC)=d; p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xEC); if(p){if(p)p=fn_8032B2C0(p,arg1,&copy);return p;}return 0;}
case 0x74787431: { Resource80326 copy; u32 a,b,c,d; d=arg2->d;c=arg2->c;b=arg2->b;a=arg2->a; M2C_FIELD(&copy,u32*,0)=a;M2C_FIELD(&copy,u32*,4)=b;M2C_FIELD(&copy,u32*,8)=c;M2C_FIELD(&copy,u32*,0xC)=d; p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0x100); if(p){if(p)p=fn_8032B880(p,arg1,&copy);return p;}return 0;}
case 0x776E6431: { Resource80326 copy; u32 a,b,c,d; d=arg2->d;c=arg2->c;b=arg2->b;a=arg2->a; M2C_FIELD(&copy,u32*,0)=a;M2C_FIELD(&copy,u32*,4)=b;M2C_FIELD(&copy,u32*,8)=c;M2C_FIELD(&copy,u32*,0xC)=d; p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0x104); if(p){if(p)p=fn_8032CCD0(p,arg1,&copy);return p;}return 0;}
case 0x626E6431: { Resource80326 copy; u32 a,b,c,d; d=arg2->d;c=arg2->c;b=arg2->b;a=arg2->a; M2C_FIELD(&copy,u32*,0)=a;M2C_FIELD(&copy,u32*,4)=b;M2C_FIELD(&copy,u32*,8)=c;M2C_FIELD(&copy,u32*,0xC)=d; p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xD4); if(p){if(p)p=fn_80324FA0(p,arg1,&copy);return p;}return 0;}
}
return 0;
}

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
extern "C" void fn_80327060(f32 *out, const Transform32 *in) {
f32 fn_8032F250(f32);
f32 fn_8032F1D0(f32);
Pair32 origin;
f32 c,s;
f32 angle;
origin.x=lbl_803D8448[4];
origin.y=lbl_803D8448[4];
angle=in->angle;
c=fn_8032F250(lbl_803D8448[5]*angle);
angle=in->angle;
s=fn_8032F1D0(lbl_803D8448[5]*angle);
{
f32 z,d,e,a,b;
z=lbl_803D8448[6];
d=s*in->sx; a=c*in->sx; b=-s*in->sy; e=c*in->sy;
out[0]=a;out[1]=b;out[2]=z;
out[4]=d;out[5]=e;out[6]=z;
out[3]=b*-origin.y+(in->x+origin.x+a*-origin.x);
out[7]=e*-origin.y+(in->y+origin.y+d*-origin.x);
out[8]=z;out[9]=z;out[10]=lbl_803D8448[7];out[11]=z;
}
}
#pragma pop
#pragma cplusplus off
#pragma cplusplus reset
extern "C" void GXSetIndTexMtx(s32,f32 *,s8);
extern "C" void fn_80327180(s32 arg0, const f32 *in) {
 const f32 *constants=lbl_803D8448;
 f32 out[6];
 f32 v0,v1,v2,v3,v4,v5;
 f32 a0,a1,a2,a3,a4,a5;
 s8 scale=0;
 v0=in[0];
v1=in[1];
v2=in[2];
v3=in[3];
v4=in[4];
v5=in[5];
 a0=__fabsf(v0);
a1=__fabsf(v1);
a2=__fabsf(v2);
a3=__fabsf(v3);
a4=__fabsf(v4);
a5=__fabsf(v5);
 if(a0>=constants[7] || a1>=constants[7] || a2>=constants[7] || a3>=constants[7] || a4>=constants[7] || a5>=constants[7]) {
 do {if(scale>=46) break;v0*=constants[4];
v1*=constants[4];
v2*=constants[4];
v3*=constants[4];
v4*=constants[4];
v5*=constants[4];
a0*=constants[4];
a1*=constants[4];
a2*=constants[4];
a3*=constants[4];
a4*=constants[4];
a5*=constants[4];scale++;} while(a0>=constants[7] || a1>=constants[7] || a2>=constants[7] || a3>=constants[7] || a4>=constants[7] || a5>=constants[7]);
 } else if(a0<constants[4] && a1<constants[4] && a2<constants[4] && a3<constants[4] && a4<constants[4] && a5<constants[4]) {
 do {v0*=constants[8];
v1*=constants[8];
v2*=constants[8];
v3*=constants[8];
v4*=constants[8];
v5*=constants[8];
a0*=constants[8];
a1*=constants[8];
a2*=constants[8];
a3*=constants[8];
a4*=constants[8];
a5*=constants[8];scale--;} while((a0<constants[4] && a1<constants[4] && a2<constants[4] && a3<constants[4] && a4<constants[4] && a5<constants[4]) && scale>-17);
 }
 out[0]=v0;
out[1]=v1;
out[2]=v2;
out[3]=v3;
out[4]=v4;
out[5]=v5;
 GXSetIndTexMtx(arg0,out,scale);
}

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_80327390(s32 *arg0) {
    *arg0 = -1;
}

#pragma cplusplus on
#pragma push
#pragma opt_lifetimes on
extern "C" void *fn_803273A0(BitObj *arg0, u8 *arg1, u8 *arg2) {
    u8 nu, nt, nj, nrec;
    u8 nlayer, ntrans;
    u8 *p;
    u32 off;
    u8 *tsrc;
    u8 *rsrc;
    u32 cur;
    u8 b12, b23, b24, b25, b27;
    u32 njr, ntr, nur;
    u8 *q;
    u8 *d2;
    u8 *s2;
    u32 i;
    u8 ii;
    u32 v4c, v50;
    u32 flags;
    VFn8032 fn;
    void *res;
    u8 tmpl[16];

    M2C_FIELD(arg0, void **, 0) = (void *) lbl_80423F20;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, void **, 0x1C) = (u8 *) arg0 + 0x1C;
    M2C_FIELD(arg0, void **, 0x20) = (u8 *) arg0 + 0x1C;
    fn_80215630((u8 *) arg0 + 0x3C, (void *) fn_80327390, (void *) fn_803250B0, 4, 4);

    v50 = M2C_FIELD(arg0, u32 *, 0x50) & 0x1F;
    v4c = M2C_FIELD(arg0, u32 *, 0x4C) & 0x1F;
    M2C_FIELD(arg0, s16 *, 0x24) = ((const s16 *) lbl_803D8448)[0];
    M2C_FIELD(arg0, s16 *, 0x26) = ((const s16 *) lbl_803D8448)[1];
    M2C_FIELD(arg0, s16 *, 0x28) = ((const s16 *) lbl_803D8448)[2];
    M2C_FIELD(arg0, s16 *, 0x2A) = ((const s16 *) lbl_803D8448)[3];
    M2C_FIELD(arg0, s16 *, 0x2C) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x2E) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x30) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x32) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x34) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x36) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x38) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x3A) = 0xFF;
    M2C_FIELD(arg0, u32 *, 0x4C) = v4c;
    M2C_FIELD(arg0, u32 *, 0x50) = v50;
    M2C_FIELD(arg0, u8 *, 0x54) = 0;
    M2C_FIELD(arg0, u8 **, 0x58) = 0;

    fn_8021C474((u8 *) arg0 + 4, arg1, 0x14);

    M2C_FIELD(arg0, s16 *, 0x24) = M2C_FIELD(arg1, s16 *, 0x14);
    M2C_FIELD(arg0, s16 *, 0x26) = M2C_FIELD(arg1, s16 *, 0x16);
    M2C_FIELD(arg0, s16 *, 0x28) = M2C_FIELD(arg1, s16 *, 0x18);
    M2C_FIELD(arg0, s16 *, 0x2A) = M2C_FIELD(arg1, s16 *, 0x1A);
    M2C_FIELD(arg0, s16 *, 0x2C) = M2C_FIELD(arg1, s16 *, 0x1C);
    M2C_FIELD(arg0, s16 *, 0x2E) = M2C_FIELD(arg1, s16 *, 0x1E);
    M2C_FIELD(arg0, s16 *, 0x30) = M2C_FIELD(arg1, s16 *, 0x20);
    M2C_FIELD(arg0, s16 *, 0x32) = M2C_FIELD(arg1, s16 *, 0x22);
    M2C_FIELD(arg0, s16 *, 0x34) = M2C_FIELD(arg1, s16 *, 0x24);
    M2C_FIELD(arg0, s16 *, 0x36) = M2C_FIELD(arg1, s16 *, 0x26);
    M2C_FIELD(arg0, s16 *, 0x38) = M2C_FIELD(arg1, s16 *, 0x28);
    M2C_FIELD(arg0, s16 *, 0x3A) = M2C_FIELD(arg1, s16 *, 0x2A);
    M2C_FIELD(arg0, s32 *, 0x3C) = M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x48) = M2C_FIELD(arg1, s32 *, 0x38);

    flags = M2C_FIELD(arg1, u32 *, 0x3C);
    off = ((flags * 4) & 0x3C) + 0x40;
    tsrc = arg1 + off;
    off += ((flags >> 4) & 0xF) * 0x14;
    rsrc = arg1 + off;
    off += (flags >> 6) & 0x3C;

    nlayer = 8;
    if ((flags & 0xF) <= 8) nlayer = flags & 0xF;
    ntrans = 0xA;
    if (((flags >> 4) & 0xF) <= 0xA) ntrans = (flags >> 4) & 0xF;
    nrec = 8;
    if (((flags >> 8) & 0xF) <= 8) nrec = (flags >> 8) & 0xF;

    njr = (flags >> 13) & 3;
    b12 = (flags >> 12) & 1;
    b23 = (flags >> 23) & 1;
    nj = 3;
    b25 = ((flags >> 25) & 1) != 0;
    b24 = (flags >> 24) & 1;
    b27 = ((flags >> 27) & 1) != 0;
    if (njr <= 3) nj = njr;
    ntr = (flags >> 15) & 7;
    nt = 4;
    if (ntr <= 4) nt = ntr;
    nur = (flags >> 18) & 0x1F;
    nu = 0x10;
    if (nur <= 0x10) nu = nur;

    fn_803285E0(arg0, nlayer, ntrans, nrec, nu, b12, nt, nj, b25, b27, b23, b24);

    if (M2C_FIELD(arg0, u8 **, 0x58) != 0) {
        if (nlayer != 0) {
            p = M2C_FIELD(arg0, u8 **, 0x58) + arg0->unk50_0 * 0x20;
            for (u32 i = arg0->unk50_0; i < nlayer; i++) {
                memset(p, 0, 0x20);
                p += 0x20;
            }
            arg0->unk50_0 = nlayer;
        }
        if (nlayer != 0) {
            u8 *prov = M2C_FIELD(arg2, u8 **, 0) + 0xC;
            for (ii = 0; ii < arg0->unk50_0; ii++) {
                u8 *obj = M2C_FIELD(arg2, u8 **, 0xC);
                u8 *vt = M2C_FIELD(obj, u8 **, 0);
                u32 idx = M2C_FIELD(arg1 + 0x40, u16 *, ii * 4);
                fn = M2C_FIELD(vt, VFn8032 *, 0xC);
                res = fn(obj, 0x74696D67, prov + M2C_FIELD(prov, u32 *, idx * 8), 0);
                fn_80325E70(M2C_FIELD(arg0, u8 **, 0x58) + ((u32) ii << 5), (s32) res, 0);
                fn_803150E0(M2C_FIELD(arg0, u8 **, 0x58) + ((u32) ii << 5), M2C_FIELD(arg1 + 0x40, u8 *, ii * 4 + 2), M2C_FIELD(arg1 + 0x40, u8 *, ii * 4 + 3));
            }
        }
        if (ntrans != 0) {
            Transform32 *sd = (Transform32 *) tsrc;
            Transform32 *dd = (Transform32 *) (M2C_FIELD(arg0, u8 **, 0x58) + arg0->unk4C_0 * 0x20);
            for (u32 i = 0; i < ntrans; i++) {
                dd[i].x = sd[i].x;
                dd[i].y = sd[i].y;
                dd[i].angle = sd[i].angle;
                dd[i].sx = sd[i].sx;
                dd[i].sy = sd[i].sy;
            }
        }
        p = M2C_FIELD(arg0, u8 **, 0x58) + (((u32) (M2C_FIELD(arg0, u32 *, 0x4C) >> 24) & 0xF) * 0x14) + ((M2C_FIELD(arg0, u32 *, 0x4C) >> 23) & 0x1E0);
        if (nrec != 0) {
            q = p + arg0->unk50_8 * 4;
            for (u32 i = arg0->unk50_8; i < nrec; i++) {
                q[0] = 1; q[1] = 4; q[2] = 60; q[3] = 0;
                q += 4;
            }
            arg0->unk50_8 = nrec;
        }
        {
            s2 = rsrc;
            d2 = p;
            for (u32 i = 0; i < arg0->unk50_8; i++) {
                d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
                s2 += 4; d2 += 4;
            }
        }
        if (b25 != 0) {
            u32 v = M2C_FIELD(arg0, u32 *, 0x4C);
            s2 = arg1 + off;
            d2 = M2C_FIELD(arg0, u8 **, 0x58) + (((v >> 24) & 0xF) * 0x14) + ((v >> 18) & 0x3C) + ((v >> 23) & 0x1E0);
            d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
            off += 4;
        }
        if (b27 != 0) {
            u32 v = M2C_FIELD(arg0, u32 *, 0x4C);
            s2 = arg1 + off;
            d2 = M2C_FIELD(arg0, u8 **, 0x58) + (((v >> 24) & 0xF) * 0x14) + ((v >> 18) & 0x3C) + ((v >> 23) & 0x1E0) + ((v >> 6) & 4);
            d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
            off += 4;
        }
        if (b12 != 0) {
            u32 v = M2C_FIELD(arg0, u32 *, 0x4C);
            s2 = arg1 + off;
            d2 = M2C_FIELD(arg0, u8 **, 0x58) + (((v >> 24) & 0xF) * 0x14) + ((v >> 18) & 0x3C) + ((v >> 23) & 0x1E0) + ((v >> 6) & 4) + ((v >> 5) & 4);
            d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
            off += 4;
        }
        if (nj != 0) {
            u32 v = M2C_FIELD(arg0, u32 *, 0x4C);
            s2 = arg1 + off;
            d2 = M2C_FIELD(arg0, u8 **, 0x58) + ((v >> 13) & 0x1C) + ((v >> 3) & 4)
                + (((v >> 12) & 4) + ((v >> 5) & 4) + (((v >> 4) & 4) + ((v >> 6) & 4)))
                + (((v >> 24) & 0xF) * 0x14 + (((v >> 18) & 0x3C) + ((v >> 23) & 0x1E0)));
            for (u32 i = 0; i < nj; i++) {
                M2C_FIELD(d2, u32 *, 0) = M2C_FIELD(s2, u32 *, 0);
                M2C_FIELD(d2, u32 *, 4) = M2C_FIELD(s2, u32 *, 4);
                M2C_FIELD(d2, f32 *, 8) = M2C_FIELD(s2, f32 *, 8);
                M2C_FIELD(d2, u32 *, 0xC) = M2C_FIELD(s2, u32 *, 0xC);
                M2C_FIELD(d2, u32 *, 0x10) = M2C_FIELD(s2, u32 *, 0x10);
                s2 += 0x14;
                d2 += 0x14;
            }
        }
        off += njr * 0x14;
        if (nt != 0) {
            u32 v = M2C_FIELD(arg0, u32 *, 0x4C);
            u8 *base = M2C_FIELD(arg0, u8 **, 0x58) + (((v >> 24) & 0xF) * 0x14) + ((v >> 18) & 0x3C) + ((v >> 23) & 0x1E0)
                + (((v >> 12) & 4) + ((v >> 5) & 4) + (((v >> 4) & 4) + ((v >> 6) & 4))) + ((v >> 3) & 4);
            cur = (M2C_FIELD(arg0, u32 *, 0x50) >> 15) & 7;
            q = base + cur * 4;
            for (u32 i = cur; i < nt; i++) {
                q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0;
                q += 4;
            }
            M2C_FIELD(arg0, u32 *, 0x50) = (M2C_FIELD(arg0, u32 *, 0x50) & ~0x38000U) | ((nt << 15) & 0x38000U);
            s2 = arg1 + off;
            d2 = base;
            for (u32 i = 0; i < nt; i++) {
                d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
                s2 += 4; d2 += 4;
            }
        }
        off += ntr * 4;
        if (nu != 0) {
            u32 v = M2C_FIELD(arg0, u32 *, 0x4C);
            u8 *base = M2C_FIELD(arg0, u8 **, 0x58) + (((((v >> 24) & 0xF) + ((v >> 13) & 3)) * 0x14) + ((v >> 18) & 0x3C) + ((v >> 23) & 0x1E0)
                + (((v >> 12) & 4) + ((v >> 5) & 4) + (((v >> 4) & 4) + ((v >> 6) & 4))) + ((v >> 13) & 0x1C) + ((v >> 3) & 4));
            tmpl[0] = 0xFF; tmpl[1] = 4; tmpl[2] = 0xFF; tmpl[3] = 0;
            tmpl[4] = 0xFF; tmpl[5] = 0xAF; tmpl[6] = 0; tmpl[7] = 0x61;
            tmpl[8] = 0x77; tmpl[9] = 0x57; tmpl[10] = 0; tmpl[11] = 0x81;
            tmpl[12] = 0; tmpl[13] = 0; tmpl[14] = 0; tmpl[15] = 0;
            cur = (M2C_FIELD(arg0, u32 *, 0x50) >> 9) & 0x1F;
            q = base + cur * 0x10;
            for (u32 i = cur; i < nu; i++) {
                q[0] = tmpl[0]; q[1] = tmpl[1]; q[2] = tmpl[2]; q[3] = tmpl[3];
                M2C_FIELD(q, u32 *, 4) = M2C_FIELD(tmpl, u32 *, 4);
                M2C_FIELD(q, u32 *, 8) = M2C_FIELD(tmpl, u32 *, 8);
                q[0xC] = tmpl[0xC]; q[0xD] = tmpl[0xD]; q[0xE] = tmpl[0xE]; q[0xF] = tmpl[0xF];
                q += 0x10;
            }
            M2C_FIELD(arg0, u32 *, 0x50) = (M2C_FIELD(arg0, u32 *, 0x50) & ~0x3E00U) | ((nu << 9) & 0x3E00U);
            s2 = arg1 + off;
            d2 = base;
            for (u32 i = 0; i < nu; i++) {
                M2C_FIELD(d2, u8 *, 0) = M2C_FIELD(s2, u8 *, 0);
                M2C_FIELD(d2, u8 *, 1) = M2C_FIELD(s2, u8 *, 1);
                M2C_FIELD(d2, u8 *, 2) = M2C_FIELD(s2, u8 *, 2);
                M2C_FIELD(d2, u8 *, 3) = M2C_FIELD(s2, u8 *, 3);
                M2C_FIELD(d2, u32 *, 4) = M2C_FIELD(s2, u32 *, 4);
                M2C_FIELD(d2, u32 *, 8) = M2C_FIELD(s2, u32 *, 8);
                M2C_FIELD(d2, u8 *, 0xC) = M2C_FIELD(s2, u8 *, 0xC);
                M2C_FIELD(d2, u8 *, 0xD) = M2C_FIELD(s2, u8 *, 0xD);
                M2C_FIELD(d2, u8 *, 0xE) = M2C_FIELD(s2, u8 *, 0xE);
                M2C_FIELD(d2, u8 *, 0xF) = M2C_FIELD(s2, u8 *, 0xF);
                s2 += 0x10;
                d2 += 0x10;
            }
        }
        off += nur * 0x10;
        if (b23 != 0) {
            u32 v = M2C_FIELD(arg0, u32 *, 0x4C);
            s2 = arg1 + off;
            d2 = M2C_FIELD(arg0, u8 **, 0x58) + (((v >> 24) & 0xF) * 0x14) + ((v >> 18) & 0x3C) + ((v >> 23) & 0x1E0)
                + (((v >> 12) & 4) + (((v >> 4) & 4) + ((v >> 6) & 4)) + ((v >> 5) & 4));
            d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
            off += 4;
        }
        if (b24 != 0) {
            u32 v = M2C_FIELD(arg0, u32 *, 0x4C);
            s2 = arg1 + off;
            d2 = M2C_FIELD(arg0, u8 **, 0x58) + (((v >> 24) & 0xF) * 0x14) + ((v >> 18) & 0x3C) + ((v >> 23) & 0x1E0)
                + (((v >> 4) & 4) + (((v >> 6) & 4) + ((v >> 12) & 4)) + ((v >> 5) & 4));
            d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
            off += 4;
        }
    }
    return arg0;
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_80328530(void *arg0, s32 arg1) {
    s32 temp_r4;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_80423F20;
        ((VDtor80328 *) arg0)->s4();
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x58);
        if (temp_r4 != 0) {
            MEMFreeToAllocator(lbl_804E73B8[0], temp_r4);
            M2C_FIELD(arg0, s32 *, 0x58) = 0;
        }
        fn_80215728((u8 *) arg0 + 0x3C, fn_803250B0, 4, 4);
        if ((u8 *) arg0 + 0x18 != NULL) {
            fn_803310D0((u8 *) arg0 + 0x18, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

extern const f32 lbl_803D8464[];
#pragma opt_lifetimes off
extern "C" void fn_803285E0(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u8 arg_sp8, u8 arg_spC, u8 arg_sp10, u8 arg_sp14) {
    extern const f32 lbl_803D8460[];
    extern const f32 lbl_803D8464[];
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 temp_r3;
    u8 *temp_r4_2;
    u8 *temp_r4_4;
    s32 temp_r5;
    s32 temp_r5_4;
    s32 temp_r5_6;
    s32 temp_r6;
    u8 *temp_r6_3;
    u8 *temp_r6_5;
    s32 temp_r7_2;
    s32 temp_r7_4;
    s32 var_ctr_2;
    s32 var_ctr_4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u32 temp_r11;
    u32 temp_r3_2;
    struct { u32 value; } temp_r3_3;
    u32 temp_r4;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r5_5;
    struct { u32 value; } temp_r6_2;
    u32 temp_r7;
    u32 temp_r7_3;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 var_ctr;
    u32 var_ctr_3;
    struct { u32 value; } var_r4;
    struct { u32 value; } var_r7;
    u8 *temp_r4_3;
    u8 *temp_r4_5;
    u8 *temp_r6_4;
    u8 *temp_r6_6;
    struct { u8 * value; } temp_r8;
    struct { u8 * value; } temp_r8_2;
    u8 *var_r3;
    u8 *var_r5;
    u8 *var_r9;
    u8 *var_r9_2;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x4C);
    if (((u32) (temp_r0 >> 0x1CU) < arg1) || ((u32) ((temp_r0 >> 0x18U) & 0xF) < arg2) || ((u32) ((temp_r0 >> 0x14U) & 0xF) < arg3) || ((u32) ((temp_r0 >> 9U) & 0x1F) < arg4) || ((u32) ((temp_r0 >> 0xEU) & 1) < arg5) || ((u32) ((temp_r0 >> 0xFU) & 7) < arg6) || ((u32) ((temp_r0 >> 0x12U) & 3) < arg7) || ((u32) ((temp_r0 >> 8U) & 1) < arg_sp8) || ((u32) ((temp_r0 >> 7U) & 1) < arg_spC) || ((u32) ((temp_r0 >> 6U) & 1) < arg_sp10) || ((u32) ((temp_r0 >> 5U) & 1) < arg_sp14)) {
        if ((s32) M2C_FIELD(arg0, u32 *, 0x58) != 0) {
            MEMFreeToAllocator(lbl_804E73B8[0], M2C_FIELD(arg0,s32 *,0x58));
            M2C_FIELD(arg0, u32 *, 0x58) = 0;
            M2C_FIELD(arg0, u32 *, 0x4C) = (u32) (M2C_FIELD(arg0, u32 *, 0x4C) & 0x1F);
            M2C_FIELD(arg0, u32 *, 0x50) = (u32) (M2C_FIELD(arg0, u32 *, 0x50) & 0x1F);
        }
        temp_r6 = (arg7 + arg2) * sizeof(Transform32);
        temp_r5 = (arg1 << 5) & 0x1FE0;
        temp_r6 += (((arg_sp14 + arg_spC) + (arg6 + arg3)) + ((arg5 + arg_sp8) + arg_sp10)) * 4;
        temp_r5 += temp_r6;
        temp_r5 += (u8)arg4 << 4;
        temp_r3 = MEMAllocFromAllocator(lbl_804E73B8[0], temp_r5);
        M2C_FIELD(arg0, u32 *, 0x58) = temp_r3;
        if (temp_r3 != 0) {
            ((BitObj *)arg0)->unk4C_0 = arg1;
((BitObj *)arg0)->unk4C_4 = arg2;
((BitObj *)arg0)->unk4C_8 = arg3;
((BitObj *)arg0)->unk4C_12 = arg7;
((BitObj *)arg0)->unk4C_14 = arg6;
((BitObj *)arg0)->unk4C_17 = arg5;
((BitObj *)arg0)->unk4C_18 = arg4;
((BitObj *)arg0)->unk4C_23 = arg_sp8;
((BitObj *)arg0)->unk4C_24 = arg_spC;
((BitObj *)arg0)->unk4C_25 = arg_sp10;
((BitObj *)arg0)->unk4C_26 = arg_sp14;
temp_r0_2 = M2C_FIELD(arg0, volatile u32 *, 0x4C);
            ((BitObj *)((u8 *)arg0+4))->unk4C_4 = ((BitObj *)arg0)->unk4C_4;
temp_r4=M2C_FIELD(arg0,volatile u32 *,0x50);
            temp_r6_2.value = (temp_r4 >> 0x18U) & 0xF;
            var_r7.value = 0;
            temp_r8.value = (u8 *)(temp_r3 + ((temp_r0_2 >> 0x17U) & 0x1E0));
            for (; var_r7.value<temp_r6_2.value; ++var_r7.value) {
                Transform32 *p=(Transform32 *)temp_r8.value+var_r7.value;
                f32 value[4]={lbl_803D8460[0],lbl_803D8460[0],lbl_803D8464[0],lbl_803D8464[0]};
p->x=value[0]; p->y=value[1]; p->angle=lbl_803D8460[0]; p->sx=value[2]; p->sy=value[3];
            }
            temp_r11 = M2C_FIELD(arg0, volatile u32 *, 0x4C);
            ((BitObj *)((u8 *)arg0+4))->unk4C_12 = ((BitObj *)arg0)->unk4C_12;
temp_r3_2=M2C_FIELD(arg0,volatile u32 *,0x50);
            temp_r3_3.value = (temp_r3_2 >> 0x12U) & 3;
            var_r4.value = 0;
            temp_r8_2.value = M2C_FIELD(arg0, u8 **, 0x58) + (((temp_r11 >> 0xCU) & 4) + ((temp_r11 >> 5U) & 4) + (((temp_r11 >> 4U) & 4) + ((temp_r11 >> 6U) & 4)) + ((((temp_r11 >> 0x18U) & 0xF) * 0x14) + (((temp_r11 >> 0x12U) & 0x3C) + ((temp_r11 >> 0x17U) & 0x1E0))) + (((temp_r11 >> 0xDU) & 0x1C) + ((temp_r11 >> 3U) & 4)));
            for (; var_r4.value<temp_r3_3.value; ++var_r4.value) {
                Transform32 *p=(Transform32 *)temp_r8_2.value+var_r4.value;
                f32 value[4]={lbl_803D8460[0],lbl_803D8460[0],lbl_803D8464[0],lbl_803D8464[0]};
p->x=value[0]; p->y=value[1]; p->angle=lbl_803D8460[0]; p->sx=value[2]; p->sy=value[3];
            }
            ((BitObj *)((u8 *)arg0+4))->unk4C_23 = ((BitObj *)arg0)->unk4C_23;
temp_r0_3=M2C_FIELD(arg0,u32 *,0x50);
            if ((temp_r0_3 >> 8U) & 1) {
                temp_r5_3 = M2C_FIELD(arg0, volatile u32 *, 0x4C);
                temp_r5_4 = ((temp_r5_3 >> 0x12U) & 0x3C) + ((temp_r5_3 >> 0x17U) & 0x1E0);
                temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x58);
                temp_r4_2 += (((temp_r5_3 >> 0x18U) & 0xF) * 0x14);
                temp_r4_3 = (u8 *)(temp_r4_2 + temp_r5_4);
                *(u8 *)(temp_r4_2 + temp_r5_4) = 1;
                M2C_FIELD(temp_r4_3, u8 *, 0x1) = 1;
                M2C_FIELD(temp_r4_3, u8 *, 0x2) = 0;
                M2C_FIELD(temp_r4_3, u8 *, 0x3) = 0;
            }
            ((BitObj *)((u8 *)arg0+4))->unk4C_24 = ((BitObj *)arg0)->unk4C_24;
temp_r0_4=M2C_FIELD(arg0, u32 *, 0x50);
            if ((temp_r0_4 >> 7U) & 1) {
                temp_r5_5 = M2C_FIELD(arg0, volatile u32 *, 0x4C);
                *(s32 *)(((temp_r5_5 >> 6U) & 4) + (((temp_r5_5 >> 0x18U) & 0xF) * 0x14) + (M2C_FIELD(arg0, u32 *, 0x58) + (((temp_r5_5 >> 0x12U) & 0x3C) + ((temp_r5_5 >> 0x17U) & 0x1E0)))) = -1;
            }
            ((BitObj *)((u8 *)arg0+4))->unk4C_17 = ((BitObj *)arg0)->unk4C_17;
temp_r0_5=M2C_FIELD(arg0, u32 *, 0x50);
            if ((temp_r0_5 >> 0xEU) & 1) {
                temp_r9 = M2C_FIELD(arg0, volatile u32 *, 0x4C);
                temp_r7_2 = (((temp_r9 >> 0x18U) & 0xF) * 0x14) + (((temp_r9 >> 0x12U) & 0x3C) + ((temp_r9 >> 0x17U) & 0x1E0));
                temp_r6_3 = M2C_FIELD(arg0, u8 **, 0x58);
                temp_r6_3 += (((temp_r9 >> 5U) & 4) + ((temp_r9 >> 6U) & 4));
                temp_r6_4 = (u8 *)(temp_r6_3 + temp_r7_2);
                *(u8 *)(temp_r6_3 + temp_r7_2) = 0xE4;
                M2C_FIELD(temp_r6_4, u8 *, 0x1) = 0xC0;
                M2C_FIELD(temp_r6_4, u8 *, 0x2) = 0xD5;
                M2C_FIELD(temp_r6_4, u8 *, 0x3) = 0xEA;
            }
            ((BitObj *)((u8 *)arg0+4))->unk4C_25 = ((BitObj *)arg0)->unk4C_25;
temp_r0_6=M2C_FIELD(arg0, u32 *, 0x50);
            if ((temp_r0_6 >> 6U) & 1) {
                temp_r9_2 = M2C_FIELD(arg0, volatile u32 *, 0x4C);
                temp_r4_4 = M2C_FIELD(arg0, u8 **, 0x58);
                temp_r4_4 += (((temp_r9_2 >> 6U) & 4) + (((temp_r9_2 >> 0xCU) & 4) + ((temp_r9_2 >> 5U) & 4)));
                temp_r5_6 = (((temp_r9_2 >> 0x18U) & 0xF) * 0x14) + (((temp_r9_2 >> 0x12U) & 0x3C) + ((temp_r9_2 >> 0x17U) & 0x1E0));
                temp_r4_5 = (u8 *)(temp_r4_4 + temp_r5_6);
                *(u8 *)(temp_r4_4 + temp_r5_6) = 0x77;
                M2C_FIELD(temp_r4_5, u8 *, 0x1) = 0;
                M2C_FIELD(temp_r4_5, u8 *, 0x2) = 0;
                M2C_FIELD(temp_r4_5, u8 *, 0x3) = 0;
            }
            ((BitObj *)((u8 *)arg0+4))->unk4C_26 = ((BitObj *)arg0)->unk4C_26;
temp_r0_7=M2C_FIELD(arg0, u32 *, 0x50);
            if ((temp_r0_7 >> 5U) & 1) {
                temp_r7_3 = M2C_FIELD(arg0, volatile u32 *, 0x4C);
                temp_r7_4 = (((temp_r7_3 >> 0x18U) & 0xF) * 0x14) + (((temp_r7_3 >> 0x12U) & 0x3C) + ((temp_r7_3 >> 0x17U) & 0x1E0));
                temp_r6_5 = M2C_FIELD(arg0, u8 **, 0x58);
                temp_r6_5 += ((((temp_r7_3 >> 4U) & 4) + ((temp_r7_3 >> 6U) & 4)) + (((temp_r7_3 >> 0xCU) & 4) + ((temp_r7_3 >> 5U) & 4)));
                temp_r6_6 = (u8 *)(temp_r6_5 + temp_r7_4);
                *(u8 *)(temp_r6_5 + temp_r7_4) = 1;
                M2C_FIELD(temp_r6_6, u8 *, 0x1) = 4;
                M2C_FIELD(temp_r6_6, u8 *, 0x2) = 5;
                M2C_FIELD(temp_r6_6, u8 *, 0x3) = 0xF;
            }
        }
    }
}
#pragma opt_lifetimes reset

#pragma cplusplus reset
s32 fn_80328C80(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x58) + (((u32) M2C_FIELD(arg0, u32 *, 0x4C) >> 0x17U) & 0x1E0);
}

u8 *fn_80328CA0(BitObj *arg0) {
    return arg0->unk58 + arg0->unk4C_4 * 0x14 + arg0->unk4C_0 * 0x20;
}

#pragma push
#pragma scheduling 750
s32 fn_80328CC0(void *arg0) {
    u32 v;
    u32 a, b, c, d, e, f, g, h, i;

    v = M2C_FIELD(arg0, u32 *, 0x4C);
    a = (v >> 24) & 0xF;
    b = (v >> 4) & 4;
    c = (v >> 6) & 4;
    d = (v >> 12) & 4;
    e = (v >> 5) & 4;
    f = (v >> 18) & 0x3C;
    g = (v >> 23) & 0x1E0;
    h = (v >> 13) & 0x1C;
    i = (v >> 3) & 4;
    return ((b + c) + (d + e)) + (a * 0x14 + (f + g)) + (M2C_FIELD(arg0, s32 *, 0x58) + (h + i));
}
#pragma pop

void fn_80328D20(BitObj *arg0, u32 arg1) {
    M2C_UNK memset(void *, s32, s32);
    u8 *p;
    u32 i;

    if (arg1 != 0) {
        p = arg0->unk58 + arg0->unk50_0 * 0x20;
        for (i = arg0->unk50_0; i < arg1; i++) {
            memset(p, 0, 0x20);
            p += 0x20;
        }
        arg0->unk50_0 = arg1;
    }
}

#pragma cplusplus off
void fn_80328DB0(BitObj *arg0, u32 arg1) {
 u8 *p;
 u32 i;
 if(arg1!=0) {
 p=arg0->unk58 + arg0->unk4C_4*0x14 + arg0->unk4C_0*0x20;
 for(i=(M2C_FIELD(arg0,u32*,0x50)>>20)&15;i<arg1;i++) {
 p[i*4]=1;p[i*4+1]=4;p[i*4+2]=60;p[i*4+3]=0;
 }
 arg0->unk50_8=arg1;
 }
}
#pragma cplusplus reset

void fn_80328F10(BitObj *arg0, u8 arg1, s32 arg2) {
    M2C_UNK fn_803150E0(u8 *, s32, s32);
    s32 GXGetTexObjWrapS(u8 *);
    s32 GXGetTexObjWrapT(u8 *);
    M2C_UNK fn_80325E70(u8 *, s32, M2C_UNK);
    u8 *p;
    s32 a;
    s32 b;

    p = arg0->unk58 + arg1 * 0x20;
    a = GXGetTexObjWrapS(p);
    b = GXGetTexObjWrapT(p);
    fn_80325E70(p, arg2, 0);
    fn_803150E0(p, a, b);
}

void fn_80328FA0(void *arg0, u8 arg1, const s32 *arg2) {
    M2C_UNK GXInitTexObjUserData(void *, s32);
    s32 *dst;

    dst = (s32 *) (M2C_FIELD(arg0, u8 **, 0x58) + (arg1 << 5));
    dst[0] = arg2[0];
    dst[1] = arg2[1];
    dst[2] = arg2[2];
    dst[3] = arg2[3];
    dst[4] = arg2[4];
    dst[5] = arg2[5];
    dst[6] = arg2[6];
    dst[7] = arg2[7];
    GXInitTexObjUserData(dst, 0);
}

#pragma push
#pragma opt_propagation off
void fn_80329000(void *arg0, u32 arg1, s16 arg2) {
    u32 v;
    u8 *p;
    s32 c;
    u8 b;

    if (arg1 - 0x10 > 0xF) {
        if (arg1 - 4 > 0xB) {
            if (arg1 <= 3) {
                if (((M2C_FIELD(arg0, u32 *, 0x50) >> 7) & 1) >= 1) {
                    v = M2C_FIELD(arg0, u32 *, 0x4C);
                    p = (u8 *)((((v >> 6) & 4) + ((v >> 24) & 0xF) * 0x14) + (M2C_FIELD(arg0, s32 *, 0x58) + (((v >> 18) & 0x3C) + ((v >> 23) & 0x1E0))));
                    c = arg2 < 0 ? 0 : arg2;
                    b = (s16)c > 0xFF ? 0xFF : c;
                    arg1 &= 3;
                    switch (arg1) {
                    case 0: p[0] = b; return;
                    case 1: p[1] = b; return;
                    case 2: p[2] = b; return;
                    case 3: p[3] = b; return;
                    }
                }
            }
        } else {
            u32 idx = (arg1 - 4) >> 2;
            switch ((arg1 - 4) & 3) {
            case 0: M2C_FIELD((u8 *)arg0 + idx * 8, s16 *, 0x24) = arg2; return;
            case 1: M2C_FIELD((u8 *)arg0 + idx * 8, s16 *, 0x26) = arg2; return;
            case 2: M2C_FIELD((u8 *)arg0 + idx * 8, s16 *, 0x28) = arg2; return;
            case 3: M2C_FIELD((u8 *)arg0 + idx * 8, s16 *, 0x2A) = arg2; return;
            }
        }
    } else {
        u32 idx = (arg1 - 0x10) >> 2;
        c = arg2 < 0 ? 0 : arg2;
        b = (s16)c > 0xFF ? 0xFF : c;
        switch ((arg1 - 0x10) & 3) {
        case 0: M2C_FIELD((u8 *)arg0 + idx * 4, u8 *, 0x3C) = b; return;
        case 1: M2C_FIELD((u8 *)arg0 + idx * 4, u8 *, 0x3D) = b; return;
        case 2: M2C_FIELD((u8 *)arg0 + idx * 4, u8 *, 0x3E) = b; return;
        case 3: M2C_FIELD((u8 *)arg0 + idx * 4, u8 *, 0x3F) = b; return;
        }
    }
}
#pragma pop

#pragma global_optimizer on
#pragma opt_common_subs on
#pragma inline_depth(0)
s32 fn_803291C0(void *arg0, s32 arg1, u8 arg2) {
    M2C_UNK GXSetTexCoordGen2();
    M2C_UNK GXSetNumTexGens();
    M2C_UNK GXSetChanMatColor();
    M2C_UNK GXSetNumChans();
    M2C_UNK GXSetChanCtrl();
    M2C_UNK fn_80315100();
    void *GXGetTexObjUserData();
    s32 GXGetTexObjFmt();
    M2C_UNK GXLoadTexObj();
    M2C_UNK GXInitTlutObj();
    M2C_UNK GXLoadTlut();
    M2C_UNK GXSetTevIndirect();
    M2C_UNK GXSetIndTexCoordScale();
    M2C_UNK GXSetIndTexOrder();
    M2C_UNK GXSetNumIndStages();
    M2C_UNK GXSetTevDirect();
    M2C_UNK GXSetTevColorIn();
    M2C_UNK GXSetTevAlphaIn();
    M2C_UNK GXSetTevColorOp();
    M2C_UNK GXSetTevAlphaOp();
    M2C_UNK GXSetTevColorS10();
    M2C_UNK GXSetTevKColor();
    M2C_UNK GXSetTevKColorSel();
    M2C_UNK GXSetTevKAlphaSel();
    M2C_UNK GXSetTevSwapMode();
    M2C_UNK GXSetTevSwapModeTable();
    M2C_UNK GXSetAlphaCompare();
    M2C_UNK GXSetTevOrder();
    M2C_UNK GXSetNumTevStages();
    M2C_UNK fn_803169A0();
    M2C_UNK GXLoadTexMtxImm();
    f32 fn_8032F1D0(f32);
    f32 fn_8032F250(f32);
    extern s32 lbl_80423EE0[];
    extern s32 lbl_80423F00[];
    f32 desc[12];
    s32 tmp[8];
    f32 mtx[6];
    extern f32 lbl_803D845C[];
    u8 used[10];
    u8 objbuf[12];
    s32 c0[2], c1[2], c2[2];
    s32 colorw;
    u8 texgen[3];
    s32 arg;
    u8 res[4];
    s32 argCopy;
    s32 k0, k1, k2, k3;
    u32 f;
    u8 *base;
    u8 *p;
    s32 ok, both, ret, any, anyTex;
    u32 i;
    s32 r;
    f32 sc, sn, scale;

    ok = 1;
    both = 0;
    GXSetNumChans(1);
    f = M2C_FIELD(arg0, u32 *, 0x4C);
    if ((f >> 8) & 1) {
        p = (u8 *)((((f >> 18) & 0x3C) + ((f >> 23) & 0x1E0)) + (M2C_FIELD(arg0, s32 *, 0x58) + ((f >> 24) & 0xF) * 0x14));
        GXSetChanCtrl(0, 0, 0, p[0], 0, 0, 2);
        GXSetChanCtrl(2, 0, 0, p[1], 0, 0, 2);
        ok = 1;
        if ((s32)p[0] != 1 && (s32)p[1] != 1) {
            ok = 0;
        }
        both = 0;
        if (p[0] == 0 || p[1] == 0) {
            both = 1;
        }
    } else {
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    }
    ret = 0;
    if (ok) {
        ret = 1;
        if (arg1 == 0) {
            ret = 0;
        }
    }
    if (both) {
        f = M2C_FIELD(arg0, u32 *, 0x4C);
        colorw = -1;
        if ((f >> 7) & 1) {
            p = M2C_FIELD(arg0, u8 **, 0x58) + ((((f >> 18) & 0x3C) + ((f >> 23) & 0x1E0)) + ((f >> 6) & 4) + ((f >> 24) & 0xF) * 0x14);
            ((u8 *)&colorw)[0] = p[0];
            ((u8 *)&colorw)[1] = p[1];
            ((u8 *)&colorw)[2] = p[2];
            ((u8 *)&colorw)[3] = p[3];
        }
        arg = colorw;
        fn_80325500(res, &arg, (u8)arg2);
        ((u8 *)&colorw)[0] = res[0];
        ((u8 *)&colorw)[1] = res[1];
        ((u8 *)&colorw)[2] = res[2];
        ((u8 *)&colorw)[3] = res[3];
        argCopy = colorw;
        GXSetChanMatColor(4, &argCopy);
        ret = ret == 0 && (u32)(colorw + 0x10000) != 0xFFFF;
    }
    any = 0;
    for (i = 0; i < 10; i++) used[i] = 0;
    GXSetNumTexGens((M2C_FIELD(arg0, u32 *, 0x50) >> 20) & 0xF);
    if ((M2C_FIELD(arg0, u32 *, 0x50) >> 20) & 0xF) {
        f = M2C_FIELD(arg0, u32 *, 0x4C);
        p = M2C_FIELD(arg0, u8 **, 0x58) + (((f >> 24) & 0xF) * 0x14 + ((f >> 23) & 0x1E0));
        for (i = 0; i < ((M2C_FIELD(arg0, u32 *, 0x50) >> 20) & 0xF); i++) {
            u32 coord = p[2];
            if ((s32)p[0] == 1 && coord != 0x3C) {
                any = 1;
                used[(u32)(coord - 0x1E) / 3] = 1;
            }
            GXSetTexCoordGen2(i, p[0], p[1], coord, 0, 0x7D);
            p += 4;
        }
    }
    if (any) {
        u8 j;
        base = M2C_FIELD(arg0, u8 **, 0x58) + ((M2C_FIELD(arg0, u32 *, 0x4C) >> 23) & 0x1E0);
        for (j = 0; j < ((M2C_FIELD(arg0, u32 *, 0x50) >> 24) & 0xF); j++) {
            if (used[j]) {
                fn_80327060(desc, (const Transform32 *)(base + j * 0x14));
                GXLoadTexMtxImm(desc, j * 3 + 0x1E, 1);
            }
        }
    }
    if ((M2C_FIELD(arg0, u32 *, 0x50) >> 28) != 0) {
        s32 *src = M2C_FIELD(arg0, s32 **, 0x58);
        r = 0;
        for (i = 0; i < (M2C_FIELD(arg0, u32 *, 0x50) >> 28); i++) {
            ((u64 *)tmp)[0] = ((u64 *)src)[0]; ((u64 *)tmp)[1] = ((u64 *)src)[1]; ((u64 *)tmp)[2] = ((u64 *)src)[2]; ((u64 *)tmp)[3] = ((u64 *)src)[3];
            if ((u32)(GXGetTexObjFmt(tmp) - 8) <= 1) {
                u8 *o = GXGetTexObjUserData(tmp);
                if (o != NULL) {
                    GXInitTlutObj(objbuf, M2C_FIELD(o, s32 *, 8), M2C_FIELD(o, s32 *, 4), M2C_FIELD(o, u16 *, 0));
                    GXLoadTlut(objbuf, r);
                    fn_80315100(tmp, r);
                    r++;
                }
            }
            GXLoadTexObj(tmp, i);
            src += 8;
        }
    }
    *(u64 *)c0 = M2C_FIELD(arg0, u64 *, 0x24);
    GXSetTevColorS10(1, c0);
    *(u64 *)c1 = M2C_FIELD(arg0, u64 *, 0x2C);
    GXSetTevColorS10(2, c1);
    *(u64 *)c2 = M2C_FIELD(arg0, u64 *, 0x34);
    GXSetTevColorS10(3, c2);
    k0 = M2C_FIELD(arg0, s32 *, 0x3C);
    GXSetTevKColor(0, &k0);
    k1 = M2C_FIELD(arg0, s32 *, 0x40);
    GXSetTevKColor(1, &k1);
    k2 = M2C_FIELD(arg0, s32 *, 0x44);
    GXSetTevKColor(2, &k2);
    k3 = M2C_FIELD(arg0, s32 *, 0x48);
    GXSetTevKColor(3, &k3);
    f = M2C_FIELD(arg0, u32 *, 0x4C);
    if ((f >> 14) & 1) {
        s32 t;
        p = M2C_FIELD(arg0, u8 **, 0x58) + ((((f >> 5) & 4) + ((f >> 6) & 4)) + ((f >> 24) & 0xF) * 0x14 + (((f >> 18) & 0x3C) + ((f >> 23) & 0x1E0)));
        for (t = 0; t < 4; t++) {
            GXSetTevSwapModeTable(t, p[0] & 3, (p[0] >> 2) & 3, (p[0] >> 4) & 3, (p[0] >> 6) & 3);
            p++;
        }
    } else {
        GXSetTevSwapModeTable(0, 0, 1, 2, 3);
        GXSetTevSwapModeTable(1, 0, 0, 0, 3);
        GXSetTevSwapModeTable(2, 1, 1, 1, 3);
        GXSetTevSwapModeTable(3, 2, 2, 2, 3);
    }
    anyTex = 0;
    texgen[0] = 0;
    texgen[1] = 0;
    texgen[2] = 0;
    if ((M2C_FIELD(arg0, u32 *, 0x50) >> 9) & 0x1F) {
        u32 f; u8 *p; u32 s;
        GXSetNumTevStages((M2C_FIELD(arg0, u32 *, 0x50) >> 9) & 0x1F);
        f = M2C_FIELD(arg0, u32 *, 0x4C);
        p = M2C_FIELD(arg0, u8 **, 0x58) + ((((f >> 23) & 0x1E0) + ((f >> 18) & 0x3C)) +
            ((((f >> 18) & 3) + ((f >> 24) & 0xF)) * 0x14 + ((f >> 6) & 4)) +
            ((f >> 13) & 0x1C) + (((f >> 3) & 4) + (((f >> 4) & 4) + (((f >> 5) & 4) + ((f >> 12) & 4)))));
        for (s = 0; s < ((M2C_FIELD(arg0, u32 *, 0x50) >> 9) & 0x1F); s++) {
            s32 m;
            GXSetTevOrder(s, p[0], (p[2] & ~0x100) | ((p[3] << 8) & 0x100), p[1]);
            GXSetTevSwapMode(s, (p[3] >> 1) & 3, (p[3] >> 3) & 3);
            GXSetTevColorIn(s, p[4] & 0xF, (p[4] >> 4) & 0xF, p[5] & 0xF, (p[5] >> 4) & 0xF);
            GXSetTevColorOp(s, p[6] & 0xF, (p[6] >> 4) & 3, (p[6] >> 6) & 3, p[7] & 1, (p[7] >> 1) & 3);
            GXSetTevKColorSel(s, (p[7] >> 3) & 0x1F);
            GXSetTevAlphaIn(s, p[8] & 0xF, (p[8] >> 4) & 0xF, p[9] & 0xF, (p[9] >> 4) & 0xF);
            GXSetTevAlphaOp(s, p[10] & 0xF, (p[10] >> 4) & 3, (p[10] >> 6) & 3, p[11] & 1, (p[11] >> 1) & 3);
            GXSetTevKAlphaSel(s, (p[11] >> 3) & 0x1F);
            m = (p[13] >> 3) & 0xF;
            GXSetTevIndirect(s, p[12], p[15] & 3, p[13] & 7, m, p[14] & 7, (p[14] >> 3) & 7, (p[15] >> 2) & 1, (p[15] >> 3) & 1, (p[15] >> 4) & 3);
            if (m >= 1) {
                if ((u32)m <= 3) {
                    anyTex = 1;
                    texgen[m - 1] = 1;
                }
            }
            p += 0x10;
        }
        ret = 1;
    } else {
        u32 st = 0;
        u32 stage;
        if ((M2C_FIELD(arg0, u32 *, 0x50) >> 28) == 0) {
            GXSetTevOrder(0, 0xFF, 0xFF, 4);
            GXSetTevColorIn(0, 0xF, 4, 0xA, 0xF);
            GXSetTevAlphaIn(0, 7, 2, 5, 7);
            ret = 1;
            st = 1;
            goto configured;
        } else if ((M2C_FIELD(arg0, u32 *, 0x50) >> 28) == 1) {
            GXSetTevOrder(0, 0, 0, 0xFF);
            GXSetTevColorIn(0, 2, 4, 8, 0xF);
            GXSetTevAlphaIn(0, 1, 2, 4, 7);
            st = 1;
            goto extra;
        } else if ((M2C_FIELD(arg0, u32 *, 0x50) >> 28) == 2) {
            GXSetTevOrder(0, 0, 0, 0xFF);
            GXSetTevColorIn(0, 0xF, 0xF, 0xF, 8);
            GXSetTevAlphaIn(0, 7, 7, 7, 4);
            GXSetTevOrder(1, 1, 1, 0xFF);
            GXSetTevColorIn(1, 8, 0, 0xE, 0xF);
            GXSetTevAlphaIn(1, 4, 0, 6, 7);
            GXSetTevKColorSel(1, lbl_80423EE0[0]);
            GXSetTevKAlphaSel(1, lbl_80423F00[0]);
            st = 2;
            goto check;
        } else {
            u32 t;
            s32 *ka = lbl_80423EE0;
            s32 *kb = lbl_80423F00;
            for (t = 0; t < (M2C_FIELD(arg0, u32 *, 0x50) >> 28); t++) {
                stage=(u8)st;
                GXSetTevOrder(stage, t, t, 0xFF);
                { s32 a=0, b=0;
                if (t == 0) a=15;
                if (t == 0) b=7;
                GXSetTevColorIn(stage, 0xF, 8, 0xE, a);
                GXSetTevAlphaIn(stage, 7, 4, 6, b); }
                GXSetTevKColorSel(stage, *ka);
                GXSetTevKAlphaSel(stage, *kb);
                st++;
                ka++;
                kb++;
            }
        }
        check: {
            s32 white = 0;
            
            if (M2C_FIELD(arg0, s16 *, 0x24) == ((const s16*)lbl_803D8448)[0] && M2C_FIELD(arg0, s16 *, 0x26) == ((const s16*)lbl_803D8448)[1] &&
                M2C_FIELD(arg0, s16 *, 0x28) == ((const s16*)lbl_803D8448)[2] && M2C_FIELD(arg0, s16 *, 0x2A) == ((const s16*)lbl_803D8448)[3]) {
                white = 1;
            }
            if (white) {
                s32 w2 = 0;
                if (M2C_FIELD(arg0, s16 *, 0x2C) == 0xFF && M2C_FIELD(arg0, s16 *, 0x2E) == 0xFF &&
                    M2C_FIELD(arg0, s16 *, 0x30) == 0xFF && M2C_FIELD(arg0, s16 *, 0x32) == 0xFF) {
                    w2 = 1;
                }
                if (w2) goto extra;
            }
            stage=(u8)st;
            GXSetTevOrder(stage, 0xFF, 0xFF, 0xFF);
            GXSetTevColorIn(stage, 2, 4, 0, 0xF);
            GXSetTevAlphaIn(stage, 1, 2, 0, 7);
            st++;
        }
        extra:
            if (ret) {
                stage=(u8)st;
                GXSetTevOrder(stage, 0xFF, 0xFF, 4);
                GXSetTevColorIn(stage, 0xF, 0, 0xA, 0xF);
                GXSetTevAlphaIn(stage, 7, 0, 5, 7);
                st++;
            }
        configured:
        {
            u8 t;
            for (t = 0; t < (u8)st; t++) {
                u8 stage = (u8)t;
                GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
                GXSetTevDirect(stage);
                GXSetTevSwapMode(stage, 0, 0);
            }
        }
        GXSetNumTevStages((u8)st);
    }
    if (anyTex) {
        u8 *u = texgen;
        f = M2C_FIELD(arg0, u32 *, 0x4C);
        scale = lbl_803D845C[0];
        p = M2C_FIELD(arg0, u8 **, 0x58) + ((((f >> 13) & 0x1C) + ((f >> 3) & 4)) +
            ((((f >> 24) & 0xF) * 0x14) + (((f >> 18) & 0x3C) + ((f >> 23) & 0x1E0))) +
            (((f >> 12) & 4) + ((f >> 5) & 4) + (((f >> 4) & 4) + ((f >> 6) & 4))));
        for (i = 0; i < ((M2C_FIELD(arg0, u32 *, 0x50) >> 18) & 3); i++) {
            if (*u) {
                sc = fn_8032F250(scale * M2C_FIELD(p, f32 *, 8));
                sn = fn_8032F1D0(scale * M2C_FIELD(p, f32 *, 8));
                mtx[0] = sc * M2C_FIELD(p, f32 *, 0xC);
                mtx[1] = -sn * M2C_FIELD(p, f32 *, 0x10);
                mtx[2] = M2C_FIELD(p, f32 *, 0);
                mtx[3] = sn * M2C_FIELD(p, f32 *, 0xC);
                mtx[4] = sc * M2C_FIELD(p, f32 *, 0x10);
                mtx[5] = M2C_FIELD(p, f32 *, 4);
                fn_80327180(i + 1, mtx);
            }
            u++;
            p += 0x14;
        }
    }
    GXSetNumIndStages((M2C_FIELD(arg0, u32 *, 0x50) >> 15) & 7);
    if ((M2C_FIELD(arg0, u32 *, 0x50) >> 15) & 7) {
        f = M2C_FIELD(arg0, u32 *, 0x4C);
        p = M2C_FIELD(arg0, u8 **, 0x58) + (((((f >> 24) & 0xF) * 0x14) + (((f >> 18) & 0x3C) + ((f >> 23) & 0x1E0))) +
            ((f >> 3) & 4) + (((f >> 12) & 4) + ((f >> 5) & 4) + (((f >> 4) & 4) + ((f >> 6) & 4))));
        for (i = 0; i < ((M2C_FIELD(arg0, u32 *, 0x50) >> 15) & 7); i++) {
            GXSetIndTexOrder(i, p[0], p[1]);
            GXSetIndTexCoordScale(i, p[2], p[3]);
            p += 4;
        }
    }
    f = M2C_FIELD(arg0, u32 *, 0x4C);
    if ((f >> 6) & 1) {
        p = M2C_FIELD(arg0, u8 **, 0x58) + ((((f >> 6) & 4) + (((f >> 12) & 4) + ((f >> 5) & 4))) +
            ((((f >> 24) & 0xF) * 0x14) + (((f >> 18) & 0x3C) + ((f >> 23) & 0x1E0))));
        GXSetAlphaCompare(p[0] & 0xF, p[2], p[1], (p[0] >> 4) & 0xF, p[3]);
    } else {
        GXSetAlphaCompare(7, 0, 0, 7, 0);
    }
    f = M2C_FIELD(arg0, u32 *, 0x4C);
    if ((f >> 5) & 1) {
        p = M2C_FIELD(arg0, u8 **, 0x58) + ((((f >> 12) & 4) + ((f >> 5) & 4) + (((f >> 4) & 4) + ((f >> 6) & 4))) +
            ((((f >> 24) & 0xF) * 0x14) + (((f >> 18) & 0x3C) + ((f >> 23) & 0x1E0))));
        fn_803169A0(p[0], p[1], p[2], p[3]);
    } else {
        fn_803169A0(1, 4, 5, 0xF);
    }
    return ret && ok;
}
#pragma inline_depth reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_80329FE0(s32 arg0, Handler *arg1) {
    arg1->onNotify(arg0);
}
#pragma cplusplus off

#pragma opt_lifetimes off
void fn_8032A000(struct { u8 pad[0x18]; u32 size; void *head; } *arg0, void *arg1) {
    M2C_UNK fn_80331160(void *, void **);
    struct It { void *p; } it, pos;
    void *cur;

    it = *(struct It *) &arg0->head;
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
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" void fn_8032A080(Handler *arg0) {
    arg0->onNotify(0);
}
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_8032A0A0(void *arg0) {
    struct It { void *p; } it, end;

    it.p = M2C_FIELD(arg0, void **, 0x1C);
    end.p = (u8 *) arg0 + 0x1C;
    while (it.p != end.p) {
        if (M2C_FIELD(it.p, u8 *, 0xE) == 0) {
            M2C_FIELD(it.p, Handler **, 8)->onEvent(M2C_FIELD(it.p, u16 *, 0xC), arg0);
        }
        it.p = M2C_FIELD(it.p, void **, 0);
    }
}
#pragma cplusplus off

void fn_8032A120(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = arg0 + 0x1C;
    fn_803311B0(arg0 + 0x18, &sp8, arg1);
}

void fn_8032A160(s32 arg0) {
    fn_80324BC0(arg0 + 0x18);
}

#pragma cplusplus on
extern "C" void fn_8032A170(VNode8032A *arg0, s32 arg1, s32 arg2) {
    void *p;

    p = arg0->s6(arg1);
    if (p != NULL) {
        M2C_FIELD(p, s8 *, 0xE) = (s8) (arg2 == 0);
    }
}

#pragma push
#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" void fn_8032A1C0(Pair32 *out, BitObj *obj, u32 index) {
    extern const f32 lbl_803D8460[];
    M2C_UNK GXInitTexObjUserData(void *, s32);
    u16 GXGetTexObjHeight(void *);
    u16 GXGetTexObjWidth(void *);
    Quad32 data;
    s32 *p;
    f32 y;
    u16 x;
    if(index >= obj->unk50_0) { out->x=lbl_803D8460[0]; out->y=lbl_803D8460[0]; return; }
    data = *(Quad32 *)(obj->unk58 + (u8)index*32);
    GXInitTexObjUserData(&data,0);
    y=GXGetTexObjHeight(&data);
    x=GXGetTexObjWidth(&data);
    out->y=y; out->x=x;
}
#pragma cplusplus on
#pragma pop
extern "C" const f32 lbl_803D8478[];
extern "C" const f32 lbl_803D8490[];
extern "C" u8 lbl_80423F68[];
extern "C" void fn_8021C474(void *, void *, s32);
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
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_803D8478[0];
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_803D8478[0];
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0;
    M2C_FIELD(arg0, u8 *, 0xCC) = M2C_FIELD(arg1, u8 *, 9);
    fn_8021C474((u8 *) arg0 + 0xB4, (u8 *) arg1 + 0xC, 0x10);
    fn_8021C474((u8 *) arg0 + 0xC4, (u8 *) arg1 + 0x1C, 8);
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

#pragma push
#pragma opt_loop_invariants off
extern "C" void *fn_8032A3F0(void *arg0, s32 arg1) {
    extern u8 lbl_80423F68[];
    void *it;
    void *end;
    void *sp8;
    void *current;
    DtorObj8032 *child;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_80423F68;
        it = M2C_FIELD(arg0, void **, 0x14);
        end = (char *) arg0 + 0x14;
        while (it != end) {
            current = it;
            it = M2C_FIELD(it, void **, 0);
            sp8 = current;
            fn_80331160((char *) arg0 + 0x10, &sp8);
            if (M2C_FIELD(current, u8 *, 0xCC) == 0) {
                child = (DtorObj8032 *) ((char *) current - 4);
                child->~DtorObj8032();
                MEMFreeToAllocator(lbl_804E73B8[0], (s32) child);
            }
        }
        ((VObj8032A3 *) arg0)->s18(0);
        child = M2C_FIELD(arg0, DtorObj8032 **, 0x28);
        if (child != NULL && M2C_FIELD(child, u8 *, 0x54) == 0) {
            child->~DtorObj8032();
            MEMFreeToAllocator(lbl_804E73B8[0], M2C_FIELD(arg0, s32 *, 0x28));
        }
        if ((char *) arg0 + 0x1C != NULL) fn_803310D0((char *) arg0 + 0x1C, 0);
        if ((char *) arg0 + 0x10 != NULL) fn_803310D0((char *) arg0 + 0x10, 0);
        if (arg1 > 0) fn_8000D810(arg0);
    }
    return arg0;
}
#pragma pop

#pragma cplusplus off
void fn_8032A530(u8 *arg0, u8 *arg1) {
    u8 *sp8;

    sp8 = arg0 + 0x14;
    fn_803311B0(arg0 + 0x10, &sp8, arg1 + 4);
    M2C_FIELD(arg1, u8 **, 0xC) = arg0;
}

void fn_8032A580(void *arg0, void *arg1, void * __restrict arg2) {
 u64 fn_8032B1C0(void *); extern const f32 lbl_803D8478[];
 union {u64 u; f32 f[2];} a,b; u64 r;
 f32 h; f32 d; f32 w; f32 y; f32 x; f32 s; s32 neg;
 M2C_FIELD(arg0,f32 *,0)=lbl_803D8478[0];
 M2C_FIELD(arg0,f32 *,4)=lbl_803D8478[0];
 M2C_FIELD(arg0,f32 *,8)=lbl_803D8478[0];
 M2C_FIELD(arg0,f32 *,12)=lbl_803D8478[0];
 r=fn_8032B1C0(arg1);
 d=M2C_FIELD(arg2,f32 *,0x40); b.u=r; a=b;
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
 neg=d<lbl_803D8478[0];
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
    if (arg1 == 0x10) {
        return M2C_FIELD(arg0, u8 *, 0xCD);
    }
    return arg0->s11(arg1);
}
#pragma pop

void fn_8032A690(void) {

}

#pragma cplusplus on
extern "C" void fn_8032A6A0(VObj80326 *arg0, u32 arg1, s32 arg2) {
    if (arg1 == 0x10) {
        M2C_FIELD(arg0, u8 *, 0xCD) = arg2;
        return;
    }
    arg0->s12(arg1, arg2);
}
#pragma cplusplus reset

void fn_8032A6C0(void) {

}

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
f32 alpha, a = 0.0f, opacity, inherited;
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
extern "C" u64 fn_8032B1C0(void *);

extern "C" void fn_8032ABF0(VNode8032A *arg0, void *arg1) {
    s32 color;
    u64 ret;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0 && ((M2C_FIELD(arg1, u8 *, 0x50) >> 3) & 1)) {
        arg0->s22(arg1);
        color = 0xFF00FF;
        ret = fn_8032B1C0(arg0);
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
 neg=(M2C_FIELD(arg1,f32*,0x40)-M2C_FIELD(arg1,f32*,0x38))<lbl_803D8478[0];
 if(neg) {m[0][1]=-m[0][1];m[1][1]=-m[1][1];m[2][1]=-m[2][1];}
 p=m;
 } else {
 neg=(M2C_FIELD(arg1,f32*,0x40)-M2C_FIELD(arg1,f32*,0x38))<lbl_803D8478[0];
 if(neg) {
 fn_80345F30((u8*)arg0+0x84,m);
 m[0][1]=-m[0][1];m[1][1]=-m[1][1];m[2][1]=-m[2][1];p=m;
 } else p=(u8*)arg0+0x84;
 }
 GXLoadPosMtxImm(p,0);GXSetCurrentMtx(0);
}
#pragma cplusplus reset
#pragma push
#pragma peephole off
#pragma opt_lifetimes off
#pragma optimization_level 3
u64 fn_8032B1C0(void *arg0) {
    extern const f32 lbl_803D8478[];
    extern const f32 lbl_803D8490[];
    f32 v[2];
    u8 mode;

    mode = M2C_FIELD(arg0, u8 *, 0xCC);
    v[0] = lbl_803D8478[0];
    v[1] = lbl_803D8478[0];
    switch (mode % 3) {
    default:
        v[0] = lbl_803D8478[0];
        break;
    case 1:
        v[0] = -M2C_FIELD(arg0, f32 *, 0x4C) * lbl_803D8490[0];
        break;
    case 2:
        v[0] = -M2C_FIELD(arg0, f32 *, 0x4C);
        break;
    }
    switch (mode / 3) {
    default:
        v[1] = lbl_803D8478[0];
        break;
    case 1:
        v[1] = -M2C_FIELD(arg0, f32 *, 0x50) * lbl_803D8490[0];
        break;
    case 2:
        v[1] = -M2C_FIELD(arg0, f32 *, 0x50);
        break;
    }
    return *(u64 *) v;
}
#pragma optimization_level reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_8032B2A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

M2C_UNK fn_80325E70(u8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802B8A70(void *);
    void *fn_802B8B90(void *, s32);
    M2C_UNK fn_80314D70(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK fn_80314F80(void *, s32, u16, u16, s32, s32, s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(void *, s32, s32, s32, f32, f32, f32, u8, s32);
    M2C_UNK GXInitTexObjUserData(void *, s32);
    void *result;
    void *node;
    s32 flag;

    if (M2C_FIELD(arg1, u32 *, 8) < 0x80000000U) {
        fn_802B8A70((void *) arg1);
    }
    result = fn_802B8B90((void *) arg1, arg2);
    node = M2C_FIELD(result, void **, 0);
    flag = M2C_FIELD(node, u8 *, 0x21) != M2C_FIELD(node, u8 *, 0x22);
    if (M2C_FIELD(result, s32 *, 4) != 0) {
        fn_80314F80(arg0, M2C_FIELD(node, s32 *, 8), M2C_FIELD(node, u16 *, 2), M2C_FIELD(node, u16 *, 0), M2C_FIELD(node, s32 *, 4), M2C_FIELD(node, s32 *, 0xC), M2C_FIELD(node, s32 *, 0x10), flag, 0);
        GXInitTexObjUserData(arg0, M2C_FIELD(result, s32 *, 4));
    } else {
        fn_80314D70(arg0, M2C_FIELD(node, s32 *, 8), M2C_FIELD(node, u16 *, 2), M2C_FIELD(node, u16 *, 0), M2C_FIELD(node, s32 *, 4), M2C_FIELD(node, s32 *, 0xC), M2C_FIELD(node, s32 *, 0x10), flag);
    }
    node = M2C_FIELD(result, void **, 0);
    fn_80314FD0(arg0, M2C_FIELD(node, s32 *, 0x14), M2C_FIELD(node, s32 *, 0x18), 0, (f32) M2C_FIELD(node, u8 *, 0x21), (f32) M2C_FIELD(node, u8 *, 0x22), M2C_FIELD(node, f32 *, 0x1C), M2C_FIELD(node, u8 *, 0x20), 0);
}

