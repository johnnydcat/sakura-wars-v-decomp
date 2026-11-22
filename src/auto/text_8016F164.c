/* Functions from 0x8016F164 to 0x8016FDC8, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_805709A0;

extern void *lbl_8056FFC8;

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

static inline void assignA040(QuatA040 *q, const QuatA040 *r) { q->x=r->x; q->y=r->y; q->z=r->z; q->w=r->w; }

void *fn_8019F284(void *, s32);

extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

M2C_UNK fn_801C8D28(void *);

#pragma cplusplus on

struct DelBase10 { u8 pad[0x10]; };
struct DelObj10 : DelBase10 { virtual ~DelObj10(); };

extern "C" M2C_UNK fn_8000ED4C(const char *, ...);

extern "C" void *fn_8000D760(s32);

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

extern "C" void fn_8039E270(void *, s32);

extern "C" M2C_UNK fn_8039E544(void *, void *);

extern "C" void fn_803A12B0(void *, void *, f32);
extern "C" M2C_UNK fn_803A1240(void *, void *, void *);

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus off

void *fn_8016F164(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_800B0CB4(void *, s32, s32);
    void fn_8016F920(void *, s32);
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
    M2C_FIELD(arg0, void **, 0x10) = lbl_804037E8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804037E8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x534D4353;
    lbl_8056FF30 = arg0;
    temp = (u8 *) lbl_8056FFBC + 0x30BC;
    M2C_FIELD(arg0, void **, 0x48) = temp;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_805731F0;
    M2C_FIELD(arg0, s32 *, 0x80) = 2;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    mem = fn_8000D760(0x148);
    if (mem != 0) {
        mem = (void *) fn_800B0CB4(mem, M2C_FIELD(lbl_805709A0, s32 *, 0x24), M2C_FIELD(lbl_805709A0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, void **, 0x50) = mem;
    if (mem != 0) {
        fn_8016F920(arg0, M2C_FIELD(arg0, s32 *, 0x80));
        fn_8000ECA8((const char *) lbl_803C11B8);
        return arg0;
    }
    fn_8000ED4C((const char *) lbl_803C11B8 + 0x1E);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return arg0;
}

#pragma cplusplus reset
extern "C" void fn_8016F290(void *arg0) {
    extern void *lbl_8056FF30;
    extern const u8 lbl_803C11B8[];
    DelObj10 *owned;

    owned = M2C_FIELD(arg0, DelObj10 **, 0x50);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    lbl_8056FF30 = NULL;
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
    fn_8000ECA8((const char *)lbl_803C11B8 + 0x4E);
}

extern "C" void fn_8016F310(void *arg0) {
    void fn_8016FDC8(void *);
    s32 flags = M2C_FIELD(arg0, s32 *, 4);

    if (flags & 0x20000000) {
        if (!(flags & 1)) {
            fn_8016FDC8(arg0);
        }
    }
}

#pragma cplusplus reset

void fn_8016F32C(void *arg0) {
    M2C_UNK fn_800B1034(s32);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        fn_800B1034(M2C_FIELD(arg0, s32 *, 0x50));
    }
}

void fn_8016F344(void) {

}

void fn_8016F348(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805731F4;
    f32 step;
    u32 masked;

    if ((M2C_FIELD(arg0, s32 *, 4) & 0x20000000) && M2C_FIELD(arg0, s32 *, 0x60) == 5) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_805731F4 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x5C) += step;
    }
}

void fn_8016F398(void *arg0) {
M2C_UNK fn_8016F840(void *, s32);
s32 fn_801887C4(void);
void fn_801732D0(void *);
void fn_80173718(void *);
void fn_80173AAC(void *);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
extern const f32 lbl_805731F4;
s32 flags=M2C_FIELD(arg0,s32*,4);
s32 state;
s32 mode;
f32 value;
void *data;
s32 *entry;
if(flags & 0x20000000) {
mode=M2C_FIELD(arg0,s32*,0x60);
if(mode < 1) goto other;
if(mode <= 3) goto active;
other:
if(mode < 6) return;
if(mode <= 8) goto high;
return;
active:
if(flags & 0x10) {
if(fn_801887C4()!=0 || lbl_805731F4 != (value=M2C_FIELD(lbl_8056FFBC,f32*,0x30A8))) {
M2C_FIELD(arg0,s32*,4)&=~0x10;
fn_8016F840(arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0x54),s32*,4));
}
} else if((flags & 0x20) && fn_801887C4()==0) {
M2C_FIELD(arg0,s32*,4)|=0x10;
fn_8016F840(arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0x54),s32*,8));
}
if(fn_801887C4()==0) M2C_FIELD(arg0,s32*,4)&=~0x20;
else M2C_FIELD(arg0,s32*,4)|=0x20;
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

#pragma global_optimizer off

void fn_8016F50C(void *unused,void *actor,void *out,void *pos,s32 index) {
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
 fn_803A12B0(&t1,(u8*)actor+0x434,M2C_FIELD(cfg,f32*,0x6c)-distance);v1=t1;p.x-=v1.x;p.y-=v1.y;p.z-=v1.z;
 }else if(M2C_FIELD(lbl_8056FF68,s32*,0)==9 && M2C_FIELD(lbl_8056FF68,s32*,8)==1){
 fn_803A12B0(&t2,(u8*)actor+0x434,M2C_FIELD(cfg,f32*,0x6c)-distance);v2=t2;p.x-=v2.x;p.y-=v2.y;p.z-=v2.z;
 }else{
 fn_803A12B0(&t3,(u8*)actor+0x434,M2C_FIELD(cfg,f32*,0x6c)+distance);v3=t3;flip=1;p.x+=v3.x;p.y+=v3.y;p.z+=v3.z;
 }
 }
 if(pos){M2C_FIELD(pos,f32*,0)=p.x;M2C_FIELD(pos,f32*,4)=p.y;M2C_FIELD(pos,f32*,8)=p.z;M2C_FIELD(pos,f32*,12)=p.w;}
 if(out){
 fn_801C8D28(actor);fn_8039E270(mat,(s32)actor+0x404);
 if(flip)fn_8039E9C0(mat,mat,0x8000);
 fn_8039E544(mat,&p);
 depth=M2C_FIELD(entry,f32*,0x30);zero=lbl_805731F4;
 M2C_FIELD(out,f32*,0)=zero;M2C_FIELD(out,f32*,4)=zero;M2C_FIELD(out,f32*,8)=depth;M2C_FIELD(out,f32*,12)=lbl_805731F8;
 fn_8039E5C8(out,mat,out);
 }
}
#pragma global_optimizer reset
M2C_UNK fn_8016F840(void *arg0, s32 arg1);
M2C_UNK fn_8016F840(void *arg0, s32 arg1) {
    f32 fn_80381588(u32);
    extern const f32 lbl_805731F8;
    void *p;

    M2C_FIELD(arg0, s32 *, 0x84) = arg1;
    p = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(p, f32 *, 0xA8) = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
    p = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(p, f32 *, 0x68) = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
    p = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(p, f32 *, 0xC4) = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
    p = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(p, f32 *, 0xE0) = arg1 != 0 ? lbl_805731F8 / fn_80381588(arg1) : lbl_805731F8;
}

void fn_8016F920(void *arg0, s32 arg1);
void fn_8016F920(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0xA0) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x60) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0xBC) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0xD8) = arg1;
}

void fn_8016F948(void *arg0, s32 arg1, f32 farg0) {
    void fn_8016FDC8();
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, f32 *, 0x7C) = farg0;
    fn_8016FDC8();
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
 M2C_FIELD(lbl_8056FF30,u32*,4)&=~0x10;
 M2C_FIELD(lbl_8056FF30,s32*,0x68)=arg0;
 actor=fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0);
 if(!actor)return;
 fn_80173150(lbl_8056FF30);
 if(M2C_FIELD(lbl_8056FF68,u32*,8)!=M2C_FIELD(actor,u32*,0x454)){
 M2C_FIELD(lbl_8056FF30,u32*,4)|=0x800;return;
 }
 fn_8035E898(M2C_FIELD(M2C_FIELD(lbl_8056FF30,void**,0x50),void**,0x14),&camera);
 fn_801C8D28(actor);
 assignA040(&position,(QuatA040*)((u8*)actor+0x4AC));
 world=M2C_FIELD(lbl_8056FFBC,void**,0x60);
 if(world) {
 M2C_FIELD(world,u32*,0xF4)=(M2C_FIELD(world,u32*,0xF4)|8)&~0x10;
 hit[4]=0;hit[0]=0;hit[1]=0;hit[2]=0;hit[3]=0;
 assignA040(&origin,&camera);
 fn_803A1240(&tmp,&position,&camera);copy=tmp;
 assignA040(&direction,&copy);
 fn_80174E00(shape,3);
 *(QuatA040*)(shape)=origin;*(QuatA040*)(shape+16)=direction;
 M2C_FIELD(shape,s32*,0x40)=4;
 fn_8006063C(shape+0x4C,shape);
 p=world;if(world)p=(u8*)world+0x104;
 if(fn_80060E00((s32)((u8*)world+0x48),p,(s32)shape,(s32)hit,1)){
 M2C_FIELD(lbl_8056FF30,u32*,4)|=0x800;
 fn_80174E6C(shape,-1);return;
 }
 fn_80174E6C(shape,-1);
 }
}

void fn_8016FB80(s32 arg0) {
    extern void *lbl_8056FF30;
    M2C_UNK fn_80173150(void *);

    if (lbl_8056FF30 != NULL) {
        M2C_FIELD(lbl_8056FF30, s32 *, 0x60) = arg0;
        fn_80173150(lbl_8056FF30);
    }
}

void fn_8016FB9C(void *arg0) {
    f32 *var_r5;
    void *temp;

    M2C_FIELD(arg0, s32 *, 0xF4) = M2C_FIELD(arg0, s32 *, 0x60);
    M2C_FIELD(arg0, s32 *, 0x118) = M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x11C) = M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x120) = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, s32 *, 0x124) = M2C_FIELD(arg0, s32 *, 0x78);
    temp = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(temp, s32 *, 0xE8) != 0) {
        var_r5 = (f32 *)((u8 *)temp + 0x100);
    } else {
        var_r5 = (f32 *)((u8 *)temp + 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0xF8) = var_r5[0];
    M2C_FIELD(arg0, f32 *, 0xFC) = var_r5[1];
    M2C_FIELD(arg0, f32 *, 0x100) = var_r5[2];
    M2C_FIELD(arg0, f32 *, 0x104) = var_r5[3];
    temp = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(temp, s32 *, 0xE8) != 0) {
        var_r5 = (f32 *)((u8 *)temp + 0x110);
    } else {
        var_r5 = (f32 *)((u8 *)temp + 0x90);
    }
    M2C_FIELD(arg0, f32 *, 0x108) = var_r5[0];
    M2C_FIELD(arg0, f32 *, 0x10C) = var_r5[1];
    M2C_FIELD(arg0, f32 *, 0x110) = var_r5[2];
    M2C_FIELD(arg0, f32 *, 0x114) = var_r5[3];
    temp = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(arg0, s32 *, 0x128) = M2C_FIELD(temp, s32 *, 0xE8) != 0 ? M2C_FIELD(temp, s32 *, 0x120) : M2C_FIELD(temp, s32 *, 0xB8);
    temp = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(arg0, s32 *, 0x12C) = M2C_FIELD(temp, s32 *, 0xE8) != 0 ? M2C_FIELD(temp, s32 *, 0x124) : M2C_FIELD(temp, s32 *, 0xD4);
    M2C_FIELD(arg0, s32 *, 0xF0) += 1;
}

void fn_8016FC8C(void *arg0) {
void *p;
s32 v;
M2C_FIELD(arg0,s32*,0x60)=M2C_FIELD(arg0,s32*,0xF4);
p=M2C_FIELD(arg0,void**,0x50);
M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x118); M2C_FIELD(arg0,s32*,0x70)=M2C_FIELD(arg0,s32*,0x11C); M2C_FIELD(arg0,s32*,0x74)=M2C_FIELD(arg0,s32*,0x120); M2C_FIELD(arg0,s32*,0x78)=M2C_FIELD(arg0,s32*,0x124);
M2C_FIELD(p,f32*,48)=M2C_FIELD(arg0,f32*,248);
M2C_FIELD(p,f32*,52)=M2C_FIELD(arg0,f32*,252);
M2C_FIELD(p,f32*,56)=M2C_FIELD(arg0,f32*,256);
M2C_FIELD(p,f32*,60)=M2C_FIELD(arg0,f32*,260);
M2C_FIELD(p,f32*,80)=M2C_FIELD(arg0,f32*,248);
M2C_FIELD(p,f32*,84)=M2C_FIELD(arg0,f32*,252);
M2C_FIELD(p,f32*,88)=M2C_FIELD(arg0,f32*,256);
M2C_FIELD(p,f32*,92)=M2C_FIELD(arg0,f32*,260);
M2C_FIELD(p,f32*,64)=M2C_FIELD(arg0,f32*,248);
M2C_FIELD(p,f32*,68)=M2C_FIELD(arg0,f32*,252);
M2C_FIELD(p,f32*,72)=M2C_FIELD(arg0,f32*,256);
M2C_FIELD(p,f32*,76)=M2C_FIELD(arg0,f32*,260);
M2C_FIELD(p,s32*,108)=1;
p=M2C_FIELD(arg0,void**,0x50);
M2C_FIELD(p,f32*,112)=M2C_FIELD(arg0,f32*,264);
M2C_FIELD(p,f32*,116)=M2C_FIELD(arg0,f32*,268);
M2C_FIELD(p,f32*,120)=M2C_FIELD(arg0,f32*,272);
M2C_FIELD(p,f32*,124)=M2C_FIELD(arg0,f32*,276);
M2C_FIELD(p,f32*,144)=M2C_FIELD(arg0,f32*,264);
M2C_FIELD(p,f32*,148)=M2C_FIELD(arg0,f32*,268);
M2C_FIELD(p,f32*,152)=M2C_FIELD(arg0,f32*,272);
M2C_FIELD(p,f32*,156)=M2C_FIELD(arg0,f32*,276);
M2C_FIELD(p,f32*,128)=M2C_FIELD(arg0,f32*,264);
M2C_FIELD(p,f32*,132)=M2C_FIELD(arg0,f32*,268);
M2C_FIELD(p,f32*,136)=M2C_FIELD(arg0,f32*,272);
M2C_FIELD(p,f32*,140)=M2C_FIELD(arg0,f32*,276);
M2C_FIELD(p,s32*,172)=1;
p=M2C_FIELD(arg0,void**,0x50); v=M2C_FIELD(arg0,s32*,296);
M2C_FIELD(p,s32*,176)=v;
M2C_FIELD(p,s32*,184)=v;
M2C_FIELD(p,s32*,180)=v;
M2C_FIELD(p,s32*,200)=1;
p=M2C_FIELD(arg0,void**,0x50); v=M2C_FIELD(arg0,s32*,300);
M2C_FIELD(p,s32*,204)=v;
M2C_FIELD(p,s32*,212)=v;
M2C_FIELD(p,s32*,208)=v;
M2C_FIELD(p,s32*,228)=1;
M2C_FIELD(arg0,s32*,0xF0)--;
}

void fn_8016FDC8(void *arg0);

M2C_UNK fn_80173150(void *arg0);
void fn_801732D0(void *arg0);

void fn_80173718(void *arg0);

void fn_80173AAC(void *arg0);

void * fn_80174E00(void *arg0, s8 arg1);

void * fn_80174E6C(void *arg0, s32 arg1);

/* data (moved from auto_data/sdata2_805731C8.c) */
const f32 lbl_805731F0 = -1.0f;
const f32 lbl_805731F4 = 0.0f;
const f32 lbl_805731F8 = 1.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
const u8 lbl_803C11B8[104] = "[SLG][CameraSys] Initialized.\000[Error][SLG][CameraSys] Fail in initialization.\000[SLG][CameraSys] Release.";

void *lbl_8056FF30 = 0;
