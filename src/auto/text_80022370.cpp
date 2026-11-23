/* Functions from 0x80022370 to 0x80022978, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80022370: first parameter of fn_80022370 */
#define S80022370_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u8 *f8; \
    s32 *fC;
typedef struct S80022370 { S80022370_MEMBERS } S80022370;
/* T_fn_8002246C_arg0: first parameter of fn_8002246C */
typedef struct T_fn_8002246C_arg0 { s32 f0; u8 p4[0x8]; struct Joint80022370 *fC; } T_fn_8002246C_arg0;
#include "cls/Obj80438A40.h"
#include "cls/S80362C34.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80022864_self T_fn_80022864_self;
#define T_fn_80022864_self_MEMBERS \
    u8 p0[0x8]; \
    struct Joint80022370 *f8; \
    u8 pC[0x4]; \
    s32 f10;
struct T_fn_80022864_self { T_fn_80022864_self_MEMBERS };
/* pointee structs (pointer analysis, s58) */

s32 fn_8000D760(s32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

static inline void CallVTask03(Obj803DFE00V *p) { p->m803ABC68(); } 

/* one 0x6C-byte joint set of the table at f8 (f10 entries) */
typedef struct Joint80022370 {
    void *f0;
    void *f4[8];
    s32 f24;
    s32 f28;
    s32 f2C[8];
    s32 f4C[8];
} Joint80022370;
typedef struct T_fn_80022370_off {
    u8 pad0[0x28];
    s32 f28;
} T_fn_80022370_off;
void fn_80022370(S80022370 *arg0, S80362C34 *arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_80362C34(void *);
M2C_UNK fn_80369EA0(s32,s32,s32);
M2C_UNK fn_80369E98(s32,s32);
M2C_UNK fn_80369B04(void *,M2C_UNK);

f32 v[4];
s32 value;
s32 off;
if((arg0->f0&0x40000000) || arg1 == 0) {
return;
}
if(arg2<8) {
fn_80362C34((void *)arg1);
fn_80369EA0(arg1->f180,arg2,0);
{ u8 *entry=arg0->f8+arg3*0x6C;
((s32 *)(entry+0x2C))[arg2]=0; }
} else {
off=arg3*0x6C;
v[3]=1.0f;
v[0]=0.0f;
v[1]=0.0f;
v[2]=0.0f;
fn_80369B04(*(void **)(arg0->f8+off),(s32)v);
value=*arg0->fC;
fn_80362C34((void *)arg1);
fn_80369E98(arg1->f180,value);
((T_fn_80022370_off *)(arg0->f8+off))->f28=0;
}
}

s32 fn_8002246C(T_fn_8002246C_arg0 *arg0, s32 arg1) {
    if (arg0->f0 & 0x40000000) {
        return 0;
    }
    if (arg1 < 8) {
        return (s32)arg0->fC->f4[arg1];
    }
    return (s32)arg0->fC->f0;
}



void fn_800224A8(Obj803E5170 *arg0) {
s32 fn_8000D760(s32);
void *fn_803696A4(void *);
s32 off, jj, i, j, v;
Joint80022370 *p;
if (!(arg0->f0 & 0x40000000)) {
arg0->fC= (s32)(arg0->f8);
i=0; off=0;
while (i<arg0->f10) {
((Joint80022370 *)arg0->f8)[i].f24=0;
((Joint80022370 *)arg0->f8)[i].f0=0;
if((v=fn_8000D760(0x98))!=0) v=(s32)fn_803696A4((void *)v);
((Joint80022370 *)arg0->f8)[i].f0=(void *)v;
((Joint80022370 *)arg0->f8)[i].f28=0;
p=&((Joint80022370 *)arg0->f8)[i];
if(p->f0==0) {
arg0->f0|=0x40000000;
return;
}
j=0;
while (j<8) {
p->f4[j]=0;
if((v=fn_8000D760(0x98))!=0) v=(s32)fn_803696A4((void *)v);
((Joint80022370 *)arg0->f8)[i].f4[j]=(void *)v;
((Joint80022370 *)arg0->f8)[i].f2C[j]=0;
((Joint80022370 *)arg0->f8)[i].f4C[j]=1;
p=(Joint80022370 *)(off+((s32)arg0->f8));
if(p->f4[j]==0) {
arg0->f0|=0x40000000;
return;
}
j++;
}
off+=0x6C;
i++;
}
}
}

void fn_800225F0(void *arg0, Joint80022370 *arg1, Joint80022370 *arg2) {
M2C_UNK fn_80369D3C(void *, M2C_UNK);
s32 fn_80369D44(void *);
void fn_80369B0C(void *,void *);
M2C_UNK fn_80369B04(void *,M2C_UNK);
void fn_80369B24(void *,void *);
void fn_80369B1C(void *,void *);
M2C_UNK fn_80369C2C(s32,f32 *);
M2C_UNK fn_80369BD8(void *,M2C_UNK);
f32 fn_80369D34(void *);
f32 fn_80369D14(void *);
M2C_UNK fn_80369C7C(s32,f32,f32);
void fn_803630F4(s32);
extern s32 lbl_805709A0;
f32 vec[3];
f32 rot[4];
f32 scale;
s32 i;
Joint80022370 *src =arg2;
Joint80022370 *dst=arg1;
fn_80369D3C(dst->f0,0);
fn_80369B0C(src->f0,vec);
fn_80369B04(dst->f0,(M2C_UNK)vec);
dst->f28=src->f28;
dst->f24=(s32)src;
for(i=0;i<8;i++) {
if(dst->f4[i] && src->f4[i]) {
dst->f2C[i]=src->f2C[i];
dst->f4C[i]=src->f4C[i];
fn_80369D3C(dst->f4[i],fn_80369D44(src->f4[i]));
fn_80369C2C(((s32)src->f4[i]),rot);
fn_80369BD8(dst->f4[i],(M2C_UNK)rot);
fn_80369B0C(src->f4[i],vec);
fn_80369B04(dst->f4[i],(M2C_UNK)vec);
fn_80369B24(src->f4[i],vec);
fn_80369B1C(dst->f4[i],vec);
scale=fn_80369D34(src->f4[i]);
fn_80369C7C(((s32)dst->f4[i]),fn_80369D14(src->f4[i]),scale);
}
}
fn_803630F4(lbl_805709A0);
}

void fn_80022728(void *arg0, Joint80022370 *arg1, Joint80022370 *arg2) {
M2C_UNK fn_80369D3C(void *, M2C_UNK);
s32 fn_80369D44(void *);
void fn_80369B0C(void *,void *);
M2C_UNK fn_80369B04(void *,M2C_UNK);
void fn_80369B24(void *,void *);
void fn_80369B1C(void *,void *);
M2C_UNK fn_80369C2C(s32,f32 *);
M2C_UNK fn_80369BD8(void *,M2C_UNK);
f32 fn_80369D34(void *);
f32 fn_80369D14(void *);
M2C_UNK fn_80369C7C(s32,f32,f32);
void fn_80363164(s32);
extern s32 lbl_805709A0;
f32 vec[3];
f32 rot[4];
f32 scale;
s32 i;
Joint80022370 *src =arg2;
Joint80022370 *dst=arg1;
fn_80369D3C(dst->f0,0);
fn_80369B0C(src->f0,vec);
fn_80369B04(dst->f0,(M2C_UNK)vec);
dst->f28=src->f28;
dst->f24=src->f24;
for(i=0;i<8;i++) {
if(dst->f4[i] && src->f4[i]) {
dst->f2C[i]=src->f2C[i];
dst->f4C[i]=src->f4C[i];
fn_80369D3C(dst->f4[i],fn_80369D44(src->f4[i]));
fn_80369C2C(((s32)src->f4[i]),rot);
fn_80369BD8(dst->f4[i],(M2C_UNK)rot);
fn_80369B0C(src->f4[i],vec);
fn_80369B04(dst->f4[i],(M2C_UNK)vec);
fn_80369B24(src->f4[i],vec);
fn_80369B1C(dst->f4[i],vec);
scale=fn_80369D34(src->f4[i]);
fn_80369C7C(((s32)dst->f4[i]),fn_80369D14(src->f4[i]),scale);
}
}
fn_80363164(lbl_805709A0);
}



void fn_80022864(T_fn_80022864_self *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 zero;
    s32 offset;
    s32 inner;
    s32 i;
    s32 j;
    T_fn_80022864_self *self = arg0;
    zero = 0;
    for (i = 0; i < self->f10; i++) {
        Obj803DFE00V *obj = (Obj803DFE00V *)self->f8[i].f0;
        if (obj != NULL) {
            CallVTask03(obj);
            self->f8[i].f0 = (void *)zero;
        }
        for (j = 0; j < 8; j++) {
            obj = (Obj803DFE00V *)self->f8[i].f4[j];
            if (obj != NULL) {
                CallVTask03(obj);
                self->f8[i].f4[j] = (void *)zero;
            }
        }
    }
    if (self->f8 != NULL) {
        fn_8037D0E8(self->f8, 0);
        self->f8 = (Joint80022370 *)zero;
    }
}

s32 fn_80022944(s32 arg0) {
    extern s32 lbl_8056FDB8;

    if (lbl_8056FDB8 == 0) {
        lbl_8056FDB8 = arg0;
        return 1;
    }
    return 0;
}

void fn_80022964(void) {
    extern s32 lbl_8056FDB8;
    lbl_8056FDB8 = 0;
}

s32 fn_80022970(void) {
    extern s32 lbl_8056FDB8;
    return lbl_8056FDB8;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

M2C_UNK fn_80369C2C(s32,f32*);

s32 fn_80369D44(void *);

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FDB8 = 0;

} /* extern "C" */
