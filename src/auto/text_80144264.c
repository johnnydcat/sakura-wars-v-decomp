/* Functions from 0x80144264 to 0x801455D0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406178.h"
#include "cls/Obj80406E20.h"
#include "cls/S80142D30.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80144264: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80144264_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_80144264 { S_SelValue8013AC4C_80144264_MEMBERS } S_SelValue8013AC4C_80144264;
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_80144264_f21C S_SelValue8013AC4C_80144264_f21C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406E20_f4 Obj80406E20_f4;
typedef struct Obj80401200_f34 Obj80401200_f34;
typedef struct Obj80401200_f44 Obj80401200_f44;
typedef struct Obj80401200_f50 Obj80401200_f50;
typedef struct S_SelValue8013AC4C_80144264_f21C_f18 S_SelValue8013AC4C_80144264_f21C_f18;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_80144624_r T_fn_80144624_r;
typedef struct T_fn_80144624_ev T_fn_80144624_ev;
typedef struct T_fn_80145118_cell T_fn_80145118_cell;
typedef struct T_fn_80144624_n1 T_fn_80144624_n1;
typedef struct T_fn_80144624_n2 T_fn_80144624_n2;
typedef struct T_fn_80144624_n3 T_fn_80144624_n3;
#define S_SelValue8013AC4C_80144264_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_80144264_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_80144264_f21C { S_SelValue8013AC4C_80144264_f21C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    struct Obj80406E20 *f68; \
    u8 p6C[0x348]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406E20_f4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj80406E20_f4 { Obj80406E20_f4_MEMBERS };
#define Obj80401200_f34_MEMBERS \
    u8 p0[0x54]; \
    f32 f54; \
    f32 f58; \
    u8 p5C[0x14]; \
    f32 f70; \
    f32 f74; \
    s16 f78; \
    s16 f7A; \
    s32 f7C;
struct Obj80401200_f34 { Obj80401200_f34_MEMBERS };
#define Obj80401200_f44_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    struct Obj80401200_f50 *f24; \
    u8 p28[0x34]; \
    u32 f5C; \
    u8 p60[0x4]; \
    s16 f64;
struct Obj80401200_f44 { Obj80401200_f44_MEMBERS };
#define Obj80401200_f50_MEMBERS \
    s32 f0; \
    s32 f4;
struct Obj80401200_f50 { Obj80401200_f50_MEMBERS };
#define S_SelValue8013AC4C_80144264_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_80144264_f21C_f18 { S_SelValue8013AC4C_80144264_f21C_f18_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_80144624_r_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_80144624_r { T_fn_80144624_r_MEMBERS };
#define T_fn_80144624_ev_MEMBERS \
    u8 p0[0x6A58]; \
    void *f6A58; \
    void *f6A5C; \
    void *f6A60; \
    void *f6A64;
struct T_fn_80144624_ev { T_fn_80144624_ev_MEMBERS };
#define T_fn_80145118_cell_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80145118_cell { T_fn_80145118_cell_MEMBERS };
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
#define T_fn_80144624_n3_MEMBERS \
    u8 p0[0x82]; \
    s16 f82; \
    s8 f84;
struct T_fn_80144624_n3 { T_fn_80144624_n3_MEMBERS };
M2C_UNK fn_801C19C8(void *, s32);

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f64 fn_80223EB0(f64);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

#include "cpp/Obj80406E20.hpp"

extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8000ECA8(void *, ...);

#pragma cplusplus reset

void fn_800F0240(void);

s32 fn_8019F284(s32, s32);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80144264 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_80144264_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_80144264_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

void fn_801428B4(const void *arg0,s16 *arg1,s16 *arg2,void *arg3);
void fn_80142AF8(void *arg0, void *arg1, s16 arg2, s32 arg3, s32 arg4);

s32 fn_80142D30(void *arg0, s16 arg1, s32 arg2);

void fn_80144038(void *arg0);

s32 fn_80144264(Obj80401200 *arg0, void *arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000D868(s32, s32);
    extern void *lbl_80401200[];
    extern const u8 lbl_803BF800[];
    u8 *base;

    base = (u8 *) arg1;
    if (arg1 != NULL) {
        base = (u8 *) arg1 + 0x34;
    }
    fn_8019A248((s32) arg0, (s32) base);
    fn_8000D868((s32) arg0 + 0x14, 0);
    arg0->f0 = ((u8 *)lbl_80401200);
    arg0->f24 = ((u8 *)lbl_80401200) + 0x14;
    arg0->f34 = arg1;
    arg0->f186A54 = (void *)(arg0->f186A64 =
        arg0->f186A60 = arg0->f186A5C =
        arg0->f186A58 = arg0->f44 =
        arg0->f38 = 0);
    fn_8000ECA8((void *) lbl_803BF800);
    return (s32) arg0;
}

void *fn_80144310(Obj80401200 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_8000D95C();
    M2C_UNK fn_8019A2F0(void *, s32);
    void fn_801443A8(void *);
    extern void *lbl_80401200[];
    extern const u8 lbl_803BF800[];

    if (arg0 != NULL) {
        arg0->f0 = ((u8 *)lbl_80401200);
        arg0->f24 = ((u8 *)lbl_80401200) + 0x14;
        fn_8000ECA8((void *) (lbl_803BF800 + 0x1D));
        fn_8000D95C((u8 *) arg0 + 0x14, 0);
        fn_8019A2F0(arg0, 0);
        if (arg1 > 0) {
            fn_801443A8(arg0);
        }
    }
    return arg0;
}

void fn_801443A0(s32 arg0) {
    void fn_8001167C(s32, s32);

    fn_8001167C(arg0, 0);
}

void fn_801443A8(void *arg0);
void fn_801443A8(void *arg0) {
    M2C_UNK fn_8001169C();
    fn_8001169C(arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801443AC(Obj80401200 *arg0) {
 s32 fn_8000D760(s32); void *fn_8037D1B4(void *,void *,s32,s32);
 s32 fn_801BFF68(s32,s32); void fn_80144038(void *);
 void fn_8014549C(void *,void *,s16 *,s16 *); M2C_UNK fn_801C8D28(void *);
 
 s32 fn_801453A0(Obj80401200 *,s16,s16,s8,s32,s16,s32);
 void fn_80144624(Obj80401200 *,void *);
 extern s32 lbl_8056FFBC;
 void *actor,*data,*heap,*obj; u32 count; void **list,**cursor; void *owner; u32 i; void *owner2; u32 j; void *currentActor;
 obj=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68; arg0->f38=obj;
 data=((void *)((Obj80406E20 *)obj)->f23C); arg0->f44=data;
 arg0->f48=((Obj80401200_f44 *)data)->f1C;
 arg0->f4C=((Obj80401200_f44 *)data)->f20;
 arg0->f50 = (void *)((s32)((Obj80401200_f44 *)data)->f24);
 heap=(void *)fn_8000D760(0x24); if(heap) heap=fn_8037D1B4(heap,(u8 *)arg0+0x54,0x186A00,4);
 arg0->f186A54=heap;
 if(heap) {
 count=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4; list=(void **)(lbl_8056FFBC+0x228);
 #pragma cplusplus on
 if(fn_801BFF68(((s32)arg0->f38),1)) {
 ((Obj80406E20V*)arg0->f38)->m801C01AC();
 currentActor=arg0->f38; owner=((Obj80406E20 *)currentActor)->f46C; if(!owner) owner=currentActor;
 for(cursor=list,i=0;i<count;cursor++,i++) {
 if(M2C_FIELD(*cursor,void **,0x46C)==owner && fn_801BFF68((s32)*cursor,1)) ((Obj80406E20V *)*cursor)->m801C01AC();
 }
 }
 fn_80144038(arg0->f34);
 fn_8014549C(arg0,arg0->f38,(s16 *)((u8 *)arg0+0x3C),(s16 *)((u8 *)arg0+0x3E));
 actor=arg0->f38; fn_801C8D28(actor);
 fn_801428B4(arg0->f34,(s16 *)((u8 *)arg0+0x40),(s16 *)((u8 *)arg0+0x42),(u8 *)actor+0x268);
 fn_801453A0(arg0,arg0->f40,arg0->f42,0,0,0,1);
 for(obj=arg0->f186A58;obj;obj=arg0->f186A58) fn_80144624(arg0,obj);
 for(obj=arg0->f186A60;obj;obj=arg0->f186A60) fn_80144624(arg0,obj);
 if(fn_801BFF68(((s32)arg0->f38),1)) {
 ((Obj80406E20V*)arg0->f38)->m801BFFF8();
 currentActor=arg0->f38; owner2=((Obj80406E20 *)currentActor)->f46C; if(!owner2) owner2=currentActor;
 for(j=0;j<count;list++,j++) {
 if(M2C_FIELD(*list,void **,0x46C)==owner2 && fn_801BFF68((s32)*list,1)) ((Obj80406E20V *)*list)->m801BFFF8();
 }
 }
 heap=arg0->f186A54;
 if(heap) { delete (Obj803DFE00V *)heap; arg0->f186A54=NULL; }
 #pragma cplusplus reset
 }
}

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
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual s32 v20(void *obj, s32 kind);
};
extern "C" {
M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
M2C_UNK fn_803A1240(void *, void *, void *);
void fn_803A12B0(void *, void *, f32);
f32 fn_803A1194(void *);
}
inline TileVec TileVecAdd(const TileVec &a, const TileVec &b) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    TileVec r;
    fn_803A11D0((f32 *)&r, (f32 *)&a, (s32)&b);
    return r;
}
inline TileVec TileVecSub(const TileVec &a, const TileVec &b) {
    M2C_UNK fn_803A1240(void *, void *, void *);
    TileVec r;
    fn_803A1240(&r, (void *)&a, (void *)&b);
    return r;
}
inline TileVec TileVecScale(const TileVec &a, f32 k) {
    void fn_803A12B0(void *, void *, f32);
    TileVec r;
    fn_803A12B0(&r, (void *)&a, k);
    return r;
}
inline void TileVecSubTo(TileVec &d, const TileVec &a, const TileVec &b) {
    M2C_UNK fn_803A1240(void *, void *, void *);
    TileVec r;
    fn_803A1240(&r, (void *)&a, (void *)&b);
    struct W4 { u32 w[4]; }; *(W4 *)&d = *(W4 *)&r;
}
inline f32 TileVecLen(const TileVec &a) {
    f32 fn_803A1194(void *);
    return fn_803A1194((void *)&a);
}
inline void TileVecSetFlat(TileVec &d, const TileVec &s, f32 y) {
    d.x = s.x;
    d.z = s.z;
    d.w = s.w;
    d.y = y;
}
inline f32 TileVecLenV(TileVec a) {
    f32 fn_803A1194(void *);
    return fn_803A1194((void *)&a);
}
static inline u8 *GetMapCell80144624(Obj80401200 *map, s16 x, s16 y) {
    s32 fn_80142D30(void *, s16, s32);
    s32 n = fn_80142D30(map, x, y);
    if (n < 0 || n >= map->f48) return 0;
    return ((u8*)map->f4C) + n * 16;
}
/* fn_80144624 (global_optimizer off): register colouring levers, all byte-exact with the target.
   - struct-member locals are single allocator nodes numbered after every temp, in order of first reference
     (earliest = highest); field/saved/r3 are referenced first (dead `.v = 0` stores) so they colour before the
     low-degree named locals, in that order (r19, r18, r17); ctl after linkedFlags gives r27.
   - `x = 0; if (One80144624().v) x = call;` keeps vb / field.v a variable node (two reaching definitions): the
     frontend cannot fold the one-word-struct guard, the backend removes it. */
struct W80144624 { s32 v; }; static inline W80144624 One80144624() { W80144624 w; w.v = 1; return w; }
extern "C" void fn_80144624(Obj80401200 *arg0, Obj80406E20 *arg1){
s32 fn_80142D30(void*,s16,s32);
void fn_80142AF8(void*,void*,s16,s32,s32);
s32 fn_80145118(const void*,s16,s16,s16,s16,s32);
s32 fn_8014525C(Obj80401200 *,s32,s32,s32,s32,s32);
f32 fn_8039DF18(f32);
s32 fn_8019F284(s32,s32);
void fn_801C7A68(void *, void *, s32, s32);
void fn_801C7B98(void *, s32, s32, s32);
s32 fn_803767F0(void *,s32);
void fn_801C06D0(void *, s32);
s32 fn_801453A0(Obj80401200 *, s16, s16, s8, s32, s16, s32);
M2C_UNK fn_8037D388(s32, s32, M2C_UNK);
extern s32 lbl_8056FFBC;

struct { void *v; } field;
struct { s32 v; } saved;
struct { void *v; } r3;
struct { void *ptr; } cell;
s32 tflags;
u8 *ob2;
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
u8 *ob1;
u8 *ev;
u8 dir;
void *link;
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
void *r;
u32 mask;
s32 idx;
void **n3;
TileCapsule *cam2;
u8 *ob3;
s16 nd;
field.v=0;saved.v=0;r3.v=0;
y=M2C_FIELD(arg1,s16*,0xA);
if(One80144624().v)field.v=arg0->f34; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
x=M2C_FIELD(arg1,s16*,8);
depth=M2C_FIELD(arg1,s16*,0xC);
dir=M2C_FIELD(arg1,u8*,0xE);
link=((void*)((Obj80406E20 *)arg1)->f4);
idx=fn_80142D30(field.v,x,y);
if(idx<0||idx>=M2C_FIELD(field.v,s32*,0x48))cell.ptr=NULL;
else cell.ptr=(u8*)M2C_FIELD(field.v,void**,0x4C)+idx*0x10;
tflags=M2C_FIELD(cell.ptr,s32*,4);
if(link)linkedFlags.value=((Obj80406E20_f4 *)link)->f4;
else linkedFlags.value=0;
if(!(tflags&1))goto done;
if(tflags&0x02000000){
if(tflags&0x08000000){
if(link&&(linkedFlags.value&0x08000000))goto done;
if(tflags&0x04000000)goto done;
M2C_FIELD(cell.ptr,u32*,4)&=~0x08000000;
}else{
if(link&&(linkedFlags.value&0x08000000))goto done;
if(depth>=M2C_FIELD(cell.ptr,s16*,0xE))goto done;
}
}else{
M2C_FIELD(cell.ptr,u32*,4)|=0x02000000;
fn_80142AF8(arg0->f34,&pos,x,y,arg0->f38->f45C);
if(link){
if(depth<20){
if(fn_80145118(arg0,x,y,arg0->f3C,arg0->f3E,0)){
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}else{
nx=x+(s16)-((dir>>2)&1);
nx+=(s16)((dir>>3)&1);
ny=y+(s16)-(dir&1);
ny+=(s16)((dir>>1)&1);
cam=(TileCapsule*)((u8*)arg0->f38->f238+0x294);
TileVecSet(v.c,TileVecScale(TileVecAdd(cam->a,cam->b),0.5f));
if(!((Obj80401200_f34 *)arg0->f34)->f7C)v.r=cam->r;
else {TileVecSubTo(d,cam->b,cam->a); v.r=cam->r+0.5f*TileVecLen(d);}
if((s16)nx==arg0->f40&&(s16)ny==arg0->f42){
TileVecSet(buf.a,TileVecAdd(v.c,*(TileVec*)((u8*)arg0->f38+0xBC)));
}else{
fn_80142AF8(arg0->f34,&o,nx,(s16)ny,arg0->f38->f45C);
TileVecSet(buf.a,TileVecAdd(v.c,o));
}
TileVecSet(buf.b,TileVecAdd(v.c,pos));
buf.r=v.r;
if(fn_8014525C(arg0,x,y,arg0->f3C,arg0->f3E,(s32)&buf))
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}
}else{
if(fn_80145118(arg0,x,y,arg0->f3C,arg0->f3E,1)){
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}
}
if(linkedFlags.value&0x08000000)M2C_FIELD(cell.ptr,u32*,4)|=0x08000000;
if(((Obj80401200_f44 *)arg0->f44)->f5C&2){
if(fn_8039DF18(M2C_FIELD(cell.ptr,f32*,8)-arg0->f38->fD0)>0.001f)
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}
}
p=((Obj80406E20V*)arg0->f38);
ctl.v=((TileActor*)((Obj80406E20 *)p)->f468);
if(((Obj80406E20 *)p)->f94==0x74&&(tflags&0x10)&&!p->m800F02EC(0,0)){
for(n1=*(void***)cell.ptr;n1;n1=(void**)n1[1]){
ob1=(u8*)n1[0];
if(!((T_fn_80144624_n1 *)ob1)->f84&&((T_fn_80144624_n1 *)ob1)->f82>=0){
r=(void*)fn_8019F284(lbl_8056FFBC+0x64,((T_fn_80144624_n1 *)ob1)->f82);
if(r&&((T_fn_80144624_r *)r)->f94==0x4E23){fn_801C7A68(ctl.v,r,1,5000-depth);break;}
}
}
}
if((((Obj80401200_f50 *)arg0->f50)->f0>0||(((Obj80406E20 *)((Obj80406E20V*)arg0->f38))->f94==0x74&&((Obj80406E20V*)arg0->f38)->m800F02EC(0,0)==1))&&(tflags&0x80)&&((Obj80401200_f50 *)arg0->f50)->f4>0){
mask=1<<(((Obj80401200_f50 *)arg0->f50)->f4-1);
for(n2=*(void***)cell.ptr;n2;n2=(void**)n2[1]){
ob2=(u8*)n2[0];
if(((T_fn_80144624_n2 *)ob2)->f84==2&&(((T_fn_80144624_n2 *)ob2)->f78>>24)==mask){
cam2=(TileCapsule*)((u8*)arg0->f38->f238+0x294);
box=*(TileCapsule*)ob2;
box.a.y=0.0f;box.b.y=0.0f;
TileVecSetFlat(seg.a,TileVecAdd(cam2->a,pos),0.0f);
TileVecSetFlat(seg.b,TileVecAdd(cam2->b,pos),0.0f);
seg.r=0.9f*cam2->r;
if(fn_803767F0(&box,(s32)&seg)){fn_801C7B98(ctl.v,x,y,10000);break;}
}
}
}
if(tflags&0x10){
p=((Obj80406E20V*)arg0->f38);
saved.v=((Obj80406E20 *)p)->f3B4;
linkedFlags.value=p->m801A7B10(0,0);
vc=((Obj80406E20V*)arg0->f38)->m801A8000(0,0);
vb=0;if(One80144624().v)vb=((Obj80406E20V*)arg0->f38)->m801A80F4(0,0,1); /* hack: opaque constant keeps the frontend from folding this; no natural form found */
for(n3=*(void***)cell.ptr;n3;n3=(void**)n3[1]){
ob3=(u8*)n3[0];
if(((T_fn_80144624_n3 *)ob3)->f84)continue;
if(((T_fn_80144624_n3 *)ob3)->f82<0)continue;
r3.v=(void*)fn_8019F284(lbl_8056FFBC+0x64,((T_fn_80144624_n3 *)ob3)->f82);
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
M2C_FIELD(cell.ptr,s16*,0xE)=depth;
if(((Obj80401200_f44 *)arg0->f44)->f64-depth>0){
if(link)flag=((M2C_FIELD(cell.ptr,u32*,4)>>27)&1)^1;
else flag=1;
nd=depth+1;
m=((Obj80401200_f34 *)arg0->f34)->f7C;
if(!(dir&4)&&(m||x>0))fn_801453A0(arg0,x-1,y,8,(s32)cell.ptr,nd,flag);
if(!(dir&1)&&y>0)fn_801453A0(arg0,x,y-1,2,(s32)cell.ptr,nd,flag);
if(!(dir&8)&&(m||x<((Obj80401200_f34 *)arg0->f34)->f78-1))fn_801453A0(arg0,x+1,y,4,(s32)cell.ptr,nd,flag);
if(!(dir&2)&&y<((Obj80401200_f34 *)arg0->f34)->f7A-1)fn_801453A0(arg0,x,y+1,1,(s32)cell.ptr,nd,flag);
}
done:
ev=(u8*)arg0+0x180000;
if(((T_fn_80144624_ev *)ev)->f6A58==arg1){
if(!(((T_fn_80144624_ev *)ev)->f6A58=((void*)((Obj80406E20 *)arg1)->f0)))((T_fn_80144624_ev *)ev)->f6A5C=NULL;
}else{
if(!(((T_fn_80144624_ev *)ev)->f6A60=((void*)((Obj80406E20 *)arg1)->f0)))((T_fn_80144624_ev *)ev)->f6A64=NULL;
}
fn_8037D388(M2C_FIELD((u8*)arg0+0x180000,s32*,0x6A54),(s32)arg1,0);
if(!link)M2C_FIELD(cell.ptr,u32*,4)&=~0x0C000000;
}

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" s32 fn_80145118(const void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
 s32 fn_80142D30(void *,s16,s32);
 s32 fn_80145AF0(void *const *,s32);
 s16 ymax,y,x,xmin,xmax;
 void *map; void *cell; s32 n;
 map=((Obj80401200 *)arg0)->f34;
 xmin=arg1-arg3; xmax=arg1+arg3;
 n=((S80142D30 *)map)->f7C;
 if(n==0) {
 s32 limit=((S80142D30 *)map)->f78-1;
 xmin=xmin<0?0:xmin;
 xmax=limit<xmax?limit:xmax;
 }
 {s32 lo=arg2-arg4; s32 hi=arg2+arg4; s32 limit=((S80142D30 *)map)->f7A-1;
 y=lo<0?0:lo; ymax=limit<hi?limit:hi;}
 for(;y<=ymax;y++) {
 for(x=xmin;x<=xmax;x++) {
 map=((Obj80401200 *)arg0)->f34;
 n=fn_80142D30(map,x,y);
 if(n<0 || n>=((S80142D30 *)map)->f48) cell=0;
 else cell=(u8 *)((S80142D30 *)map)->f4C+n*16;
 if((((T_fn_80145118_cell *)cell)->f4&0x227)!=1) return 1;
 if(arg5 && fn_80145AF0((void *const *)cell,((Obj80401200 *)arg0)->f38->f45C)) return 1;
 }
 } return 0;
}
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_8014525C(Obj80401200 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 s32 fn_80142D30(void *,s16,s32);
 s32 fn_80145B7C(void *const *,s32,s32,u32);
 extern s32 lbl_8056FF20;
 void **map; void *cell; s32 n;
 s16 ymax,y,x,xmin,xmax;
 if(++lbl_8056FF20==0) lbl_8056FF20++;
 map=((void**)arg0->f34);
 xmin=arg1-arg3;
 xmax=arg1+arg3;
 arg1=((S80142D30 *)map)->f7C;
 if(arg1==0) {
 s32 limit=((S80142D30 *)map)->f78-1;
 xmin=xmin<0?0:xmin;
 xmax=limit<xmax?limit:xmax;
 }
 {s32 lo=arg2-arg4; s32 hi=arg2+arg4; s32 limit=((S80142D30 *)map)->f7A-1;
 y=lo<0?0:lo; ymax=limit<hi?limit:hi;}
 for(;y<=ymax;y++) {
 for(x=xmin;x<=xmax;x++) {
 map=((void**)arg0->f34);
 n=fn_80142D30(map,x,y);
 if(n<0 || n>=((S80142D30 *)map)->f48) cell=0;
 else cell=(u8 *)((S80142D30 *)map)->f4C+n*16;
 if(fn_80145B7C((void *const *)cell,arg0->f38->f45C,arg5,lbl_8056FF20)) return 1;
 }
 } return 0;
}
#pragma pop

s32 fn_801453A0(Obj80401200 *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s16 arg5, s32 arg6);
s32 fn_801453A0(Obj80401200 *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s16 arg5, s32 arg6) {
    void *fn_8037D2CC(s32 a, s32 b, s32 c);
    M2C_UNK fn_8000ED4C(char *a, ...);
    extern const u8 lbl_803BF800[];
    u8 *node;

    node = (u8 *)fn_8037D2CC(((s32)arg0->f186A54), 0x10, 0);
    if (node == NULL) {
        fn_8000ED4C((char *)(lbl_803BF800 + 0x38));
        return 0;
    }
    *(void **)(node + 0) = NULL;
    *(s16 *)(node + 8) = arg1;
    *(s16 *)(node + 0xA) = arg2;
    *(s32 *)(node + 4) = arg4;
    *(s8 *)(node + 0xE) = arg3;
    *(s16 *)(node + 0xC) = arg5;
    if (arg6 != 0) {
        if (arg0->f186A5C != NULL) {
            *(u8 **)arg0->f186A5C = node;
        }
        arg0->f186A5C = node;
        if (((u8*)arg0->f186A58) == NULL) {
            arg0->f186A58 = (void *)node;
        }
    } else {
        if (arg0->f186A64 != NULL) {
            *(u8 **)arg0->f186A64 = node;
        }
        arg0->f186A64 = node;
        if (((u8*)arg0->f186A60) == NULL) {
            arg0->f186A60 = (void *)node;
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" void fn_8014549C(const void *arg0, const void *arg1, s16 *arg2, s16 *arg3) {

    f64 fn_80223EB0(f64);
    s32 fn_80381544(f32);
    const void *hand;
    s32 mode;
    const void *obj;
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;

    hand = ((Obj80401200 *)arg0)->f34;
    mode = ((Obj80406E20 *)arg1)->f45C;
    if (((Obj80401200_f34 *)hand)->f7C == 0) {
        f3 = ((Obj80401200_f34 *)hand)->f70;
    } else if (mode == 1) {
        f3 = ((Obj80401200_f34 *)hand)->f58;
    } else {
        f3 = ((Obj80401200_f34 *)hand)->f54;
    }
    obj = ((Obj80401200 *)arg0)->f38;
    f2 = ((Obj80406E20 *)obj)->f264;
    f0 = f2 - 0.5f * f3;
    f1 = 0.0f;
    f0 = f1 < f0 ? f1 : f0;
    f1 = ((Obj80406E20 *)obj)->f264 / f3;
    if (f1 < 0.0f) {
        f1 = -(f32) fn_80223EB0(-f1);
    } else {
        f1 = (f32) fn_80223EB0(f1);
    }
    *arg2 = fn_80381544(f1);
    hand = ((Obj80401200 *)arg0)->f34;
    obj = ((Obj80401200 *)arg0)->f38;
    f3 = ((Obj80401200_f34 *)hand)->f74;
    f2 = ((Obj80406E20 *)obj)->f264;
    f0 = f2 - 0.5f * f3;
    f1 = 0.0f;
    f1 = f1 > f0 ? f1 : f0;
    f1 = f1 / ((Obj80401200_f34 *)hand)->f74;
    if (f1 < 0.0f) {
        f1 = -(f32) fn_80223EB0(-f1);
    } else {
        f1 = (f32) fn_80223EB0(f1);
    }
    *arg3 = fn_80381544(f1);
}
#pragma cplusplus reset

void fn_801455C0(s32 arg0) {
    void fn_801443AC(Obj80401200 *);
    fn_801443AC((void *)(arg0 - 0x14));
}

void fn_801455C8(s32 arg0, s32 arg1) {
    void *fn_80144310(Obj80401200 *, s32);
    fn_80144310((void *)(arg0 - 0x14), arg1);
}

s32 fn_80145AF0(void *const *arg0, s32 arg1);

s32 fn_80145B7C(void *const *arg0, s32 arg1, s32 arg2, u32 arg3);

/* data (moved from auto_data/data_804011B0.c) */
extern void fn_8019A3D0();
void *lbl_80401200[10] = {
    0, 0, &fn_80144310, &fn_8019A3D0,
    &fn_800F0240, 0, 0, &fn_801455C8,
    &fn_801455C0, &fn_801443AC
};

/* data (moved from auto_data/rodata_803BF608.c) */
const u8 lbl_803BF800[112] = "[SLG][Grid] Start calc dist.\0[SLG][Grid] End calc dist.\0[Error][SLG][Grid] Cannot allocate examine work.";

s32 lbl_8056FF20 = 0;
