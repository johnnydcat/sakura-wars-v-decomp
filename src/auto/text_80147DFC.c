/* Functions from 0x80147DFC to 0x801497E4, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

extern s32 lbl_8056FFBC;

M2C_UNK fn_80148AF0();

extern s32 lbl_8056F4D8;

static inline u32 SwapId48220(u32 id) {return __lwbrx(&id,0);}

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset
static inline s32 IsMiddle48220(s32 i,s32 start,s32 count) { s32 result=0; if(start+count<=i && i<start+count*2)result=1;return result; }
static inline s32 IsLast48220(s32 i,s32 start,s32 count,s32 *e) { s32 base=e[7]+start; s32 result=0; s32 first=count*2+base; if(first<=i && i<e[8]+first)result=1;return result; }
static inline void SetFloat48220(void *p,s32 offset,f32 value) { M2C_FIELD(p,f32*,offset)=value; M2C_FIELD(p,u32*,0xf0)|=0x80000000; }

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

s32 fn_801CC084(s32);

void fn_801BFED8(void *, s16);

typedef struct { s32 a; s32 b; } Pair;
typedef struct { s32 w[10]; Pair pairs[10]; } Entry;
#pragma cplusplus on
/* the file's {id, ..., tags, ...} table (.data 0x80401440); the tags are byte-swapped at start-up by the compiler's
   static initializer at the end of this file (was auto/text_801497E4.c). const: the original's loads from it are
   loop-invariant across calls (fn_801490C0's loop bound is hoisted, fn_80148220's bounds too); a const object with a
   dynamic initializer still lands in .data. The functions index the node list with
   (w[8] + w[7]) + (1 + w[3] + w[5] * 2) written out (an inline helper changes the register allocation) */
struct Tag80147DFC { u32 v; Tag80147DFC(u32 x) : v(x) {} };
static inline u32 SwapTag80147DFC(Tag80147DFC t) { return __lwbrx(&t.v, 0); }
#define SwapTag(x) SwapTag80147DFC(Tag80147DFC(x))
extern const Entry lbl_80401440[10] = {
    { { 0x1A, 0xD, SwapTag('IEAA'), 1, 0, 0, 0, 0, 0, 0 },
      { { -1, -1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, -1 }, { 0, 0 }, { 0, 0 } } },
    { { 3, 5, SwapTag('AEAA'), 3, SwapTag('ARAA'), 3, 0, 0, 0, 0 },
      { { 2, 1 }, { 2, 0 }, { 1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 2, 1 }, { 0, -1 }, { 0, 0 } } },
    { { 4, 6, SwapTag('BEAA'), 2, SwapTag('BRAA'), 1, 0, 0, 0, 0 },
      { { 3, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 4, 3 }, { -1, 0 }, { 0, 0 } } },
    { { 6, 7, SwapTag('CEAA'), 6, SwapTag('CRAA'), 7, SwapTag('CHAA'), 4, 4, 1 },
      { { 5, 4 }, { 3, 4 }, { 3, 2 }, { 5, 1 }, { 0, 1 }, { 1, 3 }, { 0, 2 }, { 5, 4 }, { 3, 2 }, { 0, 1 } } },
    { { 8, 8, SwapTag('DEAA'), 2, SwapTag('DRAA'), 1, 0, 0, 0, 0 },
      { { 0, 1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 1 }, { -1, 0 }, { 0, 0 } } },
    { { 0xE, 9, SwapTag('EEAA'), 5, SwapTag('ERAA'), 4, 0, 0, 0, 0 },
      { { 2, 0 }, { 3, 0 }, { 4, 0 }, { 1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 2 }, { 3, 4 }, { 1, -1 } } },
    { { 0x11, 9, SwapTag('EEAA'), 5, SwapTag('ERAA'), 4, 0, 0, 0, 0 },
      { { 2, 0 }, { 3, 0 }, { 4, 0 }, { 1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 2 }, { 3, 4 }, { 1, -1 } } },
    { { 0x12, 0xB, SwapTag('GEAA'), 4, SwapTag('GRAA'), 6, 0, 0, 0, 1 },
      { { 0, 1 }, { 0, 1 }, { 0, 2 }, { 1, 2 }, { 0, 3 }, { 1, 3 }, { 0, 0 }, { 0, 1 }, { 2, 3 }, { -1, 0 } } },
    { { 0x15, 0x12, SwapTag('IEAA'), 5, 0, 0, 0, 0, 0, 0 },
      { { -1, -1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 1 }, { 2, 3 }, { 4, -1 } } },
    { { 0x18, 0xC, SwapTag('HEAA'), 3, SwapTag('HRAA'), 2, 0, 0, 0, 0 },
      { { 0, 1 }, { 1, 2 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 1 }, { 2, -1 }, { 0, 0 } } },
};
#pragma cplusplus reset

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);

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

extern "C" M2C_UNK fn_8000ECA8(void *, ...);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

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

#pragma opt_common_subs off

void *fn_80147DFC(void *arg0) {
    void fn_8014B41C(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u32 lbl_804018F0[];

    fn_8014B41C(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804018F0;
    M2C_FIELD(arg0, void **, 0x34) = (u8 *)lbl_804018F0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x44414153;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = -1;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0x1A;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    fn_8000ECA8("[SLG][SlgArmsAreaCorDiagram] Initialized.");
    return arg0;
}

void *fn_80147E80(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80147ED8(void *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);

    fn_8000ECA8("[SLG][SlgArmsAreaCorDiagram] Released.", "[SLG][SlgArmsAreaCorDiagram] Initialized.");
    M2C_FIELD(arg0, u32 *, 0x18) = M2C_FIELD(arg0, u32 *, 0x18) | 0x80000000;
}

void fn_80147F20(void *arg0) {
    M2C_UNK fn_8014895C(void *);
    void fn_80149350(void *);
    s32 fn_8014BFF0();
    s32 temp_r0;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
        switch (temp_r0) {                          /* irregular */
        case 1:
            if (fn_8014BFF0() != 0) {
                fn_8014895C(arg0);
                M2C_FIELD(arg0, s32 *, 0x4C) = 2;
                return;
            }
            break;
        case 2:
            fn_80149350(arg0);
            return;
        case 3:
            if (fn_8014BFF0() != 0) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 4;
            }
            break;
        }
    }
}

void fn_80147FB0(void *arg0) {
    M2C_UNK fn_8014B5B4();

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 4) return;
    fn_8014B5B4();
}

void fn_80147FD4(void *arg0) {
    M2C_UNK fn_8014B6A0();

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 4) return;
    fn_8014B6A0();
}

void fn_80147FF8(void *arg0) {
    M2C_UNK fn_8014B7F0();

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 4) return;
    fn_8014B7F0();
}

void fn_8014801C(void) {

}

void fn_80148020(void *arg0, void *arg1) {
    void fn_80148220(void *);

    if (arg1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0x194) = M2C_FIELD(arg1, s32 *, 0x90);
        fn_80148220(arg0);
    }
}

void fn_80148040(void *arg0) {
    void fn_80148220(void *);
    extern s32 lbl_8056FFBC;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x68) != 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = 2;
        M2C_FIELD(arg0, s32 *, 0x194) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x90);
        fn_80148220(arg0);
    }
}

s32 fn_80148070(void *arg0) {
    return *M2C_FIELD(arg0, s32 **, 0x60);
}

void fn_8014807C(void *arg0, void *arg1) {
    M2C_UNK fn_80148AF0(void *, s32);
    M2C_UNK fn_80149684(void *);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    s32 id;

    if (arg1 != NULL && M2C_FIELD(arg0, s32 *, 0x198) >= 0) {
        id = M2C_FIELD(arg1, s32 *, 0x90);
        M2C_FIELD(arg0, s32 *, 0x194) = id;
        fn_80148AF0(arg0, M2C_FIELD((void *) fn_8019F284(lbl_8056FFBC + 0x64, id), s32 *, 0x454));
        fn_80149684(arg0);
    }
}

void fn_801480E4(void) {
    M2C_UNK fn_80148AF0();
    fn_80148AF0();
}

void fn_801480E8(void *arg0) {
M2C_UNK fn_8037EDD0();

u32 flags;
s32 buf[6]; s32 i; void *obj; f32 b; f32 a;
if (!(M2C_FIELD(arg0,u32*,4)&0x08000000)) {
switch(M2C_FIELD(arg0,s32*,0x48)) {
case 1:
obj=*M2C_FIELD(arg0,void***,0x60);
M2C_FIELD(obj,u32*,0xF0)&=~0x8000;
M2C_FIELD(arg0,s32*,0x4C)=3;
M2C_FIELD(arg0,f32*,0x54)=0.0f;
break;
case 2:
obj=*M2C_FIELD(arg0,void***,0x60);
M2C_FIELD(obj,f32*,0x9C)=52.0f;
flags=M2C_FIELD(obj,u32*,0xF0);
M2C_FIELD(obj,f32*,0xA0)=56.0f;
M2C_FIELD(obj,u32*,0xF0)=flags|0x80000000;
a=0.0f; b=0.1f;
for(i=0;i<M2C_FIELD(arg0,s32*,0x64);i++) {
obj=M2C_FIELD(arg0,void***,0x60)[i];
buf[4]=M2C_FIELD(obj,s32*,0x74);
M2C_FIELD(buf,f32*,4)=a;
buf[0]=1; buf[5]=0xFFFFFF;
M2C_FIELD(buf,f32*,8)=b;
M2C_FIELD(buf,f32*,12)=a;
fn_8037EDD0((u8*)obj+0x1B4,buf,0x18);
}
M2C_FIELD(arg0,s32*,0x4C)=3;
M2C_FIELD(arg0,f32*,0x54)=10.0f;
break;
}
}
}

#pragma opt_loop_invariants off
void fn_80148220(void *self) {
s32 fn_8019F8C0(s32); M2C_UNK fn_8014BEA0(void*);M2C_UNK fn_8014B810(void*,s32,s32,s32);
void fn_80165394(void*,s32,s32,s32,f32,f32);M2C_UNK fn_80165224(void*);M2C_UNK fn_80164F2C(void*,void*,s32);M2C_UNK fn_80149684(void*);
s32 fn_8019F284(s32,s32);
extern const Entry lbl_80401440[10];

s32 n3;
s32 offset;
s32 i;
s32 start;
s32 count;
s32 end;
s32 id;
s32 baseCount;
s32 k3;
s32 secondCount;
s32 inside;
s32 otherStart;
s32 inside2;
s32 k;
u32 ids[4];
s32 j;
s32 *e;
void *obj;
void *root;
void *manager;
M2C_FIELD(self,s32*,0x19c)=fn_8019F8C0((s32)self+0x34);
fn_8014BEA0(self);
for(i=1;i<10;i++){e=(s32*)&lbl_80401440[i];if(e[0]==M2C_FIELD(self,s32*,0x19c)){M2C_FIELD(self,s32*,0x198)=i;break;}}
if(M2C_FIELD(self,s32*,0x198)<0)M2C_FIELD(self,s32*,0x198)=0;
e=(s32*)&lbl_80401440[M2C_FIELD(self,s32*,0x198)];
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x90):0;
fn_8014B810(self,(e[5]*2+e[3])+(e[8]+e[7]+e[9])+1,M2C_FIELD(manager,s32*,0x54),0);
i=e[5];start=e[3]+1;
for(count=0;count<M2C_FIELD(self,s32*,0x64);count++){
M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],u32*,0xf0)&=~0x8000;
inside=0;if(count>=1 && count<e[3]+1)inside=1;
if(inside)M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],s32*,0xe8)=401;
else M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],s32*,0xe8)=400;
M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],u32*,0xf0)|=0x1000;
if(M2C_FIELD(self,s32*,0x48)==1)M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],u32*,0x13c)|=4;
if(!IsMiddle48220(count,start,i)){
if(!IsLast48220(count,start,i,e))M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],u32*,0x13c)|=8;}
}
switch(M2C_FIELD(self,s32*,0x48)){
case 1:
for(i=0;i<M2C_FIELD(self,s32*,0x64);i++){if(!IsMiddle48220(i,e[3]+1,e[5])){M2C_FIELD(M2C_FIELD(self,void***,0x60)[i],f32*,0x1f8)=1.0f;M2C_FIELD(M2C_FIELD(self,void***,0x60)[i],f32*,0x1fc)=1.0f;}}
break;
case 2:
obj=M2C_FIELD(self,void***,0x60)[0];
start=e[3]+1;
SetFloat48220(obj,0x9c,52.0f);i=e[5];
SetFloat48220(obj,0xa0,56.0f);
M2C_FIELD(M2C_FIELD(self,void***,0x60)[0],u32*,0xf0)|=0x8000;
M2C_FIELD(M2C_FIELD(self,void***,0x60)[0],u16*,0x128)|=0x4000;
obj=M2C_FIELD(self,void***,0x60)[0];SetFloat48220(obj,0xbc,1.5f);
obj=M2C_FIELD(self,void***,0x60)[0];SetFloat48220(obj,0xc0,1.5f);
for(count=0;count<M2C_FIELD(self,s32*,0x64);count++){
inside=0;M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],s32*,0x74)=lbl_8056F4D8;
if(start+i<=count && count<start+i*2)inside=1;
if(!inside){
if(!IsLast48220(count,start,i,e)){M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],f32*,0x1f8)=1.5f;M2C_FIELD(M2C_FIELD(self,void***,0x60)[count],f32*,0x1fc)=1.5f;}}
}break;
}
root=M2C_FIELD(self,void***,0x60)[0];
fn_80165394(root,e[1],0,-1,0.0f,0.0f);
fn_80165224(root);
((M2C_UNK (*)(void *,s32))fn_80148AF0)(self,M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(self,s32*,0x194)),s32*,0x454));
baseCount=e[3]+1;k=e[2];
for(id=1,offset=4;id<baseCount;offset+=4,id++){fn_80164F2C(root,M2C_FIELD(M2C_FIELD(self,void**,0x60),void**,offset),ResolveNode48220(root,k));k+=0x1000000;}
start=e[3];count=e[5];secondCount=e[4];
for(offset=baseCount*4;baseCount<start+count+1;offset+=4,baseCount++){fn_80164F2C(root,M2C_FIELD(M2C_FIELD(self,void**,0x60),void**,offset),ResolveNode48220(root,secondCount));secondCount+=0x1000000;}
if(M2C_FIELD(self,s32*,0x48)==2){
n3=start+count*2+1;k3=e[6];
for(offset=n3*4;n3<e[7]+(1+e[3]+e[5]*2);offset+=4,n3++){fn_80164F2C(root,M2C_FIELD(M2C_FIELD(self,void**,0x60),void**,offset),ResolveNode48220(root,k3));k3+=0x1000000;}
ids[0]=SwapId48220(0x43524144);ids[1]=SwapId48220(0x43524142);ids[2]=SwapId48220(0x43524145);ids[3]=SwapId48220(0x43524143);
for(j=0,i=(s32)ids,end=e[7]+(1+e[3]+e[5]*2);end<(e[8]+e[7])+(1+e[3]+e[5]*2);end++,i+=4,j++){if((u32)j>=4)break;fn_80164F2C(root,M2C_FIELD(self,void***,0x60)[end],ResolveNode48220(root,*(u32*)i));}
}
switch(M2C_FIELD(self,s32*,0x48)){
case 1:M2C_FIELD(self,s32*,0x4c)=1;M2C_FIELD(self,f32*,0x54)=0.0f;break;
case 2:M2C_FIELD(self,s32*,0x4c)=1;M2C_FIELD(self,f32*,0x54)=10.0f;break;
}
fn_80149684(self);
}
#pragma opt_loop_invariants reset

M2C_UNK fn_8014895C(void *arg0);
M2C_UNK fn_8014895C(void *arg0) {
    M2C_UNK fn_8037EDD0();

    s32 buf[6];
    s32 i;
    void *obj;
    f32 b;
    f32 a;

    if (M2C_FIELD(arg0, s32 *, 0x48) == 2) {
        a = 0.0f;
        b = 0.1f;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
            obj = M2C_FIELD(arg0, void ***, 0x60)[i];
            buf[4] = M2C_FIELD(obj, s32 *, 0x74);
            M2C_FIELD(buf, f32 *, 0x4) = a;
            buf[0] = 1;
            buf[5] = -1;
            M2C_FIELD(buf, f32 *, 0x8) = b;
            M2C_FIELD(buf, f32 *, 0xC) = a;
            fn_8037EDD0((u8 *) obj + 0x1B4, buf, 0x18);
        }
    }
}

s32 fn_80148A1C(void *arg0, s32 arg1) {
    extern const Entry lbl_80401440[10];
    const Entry *e;
    s32 idx;

    idx = M2C_FIELD(arg0, s32 *, 0x198);
    if (idx < 0) {
        return -1;
    }
    e = &lbl_80401440[idx];
    if (e->pairs[7].a >= 0) {
        if (arg1 == e->pairs[7].a) {
            return 0;
        }
        if (e->pairs[7].b >= 0) {
            if (arg1 == e->pairs[7].b) {
                return 1;
            }
            if (e->pairs[8].a >= 0) {
                if (arg1 == e->pairs[8].a) {
                    return 2;
                }
                if (e->pairs[8].b >= 0) {
                    if (arg1 == e->pairs[8].b) {
                        return 3;
                    }
                    if (e->pairs[9].a >= 0) {
                        if (arg1 == e->pairs[9].a) {
                            return 4;
                        }
                        if (e->pairs[9].b >= 0 && arg1 == e->pairs[9].b) {
                            return 5;
                        }
                    }
                }
            }
        }
    }
    return -1;
}

static inline void *fn_80148AF0_Find(void *mgr, s32 id) {
    u32 n;
    for (n = 0; n < M2C_FIELD(mgr, u32 *, 0xB7C); n++) {
        if (id == M2C_FIELD((u8 *)M2C_FIELD(mgr, void **, 0xB80) + n * 16, s32 *, 0)) {
            return (u8 *)M2C_FIELD(mgr, void **, 0xB80) + n * 16;
        }
    }
    return NULL;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80148AF0(void *arg0, s32 arg1) {
s32 fn_80148A1C(void *,s32);
void fn_80148CE8(void *); void fn_80148D34(void *); void fn_801490C0(void *,s32);
void fn_80165394(void *,s32,s32,s32,f32,f32);
extern const Entry lbl_80401440[10];
extern void *lbl_8056FF68;

s32 last;
s32 i,j,end;
u8 *entry;
s32 selected;
void *found,*obj;
s32 result;
if(M2C_FIELD(arg0,s32*,0x198)>=0) {
entry=(u8 *)&lbl_80401440[M2C_FIELD(arg0,s32*,0x198)];
selected=0;
found=fn_80148AF0_Find(M2C_FIELD(lbl_8056FFBC,void **,0x50), M2C_FIELD(lbl_8056FF68,s32*,0xC));
if((found?M2C_FIELD(found,u32*,4):0)>=2){
result=fn_80148A1C(arg0,arg1); if(result>=0) selected=result;
}
end=M2C_FIELD(entry,s32*,0xC)+1;
for(i=1,j=0;i<end;i++,j++){
if(j==selected){
obj=M2C_FIELD(arg0,void ***,0x60)[i];
if(M2C_FIELD(obj,s32*,0x114)!=1) fn_80165394(obj,1,0,-1,0.0f,0.0f);
}else fn_80165394(M2C_FIELD(arg0,void ***,0x60)[i],0,0,-1,0.0f,0.0f);
obj=M2C_FIELD(arg0,void ***,0x60)[i];
M2C_FIELD(obj,u16*,0x128)|=0x4000;
}
i=M2C_FIELD(entry,s32*,0xC)+1;
last=i+M2C_FIELD(entry,s32*,0x14);
for(;i<last;i++){
fn_80165394(M2C_FIELD(arg0,void ***,0x60)[i],3,0,-1,0.0f,0.0f);
obj=M2C_FIELD(arg0,void ***,0x60)[i]; M2C_FIELD(obj,u16*,0x128)|=0x4000;
}
fn_80148CE8(arg0);fn_80148D34(arg0);fn_801490C0(arg0,arg1);
M2C_FIELD(arg0,u32*,4)&=~2;
}
}

void fn_80148CE8(void *arg0);
void fn_80148CE8(void *arg0) {
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    extern void *lbl_8056FF68;
    
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0x19C) == 4 && M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x8);
        if (M2C_FIELD(obj, s32 *, 0x114) != 1) {
            fn_80165394(obj, 0x13, 0, -1, 0.0f, 0.0f);
        }
    }
}

#pragma push
#pragma global_optimizer off
extern "C" void fn_80148D34(void *arg0) {
s32 fn_8014924C(void*,s32,s32);
void fn_80165394(void*,s32,s32,s32,f32,f32);
extern const Entry lbl_80401440[10]; 
s32 oa0,ob0,oa1,ob1,oa2,ob2,oa3,ob3;
void *mark0;
void *mark1;
void *mark2;
void *mark3;
void *mark4;
void *mark5;
void *mark6;
void *mark7;
s32 b,a; s32 e,d,c,sum; u8 *entry; void *target,*obj;
if(M2C_FIELD(arg0,s32*,0x19C)==6 && M2C_FIELD(arg0,s32*,0x48)==2) {
entry=(u8*)&lbl_80401440[M2C_FIELD(arg0,s32*,0x198)];
target=M2C_FIELD(arg0,void***,0x60)[(M2C_FIELD(entry,s32*,0x20)+M2C_FIELD(entry,s32*,0x1C))+(1+M2C_FIELD(entry,s32*,0xC)+M2C_FIELD(entry,s32*,0x14)*2)];
if(fn_8014924C(arg0,0,2)) {
M2C_FIELD(target,s32*,0xE8)=(M2C_FIELD(entry,s32*,0x20)+M2C_FIELD(entry,s32*,0x1C)+M2C_FIELD(entry,s32*,0x24))+(1+M2C_FIELD(entry,s32*,0xC)+M2C_FIELD(entry,s32*,0x14)*2)+400;
M2C_FIELD(target,u32*,0xF0)|=0x1000;
obj=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,(0)*4);
M2C_FIELD(obj,u32*,0xF0)|=0x80000000;
M2C_FIELD(target,f32*,0x9C)=M2C_FIELD(obj,f32*,0x9C);
M2C_FIELD(target,u32*,0xF0)|=0x80000000;
M2C_FIELD(target,f32*,0xA0)=M2C_FIELD(obj,f32*,0xA0);
M2C_FIELD(target,u32*,0xF0)|=0x80000000;
fn_80165394(target,22,0,-1,0.0f,0.0f);
M2C_FIELD(target,u16*,0x128)|=0x4000;
}
sum=M2C_FIELD(entry,s32*,0x14)*2+M2C_FIELD(entry,s32*,0xC);
a=sum+1;
b=M2C_FIELD(entry,s32*,0x1C)+a;
if(fn_8014924C(arg0,1,5)) {
oa0=(a+0)*4;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa0),17,0,-1,0.0f,0.0f);
ob0=(b+0)*4;
mark0=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa0); M2C_FIELD(mark0,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob0),15,0,-1,0.0f,0.0f);
mark1=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob0); M2C_FIELD(mark1,u16*,0x128)|=0x4000;
}
if(fn_8014924C(arg0,3,4)) {
oa1=(a+1)*4;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa1),17,0,-1,0.0f,0.0f);
ob1=(b+1)*4;
mark2=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa1); M2C_FIELD(mark2,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob1),15,0,-1,0.0f,0.0f);
mark3=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob1); M2C_FIELD(mark3,u16*,0x128)|=0x4000;
}
if(fn_8014924C(arg0,0,1)) {
oa2=(a+2)*4;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa2),17,0,-1,0.0f,0.0f);
ob2=(b+2)*4;
mark4=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa2); M2C_FIELD(mark4,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob2),15,0,-1,0.0f,0.0f);
mark5=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob2); M2C_FIELD(mark5,u16*,0x128)|=0x4000;
}
if(fn_8014924C(arg0,2,3)) {
oa3=(a+3)*4;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa3),17,0,-1,0.0f,0.0f);
ob3=(b+3)*4;
mark6=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,oa3); M2C_FIELD(mark6,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob3),15,0,-1,0.0f,0.0f);
mark7=M2C_FIELD(M2C_FIELD(arg0,void***,0x60),void**,ob3); M2C_FIELD(mark7,u16*,0x128)|=0x4000;
}
}
}
#pragma pop
#pragma opt_propagation off
extern "C" void fn_801490C0(void *arg0, s32 arg1) {
    s32 fn_80148A1C(void *, s32);
    M2C_UNK fn_80164F2C(void *, void *, s32);
    M2C_UNK fn_80164FE4(void *, void *);
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const Entry lbl_80401440[10];
    
    const Entry *e;
    s32 i;
    u32 j;
    void *target;
    void *obj;
    s32 result;
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x19C) != 0x12) return;
    obj = M2C_FIELD(arg0, void ***, 0x60)[0];
    e = &lbl_80401440[M2C_FIELD(arg0, s32 *, 0x198)];
    target = M2C_FIELD(arg0, void ***, 0x60)[(e->w[8] + e->w[7]) + (1 + e->w[3] + e->w[5] * 2)];
    for (i = 1, j = 0; i < e->w[3] + 1; i++, j++) {
        if (j <= 1) fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[i], 0x14, 0, -1, 0.0f, 0.0f);
        else fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[i], 0, 0, -1, 0.0f, 0.0f);
    }
    result = fn_80148A1C(arg0, arg1);
    if (result < 0) return;
    if (M2C_FIELD(target, s32 *, 0x114) != 1) fn_80165394(target, 1, 0, -1, 0.0f, 0.0f);
    M2C_FIELD(target, u16 *, 0x128) |= 0x4000;
    fn_80164FE4(obj, target);
    sp8 = result;
    result = __lwbrx(&sp8,0);
    fn_80164F2C(obj, target, ResolveNode48220(obj, e->w[2] + result));
}

extern "C" s32 fn_8014924C(void *arg0,s32 arg1,s32 arg2) {
    s32 fn_8019F2E8(s32,s32,s32);
    s32 fn_8019F364(s32,s32);
    extern s32 lbl_803BFB08[][4];
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    u32 count;
    u32 value;
    s32 *entry;
    u32 i;
    u32 j;
    s32 pair;
    if (M2C_FIELD(arg0,s32*,0x19C)!=6) return 0;
    for(i=0,entry=lbl_803BFB08[0];i<6;++i,entry+=4) {
        pair=entry[2];
        if ((pair==arg1 && entry[3]==arg2) || (entry[3]==arg1 && pair==arg2)) {
            if (entry[0]==0xBBC) {
                if (M2C_FIELD(lbl_8056FF68,s32*,0x240)!=0) return 0;
            }
            value=fn_8019F364(lbl_8056FFBC+0x64,entry[0]);
            count=value;
            value=entry[1];
            for (j=0; j<count; ++j) {
                if (M2C_FIELD(fn_8019F2E8(lbl_8056FFBC+0x64,entry[0],j),u32*,0x454)==value) return 1;
            }
        }
    }
    return 0;
}
extern "C" void fn_80149350(void *arg0) {
    s32 fn_8019F284(s32, s32);
    void *fn_801A60F4(void *);
    s32 fn_80148A1C(void *, s32);
    s32 fn_8014924C(void *, s32, s32);
    s32 fn_80149714(void *, s32, s32, s32);
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    void fn_8014807C(void *, void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern s32 lbl_8056FFBC;
    extern const Entry lbl_80401440[10];
    
    s32 i;
    void *sel;
    s32 j;
    s32 resultA, resultB;
    void *obj;
    s32 resultC;
    struct {s32 n;} limit;
    s32 selOfs;
    s32 k;
    s32 offset;
    const Entry *entry;
    void *self;
    void *target;
    s32 mode, state, same, count2;

    self = arg0;
    if (M2C_FIELD(self, s32 *, 4) & 4) return;
    if (!(M2C_FIELD(self, s32 *, 4) & 1)) return;
    if (!(M2C_FIELD(self, s32 *, 0x188) & 1)) return;
    obj = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(self, s32 *, 0x194));
    arg0 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (obj == NULL || arg0 == NULL) return;
    same = 1;
    if (obj != arg0) same = 0;
    if (((ActorVt *)obj)->v40(same)) {
        sel = fn_801A60F4(obj);
        if (!sel) return;
        if (sel == M2C_FIELD(self, void **, 0x1A0) && (M2C_FIELD(self, s32 *, 4) & 2)) return;
        M2C_FIELD(self, void **, 0x1A0) = sel;
        entry = &lbl_80401440[M2C_FIELD(self, s32 *, 0x198)];
        resultA = fn_8014924C(self, M2C_FIELD(sel, s32 *, 0x84), M2C_FIELD(sel, s32 *, 0x80));
        resultB = fn_80148A1C(self, M2C_FIELD(sel, s32 *, 0x80));
        resultC = fn_80148A1C(self, M2C_FIELD(sel, s32 *, 0x84));
        limit.n = M2C_FIELD(entry, s32 *, 0xC) + 1;
        for (i = 1, j = 0, offset = 4; i < limit.n; offset += 4, i++, j++) {
            if (j == resultB) continue;
            state = M2C_FIELD(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + offset), s32 *, 0x114);
            if ((u32)(state - 0x14) <= 1) {
                fn_80165394(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + offset), 0x14, 0, -1, 0.0f, 0.0f);
            } else {
                fn_80165394(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + offset), 0, 0, -1, 0.0f, 0.0f);
            }
            M2C_FIELD(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + offset), u16 *, 0x128) |= 0x4000;
        }
        count2 = M2C_FIELD(entry, s32 *, 0x14);
        selOfs = (resultC + 1) * 4;
        for (k = 0; k < count2; k++) {
            if (fn_80149714(self, k, M2C_FIELD(sel, s32 *, 0x80), M2C_FIELD(sel, s32 *, 0x84)) == 0) {
                fn_80165394(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + (k + M2C_FIELD(entry, s32 *, 0xC)) * 4 + 4), 3, 0, -1, 0.0f, 0.0f);
            } else {
                if (resultC >= 0) {
                    target = *(void **)(selOfs + (u32)M2C_FIELD(self, void ***, 0x60));
                    mode = 2;
                    if (resultA != 0) {
                        mode = 0x10;
                    } else if (M2C_FIELD(target, s32 *, 0x114) == 0x14) {
                        mode = 0x15;
                    }
                    fn_80165394(target, mode, 0, -1, 0.0f, 0.0f);
                    M2C_FIELD(target, u16 *, 0x128) |= 0x4000;
                }
                fn_80165394(*(void **)((u8 *)M2C_FIELD(self, void ***, 0x60) + (k + M2C_FIELD(entry, s32 *, 0xC)) * 4 + 4), resultA != 0 ? 0xE : 4, 0, -1, 0.0f, 0.0f);
                M2C_FIELD(self, u32 *, 4) |= 2;
                fn_8000ECA8("[SLG][SlgArmsAreaCorDiagram] Area in.(no=%d)", k);
            }
        }
    } else if (M2C_FIELD(self, volatile s32 *, 4) & 2) {
        M2C_FIELD(self, void **, 0x1A0) = NULL;
        M2C_FIELD(self, u32 *, 4) &= ~2;
        fn_8014807C(self, (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(self, s32 *, 0x194)));
        fn_8000ECA8("[SLG][SlgArmsAreaCorDiagram] Area out.");
    }
}

M2C_UNK fn_80149684(void *arg0);
M2C_UNK fn_80149684(void *arg0) {
    s32 fn_8019F284(s32, s32);
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    s32 temp_r0;
    s32 done;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_r0) {
    case 1:
        done = fn_801CC084(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x194)), s32 *, 0x94)) == 0;
        if (done) {
            M2C_FIELD(arg0, u32 *, 0x4) |= 1;
        } else {
            M2C_FIELD(arg0, u32 *, 0x4) &= ~1;
        }
        break;
    case 2:
        M2C_FIELD(arg0, u32 *, 0x4) &= ~1;
        break;
    }
}

extern "C" s32 fn_80149714(const void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern const Entry lbl_80401440[];
    extern s32 lbl_8056FFBC;
    
    s32 a;
    s32 offset = arg1 * 8;
    const Entry *e = &lbl_80401440[M2C_FIELD(arg0, s32 *, 0x198)];
    a = *(s32 *)((u8 *)e + offset + 0x28);
    if ((arg2 == a && arg3 == *(s32 *)((u8 *)e + offset + 0x2C)) || (arg2 == *(s32 *)((u8 *)e + offset + 0x2C) && arg3 == a)) {
        if (M2C_FIELD(arg0, s32 *, 0x19C) == 0x12) {
            if (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x194)), f32 *, 0xC0) >= 0.0f) {
                if (arg1 == 0) return 0;
            } else {
                if (arg1 == 1) return 0;
            }
        }
        return 1;
    }
    return 0;
}

#pragma cplusplus off
/* the class's vtable (.data 0x804018F0, after the entry table) */
extern void fn_803ABC60(); extern void fn_803ABC64(); extern void fn_803ABC78(); extern void fn_803ABC7C();
extern void fn_803ABC80(); extern void fn_803ABC88(); extern void fn_801499A8(); extern void fn_8019A3D0();
extern void fn_801499B0();
u32 lbl_804018F0[20] = { 0x0, 0x0, (u32)fn_80147E80, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_80147F20, (u32)fn_80147FB0, (u32)fn_80147FD4, (u32)fn_80147FF8, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_80147ED8, 0x0, 0x0, (u32)fn_801499A8, (u32)fn_8019A3D0, (u32)fn_801499B0, (u32)fn_8014801C };

/* data (moved from auto_data/rodata_803BF608.c) */
__declspec(section ".rodata") s32 lbl_803BFB08[6][4] = {
    { 10008, 3, 0, 1 },
    { 10008, 4, 1, 5 },
    { 10008, 0, 2, 3 },
    { 10008, 1, 3, 4 },
    { 3004, 5, 0, 2 },
    { 3004, 5, 1, 3 }
};

s32 lbl_8056F4D8 = 16777215;
