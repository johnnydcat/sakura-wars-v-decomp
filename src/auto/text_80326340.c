/* Functions from 0x80326340 to 0x8032705C, a part of text_80326340.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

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
extern volatile WGPipe8032 GXWGFifo_80325630 : 0xCC008000;
void fn_80325630(Pair32 * __restrict arg0, Pair32 * __restrict arg1, s32 arg2, s32 c, Color32 *colors);
#pragma scheduling reset

#pragma cplusplus on
extern "C" void fn_80325630(Pair32 *,Pair32 *,s32,s32,Color32 *);
void fn_80325630(Pair32 *,Pair32 *,s32,s32,Color32 *);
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
    extern void *lbl_80423E90[];
    void *p;

    p = &arg0->next;
    arg0->unk4 = 0;
    arg0->vtbl = (u8 *)lbl_80423E90;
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
    extern void *lbl_80423E90[];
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
#pragma cplusplus off
s32 fn_803266D0(void *arg0, void * __restrict arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803266D0(void *arg0, void * __restrict arg1, s32 arg2) {
 void *fn_80326E60(u32,void*,Resource80326*);
 void fn_8032A530(u8*,u8*);
 Resource80326 res;
 void *parent, *last;
 s32 group, depth;
 u8 *block;
 s32 i;
 void *node, *p;
 s32 tag;
 void *hdr=arg1;
 if(!fn_803251B0(hdr,0x524C5954))return 0;
 res.a=0;res.b=0;res.c=0;res.d=arg2;
 parent=0;last=0;group=0;depth=0;i=0;
 block=(u8*)arg1+M2C_FIELD(hdr,u16*,0xC);
 for(;i<M2C_FIELD(hdr,u16*,0xE);i++,block+=M2C_FIELD(block,u32*,4)){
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
 LayoutGroupHead8032 *h=(LayoutGroupHead8032*)p;
 LayoutGroupNode8032 *n=&h->node;
 n->next=0;n->prev=0;h->count=0;
 h->node.next=n;h->node.prev=n;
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
#pragma opt_common_subs reset
#pragma opt_lifetimes off
struct ResBlockSet80326 { const void *pTextureList; const void *pFontList; const void *pMaterialList; void *pResAccessor; };
template <class P2> static inline void *CreateObject80326(u32 size, void *(*ctor)(void *, void *, void *), const void *p1, P2 p2) {
    void *pMem = (void *)MEMAllocFromAllocator(lbl_804E73B8[0], size);
    if (pMem) {
        if (pMem) pMem = ctor(pMem, (void *)p1, &p2);
        return pMem;
    } else {
        return 0;
    }
}
extern "C" void *fn_80326E60(u32 tag, void *dataPtr, const ResBlockSet80326 &resBlockSet) { /* nw4hbm::lyt::Layout::BuildPaneObj */
    switch (tag) {
    case 0x70616E31: { const void *pResPane = dataPtr; return New80326A((void *)pResPane); }
    case 0x70696331: { const void *pResPic = dataPtr; return CreateObject80326(0xEC, (void *(*)(void *, void *, void *))fn_8032B2C0, pResPic, resBlockSet); }
    case 0x74787431: { const void *pBlock = dataPtr; return CreateObject80326(0x100, (void *(*)(void *, void *, void *))fn_8032B880, pBlock, resBlockSet); }
    case 0x776E6431: { const void *pBlock = dataPtr; return CreateObject80326(0x104, (void *(*)(void *, void *, void *))fn_8032CCD0, pBlock, resBlockSet); }
    case 0x626E6431: { const void *pResBounding = dataPtr; return CreateObject80326(0xD4, (void *(*)(void *, void *, void *))fn_80324FA0, pResBounding, resBlockSet); }
    default: return 0;
    }
}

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

#pragma cplusplus off
void fn_80327390(s32 *arg0);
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
#pragma cplusplus off
s32 fn_80328C80(void *arg0);
#pragma cplusplus reset
s32 fn_80328C80(void *arg0);

#pragma cplusplus off
u8 * fn_80328CA0(BitObj *arg0);
#pragma cplusplus reset
u8 * fn_80328CA0(BitObj *arg0);

#pragma push
#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_80328CC0(void *arg0);
#pragma cplusplus reset
s32 fn_80328CC0(void *arg0);
#pragma opt_propagation off
#pragma global_optimizer off
#pragma pop

#pragma cplusplus off
void fn_80328D20(BitObj *arg0, u32 arg1);
#pragma cplusplus reset
void fn_80328D20(BitObj *arg0, u32 arg1);

#pragma cplusplus off
#pragma cplusplus off
void fn_80328DB0(BitObj *arg0, u32 arg1);
#pragma cplusplus reset
void fn_80328DB0(BitObj *arg0, u32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_80328F10(BitObj *arg0, u8 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80328F10(BitObj *arg0, u8 arg1, s32 arg2);

#pragma cplusplus off
void fn_80328FA0(void *arg0, u8 arg1, const s32 *arg2);
#pragma cplusplus reset
void fn_80328FA0(void *arg0, u8 arg1, const s32 *arg2);

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_80329000(void *arg0, u32 arg1, s16 arg2);
#pragma cplusplus reset
void fn_80329000(void *arg0, u32 arg1, s16 arg2);
#pragma pop

#pragma global_optimizer on
#pragma opt_common_subs on
#pragma inline_depth(0)
#pragma cplusplus off
s32 fn_803291C0(void *arg0, s32 arg1, u8 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8032A120(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8032A120(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8032A160(s32 arg0);
#pragma cplusplus reset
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

M2C_UNK fn_80325E70(u8 *arg0, s32 arg1, s32 arg2);


/* nw4hbm::lyt::Layout's data (lyt_layout.cpp): literals, vtable + run-time type information, Layout::mspAllocator */
#pragma push
#pragma cplusplus off
const f32 lbl_803D8440[1] = { 0.0f };
const f32 lbl_803D8444[1] = { 0.5f };
extern const char lbl_80423EC4[];
extern void *lbl_80423ED8[];
void *lbl_80423E90[13] = {
    lbl_80423ED8, 0,
    (void *)fn_803265A0, (void *)fn_803266D0, (void *)fn_803269E0, (void *)fn_80326B30, (void *)fn_80326B60,
    (void *)fn_80326B90, (void *)fn_80326BB0, (void *)fn_80326BE0, (void *)fn_80326C00, (void *)fn_80326C20,
    (void *)fn_80326CB0,
};
__declspec(section ".data") const char lbl_80423EC4[] = "nw4hbm::lyt::Layout";
void *lbl_80423ED8[2] = { (void *)lbl_80423EC4, 0 };
s32 lbl_804E73B8[1];
#pragma pop
