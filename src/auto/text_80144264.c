/* Functions from 0x80144264 to 0x80145C34, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f64 fn_80223EB0(f64);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" s32 fn_8000D760(s32);

extern "C" s32 lbl_8056FFBC;

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

struct ListTask {
    u8 pad[0x10];
    virtual ~ListTask();
    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
};

extern "C" M2C_UNK fn_8000ECA8(void *, ...);

#pragma cplusplus reset

void fn_800F0240(void);

s32 fn_8019F284(s32, s32);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

#pragma cplusplus on

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma cplusplus off

void fn_801428B4(const void *arg0,s16 *arg1,s16 *arg2,void *arg3);
void fn_80142AF8(void *arg0, void *arg1, s16 arg2, s32 arg3, s32 arg4);

s32 fn_80142D30(void *arg0, s16 arg1, s32 arg2);

void fn_80144038(void *arg0);

s32 fn_80144264(void *arg0, void *arg1) {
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
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_80401200);
    M2C_FIELD(arg0, void **, 0x24) = ((u8 *)lbl_80401200) + 0x14;
    M2C_FIELD(arg0, void **, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x186A54) = M2C_FIELD(arg0, s32 *, 0x186A64) =
        M2C_FIELD(arg0, s32 *, 0x186A60) = M2C_FIELD(arg0, s32 *, 0x186A5C) =
        M2C_FIELD(arg0, s32 *, 0x186A58) = M2C_FIELD(arg0, s32 *, 0x44) =
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    fn_8000ECA8((void *) lbl_803BF800);
    return (s32) arg0;
}

void *fn_80144310(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_8000D95C();
    M2C_UNK fn_8019A2F0(void *, s32);
    void fn_801443A8(void *);
    extern void *lbl_80401200[];
    extern const u8 lbl_803BF800[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_80401200);
        M2C_FIELD(arg0, void **, 0x24) = ((u8 *)lbl_80401200) + 0x14;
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

#pragma global_optimizer off

void fn_801443AC(void *arg0) {
 s32 fn_8000D760(s32); void *fn_8037D1B4(void *,void *,s32,s32);
 s32 fn_801BFF68(s32,s32); void fn_80144038(void *);
 void fn_8014549C(void *,void *,s16 *,s16 *); M2C_UNK fn_801C8D28(void *);
 
 s32 fn_801453A0(void *,s16,s16,s8,s32,s16,s32);
 void fn_80144624(void *,void *);
 extern s32 lbl_8056FFBC;
 void *actor,*data,*heap,*obj; u32 count; void **list,**cursor; void *owner; u32 i; void *owner2; u32 j; void *currentActor;
 obj=M2C_FIELD(lbl_8056FFBC,void **,0x68); M2C_FIELD(arg0,void **,0x38)=obj;
 data=M2C_FIELD(obj,void **,0x23C); M2C_FIELD(arg0,void **,0x44)=data;
 M2C_FIELD(arg0,s32 *,0x48)=M2C_FIELD(data,s32 *,0x1C);
 M2C_FIELD(arg0,s32 *,0x4C)=M2C_FIELD(data,s32 *,0x20);
 M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(data,s32 *,0x24);
 heap=(void *)fn_8000D760(0x24); if(heap) heap=fn_8037D1B4(heap,(u8 *)arg0+0x54,0x186A00,4);
 M2C_FIELD(arg0,void **,0x186A54)=heap;
 if(heap) {
 count=M2C_FIELD(lbl_8056FFBC,u32 *,0x3B4); list=(void **)(lbl_8056FFBC+0x228);
 #pragma cplusplus on
 if(fn_801BFF68(M2C_FIELD(arg0,s32 *,0x38),1)) {
 M2C_FIELD(arg0,ActorVt **,0x38)->v49();
 currentActor=M2C_FIELD(arg0,void **,0x38); owner=M2C_FIELD(currentActor,void **,0x46C); if(!owner) owner=currentActor;
 for(cursor=list,i=0;i<count;cursor++,i++) {
 if(M2C_FIELD(*cursor,void **,0x46C)==owner && fn_801BFF68((s32)*cursor,1)) ((ActorVt *)*cursor)->v49();
 }
 }
 fn_80144038(M2C_FIELD(arg0,void **,0x34));
 fn_8014549C(arg0,M2C_FIELD(arg0,void **,0x38),(s16 *)((u8 *)arg0+0x3C),(s16 *)((u8 *)arg0+0x3E));
 actor=M2C_FIELD(arg0,void **,0x38); fn_801C8D28(actor);
 fn_801428B4(M2C_FIELD(arg0,void **,0x34),(s16 *)((u8 *)arg0+0x40),(s16 *)((u8 *)arg0+0x42),(u8 *)actor+0x268);
 fn_801453A0(arg0,M2C_FIELD(arg0,s16 *,0x40),M2C_FIELD(arg0,s16 *,0x42),0,0,0,1);
 for(obj=M2C_FIELD(arg0,void **,0x186A58);obj;obj=M2C_FIELD(arg0,void **,0x186A58)) fn_80144624(arg0,obj);
 for(obj=M2C_FIELD(arg0,void **,0x186A60);obj;obj=M2C_FIELD(arg0,void **,0x186A60)) fn_80144624(arg0,obj);
 if(fn_801BFF68(M2C_FIELD(arg0,s32 *,0x38),1)) {
 M2C_FIELD(arg0,ActorVt **,0x38)->v48();
 currentActor=M2C_FIELD(arg0,void **,0x38); owner2=M2C_FIELD(currentActor,void **,0x46C); if(!owner2) owner2=currentActor;
 for(j=0;j<count;list++,j++) {
 if(M2C_FIELD(*list,void **,0x46C)==owner2 && fn_801BFF68((s32)*list,1)) ((ActorVt *)*list)->v48();
 }
 }
 heap=M2C_FIELD(arg0,void **,0x186A54);
 if(heap) { delete (ListTask *)heap; M2C_FIELD(arg0,void **,0x186A54)=NULL; }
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
struct TileActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual s32 v20(void *obj, s32 kind); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual s32 v30(s32 a, s32 b); virtual void v31();
    virtual s32 v32(s32 a, s32 b); virtual s32 v33(s32 a, s32 b, s32 c); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual s32 v43(void *obj);
    virtual void v44(); virtual void v45(); virtual void v46(); virtual s32 v47(s32 a, s32 b);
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
static inline u8 *GetMapCell80144624(void *map, s16 x, s16 y) {
    s32 fn_80142D30(void *, s16, s32);
    s32 n = fn_80142D30(map, x, y);
    if (n < 0 || n >= M2C_FIELD(map, s32 *, 0x48)) return 0;
    return M2C_FIELD(map, u8 **, 0x4C) + n * 16;
}
/* fn_80144624 (global_optimizer off): register colouring levers, all byte-exact with the target.
   - struct-member locals are single allocator nodes numbered after every temp, in order of first reference
     (earliest = highest); field/saved/r3 are referenced first (dead `.v = 0` stores) so they colour before the
     low-degree named locals, in that order (r19, r18, r17); ctl after linkedFlags gives r27.
   - `x = 0; if (One80144624().v) x = call;` keeps vb / field.v a variable node (two reaching definitions): the
     frontend cannot fold the one-word-struct guard, the backend removes it. */
struct W80144624 { s32 v; }; static inline W80144624 One80144624() { W80144624 w; w.v = 1; return w; }
extern "C" void fn_80144624(void *arg0, void *arg1){
s32 fn_80142D30(void*,s16,s32);
void fn_80142AF8(void*,void*,s16,s32,s32);
s32 fn_80145118(const void*,s16,s16,s16,s16,s32);
s32 fn_8014525C(void*,s32,s32,s32,s32,s32);
f32 fn_8039DF18(f32);
s32 fn_8019F284(s32,s32);
void fn_801C7A68(void *, void *, s32, s32);
void fn_801C7B98(void *, s32, s32, s32);
s32 fn_803767F0(void *,s32);
void fn_801C06D0(void *, s32);
s32 fn_801453A0(void *, s16, s16, s8, s32, s16, s32);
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
TileActor *p;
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
if(One80144624().v)field.v=M2C_FIELD(arg0,void**,0x34);
x=M2C_FIELD(arg1,s16*,8);
depth=M2C_FIELD(arg1,s16*,0xC);
dir=M2C_FIELD(arg1,u8*,0xE);
link=M2C_FIELD(arg1,void**,4);
idx=fn_80142D30(field.v,x,y);
if(idx<0||idx>=M2C_FIELD(field.v,s32*,0x48))cell.ptr=NULL;
else cell.ptr=(u8*)M2C_FIELD(field.v,void**,0x4C)+idx*0x10;
tflags=M2C_FIELD(cell.ptr,s32*,4);
if(link)linkedFlags.value=M2C_FIELD(link,s32*,4);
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
fn_80142AF8(M2C_FIELD(arg0,void**,0x34),&pos,x,y,M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x45C));
if(link){
if(depth<20){
if(fn_80145118(arg0,x,y,M2C_FIELD(arg0,s16*,0x3C),M2C_FIELD(arg0,s16*,0x3E),0)){
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}else{
nx=x+(s16)-((dir>>2)&1);
nx+=(s16)((dir>>3)&1);
ny=y+(s16)-(dir&1);
ny+=(s16)((dir>>1)&1);
cam=(TileCapsule*)((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x238)+0x294);
TileVecSet(v.c,TileVecScale(TileVecAdd(cam->a,cam->b),0.5f));
if(!M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x7C))v.r=cam->r;
else {TileVecSubTo(d,cam->b,cam->a); v.r=cam->r+0.5f*TileVecLen(d);}
if((s16)nx==M2C_FIELD(arg0,s16*,0x40)&&(s16)ny==M2C_FIELD(arg0,s16*,0x42)){
TileVecSet(buf.a,TileVecAdd(v.c,*(TileVec*)((u8*)M2C_FIELD(arg0,void**,0x38)+0xBC)));
}else{
fn_80142AF8(M2C_FIELD(arg0,void**,0x34),&o,nx,(s16)ny,M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x45C));
TileVecSet(buf.a,TileVecAdd(v.c,o));
}
TileVecSet(buf.b,TileVecAdd(v.c,pos));
buf.r=v.r;
if(fn_8014525C(arg0,x,y,M2C_FIELD(arg0,s16*,0x3C),M2C_FIELD(arg0,s16*,0x3E),(s32)&buf))
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}
}else{
if(fn_80145118(arg0,x,y,M2C_FIELD(arg0,s16*,0x3C),M2C_FIELD(arg0,s16*,0x3E),1)){
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}
}
if(linkedFlags.value&0x08000000)M2C_FIELD(cell.ptr,u32*,4)|=0x08000000;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x44),u32*,0x5C)&2){
if(fn_8039DF18(M2C_FIELD(cell.ptr,f32*,8)-M2C_FIELD(M2C_FIELD(arg0,void**,0x38),f32*,0xD0))>0.001f)
M2C_FIELD(cell.ptr,u32*,4)|=0x0C000000;
}
}
p=M2C_FIELD(arg0,TileActor**,0x38);
ctl.v=M2C_FIELD(p,TileActor**,0x468);
if(M2C_FIELD(p,s32*,0x94)==0x74&&(tflags&0x10)&&!p->v47(0,0)){
for(n1=*(void***)cell.ptr;n1;n1=(void**)n1[1]){
ob1=(u8*)n1[0];
if(!M2C_FIELD(ob1,s8*,0x84)&&M2C_FIELD(ob1,s16*,0x82)>=0){
r=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(ob1,s16*,0x82));
if(r&&M2C_FIELD(r,s32*,0x94)==0x4E23){fn_801C7A68(ctl.v,r,1,5000-depth);break;}
}
}
}
if((M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0)>0||(M2C_FIELD(M2C_FIELD(arg0,TileActor**,0x38),s32*,0x94)==0x74&&M2C_FIELD(arg0,TileActor**,0x38)->v47(0,0)==1))&&(tflags&0x80)&&M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,4)>0){
mask=1<<(M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,4)-1);
for(n2=*(void***)cell.ptr;n2;n2=(void**)n2[1]){
ob2=(u8*)n2[0];
if(M2C_FIELD(ob2,s8*,0x84)==2&&(M2C_FIELD(ob2,u32*,0x78)>>24)==mask){
cam2=(TileCapsule*)((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x238)+0x294);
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
p=M2C_FIELD(arg0,TileActor**,0x38);
saved.v=M2C_FIELD(p,s32*,0x3B4);
linkedFlags.value=p->v30(0,0);
vc=M2C_FIELD(arg0,TileActor**,0x38)->v32(0,0);
vb=0;if(One80144624().v)vb=M2C_FIELD(arg0,TileActor**,0x38)->v33(0,0,1);
for(n3=*(void***)cell.ptr;n3;n3=(void**)n3[1]){
ob3=(u8*)n3[0];
if(M2C_FIELD(ob3,s8*,0x84))continue;
if(M2C_FIELD(ob3,s16*,0x82)<0)continue;
r3.v=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(ob3,s16*,0x82));
if(!r3.v)continue;
if(linkedFlags.value){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x3B4)!=2)fn_801C06D0(M2C_FIELD(arg0,void**,0x38),2);
if(M2C_FIELD(arg0,TileActor**,0x38)->v43(r3.v)&&(k=ctl.v->v20(r3.v,0))>0){
fn_801C7A68(ctl.v,r3.v,0,k);continue;
}
}
if(vb){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x3B4)!=3)fn_801C06D0(M2C_FIELD(arg0,void**,0x38),3);
if(M2C_FIELD(arg0,TileActor**,0x38)->v43(r3.v)&&(k=ctl.v->v20(r3.v,2))>0){
fn_801C7A68(ctl.v,r3.v,2,k);continue;
}
}
if(vc){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x3B4)!=0)fn_801C06D0(M2C_FIELD(arg0,void**,0x38),0);
if(M2C_FIELD(arg0,TileActor**,0x38)->v43(r3.v)&&(k=ctl.v->v20(r3.v,1))>0){
fn_801C7A68(ctl.v,r3.v,1,k);
}
}
}
if(saved.v!=M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x3B4))fn_801C06D0(M2C_FIELD(arg0,void**,0x38),saved.v);
}
}
M2C_FIELD(cell.ptr,s16*,0xE)=depth;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x44),s16*,0x64)-depth>0){
if(link)flag=((M2C_FIELD(cell.ptr,u32*,4)>>27)&1)^1;
else flag=1;
nd=depth+1;
m=M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x7C);
if(!(dir&4)&&(m||x>0))fn_801453A0(arg0,x-1,y,8,(s32)cell.ptr,nd,flag);
if(!(dir&1)&&y>0)fn_801453A0(arg0,x,y-1,2,(s32)cell.ptr,nd,flag);
if(!(dir&8)&&(m||x<M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s16*,0x78)-1))fn_801453A0(arg0,x+1,y,4,(s32)cell.ptr,nd,flag);
if(!(dir&2)&&y<M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s16*,0x7A)-1)fn_801453A0(arg0,x,y+1,1,(s32)cell.ptr,nd,flag);
}
done:
ev=(u8*)arg0+0x180000;
if(M2C_FIELD(ev,void**,0x6A58)==arg1){
if(!(M2C_FIELD(ev,void**,0x6A58)=M2C_FIELD(arg1,void**,0)))M2C_FIELD(ev,void**,0x6A5C)=NULL;
}else{
if(!(M2C_FIELD(ev,void**,0x6A60)=M2C_FIELD(arg1,void**,0)))M2C_FIELD(ev,void**,0x6A64)=NULL;
}
fn_8037D388(M2C_FIELD((u8*)arg0+0x180000,s32*,0x6A54),(s32)arg1,0);
if(!link)M2C_FIELD(cell.ptr,u32*,4)&=~0x0C000000;
}

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma opt_common_subs off
#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" s32 fn_80145118(const void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
 s32 fn_80142D30(void *,s16,s32);
 s32 fn_80145AF0(void *const *,s32);
 s16 ymax,y,x,xmin,xmax;
 void *map; void *cell; s32 n;
 map=M2C_FIELD(arg0,void **,0x34);
 xmin=arg1-arg3; xmax=arg1+arg3;
 n=M2C_FIELD(map,s32 *,0x7C);
 if(n==0) {
 s32 limit=M2C_FIELD(map,s16 *,0x78)-1;
 xmin=xmin<0?0:xmin;
 xmax=limit<xmax?limit:xmax;
 }
 {s32 lo=arg2-arg4; s32 hi=arg2+arg4; s32 limit=M2C_FIELD(map,s16 *,0x7A)-1;
 y=lo<0?0:lo; ymax=limit<hi?limit:hi;}
 for(;y<=ymax;y++) {
 for(x=xmin;x<=xmax;x++) {
 map=M2C_FIELD(arg0,void **,0x34);
 n=fn_80142D30(map,x,y);
 if(n<0 || n>=M2C_FIELD(map,s32 *,0x48)) cell=0;
 else cell=(u8 *)M2C_FIELD(map,void **,0x4C)+n*16;
 if((M2C_FIELD(cell,u32 *,4)&0x227)!=1) return 1;
 if(arg5 && fn_80145AF0((void *const *)cell,M2C_FIELD(M2C_FIELD(arg0,void **,0x38),s32 *,0x45C))) return 1;
 }
 } return 0;
}
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
s32 fn_8014525C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 s32 fn_80142D30(void *,s16,s32);
 s32 fn_80145B7C(void *const *,s32,s32,u32);
 extern s32 lbl_8056FF20;
 register void **map; void *cell; s32 n;
 s16 ymax,y,x,xmin,xmax;
 if(++lbl_8056FF20==0) lbl_8056FF20++;
 map=M2C_FIELD(arg0,void ***,0x34);
 xmin=arg1-arg3;
 xmax=arg1+arg3;
 arg1=M2C_FIELD(map,s32 *,0x7C);
 if(arg1==0) {
 s32 limit=M2C_FIELD(map,s16 *,0x78)-1;
 xmin=xmin<0?0:xmin;
 xmax=limit<xmax?limit:xmax;
 }
 {s32 lo=arg2-arg4; s32 hi=arg2+arg4; s32 limit=M2C_FIELD(map,s16 *,0x7A)-1;
 y=lo<0?0:lo; ymax=limit<hi?limit:hi;}
 for(;y<=ymax;y++) {
 for(x=xmin;x<=xmax;x++) {
 map=M2C_FIELD(arg0,void ***,0x34);
 n=fn_80142D30(map,x,y);
 if(n<0 || n>=M2C_FIELD(map,s32 *,0x48)) cell=0;
 else cell=(u8 *)M2C_FIELD(map,void **,0x4C)+n*16;
 if(fn_80145B7C((void *const *)cell,M2C_FIELD(M2C_FIELD(arg0,void **,0x38),s32 *,0x45C),arg5,lbl_8056FF20)) return 1;
 }
 } return 0;
}
#pragma pop

s32 fn_801453A0(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s16 arg5, s32 arg6);
s32 fn_801453A0(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s16 arg5, s32 arg6) {
    void *fn_8037D2CC(s32 a, s32 b, s32 c);
    M2C_UNK fn_8000ED4C(char *a, ...);
    extern const u8 lbl_803BF800[];
    u8 *node;

    node = (u8 *)fn_8037D2CC(M2C_FIELD(arg0, s32 *, 0x186A54), 0x10, 0);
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
        if (M2C_FIELD(arg0, u8 **, 0x186A5C) != NULL) {
            *(u8 **)M2C_FIELD(arg0, u8 **, 0x186A5C) = node;
        }
        M2C_FIELD(arg0, u8 **, 0x186A5C) = node;
        if (M2C_FIELD(arg0, u8 **, 0x186A58) == NULL) {
            M2C_FIELD(arg0, u8 **, 0x186A58) = node;
        }
    } else {
        if (M2C_FIELD(arg0, u8 **, 0x186A64) != NULL) {
            *(u8 **)M2C_FIELD(arg0, u8 **, 0x186A64) = node;
        }
        M2C_FIELD(arg0, u8 **, 0x186A64) = node;
        if (M2C_FIELD(arg0, u8 **, 0x186A60) == NULL) {
            M2C_FIELD(arg0, u8 **, 0x186A60) = node;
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

    hand = M2C_FIELD(arg0, void **, 0x34);
    mode = M2C_FIELD(arg1, s32 *, 0x45C);
    if (M2C_FIELD(hand, s32 *, 0x7C) == 0) {
        f3 = M2C_FIELD(hand, f32 *, 0x70);
    } else if (mode == 1) {
        f3 = M2C_FIELD(hand, f32 *, 0x58);
    } else {
        f3 = M2C_FIELD(hand, f32 *, 0x54);
    }
    obj = M2C_FIELD(arg0, void **, 0x38);
    f2 = M2C_FIELD(obj, f32 *, 0x264);
    f0 = f2 - 0.5f * f3;
    f1 = 0.0f;
    f0 = f1 < f0 ? f1 : f0;
    f1 = M2C_FIELD(obj, f32 *, 0x264) / f3;
    if (f1 < 0.0f) {
        f1 = -(f32) fn_80223EB0(-f1);
    } else {
        f1 = (f32) fn_80223EB0(f1);
    }
    *arg2 = fn_80381544(f1);
    hand = M2C_FIELD(arg0, void **, 0x34);
    obj = M2C_FIELD(arg0, void **, 0x38);
    f3 = M2C_FIELD(hand, f32 *, 0x74);
    f2 = M2C_FIELD(obj, f32 *, 0x264);
    f0 = f2 - 0.5f * f3;
    f1 = 0.0f;
    f1 = f1 > f0 ? f1 : f0;
    f1 = f1 / M2C_FIELD(hand, f32 *, 0x74);
    if (f1 < 0.0f) {
        f1 = -(f32) fn_80223EB0(-f1);
    } else {
        f1 = (f32) fn_80223EB0(f1);
    }
    *arg3 = fn_80381544(f1);
}
#pragma cplusplus reset

void fn_801455C0(s32 arg0) {
    void fn_801443AC(void *);
    fn_801443AC((void *)(arg0 - 0x14));
}

void fn_801455C8(s32 arg0, s32 arg1) {
    void *fn_80144310(void *, s32);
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
