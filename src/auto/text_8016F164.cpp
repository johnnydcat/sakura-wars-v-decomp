/* Functions from 0x8016F164 to 0x8016FDC8, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804037E8.h"
#include "cls/Obj803E70C4.h"
#include "cls/Obj803EC338.h"
#include "cls/S8037686C.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {

extern void *lbl_805709A0;

extern void *lbl_8056FFC8;

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;
/* QuatA040 as words: C copies it with integer loads, C++ member by member */
typedef struct QuatA040Words { u32 w[4]; } QuatA040Words;

static inline void assignA040(QuatA040 *q, const QuatA040 *r) { q->x=r->x; q->y=r->y; q->z=r->z; q->w=r->w; }

void *fn_8019F284(void *, s32);

extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8000ED4C(const char *, ...);

void *fn_8000D760(s32);

M2C_UNK fn_8000ECA8(const char *, ...);

void fn_8039E270(void *, s32);

M2C_UNK fn_8039E544(void *, void *);

void fn_803A12B0(void *, void *, f32);
M2C_UNK fn_803A1240(void *, void *, void *);

void *fn_8016F164(Obj804037E8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_800B0CB4(void *, s32, s32);
    void fn_8016F920(Obj804037E8 *, s32);
    extern u8 lbl_804037E8[];
    extern const f32 lbl_805731F0;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF30;
    extern void *lbl_805709A0;
    extern const u8 lbl_803C11B8[];
    void *temp;
    void *mem;

    fn_800177E8(arg0);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_804037E8;
    arg0->f34 = lbl_804037E8 + 0x38;
    arg0->f0 = 0x534D4353;
    lbl_8056FF30 = arg0;
    temp = (u8 *) lbl_8056FFBC + 0x30BC;
    arg0->f48 = temp;
    arg0->f4C = 0;
    arg0->f74 = 0;
    arg0->f70 = 0;
    arg0->f6C = 0;
    arg0->f60 = 1;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f7C = lbl_805731F0;
    arg0->f80 = 2;
    arg0->f84 = 0;
    arg0->fF0 = 0;
    mem = fn_8000D760(0x148);
    if (mem != 0) {
        mem = (void *) fn_800B0CB4(mem, M2C_FIELD(lbl_805709A0, s32 *, 0x24), M2C_FIELD(lbl_805709A0, s32 *, 0x28));
    }
    arg0->f50 = mem;
    if (mem != 0) {
        fn_8016F920(arg0, arg0->f80);
        fn_8000ECA8((const char *) lbl_803C11B8);
        return arg0;
    }
    fn_8000ED4C((const char *) lbl_803C11B8 + 0x1E);
    arg0->f4 |= 0x40000000;
    return arg0;
}

void fn_8016F290(Obj804037E8 *arg0) {
    extern void *lbl_8056FF30;
    extern const u8 lbl_803C11B8[];
    Obj803DFE00V *owned;

    owned = ((Obj803DFE00V*)arg0->f50);
    if (owned != NULL) {
        delete owned;
        arg0->f50 = NULL;
    }
    lbl_8056FF30 = NULL;
    arg0->f18 |= 0x80000000;
    fn_8000ECA8((const char *)lbl_803C11B8 + 0x4E);
}

void fn_8016F310(Obj804037E8 *arg0) {
    void fn_8016FDC8(void *);
    s32 flags = ((s32)arg0->f4);

    if (flags & 0x20000000) {
        if (!(flags & 1)) {
            fn_8016FDC8(arg0);
        }
    }
}

void fn_8016F32C(Obj804037E8 *arg0) {
    M2C_UNK fn_800B1034(s32);

    if (arg0->f4 & 0x20000000) {
        fn_800B1034(((s32)arg0->f50));
    }
}

void fn_8016F344(void) {

}

void fn_8016F348(Obj804037E8 *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805731F4;
    f32 step;
    u32 masked;

    if ((((s32)arg0->f4) & 0x20000000) && arg0->f60 == 5) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_805731F4 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        arg0->f5C += step;
    }
}

void fn_8016F398(Obj804037E8 *arg0) {
M2C_UNK fn_8016F840(Obj804037E8 *, s32);
s32 fn_801887C4(void);
void fn_801732D0(void *);
void fn_80173718(void *);
void fn_80173AAC(void *);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
extern const f32 lbl_805731F4;
s32 flags=((s32)arg0->f4);
s32 state;
s32 mode;
f32 value;
void *data;
s32 *entry;
if(flags & 0x20000000) {
mode=arg0->f60;
if(mode < 1) goto other;
if(mode <= 3) goto active;
other:
if(mode < 6) return;
if(mode <= 8) goto high;
return;
active:
if(flags & 0x10) {
if(fn_801887C4()!=0 || lbl_805731F4 != (value=M2C_FIELD(lbl_8056FFBC,f32*,0x30A8))) {
arg0->f4&=~0x10;
fn_8016F840(arg0,M2C_FIELD(arg0->f54,s32*,4));
}
} else if((flags & 0x20) && fn_801887C4()==0) {
arg0->f4|=0x10;
fn_8016F840(arg0,M2C_FIELD(arg0->f54,s32*,8));
}
if(fn_801887C4()==0) arg0->f4&=~0x20;
else arg0->f4|=0x20;
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
entry=data ? (s32*)(M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C) : 0;
state=entry ? *entry : 0;
if(state < 1) goto zero;
if(state <= 2) goto low;
zero: if(state != 0) return;
fn_801732D0(arg0); return;
low: fn_80173718(arg0); return;
high: fn_80173AAC(arg0);
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8016F50C(void *unused,void *actor,S8037686C *out,void *pos,s32 index) {
 s32 *fn_801C116C(void*);
 M2C_UNK fn_801C8D28(void*);
 f32 fn_80377728(void*,void*);
 void fn_8039E270(void*,s32);
 M2C_UNK fn_8039E544(void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 M2C_UNK fn_8039E9C0(void*,void*,s32);
 void fn_803A1018(void*,void*,void*);
 void fn_803A12B0(void*,void*,f32);
 extern void *lbl_8056FF68;
 extern void *lbl_8056FFBC;
 extern const f32 lbl_805731F4; extern const f32 lbl_805731F8;
 f32 mat[12];
 QuatA040 p,d,v1,v2,v3,t1,t2,t3;
 void *cfg,*entry,*table,*row;
 s32 flip;
 f32 distance, zero, depth;
 s32 group;
 table=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),void**,0x20);
 row=(u8*)table+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17c;
 entry=M2C_FIELD((u8*)row+index*4,void**,0x140);
 fn_801C8D28(actor);
 p.x=M2C_FIELD(actor,f32*,0x4ac);p.y=M2C_FIELD(actor,f32*,0x4b0);p.z=M2C_FIELD(actor,f32*,0x4b4);p.w=M2C_FIELD(actor,f32*,0x4b8);
 cfg=fn_801C116C(actor);flip=0;
 if(M2C_FIELD(actor,s32*,0x45c)!=2){
 if(M2C_FIELD(actor,void**,0x46c)){
 fn_801C8D28(actor);distance=fn_80377728((u8*)actor+0x4ac,(u8*)actor+0x444);
 }else distance=fn_80377728((u8*)actor+0xbc,(u8*)actor+0x444);
 fn_803A1018(&d,(u8*)actor+0x434,(u8*)cfg+0x80);
 if((M2C_FIELD(fn_801C116C(actor),s32*,0x100)==0 && d.y>=lbl_805731F4) || (M2C_FIELD(fn_801C116C(actor),s32*,0x100)!=0 && d.y<lbl_805731F4)){
 fn_803A12B0(&t1,(u8*)actor+0x434,M2C_FIELD(cfg,f32*,0x6c)-distance);*(QuatA040Words *)&v1=*(QuatA040Words *)&t1;p.x-=v1.x;p.y-=v1.y;p.z-=v1.z;
 }else if(M2C_FIELD(lbl_8056FF68,s32*,0)==9 && M2C_FIELD(lbl_8056FF68,s32*,8)==1){
 fn_803A12B0(&t2,(u8*)actor+0x434,M2C_FIELD(cfg,f32*,0x6c)-distance);*(QuatA040Words *)&v2=*(QuatA040Words *)&t2;p.x-=v2.x;p.y-=v2.y;p.z-=v2.z;
 }else{
 fn_803A12B0(&t3,(u8*)actor+0x434,M2C_FIELD(cfg,f32*,0x6c)+distance);*(QuatA040Words *)&v3=*(QuatA040Words *)&t3;flip=1;p.x+=v3.x;p.y+=v3.y;p.z+=v3.z;
 }
 }
 if(pos){M2C_FIELD(pos,f32*,0)=p.x;M2C_FIELD(pos,f32*,4)=p.y;M2C_FIELD(pos,f32*,8)=p.z;M2C_FIELD(pos,f32*,12)=p.w;}
 if(out){
 fn_801C8D28(actor);fn_8039E270(mat,(s32)actor+0x404);
 if(flip)fn_8039E9C0(mat,mat,0x8000);
 fn_8039E544(mat,&p);
 depth=M2C_FIELD(entry,f32*,0x30);zero=lbl_805731F4;
 out->f0=zero;out->f4=zero;out->f8=depth;out->fC=lbl_805731F8;
 fn_8039E5C8(out,mat,out);
 }
}
#pragma global_optimizer reset
M2C_UNK fn_8016F840(Obj804037E8 *arg0, s32 arg1) {
    f32 fn_80381588(u32);
    extern const f32 lbl_805731F8;
    Obj803EC338 *p;

    arg0->f84 = arg1;
    p = (Obj803EC338 *)arg0->f50;
    p->fA8 = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
    p = (Obj803EC338 *)arg0->f50;
    p->f68 = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
    p = (Obj803EC338 *)arg0->f50;
    p->fC4 = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
    p = (Obj803EC338 *)arg0->f50;
    p->fE0 = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
}

void fn_8016F920(Obj804037E8 *arg0, s32 arg1) {
    arg0->f80 = arg1;
    ((Obj803EC338 *)arg0->f50)->fA0 = arg1;
    ((Obj803EC338 *)arg0->f50)->f60 = arg1;
    ((Obj803EC338 *)arg0->f50)->fBC = arg1;
    ((Obj803EC338 *)arg0->f50)->fD8 = arg1;
}

void fn_8016F948(Obj804037E8 *arg0, s32 arg1, f32 farg0) {
    void fn_8016FDC8(void *);
    arg0->f70 = arg1;
    arg0->f7C = farg0;
    fn_8016FDC8(arg0);
}

void fn_8016F954(s32 arg0) {
 M2C_UNK fn_80173150(void*);M2C_UNK fn_801C8D28(void*);
 void fn_8035E898(void*,void*); M2C_UNK fn_803A1240();
 void *fn_80174E00(void*,s8);void *fn_80174E6C(void*,s32);
 void fn_8006063C(void*,void*);
 s32 fn_80060E00(s32,void*,s32,s32,s32);
 extern void *lbl_8056FF30;
 extern void *lbl_8056FF68;
 u8 shape[0x88];
 s32 hit[5];
 QuatA040 direction,origin,camera,position,copy,tmp;
 void *actor,*world,*p;
 if(!lbl_8056FF30)return;
 ((Obj804037E8 *)lbl_8056FF30)->f4&=~0x10;
 ((Obj804037E8 *)lbl_8056FF30)->f68=arg0;
 actor=fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0);
 if(!actor)return;
 fn_80173150(lbl_8056FF30);
 if(M2C_FIELD(lbl_8056FF68,u32*,8)!=M2C_FIELD(actor,u32*,0x454)){
 ((Obj804037E8 *)lbl_8056FF30)->f4|=0x800;return;
 }
 fn_8035E898(((Obj803EC338 *)((Obj804037E8 *)lbl_8056FF30)->f50)->f14,&camera);
 fn_801C8D28(actor);
 assignA040(&position,(QuatA040*)((u8*)actor+0x4AC));
 world=M2C_FIELD(lbl_8056FFBC,void**,0x60);
 if(world) {
 M2C_FIELD(world,u32*,0xF4)=(M2C_FIELD(world,u32*,0xF4)|8)&~0x10;
 hit[4]=0;hit[0]=0;hit[1]=0;hit[2]=0;hit[3]=0;
 assignA040(&origin,&camera);
 fn_803A1240(&tmp,&position,&camera);*(QuatA040Words *)&copy=*(QuatA040Words *)&tmp;
 assignA040(&direction,&copy);
 fn_80174E00(shape,3);
 *(QuatA040Words *)(shape)=*(QuatA040Words *)&origin;*(QuatA040Words *)(shape+16)=*(QuatA040Words *)&direction;
 ((Obj804038C0 *)shape)->f40=4;
 fn_8006063C(shape+0x4C,shape);
 p=world;if(world)p=(u8*)world+0x104;
 if(fn_80060E00((s32)((u8*)world+0x48),p,(s32)shape,(s32)hit,1)){
 ((Obj804037E8 *)lbl_8056FF30)->f4|=0x800;
 fn_80174E6C(shape,-1);return;
 }
 fn_80174E6C(shape,-1);
 }
}

void fn_8016FB80(s32 arg0) {
    extern void *lbl_8056FF30;
    M2C_UNK fn_80173150(void *);

    if (lbl_8056FF30 != NULL) {
        ((Obj804037E8 *)lbl_8056FF30)->f60 = arg0;
        fn_80173150(lbl_8056FF30);
    }
}

void fn_8016FB9C(Obj804037E8 *arg0) {
    f32 *var_r5;
    Obj803EC338 *temp;

    arg0->fF4 = arg0->f60;
    arg0->f118 = arg0->f6C;
    arg0->f11C = arg0->f70;
    arg0->f120 = arg0->f74;
    arg0->f124 = arg0->f78;
    temp = (Obj803EC338 *)arg0->f50;
    if (temp->fE8 != 0) {
        var_r5 = (f32 *)((u8 *)temp + 0x100);
    } else {
        var_r5 = (f32 *)((u8 *)temp + 0x50);
    }
    arg0->fF8 = var_r5[0];
    arg0->fFC = var_r5[1];
    arg0->f100 = var_r5[2];
    arg0->f104 = var_r5[3];
    temp = (Obj803EC338 *)arg0->f50;
    if (temp->fE8 != 0) {
        var_r5 = (f32 *)((u8 *)temp + 0x110);
    } else {
        var_r5 = (f32 *)((u8 *)temp + 0x90);
    }
    arg0->f108 = var_r5[0];
    arg0->f10C = var_r5[1];
    arg0->f110 = var_r5[2];
    arg0->f114 = var_r5[3];
    temp = (Obj803EC338 *)arg0->f50;
    arg0->f128 = temp->fE8 != 0 ? temp->f120 : temp->fB8;
    temp = (Obj803EC338 *)arg0->f50;
    arg0->f12C = temp->fE8 != 0 ? temp->f124 : temp->fD4;
    arg0->fF0 += 1;
}

void fn_8016FC8C(Obj804037E8 *arg0) {
void *p;
s32 v;
arg0->f60=arg0->fF4;
p=arg0->f50;
arg0->f6C=arg0->f118; arg0->f70=arg0->f11C; arg0->f74=arg0->f120; arg0->f78=arg0->f124;
M2C_FIELD(p,f32*,48)=arg0->fF8;
M2C_FIELD(p,f32*,52)=arg0->fFC;
M2C_FIELD(p,f32*,56)=arg0->f100;
M2C_FIELD(p,f32*,60)=arg0->f104;
M2C_FIELD(p,f32*,80)=arg0->fF8;
M2C_FIELD(p,f32*,84)=arg0->fFC;
M2C_FIELD(p,f32*,88)=arg0->f100;
M2C_FIELD(p,f32*,92)=arg0->f104;
M2C_FIELD(p,f32*,64)=arg0->fF8;
M2C_FIELD(p,f32*,68)=arg0->fFC;
M2C_FIELD(p,f32*,72)=arg0->f100;
M2C_FIELD(p,f32*,76)=arg0->f104;
M2C_FIELD(p,s32*,108)=1;
p=arg0->f50;
M2C_FIELD(p,f32*,112)=arg0->f108;
M2C_FIELD(p,f32*,116)=arg0->f10C;
M2C_FIELD(p,f32*,120)=arg0->f110;
M2C_FIELD(p,f32*,124)=arg0->f114;
M2C_FIELD(p,f32*,144)=arg0->f108;
M2C_FIELD(p,f32*,148)=arg0->f10C;
M2C_FIELD(p,f32*,152)=arg0->f110;
M2C_FIELD(p,f32*,156)=arg0->f114;
M2C_FIELD(p,f32*,128)=arg0->f108;
M2C_FIELD(p,f32*,132)=arg0->f10C;
M2C_FIELD(p,f32*,136)=arg0->f110;
M2C_FIELD(p,f32*,140)=arg0->f114;
M2C_FIELD(p,s32*,172)=1;
p=arg0->f50; v=arg0->f128;
M2C_FIELD(p,s32*,176)=v;
M2C_FIELD(p,s32*,184)=v;
M2C_FIELD(p,s32*,180)=v;
M2C_FIELD(p,s32*,200)=1;
p=arg0->f50; v=arg0->f12C;
M2C_FIELD(p,s32*,204)=v;
M2C_FIELD(p,s32*,212)=v;
M2C_FIELD(p,s32*,208)=v;
M2C_FIELD(p,s32*,228)=1;
arg0->fF0--;
}

void fn_8016FDC8(void *arg0);

M2C_UNK fn_80173150(void *arg0);
void fn_801732D0(void *arg0);

void fn_80173718(void *arg0);

void fn_80173AAC(void *arg0);

void * fn_80174E00(void *arg0, s8 arg1);

void * fn_80174E6C(void *arg0, s32 arg1);

/* data (moved from auto_data/sdata2_805731C8.c) */
extern const f32 lbl_805731F0 = -1.0f;
extern const f32 lbl_805731F4 = 0.0f;
extern const f32 lbl_805731F8 = 1.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const u8 lbl_803C11B8[104] = "[SLG][CameraSys] Initialized.\000[Error][SLG][CameraSys] Fail in initialization.\000[SLG][CameraSys] Release.";

void *lbl_8056FF30 = 0;

} /* extern "C" */
