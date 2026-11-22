/* Functions from 0x80325120 to 0x80326334, a part of text_80325114.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

const f32 lbl_803D8428[] = { 0.0f };
const f32 lbl_803D842C[] = { 1.0f };

extern void *lbl_80423E60[2];
extern void *lbl_80423E88[2];
void *fn_80326030(void *arg0, s32 arg1);
void *fn_80326180();
void *lbl_80423E38[3] = { &lbl_80423E60, 0, &fn_80326030 };
char lbl_80423E44[] = "nw4hbm::lyt::DrawInfo";
void *lbl_80423E60[2] = { &lbl_80423E44, 0 };
void *lbl_80423E68[3] = { &lbl_80423E88, 0, &fn_80326180 };
char lbl_80423E74[] = "nw4hbm::lyt::Group";
void *lbl_80423E88[2] = { &lbl_80423E74, 0 };

void fn_80325CD0(const u64 *, const void *, s32 *);
#pragma push
#pragma dont_inline off
static inline void Position2f32_80325630(f32 x, f32 y) { *(volatile f32 *)0xCC008000=x; *(volatile f32 *)0xCC008000=y; }
#pragma pop
typedef union WGPipe8032 { u8 u8; u16 u16; u32 u32; s8 s8; s16 s16; s32 s32; f32 f32; } WGPipe8032;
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
typedef struct GXMemCap8032 {
    u32 texMap : 4;
    u32 texSRT : 4;
    u32 texCoordGen : 4;
    u32 indSRT : 2;
    u32 indStage : 3;
    u32 tevSwap : 1;
    u32 tevStage : 5;
    u32 chanCtrl : 1;
    u32 matCol : 1;
    u32 alpComp : 1;
    u32 blendMode : 1;
    u32 pad : 5;
} GXMemCap8032;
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
typedef struct { u8 pad0[0x3C]; s32 w3C, w40, w44, w48; } Words3C8032;
typedef struct {
    u32 pad0 : 4;
    u32 b27 : 1;
    u32 pad5 : 1;
    u32 b25 : 1;
    u32 b24 : 1;
    u32 b23 : 1;
    u32 nur : 5;
    u32 ntr : 3;
    u32 njr : 2;
    u32 b12 : 1;
    u32 nrec : 4;
    u32 ntrans : 4;
    u32 nlayer : 4;
} Counts8032;
typedef struct {
    u32 pad0 : 4;
    u32 b27 : 1;
    u32 pad5 : 1;
    u32 b25 : 1;
    u32 b24 : 1;
    u32 b23 : 1;
    u32 nur : 5;
    u32 ntr : 3;
    u32 njr : 2;
    u32 b12 : 1;
    u32 nrec : 4;
    u32 ntrans : 4;
    u32 nlayer : 4;
} Header8032;
#pragma cplusplus on
static inline bool IsSet8032(u32 x) { return x != 0; }
#pragma cplusplus reset
typedef struct { u32 a, b; } WordPair8032;
typedef struct { WordPair8032 p0; f32 f; WordPair8032 p1; } JointEntry8032;
typedef struct { u32 w0, w1; f32 f2; u32 w3, w4; } Entry8032;
typedef struct { u8 b0, b1, b2, b3; } QuadByte8032;
typedef struct { u8 b0, b1, b2, b3; u32 w1, w2; u8 b4, b5, b6, b7; } TexEntry8032;
typedef struct { QuadByte8032 c0, c1, c2, c3; } TexDef8032;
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
    u32 unk50_23 : 1;
    u32 unk50_24 : 1;
    u32 unk50_25 : 1;
    u32 unk50_26 : 1;
    u32 unk50_27 : 5;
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
s32 fn_80325120(void *arg0, s32 arg1) {
    s32 strncmp(void *, s32, s32);
    return strncmp(arg0, arg1, 0x10) == 0;
}

s32 fn_80325150(void *arg0, s32 arg1) {
    s32 strncmp(void *, s32, s32);
    return strncmp(arg0, arg1, 0x14) == 0;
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
    static s8 lbl_804E7390[1];
    static Quad32 lbl_804E7398[1];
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
extern volatile WGPipe8032 GXWGFifo_80325630 : 0xCC008000;
void fn_80325630(Pair32 * __restrict arg0, Pair32 * __restrict arg1, s32 arg2, s32 c, Color32 *colors) {
Color32 *arg4=colors;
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
{ f32 x,y;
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
extern "C" void fn_80325630(Pair32 *,Pair32 *,s32,s32,Color32 *);
void fn_80325630(Pair32 *,Pair32 *,s32,s32,Color32 *);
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
fn_80325630((Pair32 *)arg0,(Pair32 *)arg1,arg2,arg3,(Color32 *)(colors ? (u32)out : 0));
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

void *fn_80325FB0(void *arg0) {
    M2C_UNK memset(void *, s32, s32);
    M2C_UNK fn_80345F00(void *);
    extern const f32 lbl_803D8438[];
    extern const f32 lbl_803D843C[];
    extern void *lbl_80423E38[];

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
extern void *lbl_80423E68[];
void *end;
void *list;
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
if((s32)node!=0) { M2C_FIELD(node,s32*,0)=0; M2C_FIELD(node,s32*,4)=0; }
M2C_FIELD(node,void**,8)=value;
list=(u8*)arg0+0xC;
end=(u8*)arg0+0x10;
fn_803311B0(list,&end,insert);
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
    extern void *lbl_80423E68[];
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
s32 fn_803266D0(void *arg0, void * __restrict arg1, s32 arg2);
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
#pragma opt_common_subs reset
#pragma opt_lifetimes off
extern "C" void * fn_80326E60(u32 tag, void *arg1, Resource80326 *arg2);
#pragma opt_lifetimes reset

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
#pragma opt_lifetimes off
s32 fn_80328CC0(void *arg0);
#pragma opt_propagation off
#pragma global_optimizer off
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
extern "C" u8 lbl_80423F68[];
extern "C" void strncpy(void *, void *, s32);
#pragma cplusplus on
extern "C" void * fn_8032A2D0(void *arg0, void *arg1);

#pragma opt_loop_invariants off
extern "C" void * fn_8032A3F0(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_8032A530(u8 *arg0, u8 *arg1);

void fn_8032A580(void *arg0, void *arg1, void * __restrict arg2);

#pragma cplusplus off

void fn_8032A650(s32 *arg0);

void fn_8032A660(void);

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on
extern "C" s32 fn_8032A670(VObj80326 *arg0, u32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" void fn_8032A6A0(VObj80326 *arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset

s32 fn_8032A6D0(void);

void fn_8032A6E0(void);

#pragma cplusplus on
extern "C" s32 fn_80325120(void *, s32);
extern "C" s32 fn_80325150(void *, s32);
#pragma push
#pragma opt_common_subs off
extern "C" void * fn_8032A6F0(void *arg0, s32 arg1, s32 arg2);
#pragma pop

#pragma cplusplus on
extern "C" void * fn_8032A7A0(void *arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
void fn_8032A860(void *arg0, void *arg1);
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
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
extern "C" void fn_8032AB60(VNode8032A *arg0, s32 arg1);

#pragma cplusplus on
extern "C" u64 fn_8032B1C0(void *);

extern "C" void fn_8032ABF0(VNode8032A *arg0, void *arg1);

#pragma cplusplus on
extern "C" void fn_8032AC70(VNode8032A *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8032AD00(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8032ADC0(s32 arg0, Handler *arg1);

#pragma cplusplus on
extern "C" void fn_8032ADE0(VObj80326 *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void fn_8032AE70(VObj80326 *arg0, s32 arg1);

#pragma cplusplus reset
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
extern "C" void fn_8032AE90(ListOwner8032 *arg0, void *arg1);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_8032AF30(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_8032AF70(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8032AFF0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_8032B0B0(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma push
#pragma peephole off
#pragma opt_lifetimes off
#pragma optimization_level 3
u64 fn_8032B1C0(void *arg0);
#pragma optimization_level reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_8032B2A0(void *arg0);

const f32 lbl_803D8438[] = { 0.0f };
const f32 lbl_803D843C[] = { 1.0f };
