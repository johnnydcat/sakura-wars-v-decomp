/* Functions from 0x8007CB78 to 0x8007E81C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* TChunkSize_p_: object behind ChunkSize:p, fn_8007D0B8:effectHeader, fn_8007D0B8:entry, fn_8007D0B8:header (+1 more) (inferred from its accesses, s51) */
#define TChunkSize_p__MEMBERS \
    u16 f0; \
    u16 f2; \
    f32 f4; \
    u8 p8[0x8]; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24;
typedef struct TChunkSize_p_ { TChunkSize_p__MEMBERS } TChunkSize_p_;
/* T8007D0B8_entry: object behind fn_8007D0B8:entry (inferred from its accesses, s51) */
#define T8007D0B8_entry_MEMBERS \
    u32 f0; \
    u32 f4; \
    s32 f8;
typedef struct T8007D0B8_entry { T8007D0B8_entry_MEMBERS } T8007D0B8_entry;
/* T8007DF10_arg0: object behind fn_8007DF10:arg0, fn_8007DF10:arg0_ (inferred from its accesses, s51) */
#define T8007DF10_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    u8 pA0[0x34]; \
    void *fD4; \
    u8 pD8[0xC]; \
    s32 fE4; \
    u8 pE8[0x450]; \
    void *f538;
typedef struct T8007DF10_arg0 { T8007DF10_arg0_MEMBERS } T8007DF10_arg0;
/* T8007DF10_node: object behind fn_8007DF10:node (inferred from its accesses, s51) */
#define T8007DF10_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    void *f10;
typedef struct T8007DF10_node { T8007DF10_node_MEMBERS } T8007DF10_node;
/* T8007E744_p: object behind ChunkSwap32:value, fn_8007CD44:next, fn_8007CD44:node, fn_8007CEE4:arg1 (+32 more) (inferred from its accesses, s51) */
#define T8007E744_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    void *f10; \
    u8 p14[0x538]; \
    void *f54C;
typedef struct T8007E744_p { T8007E744_p_MEMBERS } T8007E744_p;
/* TChunkSize_p: object behind ChunkSize:p, fn_8007D0B8:effectHeader, fn_8007D0B8:header, fn_8007D0B8:new_var (inferred from its accesses, s51) */
#define TChunkSize_p_MEMBERS \
    u32 f0; \
    u32 f4; \
    s16 f8; \
    s16 fA; \
    s16 fC; \
    s16 fE; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    u32 f28; \
    u32 f2C;
typedef struct TChunkSize_p { TChunkSize_p_MEMBERS } TChunkSize_p;
/* S_ChunkNext_8007CB78: first parameter of ChunkNext, ChunkSize */
#define S_ChunkNext_8007CB78_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
typedef struct S_ChunkNext_8007CB78 { S_ChunkNext_8007CB78_MEMBERS } S_ChunkNext_8007CB78;
/* S_ChunkPayload_8007CB78: first parameter of ChunkPayload */
#define S_ChunkPayload_8007CB78_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct S_ChunkPayload_8007CB78 { S_ChunkPayload_8007CB78_MEMBERS } S_ChunkPayload_8007CB78;
/* S8007E6CC: first parameter of fn_8007E6CC */
#define S8007E6CC_MEMBERS
typedef struct S8007E6CC { u8 unused; } S8007E6CC;
/* S8007E744: first parameter of fn_8007E744 */
#define S8007E744_MEMBERS \
    u8 p0[0x94]; \
    T8007E744_p *f94;
typedef struct S8007E744 { S8007E744_MEMBERS } S8007E744;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8007DF10_p T_fn_8007DF10_p;
typedef struct T_fn_8007DF10_q T_fn_8007DF10_q;
typedef struct T_fn_8007DF10_pay T_fn_8007DF10_pay;
typedef struct T_fn_8007E6CC_arg0 T_fn_8007E6CC_arg0;
#define T_fn_8007DF10_p_MEMBERS \
    u32 f0; \
    u32 f4; \
    struct T_fn_8007DF10_p *f8; \
    s32 fC; \
    struct T_fn_8007DF10_p *f10;
struct T_fn_8007DF10_p { T_fn_8007DF10_p_MEMBERS };
#define T_fn_8007DF10_q_MEMBERS \
    s16 f0; \
    s16 f2;
struct T_fn_8007DF10_q { T_fn_8007DF10_q_MEMBERS };
#define T_fn_8007DF10_pay_MEMBERS \
    u32 f0; \
    u32 f4; \
    s16 f8; \
    s16 fA; \
    s16 fC; \
    s16 fE; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    u32 f28; \
    u32 f2C;
struct T_fn_8007DF10_pay { T_fn_8007DF10_pay_MEMBERS };
#define T_fn_8007E6CC_arg0_MEMBERS \
    u8 p0[0x94]; \
    void *f94;
struct T_fn_8007E6CC_arg0 { T_fn_8007E6CC_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T8007DF10_arg0_fD4 T8007DF10_arg0_fD4;
typedef struct T_fn_8007DF10_pay_2 T_fn_8007DF10_pay_2;
typedef struct T_fn_8007E6CC_arg0_2 T_fn_8007E6CC_arg0_2;
#define T8007DF10_arg0_fD4_MEMBERS \
    u8 p0[0x8]; \
    struct T8007DF10_arg0_fD4 *f8;
struct T8007DF10_arg0_fD4 { T8007DF10_arg0_fD4_MEMBERS };
#define T_fn_8007DF10_pay_2_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x4]; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24;
struct T_fn_8007DF10_pay_2 { T_fn_8007DF10_pay_2_MEMBERS };
#define T_fn_8007E6CC_arg0_2_MEMBERS \
    u8 p0[0x94]; \
    void *f94;
struct T_fn_8007E6CC_arg0_2 { T_fn_8007E6CC_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T8007DF10_arg0_fD4_2 T8007DF10_arg0_fD4_2;
typedef struct T_fn_8007E6CC_arg0_3 T_fn_8007E6CC_arg0_3;
#define T8007DF10_arg0_fD4_2_MEMBERS \
    u8 p0[0x8]; \
    struct T8007DF10_arg0_fD4_2 *f8;
struct T8007DF10_arg0_fD4_2 { T8007DF10_arg0_fD4_2_MEMBERS };
#define T_fn_8007E6CC_arg0_3_MEMBERS \
    u8 p0[0x94]; \
    void *f94;
struct T_fn_8007E6CC_arg0_3 { T_fn_8007E6CC_arg0_3_MEMBERS };
extern char lbl_8056F118[];
extern char lbl_8056F120[];
extern char lbl_8056F128[];
extern char lbl_8056F130[];
extern char lbl_8056F138[];
M2C_UNK lbl_803E8AF8[25] = {
    1, (M2C_UNK)lbl_8056F118, 0, 0, 0,
    2, (M2C_UNK)lbl_8056F120, 0, 0, 0,
    0x01071000, (M2C_UNK)lbl_8056F128, 0, 0, 0,
    0x01071001, (M2C_UNK)lbl_8056F130, 0, 0, 0,
    0, (M2C_UNK)lbl_8056F138, 0, 0, 0,
};

extern M2C_UNK lbl_803E8C10[];

static inline u32 ChunkSwap32(u32 value) { return (__rlwinm(value,24,16,23) | (value>>24)) | (__rlwinm(value,8,8,15) | (value<<24)); }
static inline u8 *ChunkNext(u8 *p) { u32 offset=((S_ChunkNext_8007CB78 *)p)->f8,size=((S_ChunkNext_8007CB78 *)p)->f4,base;offset=(__rlwinm(offset,24,16,23)|(offset>>24))|(__rlwinm(offset,8,8,15)|(offset<<24));size=(__rlwinm(size,24,16,23)|(size>>24))|(__rlwinm(size,8,8,15)|(size<<24));base=offset+(u32)p;return (u8*)(size+base); }
static inline u32 ChunkSize(u8 *p) { u32 offset=((S_ChunkNext_8007CB78 *)p)->f8,size=((S_ChunkNext_8007CB78 *)p)->f4;size=(__rlwinm(size,24,16,23)|(size>>24))|(__rlwinm(size,8,8,15)|(size<<24));offset=(__rlwinm(offset,24,16,23)|(offset>>24))|(__rlwinm(offset,8,8,15)|(offset<<24));return size+offset; }
static inline u8 *ChunkPayload(u8 *p) { return p+ChunkSwap32(((S_ChunkPayload_8007CB78 *)p)->f8); }

#pragma cplusplus on
struct Base8007E { u8 pad[0x10]; };
struct Node8007E : Base8007E {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
    u8 pad14[0x534];
    s32 refcount;
    Node8007E *next;
};
extern "C" void fn_8007CD44(Obj803E8C50 *);
extern "C" void fn_8007CEE4(void *, void *);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" M2C_UNK fn_80010E90(void *, s32);
extern "C" void *fn_8007E540(Obj803E8C10 *arg0, s32 arg1);
extern "C" void fn_8007E6CC(void *arg0, Node8007E *arg1);
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
#pragma cplusplus reset

void *fn_8007CB78(Obj803E8C50 *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_8007CBF8(Obj803E8C50 *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E8C50[];
    extern M2C_UNK lbl_803E8AF8[25];

    fn_80093C3C(arg0, arg1, 0x107);
    arg0->f10 = lbl_803E8C50;
    fn_8007CBF8(arg0);
    arg0->f544 = arg2;
    arg0->f548 = 0;
    arg0->f54C = 0;
    arg0->f0 = 0x5352504D;
    fn_8009518C(arg0, lbl_803E8AF8);
    return arg0;
}

void fn_8007CBF8(Obj803E8C50 *arg0) {
    void fn_8037EEDC(void *, s32, s32);

    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fD0 = 0;
    arg0->fD4 = 0;
    arg0->fD8 = 0;
    arg0->fDC = 0;
    arg0->f534 = 0;
    arg0->fE0 = 0;
    arg0->fE4 = 0;
    arg0->fE8 = 0;
    arg0->fEC = 0;
    arg0->fF0 = 0;
    arg0->fF4 = 0;
    arg0->fF8 = 0;
    arg0->fFC = 0;
    arg0->f100 = 0;
    arg0->f104 = 0;
    arg0->f108 = 0;
    arg0->f10C = 0;
    arg0->f110 = 0;
    arg0->f114 = 0;
    arg0->f118 = 0;
    arg0->f11C = 0;
    arg0->f120 = 0;
    arg0->f124 = 0;
    arg0->f528 = 0;
    arg0->f52C = 1.0f;
    arg0->f530 = 0.0f;
    arg0->f538 = 0;
    arg0->f540 = 0;
    arg0->f53C = 0;
    fn_8037EEDC((u8 *) arg0 + 0xA0, 0, 0x30);
    arg0->fAC = 0x280;
    arg0->fAE = 0x1E0;
    arg0->fB0 = 1.0f;
    arg0->fB4 = 1.0f;
}

void *fn_8007CCD8(Obj803E8C50 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8007CD44();
    extern M2C_UNK lbl_803E8C50[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803E8C50;
        fn_8007CD44(arg0, lbl_803E8C50);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8007CD44(Obj803E8C50 *arg0) {
Node8007E *p;
void *next;
void *node;
u8 *slot;
s32 i;
p=((Node8007E *)arg0->f538);
if(p) { p->destroy(); arg0->f538=0; }
p=((Node8007E *)arg0->f53C);
if(p) { p->destroy(); arg0->f53C=0; }
p=((Node8007E *)arg0->fD0);
if(p) { p->destroy(); arg0->fD0=0; }
p=((Node8007E *)arg0->fD8);
if(p) { p->destroy(); arg0->fD8=0; }
if(arg0->fDC) { fn_80010E90(arg0->fDC,0); arg0->fDC=0; }
if(arg0->f534) { fn_80010E90(arg0->f534,0); arg0->f534=0; }
if(arg0->fE0) { fn_80010E90(arg0->fE0,0); arg0->fE0=0; }
node=arg0->fD4;
while(node) {
next=((T8007E744_p *)node)->f10;
fn_8007CEE4(arg0,node);
if(node) fn_8000D810(node);
node=next;
}
arg0->fD4=0;
slot=(u8 *)arg0;
for(i=0;i<16;i++,slot+=4) {
if(((void*)((Obj803E8C50 *)slot)->fE8)) {
fn_80010E90(((void*)((Obj803E8C50 *)slot)->fE8),0);
M2C_FIELD(slot,void**,0xE8)=0;
}
}
arg0->f4&=0xFFFF3FFF;
}
extern "C" void fn_8007CEE4(void *arg0, void *arg1) {
    Node8007E *temp_r3;

    temp_r3 = ((Node8007E *)((T8007E744_p *)arg1)->f8);
    if (temp_r3 != NULL) {
        temp_r3->destroy();
        ((T8007E744_p *)arg1)->f8 = NULL;
    }
}
#pragma cplusplus reset

s32 fn_8007CF30(Obj803E8C50 *arg0, s32 arg1, s32 arg2) {
    T8007E744_p *p;

    p = arg0->fD4;
    while (p != NULL) {
        if (arg0->f4 & 0x4000) {
            return ((s32)p->f8);
        }
        if (p->f0 == arg1 && p->f4 == arg2) {
            return ((s32)p->f8);
        }
        p = p->f10;
    }
    return 0;
}

void fn_8007CF80(Obj803E8C50 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000D810(void *);
    T8007E744_p *e;
    T8007E744_p *prev;

    if (!(arg0->f4 & 0x4000)) {
        e = arg0->fD4;
        prev = NULL;
        while (e != NULL) {
            if (e->f0 == arg1 && e->f4 == arg2) {
                if (--e->fC <= 0) {
                    if (prev == NULL) {
                        arg0->fD4 = e->f10;
                        fn_8007CEE4(arg0, e);
                        if (e != NULL) {
                            fn_8000D810(e);
                        }
                    } else {
                        prev->f10 = e->f10;
                        fn_8007CEE4(arg0, e);
                        if (e != NULL) {
                            fn_8000D810(e);
                        }
                    }
                }
                return;
            }
            prev = e;
            e = e->f10;
        }
    }
}

void fn_8007D044(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007D070(void *arg0) {
    void fn_8007CD44();
    void fn_8007CBF8(Obj803E8C50 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007CD44(arg0);
    fn_8007CBF8(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007D0B8(void *arg0){
void *fn_8001787C(s32);void *fn_8000D760(s32);void *fn_80010E2C(s32,s32);void *fn_80077FA8(void*);
void *fn_8007747C(void*,void*,s32,s32,s32,s32);void *fn_800AC25C(void*,void*,void*);void *fn_800AE3C4(void*,void*,void*,void*);
void *fn_800A8C9C();void *fn_800A8D38(void*,s32,s32,s32);void fn_8009429C(void*,s32*);
void fn_800179FC(void*,void*,...);void fn_8037EDD0(void*,void*,s32);
extern M2C_UNK lbl_803E8AF8[25];

u8 *chunk,*end;
s32 resultError,resultEarly,resultDone;
u32 v0,v1;f32 f0,f1,f2,f3,f4,f5;u32 v2,v3,a,b,c,d;f32 f6,f7;
s16 h0,h1,h2,h3,j0,j1,j2,j3;u16 h4,h5;
u8 *header,*entry,*items,*found,*node,*p,*prev;
s16 *shorts;
s32 size,id1,id2,i,j,index,count;
u32 flags;
Obj803E8C50 *obj=arg0;
u8 *new_var;
switch(obj->f58){
case -1:
error:
obj->f58=-1;fn_8007CD44(obj);fn_8007CBF8(obj);resultError=-1;fn_8009429C(obj,&resultError);break;
case 0:
if(obj->f4&0x8000){resultEarly=0;fn_8009429C(obj,&resultEarly);break;}
fn_8007CD44(obj);p=(u8*)fn_8001787C(0x58);if(p)p=(u8*)fn_8007747C(p,obj,obj->f94,obj->f98,obj->f9C,1);obj->f538=p;obj->f58++;
case 1:
flags=((u32)((T8007E744_p *)obj->f538)->f4);if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){fn_800179FC(obj,"Fail Create Plane");goto error;}
if(flags&0x80)obj->f4|=0x4000;
obj->f540=fn_80077FA8(obj->f538);obj->f58++;
case 10:
dispatch:
obj->f58=10;
flags=((u32)((T8007E744_p *)obj->f540)->f0);
if(flags==0x4d504c4e)goto plane; /* goto ladder: a switch compiles to a different compare sequence */
if(flags==0x4d454646)goto effect;
if(flags==0x4d434349)goto camera;
if(flags==0x4d50414c)goto palette;
if(flags==0x4d534e43)goto sync;
if(flags==0x454f4643)goto done;
fn_800179FC(obj,"Illegal Chunk");
obj->f540=ChunkNext(obj->f540);goto dispatch;
case 20:
plane:
obj->f58=20;
header=ChunkPayload(obj->f540);
v0=((TChunkSize_p *)header)->f0;((TChunkSize_p *)header)->f0=__lwbrx(&v0,0);
v1=((TChunkSize_p *)header)->f4;((TChunkSize_p *)header)->f4=__lwbrx(&v1,0);
h0=((TChunkSize_p *)header)->f8;((TChunkSize_p *)header)->f8=__lhbrx(&h0,0);
h1=((TChunkSize_p *)header)->fA;((TChunkSize_p *)header)->fA=__lhbrx(&h1,0);
h2=((TChunkSize_p *)header)->fC;((TChunkSize_p *)header)->fC=__lhbrx(&h2,0);
h3=((TChunkSize_p *)header)->fE;((TChunkSize_p *)header)->fE=__lhbrx(&h3,0);
f0=((TChunkSize_p *)header)->f10;((TChunkSize_p_ *)header)->f10=__lwbrx(&f0,0);
f1=((TChunkSize_p *)header)->f14;((TChunkSize_p_ *)header)->f14=__lwbrx(&f1,0);
f2=((TChunkSize_p *)header)->f18;((TChunkSize_p_ *)header)->f18=__lwbrx(&f2,0);
f3=((TChunkSize_p *)header)->f1C;((TChunkSize_p_ *)header)->f1C=__lwbrx(&f3,0);
f4=((TChunkSize_p *)header)->f20;((TChunkSize_p_ *)header)->f20=__lwbrx(&f4,0);
f5=((TChunkSize_p *)header)->f24;((TChunkSize_p_ *)header)->f24=__lwbrx(&f5,0);
v2=((TChunkSize_p *)header)->f28;((TChunkSize_p *)header)->f28=__lwbrx(&v2,0);
v3=((TChunkSize_p *)header)->f2C;((TChunkSize_p *)header)->f2C=__lwbrx(&v3,0);
fn_8037EDD0((u8*)obj+0xa0,header,0x30);
if(((TChunkSize_p *)header)->f2C){
fn_8037EDD0((u8*)obj+0x128,header+((TChunkSize_p *)header)->f0,((TChunkSize_p *)header)->f2C);
obj->f528=0;
flags=((TChunkSize_p *)header)->f28&0xf00;
if(flags==0x100||flags==0x800)goto pal16; /* goto ladder: a switch compiles to a different compare sequence */
switch (flags) {
default: goto palEnd;
pal16:obj->f528=16;goto palEnd;
case 0x200: case 0x900:obj->f528=256;
palEnd:;
}
}
chunk=header+((TChunkSize_p *)header)->f4;{u8 *q=obj->f540;u32 s,o;o=((u32)((T8007E744_p *)q)->f8);s=((u32)((T8007E744_p *)q)->f4);o=ChunkSwap32(o);end=(u8*)(ChunkSwap32(s)+(o+(u32)q));}
for(;chunk<end;chunk=ChunkNext(chunk)){
flags=((u32)((T8007E744_p *)chunk)->f0);
if(flags==0x4d444347)goto graphic; /* goto ladder: a switch compiles to a different compare sequence */
if(flags==0x4d4e4341)goto animation;
if(flags==0x454f4643)break;
goto unknown;
graphic:{p=(u8*)fn_8001787C(0x50);if(p)p=(u8*)fn_800AC25C(p,obj,chunk);obj->fD0=p;}
continue;
animation:{
entry=ChunkPayload(chunk);
a=((T8007D0B8_entry *)entry)->f0;((T8007D0B8_entry *)entry)->f0=__lwbrx(&a,0);
b=((T8007D0B8_entry *)entry)->f4;((T8007D0B8_entry *)entry)->f4=__lwbrx(&b,0);
c=((T8007D0B8_entry *)entry)->f8;((T8007D0B8_entry *)entry)->f8=__lwbrx(&c,0);
items=entry+12;p=items;shorts=(s16*)items;
for(i=0;i<((T8007D0B8_entry *)entry)->f8;shorts+=8,p+=16,i++){
j0=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&j0,0);
j1=M2C_FIELD(p,s16*,2);M2C_FIELD(p,s16*,2)=__lhbrx(&j1,0);
j2=shorts[2];shorts[2]=__lhbrx(&j2,0);
j3=shorts[3];shorts[3]=__lhbrx(&j3,0);
}
size=items+((T8007D0B8_entry *)entry)->f8*16-entry;
M2C_FIELD((u8*)obj+obj->fE4*4,void**,0xe8)=fn_80010E2C(size,0);
fn_8037EDD0(M2C_FIELD((u8*)obj+obj->fE4*4,void**,0xe8),entry,size);
if(obj->f4&0x4000){
M2C_FIELD(M2C_FIELD((u8*)obj+obj->fE4*4,void**,0xe8),s32*,4)=obj->f94;
found=(u8*)fn_800A8D38(entry+((T8007D0B8_entry *)entry)->f0,0x4d444347,0,0);
node=(u8*)fn_8000D760(20);((T8007E744_p *)node)->f0=((T8007D0B8_entry *)entry)->f4;((T8007E744_p *)node)->f4=M2C_FIELD(items,s16*,2);
p=(u8*)fn_8001787C(0x50);if(p)p=(u8*)fn_800AC25C(p,obj,found);((T8007E744_p *)node)->f8=p;
((T8007E744_p *)node)->fC=1;((T8007E744_p *)node)->f10=obj->fD4;obj->fD4=node;
}else if(obj->f34>=2){
count=obj->f38;p=((u8 *)obj->f3C);
for(i=0;i<count;p+=20,i++){id1=((T8007E744_p *)p)->f0;id2=((T8007E744_p *)p)->f4;if(((s32)((T8007D0B8_entry *)entry)->f4)==id1)break;}
if(i<count){
count=((T8007D0B8_entry *)entry)->f8;p=items;for(j=0;j<count;p+=16,j++)if(id2==M2C_FIELD(p,s16*,2))break;
if(j==count){j=0;id2=M2C_FIELD(items,s16*,2);}
for(p=obj->fD4;p;p=((T8007E744_p *)p)->f10){if(((T8007E744_p *)p)->f0==id1&&((T8007E744_p *)p)->f4==id2)break;}
if(!p){
found=(u8*)fn_800A8D38(entry+((T8007D0B8_entry *)entry)->f0,0x4d444347,j,0);
node=(u8*)fn_8000D760(20);((T8007E744_p *)node)->f0=id1;((T8007E744_p *)node)->f4=id2;
p=(u8*)fn_8001787C(0x50);if(p)p=(u8*)fn_800AC25C(p,obj,found);((T8007E744_p *)node)->f8=p;
((T8007E744_p *)node)->fC=0;((T8007E744_p *)node)->f10=obj->fD4;obj->fD4=node;
}
}
}
obj->fE4++;
}continue;
unknown:fn_800179FC(obj,"Illegal Chunk");break;
}
obj->f58++;break;
case 21:
flags=((u32)((T8007E744_p *)obj->fD0)->f4);if(flags&0x80000000)break;
if(flags&0x40000000){
fn_800179FC(obj,"Fail Read Body(%d,%d)",obj->f94,obj->f98);
p=obj->fD0;if(p){
#pragma cplusplus on
((Node8007E*)p)->destroy();
#pragma cplusplus reset
obj->fD0=0;}}
node=obj->fD4;prev=0;while(node){flags=((u32)((T8007E744_p *)((T8007E744_p *)node)->f8)->f4);if(flags&0x80000000)return;
if(flags&0x40000000){fn_800179FC(obj,"Fail Read Face(%d,%d)",obj->f94,obj->f98);
if(prev)((T8007E744_p *)prev)->f10=((T8007E744_p *)node)->f10;else obj->fD4=((T8007E744_p *)node)->f10;
fn_8007CEE4(obj,node);if(node)fn_8000D810(node);if(prev)node=((T8007E744_p *)prev)->f10;else node=obj->fD4;
}else{prev=node;node=((T8007E744_p *)node)->f10;}}
obj->f540=ChunkNext(obj->f540);goto dispatch;
case 30:
effect:{
u8 *effectResources,*effectObject,*effectHeader;
obj->f58=30;
if(obj->fD8){fn_800179FC(obj,"Create Multiple Effect");obj->f540=ChunkNext(obj->f540);goto dispatch;}
effectHeader=ChunkPayload(obj->f540);
effectObject=(u8*)fn_8001787C(0x164);if(effectObject){effectObject=(u8*)fn_800AE3C4(effectObject,obj,fn_800A8C9C(effectHeader,0x41424441,0),((u8*)fn_800A8C9C(effectHeader,0x41425253,0)));}
obj->fD8=effectObject;obj->f58++;break;
}
case 31:
flags=((u32)((T8007E744_p *)obj->fD8)->f4);if(flags&0x80000000)break;
if((flags&0x40000000)||!(flags&0x20000000)){fn_800179FC(obj,"Fail Create Effect");obj->f540=ChunkNext(obj->f540);goto dispatch;}
obj->f58++;break;
case 32:
obj->f540=ChunkNext(obj->f540);goto dispatch;
case 40:
camera:
obj->f58=40;
if(obj->f534){fn_800179FC(obj,"Create Multiple Click");obj->f540=ChunkNext(obj->f540);goto dispatch;}
header=obj->f540;size=ChunkSize(header);
p=(u8*)fn_80010E2C(size,0);obj->f534=p;if(p)fn_8037EDD0(p,obj->f540,size);
new_var=ChunkPayload(obj->f534);header=new_var;
h4=((TChunkSize_p_ *)header)->f0;((TChunkSize_p_ *)header)->f0=__lhbrx(&h4,0);
h5=((TChunkSize_p_ *)header)->f2;((TChunkSize_p_ *)header)->f2=__lhbrx(&h5,0);
p=header+4;for(i=0;i<((TChunkSize_p_ *)header)->f2;i++,p+=4){d=((u32)((T8007E744_p *)p)->f0);((T8007E744_p *)p)->f0=__lwbrx(&d,0);}
obj->f540=ChunkNext(obj->f540);goto dispatch;
case 50:
palette:
obj->f58=50;
if(obj->fE0){fn_800179FC(obj,"Create Multiple Palette");obj->f540=ChunkNext(obj->f540);goto dispatch;}
header=obj->f540;size=ChunkSize(header);
p=(u8*)fn_80010E2C(size,0);obj->fE0=p;if(p)fn_8037EDD0(p,obj->f540,size);
obj->f540=ChunkNext(obj->f540);goto dispatch;
case 60:
sync:
obj->f58=60;header=ChunkPayload(obj->f540);
f6=M2C_FIELD(header,f32*,0);((TChunkSize_p *)header)->f0=__lwbrx(&f6,0);f7=((TChunkSize_p_ *)header)->f4;((TChunkSize_p *)header)->f4=__lwbrx(&f7,0);
obj->f52C=M2C_FIELD(header,f32*,0);obj->f530=((TChunkSize_p_ *)header)->f4;
obj->f540=ChunkNext(obj->f540);goto dispatch;
case 100:
done:
obj->f58=100;p=obj->f538;if(p){
#pragma cplusplus on
((Node8007E*)p)->destroy();
#pragma cplusplus reset
obj->f538=0;}
obj->f4|=0x8000;resultDone=0;fn_8009429C(obj,&resultDone);break;
}
}

void fn_8007DF10(void *arg0_) {
    void *fn_8001787C(s32);
    void *fn_8000D760(s32);
    void *fn_80077FA8(void *);
    void *fn_800A8C9C(void *, s32, s32);
    void *fn_800A8D38(void *, s32, s32, s32);
    void *fn_800AC25C(void *, void *, void *);
    void *fn_8007747C(void *, void *, s32, s32, s32, s32);
    void fn_8009429C(void *, s32 *);
    void fn_800179FC(void *, void *, ...);
    s32 sp64, sp60, sp5C, sp58, sp54, sp50, sp4C;
    u32 v0, v1;
    f32 f0, f1, f2, f3, f4, f5;
    u32 v2, v3;
    u32 a, b, c;
    s16 h0, h1, h2, h3, j0, j1, j2, j3;
    s32 id1, id2;
    void *found;
    T8007DF10_arg0 *arg0 = arg0_;
    void *p, *entry, *node;
    struct {void *value;} chunk;
    u8 *q;
    u8 *pay;
    s32 count, i, j, n;
    u32 raw;
    u32 busy;
    u32 *pc, *pb, *pa;
    u32 tag;

    id1 = arg0->f38;
    id2 = arg0->f3C;
    switch (arg0->f58) {
    case 0:
        if ((arg0->f4 & 0x4000) && arg0->fD4 != NULL) {
            sp64 = 0;
            fn_8009429C(arg0, &sp64);
            return;
        }
        for (p = arg0->fD4; p != NULL; p = ((T_fn_8007DF10_p *)p)->f10) {
            if (((s32)((T_fn_8007DF10_p *)p)->f0) == id1 && ((s32)((T_fn_8007DF10_p *)p)->f4) == id2) {
                if (!(((T_fn_8007DF10_p *)p)->f8->f4 & 0x80000000)) {
                    ((T_fn_8007DF10_p *)p)->fC += 1;
                    sp60 = 0;
                    fn_8009429C(arg0, &sp60);
                    return;
                }
                break;
            }
        }
        arg0->f58 += 1;
    case 1:
        count = arg0->fE4;
        for (i = 0; i < count; i++) {
            if (M2C_FIELD(M2C_FIELD((u8 *) arg0 + i * 4, void **, 0xE8), s32 *, 4) == id1) {
                entry = M2C_FIELD((u8 *) arg0 + i * 4, void **, 0xE8);
                n = ((s32)((T8007E744_p *)entry)->f8);
                q = (u8 *) entry + 0xC;
                for (j = 0; j < n; q += 0x10, j++) {
                    if (id2 == ((T_fn_8007DF10_q *)q)->f2) break;
                }
                if (j == n) {
                    sp5C = -1;
                    fn_8009429C(arg0, &sp5C);
                    return;
                }
                break;
            }
        }
        if (i == count) {
            sp58 = -1;
            fn_8009429C(arg0, &sp58);
            return;
        }
        arg0->f58 += 1;
    case 2:
        p = fn_8001787C(0x58);
        if (p != NULL) {
            p = fn_8007747C(p, arg0, arg0->f94, arg0->f98, arg0->f9C, 1);
        }
        arg0->f538 = p;
        arg0->f58 += 1;
    case 3:
        busy = ((T_fn_8007DF10_p *)arg0->f538)->f4 & 0x80000000;
        if (busy) return;
        if (((T_fn_8007DF10_p *)arg0->f538)->f4 & 0x40000000) {
            fn_800179FC(arg0, "Fail Create Plane");
            p = arg0->f538;
            if (p != NULL) {
#pragma cplusplus on
                ((Node8007E *) p)->destroy();
#pragma cplusplus reset
                arg0->f538 = NULL;
            }
            sp54 = -1;
            fn_8009429C(arg0, &sp54);
            return;
        }
    case 10:
        arg0->f58 = 0xA;
        if (arg0->f538 != NULL) {
            pay = fn_80077FA8(arg0->f538);
            raw = ((T_fn_8007DF10_pay_2 *)pay)->f8;
            pay = pay + (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
            v0 = ((T_fn_8007DF10_pay *)pay)->f0; ((T_fn_8007DF10_pay *)pay)->f0 = __lwbrx(&v0, 0);
            v1 = ((T_fn_8007DF10_pay *)pay)->f4; ((T_fn_8007DF10_pay *)pay)->f4 = __lwbrx(&v1, 0);
            h0 = ((T_fn_8007DF10_pay *)pay)->f8; ((T_fn_8007DF10_pay *)pay)->f8 = __lhbrx(&h0, 0);
            h1 = ((T_fn_8007DF10_pay *)pay)->fA; ((T_fn_8007DF10_pay *)pay)->fA = __lhbrx(&h1, 0);
            h2 = ((T_fn_8007DF10_pay *)pay)->fC; ((T_fn_8007DF10_pay *)pay)->fC = __lhbrx(&h2, 0);
            h3 = ((T_fn_8007DF10_pay *)pay)->fE; ((T_fn_8007DF10_pay *)pay)->fE = __lhbrx(&h3, 0);
            f0 = ((T_fn_8007DF10_pay *)pay)->f10; ((T_fn_8007DF10_pay_2 *)pay)->f10 = __lwbrx(&f0, 0);
            f1 = ((T_fn_8007DF10_pay *)pay)->f14; ((T_fn_8007DF10_pay_2 *)pay)->f14 = __lwbrx(&f1, 0);
            f2 = ((T_fn_8007DF10_pay *)pay)->f18; ((T_fn_8007DF10_pay_2 *)pay)->f18 = __lwbrx(&f2, 0);
            f3 = ((T_fn_8007DF10_pay *)pay)->f1C; ((T_fn_8007DF10_pay_2 *)pay)->f1C = __lwbrx(&f3, 0);
            f4 = ((T_fn_8007DF10_pay *)pay)->f20; ((T_fn_8007DF10_pay_2 *)pay)->f20 = __lwbrx(&f4, 0);
            f5 = ((T_fn_8007DF10_pay *)pay)->f24; ((T_fn_8007DF10_pay_2 *)pay)->f24 = __lwbrx(&f5, 0);
            v2 = ((T_fn_8007DF10_pay *)pay)->f28; ((T_fn_8007DF10_pay *)pay)->f28 = __lwbrx(&v2, 0);
            v3 = ((T_fn_8007DF10_pay *)pay)->f2C; ((T_fn_8007DF10_pay *)pay)->f2C = __lwbrx(&v3, 0);
            tag = 0x4D4E0000;
            chunk.value = fn_800A8C9C(pay + ((T_fn_8007DF10_pay *)pay)->f4, tag + 0x4341, 0);
            pa = &a; pb = &b; pc = &c;
            found = NULL;
            while (chunk.value != NULL) {
                raw = M2C_FIELD(chunk.value, u32 *, 8);
                p = (u8 *) chunk.value + (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
                a = ((T_fn_8007DF10_p *)p)->f0; ((T_fn_8007DF10_p *)p)->f0 = __lwbrx(pa, 0);
                b = ((T_fn_8007DF10_p *)p)->f4; ((T_fn_8007DF10_p *)p)->f4 = __lwbrx(pb, 0);
                c = ((u32)((T_fn_8007DF10_p *)p)->f8); M2C_FIELD(p, u32 *, 8) = __lwbrx(pc, 0);
                if (((s32)((T_fn_8007DF10_p *)p)->f4) == id1) {
                    q = (u8 *) p + 0xC;
                    for (j = 0; j < ((s32)((T_fn_8007DF10_p *)p)->f8); q += 0x10, j++) {
                        j0 = ((T_fn_8007DF10_q *)q)->f0; ((T_fn_8007DF10_q *)q)->f0 = __lhbrx(&j0, 0);
                        j1 = ((T_fn_8007DF10_q *)q)->f2; ((T_fn_8007DF10_q *)q)->f2 = __lhbrx(&j1, 0);
                        j2 = M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 4); M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 4) = __lhbrx(&j2, 0);
                        j3 = M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 6); M2C_FIELD((u8 *)p + 0xC + j * 0x10, s16 *, 6) = __lhbrx(&j3, 0);
                        if (id2 == ((T_fn_8007DF10_q *)q)->f2) break;
                    }
                    if (j == ((s32)((T_fn_8007DF10_p *)p)->f8)) break;
                    chunk.value = fn_800A8D38((u8 *) p + ((T_fn_8007DF10_p *)p)->f0, 0x4D444347, j, 0);
                    p = fn_8001787C(0x50);
                    if (p != NULL) {
                        p = fn_800AC25C(p, arg0, chunk.value);
                    }
                    found = p;
                    break;
                }
                chunk.value = fn_800A8D38(chunk.value, tag + 0x4341, 1, 0);
            }
            if (found == NULL) {
                p = arg0->f538;
                if (p != NULL) {
#pragma cplusplus on
                    ((Node8007E *) p)->destroy();
#pragma cplusplus reset
                    arg0->f538 = NULL;
                }
                sp50 = -1;
                fn_8009429C(arg0, &sp50);
                return;
            }
            node = fn_8000D760(0x14);
            ((T8007DF10_node *)node)->f0 = id1;
            ((T8007DF10_node *)node)->f4 = id2;
            ((T8007DF10_node *)node)->f8 = found;
            ((T8007DF10_node *)node)->fC = 1;
            ((T8007DF10_node *)node)->f10 = arg0->fD4;
            arg0->fD4 = node;
        }
        arg0->f58 += 1;
        break;
    case 11:
        if (!(((T_fn_8007DF10_p *)arg0->fD4)->f8->f4 & 0x80000000)) {
            p = arg0->f538;
            if (p != NULL) {
#pragma cplusplus on
                ((Node8007E *) p)->destroy();
#pragma cplusplus reset
                arg0->f538 = NULL;
            }
            sp4C = 0;
            fn_8009429C(arg0, &sp4C);
        }
        break;
    }
}
void *fn_8007E4F0(Obj803E8C10 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);

    fn_80093C3C(arg0, arg1, 0x10A);
    arg0->f10 = (u8 *)lbl_803E8C10;
    arg0->f94 = 0;
    arg0->f98 = 1;
    return arg0;
}

#pragma cplusplus on
void *fn_8007E540(Obj803E8C10 *arg0, s32 arg1) {
    Node8007E *node;
    Node8007E *cur;

    if (arg0 != 0) {
        node = ((Node8007E *)arg0->f94);
        arg0->f10 = (u8 *)lbl_803E8C10;
        while (node != 0) {
            cur = node;
            node = node->next;
            cur->destroy();
        }
        arg0->f94 = 0;
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8007E5E0(Obj803E8C50 *arg0) {
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

void *fn_8007E5F0(Obj803E8C50 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    Obj803E8C50 *var_r3;
    Obj803E8C50 *var_r7;
    for (var_r7 = ((void *)arg0->f94); var_r7 != NULL; var_r7 = ((void *)var_r7->f54C)) {
        if (arg1 == var_r7->f94 && arg2 == var_r7->f98 && arg3 == var_r7->f9C) break;
    }
    if (var_r7 == NULL) {
        var_r3 = fn_8001787C(0x550);
        if (var_r3 != NULL) {
            s32 id = arg0->f98;
            arg0->f98 = id + 1;
            var_r3 = fn_8007CB78(var_r3, (s32)arg0, id);
        }
        var_r3->f94 = arg1;
        var_r7 = var_r3;
        var_r3->f98 = arg2;
        var_r3->f9C = arg3;
        var_r3->f54C = (s32)((void *)arg0->f94);
        arg0->f94 = (s32)var_r3;
    }
    var_r7->f548 += 1;
    return var_r7;
}

#pragma cplusplus on
void fn_8007E6CC(void *arg0, Node8007E *arg1) {
    Node8007E *cur;
    Node8007E *prev;

    if (--arg1->refcount > 0) {
        return;
    }
    cur = M2C_FIELD(arg0, Node8007E **, 0x94);
    prev = 0;
    goto check;
loop:
    if (cur == arg1) {
        if (prev == 0) {
            ((T_fn_8007E6CC_arg0 *)arg0)->f94 = cur->next;
            cur->destroy();
            return;
        }
        prev->next = cur->next;
        cur->destroy();
        return;
    }
    prev = cur;
    cur = cur->next;
check:
    if (cur != 0) goto loop;
}
#pragma cplusplus reset

s32 fn_8007E744(S8007E744 *arg0, void *arg1) {
    T8007E744_p *p;

    for (p = arg0->f94; p != NULL; p = p->f54C) {
        if (p == arg1) {
            return 1;
        }
    }
    return 0;
}

/* ---- the file's vtables, PTMF constants and static initialiser (was auto/text_8007E770.c) ---- */
/* C++ source: lbl_803E8AF8 is a {id, name, pointer-to-member} table whose PTMFs were cast from a derived class, so
   mwcc keeps them as .data temporaries copied in by the initialiser (cf. text_801D2668). */
void fn_80093E54(), fn_803ABC64(), fn_803ABC68(), fn_803ABC6C(), fn_803ABC70(), fn_803ABC74(),
    fn_803ABC78(), fn_803ABC7C(), fn_803ABC80(), fn_803ABC88(), fn_800074F8(), fn_8006B61C(), fn_80093DC0();
M2C_UNK lbl_803E8C10[16] = { 0x0, 0x0, (M2C_UNK)fn_8007E540, (M2C_UNK)fn_80093E54, (M2C_UNK)fn_803ABC64, (M2C_UNK)fn_803ABC68, (M2C_UNK)fn_803ABC6C, (M2C_UNK)fn_803ABC70, (M2C_UNK)fn_803ABC74, (M2C_UNK)fn_803ABC78, (M2C_UNK)fn_803ABC7C, (M2C_UNK)fn_803ABC80, (M2C_UNK)fn_803ABC88, (M2C_UNK)fn_800074F8, (M2C_UNK)fn_8006B61C, (M2C_UNK)fn_80093DC0 };
M2C_UNK lbl_803E8C50[16] = { 0x0, 0x0, (M2C_UNK)fn_8007CCD8, (M2C_UNK)fn_80093E54, (M2C_UNK)fn_803ABC64, (M2C_UNK)fn_803ABC68, (M2C_UNK)fn_803ABC6C, (M2C_UNK)fn_803ABC70, (M2C_UNK)fn_803ABC74, (M2C_UNK)fn_803ABC78, (M2C_UNK)fn_803ABC7C, (M2C_UNK)fn_803ABC80, (M2C_UNK)fn_803ABC88, (M2C_UNK)fn_8007E5E0, (M2C_UNK)fn_8006B61C, (M2C_UNK)fn_80093DC0 };

typedef struct Ptmf8007E770 {
    u32 thisDelta;
    s32 vtblOffset;
    u32 func;
} Ptmf8007E770;
typedef struct Entry8007E770 {
    s32 id;
    const char *name;
    Ptmf8007E770 fn;
} Entry8007E770;
static Ptmf8007E770 lbl_803E8C90 = { 0, -1, (u32)fn_8007D044 };
static Ptmf8007E770 lbl_803E8C9C = { 0, -1, (u32)fn_8007D070 };
static Ptmf8007E770 lbl_803E8CA8 = { 0, -1, (u32)fn_8007D0B8 };
static Ptmf8007E770 lbl_803E8CB4 = { 0, -1, (u32)fn_8007DF10 };
extern const Ptmf8007E770 lbl_803C9750; /* __ptmf_null */

void fn_8007E770(void) {
#define tbl ((Entry8007E770 *)lbl_803E8AF8)
    tbl[0].fn = lbl_803E8C90;
    tbl[1].fn = lbl_803E8C9C;
    tbl[2].fn = lbl_803E8CA8;
    tbl[3].fn = lbl_803E8CB4;
    tbl[4].fn = lbl_803C9750;
#undef tbl
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B4)(void) = fn_8007E770;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056F118[6] = "start";
char lbl_8056F120[5] = "stop";
char lbl_8056F128[5] = "load";
char lbl_8056F130[5] = "face";
char lbl_8056F138[8] = "\0\0\0\0\0\0\0";
