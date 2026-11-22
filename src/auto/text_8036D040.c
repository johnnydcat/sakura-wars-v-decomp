/* Functions from 0x8036D040 to 0x8036D664, a part of text_80369938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036D154: first parameter of fn_8036D154 */
#define S8036D154_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    s32 fC;
typedef struct S8036D154 { S8036D154_MEMBERS } S8036D154;
/* S8036D230: first parameter of fn_8036D230 */
#define S8036D230_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
typedef struct S8036D230 { S8036D230_MEMBERS } S8036D230;
#include "cls/S80362BB0.h"
#include "cls/S8039289C.h"
#include "cls/S8039290C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_fn_8036D058_obj T_fn_8036D058_obj;
typedef struct T_fn_8036D058_obj_f8 T_fn_8036D058_obj_f8;
typedef struct T_fn_8036D2D0_p T_fn_8036D2D0_p;
typedef struct T_fn_8036D2D0_arg1 T_fn_8036D2D0_arg1;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_fn_8036D058_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036D058_obj_f8 *f8;
struct T_fn_8036D058_obj { T_fn_8036D058_obj_MEMBERS };
#define T_fn_8036D058_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036D058_obj_f8 { T_fn_8036D058_obj_f8_MEMBERS };
#define T_fn_8036D2D0_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    s32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    s32 f1C;
struct T_fn_8036D2D0_p { T_fn_8036D2D0_p_MEMBERS };
#define T_fn_8036D2D0_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8036D2D0_arg1 { T_fn_8036D2D0_arg1_MEMBERS };

void fn_80362BB0(void *);

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

void fn_8039289C(s32, s32, s32);

;
;
;
;
;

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

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

void fn_8036D040(s32 arg0) {
    s32 fn_8036D058(s32, s32, s32);

    if (arg0 == 0) {
        return;
    }
    fn_8036D058(arg0, 1, 5);
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_8036D058(s32 arg0, s32 arg1, s32 arg2) {
void *fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_803914A0(s32,s32);
void fn_80392908(s32);
s32 fn_8036D154(S8036D154 *,s32);
extern s32 lbl_805709A0;
s32 mgr=lbl_805709A0;
s32 handle;
T_fn_8036D058_obj *obj;
s32 mode;
if(arg0==0)return 0;
handle=fn_80372F34(0x54);if(!handle)return 0;
fn_8039289C(handle,0x13,(mode=0,arg1&&(mode=2),mode));
fn_803914A0(handle,arg0);
fn_80392908(handle);
((S80362BB0 *)mgr)->f124=1;
((S8039289C *)handle)->f48=((s32)((S80362BB0 *)mgr)->f120);
((S8039289C *)handle)->f50=0;
((S8039289C *)handle)->f4C=((S80362BB0 *)mgr)->f20;
obj=fn_80362AA4(mgr,7,2);if((s32)obj==0)return 0;
obj->f8->f4=fn_8036D154;
obj->f8->f0=handle;
return 1;}
#pragma pop
s32 fn_8036D154(S8036D154 *arg0, s32 arg1);

s32 fn_8036D154(S8036D154 *arg0, s32 arg1) {
    M2C_UNK fn_80362D40(s32, s32);
    M2C_UNK fn_80362DC8(s32, s32, s32);
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039290C(void *, s32);
    S8039290C *temp_r31;

    temp_r31 = *arg0->f8;
    fn_80362D40(arg1, temp_r31->f48);
    if (temp_r31->f50 != 0) {
        fn_80362DC8(arg1, temp_r31->f50, 0x3FF);
    }
    if (temp_r31->f4C != 0) {
        fn_80374E1C(temp_r31->f4C, 1);
    }
    fn_8039290C(temp_r31, arg0->fC + 0x30);
    return 1;
}

void fn_8036D1E4(u32 *arg0, const u32 *arg1) {
    if (arg1 == NULL) {
        arg0[0] = 0xFF3333FF;
        arg0[1] = 0xFF33FF33;
        arg0[2] = 0xFFFF3333;
    } else {
        arg0[0] = arg1[0];
        arg0[1] = arg1[1];
        arg0[2] = arg1[2];
    }
}

s32 fn_8036D230(S8036D230 *arg0, void *arg1, s32 arg2) {
    s32 fn_80362440(void *, s32, s32);
    s32 fn_80372F34(s32);
    extern f32 lbl_80575708;
    f32 *buf;
    f32 w;
    f32 x, y, z;

    buf = (f32 *) fn_80372F34(0x20);
    if (buf == NULL) {
        return 0;
    }
    buf[0] = arg0->f0;
    buf[1] = arg0->f4;
    buf[2] = arg0->f8;
    w = lbl_80575708;
    buf[3] = w;
    x = ((T_fn_8036D2D0_arg1 *)arg1)->f0;
    buf[4] = x;
    y = ((T_fn_8036D2D0_arg1 *)arg1)->f4;
    buf[5] = y;
    z = ((T_fn_8036D2D0_arg1 *)arg1)->f8;
    buf[6] = z;
    buf[7] = w;
    return fn_80362440(buf, 2, arg2);
}

s32 fn_8036D2D0(s32 arg0, M2C_UNK *arg1, s32 arg2) {
s32 fn_8036D230(S8036D230 *,void *,s32);
void fn_80371EA0(void *,s32,s32);
f32 fn_80371EB4(void *);
void fn_80371F58(void *,void *);
s32 fn_80372F34(s32);
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
s32 fn_80362950(void *);
void fn_8039E338(s32,s32,void *);
void fn_8039EA48(s32,s32,s32,s32,s32);
s32 fn_803623E8(void *,s32,s32);
void fn_80362968(void *);
extern s32 lbl_805709A0;
extern const f32 lbl_8057570C;
extern const f32 lbl_80575710;
extern const f32 lbl_80575714;
f32 delta[4];
s32 angles[4];
void *ctx;
s32 color,result;
u8 *buf;
u8 *p;
s32 mat;
s32 angle,i,ready;
f32 negHeight,zero,y,height,radius,len;
ctx=(void*)lbl_805709A0;
ready=fn_8036D230((void*)arg0,arg1,arg2);
if(!ready) return ready;
color=((S80362BB0_f120 *)((S80362BB0 *)ctx)->f120)->f20;
fn_80371EA0(delta,(s32)arg1,arg0);
len=fn_80371EB4(delta);
radius=lbl_8057570C*len;
height=lbl_80575710*len;
fn_80371F58(angles,delta);
buf=(u8*)fn_80372F34(0xA0);
if(!buf) return 0;
negHeight=-height;
zero=lbl_80575714;
p=buf;
for(i=0,angle=0;i<4;i++,angle+=0x4000,p+=0x20) {
((T_fn_8036D2D0_p *)p)->f0=zero;
((T_fn_8036D2D0_p *)p)->f4=zero;
((T_fn_8036D2D0_p *)p)->f8=zero;
((T_fn_8036D2D0_p *)p)->fC=color;
y=radius*fn_8039DFF4(angle);
((T_fn_8036D2D0_p *)p)->f10=radius*fn_8039DFA8(angle);
((T_fn_8036D2D0_p *)p)->f14=y;
((T_fn_8036D2D0_p *)p)->f18=negHeight;
((T_fn_8036D2D0_p *)p)->f1C=color;
}
((T_fn_8036D2D0_p *)p)->f0=((T_fn_8036D2D0_p *)buf)->f0;
((T_fn_8036D2D0_p *)p)->f4=((T_fn_8036D2D0_p *)buf)->f4;
((T_fn_8036D2D0_p *)p)->f8=((T_fn_8036D2D0_p *)buf)->f8;
((T_fn_8036D2D0_p *)p)->fC=((T_fn_8036D2D0_p *)buf)->fC;
((T_fn_8036D2D0_p *)p)->f10=((T_fn_8036D2D0_p *)buf)->f10;
((T_fn_8036D2D0_p *)p)->f14=((T_fn_8036D2D0_p *)buf)->f14;
((T_fn_8036D2D0_p *)p)->f18=((T_fn_8036D2D0_p *)buf)->f18;
((T_fn_8036D2D0_p *)p)->f1C=((T_fn_8036D2D0_p *)buf)->f1C;
mat=fn_80362950(ctx);
fn_8039E338(mat,mat,arg1);
fn_8039EA48(mat,mat,angles[0],angles[1],angles[2]);
result=fn_803623E8(buf,10,arg2);
fn_80362968(ctx);
if(result==0) return result;
return 1;
}

void fn_8036D4B0(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK fn_8036D2D0(s32, M2C_UNK *, s32);
    void fn_80371FB8(M2C_UNK *, s32, s32, f32);
    M2C_UNK sp8;

    fn_80371FB8(&sp8, arg0, arg1, farg0);
    fn_8036D2D0(arg0, &sp8, arg2);
}

s32 fn_8036D508(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 fn_80362950(void *);
    void fn_80362968(void *);
    void fn_80362BB0(void *);
    s32 fn_8036D7F0(const f32 *, s32, s32);
    void fn_8039E338(s32, s32, void *);
    void fn_8039EA48(s32, s32, s32, s32, s32);
    extern s32 lbl_805709A0;
    u32 colors[3];
    s32 results[3];
    s32 matrix, value, saved, x, y, z;
    u32 *cp;
    s32 *rp;
    S80362BB0 *ctx;
    s32 i;
    ctx = (void *)lbl_805709A0;
    saved = ((S80362BB0_f120 *)ctx->f120)->f20;
    fn_8036D1E4(colors, (u32 *)arg2);
    cp = colors;
    rp = results;
    for (i = 0; i < 3; i++, cp++, rp++) {
        switch(i) {
        case 0: x=0x4000; y=0; z=0; break;
        case 1: x=0; y=0; z=0; break;
        case 2: x=0; y=0x4000; z=0; break;
        }
        matrix=fn_80362950(ctx);
        fn_8039E338(matrix,matrix,arg0);
        fn_8039EA48(matrix,matrix,x,y,z);
        value=*cp;
        fn_80362BB0(ctx);
        ((S80362BB0_f120 *)ctx->f120)->f20=value;
        *rp=fn_8036D7F0((const f32 *)arg1,0x10,(s32)arg3);
        fn_80362968(ctx);
    }
    fn_80362BB0(ctx);
    ((S80362BB0_f120 *)ctx->f120)->f20=saved;
    if(results[0] && results[1] && results[2]) return 1;
    return 0;
}

void fn_8036D658(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_8036D508(void *, void *, s32, void *);
    fn_8036D508(arg0, arg1, 0, arg2);
}

s32 fn_8036D7F0(const f32 *arg0, s32 arg1, s32 arg2);

u8 lbl_80439320[];

void fn_80371EA0(void *arg0, s32 arg1, s32 arg2);

f32 fn_80371EB4(void *arg0);

void fn_80371F58(void *arg0, void *arg1);

void fn_80371FB8(M2C_UNK *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 fn_80372F34(s32 arg0);

s32 fn_80374E1C(s32 arg0, s32 arg1);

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

#pragma force_active on
/* non-const (its user's load is not rematerialised), placed in .sdata2 like the original's */
__declspec(section ".sdata2") f32 lbl_80575708 = 1.0f;  /* 0x80575708 */
const f32 lbl_8057570C = 0.150000006f;  /* 0x8057570C */
const f32 lbl_80575710 = 0.200000003f;  /* 0x80575710 */
const f32 lbl_80575714 = 0.0f;  /* 0x80575714 */
