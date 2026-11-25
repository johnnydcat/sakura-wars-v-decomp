/* Functions from 0x80382E3C to 0x80383FE0, a part of text_80382E3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzCollSphere.h"
#include "cls/IzCollCapsule.h"
/* structs of this unit (struct conversion, hgen) */
/* S803838E4: first parameter of IzCollCache_TestEntry */
typedef struct S803838E4 S803838E4;
/* S80383AD8: first parameter of IzCollCache_HasHits, IzCollCache_Init, IzColl_NotifyHit (merged) */
typedef struct S80383AD8 {
    s32 f0;
    u8 p4[0x4];
    s32 f8;
    f32 fC;
    u8 f10[0x10];
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
} S80383AD8;
/* S80383F1C: first parameter of IzCollCache_InitHeader */
#define S80383F1C_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80383F1C { S80383F1C_MEMBERS } S80383F1C;
/* IzCollSegment: vtable IzCollSegment_vtbl (auto/text_80382E3C.c) */
#define Obj80439B48_MEMBERS \
    u8 p0[0x78]; \
    s32 f78;
typedef struct IzCollSegment { Obj80439B48_MEMBERS } IzCollSegment;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056B740 T_lbl_8056B740;
#define T_lbl_8056B740_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x14]; \
    f32 f1C;
struct T_lbl_8056B740 { T_lbl_8056B740_MEMBERS };
/* pointee structs (pointer analysis, s58) */

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;
typedef struct { u8 pad0[0x28]; s32 unk28, unk2C; u8 data[0x30]; } Entry60;
typedef struct HitRecord60 HitRecord60;
#pragma cplusplus on
class HitTest { public: 
#ifdef TARGET_PC
    void *swv_vt_HitTest; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    s32 test(void *a0) { return SWV_VFN(swv_vt_HitTest, 0x8, s32 (*)(void *, void *))((void *)this, a0); }
#else
    virtual s32 test(void *);
#endif
     };
#pragma cplusplus reset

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

typedef struct CollVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} CollVec4;
/* one hit of IzCollCache_TestEntry (0x60 bytes): the probe position and normal, the hit triangle */
typedef struct HitRecord60 { CollVec4 pos; CollVec4 normal; u32 f20; f32 distance; u32 id; u32 tag; CollVec4 tri[3]; } HitRecord60;
typedef struct S803838E4 {
    u8 p0[0x8];
    CollVec4 f8;
    CollVec4 f18;
    u32 f28;
    f32 f2C;
    u32 f30;
    u32 f34;
    CollVec4 tri[3];
    void *f68;
    u32 f6C;
    u32 f70;
} S803838E4;

f32 IzFSqrt(f32 farg0);

typedef struct {
    s32 w[12];
} CollShape80382E3C;

/* Param80382E3C_result: what Param80382E3C.result points to */
typedef struct Param80382E3C_result { u8 p0[0x24]; f32 f24; } Param80382E3C_result;
typedef struct Param80382E3C {
    CollShape80382E3C shape;
    void *a;
    void *b;
    u8 p38[0x60];
    Param80382E3C_result *result;
    s32 zero1;
    s32 zero2;
    void *param;
    s32 count;
} Param80382E3C;

#ifdef TARGET_PC
extern u8 HyTexCapture_vtbl[];
#else
u8 HyTexCapture_vtbl[];
#endif

#pragma push

#pragma pop

void *IzColl_QueryCapsule(const CollShape80382E3C *arg0,s32 arg1,void *arg2) {
s32 IzColl_TestModel(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern void * IzCollCapsule_vtbl[];
extern T_lbl_8056B740 gIzCollSettings;
extern s32 lbl_8056B760[];
Param80382E3C s;
if(!arg1 || !arg0)return NULL;
if(!arg2)arg2=lbl_8056B760;
s.count=arg1;
s.shape=*arg0;
s.param=arg2;
s.zero2=0;
s.zero1=0;
s.a=IzCollCapsule_vtbl;
s.b=&gIzCollSettings;
s.result=PC_CAST(Param80382E3C_result *)NULL;
#ifdef TARGET_PC
if(IzColl_TestModel(s.shape.w,&s.a,0,0,0,0,0,0) && s.result) /* PC: the callee reads only r3/r4 (asm); the rest of its declared params are unused */
#else
if(((s32 (*)(s32 *,void **))IzColl_TestModel)(s.shape.w,&s.a) && s.result)
#endif
 s.result->f24=IzFSqrt(s.result->f24);
return s.result;
}

s32 IzCollTriangleHit(IzCollCapsule *,CollVec4*,CollVec4*,f32*);
M2C_UNK IzColl_SegmentTriangleHit(void*,M2C_UNK,s32,s32);

s32 IzCollCapsule_TestTriangle(IzCollCapsule *arg0, CollVec4 *arg1) {
M2C_UNK IzVec_Sub(void*,s32,s32);
M2C_UNK IzVec_Cross(s32,void*,void*);
M2C_UNK IzVec_Normalize(f32*,f32*);
M2C_UNK IzVec_Add(f32*,void*,void*);
f32 IzVec_Dot(f32*,f32*);
f32 IzFSqrt(f32);
s32 IzColl_EdgeCapsuleHit(void*,CollVec4*,CollVec4*,CollVec4*,CollVec4*,f32);
extern const f32 lbl_80575858;
extern const f32 lbl_8057585C;
extern const f32 lbl_80575860;
CollVec4 normal,edge1,edge2,center,mid,delta,radial,diff;
f32 lengths[3];
CollVec4 t1,t2,t3,t4,t5,t6,t7,t8,t9,t10;
CollVec4 raw1,raw2,raw3,raw4,raw5,raw6,raw7,raw8,raw9,raw10;
CollVec4 *p;
f32 *out;
CollVec4 *a,*b,*radius;
s32 i;
f32 r1,r2,scale;
a=arg0->f78;b=a+1;radius=a+2;
IzVec_Sub(&raw1,(s32)(arg1+1),(s32)arg1);t1=raw1;edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
IzVec_Sub(&raw2,(s32)(arg1+2),(s32)arg1);t2=raw2;edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
IzVec_Cross((s32)&normal,&edge1,&edge2);normal.w=lbl_80575858;IzVec_Normalize(&normal.x,&normal.x);
arg0->f18=normal.x;arg0->f1C=normal.y;arg0->f20=normal.z;arg0->f24=normal.w;
IzVec_Add(&raw3.x,a,b);t4=raw3;
scale=lbl_8057585C;
raw4.x=t4.x*scale;raw4.y=t4.y*scale;raw4.z=t4.z*scale;raw4.w=t4.w;
t3=raw4;mid.x=t3.x;mid.y=t3.y;mid.z=t3.z;mid.w=t3.w;
IzVec_Sub(&raw5,(s32)a,(s32)&mid);t5=raw5;radial.x=t5.x;radial.y=t5.y;radial.z=t5.z;radial.w=t5.w;
r1=radius->x+IzFSqrt(IzVec_Dot(&radial.x,&radial.x));
IzVec_Add(&raw6.x,arg1,arg1+1);t8=raw6;
IzVec_Add(&raw7.x,&t8,arg1+2);t7=raw7;
scale=lbl_80575860;
raw8.x=t7.x*scale;raw8.y=t7.y*scale;raw8.z=t7.z*scale;raw8.w=t7.w;
t6=raw8;center.x=t6.x;center.y=t6.y;center.z=t6.z;center.w=t6.w;
p=arg1;out=lengths;i=0;
do {
IzVec_Sub(&raw9,(s32)p,(s32)&center);t9=raw9;diff.x=t9.x;diff.y=t9.y;diff.z=t9.z;diff.w=t9.w;
*out=IzVec_Dot(&diff.x,&diff.x);
++i;++p;++out;
}while(i<3);
r2=IzFSqrt(lengths[0]>lengths[1]?lengths[0]:(lengths[1]>lengths[2]?lengths[1]:lengths[2]));
IzVec_Sub(&raw10,(s32)&mid,(s32)&center);t10=raw10;delta.x=t10.x;delta.y=t10.y;delta.z=t10.z;delta.w=t10.w;
if(IzFSqrt(IzVec_Dot(&delta.x,&delta.x))>r1+r2)return 0;
if(IzColl_SegmentTriangleHit(arg0,(s32)arg1,(s32)a,(s32)b))return 1;
if(IzCollTriangleHit(arg0,arg1,a,&radius->x))return 1;
if(IzCollTriangleHit(arg0,arg1,b,&radius->x))return 1;
if(IzColl_EdgeCapsuleHit(arg0,arg1,arg1+1,a,b,radius->x))return 1;
if(IzColl_EdgeCapsuleHit(arg0,arg1+1,arg1+2,a,b,radius->x))return 1;
return IzColl_EdgeCapsuleHit(arg0,arg1+2,arg1,a,b,radius->x)!=0;
}

s32 IzCollTriangleHit(IzCollCapsule *arg0,CollVec4 *arg1,CollVec4 *arg2,f32 *arg3) {
 M2C_UNK IzVec_Sub(void*,s32,s32);
 M2C_UNK IzVec_Cross(s32,void*,void*);
 M2C_UNK IzVec_Normalize(f32*,f32*);
 f32 IzVec_Dot(f32*,f32*);
 f32 IzFAbs(f32);
 void IzVec_Scale(void*,void*,f32);
 M2C_UNK IzVec_Add(f32*,void*,void*);
 extern const f32 lbl_80575858;
 extern const f32 lbl_80575864;
 CollVec4 edge1,edge2,delta,normal,cross1,cross2;
 CollVec4 t1,t2,t3,t4,t5,t6,t7;
 CollVec4 raw1,raw2,raw3,raw4,raw5,raw6,raw7;
 f32 distance,u,inv,v;
 IzVec_Sub(&raw1,(s32)(arg1+1),(s32)arg1);
 t1=raw1;
 edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
 IzVec_Sub(&raw2,(s32)(arg1+2),(s32)arg1);
 t2=raw2;
 edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
 IzVec_Sub(&raw3,(s32)arg2,(s32)arg1);
 t3=raw3;
 delta.x=t3.x;delta.y=t3.y;delta.z=t3.z;delta.w=t3.w;
 IzVec_Cross((s32)&normal,&edge1,&edge2);
 IzVec_Normalize(&normal.x,&normal.x);
 distance=IzVec_Dot(&normal.x,&delta.x);
 if(IzFAbs(distance)>*arg3)return 0;
 IzVec_Cross((s32)&cross1,&normal,&edge1);
 IzVec_Cross((s32)&cross2,&normal,&edge2);
 inv=lbl_80575858/IzVec_Dot(&cross2.x,&edge1.x);
 u=inv*IzVec_Dot(&cross2.x,&delta.x);
 v=-(inv*IzVec_Dot(&cross1.x,&delta.x));
 if(lbl_80575864<=u && lbl_80575864<=v && u+v<=lbl_80575858) {
 IzVec_Scale(&raw5,&edge2,v);t7=raw5;
 IzVec_Scale(&raw4,&edge1,u);t6=raw4;
 IzVec_Add(&raw6.x,&t6,&t7);t5=raw6;
 IzVec_Add(&raw7.x,&t5,arg1);t4=raw7;
 arg0->f8=t4.x;arg0->fC=t4.y;
 arg0->f10=t4.z;arg0->f14=t4.w;
 arg0->f18=normal.x;arg0->f1C=normal.y;
 arg0->f20=normal.z;arg0->f24=normal.w;
 arg0->f2C=distance*distance;
 return 1;
 }
 return 0;
}

void *IzColl_QuerySegment(const CollShape80382E3C *arg0,s32 arg1,void *arg2) {
s32 IzColl_TestModel(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern void * IzCollSegment_vtbl[];
extern T_lbl_8056B740 gIzCollSettings;
extern s32 lbl_8056B760[];
Param80382E3C s;
if(!arg1 || !arg0)return NULL;
if(!arg2)arg2=lbl_8056B760;
s.count=arg1;
s.shape=*arg0;
s.param=arg2;
s.zero2=0;
s.zero1=0;
s.a=IzCollSegment_vtbl;
s.b=&gIzCollSettings;
s.result=PC_CAST(Param80382E3C_result *)NULL;
#ifdef TARGET_PC
if(IzColl_TestModel(s.shape.w,&s.a,0,0,0,0,0,0) && s.result) /* PC: the callee reads only r3/r4 (asm); the rest of its declared params are unused */
#else
if(((s32 (*)(s32 *,void **))IzColl_TestModel)(s.shape.w,&s.a) && s.result)
#endif
 s.result->f24=IzFSqrt(s.result->f24);
return s.result;
}

#pragma push
#pragma cplusplus on
extern "C" s32 IzCollCache_TestEntry(S803838E4 *arg0, const s32 *arg1) {
    HitTest *self = (HitTest *)arg0;
extern Entry60 gIzCollHits[64];
extern s32 gIzCollHitCount;
u32 count;
f32 *tri;
u32 i;
HitRecord60 *dst;
tri=(f32*)((u8*)arg1+arg1[6]*16);
count=arg1[4];
gIzCollHitCount=0;
i=0;
for(;i<count;tri+=12,i++) {
if(self->test(tri)) {
f32 v11;
f32 v10;
f32 v9;
f32 v8;
f32 v7;
f32 v6;
f32 v5;
f32 v4;
f32 v3;
f32 v2;
f32 v1;
f32 v0;
v0=tri[0];
v1=tri[1];
v2=tri[2];
v3=tri[3];
v4=tri[4];
v5=tri[5];
v6=tri[6];
v7=tri[7];
v8=tri[8];
v9=tri[9];
v10=tri[10];
v11=tri[11];
arg0->tri[0].x=v0;
arg0->tri[0].y=v1;
arg0->tri[0].z=v2;
arg0->tri[0].w=v3;
arg0->tri[1].x=v4;
arg0->tri[1].y=v5;
arg0->tri[1].z=v6;
arg0->tri[1].w=v7;
arg0->tri[2].x=v8;
arg0->tri[2].y=v9;
arg0->tri[2].z=v10;
arg0->tri[2].w=v11;
arg0->f34=arg0->f6C;
arg0->f30=arg0->f70;
arg0->f2C=IzFSqrt(arg0->f2C);
dst=(HitRecord60*)&gIzCollHits[gIzCollHitCount];
dst->pos=arg0->f8;
dst->normal=arg0->f18;
dst->f20=arg0->f28;
dst->distance=arg0->f2C;
dst->id=arg0->f30;
dst->tag=arg0->f34;
dst->tri[0]=arg0->tri[0];
dst->tri[1]=arg0->tri[1];
dst->tri[2]=arg0->tri[2];
arg0->f68=dst;
gIzCollHitCount++;
break;
}
}
return gIzCollHitCount;
}
#pragma pop

s32 IzCollCache_HasHits(S80383AD8 *arg0) {
    s32 result;

    result = 0;
    if (arg0->f8 != 0) {
        result = 1;
    }
    return result;
}

static inline s32 *fn_80383AF0_next(s32 *entry) {
    s32 next = entry[5];

    return (next != 0) ? entry + next * 4 : 0;
}

s32 IzCollCache_QuerySegment(S80383AD8 *arg0, void *arg1, s32 *arg2) {

    extern void * IzCollSegment_vtbl[];
    extern T_lbl_8056B740 gIzCollSettings;
    struct {
        void *a;
        void *b;
        u8 pad[0x60];
        s32 result;
        s32 unk6C;
        s32 unk70;
        s32 *mask;
        void *obj;
    } s;
    s32 *entry;

    if (IzCollCache_HasHits(arg0) == 0) {
        return 0;
    }
    s.mask = arg2;
    s.unk70 = 0;
    s.unk6C = 0;
    s.a = IzCollSegment_vtbl;
    s.obj = arg1;
    s.b = &gIzCollSettings;
    s.result = 0;
    entry = &arg0->f20;
    do {
        if (entry[4] != 0 && ((entry[1] & arg2[0]) ^ arg2[1]) == 0 && ((entry[3] & arg2[2]) ^ arg2[3]) == 0) {
            if (IzCollCache_TestEntry((S803838E4 *)&s, entry) != 0) {
                break;
            }
        }
        entry = fn_80383AF0_next(entry);
    } while (entry != NULL);
    return s.result;
}

void IzCollSegment_TestTriangle(IzCollSegment *arg0, M2C_UNK arg1) {
    M2C_UNK IzColl_SegmentTriangleHit(void *, M2C_UNK, s32, s32);
    s32 temp_r5;

    temp_r5 = arg0->f78;
    IzColl_SegmentTriangleHit(arg0, arg1, temp_r5, temp_r5 + 0x10);
}

M2C_UNK IzColl_QuerySphere(const CollShape80382E3C *arg0,s32 arg1,void *arg2) {
s32 IzColl_TestModel(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern void * IzCollSphere_vtbl[];
extern T_lbl_8056B740 gIzCollSettings;
extern s32 lbl_8056B760[];
Param80382E3C s;
if(!arg1 || !arg0)return 0;
if(!arg2)arg2=lbl_8056B760;
s.count=arg1;
s.shape=*arg0;
s.param=arg2;
s.zero2=0;
s.zero1=0;
s.a=IzCollSphere_vtbl;
s.b=&gIzCollSettings;
s.result=PC_CAST(Param80382E3C_result *)NULL;
#ifdef TARGET_PC
if(IzColl_TestModel(s.shape.w,&s.a,0,0,0,0,0,0) && s.result) /* PC: the callee reads only r3/r4 (asm); the rest of its declared params are unused */
#else
if(((s32 (*)(s32 *,void **))IzColl_TestModel)(s.shape.w,&s.a) && s.result)
#endif
 s.result->f24=IzFSqrt(s.result->f24);
return (s32)s.result;
}

void IzCollSphere_TestTriangle(IzCollSphere *arg0, M2C_UNK arg1) {
#ifdef TARGET_PC
    s32 IzColl_SphereTriangleHit(void *, void *, void *, void *);
#else
    M2C_UNK IzColl_SphereTriangleHit();
#endif
    s32 temp_r5;

    temp_r5 = arg0->f78;
    IzColl_SphereTriangleHit(arg0, PC_CAST(void *)arg1, PC_CAST(void *)temp_r5, PC_CAST(void *)(temp_r5 + 0x10));
}

void IzCollCache_Init(S80383AD8 *arg0, s32 arg1) {
    M2C_UNK IzStdMemcpy(void *, s32, s32);
    extern const f32 lbl_80575868[2];

    arg0->f0 = 3;
    arg0->fC = lbl_80575868[0];
    arg0->f8 = 0;
    IzStdMemcpy(arg0->f10, arg1, 0x10);
    arg0->f24 = 0;
    arg0->f20 = 0;
    arg0->f2C = 0;
    arg0->f28 = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
}

s32 IzCollCache_StoreHits(void *arg0) {
    typedef struct {
        s32 unk0;
        u32 unk4;
        s32 unk8;
        u8 padC[0x14];
        s32 unk20;
        s32 unk24;
        s32 unk28;
        s32 unk2C;
        s32 unk30;
        s32 unk34;
        s32 unk38;
        s32 unk3C;
        u8 data[1][0x30];
    } Hdr;
    extern Entry60 gIzCollHits[64];
    extern s32 gIzCollHitCount;
    M2C_UNK IzStdMemcpy(void *, s32, s32);
    Hdr *hdr = PC_CAST(Hdr *)arg0;
    s32 result = 0;
    s32 count = gIzCollHitCount;
    u8 *dst;
    s32 i;

    hdr->unk8 = count;
    if (((u32) (count * 0x30) >> 4) + 2 < hdr->unk4) {
        hdr->unk30 = count;
        hdr->unk38 = 2;
        hdr->unk3C = 0;
        if (count != 0) {
            dst = (u8 *) hdr->data;
            hdr->unk24 = gIzCollHits[0].unk2C;
            hdr->unk20 = 0;
            hdr->unk2C = gIzCollHits[0].unk28;
            hdr->unk28 = 0;
            for (i = 0; i < count; i++) {
                IzStdMemcpy(dst, (s32) gIzCollHits[i].data, 0x30);
                dst += 0x30;
            }
            result = 1;
        }
    }
    return result;
}

#ifdef TARGET_PC
void * IzCollCache_Build(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void IzCollCache_Build(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    IzCollCache_Init(PC_CAST(S80383AD8 *)(void *) arg0, arg2);
    ((void (*)(s32, s32, s32))IzColl_QuerySphere)(arg1, arg2, arg3);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzCollCache_StoreHits((void *) arg0); /* PC: the PPC returned its r3 */
#else
    IzCollCache_StoreHits((void *) arg0);
#endif
}

s32 IzCollCache_CalcSize(s32 arg0) {
    u32 var_r4;

    var_r4 = arg0 / 30;
    if ((arg0 % 30) != 0) {
        var_r4 += 1;
    }
    return ((var_r4 * 0x2C) + 2) * 0x10;
}

void IzCollCache_InitHeader(S80383F1C *arg0, s32 arg1) {
    M2C_UNK IzStdMemZero(void *, s32);

    IzStdMemZero(arg0, 0x20);
    arg0->f0 = 3;
    arg1 = (arg1 - 2) & ~0xF;
    arg0->f4 = arg1 >> 4;
}

void fn_80383F70(void) {

}

void IzColl_SetFirstHitOnly(s32 arg0) {
    extern T_lbl_8056B740 gIzCollSettings;
    ((s32 *)&gIzCollSettings)[0] = arg0;
}

M2C_UNK *IzColl_IsFirstHitOnly(void) {
    extern T_lbl_8056B740 gIzCollSettings;

    return *(M2C_UNK **) &gIzCollSettings;
}

void IzColl_SetBackfaceCull(s32 arg0) {
    extern T_lbl_8056B740 gIzCollSettings;

    gIzCollSettings.f4 = arg0;
}

s32 IzColl_GetBackfaceCull(void) {
    extern T_lbl_8056B740 gIzCollSettings;
    return gIzCollSettings.f4;
}

void IzColl_SetMargin(f32 farg0) {
    extern T_lbl_8056B740 gIzCollSettings;
    T_lbl_8056B740 *p = &gIzCollSettings;

    p->f1C = farg0;
}

void fn_80383FBC(s32 arg0) {
    extern T_lbl_8056B740 gIzCollSettings;
    ((s32 *)&gIzCollSettings)[5] = arg0;
}

void IzColl_NotifyHit(S80383AD8 *arg0) {
    extern s32 gIzCollHitCount;
    extern void (*gIzCollHitCallback)(void *);

    arg0->f20 = gIzCollHitCount;
    gIzCollHitCallback(arg0);
}


#pragma push
#pragma explicit_zero_data on
const f32 lbl_80575858 = 1.0f;
const f32 lbl_8057585C = 0.5f;
const f32 lbl_80575860 = 0.333333343f;
const f32 lbl_80575864 = 0.0f;
const f32 lbl_80575868[2] = { 0.0f, 0.0f };

#pragma pop

void *IzCollCapsule_vtbl[4] = {
    0, 0, &IzCollCapsule_TestTriangle, 0
};
void *IzCollSegment_vtbl[4] = {
    0, 0, &IzCollSegment_TestTriangle, 0
};
void *IzCollSphere_vtbl[4] = {
    0, 0, &IzCollSphere_TestTriangle, 0
};

#pragma force_active on
s32 gIzCollHitCount = 0;  /* 0x80570AC0 */
void (*gIzCollHitCallback)(void *) = 0;  /* 0x80570AC4 */

T_lbl_8056B740 gIzCollSettings = {0};  /* 0x8056B740 */
s32 lbl_8056B760[4] = {0};  /* 0x8056B760 */
Entry60 gIzCollHits[64] = {0};  /* 0x8056B770 */
