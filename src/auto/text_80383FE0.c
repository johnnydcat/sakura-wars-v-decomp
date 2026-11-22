/* Functions from 0x80383FE0 to 0x80386300, a part of text_80382E3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern u8 lbl_8056CF70[1536];

extern const f32 lbl_80575870;
void fn_8038B6A8(void *, void *, void *);
void *fn_80388CAC(s32);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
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

;
;
;
;
;

typedef struct { u8 pad[0xC]; } TagSub;
typedef struct { s32 f0; u32 key; u32 count; TagSub *subs; } TagItem;
typedef struct { u32 count; TagItem *items; } TagTable;

#include "stdarg.h"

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

u8 lbl_80439320[];

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

#pragma dont_inline on

M2C_UNK * fn_80383F80(void);

void fn_80383FCC(void *arg0);

#pragma push
#pragma cplusplus on
#pragma cplusplus off
typedef struct { u32 w; } W4;
#pragma cplusplus reset
#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" s32 fn_80383FE0(void *arg0, TagSub *arg1, void *arg2) {
extern Entry60 lbl_8056B770[64];
extern s32 lbl_80570AC0;
extern void (*lbl_80570AC4)(void *);
CollVec4 tri[3];
u16 dstIndex, srcIndex;
u16 *indices;
u32 i;
void *mesh;
s32 result;
CollVec4 *vertices;

f32 nearest;
HitRecord60 *dst;
mesh=M2C_FIELD(arg1,void**,8);
result=0;
if(!mesh) return 0;
nearest=lbl_80575870;

for(u32 j=0;j<(u32)M2C_FIELD(arg1,s16*,0);j++){
u16 *pair=M2C_FIELD(arg1,u16**,4)+j*2;u16 sv;dstIndex=pair[1];u32 d=(u16)__lhbrx(&dstIndex,0);sv=M2C_FIELD(arg1,u16**,4)[j*2];srcIndex=sv;u32 s=(u16)__lhbrx(&srcIndex,0);*(W4*)(lbl_8056CF70+d*48)=*(W4*)((u8*)arg2+s*48);((u32*)(lbl_8056CF70+d*48))[1]=((u32*)((u8*)arg2+s*48))[1];((u32*)(lbl_8056CF70+d*48))[2]=((u32*)((u8*)arg2+s*48))[2];((u32*)(lbl_8056CF70+d*48))[3]=((u32*)((u8*)arg2+s*48))[3];((u32*)(lbl_8056CF70+d*48))[4]=((u32*)((u8*)arg2+s*48))[4];((u32*)(lbl_8056CF70+d*48))[5]=((u32*)((u8*)arg2+s*48))[5];((u32*)(lbl_8056CF70+d*48))[6]=((u32*)((u8*)arg2+s*48))[6];((u32*)(lbl_8056CF70+d*48))[7]=((u32*)((u8*)arg2+s*48))[7];((u32*)(lbl_8056CF70+d*48))[8]=((u32*)((u8*)arg2+s*48))[8];((u32*)(lbl_8056CF70+d*48))[9]=((u32*)((u8*)arg2+s*48))[9];((u32*)(lbl_8056CF70+d*48))[10]=((u32*)((u8*)arg2+s*48))[10];((u32*)(lbl_8056CF70+d*48))[11]=((u32*)((u8*)arg2+s*48))[11];}
if(M2C_FIELD(mesh,s32*,0x1C)){
vertices=(CollVec4*)fn_80388CAC(0);
fn_8038B6A8(vertices,mesh,lbl_8056CF70);
indices=M2C_FIELD(mesh,u16**,0x20);
u32 count=M2C_FIELD(mesh,u32*,0x1C);

for(i=0;i<count-2;indices++,i++){
s32 a=indices[0],b=indices[1],c=indices[2];
if((a-c)*((a-b)*(b-c))){
if(i&1){
CollVec4 *v1=&vertices[c];
CollVec4 *v0=&vertices[a];
CollVec4 *v2=&vertices[b];
tri[0].x=v0->x;
tri[0].y=v0->y;
tri[0].z=v0->z;
tri[0].w=v0->w;
tri[1].x=v1->x;
tri[1].y=v1->y;
tri[1].z=v1->z;
tri[1].w=v1->w;
tri[2].x=v2->x;
tri[2].y=v2->y;
tri[2].z=v2->z;
tri[2].w=v2->w;
}else{
CollVec4 *v1=&vertices[b];
CollVec4 *v0=&vertices[a];
CollVec4 *v2=&vertices[c];
tri[0].x=v0->x;
tri[0].y=v0->y;
tri[0].z=v0->z;
tri[0].w=v0->w;
tri[1].x=v1->x;
tri[1].y=v1->y;
tri[1].z=v1->z;
tri[1].w=v1->w;
tri[2].x=v2->x;
tri[2].y=v2->y;
tri[2].z=v2->z;
tri[2].w=v2->w;
}
if(((HitTest*)arg0)->test(tri)){
M2C_FIELD(arg0,f32*,56)=((f32*)tri)[0];
M2C_FIELD(arg0,f32*,60)=((f32*)tri)[1];
M2C_FIELD(arg0,f32*,64)=((f32*)tri)[2];
M2C_FIELD(arg0,f32*,68)=((f32*)tri)[3];
M2C_FIELD(arg0,f32*,72)=((f32*)tri)[4];
M2C_FIELD(arg0,f32*,76)=((f32*)tri)[5];
M2C_FIELD(arg0,f32*,80)=((f32*)tri)[6];
M2C_FIELD(arg0,f32*,84)=((f32*)tri)[7];
M2C_FIELD(arg0,f32*,88)=((f32*)tri)[8];
M2C_FIELD(arg0,f32*,92)=((f32*)tri)[9];
M2C_FIELD(arg0,f32*,96)=((f32*)tri)[10];
M2C_FIELD(arg0,f32*,100)=((f32*)tri)[11];
M2C_FIELD(arg0,u32*,0x34)=M2C_FIELD(arg0,u32*,0x6C);
M2C_FIELD(arg0,u32*,0x30)=M2C_FIELD(arg0,u32*,0x70);
dst=(HitRecord60*)&lbl_8056B770[lbl_80570AC0];
*(CollVec4*)((u8*)dst)=M2C_FIELD(arg0,CollVec4*,8);
*(CollVec4*)((u8*)dst+16)=M2C_FIELD(arg0,CollVec4*,24);
dst->words[8]=M2C_FIELD(arg0,u32*,0x28);
dst->distance=M2C_FIELD(arg0,f32*,0x2C);
dst->id=M2C_FIELD(arg0,u32*,0x30);
dst->tag=M2C_FIELD(arg0,u32*,0x34);
*(CollVec4*)((u8*)dst+48)=M2C_FIELD(arg0,CollVec4*,56);
*(CollVec4*)((u8*)dst+64)=M2C_FIELD(arg0,CollVec4*,72);
*(CollVec4*)((u8*)dst+80)=M2C_FIELD(arg0,CollVec4*,88);
if(lbl_80570AC4)fn_80383FCC(dst);
if(nearest>M2C_FIELD(arg0,f32*,0x2C)){
nearest=M2C_FIELD(arg0,f32*,0x2C);result=1;
M2C_FIELD(arg0,void**,0x68)=&lbl_8056B770[lbl_80570AC0];
}
if(++lbl_80570AC0>=64)break;
if(fn_80383F80())break;
}
}
}
}
return result;
}
#pragma pop

s32 fn_80384414(void *arg0, TagTable *arg1, s32 arg2) {
    s32 fn_80383FE0(void *, TagSub *, void *);
    u32 mask;
    u32 match;
    TagItem *item;
    u32 j;
    u32 tag;
    u32 key;
    s32 result;
    u32 i;

    if (arg0 == NULL) {
        return 0;
    }
    mask = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u32 *, 8);
    match = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u32 *, 0xC);
    result = 0;
    for (i = 0; i < arg1->count; i++) {
        item = &arg1->items[i];
        tag = item->key;
        key = __lwbrx(&tag, 0);
        if (match == (key & mask)) {
            M2C_FIELD(arg0, u32 *, 0x70) = key;
            for (j = 0; j < item->count; j++) {
                if (fn_80383FE0(arg0, &item->subs[j], (void *)arg2) != 0) {
                    if (fn_80383F80() != 0) {
                        return 1;
                    }
                    result = 1;
                }
            }
        }
    }
    return result;
}

void fn_80384504(s32 arg0, const void *arg1, s32 arg2, s32 arg3, s32 flags) {
 void fn_8039E2A8(s32,s32,u8 *);
 u8 *node;
 s32 count;
 s32 current;
 s32 result;
 u16 *arg4;
 s32 n;
 s32 *indices;
 count=M2C_FIELD(arg1,s16*,4);
 node=M2C_FIELD(arg1,u8**,12);
 arg4=(u16*)flags;
 current=arg2;
 while(count>0) {
 if(M2C_FIELD(node,s32*,0x18) && !(*arg4&4)) {
 if(M2C_FIELD(node,u32*,4)&0x40000000) {
 n=M2C_FIELD(node,s32*,0x40);
 indices=M2C_FIELD(node,s32**,0x44);
 for(;n>0;n--,indices++) {
 s32 off=*indices*0x30;
 fn_8039E2A8(arg2+off,arg3+off,(u8*)current);
 }
 }
 { u32 value=M2C_FIELD(node,u32*,0x54); u32 *filter;
 M2C_FIELD(arg0,u32*,0x6C)=value;
 filter=M2C_FIELD(arg0,u32**,0x74);
 if(filter[1]==(value&filter[0])) {
 if(!(M2C_FIELD(node,u32*,4)&0x800000)) result=fn_80384414((void*)arg0,(TagTable*)(node+0x20),arg2);
 if(!(M2C_FIELD(node,u32*,4)&0x400000)) result=fn_80384414((void*)arg0,(TagTable*)(node+0x28),arg2);
 if(!(M2C_FIELD(node,u32*,4)&0x200000)) result=fn_80384414((void*)arg0,(TagTable*)(node+0x30),arg2);
 if(result != 0) { if(fn_80383F80()!=0) return; }
 }
 }
 }
 current+=0x30; node+=0x60; count--; arg4++;
 }
}

void fn_8038464C(s32 arg0, const s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80384504(s32, const void *, s32, s32, s32);
    M2C_UNK fn_8038E4B0(s32);

    if ((M2C_FIELD(arg1, const u32 *, 0) & 0xF0000000u) >> 28 == 3) {
        if (M2C_FIELD(arg1, const s16 *, 0x14) != 0) {
            fn_8038E4B0(arg3);
        }
        fn_80384504(arg0, arg1, arg2, arg3, arg4);
    }
}

s32 fn_803846C0(s32 *arg0, void **arg1, void *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK fn_80388C98();
    void *fn_80388CAC(s32);
    void fn_8038E668(u16 *, u16 *, s32);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    extern u8 lbl_8056EA30[48];
    extern s32 lbl_80570AC0;
    u8 *buf;
    s32 n;
    void *idx;
    void *p;
    void *q;

    p = (void *) *arg0;
    M2C_FIELD(arg1, void **, 0x68) = NULL;
    lbl_80570AC0 = 0;
    fn_80388C98();
    n = M2C_FIELD(p, s16 *, 4) + M2C_FIELD(p, s16 *, 0x14);
    buf = fn_80388CAC(n * 0x60);
    idx = fn_80388CAC(M2C_FIELD(p, s16 *, 4) * 2);
    fn_8038E668(idx, M2C_FIELD(p, u16 **, 8), M2C_FIELD(p, s16 *, 4));
    fn_8038E8B8((s32) buf, M2C_FIELD(p, s32 *, 0x10), M2C_FIELD(p, s32 *, 0xC), (s32) idx, M2C_FIELD(p, s16 *, 4), (s32 *) lbl_8056EA30);
    fn_8038464C((s32) arg1, p, (s32) buf, (s32) (buf + n * 0x30), (s32) idx);
    q = M2C_FIELD(arg1, void **, 0x68);
    if (q != NULL) {
        M2C_FIELD(q, s32 *, 0x20) = lbl_80570AC0;
    }
    return lbl_80570AC0;
}

s32 fn_80384784(void *obj,CollVec4 *a,CollVec4 *b,CollVec4 *c,CollVec4 *d,f32 radius){
M2C_UNK fn_803A1240(void*,s32,s32);f32 fn_803A10FC(f32*,f32*);f32 fn_8039DF18(f32);void fn_803A12B0(void*,void*,f32);M2C_UNK fn_803A11D0(f32*,void*,void*);
extern const f32 lbl_80575874,lbl_80575878,lbl_8057587C;
CollVec4 u,v,w,delta;CollVec4 t1,t2,t3,t7,t6,t5,t4,t9,t8,t11,t10,t13,t12,t15,t14,t16,t17,t19,t18,t21,t20,t22,t23,t25,t24;CollVec4 raw1,raw2,raw3,raw5,raw4,raw6,raw7,raw8,raw9,raw10,raw11,raw12,raw13,raw14,raw15,raw16,raw17,raw18,raw19,raw20,raw21,raw22,raw23,raw24,raw25;
f32 lastS;f32 rr,aa,ab,bb,aw,bw,det,s,t,dist,firstS,firstT,firstDist,parallelT,parallelDist;
fn_803A1240(&raw1,(s32)b,(s32)a);t1=raw1;u.x=t1.x;u.y=t1.y;u.z=t1.z;u.w=t1.w;fn_803A1240(&raw2,(s32)d,(s32)c);t2=raw2;v.x=t2.x;v.y=t2.y;v.z=t2.z;v.w=t2.w;rr=radius*radius;aa=fn_803A10FC(&u.x,&u.x);ab=fn_803A10FC(&u.x,&v.x);bb=fn_803A10FC(&v.x,&v.x);fn_803A1240(&raw3,(s32)c,(s32)a);t3=raw3;w.x=t3.x;w.y=t3.y;w.z=t3.z;w.w=t3.w;aw=fn_803A10FC(&u.x,&w.x);bw=fn_803A10FC(&v.x,&w.x);det=aa*bb-ab*ab;if(fn_8039DF18(det)>lbl_80575874){firstS=(bb*aw-ab*bw)/det;firstT=(ab*aw-aa*bw)/det;if(firstS>=lbl_80575878&&firstS<=lbl_8057587C&&firstT>=lbl_80575878&&firstT<=lbl_8057587C){fn_803A12B0(&raw4,&u,firstS);t4=raw4;fn_803A12B0(&raw5,&v,firstT);t5=raw5;fn_803A1240(&raw6,(s32)&t5,(s32)&t4);t6=raw6;fn_803A11D0(&raw7.x,&t6,&w);t7=raw7;delta.x=t7.x;delta.y=t7.y;delta.z=t7.z;delta.w=t7.w;firstDist=fn_803A10FC(&delta.x,&delta.x);if(firstDist<=rr){fn_803A12B0(&raw8,&u,firstS);t8=raw8;fn_803A11D0(&raw9.x,a,&t8);t9=raw9;M2C_FIELD(obj,f32*,8)=t9.x;M2C_FIELD(obj,f32*,12)=t9.y;M2C_FIELD(obj,f32*,16)=t9.z;M2C_FIELD(obj,f32*,20)=t9.w;M2C_FIELD(obj,f32*,44)=firstDist;return 1;}return 0;}}else{f32 k=ab/aa;parallelT=aw/aa;if((k>=lbl_80575878&&k+parallelT>=lbl_80575878&&parallelT-lbl_8057587C<=lbl_80575878)||(k<lbl_80575878&&parallelT>=lbl_80575878&&parallelT-k-lbl_8057587C<=lbl_80575878)){fn_803A12B0(&raw10,&u,parallelT);t10=raw10;fn_803A1240(&raw11,(s32)&w,(s32)&t10);t11=raw11;delta.x=t11.x;delta.y=t11.y;delta.z=t11.z;delta.w=t11.w;parallelDist=fn_803A10FC(&delta.x,&delta.x);if(parallelDist<=rr){fn_803A12B0(&raw12,&u,parallelT);t12=raw12;fn_803A11D0(&raw13.x,a,&t12);t13=raw13;M2C_FIELD(obj,f32*,8)=t13.x;M2C_FIELD(obj,f32*,12)=t13.y;M2C_FIELD(obj,f32*,16)=t13.z;M2C_FIELD(obj,f32*,20)=t13.w;M2C_FIELD(obj,f32*,44)=parallelDist;return 1;}return 0;}}t=-bw/bb;if(t<lbl_80575878)t=lbl_80575878;else if(t>lbl_8057587C)t=lbl_8057587C;fn_803A12B0(&raw14,&v,t);t14=raw14;fn_803A11D0(&raw15.x,&w,&t14);t15=raw15;delta.x=t15.x;delta.y=t15.y;delta.z=t15.z;delta.w=t15.w;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){{f32 w,z,y,x;x=a->x;y=a->y;z=a->z;w=a->w;M2C_FIELD(obj,volatile f32*,8)=x;M2C_FIELD(obj,volatile f32*,12)=y;M2C_FIELD(obj,volatile f32*,16)=z;M2C_FIELD(obj,volatile f32*,20)=w;}M2C_FIELD(obj,f32*,44)=dist;return 1;}fn_803A1240(&raw16,(s32)b,(s32)c);t16=raw16;delta.x=t16.x;delta.y=t16.y;delta.z=t16.z;delta.w=t16.w;t=fn_803A10FC(&delta.x,&v.x)/bb;if(t<lbl_80575878)t=lbl_80575878;else if(t>lbl_8057587C)t=lbl_8057587C;fn_803A12B0(&raw17,&v,t);t17=raw17;delta.x-=t17.x;delta.y-=t17.y;delta.z-=t17.z;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){{f32 w,z,y,x;x=b->x;y=b->y;z=b->z;w=b->w;M2C_FIELD(obj,volatile f32*,8)=x;M2C_FIELD(obj,volatile f32*,12)=y;M2C_FIELD(obj,volatile f32*,16)=z;M2C_FIELD(obj,volatile f32*,20)=w;}M2C_FIELD(obj,f32*,44)=dist;return 1;}bb=aw/aa;if(bb<lbl_80575878)bb=lbl_80575878;else if(bb>lbl_8057587C)bb=lbl_8057587C;fn_803A12B0(&raw18,&u,bb);t18=raw18;fn_803A1240(&raw19,(s32)&t18,(s32)&w);t19=raw19;delta.x=t19.x;delta.y=t19.y;delta.z=t19.z;delta.w=t19.w;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){fn_803A12B0(&raw20,&u,bb);t20=raw20;fn_803A11D0(&raw21.x,a,&t20);t21=raw21;M2C_FIELD(obj,f32*,8)=t21.x;M2C_FIELD(obj,f32*,12)=t21.y;M2C_FIELD(obj,f32*,16)=t21.z;M2C_FIELD(obj,f32*,20)=t21.w;M2C_FIELD(obj,f32*,44)=dist;return 1;}fn_803A1240(&raw22,(s32)d,(s32)a);t22=raw22;delta.x=t22.x;delta.y=t22.y;delta.z=t22.z;delta.w=t22.w;lastS=fn_803A10FC(&delta.x,&u.x)/aa;if(lastS<lbl_80575878)lastS=lbl_80575878;else if(lastS>lbl_8057587C)lastS=lbl_8057587C;fn_803A12B0(&raw23,&u,lastS);t23=raw23;delta.x-=t23.x;delta.y-=t23.y;delta.z-=t23.z;dist=fn_803A10FC(&delta.x,&delta.x);if(dist<=rr){fn_803A12B0(&raw24,&u,lastS);t24=raw24;fn_803A11D0(&raw25.x,a,&t24);t25=raw25;M2C_FIELD(obj,f32*,8)=t25.x;M2C_FIELD(obj,f32*,12)=t25.y;M2C_FIELD(obj,f32*,16)=t25.z;M2C_FIELD(obj,f32*,20)=t25.w;M2C_FIELD(obj,f32*,44)=dist;return 1;}return 0;}

s32 fn_80385214(void *arg0, s32 a1, s32 a2, s32 a3) {
 M2C_UNK fn_803A1240(void*,s32,s32); M2C_UNK fn_803A1018(s32,void*,void*);
 M2C_UNK fn_803A1100(f32*,f32*); f32 fn_803A10FC(f32*,f32*); f32 fn_8039DF18(f32);
 void fn_803A12B0(void*,void*,f32); M2C_UNK fn_803A11D0(f32*,void*,void*);
 extern const f32 lbl_80575874,lbl_80575878,lbl_8057587C;
 CollVec4 *arg3=(CollVec4*)a3,*arg2=(CollVec4*)a2,*arg1=(CollVec4*)a1;
 CollVec4 edge1,edge2,dir,delta,cross2,cross1,normal,scaled;
 CollVec4 t1,t2,t3,t4,t5;
 CollVec4 raw1,raw2,raw3,raw4,raw5,raw6;
 f32 inv,distance,u,margin,v;
 fn_803A1240(&raw1,(s32)(arg1+1),(s32)arg1);t1=raw1;
 edge1.x=t1.x;edge1.y=t1.y;edge1.z=t1.z;edge1.w=t1.w;
 fn_803A1240(&raw2,(s32)(arg1+2),(s32)arg1);t2=raw2;
 edge2.x=t2.x;edge2.y=t2.y;edge2.z=t2.z;edge2.w=t2.w;
 if(fn_8039DF18(fn_803A10FC(&edge1.x,&edge2.x))<M2C_FIELD(M2C_FIELD(arg0,void**,4),f32*,0x10))return 0;
 fn_803A1240(&raw3,(s32)arg2,(s32)arg1);t3=raw3;
 delta.x=t3.x;delta.y=t3.y;delta.z=t3.z;delta.w=t3.w;
 fn_803A1240(&raw4,(s32)arg3,(s32)arg2);t4=raw4;
 dir.x=t4.x;dir.y=t4.y;dir.z=t4.z;dir.w=t4.w;
 fn_803A1018((s32)&cross1,&dir,&edge2);
 fn_803A1018((s32)&normal,&edge1,&edge2);
 inv=fn_803A10FC(&cross1.x,&edge1.x);
 if(fn_8039DF18(inv)<lbl_80575874)return 0;
 inv=lbl_8057587C/inv;
 if(M2C_FIELD(M2C_FIELD(arg0,void**,4),s32*,4) && fn_803A10FC(&normal.x,&dir.x)>lbl_80575878)return 0;
 distance=inv*fn_803A10FC(&normal.x,&delta.x);
 if(distance<lbl_80575878 || distance>lbl_8057587C)return 0;
 margin=M2C_FIELD(M2C_FIELD(arg0,void**,4),f32*,0x1C);
 fn_803A1018((s32)&cross2,&dir,&edge1);
 u=inv*fn_803A10FC(&cross1.x,&delta.x);
 v=-(inv*fn_803A10FC(&cross2.x,&delta.x));
 if(u>=-margin && v>=-margin && u+v<=lbl_8057587C+margin){
 fn_803A12B0(&raw5,&dir,distance);scaled=raw5;
 fn_803A11D0(&raw6.x,arg2,&scaled);t5=raw6;
 M2C_FIELD(arg0,f32*,8)=t5.x;M2C_FIELD(arg0,f32*,12)=t5.y;M2C_FIELD(arg0,f32*,16)=t5.z;M2C_FIELD(arg0,f32*,20)=t5.w;
 fn_803A1100((f32*)((u8*)arg0+24),&normal.x);
 M2C_FIELD(arg0,f32*,44)=fn_803A10FC(&scaled.x,&scaled.x);return 1;
 }return 0;
}

s32 fn_803855D0(void *arg0,CollVec4 * arg1,CollVec4 * arg2,f32 *__restrict arg3) {
 M2C_UNK fn_803A1240(void*,s32,s32);
 M2C_UNK fn_803A1018(s32,void*,void*);
 M2C_UNK fn_803A1100(f32*,f32*);
 f32 fn_803A10FC(f32*,f32*);
 f32 fn_8039DF18(f32);
 void fn_803A12B0(void*,void*,f32);
 M2C_UNK fn_803A11D0(f32*,void*,void*);
 extern const f32 lbl_8057587C,lbl_80575878;
 CollVec4 edge1,edge2,delta,normal,cross1,cross2,d,e;
 CollVec4 t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t14,t13,t15,t16,t18,t17,t19,t20,t22,t21;
 CollVec4 raw1,raw2,raw3,raw4,raw5,raw6,raw7,raw8,raw9,raw10,raw11,raw12,raw13,raw14,raw15,raw16,raw17,raw18,raw19,raw20,raw21,raw22;
 f32 qw,qz,qy,qx;
 f32 qw_2,qz_2,qy_2,qx_2;
 f32 qw_3,qz_3,qy_3,qx_3;
 f32 len2_2, len2_3;
 f32 distance,u,inv,v,len2;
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
 inv=lbl_8057587C/fn_803A10FC(&cross2.x,&edge1.x);
 u=inv*fn_803A10FC(&cross2.x,&delta.x);
 v=-(inv*fn_803A10FC(&cross1.x,&delta.x));
 if(lbl_80575878<=u && lbl_80575878<=v && u+v<=lbl_8057587C) {
 fn_803A12B0(&raw5,&edge2,v);t7=raw5;
 fn_803A12B0(&raw4,&edge1,u);t6=raw4;
 fn_803A11D0(&raw6.x,&t6,&t7);t5=raw6;
 fn_803A11D0(&raw7.x,&t5,arg1);t4=raw7;
 M2C_FIELD(arg0,f32*,8)=t4.x;M2C_FIELD(arg0,f32*,12)=t4.y;
 M2C_FIELD(arg0,f32*,16)=t4.z;M2C_FIELD(arg0,f32*,20)=t4.w;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=distance*distance;
 return 1;
 } else if(u<=lbl_80575878 && v<=lbl_80575878) {
 fn_803A1240(&raw8,(s32)arg2,(s32)arg1);t8=raw8;
 d.x=t8.x;d.y=t8.y;d.z=t8.z;d.w=t8.w;
 len2=d.x*d.x+d.y*d.y+d.z*d.z;
 if(len2<=*arg3**arg3) {
 qx=arg1[0].x;qy=arg1[0].y;qz=arg1[0].z;qw=arg1[0].w;
 M2C_FIELD(arg0,volatile f32*,8)=qx;M2C_FIELD(arg0,volatile f32*,12)=qy;
 M2C_FIELD(arg0,volatile f32*,16)=qz;M2C_FIELD(arg0,volatile f32*,20)=qw;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=len2;
 return 1;
 }
 } else if(u>=lbl_8057587C && u-v>=lbl_8057587C) {
 fn_803A1240(&raw9,(s32)arg2,(s32)(arg1+1));t9=raw9;
 d.x=t9.x;d.y=t9.y;d.z=t9.z;d.w=t9.w;
 len2_2=d.x*d.x+d.y*d.y+d.z*d.z;
 if(len2_2<=*arg3**arg3) {
 qx_2=arg1[1].x;qy_2=arg1[1].y;qz_2=arg1[1].z;qw_2=arg1[1].w;
 M2C_FIELD(arg0,volatile f32*,8)=qx_2;M2C_FIELD(arg0,volatile f32*,12)=qy_2;
 M2C_FIELD(arg0,volatile f32*,16)=qz_2;M2C_FIELD(arg0,volatile f32*,20)=qw_2;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=len2_2;
 return 1;
 }
 } else if(v>=lbl_8057587C && v-u>=lbl_8057587C) {
 fn_803A1240(&raw10,(s32)arg2,(s32)(arg1+2));t10=raw10;
 d.x=t10.x;d.y=t10.y;d.z=t10.z;d.w=t10.w;
 len2_3=d.x*d.x+d.y*d.y+d.z*d.z;
 if(len2_3<=*arg3**arg3) {
 qx_3=arg1[2].x;qy_3=arg1[2].y;qz_3=arg1[2].z;qw_3=arg1[2].w;
 M2C_FIELD(arg0,volatile f32*,8)=qx_3;M2C_FIELD(arg0,volatile f32*,12)=qy_3;
 M2C_FIELD(arg0,volatile f32*,16)=qz_3;M2C_FIELD(arg0,volatile f32*,20)=qw_3;
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=len2_3;
 return 1;
 }
 } else if(v<lbl_80575878) {
 f32 de,dd,r2,s;
 r2=*arg3**arg3;
 fn_803A1240(&raw11,(s32)arg2,(s32)arg1);t11=raw11;
 d.x=t11.x;d.y=t11.y;d.z=t11.z;d.w=t11.w;
 fn_803A1240(&raw12,(s32)(arg1+1),(s32)arg1);t12=raw12;
 e.x=t12.x;e.y=t12.y;e.z=t12.z;e.w=t12.w;
 de=fn_803A10FC(&e.x,&d.x);
 dd=fn_803A10FC(&d.x,&d.x);
 de=dd-de*de/fn_803A10FC(&e.x,&e.x);
 if(de<=r2) {
 fn_803A1100(&e.x,&e.x);
 s=fn_803A10FC(&e.x,&d.x);
 if(s<lbl_80575878) {
 f32 pw,pz,py,px;
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[0].x;py=arg1[0].y;pz=arg1[0].z;pw=arg1[0].w;
 M2C_FIELD(arg0,volatile f32*,8)=px;M2C_FIELD(arg0,volatile f32*,12)=py;
 M2C_FIELD(arg0,volatile f32*,16)=pz;M2C_FIELD(arg0,volatile f32*,20)=pw;
 } else {
 fn_803A12B0(&raw13,&e,s);t13=raw13;
 fn_803A11D0(&raw14.x,&t13,arg1);t14=raw14;
 M2C_FIELD(arg0,f32*,8)=t14.x;M2C_FIELD(arg0,f32*,12)=t14.y;
 M2C_FIELD(arg0,f32*,16)=t14.z;M2C_FIELD(arg0,f32*,20)=t14.w;
 }
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=de;
 return 1;
 }
 } else if(u<lbl_80575878) {
 f32 de,r2,dd,s;
 r2=*arg3**arg3;
 fn_803A1240(&raw15,(s32)arg2,(s32)arg1);t15=raw15;
 d.x=t15.x;d.y=t15.y;d.z=t15.z;d.w=t15.w;
 fn_803A1240(&raw16,(s32)(arg1+2),(s32)arg1);t16=raw16;
 e.x=t16.x;e.y=t16.y;e.z=t16.z;e.w=t16.w;
 de=fn_803A10FC(&e.x,&d.x);
 dd=fn_803A10FC(&d.x,&d.x);
 de=dd-de*de/fn_803A10FC(&e.x,&e.x);
 if(de<=r2) {
 fn_803A1100(&e.x,&e.x);
 s=fn_803A10FC(&e.x,&d.x);
 if(s<lbl_80575878) {
 f32 pw,pz,py,px;
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[0].x;py=arg1[0].y;pz=arg1[0].z;pw=arg1[0].w;
 M2C_FIELD(arg0,volatile f32*,8)=px;M2C_FIELD(arg0,volatile f32*,12)=py;
 M2C_FIELD(arg0,volatile f32*,16)=pz;M2C_FIELD(arg0,volatile f32*,20)=pw;
 } else {
 fn_803A12B0(&raw17,&e,s);t17=raw17;
 fn_803A11D0(&raw18.x,&t17,arg1);t18=raw18;
 M2C_FIELD(arg0,f32*,8)=t18.x;M2C_FIELD(arg0,f32*,12)=t18.y;
 M2C_FIELD(arg0,f32*,16)=t18.z;M2C_FIELD(arg0,f32*,20)=t18.w;
 }
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=de;
 return 1;
 }
 } else {
 f32 de,r2,dd,s;
 r2=*arg3**arg3;
 fn_803A1240(&raw19,(s32)arg2,(s32)(arg1+1));t19=raw19;
 d.x=t19.x;d.y=t19.y;d.z=t19.z;d.w=t19.w;
 fn_803A1240(&raw20,(s32)(arg1+2),(s32)(arg1+1));t20=raw20;
 e.x=t20.x;e.y=t20.y;e.z=t20.z;e.w=t20.w;
 de=fn_803A10FC(&e.x,&d.x);
 dd=fn_803A10FC(&d.x,&d.x);
 de=dd-de*de/fn_803A10FC(&e.x,&e.x);
 if(de<=r2) {
 fn_803A1100(&e.x,&e.x);
 s=fn_803A10FC(&e.x,&d.x);
 if(s<lbl_80575878) {
 f32 pw,pz,py,px;
 if(dd>=r2)return 0;
 de=dd;
 px=arg1[1].x;py=arg1[1].y;pz=arg1[1].z;pw=arg1[1].w;
 M2C_FIELD(arg0,volatile f32*,8)=px;M2C_FIELD(arg0,volatile f32*,12)=py;
 M2C_FIELD(arg0,volatile f32*,16)=pz;M2C_FIELD(arg0,volatile f32*,20)=pw;
 } else {
 fn_803A12B0(&raw21,&e,s);t21=raw21;
 fn_803A11D0(&raw22.x,&t21,arg1+1);t22=raw22;
 M2C_FIELD(arg0,f32*,8)=t22.x;M2C_FIELD(arg0,f32*,12)=t22.y;
 M2C_FIELD(arg0,f32*,16)=t22.z;M2C_FIELD(arg0,f32*,20)=t22.w;
 }
 M2C_FIELD(arg0,f32*,24)=normal.x;M2C_FIELD(arg0,f32*,28)=normal.y;
 M2C_FIELD(arg0,f32*,32)=normal.z;M2C_FIELD(arg0,f32*,36)=normal.w;
 M2C_FIELD(arg0,f32*,44)=de;
 return 1;
 }
 }
 return 0;
}

s32 fn_80386198(void) {
    return 1;
}

void fn_803861A0(void) {

}

void fn_803861A4(void) {
    s32 fn_80392878();
    void fn_803169F0(s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    void *fn_8039C840();
    void *fn_8039ADC0();
    void GXSetDispCopyDst(u32, u32);
    void GXCopyDisp(s32, s32);
    void *temp_r30;
    void *temp_r31;

    if (fn_80392878() != 0) {
        fn_803169F0(0);
        fn_80316A20(0);
        fn_80316A50(1, 7, 1);
        temp_r30 = fn_8039C840();
        temp_r31 = fn_8039ADC0();
        GXSetDispCopyDst(0, 0);
        GXCopyDisp(((s32 *)temp_r31)[M2C_FIELD(temp_r31, s32 *, 8)], 1);
        GXSetDispCopyDst(M2C_FIELD(temp_r30, u16 *, 4), M2C_FIELD(temp_r30, u16 *, 8));
        fn_803169F0(1);
        fn_80316A20(1);
        fn_80316A50(1, 3, 1);
    }
}

void fn_80386258(void) {
    void fn_803169F0(s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    void *fn_8039C840();
    void *fn_8039ADC0();
    void GXSetDispCopyDst(u32, u32);
    void GXCopyDisp(s32, s32);
    void *temp_r30;
    void *temp_r31;

    fn_803169F0(0);
    fn_80316A20(1);
    fn_80316A50(0, 7, 0);
    temp_r30 = fn_8039C840();
    temp_r31 = fn_8039ADC0();
    GXSetDispCopyDst(0, 0);
    GXCopyDisp(((s32 *)temp_r31)[M2C_FIELD(temp_r31, s32 *, 8)], 1);
    GXSetDispCopyDst(M2C_FIELD(temp_r30, u16 *, 4), M2C_FIELD(temp_r30, u16 *, 8));
    fn_803169F0(1);
    fn_80316A20(1);
    fn_80316A50(1, 3, 1);
}

const f32 lbl_80575870 = 3.40282347e+38f;
const f32 lbl_80575874 = 1.00000001e-07f;
const f32 lbl_80575878 = 0.0f;
const f32 lbl_8057587C = 1.0f;

#pragma force_active on
u8 lbl_8056CF70[1536] = {0};  /* 0x8056CF70 */
