/* Functions from 0x80382E3C to 0x80383FE0, a part of text_80382E3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439B38.h"
#include "cls/Obj80439B58.h"
/* structs of this unit (struct conversion, hgen) */
/* S803838E4: first parameter of fn_803838E4 */
#define S803838E4_MEMBERS \
    u8 p0[0x28]; \
    u32 f28; \
    f32 f2C; \
    u32 f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    u8 p68[0x4]; \
    u32 f6C; \
    u32 f70;
typedef struct S803838E4 { S803838E4_MEMBERS } S803838E4;
/* S80383AD8: first parameter of fn_80383AD8 */
#define S80383AD8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80383AD8 { S80383AD8_MEMBERS } S80383AD8;
/* S80383D20: first parameter of fn_80383D20 */
#define S80383D20_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    f32 fC; \
    u8 p10[0x10]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C;
typedef struct S80383D20 { S80383D20_MEMBERS } S80383D20;
/* S80383F1C: first parameter of fn_80383F1C */
#define S80383F1C_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80383F1C { S80383F1C_MEMBERS } S80383F1C;
/* S80383FCC: first parameter of fn_80383FCC */
#define S80383FCC_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S80383FCC { S80383FCC_MEMBERS } S80383FCC;
/* Obj80439B48: vtable lbl_80439B48 (auto/text_80382E3C.c) */
#define Obj80439B48_MEMBERS \
    u8 p0[0x78]; \
    s32 f78;
typedef struct Obj80439B48 { Obj80439B48_MEMBERS } Obj80439B48;

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;
typedef struct { u8 pad0[0x28]; s32 unk28, unk2C; u8 data[0x30]; } Entry60;
typedef struct { u32 words[9]; f32 distance; u32 id, tag; u32 triangle[12]; } HitRecord60;
#pragma cplusplus on
class HitTest { public: virtual s32 test(void *); };
#pragma cplusplus reset

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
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

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

f32 fn_8039DF20(f32 farg0);

typedef struct {
    s32 w[12];
} CollShape80382E3C;

typedef struct {
    CollShape80382E3C shape;
    void *a;
    void *b;
    u8 pad[0x60];
    void *result;
    s32 zero1, zero2;
    void *param;
    s32 count;
} Param80382E3C;

u8 lbl_80439320[];

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

void *fn_80382E3C(const CollShape80382E3C *arg0,s32 arg1,void *arg2) {
s32 fn_803846C0(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern void * lbl_80439B38[];
extern s32 lbl_8056B740[];
extern s32 lbl_8056B760[];
Param80382E3C s;
if(!arg1 || !arg0)return NULL;
if(!arg2)arg2=lbl_8056B760;
s.count=arg1;
s.shape=*arg0;
s.param=arg2;
s.zero2=0;
s.zero1=0;
s.a=(void*)lbl_80439B38;
s.b=lbl_8056B740;
s.result=NULL;
if(((s32 (*)(s32 *,void **))fn_803846C0)(s.shape.w,&s.a) && s.result)
 M2C_FIELD(s.result,f32*,0x24)=fn_8039DF20(M2C_FIELD(s.result,f32*,0x24));
return s.result;
}

s32 fn_80383484(Obj80439B38 *,CollVec4*,CollVec4*,f32*);
M2C_UNK fn_80385214(void*,M2C_UNK,s32,s32);

s32 fn_80382F54(Obj80439B38 *arg0, CollVec4 *arg1) {
M2C_UNK fn_803A1240(void*,s32,s32);
M2C_UNK fn_803A1018(s32,void*,void*);
M2C_UNK fn_803A1100(f32*,f32*);
M2C_UNK fn_803A11D0(f32*,void*,void*);
f32 fn_803A10FC(f32*,f32*);
f32 fn_8039DF20(f32);
s32 fn_80384784(void*,CollVec4*,CollVec4*,CollVec4*,CollVec4*,f32);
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
a=M2C_FIELD(arg0,CollVec4**,0x78);b=a+1;radius=a+2;
fn_803A1240(&raw1,(s32)(arg1+1),(s32)arg1);t1=raw1;edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
fn_803A1240(&raw2,(s32)(arg1+2),(s32)arg1);t2=raw2;edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
fn_803A1018((s32)&normal,&edge1,&edge2);normal.w=lbl_80575858;fn_803A1100(&normal.x,&normal.x);
arg0->f18=normal.x;arg0->f1C=normal.y;arg0->f20=normal.z;arg0->f24=normal.w;
fn_803A11D0(&raw3.x,a,b);t4=raw3;
scale=lbl_8057585C;
raw4.x=t4.x*scale;raw4.y=t4.y*scale;raw4.z=t4.z*scale;raw4.w=t4.w;
t3=raw4;mid.x=t3.x;mid.y=t3.y;mid.z=t3.z;mid.w=t3.w;
fn_803A1240(&raw5,(s32)a,(s32)&mid);t5=raw5;radial.x=t5.x;radial.y=t5.y;radial.z=t5.z;radial.w=t5.w;
r1=radius->x+fn_8039DF20(fn_803A10FC(&radial.x,&radial.x));
fn_803A11D0(&raw6.x,arg1,arg1+1);t8=raw6;
fn_803A11D0(&raw7.x,&t8,arg1+2);t7=raw7;
scale=lbl_80575860;
raw8.x=t7.x*scale;raw8.y=t7.y*scale;raw8.z=t7.z*scale;raw8.w=t7.w;
t6=raw8;center.x=t6.x;center.y=t6.y;center.z=t6.z;center.w=t6.w;
p=arg1;out=lengths;i=0;
do {
fn_803A1240(&raw9,(s32)p,(s32)&center);t9=raw9;diff.x=t9.x;diff.y=t9.y;diff.z=t9.z;diff.w=t9.w;
*out=fn_803A10FC(&diff.x,&diff.x);
++i;++p;++out;
}while(i<3);
r2=fn_8039DF20(lengths[0]>lengths[1]?lengths[0]:(lengths[1]>lengths[2]?lengths[1]:lengths[2]));
fn_803A1240(&raw10,(s32)&mid,(s32)&center);t10=raw10;delta.x=t10.x;delta.y=t10.y;delta.z=t10.z;delta.w=t10.w;
if(fn_8039DF20(fn_803A10FC(&delta.x,&delta.x))>r1+r2)return 0;
if(fn_80385214(arg0,(s32)arg1,(s32)a,(s32)b))return 1;
if(fn_80383484(arg0,arg1,a,&radius->x))return 1;
if(fn_80383484(arg0,arg1,b,&radius->x))return 1;
if(fn_80384784(arg0,arg1,arg1+1,a,b,radius->x))return 1;
if(fn_80384784(arg0,arg1+1,arg1+2,a,b,radius->x))return 1;
return fn_80384784(arg0,arg1+2,arg1,a,b,radius->x)!=0;
}

s32 fn_80383484(Obj80439B38 *arg0,CollVec4 *arg1,CollVec4 *arg2,f32 *arg3) {
 M2C_UNK fn_803A1240(void*,s32,s32);
 M2C_UNK fn_803A1018(s32,void*,void*);
 M2C_UNK fn_803A1100(f32*,f32*);
 f32 fn_803A10FC(f32*,f32*);
 f32 fn_8039DF18(f32);
 void fn_803A12B0(void*,void*,f32);
 M2C_UNK fn_803A11D0(f32*,void*,void*);
 extern const f32 lbl_80575858;
 extern const f32 lbl_80575864;
 CollVec4 edge1,edge2,delta,normal,cross1,cross2;
 CollVec4 t1,t2,t3,t4,t5,t6,t7;
 CollVec4 raw1,raw2,raw3,raw4,raw5,raw6,raw7;
 f32 distance,u,inv,v;
 fn_803A1240(&raw1,(s32)(arg1+1),(s32)arg1);
 t1=raw1;
 edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
 fn_803A1240(&raw2,(s32)(arg1+2),(s32)arg1);
 t2=raw2;
 edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
 fn_803A1240(&raw3,(s32)arg2,(s32)arg1);
 t3=raw3;
 delta.x=t3.x;delta.y=t3.y;delta.z=t3.z;delta.w=t3.w;
 fn_803A1018((s32)&normal,&edge1,&edge2);
 fn_803A1100(&normal.x,&normal.x);
 distance=fn_803A10FC(&normal.x,&delta.x);
 if(fn_8039DF18(distance)>*arg3)return 0;
 fn_803A1018((s32)&cross1,&normal,&edge1);
 fn_803A1018((s32)&cross2,&normal,&edge2);
 inv=lbl_80575858/fn_803A10FC(&cross2.x,&edge1.x);
 u=inv*fn_803A10FC(&cross2.x,&delta.x);
 v=-(inv*fn_803A10FC(&cross1.x,&delta.x));
 if(lbl_80575864<=u && lbl_80575864<=v && u+v<=lbl_80575858) {
 fn_803A12B0(&raw5,&edge2,v);t7=raw5;
 fn_803A12B0(&raw4,&edge1,u);t6=raw4;
 fn_803A11D0(&raw6.x,&t6,&t7);t5=raw6;
 fn_803A11D0(&raw7.x,&t5,arg1);t4=raw7;
 arg0->f8=t4.x;arg0->fC=t4.y;
 arg0->f10=t4.z;arg0->f14=t4.w;
 arg0->f18=normal.x;arg0->f1C=normal.y;
 arg0->f20=normal.z;arg0->f24=normal.w;
 arg0->f2C=distance*distance;
 return 1;
 }
 return 0;
}

void *fn_803837CC(const CollShape80382E3C *arg0,s32 arg1,void *arg2) {
s32 fn_803846C0(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern void * lbl_80439B48[];
extern s32 lbl_8056B740[];
extern s32 lbl_8056B760[];
Param80382E3C s;
if(!arg1 || !arg0)return NULL;
if(!arg2)arg2=lbl_8056B760;
s.count=arg1;
s.shape=*arg0;
s.param=arg2;
s.zero2=0;
s.zero1=0;
s.a=(void*)lbl_80439B48;
s.b=lbl_8056B740;
s.result=NULL;
if(((s32 (*)(s32 *,void **))fn_803846C0)(s.shape.w,&s.a) && s.result)
 M2C_FIELD(s.result,f32*,0x24)=fn_8039DF20(M2C_FIELD(s.result,f32*,0x24));
return s.result;
}

#pragma push
#pragma cplusplus on
extern "C" s32 fn_803838E4(void *arg0, const s32 *arg1) {
extern Entry60 lbl_8056B770[64];
extern s32 lbl_80570AC0;
u32 count;
f32 *tri;
u32 i;
HitRecord60 *dst;
tri=(f32*)((u8*)arg1+arg1[6]*16);
count=arg1[4];
lbl_80570AC0=0;
i=0;
for(;i<count;tri+=12,i++) {
if(((HitTest*)arg0)->test(tri)) {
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
((S803838E4 *)arg0)->f38=v0;
((S803838E4 *)arg0)->f3C=v1;
((S803838E4 *)arg0)->f40=v2;
((S803838E4 *)arg0)->f44=v3;
((S803838E4 *)arg0)->f48=v4;
((S803838E4 *)arg0)->f4C=v5;
((S803838E4 *)arg0)->f50=v6;
((S803838E4 *)arg0)->f54=v7;
((S803838E4 *)arg0)->f58=v8;
((S803838E4 *)arg0)->f5C=v9;
((S803838E4 *)arg0)->f60=v10;
((S803838E4 *)arg0)->f64=v11;
((S803838E4 *)arg0)->f34=((S803838E4 *)arg0)->f6C;
((S803838E4 *)arg0)->f30=((S803838E4 *)arg0)->f70;
((S803838E4 *)arg0)->f2C=fn_8039DF20(((S803838E4 *)arg0)->f2C);
dst=(HitRecord60*)&lbl_8056B770[lbl_80570AC0];
*(CollVec4*)((u8*)dst)=M2C_FIELD(arg0,CollVec4*,8);
*(CollVec4*)((u8*)dst+16)=M2C_FIELD(arg0,CollVec4*,24);
dst->words[8]=((S803838E4 *)arg0)->f28;
dst->distance=((S803838E4 *)arg0)->f2C;
dst->id=((S803838E4 *)arg0)->f30;
dst->tag=((S803838E4 *)arg0)->f34;
*(CollVec4*)((u8*)dst+48)=M2C_FIELD(arg0,CollVec4*,56);
*(CollVec4*)((u8*)dst+64)=M2C_FIELD(arg0,CollVec4*,72);
*(CollVec4*)((u8*)dst+80)=M2C_FIELD(arg0,CollVec4*,88);
M2C_FIELD(arg0,HitRecord60**,0x68)=dst;
lbl_80570AC0++;
break;
}
}
return lbl_80570AC0;
}
#pragma pop

s32 fn_80383AD8(S80383AD8 *arg0) {
    s32 result;

    result = 0;
    if (arg0->f8 != 0) {
        result = 1;
    }
    return result;
}

static inline s32 *fn_80383AF0_next(s32 *entry) {
    s32 next = entry[5];

    return (next != 0) ? entry + next * 4 : NULL;
}

s32 fn_80383AF0(void *arg0, void *arg1, s32 *arg2) {

    extern void * lbl_80439B48[];
    extern s32 lbl_8056B740[8];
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

    if (fn_80383AD8(arg0) == 0) {
        return 0;
    }
    s.mask = arg2;
    s.unk70 = 0;
    s.unk6C = 0;
    s.a = (void *)lbl_80439B48;
    s.obj = arg1;
    s.b = lbl_8056B740;
    s.result = 0;
    entry = (s32 *)((u8 *)arg0 + 0x20);
    do {
        if (entry[4] != 0 && ((entry[1] & arg2[0]) ^ arg2[1]) == 0 && ((entry[3] & arg2[2]) ^ arg2[3]) == 0) {
            if (fn_803838E4(&s, entry) != 0) {
                break;
            }
        }
        entry = fn_80383AF0_next(entry);
    } while (entry != NULL);
    return s.result;
}

void fn_80383BF0(Obj80439B48 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80385214(void *, M2C_UNK, s32, s32);
    s32 temp_r5;

    temp_r5 = arg0->f78;
    fn_80385214(arg0, arg1, temp_r5, temp_r5 + 0x10);
}

M2C_UNK fn_80383BFC(const CollShape80382E3C *arg0,s32 arg1,void *arg2) {
s32 fn_803846C0(s32 *,void **,void *,s32 *,s32 *,s32,s32,s32);
extern void * lbl_80439B58[];
extern s32 lbl_8056B740[];
extern s32 lbl_8056B760[];
Param80382E3C s;
if(!arg1 || !arg0)return 0;
if(!arg2)arg2=lbl_8056B760;
s.count=arg1;
s.shape=*arg0;
s.param=arg2;
s.zero2=0;
s.zero1=0;
s.a=(void*)lbl_80439B58;
s.b=lbl_8056B740;
s.result=NULL;
if(((s32 (*)(s32 *,void **))fn_803846C0)(s.shape.w,&s.a) && s.result)
 M2C_FIELD(s.result,f32*,0x24)=fn_8039DF20(M2C_FIELD(s.result,f32*,0x24));
return (s32)s.result;
}

void fn_80383D14(Obj80439B58 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_803855D0();
    s32 temp_r5;

    temp_r5 = arg0->f78;
    fn_803855D0(arg0, arg1, temp_r5, temp_r5 + 0x10);
}

void fn_80383D20(S80383D20 *arg0, s32 arg1) {
    M2C_UNK fn_8039EBFC(void *, s32, s32);
    extern const f32 lbl_80575868[2];

    arg0->f0 = 3;
    arg0->fC = lbl_80575868[0];
    arg0->f8 = 0;
    fn_8039EBFC((u8 *) arg0 + 0x10, arg1, 0x10);
    arg0->f24 = 0;
    arg0->f20 = 0;
    arg0->f2C = 0;
    arg0->f28 = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
}

s32 fn_80383D94(void *arg0) {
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
    extern Entry60 lbl_8056B770[64];
    extern s32 lbl_80570AC0;
    M2C_UNK fn_8039EBFC(void *, s32, s32);
    Hdr *hdr = (Hdr *) arg0;
    s32 result = 0;
    s32 count = lbl_80570AC0;
    u8 *dst;
    s32 i;

    hdr->unk8 = count;
    if (((u32) (count * 0x30) >> 4) + 2 < hdr->unk4) {
        hdr->unk30 = count;
        hdr->unk38 = 2;
        hdr->unk3C = 0;
        if (count != 0) {
            dst = (u8 *) hdr->data;
            hdr->unk24 = lbl_8056B770[0].unk2C;
            hdr->unk20 = 0;
            hdr->unk2C = lbl_8056B770[0].unk28;
            hdr->unk28 = 0;
            for (i = 0; i < count; i++) {
                fn_8039EBFC(dst, (s32) lbl_8056B770[i].data, 0x30);
                dst += 0x30;
            }
            result = 1;
        }
    }
    return result;
}

void fn_80383E68(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_80383D20((void *) arg0, arg2);
    ((void (*)(s32, s32, s32))fn_80383BFC)(arg1, arg2, arg3);
    fn_80383D94((void *) arg0);
}

s32 fn_80383ED4(s32 arg0) {
    u32 var_r4;

    var_r4 = arg0 / 30;
    if ((arg0 % 30) != 0) {
        var_r4 += 1;
    }
    return ((var_r4 * 0x2C) + 2) * 0x10;
}

void fn_80383F1C(S80383F1C *arg0, s32 arg1) {
    M2C_UNK fn_8039EBF0(void *, s32);

    fn_8039EBF0(arg0, 0x20);
    arg0->f0 = 3;
    arg1 = (arg1 - 2) & ~0xF;
    arg0->f4 = arg1 >> 4;
}

void fn_80383F70(void) {

}

void fn_80383F74(s32 arg0) {
    extern s32 lbl_8056B740[8];
    lbl_8056B740[0] = arg0;
}

M2C_UNK *fn_80383F80(void) {
    extern s32 lbl_8056B740[8];

    return *(M2C_UNK **) ((M2C_UNK *)lbl_8056B740);
}

void fn_80383F8C(s32 arg0) {
    extern s32 lbl_8056B740[8];

    M2C_FIELD(lbl_8056B740, s32 *, 4) = arg0;
}

s32 fn_80383F9C(void) {
    extern s32 lbl_8056B740[8];
    return M2C_FIELD(((M2C_UNK *)lbl_8056B740), s32 *, 4);
}

void fn_80383FAC(f32 farg0) {
    extern s32 lbl_8056B740[8];
    s32 *p = lbl_8056B740;

    M2C_FIELD(p, f32 *, 0x1C) = farg0;
}

void fn_80383FBC(s32 arg0) {
    extern s32 lbl_8056B740[8];
    lbl_8056B740[5] = arg0;
}

void fn_80383FCC(S80383FCC *arg0) {
    extern s32 lbl_80570AC0;
    extern void (*lbl_80570AC4)(void *);

    arg0->f20 = lbl_80570AC0;
    lbl_80570AC4(arg0);
}

s32 fn_803846C0(s32 *arg0, void **arg1, void *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7);

s32 fn_80384784(void *obj,CollVec4 *a,CollVec4 *b,CollVec4 *c,CollVec4 *d,f32 radius);

s32 fn_803855D0(void *arg0,CollVec4 * arg1,CollVec4 * arg2,f32 *__restrict arg3);

#pragma push
#pragma explicit_zero_data on
const f32 lbl_80575858 = 1.0f;
const f32 lbl_8057585C = 0.5f;
const f32 lbl_80575860 = 0.333333343f;
const f32 lbl_80575864 = 0.0f;
const f32 lbl_80575868[2] = { 0.0f, 0.0f };

#pragma pop

void *lbl_80439B38[4] = {
    0, 0, &fn_80382F54, 0
};
void *lbl_80439B48[4] = {
    0, 0, &fn_80383BF0, 0
};
void *lbl_80439B58[4] = {
    0, 0, &fn_80383D14, 0
};

#pragma force_active on
s32 lbl_80570AC0 = 0;  /* 0x80570AC0 */
void (*lbl_80570AC4)(void *) = 0;  /* 0x80570AC4 */

s32 lbl_8056B740[8] = {0};  /* 0x8056B740 */
s32 lbl_8056B760[4] = {0};  /* 0x8056B760 */
Entry60 lbl_8056B770[64] = {0};  /* 0x8056B770 */
