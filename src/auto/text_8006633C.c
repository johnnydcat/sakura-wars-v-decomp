/* Functions from 0x8006633C to 0x80066FA4, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern u8 lbl_803B7F48[];
extern const f32 lbl_803B80B8[][4];
extern const f32 lbl_803B80D8[][4];
extern const u8 lbl_803B80F8[];
extern u8 lbl_803B8108[];
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E7460[20];

void fn_8039F0F0(f32, f32, const char *, ...);

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct ConfigTable_8006633C { u32 words[84]; } ConfigTable_8006633C;

#

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" M2C_UNK fn_80063E80(void *, s32);
extern "C" u8 lbl_803E7960[];

struct VValue {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual u64 v13();
    virtual void v14(void *); virtual void v15(); virtual void v16(void *);
};

extern "C" void fn_80063770(void *);

extern "C" s32 fn_800B4718(void *);

extern "C" M2C_UNK fn_80017884(void *);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

void *fn_8001787C(s32);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000F1B8(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

extern "C" f32 fn_80015350(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern s32 lbl_8043B210[24];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constructor usesrrounding C co

void fn_8002CD4C(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2);

struct Obj_8002D3C4_Base {
    u32 flags;
};

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

#pragma cplusplus on
struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
extern "C" { static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } }
#pragma cplusplus reset

void * fn_800636FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80063884(void *arg0);

void fn_800639E0(void *arg0);

void fn_80063A90(void);

void fn_80063B44(void *arg0);

s32 fn_80063C24(void);

void fn_80063C2C(void *arg0, void *arg1);

u64 fn_80063C40(void *arg0);

void fn_800641FC(void *arg0);

void * fn_80064BD8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800659C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma global_optimizer off

void *fn_8006633C(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {

extern s32 lbl_805709A0;
extern const f32 lbl_80571738,lbl_8057173C,lbl_80571740;
M2C_UNK fn_8035E844(s32,f32 *);
M2C_UNK fn_8035E898(s32,void *);
M2C_UNK fn_8035E8CC(s32,void *);
void *obj;
fn_800636FC(arg0,arg1,arg3,arg4);
M2C_FIELD(arg0,void **,0x10)=lbl_803E7460;
M2C_FIELD(arg0,u32 *,0)=0x4d434447;
arg2=arg2?arg2:M2C_FIELD(lbl_805709A0,s32 *,0x24);
M2C_FIELD(arg0,s32 *,0x124)=arg2;
M2C_FIELD(arg0,f32 *,0x130)=2.0f;
M2C_FIELD(arg0,s32 *,0x128)=0;
M2C_FIELD(arg0,f32 *,252)=0.0f;
M2C_FIELD(arg0,f32 *,248)=0.0f;
M2C_FIELD(arg0,f32 *,244)=0.0f;
M2C_FIELD(arg0,f32 *,256)=1.0f;
M2C_FIELD(arg0,f32 *,268)=0.0f;
M2C_FIELD(arg0,f32 *,264)=0.0f;
M2C_FIELD(arg0,f32 *,260)=0.0f;
M2C_FIELD(arg0,f32 *,272)=1.0f;
M2C_FIELD(arg0,u32 *,300)=0;
M2C_FIELD(arg0,u32 *,316)=0;
M2C_FIELD(arg0,u32 *,312)=0;
M2C_FIELD(arg0,u32 *,324)=0;
M2C_FIELD(arg0,u32 *,320)=0;
M2C_FIELD(arg0,u32 *,332)=2097184;
M2C_FIELD(arg0,u32 *,328)=0;
M2C_FIELD(arg0,u32 *,340)=1048592;
M2C_FIELD(arg0,u32 *,336)=0;
M2C_FIELD(arg0,ConfigTable_8006633C *,0x158)=*(ConfigTable_8006633C *)(lbl_803B7F48+0x20);
M2C_FIELD(arg0,s32 *,0x2a8)=0;
M2C_FIELD(arg0,s32 *,0x2ac)=0;
obj=fn_8001787C(240);
if(obj) obj=fn_80064BD8(obj,(s32)arg0,-10200,(s32)(lbl_803B8108+0));
M2C_FIELD(arg0,void **,276)=obj;
obj=fn_8001787C(320);
if(obj) obj=fn_800659C0(obj,(s32)arg0,-10199,(s32)(lbl_803B8108+15),0,1);
M2C_FIELD(arg0,void **,280)=obj;
obj=fn_8001787C(240);
if(obj) obj=fn_80064BD8(obj,(s32)arg0,-10198,(s32)(lbl_803B8108+25));
M2C_FIELD(arg0,void **,284)=obj;
obj=fn_8001787C(240);
if(obj) obj=fn_80064BD8(obj,(s32)arg0,-10197,(s32)(lbl_803B8108+37));
M2C_FIELD(arg0,void **,288)=obj;
fn_8035E844(M2C_FIELD(arg0,s32 *,0x124),(f32 *)((u8 *)arg0+0xf4));
fn_8035E898(M2C_FIELD(arg0,s32 *,0x124),(u8 *)arg0+0x104);
fn_8035E8CC(M2C_FIELD(arg0,s32 *,0x124),(u8 *)arg0+0x12c);
return arg0;
}
#pragma global_optimizer reset

void *fn_8006652C(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80066588(void *arg0) {
s32 fn_8000F1B8(void);
void fn_80063770(void *); void fn_80066C74(void *,s32); void fn_80066F48(void *);
f32 fn_80066D3C(const void *,void *,s32); f32 fn_80066EA0(void *,void *,s32);
s32 fn_800B4718(void *);
M2C_UNK fn_8035E844(s32,f32 *); M2C_UNK fn_8035E898(s32,void *);
M2C_UNK fn_8035E8BC(s32,s32); M2C_UNK fn_8035E8CC(s32,void *); s32 fn_8035E8D8(s32);
M2C_UNK fn_8035E924(s32,void *); M2C_UNK fn_8035E954(s32,void *); M2C_UNK fn_8035E93C(s32,void *);
M2C_UNK fn_8035EA8C(s32,s32); M2C_UNK fn_8035EAC0(s32,s32);
M2C_UNK fn_80371F68(void *,void *,void *); s32 fn_80381544(f32);
M2C_UNK fn_8039E750(); M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
extern const f32 _80571740,lbl_80571744,lbl_80571748;
f32 matrix[12],delta[4],position[4],target[4]; s32 angles[4]; f32 transformed[4],zoom[4];
u64 value; void *pad; void *manager; s32 mode,active,amount; f32 scale;
fn_80063770(arg0);
if(fn_8000F1B8()) {
mode=M2C_FIELD(arg0,s32*,0x2A8);
if(mode==0 && M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,8)!=arg0) {
#pragma cplusplus on
value=M2C_FIELD(arg0,VValue **,0x118)->v13();
#pragma cplusplus reset
if(fn_800B4718(&value)) fn_80066F48(arg0);
} else {
if(mode) pad=NULL; else pad=M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x28);
if(pad) {
if(mode==0 && M2C_FIELD(arg0,s32*,0x128)==0) {
manager=M2C_FIELD(arg0,void **,0x38); active=0;
if(M2C_FIELD(manager,s32*,0x38)!=0 && M2C_FIELD(manager,void **,0x30)==arg0) active=1;
if(active) {
switch(M2C_FIELD(manager,u32*,0x34)+0x27D8) {
case 0: M2C_FIELD(arg0,s32*,0x128)=1; M2C_FIELD(M2C_FIELD(arg0,void **,0x38),s32*,0x48)=0; break;
case 2: fn_80066C74(arg0,0); break;
case 3: fn_80066C74(arg0,1); break;
}
}
fn_80066F48(arg0); return;
}
if(mode || M2C_FIELD(arg0,s32*,0x128)==1) {
if(!pad) { M2C_FIELD(arg0,s32*,0x128)=0; fn_80066F48(arg0); return; }
if(M2C_FIELD(pad,u64*,0x50)&M2C_FIELD(arg0,u64*,0x138)) fn_80066C74(arg0,0);
if(M2C_FIELD(pad,u64*,0x50)&M2C_FIELD(arg0,u64*,0x140)) fn_80066C74(arg0,1);
fn_80066F48(arg0);
if(M2C_FIELD(pad,u64*,0x50)&M2C_FIELD(arg0,u64*,0x148)) { M2C_FIELD(arg0,s32*,0x128)=0; M2C_FIELD(M2C_FIELD(arg0,void **,0x38),s32*,0x48)=1; return; }
delta[2]=0.0f; delta[1]=0.0f; delta[0]=0.0f; delta[3]=1.0f;
delta[0]=fn_80066D3C(arg0,pad,0)*fn_80066EA0(arg0,pad,1);
delta[1]=fn_80066D3C(arg0,pad,1)*fn_80066EA0(arg0,pad,1);
delta[2]=fn_80066D3C(arg0,pad,2)*fn_80066EA0(arg0,pad,1);
fn_8035E844(M2C_FIELD(arg0,s32*,0x124),position); fn_8035E898(M2C_FIELD(arg0,s32*,0x124),target);
fn_80371F68(angles,target,position); fn_8039E28C(matrix);
fn_8039EA48((s32)matrix,(s32)matrix,angles[0],angles[1],angles[2]);
fn_8039E750(transformed,matrix,delta); fn_8035E924(M2C_FIELD(arg0,s32*,0x124),transformed); fn_8035E954(M2C_FIELD(arg0,s32*,0x124),transformed);
fn_8035EA8C(M2C_FIELD(arg0,s32*,0x124),fn_80381544(182.0f*fn_80066D3C(arg0,pad,3)*fn_80066EA0(arg0,pad,1)));
fn_8035EAC0(M2C_FIELD(arg0,s32*,0x124),fn_80381544(182.0f*fn_80066D3C(arg0,pad,4)*fn_80066EA0(arg0,pad,1)));
zoom[2]=0.0f; zoom[3]=1.0f; zoom[0]=0.0f; zoom[1]=0.0f;
zoom[2]=2.0f*fn_80066D3C(arg0,pad,6)*fn_80066EA0(arg0,pad,1);
fn_8035E93C(M2C_FIELD(arg0,s32*,0x124),zoom);
amount=(s32)(364.0f*fn_80066D3C(arg0,pad,5)*fn_80066EA0(arg0,pad,0));
active=fn_8035E8D8(M2C_FIELD(arg0,s32*,0x124));
fn_8035E8BC(M2C_FIELD(arg0,s32*,0x124),active+amount);
fn_8035E844(M2C_FIELD(arg0,s32*,0x124),(f32*)((u8*)arg0+0xF4));
fn_8035E898(M2C_FIELD(arg0,s32*,0x124),(u8*)arg0+0x104);
fn_8035E8CC(M2C_FIELD(arg0,s32*,0x124),(u8*)arg0+0x12C);
}
}
}
}
}

#pragma global_optimizer off

void fn_80066A10(void *arg0) {
    void fn_80063884();
    s32 fn_8000F1B8(void);
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_8035E898(s32, void *);
    M2C_UNK fn_8035E8CC(s32, void *);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    s32 fn_80362980(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8036D658(f32 *, f32 *, s32);
    void fn_8039F0F0(f32, f32, const char *, ...);
    extern s32 lbl_805709A0;
    extern const f32 lbl_80571738, lbl_8057173C, lbl_80571740, lbl_8057174C;
    
    struct { s32 x, y; } pos;
    f32 sp58[4];
    f32 sp48[4];
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    s32 sp8;
    u8 *base;
    void *obj;
    s32 t, m;

    fn_80063884();
    if (fn_8000F1B8() == 0) {
        return;
    }
    t = M2C_FIELD(arg0, s32 *, 0x2A8);
    if (t == 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 8) != (u32) arg0) {
        return;
    }
    if (t == 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x4C) == 0) {
        return;
    }
    if (t == 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 8) != (u32) arg0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x38);
    pos.x = M2C_FIELD(obj, s32 *, 0x18);
    pos.y = M2C_FIELD(obj, s32 *, 0x1C);
    fn_8035E844(M2C_FIELD(arg0, s32 *, 0x124), sp58);
    fn_8035E898(M2C_FIELD(arg0, s32 *, 0x124), sp48);
    fn_8035E8CC(M2C_FIELD(arg0, s32 *, 0x124), &sp8);
    pos.x += M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xC) * 0x14;
    fn_80362950((void *) lbl_805709A0);
    fn_8039E28C((void *) fn_80362980((void *) lbl_805709A0));
    sp38[0] = 0.0f;
    sp38[1] = 0.0f;
    sp38[2] = 0.0f;
    sp38[3] = 1.0f;
    sp28[0] = 2.0f;
    sp28[1] = 2.0f;
    sp28[2] = 2.0f;
    sp28[3] = 1.0f;
    fn_8035E898(M2C_FIELD(arg0, s32 *, 0x124), sp18);
    m = fn_80362980((void *) lbl_805709A0);
    fn_8039E338(m, m, (s32) sp18);
    fn_8036D658(sp38, sp28, 0);
    fn_80362968((void *) lbl_805709A0);
    base = lbl_803B8108;
    fn_8039F0F0((f32) pos.x, (f32) pos.y, (const char *) (base + 0x31), sp58[0], sp58[1], sp58[2]);
    pos.y += M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xC);
    fn_8039F0F0((f32) pos.x, (f32) pos.y, (const char *) (base + 0x47), sp48[0], sp48[1], sp48[2]);
    pos.y += M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xC);
    fn_8039F0F0((f32) pos.x, (f32) pos.y, (const char *) (base + 0x5D), 0.0054931640625f * (f32) sp8);
}
#pragma global_optimizer reset
void fn_80066C74(void *arg0, s32 arg1);

void fn_80066C74(void *arg0, s32 arg1) {
M2C_UNK fn_8035E834(s32, f32 *);
M2C_UNK fn_8035E888(s32, void *);
M2C_UNK fn_8035E8BC(s32,s32);
const f32 *p;
p=lbl_803B80B8[arg1];
M2C_FIELD(arg0,f32 *,0xF4)=p[0];
M2C_FIELD(arg0,f32 *,0xF8)=p[1];
M2C_FIELD(arg0,f32 *,0xFC)=p[2];
M2C_FIELD(arg0,f32 *,0x100)=p[3];
if(M2C_FIELD(arg0,s32 *,0x124)) fn_8035E834(M2C_FIELD(arg0,s32 *,0x124),(void *)p);
p=lbl_803B80D8[arg1];
M2C_FIELD(arg0,f32 *,0x104)=p[0];
M2C_FIELD(arg0,f32 *,0x108)=p[1];
M2C_FIELD(arg0,f32 *,0x10C)=p[2];
M2C_FIELD(arg0,f32 *,0x110)=p[3];
if(M2C_FIELD(arg0,s32 *,0x124)) fn_8035E888(M2C_FIELD(arg0,s32 *,0x124),(void *)p);
M2C_FIELD(arg0,s32 *,0x12C)=0;
if(M2C_FIELD(arg0,s32 *,0x124)) fn_8035E8BC(M2C_FIELD(arg0,s32 *,0x124),0);
}

f32 fn_80066D3C(const void *arg0, void *arg1, s32 arg2);

f32 fn_80066D3C(const void *arg0, void *arg1, s32 arg2) {
extern const f32 lbl_8057173C;
u64 mask2;
s32 mode2;
const u8 *first=(const u8 *)arg0+arg2*0x18;
u64 mask=M2C_FIELD(first,const u64 *,0x158);
const u8 *second=(const u8 *)arg0+(arg2+7)*0x18;
f32 value=0.0f;
if(mask==0 || (M2C_FIELD(first,const s32 *,0x160)!=0 && (mask & M2C_FIELD(arg1,const u64 *,0x48))!=0) || (M2C_FIELD(first,const s32 *,0x160)==0 && (mask & M2C_FIELD(arg1,const u64 *,0x48))==0)) {
if(M2C_FIELD(first,const s32 *,0x168)) value=-fn_80015350(arg1,M2C_FIELD(first,const s32 *,0x164));
else value=fn_80015350(arg1,M2C_FIELD(first,const s32 *,0x164));
}
mask2=M2C_FIELD(second,const u64 *,0x158);
if(mask2==0 || ((mode2=M2C_FIELD(second,const s32 *,0x160))!=0 && (mask2 & M2C_FIELD(arg1,const u64 *,0x48))!=0) || (mode2==0 && (mask2 & M2C_FIELD(arg1,const u64 *,0x48))==0)) {
f32 next;
if(M2C_FIELD(second,const s32 *,0x168)) next=-fn_80015350(arg1,M2C_FIELD(second,const s32 *,0x164));
else next=fn_80015350(arg1,M2C_FIELD(second,const s32 *,0x164));
value+=next;
}
return value;
}
f32 fn_80066EA0(void *arg0, void *arg1, s32 arg2);

f32 fn_80066EA0(void *arg0, void *arg1, s32 arg2) {
    extern M2C_UNK lbl_8043B210[24];
    extern f32 lbl_80571758;

    if (arg2 != 0 && (M2C_FIELD(arg1, u64 *, 0x48) & M2C_FIELD(arg0, u64 *, 0x150)) != 0) {
        return 10.0f * (M2C_FIELD(arg0, f32 *, 0x130) * ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44)));
    }
    return M2C_FIELD(arg0, f32 *, 0x130) * ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
}

void fn_80066F48(void *arg0);

void fn_80066F48(void *arg0) {
    M2C_UNK fn_8035E834(s32, f32 *);
    M2C_UNK fn_8035E888(s32, void *);
    M2C_UNK fn_8035E8BC(s32, s32);
    M2C_UNK fn_8035E8EC(s32, const void *);

    fn_8035E8EC(M2C_FIELD(arg0, s32 *, 0x124), lbl_803B80F8);
    fn_8035E834(M2C_FIELD(arg0, s32 *, 0x124), (f32 *) ((char *) arg0 + 0xF4));
    fn_8035E888(M2C_FIELD(arg0, s32 *, 0x124), (char *) arg0 + 0x104);
    fn_8035E8BC(M2C_FIELD(arg0, s32 *, 0x124), M2C_FIELD(arg0, s32 *, 0x12C));
}

#pragma cplusplus on

extern "C" M2C_UNK fn_8036D658(void*,void*,s32);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E7460-0x803E74B0 */
void *lbl_803E7460[20] = {
    0, 0, &fn_8006652C, &fn_803ABC60,
    &fn_803ABC64, &fn_80066588, &fn_803ABC6C, &fn_80066A10,
    &fn_800639E0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80063B44, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24, &fn_80063A90, 0
};

/* .rodata 0x803B7F48-0x803B8170 */
__declspec(section ".rodata") u8 lbl_803B7F48[0x170] =
    "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0 \0 \0\0\0\0\0\020\0\020\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
    "\004\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\005\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
    "\0\011\0\0\0\001\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\002\0\0\0\001\0\0\0\0\0\0\0\0\0\0\0\200\0\0"
    "\0\0\0\0\0\013\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
    "\0\0\0\0\0\n";
const f32 lbl_803B80B8[2][4] = {
    0.0f, 0.0f, 200.0f, 0.0f, 0.0f, 0.0f, 500.0f, 0.0f
};
const f32 lbl_803B80D8[2][4] = {
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f
};
const u8 lbl_803B80F8[0x10] =
    "\0\0\0\0?\200";
__declspec(section ".rodata") u8 lbl_803B8108[0x68] =
    "Operate Camera\0Force Set\0Init(Z=200)\0Init(Z=500)\0Pos(%.2f, %.2f, %.2f)\0Int(%.2f, %.2f, %.2f)\0"
    "Roll(%.2f)";
