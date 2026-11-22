/* Functions from 0x80325120 to 0x80325FB0, a part of text_80325114.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80325180.h"
#include "cls/S803251B0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_InitListNode8032_80325114: first parameter of InitListNode8032 */
#define S_InitListNode8032_80325114_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8;
typedef struct S_InitListNode8032_80325114 { S_InitListNode8032_80325114_MEMBERS } S_InitListNode8032_80325114;
/* S803251F0: first parameter of fn_803251F0, fn_80325210 */
#define S803251F0_MEMBERS \
    s8 f0; \
    s8 f1; \
    u8 p2[0x2]; \
    s32 f4;
typedef struct S803251F0 { S803251F0_MEMBERS } S803251F0;
/* S80325260: first parameter of fn_80325260 */
#define S80325260_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 p2[0x2]; \
    s32 f4;
typedef struct S80325260 { S80325260_MEMBERS } S80325260;
/* S80325490: first parameter of fn_80325490 */
#define S80325490_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct S80325490 { S80325490_MEMBERS } S80325490;
/* S80325500: first parameter of fn_80325500 */
#define S80325500_MEMBERS \
    s32 f0;
typedef struct S80325500 { S80325500_MEMBERS } S80325500;
/* S80325CD0: first parameter of fn_80325CD0 */
#define S80325CD0_MEMBERS \
    f32 f0; \
    f32 f4;
typedef struct S80325CD0 { S80325CD0_MEMBERS } S80325CD0;
#include "cls/S802B8B90.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetTree80326_cast T_SetTree80326_cast;
typedef struct T_fn_80325500_arg1 T_fn_80325500_arg1;
typedef struct T_fn_80325CD0_arg1 T_fn_80325CD0_arg1;
typedef struct T_fn_80325E70_result T_fn_80325E70_result;
typedef struct T_fn_80325E70_result_f0 T_fn_80325E70_result_f0;
#define T_SetTree80326_cast_MEMBERS \
    u8 p0[0xF4]; \
    s32 fF4;
struct T_SetTree80326_cast { T_SetTree80326_cast_MEMBERS };
#define T_fn_80325500_arg1_MEMBERS \
    s32 f0;
struct T_fn_80325500_arg1 { T_fn_80325500_arg1_MEMBERS };
#define T_fn_80325CD0_arg1_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_80325CD0_arg1 { T_fn_80325CD0_arg1_MEMBERS };
#define T_fn_80325E70_result_MEMBERS \
    struct T_fn_80325E70_result_f0 *f0; \
    s32 f4;
struct T_fn_80325E70_result { T_fn_80325E70_result_MEMBERS };
#define T_fn_80325E70_result_f0_MEMBERS \
    u16 f0; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    f32 f1C; \
    u8 f20; \
    u8 f21; \
    u8 f22;
struct T_fn_80325E70_result_f0 { T_fn_80325E70_result_f0_MEMBERS };

const f32 lbl_803D8428[] = { 0.0f };
const f32 lbl_803D842C[] = { 1.0f };

void *fn_80326030(void *arg0, s32 arg1);

static inline void Position2f32_80325630(f32 x, f32 y) { *(volatile f32 *)0xCC008000=x; *(volatile f32 *)0xCC008000=y; }

static inline f32 ByteFloat8032(u8 value, const f64 *bias) {
    union { f64 d; struct { u32 hi, lo; } w; } convert;
    convert.w.lo = value;
    convert.w.hi = 0x43300000;
    return (f32)(convert.d - *bias);
}

s32 MEMAllocFromAllocator(s32,s32);

#pragma cplusplus on
struct Type80326 { Type80326 *parent; u32 info; };
extern Type80326 lbl_804E73D0[];
struct Tree80326 {
 virtual void s0();
 virtual Type80326 *type();
};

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
 if (cast) ((T_SetTree80326_cast *)cast)->fF4 = value;
}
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

#pragma cplusplus on
static inline bool IsSet8032(u32 x) { return x != 0; }
#pragma cplusplus reset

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

static inline void *InitListNode8032(S_InitListNode8032_80325114 *node, void *value) {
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

#pragma cplusplus reset

s32 fn_80325120(void *arg0, s32 arg1) {
    s32 strncmp(void *, s32, s32);
    return strncmp(arg0, arg1, 0x10) == 0;
}

s32 fn_80325150(void *arg0, s32 arg1) {
    s32 strncmp(void *, s32, s32);
    return strncmp(arg0, arg1, 0x14) == 0;
}

s32 fn_80325180(S80325180 *arg0) {
    return arg0->f4 == 0xFEFF && arg0->f6 == 8;
}

s32 fn_803251B0(S803251B0 *arg0, u32 arg1) {
    return arg1 == arg0->f0 && arg0->f4 == 0xFEFF && arg0->f6 == 8;
}

void fn_803251F0(S803251F0 *arg0) {
    arg0->f0 = 0;
    arg0->f1 = 0;
    arg0->f4 = 0;
}

void fn_80325210(void *arg0) {
    M2C_UNK MEMFreeToAllocator(s32, s32);
    extern s32 lbl_804E73B8[];
    s32 temp_r4;

    temp_r4 = ((S803251F0 *)arg0)->f4;
    if (temp_r4 != 0) {
        MEMFreeToAllocator(lbl_804E73B8[0], temp_r4);
        ((S803251F0 *)arg0)->f4 = 0;
        ((S803251F0 *)arg0)->f0 = 0;
        ((S803251F0 *)arg0)->f1 = 0;
    }
}

void fn_80325260(void *arg0, u8 arg1) {
    s32 MEMAllocFromAllocator(s32, s32);
    M2C_UNK MEMFreeToAllocator(s32, s32);
    s32 temp_r3;

    if (((S80325260 *)arg0)->f0 < arg1) {
        if (((S80325260 *)arg0)->f4 != 0) {
            MEMFreeToAllocator(lbl_804E73B8[0], ((S80325260 *)arg0)->f4);
            ((S80325260 *)arg0)->f4 = 0;
            ((S80325260 *)arg0)->f0 = 0;
            ((S80325260 *)arg0)->f1 = 0;
        }
        temp_r3 = MEMAllocFromAllocator(lbl_804E73B8[0], arg1 * 0x20);
        ((S80325260 *)arg0)->f4 = temp_r3;
        if (temp_r3 != 0) {
            ((S80325260 *)arg0)->f0 = arg1;
        }
    }
}

#pragma push
#pragma optimize_for_size on /* hack: needed for the target's code (pmin-verified); no natural form found */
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
#pragma optimize_for_size on /* hack: needed for the target's code (pmin-verified); no natural form found */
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
s32 fn_80325490(S80325490 *arg0, u8 arg1) {
    if (arg1 != 0xFF) {
        return 1;
    }
    if (arg0 != NULL && (arg0->f0 != 0xFFFFFFFF || arg0->f4 != 0xFFFFFFFF || arg0->f8 != 0xFFFFFFFF || arg0->fC != 0xFFFFFFFF)) {
        return 1;
    }
    return 0;
}

void fn_80325500(S80325500 *arg0, T_fn_80325500_arg1 *arg1, u8 arg2) {
    arg0->f0 = arg1->f0;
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
    temp_f1 = ((S80325CD0 *)arg0)->f0;
    temp_f3 = temp_f1 + ((T_fn_80325CD0_arg1 *)arg1)->f0;
    *(volatile f32 *)0xCC008000 = temp_f1;
    temp_f2 = ((S80325CD0 *)arg0)->f4;
    *(volatile f32 *)0xCC008000 = temp_f2;
    temp_f0 = temp_f2 + ((T_fn_80325CD0_arg1 *)arg1)->f4;
    *(volatile f32 *)0xCC008000 = temp_f3;
    *(volatile f32 *)0xCC008000 = temp_f2;
    *(volatile f32 *)0xCC008000 = temp_f3;
    *(volatile f32 *)0xCC008000 = temp_f0;
    *(volatile f32 *)0xCC008000 = temp_f1;
    *(volatile f32 *)0xCC008000 = temp_f0;
    *(volatile f32 *)0xCC008000 = temp_f1;
    *(volatile f32 *)0xCC008000 = temp_f2;
}
M2C_UNK fn_80325E70(u8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802B8A70(void *);
    void *fn_802B8B90(void *, s32);
    M2C_UNK fn_80314D70(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK fn_80314F80(void *, s32, u16, u16, s32, s32, s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(void *, s32, s32, s32, f32, f32, f32, u8, s32);
    M2C_UNK GXInitTexObjUserData(void *, s32);
    T_fn_80325E70_result *result;
    T_fn_80325E70_result_f0 *node;
    s32 flag;

    if (((u32)((S802B8B90 *)arg1)->f8) < 0x80000000U) {
        fn_802B8A70((void *) arg1);
    }
    result = fn_802B8B90((void *) arg1, arg2);
    node = result->f0;
    flag = node->f21 != node->f22;
    if (result->f4 != 0) {
        fn_80314F80(arg0, node->f8, node->f2, node->f0, node->f4, node->fC, node->f10, flag, 0);
        GXInitTexObjUserData(arg0, result->f4);
    } else {
        fn_80314D70(arg0, node->f8, node->f2, node->f0, node->f4, node->fC, node->f10, flag);
    }
    node = result->f0;
    fn_80314FD0(arg0, node->f14, node->f18, 0, (f32) node->f21, (f32) node->f22, node->f1C, node->f20, 0);
}

const f32 lbl_803D8478[];
const f32 lbl_803D8490[];
u8 lbl_80423F68[];

