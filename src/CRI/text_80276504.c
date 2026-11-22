/* Functions from 0x80276504 to 0x8027B0F4, a part of text_80276504.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8027A8AC.h"
#include "cls/S8027AD7C.h"
#include "cls/S8027AF68.h"
#include "cls/Obj803D1C28.h"
/* structs of this unit (struct conversion, hgen) */
/* S_CriFindFrameSlot_80276504: first parameter of CriFindFrameSlot */
#define S_CriFindFrameSlot_80276504_MEMBERS \
    u8 p0[0x27EC]; \
    s32 f27EC;
typedef struct S_CriFindFrameSlot_80276504 { S_CriFindFrameSlot_80276504_MEMBERS } S_CriFindFrameSlot_80276504;
/* S_CriFindFrameSlotA23C_80276504: first parameter of CriFindFrameSlotA23C */
#define S_CriFindFrameSlotA23C_80276504_MEMBERS \
    u8 p0[0x27EC]; \
    s32 f27EC;
typedef struct S_CriFindFrameSlotA23C_80276504 { S_CriFindFrameSlotA23C_80276504_MEMBERS } S_CriFindFrameSlotA23C_80276504;
/* S_IsChannelFree_80278088_80276504: first parameter of IsChannelFree_80278088 */
#define S_IsChannelFree_80278088_80276504_MEMBERS \
    u8 p0[0xA24]; \
    s32 fA24; \
    s32 fA28; \
    s32 fA2C;
typedef struct S_IsChannelFree_80278088_80276504 { S_IsChannelFree_80278088_80276504_MEMBERS } S_IsChannelFree_80278088_80276504;
/* S_IsTimeUp_80278088_80276504: first parameter of IsTimeUp_80278088 */
#define S_IsTimeUp_80278088_80276504_MEMBERS \
    u8 p0[0x2678]; \
    s32 f2678; \
    s32 f267C;
typedef struct S_IsTimeUp_80278088_80276504 { S_IsTimeUp_80278088_80276504_MEMBERS } S_IsTimeUp_80278088_80276504;
/* S_SetPlanes_80277C5C_80276504: first parameter of SetPlanes_80277C5C */
#define S_SetPlanes_80277C5C_80276504_MEMBERS \
    u8 p0[0xC8]; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s16 fD4; \
    s16 fD6; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s16 fE4; \
    s16 fE6;
typedef struct S_SetPlanes_80277C5C_80276504 { S_SetPlanes_80277C5C_80276504_MEMBERS } S_SetPlanes_80277C5C_80276504;
/* S_criProcess8026E334_80276504: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80276504_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    void *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80276504 { S_criProcess8026E334_80276504_MEMBERS } S_criProcess8026E334_80276504;
/* S80276C7C: first parameter of fn_80276C7C */
#define S80276C7C_MEMBERS \
    u8 p0[0x150]; \
    s64 f150;
typedef struct S80276C7C { S80276C7C_MEMBERS } S80276C7C;
/* S802778A8: first parameter of fn_802778A8 */
#define S802778A8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s16 f1C; \
    s16 f1E;
typedef struct S802778A8 { S802778A8_MEMBERS } S802778A8;
/* S80279650: first parameter of fn_80279650 */
#define S80279650_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s16 fC; \
    s16 fE; \
    s16 f10; \
    s16 f12; \
    s32 f14; \
    u8 p18[0x2C]; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x4]; \
    s32 f64; \
    u8 p68[0x80]; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s16 f100;
typedef struct S80279650 { S80279650_MEMBERS } S80279650;
/* S80279858: first parameter of fn_80279858 */
#define S80279858_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
typedef struct S80279858 { S80279858_MEMBERS } S80279858;
/* S8027A1A0: first parameter of fn_8027A1A0 */
#define S8027A1A0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90;
typedef struct S8027A1A0 { S8027A1A0_MEMBERS } S8027A1A0;
/* S8027AF0C: first parameter of fn_8027AF0C */
#define S8027AF0C_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S8027AF0C { S8027AF0C_MEMBERS } S8027AF0C;
/* This file's .rodata from 0x803D1EE0: the frame rates (x1000) by stream kind, the timecode converters by kind and
   field mode, then the functions' literal constants. */

extern const s32 lbl_803D1EE0[10];

static u32 s_savedInfo[9];
static u8 s_saved28[8];
static u8 s_saved30[0x40];
static s32 s_saved70[1];
static s32 s_saved74;
static s32 s_saved78;
static s32 s_saved7C; /* never referenced: mwcc places it last (0x7C); the seven statics are the DOL's lbl_80489F58 (0x80) */

extern u8 lbl_80415104[];
extern u8 lbl_804152AC[];

typedef struct CriTimeBlock76504 { s64 v[4]; } CriTimeBlock76504;
typedef struct CriTimeRecord76504 { s32 v[11]; } CriTimeRecord76504;

static inline s32 CriStatus76504(void *self,s32 status,s32 bytes) {
s32 fn_80272BE8(s32,s32);
if(status==0)goto ok;
if(status==-2)goto error2;
if(status==-3)goto error3;
goto other;
ok:return 0;
error2:if(bytes>0)return 0;return fn_80272BE8((s32)self,-2);
error3:if(bytes>0)return 0;return fn_80272BE8((s32)self,-3);
other:return fn_80272BE8((s32)self,0xff000f04);
}

M2C_UNK memcpy();

extern u8 lbl_804151D8[];
typedef struct CriWordPair78874 { s32 hi, lo; } CriWordPair78874;
typedef struct CriDecodeWork78874 { u8 header[0x38]; s32 used, count; s16 type; } CriDecodeWork78874;

typedef struct CriWords128 { u32 w[32]; } CriWords128;

void fn_8026C190(void *, const void *, u32);

static inline u8 *CriFindFrameById(void *obj, s32 id) {
 s32 i; u8 *p=(u8*)obj+0x27F8;
 for(i=0;i<16;i++,p+=0x110) if(M2C_FIELD(p,s32*,0x64)==id) return p;
 return 0;
}
static inline u8 *CriFindFrameForBuffer(void *obj, void *buffer) {
 s32 i; u8 *frames=(u8*)obj+0x27F8; u8 *p=(u8*)obj+0x1758;
 for(i=0;i<16;i++,p+=0x88) if(p+8==buffer) return frames+i*0x110;
 return 0;
}
static inline u8 *CriFindFrameSlot(S_CriFindFrameSlot_80276504 *obj, void *frame) {
 s32 i, n=obj->f27EC; u8 *entry=(u8*)obj+0x27F8;
 for(i=0;i<n;i++,entry+=0x110) { if(entry==frame) return (u8*)((s32)obj+i*0x88+0x1758); }
 return 0;
}
static inline s32 *CriFindFrameSlotA23C(S_CriFindFrameSlotA23C_80276504 *obj, void *frame) {
 u8 *entry=(u8*)obj+0x27F8; s32 i, n=obj->f27EC;
 for(i=0;i<n;i++,entry+=0x110) { if(entry==frame) return (s32*)((s32)obj+i*0x88+0x1758); }
 return 0;
}

s32 fn_80272BE8();

s32 fn_8027E748(s32, s32);

extern const s32 lbl_803D1C64[25];

M2C_UNK fn_8027E418(s32, M2C_UNK, s32);

typedef struct CriState24 { s32 words[6]; } CriState24;

typedef struct CriQueueEntry { s64 time; s32 value, flags; } CriQueueEntry;

typedef struct CriInfo44 { s32 words[11]; } CriInfo44;

typedef struct { s32 unk0; s32 unk4; } Unk8027E224Sub;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

#

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct SavedInfo {
    u32 words[9];
} SavedInfo;

typedef struct SavedHead {
    s32 words[8];
} SavedHead;

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

s32 fn_80243920(void *arg0, s32 arg1, s32 arg2);

s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802574C8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802577A4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2);

s32 fn_80257C74(u8 *arg0, s32 arg1, u8 *arg2);

void fn_80257DA4(s32 arg0, s32 arg1);
void fn_80257E4C(void *arg0);

s32 fn_80257EB0(void *arg0, void *arg1);
s32 fn_80257F2C(void *arg0, s32 *arg1);
s32 fn_80257F8C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3);

s32 fn_80258054(void *arg0, s32 *arg1, s32 *arg2);

void fn_802581E4(void *arg0, s32 arg1, s32 arg2);

void fn_802581F8(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8025821C(s32 arg0p,void *arg1p);

s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2);

void fn_80286564(void *, s32, u32);

M2C_UNK fn_80259F3C(void);

void fn_8025A174(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8025A188(u8 *arg0);

s32 fn_8025A244(s32 arg0,s32 arg1,s32 arg2);

/* intra bloc window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80276504 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80276504 *)arg0)->f20B4, (s32)pos);
 r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80276504 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80276504 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80276504 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80276504 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_80276504 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_80276504 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_80276504 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
 }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

void fn_8026F750(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802707E8(s32 arg0, s32 arg1);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_802708D4(void *arg0, s32 arg1, s32 arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

M2C_UNK fn_80272BE4(void *arg0, u32 arg1);

s32 fn_80272D98(void *arg0);

M2C_UNK fn_80272DCC(M2C_UNK *arg0);

M2C_UNK fn_80272DD0(M2C_UNK *arg0);

s32 fn_80274FD8(void);

s32 fn_80275074(void);

s32 fn_80275098(void *arg0);

s32 fn_80275B40(void *arg0, s32 arg1, s32 *arg2);

#pragma global_optimizer off
static inline s32 IsTimeUp_80278088(S_IsTimeUp_80278088_80276504 *arg0, s32 *busy, s32 *tm) {
    s32 fn_80286470(s32, s32, s32, s32);
    s32 t = arg0->f2678;
    if (t < 0) return 0;
    if (*busy != 0) return 0;
    return fn_80286470(t, arg0->f267C, tm[9], tm[10]) == 0;
}

static inline s32 IsChannelFree_80278088(S_IsChannelFree_80278088_80276504 *arg0, s32 kind) {
    s32 v;
    switch (kind) {
    case 1:
        v = arg0->fA24;
        break;
    case 2:
        v = arg0->fA28;
        break;
    case 3:
        v = arg0->fA2C;
        break;
    default:
        return 1;
    }
    return v == 0;
}

s32 fn_80276504(u8 *self, s32 *input, s32 stream, s32 flags, s32 *status) {
void fn_8027E608(s32,s32,s32);s32 fn_8027E748(s32,s32);
s32 fn_80272BE8(s32,s32);s32 fn_8027AB18(void*,s32,s32);
s64 fn_80276C7C(void*,void*,void*,void*,s32,s64*,s32);
void fn_80276F54(u8*,u8*,s32);void fn_802775AC(void*,void*,s64,s32);
s32 fn_802779F8(void*,void*,void*,s32);
s32 fn_8027DB18(void*,s32,u32,CriQueueEntry*);
void fn_8027F824(s32*,s32*,s32*);
extern void *lbl_8047726C[];
CriTimeBlock76504 a,b,c;
CriQueueEntry queue;
s64 outTime;
s32 result,bytes,initial,t0,t1,rate,n2,n1,n3,n0;
void *logger; s32 found,codec,channel;
s32 mask;
s32 changed;
s32 test;
s32 height;
CriTimeRecord76504 *last;
s32 first;
s32 enabled;
s32 limit;
CriTimeRecord76504 *latest;
s32 id;
s32 cbarg;
CriTimeRecord76504 *rec;
s32 feature;
void *decoder;
void *other;
CriTimeRecord76504 *base;
u8 *packet;
void *display;
void (*callback)(s32,s32,s32);
u8 *state;
s32 lastTime;
s32 mode;
s32 delta;
s64 time;
mask=flags;
state=M2C_FIELD(self,u8**,0x2068);decoder=M2C_FIELD(state,void**,0);packet=state+0x14;
rec=(CriTimeRecord76504*)((u8*)self+0xda8);
((Obj803D1C28 *)self)->f3908=0;
fn_802581E4(decoder,((Obj803D1C28 *)self)->f3904,((Obj803D1C28 *)self)->f3900);
initial=fn_80243920((void*)stream,0,1);
logger=lbl_8047726C[0];if(logger){
M2C_FIELD(lbl_80415104,void**,0xc)=decoder;M2C_FIELD(lbl_80415104,s32**,0x18)=&initial;
M2C_FIELD(*(void**)logger,void(**)(void*,void*),0x24)(logger,lbl_80415104+4);
}
*status=fn_8025821C((s32)decoder,(void*)stream);
bytes=fn_80243920((void*)stream,0,1)-initial;
result=CriStatus76504(self,*status,bytes);
logger=lbl_8047726C[0];if(logger){
M2C_FIELD(lbl_80415104,s32**,0x74)=&bytes;M2C_FIELD(lbl_80415104,s32**,0x80)=status;M2C_FIELD(lbl_80415104,s32**,0x8c)=&result;
M2C_FIELD(*(void**)logger,void(**)(void*,void*),0x24)(logger,lbl_80415104+0x6c);
}
delta=bytes;fn_802708D4(self,((Obj803D1C28 *)self)->f2070,delta);((Obj803D1C28 *)self)->f9B8+=delta;
if(delta>0)((Obj803D1C28 *)self)->f50=1;
if(result)return result;
if(*status==-2)return 0;
*status=fn_80257EB0(decoder,packet);
if(*status)return fn_80272BE8((s32)self,0xff000f05);
feature=mask&0x40;
if(feature&&fn_8027AB18(self,M2C_FIELD(packet,s32*,0),M2C_FIELD(packet,s32*,4))){*status=-2;return 0;}
mode=M2C_FIELD(packet,s32*,0x18);
if(mode==1)M2C_FIELD(state,s32*,0xfc)=0;
else if(((Obj803D1C28 *)self)->f40==3){
display=M2C_FIELD(state,void**,0xec);
if(display){height=M2C_FIELD(display,s32*,0x7c);
if(mode==2){if(M2C_FIELD(packet,s32*,0x14)<height&&height<512)M2C_FIELD(state,s32*,0xfc)=1;}
else if(mode==3&&M2C_FIELD(packet,s32*,0x14)>=height)M2C_FIELD(state,s32*,0xfc)=1;
}}
fn_802581F8(decoder,0,(s32*)((u8*)self+0x3908));
id=M2C_FIELD(packet,s32*,0x30);
if(M2C_FIELD(state,s32*,0x94)!=id){M2C_FIELD(state,s32*,0x94)=id;M2C_FIELD(state,s32*,0x98)=1;}
else M2C_FIELD(state,s32*,0x98)=0;
if(feature){
callback=M2C_FIELD(self,void(**)(s32,s32,s32),0xd64);cbarg=((Obj803D1C28 *)self)->fD68;
if(callback){found=fn_80257470(input[0],input[1],1);if(found)callback(cbarg,input[0],found+4-input[0]);}
}
found=fn_80257470(input[0],input[1],4);changed=M2C_FIELD(state,s32*,0x98);other=((Obj803D1C28 *)self)->f2068;
channel=((Obj803D1C28 *)self)->f2070;time=-1;outTime=-1;
if(found){
fn_8027DB18(self,channel,found,&queue);
codec=lbl_803D1EE0[M2C_FIELD(packet,s32*,0x10)];
if(((Obj803D1C28 *)self)->f88&&((Obj803D1C28 *)self)->fF4!=-1)codec=((Obj803D1C28 *)self)->fF4;
time=fn_80276C7C((u8*)self+0xd98,(u8*)other+0xa0,packet,&queue,changed,&outTime,codec);
}
M2C_FIELD(state,s64*,0x100)=outTime;
if(!(mask&M2C_FIELD(state,s32*,8)))return 0;
fn_80276F54(self,packet,M2C_FIELD(state,s32*,0x98));
mask=M2C_FIELD(state,s32*,0x98);
enabled=fn_8027E748((s32)self,0x34);
if(!enabled){
if(time<0&&M2C_FIELD(packet,s32*,0x30)!=0&&M2C_FIELD(packet,s8*,0x57)==0){
if(mask){
last=rec+2;
if(!last->v[0])test=0;
else{
a=M2C_FIELD(self,CriTimeBlock76504*,0xdb4);fn_8027F824((s32*)&a,&t0,&rate);
fn_8027F824(&last->v[1],&t1,&rate);
limit=rate*fn_8027E748((s32)self,0x35);
lastTime=t1;first=t0;
if(first<=lastTime)test=1;else test=lastTime+limit<=first;
}
if(test)goto enable;
}
}else{
enable:
fn_8027E608((s32)self,0x34,1);enabled=1;
}
}
if(enabled==1)fn_802775AC(self,packet,time,mask);
base=rec+1;
if(!base->v[0]){
b=M2C_FIELD(self,CriTimeBlock76504*,0xdb4);((s32*)&b)[6]=0;
fn_8027F824((s32*)&b,&n1,&n2);
*(CriTimeBlock76504*)&base->v[1]=b;base->v[9]=n1;base->v[10]=n2;base->v[0]=1;
}
last=rec+2;
latest=rec+4;
c=M2C_FIELD(self,CriTimeBlock76504*,0xdb4);
fn_8027F824((s32*)&c,&n0,&n3);
*(CriTimeBlock76504*)&latest->v[1]=c;latest->v[9]=n0-((Obj803D1C28 *)self)->fDF8;latest->v[10]=n3;latest->v[0]=1;
if(last->v[9]<=latest->v[9]){
*last=*latest;
}
result=fn_802779F8(self,decoder,packet,(s32)input);
logger=lbl_8047726C[0];if(logger){
M2C_FIELD(lbl_804152AC,void**,0xc)=packet+0x18;M2C_FIELD(lbl_804152AC,void**,0x18)=packet+0x30;M2C_FIELD(lbl_804152AC,void**,0x24)=packet+0x68;M2C_FIELD(lbl_804152AC,void**,0x30)=(u8*)self+0xe7c;
M2C_FIELD(*(void**)logger,void(**)(void*,void*),0x24)(logger,lbl_804152AC+4);
}
return result;
}

s64 fn_80276C7C(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s64 *arg5, s32 arg6);
s64 fn_80276C7C(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s64 *arg5, s32 arg6) {
 s64 value, result, offset;
 s32 maximum, delta, previous, extra;
 u32 low,high;
 s32 newCount,oldCount;
 s32 count=M2C_FIELD(arg2,s32*,0x14);
 if(((S80276C7C *)arg0)->f150<0) {
 value=M2C_FIELD(arg3,s64*,0);
 if(value<0)return -1;
 offset=value-((s64)90000000*count)/arg6;
 ((S80276C7C *)arg0)->f150=offset>0?offset:0;
 }
 result=M2C_FIELD(arg3,s64*,0);
 if(result>=0 && memcmp((u8*)arg1+0x10,arg3,4)!=0) {
 result-=((S80276C7C *)arg0)->f150;
 result=result>0?result:0;
 high=M2C_FIELD(arg3,u32*,0);
 low=M2C_FIELD(arg3,u32*,4);
 M2C_FIELD(arg1,u32*,20)=low;
 M2C_FIELD(arg1,u32*,16)=high;
 high=M2C_FIELD(arg3,u32*,8);
 low=M2C_FIELD(arg3,u32*,12);
 M2C_FIELD(arg1,u32*,28)=low;
 M2C_FIELD(arg1,u32*,24)=high;
 M2C_FIELD(arg1,s32*,4)=0;
 M2C_FIELD(arg1,s32*,0)=count;
 if(M2C_FIELD(arg2,s32*,0x18)==3)M2C_FIELD(arg1,s32*,8)=1;
 else M2C_FIELD(arg1,s32*,8)=0;
 *arg5=M2C_FIELD(arg3,s64*,0);
 } else {
 result=M2C_FIELD(arg1,s64*,0x10)-((S80276C7C *)arg0)->f150;
 result=result>0?result:0;
 if(arg4) {
 oldCount=M2C_FIELD(arg1,s32*,4);
 newCount=M2C_FIELD(arg1,s32*,8);
 M2C_FIELD(arg1,s32*,0)=0;
 newCount+=oldCount;
 newCount++;
 M2C_FIELD(arg1,s32*,4)=newCount;
 M2C_FIELD(arg1,s32*,8)=0;
 }
 previous=M2C_FIELD(arg1,s32*,0);
 extra=M2C_FIELD(arg1,s32*,8);
 delta=count-previous;
 maximum=delta;
 if(extra>delta)maximum=extra;
 M2C_FIELD(arg1,s32*,8)=maximum;
 result+=((s64)90000000*(M2C_FIELD(arg1,s32*,4)+delta))/arg6;
 result=result>0?result:0;
 }
 return result;
}
void fn_80276F54();
#pragma global_optimizer on
#define KEEP(T, x) x = (T)(u32)x
#define KEEPP(T, x) x = (T)(u32)x
#define RI ((RingEnt *)((u8 *)ring + o4))
void fn_80276F54(u8 *arg0, u8 *arg1, s32 arg2) {
    typedef struct { s16 a; s16 b; } RingEnt;
    typedef struct { s32 w[11]; } Blk44;
    void fn_8027F824(s32 *, s32 *, s32 *);
    s32 end;
    s32 start;
    RingEnt *ring;
    u8 *mgr;
    u8 *p;
    s32 i;
    s32 ti; s32 o4; RingEnt *e; s32 pa;
    s32 j;
    s32 k;
    s16 v;
    RingEnt *previous;
    s32 t;
    s32 spC;
    s32 sp8;

    ring = (RingEnt *)(arg0 + 0x1268);
    ((Obj803D1C28 *)arg0)->fDB4 = M2C_FIELD(arg1, s32 *, 0x10);
    mgr = M2C_FIELD(arg0, u8 **, 0x2068);
    ((Obj803D1C28 *)arg0)->fDB8 = M2C_FIELD(arg1, s32 *, 0x1C);
    ((Obj803D1C28 *)arg0)->fDBC = M2C_FIELD(arg1, s32 *, 0x20);
    ((Obj803D1C28 *)arg0)->fDC0 = M2C_FIELD(arg1, s32 *, 0x24);
    ((Obj803D1C28 *)arg0)->fDC4 = M2C_FIELD(arg1, s32 *, 0x28);
    ((Obj803D1C28 *)arg0)->fDC8 = M2C_FIELD(arg1, s32 *, 0x2C);
    ((Obj803D1C28 *)arg0)->fDCC = M2C_FIELD(arg1, s32 *, 0x14);
    ((Obj803D1C28 *)arg0)->fDD0 = M2C_FIELD(arg1, s8 *, 0x54);
    ((Obj803D1C28 *)arg0)->fDD2 = 0;
    if (arg2 != 0) {
        for (i = 0; i < 64; i++) {
            ring[i].a = -1;
        }
        ring[0].b = -1;
    } else if ((u32)(M2C_FIELD(arg1, s32 *, 0x18) - 1) <= 1) {
        p = M2C_FIELD(mgr, u8 **, 0xEC);
        if (p != NULL) {
            end = M2C_FIELD(arg1, s32 *, 0x14);
            start = M2C_FIELD(p, s32 *, 0x7C);
            if (end < M2C_FIELD(p, s32 *, 0x7C)) {
                end += 0x400;
            }
            for (i = start + 1; i < end; i++) {
                ring[i % 64].a = -1;
            }
        }
    }
    ti = M2C_FIELD(arg1, s32 *, 0x14) % 64; KEEP(s32, ti);
    o4 = ti * 4; KEEP(s32, o4);
    *(s16 *)((u32)ring + (u32)o4) = ((Obj803D1C28 *)arg0)->fDD0;
    e = RI; KEEPP(RingEnt *, e);
    if (arg2 != 0) {
        e->b = 0;
    } else if (M2C_FIELD(arg1, s32 *, 0x14) == 0 && ring[0].b == -1) {
        ring[0].b = 0;
    } else {
        for (j = 0; j < 64; j++) {
            k = (ti - j + 63) % 64;
            previous=&ring[k];
            pa = previous->a; KEEP(s32, pa);
            if (pa != -1) {
                ((RingEnt *)((s32)ring + o4))->b = pa + previous->b;
                break;
            }
        }
    }
    ((Obj803D1C28 *)arg0)->fDD2 = ((RingEnt *)((s32)ring + o4))->b;
    if (M2C_FIELD(arg1, s32 *, 0x18) == 3 && e->a != 0) {
        p = M2C_FIELD(mgr, u8 **, 0xEC);
        if (p != NULL) {
            { RingEnt *q = &ring[M2C_FIELD(p, s32 *, 0x7C) % 64]; q = (RingEnt *)(u32)q; v = e->a + ((RingEnt *)((s32)ring + o4))->b; q->b = v; }
            M2C_FIELD(M2C_FIELD(mgr, u8 **, 0xEC), s16 *, 0x3A) = v;
            p = M2C_FIELD(mgr, u8 **, 0xEC);
            fn_8027F824((s32 *)(p + 0x1C), &sp8, &spC);
            t = sp8 - ((Obj803D1C28 *)arg0)->fDF8;
            M2C_FIELD(p, s32 *, 0x3C) = t;
            M2C_FIELD(p, s32 *, 0x40) = spC;
            M2C_FIELD(p, s32 *, 0x18) = 1;
            if (((Obj803D1C28 *)arg0)->fE24 <= t) {
                *(Blk44 *)(arg0 + 0xE00) = *(Blk44 *)(p + 0x18);
            }
            p = M2C_FIELD(mgr, u8 **, 0xEC);
            M2C_FIELD(p, s32 *, 0x48) = M2C_FIELD(p, s32 *, 0x40);
            t = ((Obj803D1C28 *)arg0)->fEFC + (M2C_FIELD(p, s32 *, 0x3C) - ((Obj803D1C28 *)arg0)->fED4);
            M2C_FIELD(p, s32 *, 0x44) = t;
            M2C_FIELD(p, s32 *, 0x58) = M2C_FIELD(p, s32 *, 0x3C);
            M2C_FIELD(p, s32 *, 0x5C) = M2C_FIELD(p, s32 *, 0x3C) + ((Obj803D1C28 *)arg0)->fEFC;
            if (((Obj803D1C28 *)arg0)->f1020 < t) {
                ((Obj803D1C28 *)arg0)->f1020 = t;
                ((Obj803D1C28 *)arg0)->f1024 = M2C_FIELD(p, s32 *, 0x48);
            }
        }
    }
}
#undef KEEP
#undef KEEPP
#undef RI

void fn_802775AC(void *arg0, void *arg1, s64 time, s32 flag);
void fn_802775AC(void *arg0, void *arg1, s64 time, s32 flag) {
 void fn_802776D0(s64,s32,s32,s32,void *);
 void fn_802778A8(void *,void *);
 void *sub=(u8*)arg0+0xD98;
 s32 a=M2C_FIELD(arg1,s32*,0x10);
 s32 b=M2C_FIELD(arg1,s32*,0x1C);
 s32 index=M2C_FIELD(arg1,s32*,0x14);
 if(time>=0) {
 fn_802776D0(time,a,b,index,(u8*)sub+0x1C);
 return;
 }
 if(M2C_FIELD(sub,s32*,0x68)==0) {
 if(M2C_FIELD(arg0,s32*,0x2670)==0) {
 M2C_FIELD(sub,s32*,0x1C)=a;
 M2C_FIELD(sub,s32*,0x20)=0;
 M2C_FIELD(sub,s32*,0x24)=0;
 M2C_FIELD(sub,s32*,0x28)=0;
 M2C_FIELD(sub,s32*,0x2C)=0;
 M2C_FIELD(sub,s32*,0x30)=0;
 return;
 }
 return;
 }
 if(flag) {
 s16 v;
 fn_802778A8((u8*)sub+0x6C,(u8*)sub+0x1C);
 v=M2C_FIELD(sub,s16*,0x3A);
 M2C_FIELD(sub,s16*,0x4D2)=v;
 M2C_FIELD((u8*)sub+(index%64)*4,s16*,0x4D2)=v;
 return;
 }
 M2C_FIELD(sub,CriState24*,0x1C)=M2C_FIELD(sub,CriState24*,0x6C);
}

void fn_802776D0(s64 time,s32 index,s32 drop,s32 offset,void *out);
void fn_802776D0(s64 time,s32 index,s32 drop,s32 offset,void *out) {
s64 fn_80286634(s64,s64,s64);
extern const s32 lbl_803D1EE0[];
extern const void *const lbl_803D1C28[];
const s32 *tabBase=(const s32*)(lbl_803D1C28);
const s32 *fpsTab=tabBase+0xf;
s32 rate=lbl_803D1EE0[index];
s32 fps;

s32 ticks;
s32 remain,hours,minutes,seconds;
struct {s32 value;} last;
s32 frames;
s32 tens;
const s32 *table;
fpsTab+=index;
fps=*fpsTab;
ticks=(s32)fn_80286634(time,rate*2,90000000);
frames=ticks>>1;
frames-=offset;
M2C_FIELD(out,s16*,0x1e)=ticks&1;
frames=frames>0?frames:0;
M2C_FIELD(out,s32*,0)=index;
M2C_FIELD(out,s32*,4)=drop;
if(drop) {
if(rate==29970) goto rate30;
if(rate==59940) goto rate60;
goto normal;
rate30: table=tabBase+0x18; goto convert;
rate60: table=tabBase+0x20;
convert:
hours=frames/table[0];
remain=frames%table[0];
tens=remain/table[1];
remain%=table[1];
if(remain<table[2]) {
minutes=0; seconds=remain/table[5]; last.value=remain%table[5];
} else {
remain-=table[2];
minutes=remain/table[3]+1; remain%=table[3];
if(remain<table[4]) {seconds=0;last.value=remain+table[7];}
else {remain-=table[4]; seconds=remain/table[5]+1; last.value=remain%table[5];}
}
minutes+=table[6]*tens;
} else {
normal:
remain=frames/fps;
last.value=frames-remain*fps;
tens=remain/60;
seconds=remain%60;
hours=tens/60;
minutes=tens%60;
}
M2C_FIELD(out,s32*,8)=hours;
M2C_FIELD(out,s32*,12)=minutes;
M2C_FIELD(out,s32*,16)=seconds;
M2C_FIELD(out,s32*,20)=last.value;
}

#pragma push
#pragma opt_propagation off
void fn_802778A8(void *arg0,void *arg1);
void fn_802778A8(void *arg0,void *arg1) {
s32 half,type,hours,minutes,seconds,frames,field,rate,v,w;
hours=((S802778A8 *)arg0)->f8;
minutes=((S802778A8 *)arg0)->fC;
seconds=((S802778A8 *)arg0)->f10;
type=((S802778A8 *)arg0)->f0;
v=M2C_FIELD(arg0,volatile s16*,0x1E);
w=((S802778A8 *)arg0)->f1C;
half=w+v;
rate=lbl_803D1C64[type];
frames=((S802778A8 *)arg0)->f14+((S802778A8 *)arg0)->f18+1;
frames+=half/2;
field=half%2;
seconds+=frames/rate;
frames%=rate;
minutes+=seconds/60;
seconds%=60;
hours+=minutes/60;
minutes%=60;
if(((S802778A8 *)arg0)->f4!=0 && seconds==0 && minutes%10!=0 && (u32)frames<=1) frames=2;
M2C_FIELD(arg1,s32*,0)=type;
M2C_FIELD(arg1,s32*,4)=((S802778A8 *)arg0)->f4;
M2C_FIELD(arg1,s32*,8)=hours;
M2C_FIELD(arg1,s32*,0xC)=minutes;
M2C_FIELD(arg1,s32*,0x10)=seconds;
M2C_FIELD(arg1,s32*,0x14)=frames;
M2C_FIELD(arg1,s16*,0x1E)=field;
}
#pragma pop
s32 fn_802779F8(void *arg0, void *arg1, void *arg2, s32 arg3);
s32 fn_802779F8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_8027E748(s32,s32);
    s32 fn_80272BE8(s32,s32);
    void fn_80277B28(Obj803D1C28 *,s32,s32);
    s32 fn_80277C5C(void *,void *,s32,s32);
    s32 sp14,sp10,spC,sp8;
    s32 value,limit;
    s32 count,id;
    void *state;
    u8 *dst=(u8*)arg0+0x91C;
    state=((Obj803D1C28 *)arg0)->f2068;
    if(M2C_FIELD(dst,s32*,0x10)!=0) return 0;
    if(fn_80257F2C(arg1,&sp14)!=0) return fn_80272BE8((s32)arg0,0xFF000F16);
    fn_80257F8C(arg1,&sp10,&spC,&sp8);
    if(fn_8027E748((s32)arg0,0x3C)==0) M2C_FIELD(state,s32*,0x9C)=0;
    else {
        limit=fn_802707E8((s32)arg0,1);
        value=sp8;
        if(value==-1) { value=sp10; sp8=value; }
        if(value<limit) limit=value;
        M2C_FIELD(state,s32*,0x9C)=limit;
    }
    fn_80277B28(arg0,sp14,arg3);
    count=sp10; id=sp14;
    M2C_FIELD(dst,s32*,0)=M2C_FIELD(arg2,s32*,0);
    M2C_FIELD(dst,s32*,4)=M2C_FIELD(arg2,s32*,4);
    M2C_FIELD(dst,s32*,8)=M2C_FIELD(arg2,s32*,8);
    M2C_FIELD(dst,s32*,12)=M2C_FIELD(arg2,s32*,12);
    M2C_FIELD(dst,s32*,0x14)=M2C_FIELD(arg2,s32*,0x10);
    M2C_FIELD(dst,s32*,0x10)=id;
    M2C_FIELD(dst,s32*,0x20)=count;
    return fn_80277C5C(arg0,dst,id,count);
}

void fn_80277B28(Obj803D1C28 *arg0, s32 arg1, s32 arg2raw);
void fn_80277B28(Obj803D1C28 *arg0, s32 arg1, s32 arg2raw) {
 BufRange *arg2=(BufRange *)arg2raw;
 void *state;
 void *info;
 void *out;
 s32 size;
 s32 requested;
 u8 *dest;
 state=arg0->f2670;
 info=arg0->f2068;
 if(!state) out=0;
 else if(M2C_FIELD(info,s32 *,0x10)>0) out=0;
 else out=(u8 *)state+0xAD0;
 if(out && M2C_FIELD(out,s32 *,0)==0) {
 requested=arg2->size;
 dest=(u8 *)out+0x38;
 size=0x200;
 if(requested<size) size=requested;
 M2C_FIELD(dest,s32 *,0x200)=size;
 fn_8026C190(dest,(void *)arg2->start,size);
 if((u32)arg1==0x3FFFF) {
 M2C_FIELD(out,s32 *,4)=0;
 M2C_FIELD(out,s32 *,8)=0;
 } else {
 M2C_FIELD(out,s32 *,4)=arg1*50;
 M2C_FIELD(out,s32 *,8)=1;
 }
 M2C_FIELD(out,Unk8027E224Sub *,0xC)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDD4);
 M2C_FIELD(out,Unk8027E224Sub *,0x14)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDDC);
 M2C_FIELD(out,Unk8027E224Sub *,0x1C)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDE4);
 M2C_FIELD(out,Unk8027E224Sub *,0x24)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDEC);
 M2C_FIELD(out,Unk8027E224Sub *,0x2C)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDF4);
 M2C_FIELD(out,s32 *,0x34)=arg0->fDFC;
 M2C_FIELD(out,s32 *,0)=1;
 }
}

static inline void SetPlanes_80277C5C(S_SetPlanes_80277C5C_80276504 *out, s32 *cur, s32 w, s32 h) {
    out->fD6 = (w + 31) / 32 * 32;
    out->fD4 = (w / 2 + 31) / 32 * 32;
    out->fD0 = cur[0];
    out->fC8 = out->fD0 + h * ((w + 31) / 32 * 32);
    out->fCC = out->fC8 + (h / 2) * ((w / 2 + 31) / 32 * 32);
    out->fE6 = (w + 31) / 32 * 32;
    out->fE4 = (w / 2 + 31) / 32 * 32;
    out->fE0 = cur[1];
    out->fD8 = out->fE0 + h * ((w + 31) / 32 * 32);
    out->fDC = out->fD8 + (h / 2) * ((w / 2 + 31) / 32 * 32);
}

s32 fn_80277C5C(void *arg0, void *arg1, s32 arg2, s32 arg3);
#define FRAME_SIZE_80277C5C(W, H) (((H * (((W + 31) / 32) * 32)) + (((H / 2) * ((((W / 2) + 31) / 32) * 32)) * 2)) + 32)
s32 fn_80277C5C(void *arg0, void *arg1, s32 arg2, s32 arg3)
{
  typedef struct 
  {
    u8 p0[0x40];
    s32 mode;
    u8 p1[0x2068 - 0x44];
    void *out;
    u8 p2[0x2788 - 0x206C];
    s32 w;
    s32 h;
    s32 base;
    u8 p3[0x279C - 0x2794];
    s32 count;
    s32 buf;
    s32 cur[2];
    s32 bufs[16];
    s32 nbuf;
    u8 p4[8];
    u8 ctx[1];
  } Dec;
  s32 fn_80272BE8(s32, s32);
  void fn_80279650(u8 *, s32 *, s32);
  s32 *dim = arg1;
  struct { void *p; } outs;
  s32 sizeA;
  s32 cA;
  s32 lA;
  s32 yq;
  s32 hq;
  s32 W;
  s32 H;
  s32 oldW;
  s32 oldH;
  s32 rawW;
  s32 rawH;
  s32 count;
  s32 frame;
  u8 *buf;
  s32 W2;
  s32 H2;
  s32 n;
  s32 i;
  s32 total;
  s32 used;
  s32 m;
  void *out;
  u8 *ctx;
  Dec *self;
  self = arg0;
  ctx = ((u8 *) arg0) + 0x27f8;
  rawW = dim[0];
  rawH = dim[1];
  oldW = ((self->w + 15) / 16) * 16;
  oldH = ((self->h + 15) / 16) * 16;
  cA = (((oldH / 2) * ((((oldW / 2) + 31) / 32) * 32)) * 2); cA = (s32)(u32)cA;
  yq = (oldW + 31) / 32; yq = *(s32 *)&yq;
  W = ((rawW + 15) / 16) * 16;
  hq = (rawH + 15) / 16; hq = (s32)(u32)hq;
  H = hq * 16;
  lA = (oldH * (yq * 32)); lA = (s32)(u32)lA; sizeA = (lA + cA) + 32;
  /* the `x = (s32)(u32)x` / `*(s32 *)&x` self-assignments pin evaluation order and register numbering; W2/H2 are copies of
     W/H assigned in both branches below */
  frame = FRAME_SIZE_80277C5C(W, H);
  count = self->count;
  outs.p = self->out;
  if ((FRAME_SIZE_80277C5C(W, H) * 2) > (sizeA * 2))
  {
    return fn_80272BE8((s32) self, 0xFF000F17);
  }
  buf = (u8 *) self->buf;
  if (self->buf == 0)
  {
    n = count;
    W2 = W; H2 = H;
  }
  else
  {
    total = count * sizeA;
    for (n = 1, used = frame; n <= 16; n++, used += frame)
    {
      if (used > total)
      {
        n--;
        break;
      }
    }

    if (n < count)
    {
      return fn_80272BE8((s32) self, 0xFF000F17);
    }
    W2 = W; H2 = H;
    self->cur[0] = self->base;
    self->cur[1] = self->base + frame;
    for (i = 0; i < n; i++)
    {
      self->bufs[i] = (s32) (buf + (i * frame));
    }

  }
  SetPlanes_80277C5C(outs.p, self->cur, W2, H2);
  if (self->mode == 3)
  {
    m = (n < 14) ? n : 14;
    self->nbuf = m + 2;
    fn_80279650(ctx, self->cur, 2);
    fn_80279650(ctx + 0x220, self->bufs, m);
  }
  else
  {
    m = 16;
    if (n < 16)
    {
      m = n;
    }
    self->nbuf = m;
    fn_80279650(ctx, self->bufs, m);
  }
  return 0;
}
#undef FRAME_SIZE_80277C5C

s32 fn_80278088(void *arg0, s32 *arg1) {
    s32 fn_80282314(void *, s32 *);
    s32 fn_80278488(Obj803D1C28 *arg0, s32 arg1, s32 *arg2);
    s32 fn_80278554(Obj803D1C28 *arg0, s32 arg1);
    void fn_802783C8(Obj803D1C28 *arg0, void *arg1, s32 arg2);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415384[];
    extern const char lbl_803D1CC8[];
    s32 result;
    s32 done;
    s32 ok;
    void *obj;
    s32 kind;
    void *state;
    u8 *sub;
    CriTimeRecord76504 *rec;
    s32 *tm;
    s32 *busy;

    state = ((Obj803D1C28 *)arg0)->f2068;
    sub = (u8 *)state + 0x14;
    if (fn_8027E748((s32)arg0, 0x2F) == 1) {
        return 1;
    }
    result = fn_80282314(arg0, &done);
    if (done != 0) {
        return result;
    }
    if (fn_8027E748((s32)arg0, 0x27) == 1) {
        return 0;
    }
    if (M2C_FIELD(sub, s8 *, 0x58) != 0) {
        return M2C_FIELD(state, s32 *, 0xF4);
    }
    kind = M2C_FIELD(sub, s32 *, 0x18);
    rec = (CriTimeRecord76504 *)((u8 *)arg0 + 0xDD4);
    rec++; rec++; rec++;
    tm = rec->v;
    rec++; rec++;
    busy = (s32 *)rec;
    if (IsTimeUp_80278088(arg0, busy, tm)) {
        obj = lbl_8047726C[0];
        if (obj) {
            M2C_FIELD(lbl_80415384, void **, 0xC) = arg0;
            M2C_FIELD(lbl_80415384, const char **, 0x18) = lbl_803D1CC8;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    if (IsChannelFree_80278088(arg0, kind)) {
        obj = lbl_8047726C[0];
        if (obj) {
            M2C_FIELD(lbl_80415384, void **, 0xC) = arg0;
            M2C_FIELD(lbl_80415384, const char **, 0x18) = lbl_803D1CC8 + 0x11;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    if (fn_80278488(arg0, kind, arg1) != 0) {
        obj = lbl_8047726C[0];
        if (obj) {
            M2C_FIELD(lbl_80415384, void **, 0xC) = arg0;
            M2C_FIELD(lbl_80415384, const char **, 0x18) = lbl_803D1CC8 + 0x17;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    ok = 0;
    switch (M2C_FIELD(((Obj803D1C28 *)arg0)->f2068, s32 *, 4)) {
    case 2:
        if ((u32)(kind - 2) <= 1) ok = 1;
        break;
    case 3:
        if (kind == 3) ok = 1;
        break;
    }
    if (ok) {
        obj = lbl_8047726C[0];
        if (obj) {
            M2C_FIELD(lbl_80415384, void **, 0xC) = arg0;
            M2C_FIELD(lbl_80415384, const char **, 0x18) = lbl_803D1CC8 + 0x1F;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    if (fn_80278554(arg0, kind) != 0) {
        obj = lbl_8047726C[0];
        if (obj) {
            M2C_FIELD(lbl_80415384, void **, 0xC) = arg0;
            M2C_FIELD(lbl_80415384, const char **, 0x18) = lbl_803D1CC8 + 0x26;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    result = 0;
end:
    fn_802783C8(arg0, sub, result);
    return result;
}

#pragma push
void fn_802783C8(Obj803D1C28 *arg0, void *arg1, s32 arg2);
void fn_802783C8(Obj803D1C28 *arg0, void *arg1, s32 arg2) {
    s32 fn_8027E748(s32, s32);
    void *state;
    s32 enabled;
    void *handle;
    s32 mode;
    s32 spC;
    s32 sp8;

    state = arg0->f2068;
    enabled = M2C_FIELD(state, s32 *, 0x98);
    handle = M2C_FIELD(state, void **, 0);
    mode = M2C_FIELD(state, s32 *, 4);
    if (enabled != 0) {
        fn_80258054(handle, &spC, &sp8);
        if (spC == 1) {
            mode = 5;
        } else {
            if (arg0->fEB0 == 0 && fn_8027E748((s32) arg0, 0x49) == 1) {
                sp8 = 1;
            }
            if (sp8 == 1) {
                mode = 2;
            }
        }
    }
    if (arg2 == 1 && (u32) (M2C_FIELD(arg1, s32 *, 0x18) - 1) <= 1) {
        mode = 2;
    }
    M2C_FIELD(state, s32 *, 4) = mode;
}

s32 fn_80278488(Obj803D1C28 *arg0, s32 arg1, s32 *arg2);
s32 fn_80278488(Obj803D1C28 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8027E748(s32, s32);
    s32 fn_802574C8(s32, s32, s32);
    s32 fn_802577A4(s32, s32, s32);
    s32 ret;

    if (fn_8027E748((s32)arg0, 7) != 0) {
        return 0;
    }
    if (arg1 == 3) {
        ret = fn_802574C8(arg2[0], arg2[1], arg0->f924 * arg0->f928);
        if (ret != 0) {
            arg0->f970++;
        }
    } else if (arg1 == 2) {
        ret = fn_802577A4(arg2[0], arg2[1], arg0->f924 * arg0->f928);
        if (ret != 0) {
            arg0->f974++;
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 fn_80278554(Obj803D1C28 *arg0, s32 arg1);
s32 fn_80278554(Obj803D1C28 *arg0, s32 arg1) {
    void fn_8027ECEC(void *, s32);
    s32 fn_8027ED88(void *, s32);
    s32 fn_8027F368(void *, s32 *, s32 *);
    void fn_802802F8(void *, s32 *, s32 *);
    s32 fn_80286470(s32, s32, s32, s32);
    s32 var_r30;
    s32 temp_r29;
    void *temp_r31;
    void *sub;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 (*callback)(void *, s32, s32, s32);

    sub = (u8 *) arg0 + 0xD98;
    temp_r31 = arg0->f2068;
    if (M2C_FIELD(sub, s32 *, 0x118) == 0) {
        var_r30 = 0;
    } else {
        var_r30 = M2C_FIELD(sub, s32 *, 0x164) + (M2C_FIELD(sub, s32 *, 0xE4) - M2C_FIELD(sub, s32 *, 0x13C));
    }
    callback = M2C_FIELD(sub, s32 (**)(void *, s32, s32, s32), 0x18);
    temp_r29 = M2C_FIELD(sub, s32 *, 0xE8);
    if (callback != NULL) {
        return callback(arg0, arg1, var_r30, temp_r29);
    }
    if (arg1 == 1) {
        fn_8027ECEC(sub, var_r30);
    }
    if ((u32) (arg1 - 1) <= 1U) {
        var_r30 = fn_8027ED88(sub, var_r30);
    }
    fn_802802F8(arg0, &spC, &sp8);
    if (spC <= sp8 && M2C_FIELD(temp_r31, s32 *, 0xC) >= arg0->fAB4) {
        return 0;
    }
    fn_8027F368(arg0, &sp14, &sp10);
    if (sp14 < 0) {
        return 0;
    }
    if (fn_80286470(sp14, sp10, var_r30 - (temp_r29 * arg0->fAC4) / arg0->fAC8, temp_r29) != 0) {
        return 0;
    }
    M2C_FIELD(temp_r31, s32 *, 0xC) = M2C_FIELD(temp_r31, s32 *, 0xC) + 1;
    return 1;
}

#pragma opt_propagation off

s32 fn_802786A8(Obj803D1C28 *arg0, s32 arg1) {
    s32 fn_80243920(void *, s32, s32);
    void fn_80257DA4(s32, s32);
    void fn_802708D4(void *, s32, s32);
    s32 fn_80272BE8(s32, s32);
    void fn_8027C910(void *, s32, s32);
    struct Copy44 { s32 w[11]; };
    struct Copy44 *dst;
    struct Copy44 *src;
    struct Copy44 *rec = (struct Copy44 *)((u8 *)arg0 + 0xDD4);
    s32 *state = M2C_FIELD(arg0, s32 **, 0x2068);
    s32 prev = *state;
    s32 t0;
    s32 t1;
    s32 err;
    s32 delta;

    src = rec + 3;
    dst = rec + 4;
    if (src->w[9] < arg0->fED4) {
        dst->w[0] = src->w[0];
        dst->w[1] = src->w[1];
        dst->w[2] = src->w[2];
        dst->w[3] = src->w[3];
        dst->w[4] = src->w[4];
        dst->w[5] = src->w[5];
        dst->w[6] = src->w[6];
        dst->w[7] = src->w[7];
        dst->w[8] = src->w[8];
        dst->w[9] = src->w[9];
        dst->w[10] = src->w[10];
    }
    t0 = fn_80243920((void *)arg1, 0, 1);
    t1 = ((s32 (*)(s32, s32))fn_80257DA4)(prev, arg1);
    delta = fn_80243920((void *)arg1, 0, 1) - t0;
    switch (t1) {
    case 0:
        err = 0;
        break;
    case -2:
        if (delta > 0) {
            err = 0;
        } else {
            err = fn_80272BE8((s32)arg0, -2);
        }
        break;
    case -3:
        if (delta > 0) {
            err = 0;
        } else {
            err = fn_80272BE8((s32)arg0, -3);
        }
        break;
    default:
        err = fn_80272BE8((s32)arg0, 0xFF000F07);
        break;
    }
    fn_802708D4(arg0, arg0->f2070, delta);
    arg0->f9B8 += delta;
    if (delta > 0) {
        arg0->f50 = 1;
    }
    if (err != 0) {
        return err;
    }
    if (M2C_FIELD(state, s8 *, 0x6C) == 0) {
        M2C_FIELD(state, s32 *, 0xF4) = 1;
    }
    fn_8027C910(arg0, 1, M2C_FIELD(state, s32 *, 0x2C));
    return 0;
}

s32 fn_80278874(void *arg0, s32 arg1) {
M2C_UNK memcpy(void*,const void*,u32);
s32 fn_80278CE0(Obj803D1C28 *,void*,void*,void**);
void fn_80279034(Obj803D1C28 *,void*,s32*,s32*);
void fn_802790B4(u8*);
void fn_8027A780(s32*);void fn_8027A794(s32*);void fn_8027A7A8(s32*);
void fn_8027C8E0(void*,s32,s32);
u64 fn_8028111C(void*);
void fn_80281310(void*,s64);
extern void *lbl_8047726C[];

    CriDecodeWork78874 work;
    void *sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r23_2;

    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r4;
    void *out;
    s32 used;
    s32 var_r3;
    u64 temp_r30;
    void *temp_r28;
    s32 temp_r27;
    u64 temp_ret_2;
    void *temp_r23;
    void *temp_r26;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r6;

    temp_r28 = ((Obj803D1C28 *)arg0)->f2068;
    temp_r26 = (u8*)temp_r28 + 0x14;
    temp_r27 = M2C_FIELD(temp_r28,s32*,0x0);
    if (fn_80278CE0(arg0,temp_r26, work.header, &sp14) != 0) {
        return 0;
    }
    fn_80279034(arg0, temp_r28, &spC, &sp8);
    temp_r23 = M2C_FIELD(sp14,void**,0x60);
    memcpy(M2C_FIELD(temp_r23,void**,0x0), M2C_FIELD(arg0,void**,0x3904), ((Obj803D1C28 *)arg0)->f3908);
    M2C_FIELD(temp_r23,s32*,0x4) = (s32) ((Obj803D1C28 *)arg0)->f3908;
    fn_802790B4(arg0);
    temp_r30 = fn_8028111C(arg0);
    temp_r23_2 = fn_80243920((void*)arg1, 0, 1);
    if (lbl_8047726C[0] != NULL) {
        M2C_FIELD(lbl_804151D8,s32*,0xC) = (s32)(temp_r27);
        M2C_FIELD(lbl_804151D8,s32*,0x18) = (s32)((u8*)temp_r26+0x18);
        M2C_FIELD(lbl_804151D8,s32*,0x24) = (s32)((void *) ((u8*)temp_r26 + 0x30));
        M2C_FIELD(lbl_804151D8,s32*,0x30) = (s32)((void *) ((u8*)temp_r26 + 0x68));
        temp_r5 = M2C_FIELD(lbl_8047726C[0],void**,0);
        M2C_FIELD(temp_r5,void (**)(void*,void*),0x24)(lbl_8047726C[0],lbl_804151D8+4);
    }
    temp_r31 = fn_80257C74((u8*)temp_r27, arg1, work.header);
    sp10 = fn_80243920((void*)arg1, 0, 1) - temp_r23_2;
    if (lbl_8047726C[0] != NULL) {
        M2C_FIELD(lbl_804151D8,s32*,0x74) = (s32)(&sp10);
        M2C_FIELD(lbl_804151D8,s32*,0x80) = (s32)(&work.used);
        M2C_FIELD(lbl_804151D8,s32*,0x8C) = (s32)(&work.count);
        M2C_FIELD(lbl_804151D8,s32*,0x98) = (s32)(&work.type);
        temp_r5_2 = M2C_FIELD(lbl_8047726C[0],void**,0);
        M2C_FIELD(temp_r5_2,void (**)(void*,void*),0x24)(lbl_8047726C[0],lbl_804151D8+0x6C);
    }
    temp_ret_2 = fn_8028111C(arg0);
    fn_80281310((u8*)arg0 + (M2C_FIELD(temp_r26,s32*,0x18) << 5) + 0x26A0, temp_ret_2-temp_r30);
    ((Obj803D1C28 *)arg0)->fA14 = (s32) (((Obj803D1C28 *)arg0)->fA14 + work.used);
    ((Obj803D1C28 *)arg0)->fA18 = (s32) (((Obj803D1C28 *)arg0)->fA18 + work.count);
    used=sp10;
    switch (temp_r31) {                             /* irregular */
    case 0:
        temp_r23_2 = 0;
        break;
    case -2:
        if (used > 0) {
            temp_r23_2 = 0;
        } else {
            temp_r23_2 = fn_80272BE8((s32)arg0, -2);
        }
        break;
    case -3:
        if (used > 0) {
            temp_r23_2 = 0;
        } else {
            temp_r23_2 = fn_80272BE8((s32)arg0, -3);
        }
        break;
    default:
        temp_r23_2 = fn_80272BE8((s32)arg0, 0xFF000F06);
        break;
    }
    arg1=sp10;
    fn_802708D4(arg0, ((Obj803D1C28 *)arg0)->f2070, arg1);
    ((Obj803D1C28 *)arg0)->f9B8 += arg1;
    if (arg1 > 0) {
        ((Obj803D1C28 *)arg0)->f50 = 1;
    }
    if (temp_r23_2 != 0) {
        fn_8027A780(sp14);
        return temp_r23_2;
    }
    if (sp10 > 0) {
        out=sp14;
        M2C_FIELD(out,CriWordPair78874*,0x18) = M2C_FIELD(arg0,CriWordPair78874*,0xE58);
        M2C_FIELD(out,CriWordPair78874*,0x20) = M2C_FIELD(arg0,CriWordPair78874*,0xE60);
        M2C_FIELD(out,CriWordPair78874*,0x28) = M2C_FIELD(arg0,CriWordPair78874*,0xE68);
        M2C_FIELD(out,CriWordPair78874*,0x30) = M2C_FIELD(arg0,CriWordPair78874*,0xE70);
        temp_r4 = ((Obj803D1C28 *)arg0)->fE7C;
        M2C_FIELD(out,s32*,0x38) = (s32) ((Obj803D1C28 *)arg0)->fE78;
        M2C_FIELD(out,s32*,0x3C) = temp_r4;
        temp_r0 = ((Obj803D1C28 *)arg0)->fE80;
        M2C_FIELD(out,s32*,0x40) = temp_r0;
        M2C_FIELD(out,s32*,0x48) = temp_r0;
        temp_r3 = ((Obj803D1C28 *)arg0)->fEFC + (temp_r4 - ((Obj803D1C28 *)arg0)->fED4);
        M2C_FIELD(out,s32*,0x44) = temp_r3;
        M2C_FIELD(out,s32*,0x58) = temp_r4;
        M2C_FIELD(out,s32*,0x5C) = (s32) (temp_r4 + ((Obj803D1C28 *)arg0)->fEFC);
        if ((s32) ((Obj803D1C28 *)arg0)->f1020 < temp_r3) {
            ((Obj803D1C28 *)arg0)->f1020 = temp_r3;
            ((Obj803D1C28 *)arg0)->f1024 = (s32) M2C_FIELD(out,s32*,0x48);
        }
        M2C_FIELD(sp14,s32*,0x54) = (s32) M2C_FIELD(temp_r28,s32*,0x10);
        M2C_FIELD(sp14,s32*,0x4C) = (s32) (M2C_FIELD(temp_r28,s32*,0xFC) + (work.used + spC));
        M2C_FIELD(sp14,s32*,0x50) = (s32) (work.count + sp8);
        M2C_FIELD(sp14,s16*,0x100) = work.type;
        if ((void *) M2C_FIELD(temp_r28,s32*,0xF0) == NULL) {
            var_r3 = 5;
            if ((s32) M2C_FIELD(temp_r28,s32*,0x4) == 2) {
                var_r3 = 3;
            }
            M2C_FIELD(temp_r28,s32*,0x4) = var_r3;
        }
        if (((s32) M2C_FIELD(temp_r26,s32*,0x38) != 3) && ((void *) M2C_FIELD(temp_r28,s32*,0xF0) == NULL)) {
            M2C_FIELD(temp_r28,void**,0xF0) = sp14;
        } else {
            M2C_FIELD(temp_r28,void**,0xF0) = NULL;
        }
        M2C_FIELD(temp_r28,s32*,0xF4) = 0;
        M2C_FIELD(temp_r28,s32*,0xF8) = 0;
        if ((void *) M2C_FIELD(temp_r28,s32*,0xF0) == NULL) {
            if (((s32) ((Obj803D1C28 *)arg0)->f40 == 3) && ((u32) (M2C_FIELD(temp_r26,s32*,0x18) - 1) <= 1U)) {
                fn_8027A7A8(sp14);
            } else {
                fn_8027A794(sp14);
            }
            fn_8025A174((void*)temp_r27, (s32*)((u8*)arg0 + 0x968), (s32*)((u8*)arg0 + 0x96C));
            M2C_FIELD(temp_r28,s32*,0xC) = 0;
        }
        fn_8027C8E0(arg0, 1, M2C_FIELD(temp_r26,s32*,0x18));
        ((Obj803D1C28 *)arg0)->f50 = 1;
    } else if ((void *) M2C_FIELD(temp_r28,s32*,0xF0) == NULL) {
        fn_8027A780(sp14);
    }
    return 0;
}

s32 fn_80278CE0(Obj803D1C28 *arg0, void *arg1, void *arg2, void **arg3);
s32 fn_80278CE0(Obj803D1C28 *arg0, void *arg1, void *arg2, void **arg3) {
 typedef struct { u32 w[4]; } Q16;
 void *fn_8027A6F0(Obj803D1C28 *);
 void fn_8027A7BC(s32 *);
 extern void *lbl_8047726C[];
 extern u8 lbl_8041545C[];
 void *s=arg0->f2068;
 s32 w,h;
 s32 chroma,base,halfsize,stride,size,halfw,ah;
 s32 p2;
 s32 p1;
 if(M2C_FIELD(s,void**,0xf0)) {
  *arg3=M2C_FIELD(s,void**,0xf0);
 } else {
  *arg3=fn_8027A6F0(arg0);
  if(!*arg3) {
   arg0->f98C=1;
   if(lbl_8047726C[0]) {
    M2C_FIELD(lbl_8041545C,void**,0xc)=arg0;
    M2C_FIELD(M2C_FIELD(lbl_8047726C[0],void**,0),void(**)(void*,void*),0x24)(lbl_8047726C[0],lbl_8041545C+4);
   }
   return -1;
  }
 }
 M2C_FIELD(*arg3,u16*,0xc)=M2C_FIELD(arg1,s32*,0);
 M2C_FIELD(*arg3,u16*,0xe)=M2C_FIELD(arg1,s32*,4);
 M2C_FIELD(*arg3,u16*,0x10)=M2C_FIELD(arg1,s32*,8);
 M2C_FIELD(*arg3,u16*,0x12)=M2C_FIELD(arg1,s32*,0xc);
 M2C_FIELD(*arg3,s32*,0x14)=M2C_FIELD(arg1,s32*,0x18);
 *(CriWords128*)((u8*)*arg3+0x68)=*(CriWords128*)arg1;
 {
  u32 e8v=M2C_FIELD(s,s32*,0x100);
  u32 *dp=(u32*)*arg3;
  u32 ecv=M2C_FIELD(s,s32*,0x104);
  dp[0xec/4]=ecv;
  dp[0xe8/4]=e8v;
 }
 M2C_FIELD(*arg3,s32*,0xf0)=M2C_FIELD(arg1,s32*,0x34);
 M2C_FIELD(*arg3,s32*,0xf4)=M2C_FIELD(arg1,s32*,0x30);
 M2C_FIELD(*arg3,s32*,0xf8)=M2C_FIELD(arg1,s32*,0x68);
 M2C_FIELD(*arg3,s32*,0xfc)=((s8)M2C_FIELD(arg1,u8*,0x5f)-1)==0;
 if(arg0->f88 && arg0->fF8 && arg0->f114==1) M2C_FIELD(*arg3,s32*,0xfc)=1;
 if(arg0->f40==3) {
  if((u32)(M2C_FIELD(arg1,s32*,0x18)-1)<=1U && !M2C_FIELD(s,void**,0xf0)) {
   if(M2C_FIELD(s,void**,0xe8)) fn_8027A7BC((s32*)M2C_FIELD(s,void**,0xe8));
   M2C_FIELD(s,void**,0xe8)=M2C_FIELD(s,void**,0xec);
   M2C_FIELD(s,void**,0xec)=*arg3;
  }
  p1=M2C_FIELD(s,s32*,0xec);
  w=M2C_FIELD(arg1,s32*,0);
  h=M2C_FIELD(arg1,s32*,4);
  p2=M2C_FIELD(s,s32*,0xe8);
  if(!p1) p1=(s32)*arg3;
  if(!p2) p2=p1;
  stride=(((w+0xf)/16)*16+0x1f)/32*32;
  M2C_FIELD(arg2,s16*,0xe)=stride;
  halfw=((((w+0xf)/16)*16)/2+0x1f)/32*32;
  M2C_FIELD(arg2,s16*,0xc)=halfw;
  ah=((h+0xf)/16)*16;
  base=M2C_FIELD(p2,s32*,8);
  size=ah*stride;
  M2C_FIELD(arg2,s32*,8)=base;
  M2C_FIELD(arg2,s16*,0x1c)=halfw;
  M2C_FIELD(arg2,s16*,0x1e)=stride;
  M2C_FIELD(arg2,s32*,0)= (chroma=base+size);
  halfsize=(ah/2)*halfw;
  M2C_FIELD(arg2,s32*,4)=chroma+halfsize;
  base=M2C_FIELD(p1,s32*,8);
  M2C_FIELD(arg2,s32*,0x18)=base;
  M2C_FIELD(arg2,s32*,0x10)= (chroma=base+size);
  M2C_FIELD(arg2,s32*,0x14)=chroma+halfsize;
 } else {
  Q16 *tbl;
  if((u32)(M2C_FIELD(arg1,s32*,0x18)-1)<=1U) {
   M2C_FIELD(s,s32*,0xc0)^=1;
   M2C_FIELD(s,s32*,0xc4)^=1;
   M2C_FIELD(s,void**,0xec)=*arg3;
  }
  tbl=(Q16*)((u8*)s+0xc8);
  ((Q16*)arg2)[0]=tbl[M2C_FIELD(s,s32*,0xc0)];
  ((Q16*)arg2)[1]=tbl[M2C_FIELD(s,s32*,0xc4)];
 }
 M2C_FIELD(arg2,s32*,0x30)=M2C_FIELD(*arg3,s32*,8);
 M2C_FIELD(arg2,void**,0x34)=(u8*)*arg3+0x68;
 M2C_FIELD(arg2,s32*,0x38)=0;
 M2C_FIELD(arg2,s32*,0x3c)=0;
 M2C_FIELD(arg2,s16*,0x40)=0;
 arg0->f98C=0;
 return 0;
}

#pragma opt_propagation reset

void fn_80279034(Obj803D1C28 *arg0, void *arg1, s32 *arg2, s32 *arg3);
void fn_80279034(Obj803D1C28 *arg0, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r0;
    s32 var_r7;
    s32 var_r8;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4;

    var_r7 = 0;
    var_r8 = 0;
    if ((s32) arg0->f40 == 3) {
        temp_r0 = M2C_FIELD(arg1, s32 *, 0x2C);
        switch (temp_r0) {                          /* irregular */
        case 2:
            temp_r3 = M2C_FIELD(arg1, void **, 0xE8);
            if (temp_r3 != NULL) {
                var_r7 = M2C_FIELD(temp_r3, s32 *, 0x4C);
                var_r8 = M2C_FIELD(temp_r3, s32 *, 0x50);
            }
            break;
        case 3:
            temp_r3_2 = M2C_FIELD(arg1, void **, 0xE8);
            if (temp_r3_2 != NULL) {
                var_r7 = M2C_FIELD(temp_r3_2, s32 *, 0x4C);
                var_r8 = M2C_FIELD(temp_r3_2, s32 *, 0x50);
            }
            temp_r4 = M2C_FIELD(arg1, void **, 0xEC);
            if (temp_r4 != NULL) {
                var_r7 += M2C_FIELD(temp_r4, s32 *, 0x4C);
                var_r8 += M2C_FIELD(temp_r4, s32 *, 0x50);
            }
            break;
        }
    }
    *arg2 = var_r7;
    *arg3 = var_r8;
}

void fn_802790B4(u8 *arg0);
void fn_802790B4(u8 *arg0) {
typedef struct { s32 v[8]; } Blk20;
typedef struct { s32 w[11]; } Rec2C;
void fn_8027F824(s32 *, s32 *, s32 *);
Rec2C *base;
Rec2C *dst;
Rec2C *rec = (Rec2C *)(arg0 + 0xDA8);
Blk20 tmp;
s32 t, n;
s32 flag;
Rec2C *src;
base = rec + 1;
src = rec + 4;
dst = rec + 6;
if (dst->w[0] == 0) {
flag = 0;
tmp = *(Blk20 *)&src->w[1];
switch (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2068), s32 *, 4)) {
case 2: flag = 1; break;
case 3: flag = 1; break;
}
if (flag == 0 && ((Obj803D1C28 *)arg0)->fA2C != 0) tmp.v[6] = 0;
fn_8027F824(tmp.v, &t, &n);
*(Blk20 *)&dst->w[1] = tmp;
dst->w[9] = t - base->w[9];
dst->w[10] = n;
dst->w[0] = 1;
}
}

s32 fn_802791F0(s32 arg0,s32 arg1,s32 arg2) {
 s32 info[7]; s32 found;
 s32 n; u8 *p,*q; s32 length; u8 *second; s32 nonzero, i; u32 hit;
 if(fn_80270350((s32)arg0,((Obj803D1C28 *)arg0)->f2070,(s32)info)) return 0;
 if(info[1]==0) return 0;
 hit=fn_80275B40(info,arg2,&found);
 if(hit==0) {n=info[1]+info[3]-3;arg2=n>0?n:0;}
 else if((u32)info[0]<=hit && hit<(u32)info[0]+info[1]) arg2=hit-info[0];
 else if((u32)info[2]<=hit && hit<(u32)info[2]+info[3]) arg2=info[1]+(hit-info[2]);
 else arg2=0;
 fn_802704A8((s32)arg0,((Obj803D1C28 *)arg0)->f2070,arg2);
 p=(u8*)info[0];length=info[1];second=(u8*)info[2];nonzero=0;
 for(i=0;i<(arg2<3?arg2:3);p++,i++) {
 q=i<length?p:second+(i-length);
 if((s8)*q!=0) {nonzero=1;break;}
 }
 if(nonzero) ((Obj803D1C28 *)arg0)->f9C0=((s64)M2C_FIELD(arg0,u32*,0x9c4)|((s64)M2C_FIELD(arg0,u32*,0x9c0)<<32))+arg2;
 ((Obj803D1C28 *)arg0)->f9B8=((s64)M2C_FIELD(arg0,u32*,0x9bc)|((s64)M2C_FIELD(arg0,u32*,0x9b8)<<32))+arg2;
 return arg2;
}

s32 fn_8027939C(s32 arg0) {
s32 fn_8027E748(s32, s32);
s32 fn_802794C8(s32, s32 *);
s32 fn_80272BE8(M2C_UNK, M2C_UNK);
M2C_UNK fn_8025A188();
s32 fn_8027CDE8();
void fn_8027A054(s32);
void fn_80279728(void *, u32);
s32 *slot;
s32 h;
s32 ret;
if (fn_8027E748(arg0, 5) == 0) return 0;
slot = (s32 *)(arg0 + 0x2450);
M2C_FIELD(arg0, s32 **, 0x2068) = slot;
ret = fn_802794C8(arg0, slot);
if (ret != 0) return ret;
h = fn_80259F3C();
if (h == 0) return fn_80272BE8(0, 0xFF000F0A);
if (fn_80257B40(h, fn_80279728, arg0) != 0) {
fn_8025A188(h);
return fn_80272BE8(0, 0xFF000F0B);
}
fn_8025A244(h, 1, fn_8027E748(arg0, 0));
fn_8025A244(h, 2, fn_8027E748(arg0, 1));
fn_8025A244(h, 6, ((Obj803D1C28 *)arg0)->f40);
*slot = h;
if (fn_8027CDE8() != 0) fn_8027A054(arg0);
return 0;
}

s32 fn_802794C8(s32 arg0,s32 *arg1);
s32 fn_802794C8(s32 arg0,s32 *arg1) {
 s32 fn_80279DD0(void *); void fn_80279650(u8 *,s32 *,s32); void fn_80286564(void *,s32,u32); void fn_8027A1A0(void *);
 s32 result=fn_80279DD0((void*)arg0); s32 i; u8 *p;
 if(result) return result;
M2C_FIELD(arg1,s32*,0)=0;
((Obj803D1C28 *)arg0)->f27F4=0;
M2C_FIELD(arg1,s32*,4)=5;
M2C_FIELD(arg1,s32*,8)=192;
M2C_FIELD(arg1,s32*,196)=1;
M2C_FIELD(arg1,s32*,192)=0;
((Obj803D1C28 *)arg0)->f27F0=0;
M2C_FIELD(arg1,s32*,232)=0;
M2C_FIELD(arg1,s32*,236)=0;
M2C_FIELD(arg1,s32*,240)=0;
M2C_FIELD(arg1,s32*,244)=0;
M2C_FIELD(arg1,s32*,248)=0;
M2C_FIELD(arg1,s32*,252)=0;
fn_80279650((u8*)arg0+0x27f8,(s32*)((u8*)arg0+0x27ac),16);
M2C_FIELD(arg1,s32*,12)=0; M2C_FIELD(arg1,s32*,16)=0;
fn_80286564((u8*)arg1+20,-1,32);
M2C_FIELD(arg1,s32*,148)=-1;
M2C_FIELD(arg1,s32*,152)=0;
M2C_FIELD(arg1,s32*,156)=2147483647;
M2C_FIELD(arg1,s32*,160)=0;
M2C_FIELD(arg1,s32*,164)=0;
M2C_FIELD(arg1,s32*,168)=0;
M2C_FIELD(arg1,s32*,180)=-1;
M2C_FIELD(arg1,s32*,176)=-1;
M2C_FIELD(arg1,s32*,184)=0;
M2C_FIELD(arg1,s32*,188)=-1;
fn_8027A1A0((u8*)arg0+0x38f8); p=(u8*)arg0+0x390c;
for(i=0;i<16;i++) M2C_FIELD(arg0, u8**,0x2858+i*0x110)=p+i*8;
M2C_FIELD(arg1,s32*,0x104)=-1; M2C_FIELD(arg1,s32*,0x100)=-1;
return 0;
}

void fn_80279650(u8 *p, s32 *arg1, s32 arg2);
void fn_80279650(u8 *p, s32 *arg1, s32 arg2) {
 void fn_8027ECB0(void *, s32);
 void fn_80286564(void *, s32, u32);
 s32 *src = arg1;
 s32 i;
 for (i = 0; i < arg2; i++) {
  ((S80279650 *)p)->f0 = 0;
  ((S80279650 *)p)->f4 = 0;
  ((S80279650 *)p)->fC = 0;
  ((S80279650 *)p)->fE = 0;
  ((S80279650 *)p)->f10 = 0;
  ((S80279650 *)p)->f12 = 0;
  ((S80279650 *)p)->f14 = 5;
  fn_8027ECB0(p + 0x18, 0);
  ((S80279650 *)p)->f8 = *src;
  ((S80279650 *)p)->f44 = 0;
  ((S80279650 *)p)->f48 = 1;
  ((S80279650 *)p)->f4C = 0;
  ((S80279650 *)p)->f50 = 0;
  ((S80279650 *)p)->f54 = 0;
  ((S80279650 *)p)->f58 = 0;
  ((S80279650 *)p)->f5C = 0;
  ((S80279650 *)p)->f64 = -1;
  fn_80286564(p + 0x68, -1, 0x20);
  ((S80279650 *)p)->fEC = -1;
  ((S80279650 *)p)->fE8 = -1;
  ((S80279650 *)p)->fF0 = 0;
  ((S80279650 *)p)->fF4 = 0;
  ((S80279650 *)p)->fF8 = 0;
  ((S80279650 *)p)->fFC = 0;
  ((S80279650 *)p)->f100 = 0;
  src++;
  p += 0x110;
 }
}

void fn_80279728(void *arg0, u32 arg1);
void fn_80279728(void *arg0, u32 arg1) {
M2C_UNK fn_80272BE8();
if (arg1 + 3 <= 1 || arg1 == 0) return;
if ((arg1 & 0xFFFF0000) == 0xFF040000) fn_80272BE4(arg0,arg1); else fn_80272BE8(arg0,arg1);
}

s32 fn_8027975C(void *arg0) {
    M2C_UNK fn_80272BE8();
    void fn_80279E98(Obj803D1C28 *);
    M2C_UNK fn_8025A188();
    s32 *temp_r31;
    s32 temp_r30;

    temp_r31 = M2C_FIELD(arg0, s32 **, 0x2068);
    temp_r30 = *temp_r31;
    if (temp_r30 == 0) {
        return 0;
    }
    fn_80279E98(arg0);
    if (fn_8025A188(temp_r30) != 0) {
        return fn_80272BE8(arg0, 0xFF000F0C);
    }
    *temp_r31 = 0;
    return 0;
}

s32 fn_802797E0(void *arg0) {
    void fn_80257E4C();
    s32 temp;

    temp = *M2C_FIELD(arg0, s32 **, 0x2068);
    if (temp == 0) {
        return 0;
    }
    fn_80257E4C(temp);
    return 0;
}

s32 fn_8027981C(void) {
    return 0;
}

s32 fn_80279824(void) {
    return 0;
}

s32 fn_8027982C(void) {
    return 0;
}

void fn_80279834(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000F0D);
}

void fn_80279840(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000F0D);
}

void fn_8027984C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8027A23C();
    extern void fn_80279858(S80279858 *, void *, void *);
    fn_8027A23C(arg0, arg1, arg2, fn_80279858);
}

void fn_80279858(S80279858 *arg0, void *arg1, void *arg2);
void fn_80279858(S80279858 *arg0, void *arg1, void *arg2) {
M2C_FIELD(arg2,s32*,0)=M2C_FIELD(arg1,s32*,104);
M2C_FIELD(arg2,s32*,4)=M2C_FIELD(arg1,s32*,108);
M2C_FIELD(arg2,s32*,8)=M2C_FIELD(arg1,s32*,112);
M2C_FIELD(arg2,s32*,12)=M2C_FIELD(arg1,s32*,116);
M2C_FIELD(arg2,s32*,16)=M2C_FIELD(arg1,s32*,128);
M2C_FIELD(arg2,s32*,20)=M2C_FIELD(arg1,s32*,68);
M2C_FIELD(arg2,s32*,24)=M2C_FIELD(arg1,s32*,72);
M2C_FIELD(arg2,s32*,28)=arg0->f40;
M2C_FIELD(arg2,s32*,32)=M2C_FIELD(arg1,s32*,8);
M2C_FIELD(arg2,s32*,36)=M2C_FIELD(arg1,s32*,76);
M2C_FIELD(arg2,s32*,40)=M2C_FIELD(arg1,s32*,80);
M2C_FIELD(arg2,s32*,44)=M2C_FIELD(arg1,s32*,84);
M2C_FIELD(arg2,s32*,48)=M2C_FIELD(arg1,s32*,88);
M2C_FIELD(arg2,s32*,52)=M2C_FIELD(arg1,s32*,92);
M2C_FIELD(arg2,s32*,56)=M2C_FIELD(arg1,s32*,96);
M2C_FIELD(arg2,s32*,60)=M2C_FIELD(arg1,s32*,168);
M2C_FIELD(arg2,s32*,64)=M2C_FIELD(arg1,s32*,172);
if(M2C_FIELD(arg1,s32*,0xA8)==0) M2C_FIELD(arg2,s32*,0x48)=2; else M2C_FIELD(arg2,s32*,0x48)=1;
M2C_FIELD(arg2,s64*,80)=M2C_FIELD(arg1,s64*,232);
M2C_FIELD(arg2,s32*,88)=M2C_FIELD(arg1,s32*,160);
M2C_FIELD(arg2,s32*,92)=M2C_FIELD(arg1,s32*,164);
M2C_FIELD(arg2,s32*,96)=M2C_FIELD(arg1,s32*,176);
M2C_FIELD(arg2,s32*,100)=M2C_FIELD(arg1,s32*,180);
M2C_FIELD(arg2,s16*,104)=M2C_FIELD(arg1,s16*,184);
M2C_FIELD(arg2,s16*,106)=M2C_FIELD(arg1,s16*,186);
M2C_FIELD(arg2,u8*,108)=M2C_FIELD(arg1,u8*,189);
M2C_FIELD(arg2,u8*,109)=M2C_FIELD(arg1,u8*,190);
M2C_FIELD(arg2,u8*,110)=M2C_FIELD(arg1,u8*,191);
M2C_FIELD(arg2,u8*,111)=M2C_FIELD(arg1,u8*,193);
M2C_FIELD(arg2,u8*,112)=M2C_FIELD(arg1,u8*,194);
M2C_FIELD(arg2,u8*,113)=M2C_FIELD(arg1,u8*,195);
M2C_FIELD(arg2,u8*,114)=M2C_FIELD(arg1,u8*,196);
M2C_FIELD(arg2,u8*,115)=M2C_FIELD(arg1,u8*,197);
M2C_FIELD(arg2,u8*,116)=M2C_FIELD(arg1,u8*,198);
M2C_FIELD(arg2,u8*,117)=M2C_FIELD(arg1,u8*,199);
M2C_FIELD(arg2,u8*,118)=M2C_FIELD(arg1,u8*,200);
M2C_FIELD(arg2,u8*,119)=M2C_FIELD(arg1,u8*,201);
M2C_FIELD(arg2,u8*,120)=M2C_FIELD(arg1,u8*,202);
M2C_FIELD(arg2,u8*,121)=M2C_FIELD(arg1,u8*,203);
M2C_FIELD(arg2,u8*,122)=M2C_FIELD(arg1,u8*,204);
M2C_FIELD(arg2,s16*,124)=M2C_FIELD(arg1,s16*,256);
}

void fn_802799C4(void) {
    M2C_UNK fn_8027A3B4();
    fn_8027A3B4();
}

s32 fn_802799C8(Obj803D1C28 *arg0) {
    s32 fn_80279A5C(Obj803D1C28 *, void *, s32 *);
    s32 fn_8027E748(s32, s32);
    s32 sp8;
    s32 ret;
    void *state;

    state = arg0->f2068;
    ret = fn_80279A5C(arg0, state, &sp8);
    if (ret != 0) {
        return ret;
    }
    M2C_FIELD(state, s32 *, 4) = 2;
    if (sp8 == 0 || fn_8027E748((s32) arg0, 0x30) == 0) {
        M2C_FIELD(state, s32 *, 8) = 0xC0;
    } else {
        M2C_FIELD(state, s32 *, 8) = 0xC8;
    }
    return 0;
}

s32 fn_80279A54(void) {
    return 0;
}

#pragma global_optimizer off
s32 fn_80279A5C(Obj803D1C28 *arg0,void *arg1,s32 *arg2);
s32 fn_80279A5C(Obj803D1C28 *arg0,void *arg1,s32 *arg2) {
 s32 fn_80258420(s32,s32 *,s32 *);
 s32 fn_80272BE8(s32,s32);
 s32 input[2];
 s32 output[2];
 void *p,*base,*state;
 s32 handle;
 void *data;
 *arg2=0;
 base=arg0->f2670;
 state=arg0->f2068;
 if(!base) p=0;
 else if(M2C_FIELD(state,s32 *,0x10)>0) p=0;
 else p=(u8 *)base+0xAD0;
 if(!p) return 0;
 if(!*(s32 *)p) return 0;
 handle=*(s32 *)arg1;
 data=(u8 *)p+0x38;
 *(CriInfo44 *)((u8 *)arg0+0xDD4)=*(CriInfo44 *)((u8 *)p+0xC);
 input[0]=(s32)data;
 input[1]=M2C_FIELD(p,s32 *,0x238);
 if(fn_80258420(handle,input,output)!=0) return fn_80272BE8((s32)arg0,0xFF000F1B);
 *arg2=1;return 0;
}
#pragma global_optimizer reset

void fn_80279B8C(void) {
    M2C_UNK memset();

    memset(s_savedInfo, 0, 0x24);
    memset(s_saved28, 0, 8);
    memset(s_saved30, 0, 0x40);
}

void fn_80279BE8(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 i;
    *(SavedHead *) s_savedInfo = *(SavedHead *) arg0;
    s_savedInfo[4] = 0;
    s_savedInfo[8] = 0;
    ((s32 *) s_saved28)[0] = (arg1[0] + 0x1F) & ~0x1F;
    ((s32 *) s_saved28)[1] = (arg1[1] + 0x1F) & ~0x1F;
    for (i = 0; i < 16; i++) {
        if (i < arg0[7]) {
            ((s32 *) s_saved30)[i] = (arg2[i] + 0x1F) & ~0x1F;
        } else {
            ((s32 *) s_saved30)[i] = 0;
        }
    }
}

s32 fn_80279D34(void) {
    s32 count = s_savedInfo[7];
    s32 *p;
    s32 i;

    if ((u32) (count - 1) > 0xF) {
        return -1;
    }
    if (s_savedInfo[4] == 0 || s_savedInfo[8] == 0) {
        p = (s32 *) s_saved28;
        if (p[0] == 0) {
            return -1;
        }
        if (p[1] == 0) {
            return -1;
        }
        p = (s32 *) s_saved30;
        for (i = 0; i < count; i++) {
            if (p[i] == 0) {
                return -1;
            }
        }
    }
    return 0;
}

s32 fn_80279DD0(void *arg0);
s32 fn_80279DD0(void *arg0) {
    if (fn_80279D34()) return fn_80272BE8(0, 0xFF000F15);
    *(SavedInfo *)((u8 *)arg0 + 0x2780) = *(SavedInfo *)s_savedInfo;
    memcpy((u8 *)arg0 + 0x27A4, s_saved28, 8);
    memcpy((u8 *)arg0 + 0x27AC, s_saved30, 0x40);
    return 0;
}
void fn_80279E98(Obj803D1C28 *arg0);
void fn_80279E98(Obj803D1C28 *arg0) {
    M2C_UNK memcpy();

    *(SavedInfo *) s_savedInfo = *(SavedInfo *) ((u8 *) arg0 + 0x2780);
    memcpy(s_saved28, (u8 *) arg0 + 0x27A4, 8);
    memcpy(s_saved30, (u8 *) arg0 + 0x27AC, 0x40);
    s_saved70[0] = arg0->f38F8;
    s_saved74 = arg0->f38FC;
    s_saved78 = M2C_FIELD(arg0, s32 *, 0x3900);
}

void fn_80279F54(s32 base, s32 width, s32 height, void *arg3) {
    s32 alignedW;
    s32 alignedH;
    s32 pitchY;
    s32 pitchUV;

    M2C_FIELD(arg3, s32 *, 8) = base;
    alignedW = (width + 15) / 16 * 16;
    pitchY = (alignedW + 31) / 32 * 32;
    M2C_FIELD(arg3, s16 *, 0xE) = pitchY;
    pitchUV = (alignedW / 2 + 31) / 32 * 32;
    M2C_FIELD(arg3, s16 *, 0xC) = pitchUV;
    alignedH = (height + 15) / 16 * 16;
    base += alignedH * pitchY;
    M2C_FIELD(arg3, s32 *, 0) = base;
    M2C_FIELD(arg3, s32 *, 4) = base + alignedH / 2 * pitchUV;
}

void fn_80279FD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    M2C_UNK fn_8027A06C(u8 *, s32, s32, s32);

    if (fn_80272D98() != 0) {
        fn_80272BE8(0, 0xFF000185);
    } else {
        fn_8027A06C((u8 *)arg0, arg1, arg2, arg3);
    }
}

void fn_8027A054(s32 arg0);
void fn_8027A054(s32 arg0) {
    M2C_UNK fn_8027A06C(u8 *, s32, s32, s32);

    fn_8027A06C((u8 *)arg0, s_saved70[0], s_saved74, s_saved78);
}

s32 fn_8027A06C(u8 *arg0, s32 base, s32 count, s32 stride);
s32 fn_8027A06C(u8 *arg0, s32 base, s32 count, s32 stride) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 *t = (s32 *)(arg0 + 0x38F8);
    s32 addr;
    s32 i;

    if (base == 0 || count == 0 || stride == 0) {
        t[0] = 0; t[1] = 0; t[2] = 0; t[3] = 0; t[4] = 0; t[5] = 0; t[6] = 0; t[7] = 0;
        t[8] = 0; t[9] = 0; t[10] = 0; t[11] = 0; t[12] = 0; t[13] = 0; t[14] = 0; t[15] = 0;
        t[16] = 0; t[17] = 0; t[18] = 0; t[19] = 0; t[20] = 0; t[21] = 0; t[22] = 0; t[23] = 0;
        t[24] = 0; t[25] = 0; t[26] = 0; t[27] = 0; t[28] = 0; t[29] = 0; t[30] = 0; t[31] = 0;
        t[32] = 0; t[33] = 0; t[34] = 0; t[35] = 0; t[36] = 0;
        return 0;
    }
    if (count < ((Obj803D1C28 *)arg0)->f30 + 3) {
        return fn_80272BE8((s32)arg0, 0xFF000F1D);
    }
    t[0] = base;
    t[1] = count;
    t[2] = stride;
    t[3] = base;
    t[4] = 0;
    addr = base + stride;
    count--;
    for (i = 0; i < (count < 16 ? count : 16); i++) {
        t[5] = addr;
        addr += stride;
        t[6] = 0;
        t += 2;
    }
    return 0;
}

void fn_8027A1A0(void *arg0);
void fn_8027A1A0(void *arg0) {
    ((S8027A1A0 *)arg0)->f0 = 0;
    ((S8027A1A0 *)arg0)->f4 = 0;
    ((S8027A1A0 *)arg0)->f8 = 0;
    ((S8027A1A0 *)arg0)->fC = 0;
    ((S8027A1A0 *)arg0)->f10 = 0;
    ((S8027A1A0 *)arg0)->f14 = 0;
    ((S8027A1A0 *)arg0)->f18 = 0;
    ((S8027A1A0 *)arg0)->f1C = 0;
    ((S8027A1A0 *)arg0)->f20 = 0;
    ((S8027A1A0 *)arg0)->f24 = 0;
    ((S8027A1A0 *)arg0)->f28 = 0;
    ((S8027A1A0 *)arg0)->f2C = 0;
    ((S8027A1A0 *)arg0)->f30 = 0;
    ((S8027A1A0 *)arg0)->f34 = 0;
    ((S8027A1A0 *)arg0)->f38 = 0;
    ((S8027A1A0 *)arg0)->f3C = 0;
    ((S8027A1A0 *)arg0)->f40 = 0;
    ((S8027A1A0 *)arg0)->f44 = 0;
    ((S8027A1A0 *)arg0)->f48 = 0;
    ((S8027A1A0 *)arg0)->f4C = 0;
    ((S8027A1A0 *)arg0)->f50 = 0;
    ((S8027A1A0 *)arg0)->f54 = 0;
    ((S8027A1A0 *)arg0)->f58 = 0;
    ((S8027A1A0 *)arg0)->f5C = 0;
    ((S8027A1A0 *)arg0)->f60 = 0;
    ((S8027A1A0 *)arg0)->f64 = 0;
    ((S8027A1A0 *)arg0)->f68 = 0;
    ((S8027A1A0 *)arg0)->f6C = 0;
    ((S8027A1A0 *)arg0)->f70 = 0;
    ((S8027A1A0 *)arg0)->f74 = 0;
    ((S8027A1A0 *)arg0)->f78 = 0;
    ((S8027A1A0 *)arg0)->f7C = 0;
    ((S8027A1A0 *)arg0)->f80 = 0;
    ((S8027A1A0 *)arg0)->f84 = 0;
    ((S8027A1A0 *)arg0)->f88 = 0;
    ((S8027A1A0 *)arg0)->f8C = 0;
    ((S8027A1A0 *)arg0)->f90 = 0;
}

s32 fn_8027A23C(void *arg0,void **arg1,s32 *arg2,void (*arg3)(void*,void*,void*));
s32 fn_8027A23C(void *arg0,void **arg1,s32 *arg2,void (*arg3)(void*,void*,void*)) {
void *fn_8027A7E8(Obj803D1C28 *); s32 fn_8027FECC(void*,void*); s32 fn_80280398(void*);
void *p; s32 *slot;
if(fn_8027E748((s32)arg0,15)==0 && ((Obj803D1C28 *)arg0)->f5C==1) {*arg1=0; return 0;}
p=fn_8027A7E8(arg0);if(!p) {*arg1=0;return 0;}
slot=CriFindFrameSlotA23C(arg0,p);
*slot=1;
M2C_FIELD(arg0,void**,0x27F4)=p;
*arg1=(u8*)slot+8;arg3(arg0,p,(u8*)slot+8);
((Obj803D1C28 *)arg0)->f1018=M2C_FIELD(*arg1,s32*,0x14);
((Obj803D1C28 *)arg0)->f101C=M2C_FIELD(*arg1,s32*,0x18);
if(fn_8027FECC(arg0,*arg1)==0) {*arg1=0;return 0;}
if(fn_80280398(arg0)==0) {*arg1=0;return 0;}
if(((Obj803D1C28 *)arg0)->f68==2) {
s32 old=((Obj803D1C28 *)arg0)->f6C;
((Obj803D1C28 *)arg0)->f6C=old+1;
if(((Obj803D1C28 *)arg0)->f6C<0) ((Obj803D1C28 *)arg0)->f6C=0;
M2C_FIELD(p,s32*,0x64)=old;*arg2=old;
} return 0;
}

#pragma global_optimizer off

s32 fn_8027A3B4(void *input, void *arg1, s32 *arg2);
s32 fn_8027A3B4(void *input, void *arg1, s32 *arg2) {
 M2C_UNK fn_80272DCC(M2C_UNK *);
 M2C_UNK fn_80272DD0(M2C_UNK *);
 M2C_UNK lock;
 u8 *frame=arg1;
 void *arg0=input;
 s32 *slot=arg2;
 s32 status;
 fn_80272DCC(&lock);
 if(M2C_FIELD(arg0,s32 *,0x68)==2) {
 frame=CriFindFrameById(arg0,*slot);
 if(frame==0) { status=fn_80272BE8((s32)arg0,0xFF000F1F);goto checked; }
 slot=(s32*)CriFindFrameSlot(arg0,frame);
 } else {
 slot=(s32*)(frame-8);
 if(*slot!=1) {status=fn_80272BE8((s32)arg0,0xFF000F0E);goto checked;}
 frame=CriFindFrameForBuffer(arg0,frame);
 if(M2C_FIELD(arg0,void **,0x27F4)!=frame) {status=fn_80272BE8((s32)arg0,0xFF000F0F);goto checked;}
 }
 status=0;
 checked:
 if(status!=0) {
 arg0=(void*)status;
 } else {
 *slot=0;
 if(frame) {
 if(M2C_FIELD(frame,s32 *,0)==4) M2C_FIELD(frame,s32 *,0)=3;
 else M2C_FIELD(frame,s32 *,0)=0;
 M2C_FIELD(frame,s32 *,0x64)=-1;
 }
 arg0=0;
 }
 fn_80272DD0(&lock);
 return (s32)arg0;
}

void fn_8027A600(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x27F0) = 1;
}

s32 fn_8027A60C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x27F0);
}

void fn_8027A614(Obj803D1C28 *arg0) {
    s32 *entry;
    s32 count;
    s32 i;

    count = arg0->f27EC;
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    for (i = 0; i < count; i++) {
        if (entry[0] == 2 || entry[0] == 4) {
            entry[0x3F] = 1;
        }
        entry += 0x44;
    }
}

s32 fn_8027A650(Obj803D1C28 *arg0) {
    s32 lock[4];
    s32 count;
    s32 *entry;
    s32 i;
    s32 result;

    fn_80272DCC(lock);
    count = arg0->f27EC;
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    result = 0;
    for (i = 0; i < count; i++) {
        if ((entry[0] == 2 || entry[0] == 4) && entry[0x19] == -1) {
            result++;
        }
        entry += 0x44;
    }
    if (arg0->f27F0 == 1 && result == 0) {
        result = -1;
    }
    fn_80272DD0(lock);
    return result;
}

void * fn_8027A6F0(Obj803D1C28 *arg0);
void *fn_8027A6F0(Obj803D1C28 *arg0) {
    s32 lock[4];
    s32 i;
    s32 count;
    s32 *entry;

    fn_80272DCC(lock);
    count = arg0->f27EC;
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    for (i = 0; i < count; i++, entry += 0x44) {
        if (entry[0] == 0 && entry[1] == 0) {
            entry[0] = 1;
            break;
        }
    }
    if (i == count) {
        entry = NULL;
    }
    fn_80272DD0(lock);
    return entry;
}

#pragma pop

void fn_8027A780(s32 *arg0);
void fn_8027A780(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void fn_8027A794(s32 *arg0);
void fn_8027A794(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 2;
    }
}

void fn_8027A7A8(s32 *arg0);
void fn_8027A7A8(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 4;
    }
}

void fn_8027A7BC(s32 *arg0);
void fn_8027A7BC(s32 *arg0) {
    if (arg0 != NULL) {
        if ((s32) *arg0 == 4) {
            *arg0 = 2;
            return;
        }
        *arg0 = 0;
    }
}

void * fn_8027A7E8(Obj803D1C28 *arg0);
void *fn_8027A7E8(Obj803D1C28 *arg0) {
    s32 lock[4];
    s32 i;
    s32 found;
    s32 *entry;
    s32 *result;
    s32 count;
    s32 fn_8027AA7C(void *, void *);

    fn_80272DCC(lock);
    count = arg0->f27EC;
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    result = NULL;
    found = 0;
    for (i = 0; i < count; i++, entry += 0x44) {
        if ((entry[0] == 2 || entry[0] == 4) && entry[0x19] == -1) {
            found++;
            if (fn_8027AA7C(result, entry) != 0) {
                result = entry;
            }
        }
    }
    if (found == 1 && arg0->f27F0 == 0 && M2C_FIELD(result, s32 *, 0xFC) == 0) {
        result = NULL;
    }
    fn_80272DD0(lock);
    return result;
}

s32 fn_8027A8AC(S8027A8AC *arg0) {
s32 fn_80272BE8(M2C_UNK,M2C_UNK);
s32 fn_80272D98(void *);
M2C_UNK fn_80272DCC(M2C_UNK *);
M2C_UNK fn_80272DD0(M2C_UNK *);
void fn_8027A984(void *,s32 *,void **);
s32 fn_8027E748(s32,s32);
s32 fn_8027FF24(void *,s32,s32);
s32 sp10;
void *spC;
s32 sp8;
if(fn_80272D98(arg0)!=0) {
fn_80272BE8(0,0xFF000183);
return 0;
}
fn_80272DCC(&sp10);
if(arg0->f54!=4) spC=NULL;
else {
fn_8027A984(arg0,&sp8,&spC);
if(spC!=NULL && fn_8027E748((s32)arg0,15)!=0 && fn_8027FF24(arg0,M2C_FIELD(spC,s32*,0x44),M2C_FIELD(spC,s32*,0x48))==0)
spC=NULL;
}
fn_80272DD0(&sp10);
return spC!=NULL;
}

void fn_8027A984(void *arg0, s32 *arg1, void **arg2);
void fn_8027A984(void *arg0, s32 *arg1, void **arg2) {
s32 fn_8027AA7C(void *,void *);
u8 *entry;
s32 total, count, i, state;
entry=(u8 *)arg0+0x27F8;
total=((Obj803D1C28 *)arg0)->f27EC;
*arg1=0; *arg2=NULL;
count=0;
i=0;
for(;i<total;i++,entry+=0x110) {
state=M2C_FIELD(entry,s32 *,0);
if((state==2 || state==4) && M2C_FIELD(entry,s32 *,0x64)==-1) {
count++;
if(fn_8027AA7C((void *)*arg1,entry)!=0) { *arg2=(void *)*arg1; *arg1=(s32)entry; }
else if(fn_8027AA7C(*arg2,entry)!=0) *arg2=entry;
}
}
if(((Obj803D1C28 *)arg0)->f27F0==0) count--;
if(count<=0) { *arg1=0; *arg2=NULL; return; }
if(count==1) *arg2=NULL;
}

s32 fn_8027AA7C(void *arg0, void *arg1);
s32 fn_8027AA7C(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    if (arg0 == NULL) {
        return 1;
    }
    temp_r0 = ((Obj803D1C28 *)arg0)->f54;
    temp_r5 = M2C_FIELD(arg1, s32 *, 0x54);
    if (temp_r5 < temp_r0) {
        return 1;
    }
    if (temp_r5 > temp_r0) {
        return 0;
    }
    temp_r0_2 = ((Obj803D1C28 *)arg0)->fF0;
    temp_r5_2 = M2C_FIELD(arg1, s32 *, 0xF0);
    if (temp_r5_2 < temp_r0_2) {
        return 1;
    }
    if (temp_r5_2 > temp_r0_2) {
        return 0;
    }
    temp_r0_3 = ((Obj803D1C28 *)arg0)->fF4;
    temp_r5_3 = M2C_FIELD(arg1, s32 *, 0xF4);
    if (temp_r5_3 < temp_r0_3) {
        return 1;
    }
    if (temp_r5_3 > temp_r0_3) {
        return 0;
    }
    return M2C_FIELD(arg1, s32 *, 0xF8) < ((Obj803D1C28 *)arg0)->fF8;
}

s32 fn_8027AB18(void *arg0, s32 arg1, s32 arg2);
s32 fn_8027AB18(void *arg0, s32 arg1, s32 arg2) {
    s32 (*callback)(s32);
    s32 temp_r0;
    s32 param;

    temp_r0 = ((Obj803D1C28 *)arg0)->f91C;
    if (temp_r0 > 0 && (temp_r0 != arg1 || ((Obj803D1C28 *)arg0)->f920 != arg2)) {
        return -1;
    }
    callback = M2C_FIELD(arg0, s32 (**)(s32), 0xD7C);
    param = ((Obj803D1C28 *)arg0)->fD80;
    if (callback != NULL && callback(param) != 0) {
        return -1;
    }
    return 0;
}

s32 fn_8027AB88(s32 arg0, s32 arg1) {
    M2C_UNK fn_8027FD00(void *, M2C_UNK);
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r31;
    s32 mode;
    void *p = (void *)arg0;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000142);
    }
    temp_r0 = M2C_FIELD(p, s32 *, 0x5C);
    if (arg1 == 0) {
        if (temp_r0 == 0) {
            return 0;
        }
        mode = 0;
    } else {
        mode = 2;
        if (temp_r0 == 0) {
            mode = 1;
        }
    }
    M2C_FIELD(p, s32 *, 0x5C) = arg1;
    var_r31 = 0;
    switch (mode) {
    case 2:
        if ((s32) M2C_FIELD(p, s32 *, 0x54) == 4) {
            temp_r0 = M2C_FIELD(p, s32 *, 0x58);
            if ((temp_r0 != 3) && (temp_r0 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(p, 2);
                sp8 = 2;
                temp_r3 = fn_80280C78(p, 7, 8, &sp8, 0);
                var_r31 = 0;
                if (temp_r3 != 0) {
                    var_r31 = temp_r3;
                }
            }
        }
        break;
    case 1:
        temp_r4 = M2C_FIELD(p, s32 *, 0x60);
        M2C_FIELD(p, s32 *, 0x60) = (s32) (temp_r4 + 1);
        if (temp_r4 == 0) {
            temp_r0_2 = M2C_FIELD(p, s32 *, 0x58);
            if ((temp_r0_2 != 3) && (temp_r0_2 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(p, 1);
                spC = 1;
                temp_r3_2 = fn_80280C78(p, 7, 8, &spC, 0);
                var_r31 = 0;
                if (temp_r3_2 != 0) {
                    var_r31 = temp_r3_2;
                }
            }
        }
        break;
    case 0:
        temp_r0_3 = M2C_FIELD(p, s32 *, 0x60) - 1;
        M2C_FIELD(p, s32 *, 0x60) = temp_r0_3;
        if (temp_r0_3 == 0) {
            temp_r0_4 = M2C_FIELD(p, s32 *, 0x58);
            if ((temp_r0_4 != 3) && (temp_r0_4 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(p, 0);
                var_r31 = 0;
                sp10 = 0;
                temp_r3_3 = fn_80280C78(p, 7, 8, &sp10, 0);
                if (temp_r3_3 != 0) {
                    var_r31 = temp_r3_3;
                }
            }
        }
        break;
    }
    M2C_FIELD(p, s32 *, 0x50) = 1;
    return var_r31;
}

s32 fn_8027AD7C(S8027AD7C *arg0, s32 arg1) {
    M2C_UNK fn_8027FD00(void *, M2C_UNK);
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r31;

    var_r31 = 0;
    switch (arg1) {                                 /* irregular */
    case 2:
        if ((s32) arg0->f54 == 4) {
            temp_r0 = arg0->f58;
            if ((temp_r0 != 3) && (temp_r0 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 2);
                sp10 = 2;
                temp_r3 = fn_80280C78(arg0, 7, 8, &sp10, 0);
                var_r31 = 0;
                if (temp_r3 != 0) {
                    var_r31 = temp_r3;
                }
            }
        }
        break;
    case 1:
        temp_r4 = arg0->f60;
        arg0->f60 = (s32) (temp_r4 + 1);
        if (temp_r4 == 0) {
            temp_r0_2 = arg0->f58;
            if ((temp_r0_2 != 3) && (temp_r0_2 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 1);
                spC = 1;
                temp_r3_2 = fn_80280C78(arg0, 7, 8, &spC, 0);
                var_r31 = 0;
                if (temp_r3_2 != 0) {
                    var_r31 = temp_r3_2;
                }
            }
        }
        break;
    case 0:
        temp_r0_3 = arg0->f60 - 1;
        arg0->f60 = temp_r0_3;
        if (temp_r0_3 == 0) {
            temp_r0_4 = arg0->f58;
            if ((temp_r0_4 != 3) && (temp_r0_4 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 0);
                var_r31 = 0;
                sp8 = 0;
                temp_r3_3 = fn_80280C78(arg0, 7, 8, &sp8, 0);
                if (temp_r3_3 != 0) {
                    var_r31 = temp_r3_3;
                }
            }
        }
        break;
    }
    return var_r31;
}

s32 fn_8027AF0C(S8027AF0C *arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    M2C_UNK fn_8027CC40(void *);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000143);
    }
    fn_8027CC40(arg0);
    arg0->f58 = 3;
    return 0;
}

s32 fn_8027AF68(S8027AF68 *arg0) {
    M2C_UNK fn_8027CC40();
    fn_8027CC40();
    arg0->f58 = 3;
    return 0;
}

s32 fn_8027AFA0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272D98();
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    void fn_802802EC(void *, s32, s32);
    void fn_8026F750(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000144);
    }
    fn_802802EC((void *) arg0, arg1, arg2);
    fn_8026F750(arg0, arg1, arg2);
    return 0;
}

s32 fn_8027B024(s32 arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_8027E418(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000145);
    }
    fn_8027E418(arg0, 0x1E, arg1);
    return 0;
}

s32 fn_8027B08C(s32 arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_8027E418(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000146);
    }
    fn_8027E418(arg0, 0x1D, arg1);
    return 0;
}

void fn_8027C8E0(void *arg0, s32 arg1, s32 arg2);

void fn_8027C910(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027CC40(void *arg0);

s32 fn_8027CDE8(void);

s32 fn_8027DB18(void *arg0, s32 arg1, u32 arg2, CriQueueEntry *arg3);

void fn_8027E608(s32 arg0, s32 arg1, s32 arg2);

void fn_8027ECB0(void *arg0, s32 arg1);

void fn_8027ECEC(void *arg0, s32 arg1);

s32 fn_8027ED88(void *arg0, s32 arg1);

s32 fn_8027F368(void *arg0, s32 *arg1, s32 *arg2);

void fn_8027F824(s32 *arg0, s32 *arg1, s32 *arg2);

M2C_UNK fn_8027FD00(void *arg0, s32 arg1);

s32 fn_8027FECC(void *arg0, void *arg1);

s32 fn_8027FF24(void *arg0, s32 arg1, s32 arg2);

void fn_802802EC(void *arg0, s32 arg1, s32 arg2);

void fn_802802F8(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_80280398(void *arg0);

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

u64 fn_8028111C(void *arg0);

void fn_80281310(void *arg0, s64 arg1);

s32 fn_80282314(void *arg0, s32 *arg1);

s32 fn_80286470(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s64 fn_80286634(s64 a, s64 b, s64 c);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D1C28-0x803D1CF8), in ROM order; after the code so that the functions see only their extern declarations */
const void *const lbl_803D1C28[15] = {
    (const void *)fn_80274FD8, (const void *)fn_80275074, (const void *)fn_80275098, (const void *)fn_8027939C,
    (const void *)fn_8027975C, (const void *)fn_802797E0, (const void *)fn_8027981C, (const void *)fn_80279824,
    (const void *)fn_8027982C, (const void *)fn_80279834, (const void *)fn_80279840, (const void *)fn_8027984C,
    (const void *)fn_802799C4, (const void *)fn_802799C8, (const void *)fn_80279A54
};
const s32 lbl_803D1C64[25] = { 0, 0x18, 0x18, 0x19, 0x1e, 0x1e, 0x32, 0x3c, 0x3c, 0x1a574, 0x463e, 0x708, 0x706, 0x1c, 0x1e, 0xa, 2, 0x34ae8, 0x8c7c, 0xe10, 0xe0c, 0x38, 0x3c, 0xa, 4 };
const char lbl_803D1CC8[0x30] = "before seek time\0ptype\0empty B\0defect\0late\0\0\0\0\0";
