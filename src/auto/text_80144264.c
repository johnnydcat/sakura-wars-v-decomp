/* Functions from 0x80144264 to 0x801455D0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgWorkRef.h"
#include "cls/SlgUnit.h"
#include "cls/S80142D30.h"
#include "cls/GameGlobals.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80144264: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80144264_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_80144264 { S_SelValue8013AC4C_80144264_MEMBERS } S_SelValue8013AC4C_80144264;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80406E20_f4 Obj80406E20_f4;
typedef struct T_fn_80144624_r T_fn_80144624_r;
typedef struct T_fn_80144624_n1 T_fn_80144624_n1;
typedef struct T_fn_80144624_n2 T_fn_80144624_n2;
#define Obj80406E20_f4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj80406E20_f4 { Obj80406E20_f4_MEMBERS };
#define T_fn_80144624_r_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_80144624_r { T_fn_80144624_r_MEMBERS };
#define T_fn_80144624_n1_MEMBERS \
    u8 p0[0x82]; \
    s16 f82; \
    s8 f84;
struct T_fn_80144624_n1 { T_fn_80144624_n1_MEMBERS };
#define T_fn_80144624_n2_MEMBERS \
    u8 p0[0x78]; \
    u32 f78; \
    u8 p7C[0x8]; \
    s8 f84;
struct T_fn_80144624_n2 { T_fn_80144624_n2_MEMBERS };
M2C_UNK SlgUnit_Vibrate(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f64 ceil(f64);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

#pragma cplusplus on

#include "cpp/SlgUnit.hpp"

extern "C" M2C_UNK SlgUnit_UpdateTransform(void *);

extern "C" M2C_UNK GnkPrintf(void *, ...);

#pragma cplusplus reset

void SlgMsgNode_OnMessage(void);

s32 SlgUnits_FindById(S8019F284 *, s32);

#ifdef TARGET_PC
extern const s32 lbl_803BCA40[];
#else
const s32 lbl_803BCA40[];
#endif

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80144264 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = PC_CAST(GnuMdlInfo *) owner->f21C;
    if (index >= table->f18->f8) entry = PC_CAST(GnuMdlInfo_entry *) NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

void SlgGrid_PosToCell(const void *arg0,s16 *arg1,s16 *arg2,void *arg3);
void SlgGrid_CellToPos(void *arg0, void *arg1, s16 arg2, s32 arg3, s32 arg4);

s32 SlgGrid_GetCellIndex(void *arg0, s16 arg1, s32 arg2);

void SlgGrid_ClearDist(void *arg0);

typedef struct Str803BF800 {
    /* 0x000 */ char s0[0x1D]; /* "[SLG][Grid] Start calc dist." */
    /* 0x01D */ char s1D[0x1B]; /* "[SLG][Grid] End calc dist." */
    /* 0x038 */ char s38[0x31]; /* "[Error][SLG][Grid] Cannot allocate examine work." */
    /* 0x069 */ u8 pad69[0x7];
} Str803BF800;
s32 SlgGridDistCalc_ctor(SlgGridDistCalc *arg0, Obj80401200_f34 *arg1) {
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK GnkBatch_ctor(s32, s32);
    extern void *SlgGridDistCalc_vtbl[];
    extern const Str803BF800 SlgGridDistCalcStrings;
    u8 *base;

    base = (u8 *) arg1;
    if (arg1 != NULL) {
        base = (u8 *) &arg1->f34;
    }
    SlgMsgNode_ctor((s32) arg0, (s32) base);
    GnkBatch_ctor((s32)&arg0->f14, 0);
    arg0->f0 = ((u8 *)SlgGridDistCalc_vtbl);
    arg0->f24 = &SlgGridDistCalc_vtbl[5];
    arg0->f34 = arg1;
#ifdef TARGET_PC
    arg0->f186A54 = (void *)(arg0->f186A64 =
        arg0->f186A60 = arg0->f186A5C =
        arg0->f186A58 = (SlgGridDistCalc_work *)(arg0->f44 =
        arg0->f38 = 0));
#else
    arg0->f186A54 = (void *)(arg0->f186A64 =
        arg0->f186A60 = arg0->f186A5C =
        arg0->f186A58 = arg0->f44 =
        arg0->f38 = 0);
#endif
    GnkPrintf((void *)SlgGridDistCalcStrings.s0);
    return (s32) arg0;
}

void *SlgGridDistCalc_dtor(SlgGridDistCalc *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
#ifdef TARGET_PC
    M2C_UNK GnkBatch_dtor(void *, s32);
#else
    M2C_UNK GnkBatch_dtor();
#endif
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    void SlgGridDistCalc_delete(SlgGridDistCalc *);
    extern void *SlgGridDistCalc_vtbl[];
    extern const Str803BF800 SlgGridDistCalcStrings;

    if (arg0 != NULL) {
        arg0->f0 = ((u8 *)SlgGridDistCalc_vtbl);
        arg0->f24 = &SlgGridDistCalc_vtbl[5];
        GnkPrintf((void *)SlgGridDistCalcStrings.s1D);
        GnkBatch_dtor(arg0->f14, 0);
        SlgMsgNode_dtor(arg0, 0);
        if (arg1 > 0) {
            SlgGridDistCalc_delete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * SlgGridDistCalc_new(s32 arg0) { /* PC: callers read r3 */
#else
void SlgGridDistCalc_new(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK GnkBufferHeapAlloc(s32, s32); /* PC: its r3 result is returned */
#else
    void GnkBufferHeapAlloc(s32, s32);
#endif

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkBufferHeapAlloc(arg0, 0); /* PC: the PPC returned its r3 */
#else
    GnkBufferHeapAlloc(arg0, 0);
#endif
}

void SlgGridDistCalc_delete(SlgGridDistCalc *arg0);
void SlgGridDistCalc_delete(SlgGridDistCalc *arg0) {
#ifdef TARGET_PC
    void GnkBufferHeapFree(s32);
#else
    M2C_UNK GnkBufferHeapFree();
#endif
#ifdef TARGET_PC
    GnkBufferHeapFree((s32) arg0);
#else
    GnkBufferHeapFree(arg0);
#endif
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

#ifdef TARGET_PC
#pragma cplusplus on
extern "C" void SlgGridDistCalc_Run(SlgGridDistCalc *arg0) {
#else
void SlgGridDistCalc_Run(SlgGridDistCalc *arg0) {
#endif
 s32 GnkNew(s32); void *IzHeap_ctor(void *,void *,s32,s32);
 s32 fn_801BFF68(s32,s32); void SlgGrid_ClearDist(void *);
#ifdef TARGET_PC
 void SlgGridDistCalc_GetUnitCellSize(const SlgGridDistCalc *,const SlgUnit *,s16 *,s16 *); M2C_UNK SlgUnit_UpdateTransform(void *);
#else
 void SlgGridDistCalc_GetUnitCellSize(SlgGridDistCalc *,SlgUnit *,s16 *,s16 *); M2C_UNK SlgUnit_UpdateTransform(void *);
#endif
 
 s32 SlgGridDistCalc_AllocExamineWork(SlgGridDistCalc *,s16,s16,s8,s32,s16,s32);
 void SlgGridDistCalc_Examine(SlgGridDistCalc *,SlgGridDistCalc_work *);
 extern T_lbl_8056FFBC *gSlgWork;
 SlgUnit *actor; Obj80401200_f44 *data; void *heap; SlgUnit *obj; SlgGridDistCalc_work *work; u32 count; void **list,**cursor; void *owner; u32 i; void *owner2; u32 j; SlgUnit *currentActor;
    SlgUnit *self;
    SlgUnit *p;
 obj=PC_CAST(SlgUnit *) gSlgWork->f64_s.f4; arg0->f38=obj;
 data=PC_CAST(Obj80401200_f44 *)((void *)obj->f23C); arg0->f44=data;
 arg0->f48=data->f1C;
 arg0->f4C=data->f20;
 arg0->f50 = PC_CAST(struct Obj80401200_f50 *)(void *)data->f24;
 heap=(void *)GnkNew(0x24); if(heap) heap=IzHeap_ctor(heap,arg0->f54,0x186A00,4);
 arg0->f186A54=heap;
 if(heap) {
 count=gSlgWork->f3B4; list=gSlgWork->f64_s.f1C4;
 #pragma cplusplus on
 if(fn_801BFF68(((s32)arg0->f38),1)) {
 ((Obj80406E20V*)arg0->f38)->m801C01AC();
 currentActor=arg0->f38; owner=currentActor->f46C; if(!owner) owner=currentActor;
 for(cursor=list,i=0;i<count;cursor++,i++) {
    self = (SlgUnit *)*cursor;
 if(self->f46C==owner && fn_801BFF68((s32)*cursor,1)) ((Obj80406E20V *)*cursor)->m801C01AC();
 }
 }
 SlgGrid_ClearDist(arg0->f34);
 SlgGridDistCalc_GetUnitCellSize(arg0,arg0->f38,&arg0->f3C,&arg0->f3E);
 actor=arg0->f38; SlgUnit_UpdateTransform(actor);
 SlgGrid_PosToCell(arg0->f34,&arg0->f40,&arg0->f42,&actor->f268);
 SlgGridDistCalc_AllocExamineWork(arg0,arg0->f40,arg0->f42,0,0,0,1);
 for(work=arg0->f186A58;work;work=arg0->f186A58) SlgGridDistCalc_Examine(arg0,work);
 for(work=arg0->f186A60;work;work=arg0->f186A60) SlgGridDistCalc_Examine(arg0,work);
 if(fn_801BFF68(((s32)arg0->f38),1)) {
 ((Obj80406E20V*)arg0->f38)->m801BFFF8();
 currentActor=arg0->f38; owner2=currentActor->f46C; if(!owner2) owner2=currentActor;
 for(j=0;j<count;list++,j++) {
    p = (SlgUnit *)*list;
 if(p->f46C==owner2 && fn_801BFF68((s32)*list,1)) ((Obj80406E20V *)*list)->m801BFFF8();
 }
 }
 heap=arg0->f186A54;
 if(heap) { SWV_VDELETE((GnkTaskV *)heap); arg0->f186A54=NULL; }
 #pragma cplusplus reset
 }
#ifdef TARGET_PC
}
#pragma cplusplus reset
#else
}
#endif

#pragma cplusplus on
struct TileVec {
    f32 x, y, z, w;
};
inline void TileVecSet(TileVec &d, const TileVec &s) {
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
    d.w = s.w;
}
struct TileCapsule {
    TileVec a;
    TileVec b;
    f32 r;
};
struct TileSphere {
    TileVec c;
    f32 r;
};
/* the object at actor+0x468 (class not identified): only slot 20 is called */
struct TileActor {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_TileActor; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_TileActor, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_TileActor, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_TileActor, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_TileActor, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_TileActor, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_TileActor, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_TileActor, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_TileActor, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_TileActor, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_TileActor, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_TileActor, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_TileActor, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_TileActor, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_TileActor, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_TileActor, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_TileActor, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_TileActor, 0x48, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_TileActor, 0x4C, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_TileActor, 0x50, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_TileActor, 0x54, void (*)(void *))((void *)this); }
    s32 v20(void *a0, s32 a1) { return SWV_VFN(swv_vt_TileActor, 0x58, s32 (*)(void *, void *, s32))((void *)this, a0, a1); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual s32 v20(void *obj, s32 kind);
#endif
};
extern "C" {
M2C_UNK IzVec_Add(f32 *, f32 *, s32);
M2C_UNK IzVec_Sub(void *, void *, void *);
void IzVec_Scale(void *, void *, f32);
f32 IzVec_Length(void *);
}
inline TileVec TileVecAdd(const TileVec &a, const TileVec &b) {
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    TileVec r;
    IzVec_Add((f32 *)&r, (f32 *)&a, (s32)&b);
    return r;
}
inline TileVec TileVecSub(const TileVec &a, const TileVec &b) {
    M2C_UNK IzVec_Sub(void *, void *, void *);
    TileVec r;
    IzVec_Sub(&r, (void *)&a, (void *)&b);
    return r;
}
inline TileVec TileVecScale(const TileVec &a, f32 k) {
    void IzVec_Scale(void *, void *, f32);
    TileVec r;
    IzVec_Scale(&r, (void *)&a, k);
    return r;
}
inline void TileVecSubTo(TileVec &d, const TileVec &a, const TileVec &b) {
    M2C_UNK IzVec_Sub(void *, void *, void *);
    TileVec r;
    IzVec_Sub(&r, (void *)&a, (void *)&b);
    struct W4 { u32 w[4]; }; *(W4 *)&d = *(W4 *)&r;
}
inline f32 TileVecLen(const TileVec &a) {
    f32 IzVec_Length(void *);
    return IzVec_Length((void *)&a);
}
inline void TileVecSetFlat(TileVec &d, const TileVec &s, f32 y) {
    d.x = s.x;
    d.z = s.z;
    d.w = s.w;
    d.y = y;
}
inline f32 TileVecLenV(TileVec a) {
    f32 IzVec_Length(void *);
    return IzVec_Length((void *)&a);
}
/* SlgGridDistCalc_Examine (global_optimizer off): register colouring levers, all byte-exact with the target.
   - struct-member locals are single allocator nodes numbered after every temp, in order of first reference
     (earliest = highest); field/saved/r3 are referenced first (dead `.v = 0` stores) so they colour before the
     low-degree named locals, in that order (r19, r18, r17); ctl after linkedFlags gives r27.
   - `x = 0; if (One80144624().v) x = call;` keeps vb / field.v a variable node (two reaching definitions): the
     frontend cannot fold the one-word-struct guard, the backend removes it. */
struct W80144624 { s32 v; }; static inline W80144624 One80144624() { W80144624 w; w.v = 1; return w; }
extern "C" void SlgGridDistCalc_Examine(SlgGridDistCalc *arg0, SlgGridDistCalc_work *arg1){
s32 SlgGrid_GetCellIndex(void*,s16,s32);
void SlgGrid_CellToPos(void*,void*,s16,s32,s32);
#ifdef TARGET_PC
s32 SlgGridDistCalc_IsAreaBlocked(const SlgGridDistCalc *,s32,s32,s32,s32,s32);
#else
s32 SlgGridDistCalc_IsAreaBlocked(SlgGridDistCalc *,s16,s16,s16,s16,s32);
#endif
s32 SlgGridDistCalc_HitUnitInArea(SlgGridDistCalc *,s32,s32,s32,s32,s32);
f32 IzFAbs(f32);
s32 SlgUnits_FindById(S8019F284 *,s32);
void fn_801C7A68(void *, void *, s32, s32);
void fn_801C7B98(void *, s32, s32, s32);
s32 IzCollCapsuleCapsule(void *,s32);
void fn_801C06D0(void *, s32);
s32 SlgGridDistCalc_AllocExamineWork(SlgGridDistCalc *, s16, s16, s8, s32, s16, s32);
M2C_UNK IzHeap_Free(s32, s32, M2C_UNK);
extern T_lbl_8056FFBC *gSlgWork;

struct { Obj80401200_f34 *v; } field;
struct { s32 v; } saved;
struct { void *v; } r3;
struct { Obj80401200_cell *ptr; } cell;
s32 tflags;
T_fn_80144624_n2 *ob2;
void **n1;
s32 x;
s32 m;
s32 y;
TileCapsule *cam;
s32 depth;
struct {s32 value;} linkedFlags;
struct {TileActor *v;} ctl;
TileVec pos; TileVec d;
TileCapsule buf;
T_fn_80144624_n1 *ob1;
u8 dir;
Obj80406E20_f4 *link;
TileSphere v;
TileVec o;
Obj80406E20V *p;
TileCapsule box;
TileCapsule seg;
s32 nx;
void **n2;
s32 vb;
s32 ny;
s32 vc;
s32 flag;
s32 k;
T_fn_80144624_r *r;
u32 mask;
s32 idx;
void **n3;
TileCapsule *cam2;
T_fn_80144624_n1 *ob3;
s16 nd;
field.v=0;saved.v=0;r3.v=0;
y=arg1->fA;
if(One80144624().v)field.v=arg0->f34; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
x=arg1->f8;
depth=arg1->fC;
dir=arg1->fE;
link=(Obj80406E20_f4 *)((arg1->f4));
idx=SlgGrid_GetCellIndex(field.v,x,y);
if(idx<0||idx>=field.v->f48)cell.ptr=0;
else cell.ptr=&field.v->f4C[idx];
tflags=cell.ptr->f4;
if(link)linkedFlags.value=link->f4;
else linkedFlags.value=0;
if(!(tflags&1))goto done;
if(tflags&0x02000000){
if(tflags&0x08000000){
if(link&&(linkedFlags.value&0x08000000))goto done;
if(tflags&0x04000000)goto done;
cell.ptr->f4&=~0x08000000;
}else{
if(link&&(linkedFlags.value&0x08000000))goto done;
if(depth>=cell.ptr->fE)goto done;
}
}else{
cell.ptr->f4|=0x02000000;
SlgGrid_CellToPos(arg0->f34,&pos,x,y,arg0->f38->f45C);
if(link){
if(depth<20){
if(SlgGridDistCalc_IsAreaBlocked(arg0,x,y,arg0->f3C,arg0->f3E,0)){
cell.ptr->f4|=0x0C000000;
}else{
nx=x+(s16)-((dir>>2)&1);
nx+=(s16)((dir>>3)&1);
ny=y+(s16)-(dir&1);
ny+=(s16)((dir>>1)&1);
cam=(TileCapsule*)&arg0->f38->f238_p->f294;
TileVecSet(v.c,TileVecScale(TileVecAdd(cam->a,cam->b),0.5f));
if(!arg0->f34->f7C)v.r=cam->r;
else {TileVecSubTo(d,cam->b,cam->a); v.r=cam->r+0.5f*TileVecLen(d);}
if((s16)nx==arg0->f40&&(s16)ny==arg0->f42){
TileVecSet(buf.a,TileVecAdd(v.c,*(TileVec*)(&arg0->f38->fBC)));
}else{
SlgGrid_CellToPos(arg0->f34,&o,nx,(s16)ny,arg0->f38->f45C);
TileVecSet(buf.a,TileVecAdd(v.c,o));
}
TileVecSet(buf.b,TileVecAdd(v.c,pos));
buf.r=v.r;
if(SlgGridDistCalc_HitUnitInArea(arg0,x,y,arg0->f3C,arg0->f3E,(s32)&buf))
cell.ptr->f4|=0x0C000000;
}
}else{
if(SlgGridDistCalc_IsAreaBlocked(arg0,x,y,arg0->f3C,arg0->f3E,1)){
cell.ptr->f4|=0x0C000000;
}
}
if(linkedFlags.value&0x08000000)cell.ptr->f4|=0x08000000;
if(arg0->f44_p->f5C&2){
if(IzFAbs(cell.ptr->f8-arg0->f38->fD0)>0.001f)
cell.ptr->f4|=0x0C000000;
}
}
p=((Obj80406E20V*)arg0->f38);
ctl.v=((TileActor*)p->f468);
if(p->f94==0x74&&(tflags&0x10)&&!p->m800F02EC(0,0)){
for(n1=cell.ptr->f0;n1;n1=(void**)n1[1]){
ob1=(T_fn_80144624_n1 *)n1[0];
if(!ob1->f84&&ob1->f82>=0){
r=(T_fn_80144624_r *)SlgUnits_FindById(&gSlgWork->f64_s,ob1->f82);
if(r&&r->f94==0x4E23){fn_801C7A68(ctl.v,r,1,5000-depth);break;}
}
}
}
if((arg0->f50->f0>0||((arg0->f38)->f94==0x74&&((Obj80406E20V*)arg0->f38)->m800F02EC(0,0)==1))&&(tflags&0x80)&&arg0->f50->f4>0){
mask=1<<(arg0->f50->f4-1);
for(n2=cell.ptr->f0;n2;n2=(void**)n2[1]){
ob2=(T_fn_80144624_n2 *)n2[0];
if(ob2->f84==2&&(ob2->f78>>24)==mask){
cam2=(TileCapsule*)&arg0->f38->f238_p->f294;
box=*(TileCapsule*)ob2;
box.a.y=0.0f;box.b.y=0.0f;
TileVecSetFlat(seg.a,TileVecAdd(cam2->a,pos),0.0f);
TileVecSetFlat(seg.b,TileVecAdd(cam2->b,pos),0.0f);
seg.r=0.9f*cam2->r;
if(IzCollCapsuleCapsule(&box,(s32)&seg)){fn_801C7B98(ctl.v,x,y,10000);break;}
}
}
}
if(tflags&0x10){
p=((Obj80406E20V*)arg0->f38);
saved.v=p->f3B4;
linkedFlags.value=p->m801A7B10(0,0);
vc=((Obj80406E20V*)arg0->f38)->m801A8000(0,0);
vb=0;if(One80144624().v)vb=((Obj80406E20V*)arg0->f38)->m801A80F4(0,0,1); /* hack: opaque constant keeps the frontend from folding this; no natural form found */
for(n3=cell.ptr->f0;n3;n3=(void**)n3[1]){
ob3=(T_fn_80144624_n1 *)n3[0];
if(ob3->f84)continue;
if(ob3->f82<0)continue;
r3.v=(void*)SlgUnits_FindById(&gSlgWork->f64_s,ob3->f82);
if(!r3.v)continue;
if(linkedFlags.value){
if(arg0->f38->f3B4!=2)fn_801C06D0(arg0->f38,2);
if(((Obj80406E20V*)arg0->f38)->m801A7E28(r3.v)&&(k=ctl.v->v20(r3.v,0))>0){
fn_801C7A68(ctl.v,r3.v,0,k);continue;
}
}
if(vb){
if(arg0->f38->f3B4!=3)fn_801C06D0(arg0->f38,3);
if(((Obj80406E20V*)arg0->f38)->m801A7E28(r3.v)&&(k=ctl.v->v20(r3.v,2))>0){
fn_801C7A68(ctl.v,r3.v,2,k);continue;
}
}
if(vc){
if(arg0->f38->f3B4!=0)fn_801C06D0(arg0->f38,0);
if(((Obj80406E20V*)arg0->f38)->m801A7E28(r3.v)&&(k=ctl.v->v20(r3.v,1))>0){
fn_801C7A68(ctl.v,r3.v,1,k);
}
}
}
if(saved.v!=arg0->f38->f3B4)fn_801C06D0(arg0->f38,saved.v);
}
}
cell.ptr->fE=depth;
if(arg0->f44_p->f64-depth>0){
if(link)flag=((cell.ptr->f4>>27)&1)^1;
else flag=1;
nd=depth+1;
m=arg0->f34->f7C;
if(!(dir&4)&&(m||x>0))SlgGridDistCalc_AllocExamineWork(arg0,x-1,y,8,(s32)cell.ptr,nd,flag);
if(!(dir&1)&&y>0)SlgGridDistCalc_AllocExamineWork(arg0,x,y-1,2,(s32)cell.ptr,nd,flag);
if(!(dir&8)&&(m||x<arg0->f34->f78-1))SlgGridDistCalc_AllocExamineWork(arg0,x+1,y,4,(s32)cell.ptr,nd,flag);
if(!(dir&2)&&y<arg0->f34->f7A-1)SlgGridDistCalc_AllocExamineWork(arg0,x,y+1,1,(s32)cell.ptr,nd,flag);
}
done:
if(arg0->f186A58==arg1){
if(!(arg0->f186A58=arg1->f0))arg0->f186A5C=0;
}else{
if(!(arg0->f186A60=arg1->f0))arg0->f186A64=0;
}
IzHeap_Free((s32)arg0->f186A54,(s32)arg1,0);
if(!link)cell.ptr->f4&=~0x0C000000;
}

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" s32 SlgGridDistCalc_IsAreaBlocked(const SlgGridDistCalc *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
 s32 SlgGrid_GetCellIndex(void *,s16,s32);
 s32 SlgGridCell_HasUnitOfKind(void *const *,s32);
 s16 ymax,y,x,xmin,xmax;
 Obj80401200_f34 *map; Obj80401200_cell *cell; s32 n;
 map=arg0->f34;
 xmin=arg1-arg3; xmax=arg1+arg3;
 n=map->f7C;
 if(n==0) {
 s32 limit=map->f78-1;
 xmin=xmin<0?0:xmin;
 xmax=limit<xmax?limit:xmax;
 }
 {s32 lo=arg2-arg4; s32 hi=arg2+arg4; s32 limit=map->f7A-1;
 y=lo<0?0:lo; ymax=limit<hi?limit:hi;}
 for(;y<=ymax;y++) {
 for(x=xmin;x<=xmax;x++) {
 map=arg0->f34;
 n=SlgGrid_GetCellIndex(map,x,y);
 if(n<0 || n>=map->f48) cell=0;
 else cell=&map->f4C[n];
 if((cell->f4&0x227)!=1) return 1;
 if(arg5 && SlgGridCell_HasUnitOfKind((void *const *)cell,arg0->f38->f45C)) return 1;
 }
 } return 0;
}
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 SlgGridDistCalc_HitUnitInArea(SlgGridDistCalc *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 s32 SlgGrid_GetCellIndex(void *,s16,s32);
 s32 SlgGridCell_HitUnitCapsule(void *const *,s32,s32,u32);
 extern s32 gSlgGridHitStamp;
 Obj80401200_f34 *map; void *cell; s32 n;
 s16 ymax,y,x,xmin,xmax;
 if(++gSlgGridHitStamp==0) gSlgGridHitStamp++;
 map=arg0->f34;
 xmin=arg1-arg3;
 xmax=arg1+arg3;
 arg1=map->f7C;
 if(arg1==0) {
 s32 limit=map->f78-1;
 xmin=xmin<0?0:xmin;
 xmax=limit<xmax?limit:xmax;
 }
 {s32 lo=arg2-arg4; s32 hi=arg2+arg4; s32 limit=map->f7A-1;
 y=lo<0?0:lo; ymax=limit<hi?limit:hi;}
 for(;y<=ymax;y++) {
 for(x=xmin;x<=xmax;x++) {
 map=arg0->f34;
 n=SlgGrid_GetCellIndex(map,x,y);
 if(n<0 || n>=map->f48) cell=0;
 else cell=&map->f4C[n];
 if(SlgGridCell_HitUnitCapsule((void *const *)cell,arg0->f38->f45C,arg5,gSlgGridHitStamp)) return 1;
 }
 } return 0;
}
#pragma pop

s32 SlgGridDistCalc_AllocExamineWork(SlgGridDistCalc *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s16 arg5, s32 arg6);
s32 SlgGridDistCalc_AllocExamineWork(SlgGridDistCalc *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s16 arg5, s32 arg6) {
    void *IzHeap_Alloc(s32 a, s32 b, s32 c);
    M2C_UNK GnkErrorf(char *a, ...);
    extern const Str803BF800 SlgGridDistCalcStrings;
    SlgGridDistCalc_work *node;

    node = (SlgGridDistCalc_work *)IzHeap_Alloc(((s32)arg0->f186A54), 0x10, 0);
    if (node == NULL) {
        GnkErrorf((char *)SlgGridDistCalcStrings.s38);
        return 0;
    }
    node->f0 = PC_CAST(struct SlgGridDistCalc_work *) NULL;
    node->f8 = arg1;
    node->fA = arg2;
    node->f4 = arg4;
    node->fE = arg3;
    node->fC = arg5;
    if (arg6 != 0) {
        if (arg0->f186A5C != NULL) {
            arg0->f186A5C->f0 = node;
        }
        arg0->f186A5C = node;
        if ((arg0->f186A58) == NULL) {
            arg0->f186A58 = node;
        }
    } else {
        if (arg0->f186A64 != NULL) {
            arg0->f186A64->f0 = node;
        }
        arg0->f186A64 = node;
        if ((arg0->f186A60) == NULL) {
            arg0->f186A60 = node;
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" void SlgGridDistCalc_GetUnitCellSize(const SlgGridDistCalc *arg0, const SlgUnit *arg1, s16 *arg2, s16 *arg3) {

    f64 ceil(f64);
    s32 IzFtoI(f32);
    Obj80401200_f34 *hand;
    s32 mode;
    SlgUnit *obj;
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;

    hand = (arg0->f34);
    mode = arg1->f45C;
    if (hand->f7C == 0) {
        f3 = hand->f70;
    } else if (mode == 1) {
        f3 = hand->f58;
    } else {
        f3 = hand->f54;
    }
    obj = arg0->f38;
    f2 = obj->f264;
    f0 = f2 - 0.5f * f3;
    f1 = 0.0f;
    f0 = f1 < f0 ? f1 : f0;
    f1 = obj->f264 / f3;
    if (f1 < 0.0f) {
        f1 = -(f32) ceil(-f1);
    } else {
        f1 = (f32) ceil(f1);
    }
    *arg2 = IzFtoI(f1);
    hand = (arg0->f34);
    obj = arg0->f38;
    f3 = hand->f74;
    f2 = obj->f264;
    f0 = f2 - 0.5f * f3;
    f1 = 0.0f;
    f1 = f1 > f0 ? f1 : f0;
    f1 = f1 / hand->f74;
    if (f1 < 0.0f) {
        f1 = -(f32) ceil(-f1);
    } else {
        f1 = (f32) ceil(f1);
    }
    *arg3 = IzFtoI(f1);
}
#pragma cplusplus reset

void SlgGridDistCalc_Run_thunk(s32 arg0) {
    void SlgGridDistCalc_Run(SlgGridDistCalc *);
    SlgGridDistCalc_Run((SlgGridDistCalc *)(arg0 - offsetof(SlgGridDistCalc, f14)));
}

void SlgGridDistCalc_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgGridDistCalc_dtor(SlgGridDistCalc *, s32);
    SlgGridDistCalc_dtor((SlgGridDistCalc *)(arg0 - offsetof(SlgGridDistCalc, f14)), arg1);
}

s32 SlgGridCell_HasUnitOfKind(void *const *arg0, s32 arg1);

s32 SlgGridCell_HitUnitCapsule(void *const *arg0, s32 arg1, s32 arg2, u32 arg3);

/* data (moved from auto_data/data_804011B0.c) */
extern void SlgMsgNode_BroadcastMessage();
void *SlgGridDistCalc_vtbl[10] = {
    0, 0, &SlgGridDistCalc_dtor, &SlgMsgNode_BroadcastMessage,
    &SlgMsgNode_OnMessage, 0, 0, &SlgGridDistCalc_dtor_thunk,
    &SlgGridDistCalc_Run_thunk, &SlgGridDistCalc_Run
};

/* data (moved from auto_data/rodata_803BF608.c) */
const Str803BF800 SlgGridDistCalcStrings = {
    "[SLG][Grid] Start calc dist.",
    "[SLG][Grid] End calc dist.",
    "[Error][SLG][Grid] Cannot allocate examine work."
};

s32 gSlgGridHitStamp = 0;
