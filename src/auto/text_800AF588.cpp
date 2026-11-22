/* Functions from 0x800AF588 to 0x800B065C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC328.h"
#include "cls/Obj80438A40.h"
#include "cpp/Obj803DFE00.hpp"
/* structs of this unit (struct conversion, hgen) */

extern "C" {
extern void *lbl_803EC328[];

M2C_UNK fn_8037D388(s32, s32, s32);

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8000D82C(s32);

extern

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

/* unit-local structs (m2 fork A) */
#define N_fn_800AF588_arg0_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C; \
    u8 p60[0x4]; \
    s32 f64; \
    s32 f68;
typedef struct N_fn_800AF588_arg0 { N_fn_800AF588_arg0_MEMBERS } N_fn_800AF588_arg0;
void *fn_800AF588(Obj803EC328 *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_800AF6DC(void *, s32 *, s32 *);

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803EC328;
    arg0->f0 = 0x334F5247;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    ((N_fn_800AF588_arg0 *)arg0)->f5C = 0;
    arg0->f60 = 0;
    ((N_fn_800AF588_arg0 *)arg0)->f64 = 0;
    ((N_fn_800AF588_arg0 *)arg0)->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f78 = 0;
    if (arg1 != NULL || arg2 != NULL) {
        fn_800AF6DC(arg0, arg1, arg2);
    }
    return arg0;
}

void *fn_800AF65C(Obj803EC328 *arg0, s32 arg1) {
    void fn_800AF8A8(void *);
    M2C_UNK fn_8000D810(void *);

    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC328;
        fn_800AF8A8(arg0);
        if (arg0 != NULL) {
            arg0->f10 = (void *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800AF76C(void *, s32 *);
s32 fn_800AF6DC(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_800AF76C(void *, s32 *);

    if ((arg1 == NULL || (*arg1 == 0x47524F33 && fn_800AF76C(arg0, arg1) != 0))
        && (arg2 == NULL || (*arg2 == 0x47524F33 &&
 fn_800AF76C(arg0, arg2)
 != 0))) {
        return 1;
    }
    return 0;
}

s32 fn_800AF76C(void *arg0,s32 *arg1) {
s32 fn_800AFD60(Obj803EC328 *,s32*);
s32 fn_800AFEDC(Obj803EC328 *,s32*);
s32 fn_800B0058(Obj803EC328 *,s32*);
s32 fn_800B01D4(Obj803EC328 *,s32*);
s32 fn_800B035C(Obj803EC328 *,s32*);
s32 fn_800B04DC(Obj803EC328 *,s32*);
s32 *fn_800BE5A4(s32*);
s32 result;
u32 a=arg1[1];
u32 b=arg1[2];
u32 offsetHigh, offset;
u32 size;
u32 end;
s32 *p;
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
offsetHigh=((b<<8)&0xff0000)|(b<<24);
offset=offsetHigh;
offset=(offset&0xffff00ff)|((b>>8)&0xff00);
offset=(offset&0xffffff00)|(b>>24);
p=(s32*)((u8*)arg1+offset);
end=size+(u32)p;

while(p && (u32)p<end) {
result=0;
switch((u32)*p) {
case 0x47334d44: result=fn_800AFD60((Obj803EC328 *)arg0, p); break;
case 0x47334d54: result=fn_800AFEDC((Obj803EC328 *)arg0, p); break;
case 0x47334d4f: result=fn_800B0058((Obj803EC328 *)arg0, p); break;
case 0x47335458: result=fn_800B01D4((Obj803EC328 *)arg0, p); break;
case 0x47334552: result=fn_800B035C((Obj803EC328 *)arg0, p); break;
case 0x4733454e: result=fn_800B04DC((Obj803EC328 *)arg0, p); break;
}
if(!result) return 0;
p=fn_800BE5A4(p);
}
return 1;
}
void fn_800AF8A8(void *arg0) {
    void fn_800AF908(Obj803EC328 *);
    void fn_800AF9D4(Obj803EC328 *);
    void fn_800AFAA0(Obj803EC328 *);
    void fn_800AFB6C(Obj803EC328 *);
    void fn_800AFC38(Obj803EC328 *);
    void fn_800AFCCC(Obj803EC328 *);

    fn_800AF908((Obj803EC328 *)arg0);
    fn_800AF9D4((Obj803EC328 *)arg0);
    fn_800AFAA0((Obj803EC328 *)arg0);
    fn_800AFB6C((Obj803EC328 *)arg0);
    fn_800AFC38((Obj803EC328 *)arg0);
    fn_800AFCCC((Obj803EC328 *)arg0);
    ((Obj803EC328 *)arg0)->f4 &= 0xFFFF0000;
}

void fn_800AF908(Obj803EC328 *arg0) {
u32 i;
Obj803DFE00V *p;
if(((s32)arg0->f18)) {
for(i=0;i<((u32)arg0->f14) && (p=((Obj803DFE00V **)arg0->f18)[i])!=0;i++) {
p->m803ABC68();
}
fn_8000D82C(((s32)arg0->f18));
arg0->f18 = 0;
}
if(arg0->f1C) {fn_8000D82C(arg0->f1C);arg0->f1C=0;}
if(arg0->f20) {fn_8000D82C(arg0->f20);arg0->f20=0;}
arg0->f14 = 0;
}
void fn_800AF9D4(Obj803EC328 *arg0) {
    M2C_UNK fn_8000D82C(s32);
    u32 i;
    Obj803DFE00V *p;
    if (arg0->f28) {
        for (i = 0; i < ((u32)arg0->f24) && (p = ((Obj803DFE00V **)arg0->f28)[i]) != 0; i++) {
            p->m803ABC68();
        }
        fn_8000D82C(arg0->f28);
        arg0->f28 = 0;
    }
    if (((s32)arg0->f2C)) {
        fn_8000D82C(((s32)arg0->f2C));
        arg0->f2C = 0;
    }
    if (arg0->f30) {
        fn_8000D82C(arg0->f30);
        arg0->f30 = 0;
    }
    arg0->f24 = 0;
}
void fn_800AFAA0(Obj803EC328 *arg0) {
M2C_UNK fn_8000D82C(s32);
u32 i;
Obj803DFE00V *p;
if(arg0->f38) {
for(i=0;i<((u32)arg0->f34) && (p=((Obj803DFE00V **)arg0->f38)[i])!=0;i++) {
p->m803ABC68();
}
fn_8000D82C(arg0->f38);
arg0->f38=0;
}
if(arg0->f3C) {fn_8000D82C(arg0->f3C);arg0->f3C=0;}
if(arg0->f40) {fn_8000D82C(arg0->f40);arg0->f40=0;}
arg0->f34 = 0;
}
void fn_800AFB6C(Obj803EC328 *arg0) {
    M2C_UNK fn_8000D82C(s32);
    u32 i;

    if (arg0->f48 != 0) {
        for (i = 0; i < ((u32)arg0->f44); i++) {
            if (((VTask**)arg0->f48)[i] != NULL) {
                ((VTask**)arg0->f48)[i]->v03();
            }
        }
        fn_8000D82C(arg0->f48);
        arg0->f48 = 0;
    }
    if (arg0->f4C != 0) {
        fn_8000D82C(arg0->f4C);
        arg0->f4C = 0;
    }
    if (arg0->f50 != 0) {
        fn_8000D82C(arg0->f50);
        arg0->f50 = 0;
    }
    arg0->f44 = 0;
}

/* unit-local structs (m2 fork A) */
#define N_fn_800AFC38_arg0_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C; \
    u8 p60[0x4]; \
    s32 f64;
typedef struct N_fn_800AFC38_arg0 { N_fn_800AFC38_arg0_MEMBERS } N_fn_800AFC38_arg0;
void fn_800AFC38(Obj803EC328 *arg0) {
    M2C_UNK fn_8000D82C(s32);

    if (((N_fn_800AFC38_arg0 *)arg0)->f5C != 0) {
        fn_8000D82C(((N_fn_800AFC38_arg0 *)arg0)->f5C);
        ((N_fn_800AFC38_arg0 *)arg0)->f5C = 0;
    }
    if (arg0->f58 != 0) {
        fn_8000D82C(arg0->f58);
        arg0->f58 = 0;
    }
    if (arg0->f60 != 0) {
        fn_8000D82C(arg0->f60);
        arg0->f60 = 0;
    }
    if (((N_fn_800AFC38_arg0 *)arg0)->f64 != 0) {
        fn_8000D82C(((N_fn_800AFC38_arg0 *)arg0)->f64);
        ((N_fn_800AFC38_arg0 *)arg0)->f64 = 0;
    }
    arg0->f54 = 0;
}

/* unit-local structs (m2 fork A) */
#define N_fn_800AFCCC_arg0_MEMBERS \
    u8 p0[0x68]; \
    s32 f68;
typedef struct N_fn_800AFCCC_arg0 { N_fn_800AFCCC_arg0_MEMBERS } N_fn_800AFCCC_arg0;
void fn_800AFCCC(Obj803EC328 *arg0) {
    M2C_UNK fn_8000D82C(s32);

    if (arg0->f70 != 0) {
        fn_8000D82C(arg0->f70);
        arg0->f70 = 0;
    }
    if (arg0->f6C != 0) {
        fn_8000D82C(arg0->f6C);
        arg0->f6C = 0;
    }
    if (arg0->f74 != 0) {
        fn_8000D82C(arg0->f74);
        arg0->f74 = 0;
    }
    if (arg0->f78 != 0) {
        fn_8000D82C(arg0->f78);
        arg0->f78 = 0;
    }
    ((N_fn_800AFCCC_arg0 *)arg0)->f68 = 0;
}

static inline u32 SwapSize800AF588(u32 v) {
return ((v>>24)|((v>>8)&0xff00))|((v<<24)|((v<<8)&0xff0000));
}
static inline u32 SwapOfs800AF588(u32 v) {
u32 r=v<<24;
r=((v<<8)&0xff0000)|(r&0xff00ffff);
r=((v>>8)&0xff00)|(r&0xffff00ff);
return (v>>24)|(r&0xffffff00);
}

s32 fn_800AFD60(Obj803EC328 *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8035F4FC(void *,s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
Obj80438A20 *p;
s32 count=fn_800BE65C(arg1);
arg0->f14 = (void *)count;
if(!count) return 1;
if(!(arg0->f18 = (void *)fn_8000D7B8(count*4))) goto fail;
if(!(arg0->f1C=fn_8000D7B8(((s32)arg0->f14)*4))) goto fail;
if(!(arg0->f20=fn_8000D7B8(((s32)arg0->f14)*4))) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(arg0->f1C,(s32)table,((s32)arg0->f14)*4);
fn_8037EDD0(arg0->f20,(s32)table+((s32)arg0->f14)*4,((s32)arg0->f14)*4);
size=SwapSize800AF588(arg1[1]);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1[2]));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) ((void**)arg0->f18)[i]=NULL;
else {
p=(Obj80438A20 *)fn_8000D760(0x98);
if(p) p=(Obj80438A20 *)fn_8035F4FC(p,cur);
((void**)arg0->f18)[i]=p;
p=(Obj80438A20 *)((void**)arg0->f18)[i];
if(!p || (p->f4&0x40000000)) goto fail;
}
i++;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}

s32 fn_800AFEDC(Obj803EC328 *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8035F900(void *,s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
Obj80438A00 *p;
s32 count=fn_800BE65C(arg1);
arg0->f24=count;
if(!count) return 1;
if(!(arg0->f28=fn_8000D7B8(count*4))) goto fail;
if(!(arg0->f2C = (void *)fn_8000D7B8(arg0->f24*4))) goto fail;
if(!(arg0->f30=fn_8000D7B8(arg0->f24*4))) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(((s32)arg0->f2C),(s32)table,arg0->f24*4);
fn_8037EDD0(arg0->f30,(s32)table+arg0->f24*4,arg0->f24*4);
size=SwapSize800AF588(arg1[1]);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1[2]));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) ((void**)arg0->f18)[i]=NULL;
else {
p=(Obj80438A00 *)fn_8000D760(0x48);
if(p) p=(Obj80438A00 *)fn_8035F900(p,cur);
((void**)arg0->f28)[i]=p;
p=(Obj80438A00 *)((void**)arg0->f28)[i];
if(!p || (p->f4&0x40000000)) goto fail;
}
i++;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}

s32 fn_800B0058(Obj803EC328 *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_8036F634(void *,s32 *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
Obj804392E0 *p;
s32 count=fn_800BE65C(arg1);
arg0->f34=count;
if(!count) return 1;
if(!(arg0->f38=fn_8000D7B8(count*4))) goto fail;
if(!(arg0->f3C=fn_8000D7B8(arg0->f34*4))) goto fail;
if(!(arg0->f40=fn_8000D7B8(arg0->f34*4))) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(arg0->f3C,(s32)table,arg0->f34*4);
fn_8037EDD0(arg0->f40,(s32)table+arg0->f34*4,arg0->f34*4);
size=SwapSize800AF588(arg1[1]);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1[2]));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) ((void**)arg0->f18)[i]=NULL;
else {
p=(Obj804392E0 *)fn_8000D760(0x150);
if(p) p=(Obj804392E0 *)fn_8036F634(p,cur);
((void**)arg0->f38)[i]=p;
p=(Obj804392E0 *)((void**)arg0->f38)[i];
if(!p || (p->f4&0x40000000)) goto fail;
}
i++;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}

s32 fn_800B01D4(Obj803EC328 *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_80370FFC(void *,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
Obj80439350 *p;
u32 offset;
s32 count=fn_800BE65C(arg1);
arg0->f44=count;
if(!count) return 1;
if(!(arg0->f48=fn_8000D7B8(count*4))) goto fail;
if(!(arg0->f4C=fn_8000D7B8(arg0->f44*4))) goto fail;
if(!(arg0->f50=fn_8000D7B8(arg0->f44*4))) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(arg0->f4C,(s32)table,arg0->f44*4);
fn_8037EDD0(arg0->f50,(s32)table+arg0->f44*4,arg0->f44*4);
size=SwapSize800AF588(arg1[1]);
offset=((u32)arg1[2])<<24;
offset=((((u32)arg1[2])<<8)&0xff0000)|(offset&0xff00ffff);
offset=((((u32)arg1[2])>>8)&0xff00)|(offset&0xffff00ff);
offset=(((u32)arg1[2])>>24)|(offset&0xffffff00);
cur=(s32 *)((u8 *)arg1+offset);
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) ((void**)arg0->f18)[i]=NULL;
else {
p=(Obj80439350 *)fn_8000D760(0x48);
if(p) p=(Obj80439350 *)fn_80370FFC(p,(s32)cur,((u32*)arg0->f50)[i]&1);
((void**)arg0->f48)[i]=p;
p=(Obj80439350 *)((void**)arg0->f48)[i];
if(!p || (p->f4&0x40000000)) goto fail;
}
i++;
cur=fn_800BE5A4(cur);
}
return 1;
fail:
return 0;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
/* unit-local structs (m2 fork A) */
#define N_fn_800B035C_arg0_MEMBERS \
    u8 p0[0x5C]; \
    union { s32 f5C; void *f5C_p; }; \
    u8 p60[0x4]; \
    s32 f64;
typedef struct N_fn_800B035C_arg0 { N_fn_800B035C_arg0_MEMBERS } N_fn_800B035C_arg0;
s32 fn_800B035C(Obj803EC328 *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=fn_800BE65C(arg1);
arg0->f54=count;
if(!count) return 1;
((N_fn_800B035C_arg0 *)arg0)->f5C=fn_8000D7B8(count*4);
if(!((N_fn_800B035C_arg0 *)arg0)->f5C) goto fail;
arg0->f58=fn_8000D7B8(arg0->f54*4);
if(!arg0->f58) goto fail;
arg0->f60=fn_8000D7B8(arg0->f54*4);
if(!arg0->f60) goto fail;
((N_fn_800B035C_arg0 *)arg0)->f64=fn_8000D7B8(arg0->f54*4);
if(!((N_fn_800B035C_arg0 *)arg0)->f64) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(arg0->f60,(s32)table,arg0->f54*4);
fn_8037EDD0(((N_fn_800B035C_arg0 *)arg0)->f64,(s32)table+arg0->f54*4,arg0->f54*4);
a=arg1[1];b=arg1[2];
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
p=(s32 *)((u32)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==0x4E554C4C) {
((void **)((N_fn_800B035C_arg0 *)arg0)->f5C_p)[index]=0;
((void **)arg0->f58)[index]=0;
} else {
((void **)((N_fn_800B035C_arg0 *)arg0)->f5C_p)[index]=p;
((void **)arg0->f58)[index]=p;
}
index++;
p=fn_800BE5A4(p);
}
return 1;
fail: return 0;
}

/* unit-local structs (m2 fork A) */
#define N_fn_800B04DC_arg0_MEMBERS \
    u8 p0[0x68]; \
    s32 f68;
typedef struct N_fn_800B04DC_arg0 { N_fn_800B04DC_arg0_MEMBERS } N_fn_800B04DC_arg0;
s32 fn_800B04DC(Obj803EC328 *arg0,s32 *arg1) {
s32 fn_800BE65C(s32 *);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
s32 *fn_800BE5A4(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=fn_800BE65C(arg1);
((N_fn_800B04DC_arg0 *)arg0)->f68=count;
if(!count) return 1;
arg0->f70=fn_8000D7B8(count*4);
if(!arg0->f70) goto fail;
arg0->f6C=fn_8000D7B8(((N_fn_800B04DC_arg0 *)arg0)->f68*4);
if(!arg0->f6C) goto fail;
arg0->f74=fn_8000D7B8(((N_fn_800B04DC_arg0 *)arg0)->f68*4);
if(!arg0->f74) goto fail;
arg0->f78=fn_8000D7B8(((N_fn_800B04DC_arg0 *)arg0)->f68*4);
if(!arg0->f78) goto fail;
table=(u8 *)arg1+0x10;
fn_8037EDD0(arg0->f74,(s32)table,((N_fn_800B04DC_arg0 *)arg0)->f68*4);
fn_8037EDD0(arg0->f78,(s32)table+((N_fn_800B04DC_arg0 *)arg0)->f68*4,((N_fn_800B04DC_arg0 *)arg0)->f68*4);
a=arg1[1];b=arg1[2];
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
p=(s32 *)((u8 *)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==0x4E554C4C) {
((void **)arg0->f70)[index]=0;
((void **)arg0->f6C)[index]=0;
} else {
((void **)arg0->f70)[index]=p;
((void **)arg0->f6C)[index]=p;
}
index++;
p=fn_800BE5A4(p);
}
return 1;
fail: return 0;
}

M2C_UNK fn_800B071C(void *arg0, void *arg1);

extern u8 lbl_803EC7C0[];

s32 * fn_800BE5A4(s32 *arg0);

s32 fn_800BE65C(s32 *arg0);

/* .data 803EC328-803EC338 */
void *lbl_803EC328[4] = {
    0, 0, &fn_800AF65C, 0
};

} /* extern "C" */
