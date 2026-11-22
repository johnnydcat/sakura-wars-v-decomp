/* Functions from 0x80326340 to 0x8032705C, a part of text_80326340.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj80423E90: vtable lbl_80423E90 (auto/text_80326340.c); ctor/dtor fn_803265A0 */
#define Obj80423E90_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    struct S803265A0_first *f10; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    u8 f20;
typedef struct Obj80423E90 { Obj80423E90_MEMBERS } Obj80423E90;
/* S803263C0_obj: pointer type inferred from use (tinf): fn_803263C0:obj */
#define S803263C0_obj_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
typedef struct S803263C0_obj { S803263C0_obj_MEMBERS } S803263C0_obj;
/* S803265A0_first: pointer type inferred from use (tinf): fn_803265A0:first, fn_803266D0:last, fn_803266D0:node, fn_803266D0:parent */
#define S803265A0_first_MEMBERS \
    u8 p0[0xC]; \
    struct S803265A0_first *fC; \
    u8 p10[0xC0]; \
    u8 fD0;
typedef struct S803265A0_first { S803265A0_first_MEMBERS } S803265A0_first;
/* S803266D0_block: pointer type inferred from use (tinf): fn_803266D0:block */
#define S803266D0_block_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 f8; \
    u8 p9[0x3]; \
    f32 fC; \
    f32 f10;
typedef struct S803266D0_block { S803266D0_block_MEMBERS } S803266D0_block;
/* S803266D0_p1: pointer type inferred from use (tinf): fn_803266D0:arg1, fn_803266D0:hdr */
#define S803266D0_p1_MEMBERS \
    u8 p0[0xC]; \
    u16 fC; \
    u16 fE;
typedef struct S803266D0_p1 { S803266D0_p1_MEMBERS } S803266D0_p1;
/* S803269E0_block: pointer type inferred from use (tinf): fn_803269E0:block */
#define S803269E0_block_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct S803269E0_block { S803269E0_block_MEMBERS } S803269E0_block;
/* S803269E0_p1: pointer type inferred from use (tinf): fn_803269E0:arg1, fn_803269E0:header */
#define S803269E0_p1_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u16 fE;
typedef struct S803269E0_p1 { S803269E0_p1_MEMBERS } S803269E0_p1;
/* S80326C40_p1: pointer type inferred from use (tinf): fn_80326C40:arg1 */
#define S80326C40_p1_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    f32 f1C; \
    u8 f20;
typedef struct S80326C40_p1 { S80326C40_p1_MEMBERS } S80326C40_p1;
/* S80326CB0_obj: pointer type inferred from use (tinf): fn_80326CB0:obj */
#define S80326CB0_obj_MEMBERS \
    u8 p0[0x14]; \
    u8 *f14;
typedef struct S80326CB0_obj { S80326CB0_obj_MEMBERS } S80326CB0_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetTree80326_cast T_SetTree80326_cast;
typedef struct T_fn_80326B30_arg0 T_fn_80326B30_arg0;
typedef struct T_fn_80326B60_arg0 T_fn_80326B60_arg0;
typedef struct T_fn_80326BB0_arg0 T_fn_80326BB0_arg0;
typedef struct T_fn_80326BE0_arg0 T_fn_80326BE0_arg0;
typedef struct T_fn_80326C00_arg0 T_fn_80326C00_arg0;
typedef struct T_fn_80326C20_arg0 T_fn_80326C20_arg0;
typedef struct T_fn_80326CB0_arg0 T_fn_80326CB0_arg0;
typedef struct T_fn_80326CB0_arg0_f10 T_fn_80326CB0_arg0_f10;
#define T_SetTree80326_cast_MEMBERS \
    u8 p0[0xF4]; \
    s32 fF4;
struct T_SetTree80326_cast { T_SetTree80326_cast_MEMBERS };
#define T_fn_80326B30_arg0_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326B30_arg0 { T_fn_80326B30_arg0_MEMBERS };
#define T_fn_80326B60_arg0_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326B60_arg0 { T_fn_80326B60_arg0_MEMBERS };
#define T_fn_80326BB0_arg0_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326BB0_arg0 { T_fn_80326BB0_arg0_MEMBERS };
#define T_fn_80326BE0_arg0_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326BE0_arg0 { T_fn_80326BE0_arg0_MEMBERS };
#define T_fn_80326C00_arg0_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326C00_arg0 { T_fn_80326C00_arg0_MEMBERS };
#define T_fn_80326C20_arg0_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326C20_arg0 { T_fn_80326C20_arg0_MEMBERS };
#define T_fn_80326CB0_arg0_MEMBERS \
    u8 p0[0x10]; \
    struct T_fn_80326CB0_arg0_f10 *f10;
struct T_fn_80326CB0_arg0 { T_fn_80326CB0_arg0_MEMBERS };
#define T_fn_80326CB0_arg0_f10_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
struct T_fn_80326CB0_arg0_f10 { T_fn_80326CB0_arg0_f10_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80326B30_arg0_2 T_fn_80326B30_arg0_2;
typedef struct T_fn_80326B60_arg0_2 T_fn_80326B60_arg0_2;
typedef struct T_fn_80326BB0_arg0_2 T_fn_80326BB0_arg0_2;
typedef struct T_fn_80326BE0_arg0_2 T_fn_80326BE0_arg0_2;
typedef struct T_fn_80326C00_arg0_2 T_fn_80326C00_arg0_2;
typedef struct T_fn_80326C20_arg0_2 T_fn_80326C20_arg0_2;
#define T_fn_80326B30_arg0_2_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326B30_arg0_2 { T_fn_80326B30_arg0_2_MEMBERS };
#define T_fn_80326B60_arg0_2_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326B60_arg0_2 { T_fn_80326B60_arg0_2_MEMBERS };
#define T_fn_80326BB0_arg0_2_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326BB0_arg0_2 { T_fn_80326BB0_arg0_2_MEMBERS };
#define T_fn_80326BE0_arg0_2_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326BE0_arg0_2 { T_fn_80326BE0_arg0_2_MEMBERS };
#define T_fn_80326C00_arg0_2_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326C00_arg0_2 { T_fn_80326C00_arg0_2_MEMBERS };
#define T_fn_80326C20_arg0_2_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80326C20_arg0_2 { T_fn_80326C20_arg0_2_MEMBERS };

typedef struct LayoutGroupNode8032 { struct LayoutGroupNode8032 *next, *prev; } LayoutGroupNode8032;
typedef struct LayoutGroupHead8032 { u32 count; LayoutGroupNode8032 node; } LayoutGroupHead8032;
typedef struct { u32 a, b, c, d; } Resource80326;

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
int fn_803311B0();
#pragma cplusplus on
struct Anim803269 {
 virtual void s0();
 virtual void set(void *, s32);
};

extern s32 lbl_804E73B8[];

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

extern "C" {
void fn_8000D810(void *);
M2C_UNK MEMFreeToAllocator(s32, s32);

M2C_UNK fn_803310D0(void *, s32);

}

extern "C" M2C_UNK fn_80331160(void *, void **);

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

#pragma cplusplus reset

s32 fn_80325120(void *arg0, s32 arg1);

s32 fn_80325180(void *arg0);

s32 fn_803251B0(void *arg0, u32 arg1);

#pragma global_optimizer off
void * fn_80326070(void *arg0, void *arg1, void *arg2);

void * fn_80326230(void *arg0, s32 arg1);

void fn_80326300(s32 arg0, s32 arg1);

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

#pragma push
#pragma cplusplus on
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
 for(a=ListIter8032(((T_fn_80326CB0_arg0_f10 *)self)->f14);a!=ListIter8032(end1);a++) {
 obj=(u8*)a.node-4;
 SetTree80326(obj,value,wanted2);
 end2=obj+0x14;
 for(b=ListIter8032(((S803263C0_obj *)obj)->f14);b!=ListIter8032(end2);b++) {
 obj=(u8*)b.node-4;
 SetTree80326(obj,value,wanted2);
 end3=obj+0x14;
 for(c=ListIter8032(((S803263C0_obj *)obj)->f14);c!=ListIter8032(end3);c++) fn_803263C0((u8*)c.node-4,value);
 }
 }
}
#pragma pop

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

extern "C" void *fn_803265A0(Obj80423E90 *arg0, s32 arg1) {
    extern void *lbl_80423E90[];
    struct It { void *p; } it, end;
    void *current;
    void *sp8;
    DtorObj8032 *child;
    DtorObj8032 *first;
    if ((s32)arg0 != 0) {
        M2C_FIELD(arg0,void **,0) = lbl_80423E90;
        if (arg0->f14 != 0) {
            fn_80326230((void *)arg0->f14, -1);
            MEMFreeToAllocator(lbl_804E73B8[0], arg0->f14);
        }
        first = (DtorObj8032 *)arg0->f10;
        if ((s32)first != 0 && ((S803265A0_first *)first)->fD0 == 0) {
            first->~DtorObj8032();
            MEMFreeToAllocator(lbl_804E73B8[0], (s32)arg0->f10);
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

#pragma cplusplus off
#pragma global_optimizer on

s32 fn_803266D0(Obj80423E90 *arg0, void * __restrict arg1, s32 arg2) {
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
 block=(u8*)arg1+((S803266D0_p1 *)hdr)->fC;
 for(;i<((S803266D0_p1 *)hdr)->fE;i++,block+=((S803266D0_block *)block)->f4){
 tag=*(s32*)block;
 switch(tag){
 case 'lyt1':
 arg0->f20=((S803266D0_block *)block)->f8!=0;
 arg0->f18=((S803266D0_block *)block)->fC;
 arg0->f1C=((S803266D0_block *)block)->f10;break;
 case 'txl1':res.a=(u32)block;break;
 case 'fnl1':res.b=(u32)block;break;
 case 'mat1':res.c=(u32)block;break;
 case 'wnd1':case 'txt1':case 'pic1':case 'pan1':case 'bnd1':
 node=fn_80326E60(tag,block,&res);
 if(node){if(!arg0->f10)arg0->f10=node;
 if(parent)fn_8032A530((u8*)parent,(u8*)node);last=node;}break;
 case 'pas1':parent=last;break;
 case 'pae1':last=parent;parent=((S803265A0_first *)parent)->fC;break;
 case 'grp1':
 if(!group){
 group=1;p=(void*)MEMAllocFromAllocator(lbl_804E73B8[0],12);
 if(p){if(p){
 LayoutGroupHead8032 *h=(LayoutGroupHead8032*)p;
 LayoutGroupNode8032 *n=&h->node;
 n->next=0;n->prev=0;h->count=0;
 h->node.next=n;h->node.prev=n;
 }}else p=0;
 arg0->f14= (s32)(p);
 }else if((void *)arg0->f14&&depth==1){
 void *allocated;
 node=arg0->f10;allocated=(void*)MEMAllocFromAllocator(lbl_804E73B8[0],44);
 if(allocated){p=allocated;if(p)p=fn_80326070(p,block,node);}else p=0;
 if(p)fn_80326300(arg0->f14,(s32)p);
 }break;
 case 'grs1':depth++;break;
 case 'gre1':depth--;break;
 }}
 return 1;
}

#pragma cplusplus on
extern "C" void *fn_803269E0(s32 arg0, void *arg1, s32 arg2) {
 s32 fn_80325180(void*);
 s32 MEMAllocFromAllocator(s32,s32);
 void *fn_80324320(void*);

 s32 pos; void *obj; u8 *header=(u8*)arg1; void *block; void *result; s32 i; void *mem; u32 magic;
 if(!fn_80325180(header)) return NULL;
 result=NULL; i=0; block=header+((S803269E0_p1 *)header)->fC;
 for(;i<((S803269E0_p1 *)header)->fE;i++) {
 if(((S803269E0_block *)block)->f0==0x70616931) {
 magic=((S803269E0_p1 *)header)->f0;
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
 block=(u8*)block+((S803269E0_block *)block)->f4;
 }
 return result;
}

extern "C" void fn_80326B30(void *arg0, s32 arg1) {
    VObj80326 *child;

    child = ((VObj80326 *)((Obj80423E90 *)arg0)->f10);
    if (child != NULL) {
        child->s15(arg1, 1);
    }
}

extern "C" void fn_80326B60(void *arg0, s32 arg1) {
    VObj80326 *child;

    child = ((VObj80326 *)((Obj80423E90 *)arg0)->f10);
    if (child != NULL) {
        child->s16(arg1, 1);
    }
}

extern "C" void fn_80326B90(VObj80326 *arg0) {
    arg0->s4(0);
}

extern "C" void fn_80326BB0(void *arg0, s32 arg1, s32 arg2) {
    VObj80326 *child;

    child = ((VObj80326 *)((Obj80423E90 *)arg0)->f10);
    if (child != NULL) {
        child->s20(arg1, arg2, 1);
    }
}

extern "C" void fn_80326BE0(void *arg0) {
    VObj80326 *child;

    child = ((VObj80326 *)((Obj80423E90 *)arg0)->f10);
    if (child != NULL) {
        child->s2();
    }
}

extern "C" void fn_80326C00(void *arg0) {
    VObj80326 *child;

    child = ((VObj80326 *)((Obj80423E90 *)arg0)->f10);
    if (child != NULL) {
        child->s3();
    }
}

extern "C" void fn_80326C20(void *arg0) {
    VObj80326 *child;

    child = ((VObj80326 *)((Obj80423E90 *)arg0)->f10);
    if (child != NULL) {
        child->s5();
    }
}

extern "C" void fn_80326C40(Obj80423E90 *arg0, const void *arg1) {
    extern const f32 lbl_803D8440[];
    extern const f32 lbl_803D8444[];

    if (((S80326C40_p1 *)arg1)->f20 == 1) {
        f32 nw;
        f32 y0;
        f32 w;
        f32 k;
        f32 nh;
        f32 h;
        f32 x1;

        h = ((S80326C40_p1 *)arg1)->f1C;
        w = ((S80326C40_p1 *)arg1)->f18;
        k = lbl_803D8444[0];
        nh = -h;
        nw = -w;
        x1 = w * k;
        nh *= k;
        y0 = h * k;
        nw *= k;
        arg0->f8 = x1;
        arg0->f4 = y0;
        arg0->f0 = nw;
        arg0->fC = nh;
    } else {
        f32 zero;
        f32 w;
        f32 h;

        zero = lbl_803D8440[0];
        h = ((S80326C40_p1 *)arg1)->f1C;
        w = ((S80326C40_p1 *)arg1)->f18;
        arg0->f0 = zero;
        arg0->f4 = zero;
        arg0->f8 = w;
        arg0->fC = h;
    }
}

#pragma global_optimizer off
extern "C" void fn_80326CB0(T_fn_80326CB0_arg0 *arg0, s32 arg1) {
 s32 value=arg1;
 u8 *a, *b, *c;
 u8 *end1, *end2, *end3;
 u8 *obj = ((u8 *)arg0->f10);
 Type80326 *wanted=lbl_804E73D0;
 SetTree80326(obj,value,wanted);
 end1=obj+0x14;
 wanted=lbl_804E73D0;
 for (a=((S80326CB0_obj *)obj)->f14; a!=end1; a=*(u8 **)a) {
  obj=a-4;
  SetTree80326(obj,value,wanted);
  end2=obj+0x14;
  for (b=((S80326CB0_obj *)obj)->f14; b!=end2; b=*(u8 **)b) {
   obj=b-4;
   SetTree80326(obj,value,wanted);
   end3=obj+0x14;
   for(c=((S80326CB0_obj *)obj)->f14; c!=end3; c=*(u8 **)c)
    fn_803263C0(c-4,value);
  }
 }
}
#pragma global_optimizer reset

static inline void *New80326A(void *arg1) { void *p=(void *)MEMAllocFromAllocator(lbl_804E73B8[0],0xD4); if(p){if(p)p=fn_8032A2D0(p,arg1);return p;}return 0; }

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


/* nw4hbm::lyt::Layout's data (lyt_layout.cpp): literals, vtable + run-time type information, Layout::mspAllocator */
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
