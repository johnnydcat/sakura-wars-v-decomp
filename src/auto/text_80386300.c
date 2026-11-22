/* Functions from 0x80386300 to 0x803866D0, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
class StreamTarget;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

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

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;

extern Color4f lbl_8056D5E0;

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

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

void fn_80386300(void) {
u32 VIGetTvFormat(void);
M2C_UNK __cvt_fp2unsigned();
void GXSetDispCopySrc(s32,u16,u16,u16);
void GXSetDispCopyDst(u32,u32);
void GXSetDispCopyYScale(f32);
void GXSetCopyFilter(u8,void*,s32,void*);
void fn_803169A0(s32,s32,s32,s32);
void fn_803169F0(s32);
void fn_80316A50(s32,s32,s32);
void fn_80316AC0(s32,s32);
void fn_80316C30(u8,s32);
M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetScissor(s32,s32,s32,s32);
void *fn_8039C840(void);
f32 fn_8039C84C(void);
f32 fn_8039C854(void);
extern f32 lbl_8056FAD0;
extern f32 lbl_80570AC8;

f32 height,x,y;
void *p;
s32 h,w;
p=fn_8039C840();
x=0.0f;
y=lbl_8056FAD0;
if(VIGetTvFormat()==1) {x=lbl_80570AC8; y=448.0f;}
if(!M2C_FIELD(p,u8*,0x18)){
height=fn_8039C854();
GXSetViewport(0.0f,lbl_80570AC8,fn_8039C84C(),height,0.0f,1.0f);
GXSetScissor(0,__cvt_fp2unsigned(lbl_80570AC8),__cvt_fp2unsigned(fn_8039C84C()),__cvt_fp2unsigned(fn_8039C854()));
}
GXSetDispCopySrc(0,(u16)x,M2C_FIELD(p,u16*,4),(u16)y);
GXSetDispCopyDst(M2C_FIELD(p,u16*,4),M2C_FIELD(p,u16*,8));
GXSetDispCopyYScale((f32)M2C_FIELD(p,u16*,8)/y);
GXSetCopyFilter(M2C_FIELD(p,u8*,0x19),(u8*)p+0x1A,1,(u8*)p+0x32);
if(M2C_FIELD(p,u8*,0x19))fn_80316AC0(2,0);else fn_80316AC0(1,0);
if(M2C_FIELD(p,u16*,8)<M2C_FIELD(p,u16*,0x10))fn_80316C30(M2C_FIELD(p,u8*,0x18),1);else fn_80316C30(M2C_FIELD(p,u8*,0x18),0);
fn_803169A0(1,4,5,0);fn_80316A50(1,3,1);fn_803169F0(1);
}

void fn_803864E0(const Color4f *arg0) {
    void GXSetCopyClear(Color4b, s32);
    Color4b sp8;
    Color4b spC;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;

    temp_f7 = arg0->r;
    temp_f6 = arg0->g;
    temp_f5 = arg0->b;
    temp_f4 = arg0->a;
    lbl_8056D5E0.r = temp_f7;
    lbl_8056D5E0.g = temp_f6;
    lbl_8056D5E0.b = temp_f5;
    lbl_8056D5E0.a = temp_f4;
    spC.a = 255.0f * temp_f4;
    spC.r = 255.0f * temp_f7;
    spC.g = 255.0f * temp_f6;
    spC.b = 255.0f * temp_f5;
    sp8 = spC;
    GXSetCopyClear(sp8, 0xFFFFFF);
}

void fn_80386590(Color4f *arg0) {
    *arg0 = lbl_8056D5E0;
}

void fn_803865B8(void) {
    extern s32 lbl_8056EAF0[];
    extern u8 lbl_8056D580[];
    extern void *lbl_8056D570[];
    extern f32 lbl_80570AC8;
    f32 fn_8039C84C(void);
    f32 fn_8039C854(void);
    M2C_UNK GXSetTexCopySrc(s32, u16, u16, u16);
    M2C_UNK GXSetTexCopyDst(u16, u16, s32, s32);
    M2C_UNK GXCopyTex(s32, s32);
    M2C_UNK fn_803133F0(void);
    M2C_UNK fn_8039EBF0(void *, s32);
    s32 width;
    s32 height;
    s32 a;
    s32 b;

    width = fn_8039C84C();
    height = fn_8039C854();
    a = lbl_8056EAF0[2];
    b = lbl_8056EAF0[5];
    GXSetTexCopySrc(0, lbl_80570AC8, width, height);
    GXSetTexCopyDst(width, height, a, 0);
    GXCopyTex(b, 1);
    fn_803133F0();
    fn_8039EBF0(lbl_8056D580, 0x5C);
    fn_8039EBF0(lbl_8056D570, 0x10);
    M2C_FIELD(lbl_8056D580, s16 *, 4) = width;
    M2C_FIELD(lbl_8056D580, s16 *, 6) = height;
    M2C_FIELD(lbl_8056D580, s32 *, 0x14) = lbl_8056EAF0[2];
    M2C_FIELD(lbl_8056D580, s32 *, 0x2C) = lbl_8056EAF0[5];
    lbl_8056D570[0] = lbl_8056D580;
}

/* ---- was auto/text_8038669C.c ---- */

void fn_8038669C(void)
{
  f32 fn_8039C854();
  extern f32 lbl_8056FAD0;
  float new_var;
  extern f32 lbl_80570AC8;
  
  new_var = lbl_8056FAD0 - fn_8039C854();
  lbl_80570AC8 = new_var / 2.0f;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31EC)(void) = (void (*)(void))fn_8038669C;

f32 lbl_80570AC8 = 0;  /* 0x80570AC8 */

f32 lbl_8056FAD0 = 480.0f;  /* 0x8056FAD0 size 0x8 */

void *lbl_8056D570[4] = {0};  /* 0x8056D570 */
u8 lbl_8056D580[96] = {0};  /* 0x8056D580 */
Color4f lbl_8056D5E0 = {0};  /* 0x8056D5E0 */
