/* Functions from 0x8007CB78 to 0x8007E81C, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* TChunkSize_p_: object behind ChunkSize:p, MrsParts_load:effectHeader, MrsParts_load:entry, MrsParts_load:header (+1 more) (inferred from its accesses, s51) */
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
/* T8007DF10_arg0: object behind MrsParts_face:arg0, MrsParts_face:arg0_ (inferred from its accesses, s51) */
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
    struct T8007DF10_node * fD4; \
    u8 pD8[0xC]; \
    s32 fE4; \
    struct MrsParts_anim *fE8[16]; \
    u8 p128[0x410]; \
    struct T8007DF10_node * f538;
typedef struct T8007DF10_arg0 { T8007DF10_arg0_MEMBERS } T8007DF10_arg0;
/* T8007DF10_node: object behind MrsParts_face:node (inferred from its accesses, s51) */
#define T8007DF10_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    struct T8007DF10_node *f8; \
    s32 fC; \
    struct T8007DF10_node *f10;
typedef struct T8007DF10_node { T8007DF10_node_MEMBERS } T8007DF10_node;
/* T8007E744_p: object behind ChunkSwap32:value, MrsParts_Release:next, MrsParts_Release:node, MrsParts_KillFace:arg1 (+32 more) (inferred from its accesses, s51) */
#define T8007E744_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    struct T8007E744_p *f8; \
    s32 fC; \
    void *f10; \
    u8 p14[0x538]; \
    void *f54C;
typedef struct T8007E744_p { T8007E744_p_MEMBERS } T8007E744_p;
/* S8007D0B8_map: a 20-byte record of the face map at MrsParts.f3C (f38 entries) */
typedef struct S8007D0B8_map { s32 f0; s32 f4; u8 p8[0xC]; } S8007D0B8_map;
/* sync chunk payload: two floats stored byte-swapped */
typedef struct SyncChunk8007 { MrsParts_f32 f0; MrsParts_f32 f4; } SyncChunk8007;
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
/* S8007E744: first parameter of MrsPartsMgr_Contains */
#define S8007E744_MEMBERS \
    u8 p0[0x94]; \
    T8007E744_p *f94;
typedef struct S8007E744 { S8007E744_MEMBERS } S8007E744;
/* pointee structs (pointer analysis, s58) */


/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern char lbl_8056F118[];
extern char lbl_8056F120[];
extern char lbl_8056F128[];
extern char lbl_8056F130[];
extern char lbl_8056F138[];
M2C_UNK MrsParts_CommandTable[25] = {
    1, (M2C_UNK)lbl_8056F118, 0, 0, 0,
    2, (M2C_UNK)lbl_8056F120, 0, 0, 0,
    0x01071000, (M2C_UNK)lbl_8056F128, 0, 0, 0,
    0x01071001, (M2C_UNK)lbl_8056F130, 0, 0, 0,
    0, (M2C_UNK)lbl_8056F138, 0, 0, 0,
};

extern M2C_UNK MrsPartsMgr_vtbl[];

static inline u32 ChunkSwap32(u32 value) { return (__rlwinm(value,24,16,23) | (value>>24)) | (__rlwinm(value,8,8,15) | (value<<24)); }
static inline u8 *ChunkNext(S_ChunkNext_8007CB78 *p) { u32 offset=p->f8,size=p->f4,base;offset=(__rlwinm(offset,24,16,23)|(offset>>24))|(__rlwinm(offset,8,8,15)|(offset<<24));size=(__rlwinm(size,24,16,23)|(size>>24))|(__rlwinm(size,8,8,15)|(size<<24));base=offset+(u32)p;return (u8*)(size+base); }
static inline u32 ChunkSize(S_ChunkNext_8007CB78 *p) { u32 offset=p->f8,size=p->f4;size=(__rlwinm(size,24,16,23)|(size>>24))|(__rlwinm(size,8,8,15)|(size<<24));offset=(__rlwinm(offset,24,16,23)|(offset>>24))|(__rlwinm(offset,8,8,15)|(offset<<24));return size+offset; }
static inline u8 *ChunkPayload(S_ChunkPayload_8007CB78 *p) { return ((u8 *)p)+ChunkSwap32(p->f8); }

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
extern "C" void MrsParts_Release(MrsParts *);
extern "C" void MrsParts_KillFace(MrsParts *, T8007E744_p *);
extern "C" M2C_UNK GnkDelete(void *);
extern "C" M2C_UNK GnkMainHeapFree(void *, s32);
extern "C" void *MrsPartsMgr_dtor(MrsPartsMgr *arg0, s32 arg1);
/* the list owner of MrsPartsMgr_Release: Node8007E list head at 0x94 */
typedef struct T_fn_8007E6CC_arg0 {
    u8 p0[0x94];
    Node8007E *f94;
} T_fn_8007E6CC_arg0;
extern "C" void MrsPartsMgr_Release(T_fn_8007E6CC_arg0 *arg0, Node8007E *arg1);
extern "C" M2C_UNK MrsUnit_dtor(void *, s32);
extern "C" M2C_UNK GnkTask_Delete(void *);
#pragma cplusplus reset

void *MrsParts_ctor(MrsParts *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void MrsParts_Clear(MrsParts *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    extern M2C_UNK MrsParts_vtbl[];
    extern M2C_UNK MrsParts_CommandTable[25];

    MrsUnit_ctor(arg0, arg1, 0x107);
    arg0->f10 = MrsParts_vtbl;
    MrsParts_Clear(arg0);
    arg0->f544 = arg2;
    arg0->f548 = 0;
    arg0->f54C = 0;
    arg0->f0 = 0x5352504D;
    MrsUnit_AddCommandTable(arg0, MrsParts_CommandTable);
    return arg0;
}

void MrsParts_Clear(MrsParts *arg0) {
    void IzMemSet(void *, s32, s32);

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
    arg0->fE8[0] = 0;
    arg0->fE8[1] = 0;
    arg0->fE8[2] = 0;
    arg0->fE8[3] = 0;
    arg0->fE8[4] = 0;
    arg0->fE8[5] = 0;
    arg0->fE8[6] = 0;
    arg0->fE8[7] = 0;
    arg0->fE8[8] = 0;
    arg0->fE8[9] = 0;
    arg0->fE8[10] = 0;
    arg0->fE8[11] = 0;
    arg0->fE8[12] = 0;
    arg0->fE8[13] = 0;
    arg0->fE8[14] = 0;
    arg0->fE8[15] = 0;
    arg0->f528 = 0;
    arg0->f52C = 1.0f;
    arg0->f530 = 0.0f;
    arg0->f538 = 0;
    arg0->f540 = 0;
    arg0->f53C = 0;
    IzMemSet(&arg0->fA0, 0, 0x30);
    arg0->fA0.fC = 0x280;
    arg0->fA0.fE = 0x1E0;
    arg0->fA0.f10.f = 1.0f;
    arg0->fA0.f14.f = 1.0f;
}

void *MrsParts_dtor(MrsParts *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsParts_Release();
    extern M2C_UNK MrsParts_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = MrsParts_vtbl;
        MrsParts_Release(arg0, MrsParts_vtbl);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
typedef struct V_fn_8007CD44_slot {
    u8 p0[0x4];
    u8 f4[0xE4];
    void*fE8;
} V_fn_8007CD44_slot;
extern "C" void MrsParts_Release(MrsParts *arg0) {
Node8007E *p;
T8007E744_p *next;
T8007E744_p *node;
V_fn_8007CD44_slot *slot;
s32 i;
p=((Node8007E *)arg0->f538);
if(p) { p->destroy(); arg0->f538=0; }
p=((Node8007E *)arg0->f53C);
if(p) { p->destroy(); arg0->f53C=0; }
p=((Node8007E *)arg0->fD0);
if(p) { p->destroy(); arg0->fD0=0; }
p=((Node8007E *)arg0->fD8);
if(p) { p->destroy(); arg0->fD8=0; }
if(arg0->fDC) { GnkMainHeapFree(arg0->fDC,0); arg0->fDC=0; }
if(arg0->f534) { GnkMainHeapFree(arg0->f534,0); arg0->f534=0; }
if(arg0->fE0) { GnkMainHeapFree(arg0->fE0,0); arg0->fE0=0; }
node=(T8007E744_p *)arg0->fD4;
while(node) {
next=(T8007E744_p *)node->f10;
MrsParts_KillFace(arg0,node);
if(node) GnkDelete(node);
node=next;
}
arg0->fD4=0;
slot=(V_fn_8007CD44_slot *)((u8 *)arg0);
for(i=0;i<16;i++,slot = (V_fn_8007CD44_slot *)(slot->f4)) {
if(((void*)slot->fE8)) {
GnkMainHeapFree(((void*)slot->fE8),0);
slot->fE8=0;
}
}
arg0->f4&=0xFFFF3FFF;
}
extern "C" void MrsParts_KillFace(MrsParts *arg0, T8007E744_p *arg1) {
    Node8007E *temp_r3;

    temp_r3 = ((Node8007E *)(arg1)->f8);
    if (temp_r3 != NULL) {
        temp_r3->destroy();
        arg1->f8 = 0;
    }
}
#pragma cplusplus reset

s32 MrsParts_FindFace(MrsParts *arg0, s32 arg1, s32 arg2) {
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

void MrsParts_ReleaseFace(MrsParts *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkDelete(void *);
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
                        MrsParts_KillFace(arg0, e);
                        if (e != NULL) {
                            GnkDelete(e);
                        }
                    } else {
                        prev->f10 = e->f10;
                        MrsParts_KillFace(arg0, e);
                        if (e != NULL) {
                            GnkDelete(e);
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

void MrsParts_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsParts_stop(void *arg0) {
    void MrsParts_Release();
    void MrsParts_Clear(MrsParts *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsParts_Release(arg0);
    MrsParts_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

typedef struct V_fn_8007D0B8_p {
    s16 f0;
    s16 f2;
} V_fn_8007D0B8_p;
void MrsParts_load(void *arg0){
void *GnkTask_New(s32);void *GnkNew(s32);void *GnkMainHeapAlloc(s32,s32);void *MrsGrLoader_GetData(void*);
void *MrsGrLoader_ctor(void*,void*,s32,s32,s32,s32);void *DivCgData_ctor(void*,void*,void*);void *GnuEffectFile_ctor(void*,void*,void*,void*);
void *GnuChunk_Find();void *GnuChunk_FindNth(void*,s32,s32,s32);void MrsUnit_SetResult(void*,s32*);
void GnkTagErrorf(void*,void*,...);void IzMemCopy(void*,void*,s32);
extern M2C_UNK MrsParts_CommandTable[25];

T8007E744_p *chunk; u8 *end;
s32 resultError,resultEarly,resultDone;
u32 v0,v1;f32 f0,f1,f2,f3,f4,f5;u32 v2,v3,a,b,c,d;f32 f6,f7;
s16 h0,h1,h2,h3,j0,j1,j2,j3;u16 h4,h5;
MrsParts_plane *header;
SyncChunk8007 *sync;
MrsParts_anim *entry;
MrsParts_animItem *items;
u8 *found;
T8007E744_p *node;
V_fn_8007D0B8_p *p;
MrsParts_animItem *it;
T8007E744_p *prev;
MrsParts_animItem *it2;
s32 size,id1,id2,i,j,index,count;
u32 flags;
MrsParts *obj=arg0;
MrsParts_plane *new_var;
switch(obj->f58){
case -1:
error:
obj->f58=-1;MrsParts_Release(obj);MrsParts_Clear(obj);resultError=-1;MrsUnit_SetResult(obj,&resultError);break;
case 0:
if(obj->f4&0x8000){resultEarly=0;MrsUnit_SetResult(obj,&resultEarly);break;}
MrsParts_Release(obj);p=(V_fn_8007D0B8_p *)((u8*)GnkTask_New(0x58));if(p)p=(V_fn_8007D0B8_p *)((u8*)MrsGrLoader_ctor(p,obj,obj->f94,obj->f98,obj->f9C,1));obj->f538=p;obj->f58++;
case 1:
{MrsUnit *plane=obj->f538;flags=((u32)plane->f4);}if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){GnkTagErrorf(obj,"Fail Create Plane");goto error;}
if(flags&0x80)obj->f4|=0x4000;
obj->f540=MrsGrLoader_GetData(obj->f538);obj->f58++;
case 10:
dispatch:
obj->f58=10;
{T8007E744_p *cur=(T8007E744_p *)obj->f540;flags=((u32)cur->f0);}
if(flags==0x4d504c4e)goto plane; /* goto ladder: a switch compiles to a different compare sequence */
if(flags==0x4d454646)goto effect;
if(flags==0x4d434349)goto camera;
if(flags==0x4d50414c)goto palette;
if(flags==0x4d534e43)goto sync;
if(flags==0x454f4643)goto done;
GnkTagErrorf(obj,"Illegal Chunk");
obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;
case 20:
plane:
obj->f58=20;
header=(MrsParts_plane *)(ChunkPayload((S_ChunkPayload_8007CB78 *)obj->f540));
v0=header->f0;header->f0=__lwbrx(&v0,0);
v1=header->f4;header->f4=__lwbrx(&v1,0);
h0=header->f8;header->f8=__lhbrx(&h0,0);
h1=header->fA;header->fA=__lhbrx(&h1,0);
h2=header->fC;header->fC=__lhbrx(&h2,0);
h3=header->fE;header->fE=__lhbrx(&h3,0);
f0=header->f10.f;header->f10.u=__lwbrx(&f0,0);
f1=header->f14.f;header->f14.u=__lwbrx(&f1,0);
f2=header->f18.f;header->f18.u=__lwbrx(&f2,0);
f3=header->f1C.f;header->f1C.u=__lwbrx(&f3,0);
f4=header->f20.f;header->f20.u=__lwbrx(&f4,0);
f5=header->f24.f;header->f24.u=__lwbrx(&f5,0);
v2=header->f28;header->f28=__lwbrx(&v2,0);
v3=header->f2C;header->f2C=__lwbrx(&v3,0);
IzMemCopy(&obj->fA0,header,0x30);
if(header->f2C){
IzMemCopy(obj->f128,(u8 *)header+header->f0,header->f2C);
obj->f528=0;
flags=header->f28&0xf00;
if(flags==0x100||flags==0x800)goto pal16; /* goto ladder: a switch compiles to a different compare sequence */
switch (flags) {
default: goto palEnd;
pal16:obj->f528=16;goto palEnd;
case 0x200: case 0x900:obj->f528=256;
palEnd:;
}
}
chunk=(T8007E744_p *)((u8 *)header+header->f4);{T8007E744_p *q =(T8007E744_p *)obj->f540;u32 s,o;o=((u32)q->f8);s=((u32)q->f4);o=ChunkSwap32(o);end=(u8*)(ChunkSwap32(s)+(o+(u32)q));}
for(;((u8 *)chunk)<end;chunk=(T8007E744_p *)ChunkNext((S_ChunkNext_8007CB78 *)chunk)){
flags=((u32)chunk->f0);
if(flags==0x4d444347)goto graphic; /* goto ladder: a switch compiles to a different compare sequence */
if(flags==0x4d4e4341)goto animation;
if(flags==0x454f4643)break;
goto unknown;
graphic:{p=(V_fn_8007D0B8_p *)((u8*)GnkTask_New(0x50));if(p)p=(V_fn_8007D0B8_p *)((u8*)DivCgData_ctor(p,obj,chunk));obj->fD0=p;}
continue;
animation:{
entry=(MrsParts_anim *)(ChunkPayload((S_ChunkPayload_8007CB78 *)chunk));
a=entry->f0;entry->f0=__lwbrx(&a,0);
b=entry->f4;entry->f4=__lwbrx(&b,0);
c=entry->f8;entry->f8=__lwbrx(&c,0);
items=entry->fC;it=items;it2=items;
for(i=0;i<entry->f8;it2++,it++,i++){
j0=it->f0;it->f0=__lhbrx(&j0,0);
j1=it->f2;it->f2=__lhbrx(&j1,0);
j2=it2->f4;it2->f4=__lhbrx(&j2,0);
j3=it2->f6;it2->f6=__lhbrx(&j3,0);
}
size=(u8 *)items+entry->f8*16-(u8 *)entry;
obj->fE8[obj->fE4]=GnkMainHeapAlloc(size,0);
IzMemCopy(obj->fE8[obj->fE4],entry,size);
if(obj->f4&0x4000){
obj->fE8[obj->fE4]->f4=obj->f94;
found=(u8*)GnuChunk_FindNth((u8 *)entry+entry->f0,0x4d444347,0,0);
node=(T8007E744_p *)((u8*)GnkNew(20));node->f0=entry->f4;node->f4=items->f2;
p=(V_fn_8007D0B8_p *)((u8*)GnkTask_New(0x50));if(p)p=(V_fn_8007D0B8_p *)((u8*)DivCgData_ctor(p,obj,found));node->f8=(T8007E744_p *)p;
node->fC=1;node->f10=obj->fD4;obj->fD4=node;
}else if(obj->f34>=2){
count=obj->f38;p=(V_fn_8007D0B8_p *)((obj->f3C));
for(i=0;i<count;p = (V_fn_8007D0B8_p *)((S8007D0B8_map *)p + 1),i++){id1=((S8007D0B8_map *)p)->f0;id2=((S8007D0B8_map *)p)->f4;if(((s32)(entry)->f4)==id1)break;}
if(i<count){
count=entry->f8;it=items;for(j=0;j<count;it++,j++)if(id2==it->f2)break;
if(j==count){j=0;id2=items->f2;}
for(node=obj->fD4;node;node=node->f10){if(node->f0==id1&&node->f4==id2)break;}
if(!node){
found=(u8*)GnuChunk_FindNth((u8 *)entry+entry->f0,0x4d444347,j,0);
node=(T8007E744_p *)((u8*)GnkNew(20));node->f0=id1;node->f4=id2;
p=(V_fn_8007D0B8_p *)((u8*)GnkTask_New(0x50));if(p)p=(V_fn_8007D0B8_p *)((u8*)DivCgData_ctor(p,obj,found));node->f8=(T8007E744_p *)p;
node->fC=0;node->f10=obj->fD4;obj->fD4=node;
}
}
}
obj->fE4++;
}continue;
unknown:GnkTagErrorf(obj,"Illegal Chunk");break;
}
obj->f58++;break;
case 21:
{MrsUnit *graphic=obj->fD0;flags=((u32)graphic->f4);}if(flags&0x80000000)break;
if(flags&0x40000000){
GnkTagErrorf(obj,"Fail Read Body(%d,%d)",obj->f94,obj->f98);
p=obj->fD0;if(p){
#pragma cplusplus on
((Node8007E*)p)->destroy();
#pragma cplusplus reset
obj->fD0=0;}}
node=obj->fD4;prev=(T8007E744_p *)0;while(node){flags=((u32)node->f8->f4);if(flags&0x80000000)return;
if(flags&0x40000000){GnkTagErrorf(obj,"Fail Read Face(%d,%d)",obj->f94,obj->f98);
if(prev)prev->f10=node->f10;else obj->fD4=node->f10;
MrsParts_KillFace(obj,node);if(node)GnkDelete(node);if(prev)node=(T8007E744_p *)prev->f10;else node=obj->fD4;
}else{prev=node;node=(T8007E744_p *)node->f10;}}
obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;
case 30:
effect:{
u8 *effectResources,*effectObject,*effectHeader;
obj->f58=30;
if(obj->fD8){GnkTagErrorf(obj,"Create Multiple Effect");obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;}
effectHeader=ChunkPayload((S_ChunkPayload_8007CB78 *)obj->f540);
effectObject=(u8*)GnkTask_New(0x164);if(effectObject){effectObject=(u8*)GnuEffectFile_ctor(effectObject,obj,GnuChunk_Find(effectHeader,0x41424441,0),((u8*)GnuChunk_Find(effectHeader,0x41425253,0)));}
obj->fD8=effectObject;obj->f58++;break;
}
case 31:
flags=((u32)((MrsUnit *)obj->fD8)->f4);if(flags&0x80000000)break;
if((flags&0x40000000)||!(flags&0x20000000)){GnkTagErrorf(obj,"Fail Create Effect");obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;}
obj->f58++;break;
case 32:
obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;
case 40:
camera:
obj->f58=40;
if(obj->f534){GnkTagErrorf(obj,"Create Multiple Click");obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;}
header=(MrsParts_plane *)obj->f540;size=ChunkSize((S_ChunkNext_8007CB78 *)header);
p=(V_fn_8007D0B8_p *)((u8*)GnkMainHeapAlloc(size,0));obj->f534=p;if(p)IzMemCopy(p,obj->f540,size);
new_var=(MrsParts_plane *)(ChunkPayload(obj->f534));header=new_var;
h4=((TChunkSize_p_ *)header)->f0;((TChunkSize_p_ *)header)->f0=__lhbrx(&h4,0);
h5=((TChunkSize_p_ *)header)->f2;((TChunkSize_p_ *)header)->f2=__lhbrx(&h5,0);
p=(V_fn_8007D0B8_p *)&header->f4;for(i=0;i<((TChunkSize_p_ *)header)->f2;i++,p++){d=((u32)((T8007E744_p *)p)->f0);((T8007E744_p *)p)->f0=__lwbrx(&d,0);}
obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;
case 50:
palette:
obj->f58=50;
if(obj->fE0){GnkTagErrorf(obj,"Create Multiple Palette");obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;}
header=(MrsParts_plane *)obj->f540;size=ChunkSize((S_ChunkNext_8007CB78 *)header);
p=(V_fn_8007D0B8_p *)((u8*)GnkMainHeapAlloc(size,0));obj->fE0=p;if(p)IzMemCopy(p,obj->f540,size);
obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;
case 60:
sync:
obj->f58=60;sync=(SyncChunk8007 *)(ChunkPayload((S_ChunkPayload_8007CB78 *)obj->f540));
f6=sync->f0.f;sync->f0.u=__lwbrx(&f6,0);f7=sync->f4.f;sync->f4.u=__lwbrx(&f7,0);
obj->f52C=sync->f0.f;obj->f530=sync->f4.f;
obj->f540=ChunkNext((S_ChunkNext_8007CB78 *)obj->f540);goto dispatch;
case 100:
done:
obj->f58=100;p=obj->f538;if(p){
#pragma cplusplus on
((Node8007E*)p)->destroy();
#pragma cplusplus reset
obj->f538=0;}
obj->f4|=0x8000;resultDone=0;MrsUnit_SetResult(obj,&resultDone);break;
}
}

void MrsParts_face(void *arg0_) {
    void *GnkTask_New(s32);
    void *GnkNew(s32);
    void *MrsGrLoader_GetData(void *);
    void *GnuChunk_Find(void *, s32, s32);
    void *GnuChunk_FindNth(void *, s32, s32, s32);
    void *DivCgData_ctor(void *, void *, void *);
    void *MrsGrLoader_ctor(void *, void *, s32, s32, s32, s32);
    void MrsUnit_SetResult(void *, s32 *);
    void GnkTagErrorf(void *, void *, ...);
    s32 sp64, sp60, sp5C, sp58, sp54, sp50, sp4C;
    u32 v0, v1;
    f32 f0, f1, f2, f3, f4, f5;
    u32 v2, v3;
    u32 a, b, c;
    s16 h0, h1, h2, h3, j0, j1, j2, j3;
    s32 id1, id2;
    void *found;
    T8007DF10_arg0 *arg0 = arg0_;
    T8007DF10_node *p;
    MrsParts_anim *anim;
    MrsParts_anim *entry;
    T8007DF10_node *node;
    struct {S_ChunkPayload_8007CB78 *value;} chunk;
    MrsParts_animItem *q;
    MrsParts_animItem *items;
    MrsParts_plane *pay;
    S_ChunkPayload_8007CB78 *plchunk;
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
            MrsUnit_SetResult(arg0, &sp64);
            return;
        }
        for (p = (T8007DF10_node *)arg0->fD4; p != NULL; p = (T8007DF10_node *)p->f10) {
            if (((s32)(p)->f0) == id1 && ((s32)(p)->f4) == id2) {
                if (!(p->f8->f4 & 0x80000000)) {
                    p->fC += 1;
                    sp60 = 0;
                    MrsUnit_SetResult(arg0, &sp60);
                    return;
                }
                break;
            }
        }
        arg0->f58 += 1;
    case 1:
        count = arg0->fE4;
        for (i = 0; i < count; i++) {
            if ((s32)arg0->fE8[i]->f4 == id1) {
                entry = arg0->fE8[i];
                n = entry->f8;
                q = entry->fC;
                for (j = 0; j < n; q++, j++) {
                    if (id2 == q->f2) break;
                }
                if (j == n) {
                    sp5C = -1;
                    MrsUnit_SetResult(arg0, &sp5C);
                    return;
                }
                break;
            }
        }
        if (i == count) {
            sp58 = -1;
            MrsUnit_SetResult(arg0, &sp58);
            return;
        }
        arg0->f58 += 1;
    case 2:
        p = (T8007DF10_node *)GnkTask_New(0x58);
        if (p != NULL) {
            p = (T8007DF10_node *)MrsGrLoader_ctor(p, arg0, arg0->f94, arg0->f98, arg0->f9C, 1);
        }
        arg0->f538 = p;
        arg0->f58 += 1;
    case 3:
        busy = arg0->f538->f4 & 0x80000000;
        if (busy) return;
        if (arg0->f538->f4 & 0x40000000) {
            GnkTagErrorf(arg0, "Fail Create Plane");
            p = (T8007DF10_node *)arg0->f538;
            if (p != NULL) {
#pragma cplusplus on
                ((Node8007E *) p)->destroy();
#pragma cplusplus reset
                arg0->f538 = NULL;
            }
            sp54 = -1;
            MrsUnit_SetResult(arg0, &sp54);
            return;
        }
    case 10:
        arg0->f58 = 0xA;
        if (arg0->f538 != NULL) {
            plchunk = MrsGrLoader_GetData(arg0->f538);
            raw = plchunk->f8;
            pay = (MrsParts_plane *)(((u8 *)plchunk) + (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
            v0 = pay->f0; pay->f0 = __lwbrx(&v0, 0);
            v1 = pay->f4; pay->f4 = __lwbrx(&v1, 0);
            h0 = pay->f8; pay->f8 = __lhbrx(&h0, 0);
            h1 = pay->fA; pay->fA = __lhbrx(&h1, 0);
            h2 = pay->fC; pay->fC = __lhbrx(&h2, 0);
            h3 = pay->fE; pay->fE = __lhbrx(&h3, 0);
            f0 = pay->f10.f; pay->f10.u = __lwbrx(&f0, 0);
            f1 = pay->f14.f; pay->f14.u = __lwbrx(&f1, 0);
            f2 = pay->f18.f; pay->f18.u = __lwbrx(&f2, 0);
            f3 = pay->f1C.f; pay->f1C.u = __lwbrx(&f3, 0);
            f4 = pay->f20.f; pay->f20.u = __lwbrx(&f4, 0);
            f5 = pay->f24.f; pay->f24.u = __lwbrx(&f5, 0);
            v2 = pay->f28; pay->f28 = __lwbrx(&v2, 0);
            v3 = pay->f2C; pay->f2C = __lwbrx(&v3, 0);
            tag = 0x4D4E0000;
            chunk.value = GnuChunk_Find(((u8 *)pay) + pay->f4, tag + 0x4341, 0);
            pa = &a; pb = &b; pc = &c;
            found = NULL;
            while (chunk.value != NULL) {
                raw = chunk.value->f8;
                anim = (MrsParts_anim *)((u8 *) chunk.value + (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
                a = anim->f0; anim->f0 = __lwbrx(pa, 0);
                b = anim->f4; anim->f4 = __lwbrx(pb, 0);
                c = anim->f8; anim->f8 = __lwbrx(pc, 0);
                if (((s32)anim->f4) == id1) {
                    q = items = anim->fC;
                    for (j = 0; j < anim->f8; q++, j++) {
                        j0 = q->f0; q->f0 = __lhbrx(&j0, 0);
                        j1 = q->f2; q->f2 = __lhbrx(&j1, 0);
                        j2 = items[j].f4; items[j].f4 = __lhbrx(&j2, 0);
                        j3 = items[j].f6; items[j].f6 = __lhbrx(&j3, 0);
                        if (id2 == q->f2) break;
                    }
                    if (j == anim->f8) break;
                    chunk.value = GnuChunk_FindNth((u8 *) anim + anim->f0, 0x4D444347, j, 0);
                    p = (T8007DF10_node *)GnkTask_New(0x50);
                    if (p != NULL) {
                        p = (T8007DF10_node *)DivCgData_ctor(p, arg0, chunk.value);
                    }
                    found = p;
                    break;
                }
                chunk.value = GnuChunk_FindNth(chunk.value, tag + 0x4341, 1, 0);
            }
            if (found == NULL) {
                p = (T8007DF10_node *)arg0->f538;
                if (p != NULL) {
#pragma cplusplus on
                    ((Node8007E *) p)->destroy();
#pragma cplusplus reset
                    arg0->f538 = NULL;
                }
                sp50 = -1;
                MrsUnit_SetResult(arg0, &sp50);
                return;
            }
            node = GnkNew(0x14);
            node->f0 = id1;
            node->f4 = id2;
            node->f8 = found;
            node->fC = 1;
            node->f10 = arg0->fD4;
            arg0->fD4 = node;
        }
        arg0->f58 += 1;
        break;
    case 11:
        if (!(arg0->fD4->f8->f4 & 0x80000000)) {
            p = (T8007DF10_node *)arg0->f538;
            if (p != NULL) {
#pragma cplusplus on
                ((Node8007E *) p)->destroy();
#pragma cplusplus reset
                arg0->f538 = NULL;
            }
            sp4C = 0;
            MrsUnit_SetResult(arg0, &sp4C);
        }
        break;
    }
}
void *MrsPartsMgr_ctor(MrsPartsMgr *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);

    MrsUnit_ctor(arg0, arg1, 0x10A);
    arg0->f10 = (u8 *)MrsPartsMgr_vtbl;
    arg0->f94 = 0;
    arg0->f98 = 1;
    return arg0;
}

#pragma cplusplus on
void *MrsPartsMgr_dtor(MrsPartsMgr *arg0, s32 arg1) {
    Node8007E *node;
    Node8007E *cur;

    if (arg0 != 0) {
        node = ((Node8007E *)arg0->f94);
        arg0->f10 = (u8 *)MrsPartsMgr_vtbl;
        while (node != 0) {
            cur = node;
            node = node->next;
            cur->destroy();
        }
        arg0->f94 = 0;
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void MrsParts_Kill(MrsParts *arg0) {
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

void *MrsPartsMgr_Acquire(MrsParts *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    MrsParts *var_r3;
    MrsParts *var_r7;
    for (var_r7 = ((void *)arg0->f94); var_r7 != NULL; var_r7 = ((void *)var_r7->f54C)) {
        if (arg1 == var_r7->f94 && arg2 == var_r7->f98 && arg3 == var_r7->f9C) break;
    }
    if (var_r7 == NULL) {
        var_r3 = GnkTask_New(0x550);
        if (var_r3 != NULL) {
            s32 id = arg0->f98;
            arg0->f98 = id + 1;
            var_r3 = MrsParts_ctor(var_r3, (s32)arg0, id);
        }
        var_r3->f94 = arg1;
        var_r7 = var_r3;
        var_r3->f98 = arg2;
        var_r3->f9C = arg3;
        var_r3->f54C = (s32)(arg0->f94);
        arg0->f94 = (s32)var_r3;
    }
    var_r7->f548 += 1;
    return var_r7;
}

#pragma cplusplus on
void MrsPartsMgr_Release(T_fn_8007E6CC_arg0 *arg0, Node8007E *arg1) {
    Node8007E *cur;
    Node8007E *prev;

    if (--arg1->refcount > 0) {
        return;
    }
    cur = arg0->f94;
    prev = 0;
    goto check;
loop:
    if (cur == arg1) {
        if (prev == 0) {
            arg0->f94 = cur->next;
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

s32 MrsPartsMgr_Contains(S8007E744 *arg0, void *arg1) {
    T8007E744_p *p;

    for (p = arg0->f94; p != NULL; p = p->f54C) {
        if (p == arg1) {
            return 1;
        }
    }
    return 0;
}

/* ---- the file's vtables, PTMF constants and static initialiser (was auto/text_8007E770.c) ---- */
/* C++ source: MrsParts_CommandTable is a {id, name, pointer-to-member} table whose PTMFs were cast from a derived class, so
   mwcc keeps them as .data temporaries copied in by the initialiser (cf. text_801D2668). */
void MrsUnit_Phase1Pre(), IzTask_Phase1Post(), IzTask_Phase2Pre(), IzTask_Phase2Post(), IzTask_Phase3Pre(), IzTask_Phase3Post(),
    IzTask_Phase4Pre(), IzTask_Phase4Post(), IzTask_CanDelete(), IzTask_Slot30(), IzTask_Kill(), MrsUnit_SaveHsl(), MrsUnit_PrintStatus();
M2C_UNK MrsPartsMgr_vtbl[16] = { 0x0, 0x0, (M2C_UNK)MrsPartsMgr_dtor, (M2C_UNK)MrsUnit_Phase1Pre, (M2C_UNK)IzTask_Phase1Post, (M2C_UNK)IzTask_Phase2Pre, (M2C_UNK)IzTask_Phase2Post, (M2C_UNK)IzTask_Phase3Pre, (M2C_UNK)IzTask_Phase3Post, (M2C_UNK)IzTask_Phase4Pre, (M2C_UNK)IzTask_Phase4Post, (M2C_UNK)IzTask_CanDelete, (M2C_UNK)IzTask_Slot30, (M2C_UNK)IzTask_Kill, (M2C_UNK)MrsUnit_SaveHsl, (M2C_UNK)MrsUnit_PrintStatus };
M2C_UNK MrsParts_vtbl[16] = { 0x0, 0x0, (M2C_UNK)MrsParts_dtor, (M2C_UNK)MrsUnit_Phase1Pre, (M2C_UNK)IzTask_Phase1Post, (M2C_UNK)IzTask_Phase2Pre, (M2C_UNK)IzTask_Phase2Post, (M2C_UNK)IzTask_Phase3Pre, (M2C_UNK)IzTask_Phase3Post, (M2C_UNK)IzTask_Phase4Pre, (M2C_UNK)IzTask_Phase4Post, (M2C_UNK)IzTask_CanDelete, (M2C_UNK)IzTask_Slot30, (M2C_UNK)MrsParts_Kill, (M2C_UNK)MrsUnit_SaveHsl, (M2C_UNK)MrsUnit_PrintStatus };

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
static Ptmf8007E770 lbl_803E8C90 = { 0, -1, (u32)MrsParts_start };
static Ptmf8007E770 lbl_803E8C9C = { 0, -1, (u32)MrsParts_stop };
static Ptmf8007E770 lbl_803E8CA8 = { 0, -1, (u32)MrsParts_load };
static Ptmf8007E770 lbl_803E8CB4 = { 0, -1, (u32)MrsParts_face };
extern const Ptmf8007E770 lbl_803C9750; /* __ptmf_null */

void MrsParts_SInit(void) {
#define tbl ((Entry8007E770 *)MrsParts_CommandTable)
    tbl[0].fn = lbl_803E8C90;
    tbl[1].fn = lbl_803E8C9C;
    tbl[2].fn = lbl_803E8CA8;
    tbl[3].fn = lbl_803E8CB4;
    tbl[4].fn = lbl_803C9750;
#undef tbl
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B4)(void) = MrsParts_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056F118[6] = "start";
char lbl_8056F120[5] = "stop";
char lbl_8056F128[5] = "load";
char lbl_8056F130[5] = "face";
char lbl_8056F138[8] = "\0\0\0\0\0\0\0";
